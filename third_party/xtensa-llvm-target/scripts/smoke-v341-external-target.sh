#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
XTENSA_TARGET_DIR="$(cd -- "${SCRIPT_DIR}/.." && pwd)"
PACKAGE_ROOT="$(cd -- "${XTENSA_TARGET_DIR}/../.." && pwd)"
LLVM_PROJECT_DIR="${LLVM_PROJECT_DIR:-}"
LLVM_SOURCE_DIR="${LLVM_SOURCE_DIR:-${LLVM_PROJECT_DIR}/llvm}"
BUILD_DIR="${BUILD_DIR:-${PACKAGE_ROOT}/build/llvm-v341-xtensa-ext-smoke}"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "LLVM_PROJECT_DIR must point to a patched llvm-project checkout" >&2
  exit 64
fi

cmake -S "${LLVM_SOURCE_DIR}" -B "${BUILD_DIR}" -G Ninja \
  -DLLVM_TARGETS_TO_BUILD=X86 \
  -DLLVM_EXPERIMENTAL_TARGETS_TO_BUILD=Xtensa \
  -DLLVM_EXTERNAL_XTENSA_SOURCE_DIR="${XTENSA_TARGET_DIR}" \
  -DLLVM_ENABLE_PROJECTS='' \
  -DLLVM_ENABLE_RUNTIMES='' \
  -DCMAKE_BUILD_TYPE=Release

ninja -C "${BUILD_DIR}" llc llvm-config

"${BUILD_DIR}/bin/llc" --version | grep -qi 'xtensa'

printf 'define i32 @add(i32 %%a, i32 %%b) {\nentry:\n  %%c = add i32 %%a, %%b\n  ret i32 %%c\n}\n' |
  "${BUILD_DIR}/bin/llc" -mtriple=xtensa -o - |
  grep -q $'\tadd\ta2, a2, a3'

PROBE_CPP="${BUILD_DIR}/xtensa-rj-intrinsic-probe.cpp"
PROBE_EXE="${BUILD_DIR}/xtensa-rj-intrinsic-probe"
cat > "${PROBE_CPP}" <<'CPP'
#include "llvm/IR/DerivedTypes.h"
#include "llvm/IR/Function.h"
#include "llvm/IR/Intrinsics.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/TargetIntrinsicRegistry.h"
#include "llvm/Support/raw_ostream.h"

using namespace llvm;

extern "C" void LLVMInitializeXtensaTargetInfo();

int main() {
  LLVMInitializeXtensaTargetInfo();
  LLVMContext C;

  Intrinsic::ID ABS = Intrinsic::lookupIntrinsicID("llvm.Tensilica.ABS");
  if (ABS < Intrinsic::num_intrinsics)
    return 1;
  FunctionType *ABSFT = Intrinsic::getType(C, ABS);
  if (!ABSFT->getReturnType()->isIntegerTy(32) || ABSFT->getNumParams() != 1 ||
      !ABSFT->getParamType(0)->isIntegerTy(32))
    return 2;

  Intrinsic::ID ALL4 = Intrinsic::lookupIntrinsicID("llvm.Tensilica.ALL4");
  if (ALL4 < Intrinsic::num_intrinsics)
    return 3;
  FunctionType *ALL4FT = Intrinsic::getType(C, ALL4);
  auto *TETy = dyn_cast<TargetExtType>(ALL4FT->getReturnType());
  if (!TETy || TETy->getName() != "_TIE_xtbool")
    return 4;
  if (ALL4FT->getNumParams() != 1)
    return 8;
  auto *ArgTETy = dyn_cast<TargetExtType>(ALL4FT->getParamType(0));
  if (!ArgTETy || ArgTETy->getName() != "_TIE_xtbool4")
    return 9;

  auto GetName = TargetIntrinsicRegistry::TargetGetIntrinsicName();
  if (!GetName)
    return 5;
  unsigned Count = 0;
  unsigned CustomDescriptorCount = 0;
  for (unsigned ID = Intrinsic::num_intrinsics;; ++ID) {
    if (!GetName(ID))
      break;
    SmallVector<Intrinsic::IITDescriptor, 16> Infos;
    Intrinsic::getIntrinsicInfoTableEntries(static_cast<Intrinsic::ID>(ID),
                                            Infos);
    if (Infos.empty())
      return 6;
    for (const auto &D : Infos)
      if (D.Kind == Intrinsic::IITDescriptor::TargetExt)
        ++CustomDescriptorCount;
    ++Count;
  }
  if (Count != 4820 || CustomDescriptorCount == 0)
    return 7;

  outs() << "rj_intrinsics=" << Count
         << " custom_descriptors=" << CustomDescriptorCount << "\n";
  return 0;
}
CPP

CXXFLAGS="$("${BUILD_DIR}/bin/llvm-config" --cxxflags)"
LDFLAGS="$("${BUILD_DIR}/bin/llvm-config" --ldflags)"
LLVMLIBS="$("${BUILD_DIR}/bin/llvm-config" --libs core support mc targetparser)"
${CXX:-c++} ${CXXFLAGS} "${PROBE_CPP}" ${LDFLAGS} \
  -Wl,--start-group "${BUILD_DIR}/lib/libLLVMXtensaInfo.a" ${LLVMLIBS} \
  -Wl,--end-group -lz -ltinfo -ldl -lpthread -lm -o "${PROBE_EXE}"
"${PROBE_EXE}"

if [[ "${RUN_IRTESTS:-0}" == "1" ]]; then
  ninja -C "${BUILD_DIR}" IRTests
  "${BUILD_DIR}/unittests/IR/IRTests" \
    --gtest_filter='TargetIntrinsicRegistryTest.*'
fi

echo "external Xtensa target smoke passed: ${BUILD_DIR}"
