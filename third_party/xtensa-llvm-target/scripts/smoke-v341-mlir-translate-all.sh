#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
XTENSA_TARGET_DIR="$(cd -- "${SCRIPT_DIR}/.." && pwd)"
PACKAGE_ROOT="$(cd -- "${XTENSA_TARGET_DIR}/../.." && pwd)"
LLVM_PROJECT_DIR="${LLVM_PROJECT_DIR:-}"
LLVM_SOURCE_DIR="${LLVM_SOURCE_DIR:-${LLVM_PROJECT_DIR}/llvm}"
BUILD_DIR="${BUILD_DIR:-${PACKAGE_ROOT}/build/llvm-v341-xtensa-mlir-all}"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "LLVM_PROJECT_DIR must point to a patched llvm-project checkout" >&2
  exit 64
fi

if [[ "${SKIP_BUILD:-0}" != "1" ]]; then
  cmake -S "${LLVM_SOURCE_DIR}" -B "${BUILD_DIR}" -G Ninja \
    -DLLVM_TARGETS_TO_BUILD=X86 \
    -DLLVM_EXPERIMENTAL_TARGETS_TO_BUILD=Xtensa \
    -DLLVM_EXTERNAL_XTENSA_SOURCE_DIR="${XTENSA_TARGET_DIR}" \
    -DLLVM_ENABLE_PROJECTS=mlir \
    -DLLVM_ENABLE_RUNTIMES='' \
    -DCMAKE_BUILD_TYPE=Release

  ninja -C "${BUILD_DIR}" mlir-translate FileCheck llvm-config
fi

for Tool in mlir-translate FileCheck llvm-config; do
  if [[ ! -x "${BUILD_DIR}/bin/${Tool}" ]]; then
    echo "missing ${BUILD_DIR}/bin/${Tool}; rerun without SKIP_BUILD=1" >&2
    exit 66
  fi
done

GEN_CPP="${BUILD_DIR}/xtensa-rj-translate-all-gen.cpp"
GEN_EXE="${BUILD_DIR}/xtensa-rj-translate-all-gen"
MLIR_INPUT="${BUILD_DIR}/xtensa-rj-translate-all.mlir"
LLVM_IR="${BUILD_DIR}/xtensa-rj-translate-all.ll"
EXPECTED_DTYPES="${BUILD_DIR}/xtensa-rj-translate-all-dtypes.expected"
EXPECTED_STATS="${BUILD_DIR}/xtensa-rj-translate-all.stats"
ALL_DTYPES="${BUILD_DIR}/xtensa-rj-translate-all-dtypes.generated"
ALL_DTYPE_INFO="${BUILD_DIR}/xtensa-rj-translate-all-dtypes.generated.tsv"
ACTUAL_DTYPES="${BUILD_DIR}/xtensa-rj-translate-all-dtypes.actual"
CUSTOM_TYPE_INFO="${XTENSA_TARGET_DIR}/rj-vastai341/generated/TensilicaGenCustomTypeInfo.inc"

cat > "${GEN_CPP}" <<'CPP'
#include "llvm/ADT/SmallVector.h"
#include "llvm/IR/DerivedTypes.h"
#include "llvm/IR/Intrinsics.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/TargetIntrinsicRegistry.h"
#include "llvm/Support/FileSystem.h"
#include "llvm/Support/raw_ostream.h"
#include <cctype>
#include <cstdlib>
#include <set>
#include <string>

using namespace llvm;

extern "C" void LLVMInitializeXtensaTargetInfo();

static std::string quote(StringRef S) {
  std::string Out = "\"";
  for (char C : S) {
    if (C == '\\' || C == '"')
      Out += '\\';
    Out += C;
  }
  Out += '"';
  return Out;
}

static std::string mlirType(Type *Ty) {
  if (Ty->isVoidTy())
    return "()";
  if (auto *IT = dyn_cast<IntegerType>(Ty))
    return ("i" + Twine(IT->getBitWidth())).str();
  if (Ty->isHalfTy())
    return "f16";
  if (Ty->isBFloatTy())
    return "bf16";
  if (Ty->isFloatTy())
    return "f32";
  if (Ty->isDoubleTy())
    return "f64";
  if (Ty->isFP128Ty())
    return "f128";
  if (Ty->isPPC_FP128Ty())
    return "!llvm.ppc_fp128";
  if (auto *PT = dyn_cast<PointerType>(Ty)) {
    unsigned AS = PT->getAddressSpace();
    return AS == 0 ? "!llvm.ptr" : ("!llvm.ptr<" + Twine(AS) + ">").str();
  }
  if (auto *TET = dyn_cast<TargetExtType>(Ty))
    return ("!llvm.target<" + Twine(quote(TET->getName())) + ">").str();
  if (auto *VT = dyn_cast<VectorType>(Ty)) {
    ElementCount EC = VT->getElementCount();
    std::string Width = EC.isScalable()
                            ? ("[" + Twine(EC.getKnownMinValue()) + "]").str()
                            : Twine(EC.getKnownMinValue()).str();
    return ("vector<" + Twine(Width) + "x" +
            mlirType(VT->getElementType()) + ">")
        .str();
  }
  if (auto *ST = dyn_cast<StructType>(Ty)) {
    std::string Out = "!llvm.struct<(";
    for (unsigned I = 0, E = ST->getNumElements(); I != E; ++I) {
      if (I)
        Out += ", ";
      Out += mlirType(ST->getElementType(I));
    }
    Out += ")>";
    return Out;
  }

  std::string S;
  raw_string_ostream OS(S);
  Ty->print(OS);
  errs() << "unsupported LLVM type in RJ intrinsic signature: " << OS.str()
         << "\n";
  exit(2);
}

static std::string symbolName(unsigned Index, StringRef IntrinsicName) {
  std::string Out = ("xtensa_intrin_" + Twine(Index) + "_").str();
  StringRef Stem = IntrinsicName.drop_front(StringRef("llvm.Tensilica.").size());
  for (char C : Stem)
    Out += std::isalnum(static_cast<unsigned char>(C)) ? C : '_';
  return Out;
}

static void collectTargetExtTypes(Type *Ty, std::set<std::string> &Types) {
  if (auto *TET = dyn_cast<TargetExtType>(Ty)) {
    Types.insert(TET->getName().str());
    return;
  }
  if (auto *VT = dyn_cast<VectorType>(Ty)) {
    collectTargetExtTypes(VT->getElementType(), Types);
    return;
  }
  if (auto *ST = dyn_cast<StructType>(Ty))
    for (Type *Elt : ST->elements())
      collectTargetExtTypes(Elt, Types);
}

int main(int argc, char **argv) {
  if (argc != 4)
    return 64;

  LLVMInitializeXtensaTargetInfo();

  LLVMContext C;
  auto GetName = TargetIntrinsicRegistry::TargetGetIntrinsicName();
  if (!GetName)
    return 1;

  std::error_code EC;
  raw_fd_ostream MLIR(argv[1], EC, sys::fs::OF_Text);
  if (EC) {
    errs() << EC.message() << "\n";
    return 2;
  }
  raw_fd_ostream DTypes(argv[2], EC, sys::fs::OF_Text);
  if (EC) {
    errs() << EC.message() << "\n";
    return 3;
  }
  raw_fd_ostream Stats(argv[3], EC, sys::fs::OF_Text);
  if (EC) {
    errs() << EC.message() << "\n";
    return 5;
  }

  SmallVector<Type *, 4> OverloadTys{PointerType::get(C, 0),
                                     PointerType::get(C, 0)};
  std::set<std::string> TargetExtTypes;
  unsigned Count = 0;
  unsigned Translated = 0;
  unsigned Overloaded = 0;
  unsigned CustomSignatureIntrinsics = 0;

  MLIR << "// Generated by xtensa exhaustive MLIR translate smoke.\n\n";
  for (unsigned ID = Intrinsic::num_intrinsics;; ++ID) {
    const char *Name = GetName(ID);
    if (!Name)
      break;

    bool IsOverloaded = Intrinsic::isOverloaded(static_cast<Intrinsic::ID>(ID));
    if (IsOverloaded)
      ++Overloaded;
    FunctionType *FT = Intrinsic::getType(
        C, static_cast<Intrinsic::ID>(ID),
        IsOverloaded ? ArrayRef<Type *>(OverloadTys) : ArrayRef<Type *>());

    unsigned BeforeAll = TargetExtTypes.size();
    collectTargetExtTypes(FT->getReturnType(), TargetExtTypes);
    for (Type *ParamTy : FT->params())
      collectTargetExtTypes(ParamTy, TargetExtTypes);
    if (TargetExtTypes.size() != BeforeAll)
      ++CustomSignatureIntrinsics;

    unsigned IntrinsicIndex = Count++;
    if (IsOverloaded)
      continue;

    std::string RetTy = mlirType(FT->getReturnType());
    MLIR << "llvm.func @" << symbolName(IntrinsicIndex, Name) << "(";
    for (unsigned I = 0, E = FT->getNumParams(); I != E; ++I) {
      if (I)
        MLIR << ", ";
      MLIR << "%arg" << I << ": " << mlirType(FT->getParamType(I));
    }
    MLIR << ")";
    if (!FT->getReturnType()->isVoidTy())
      MLIR << " -> " << RetTy;
    MLIR << " {\n";

    MLIR << "  ";
    if (!FT->getReturnType()->isVoidTy())
      MLIR << "%0 = ";
    MLIR << "llvm.call_intrinsic " << quote(Name) << "(";
    for (unsigned I = 0, E = FT->getNumParams(); I != E; ++I) {
      if (I)
        MLIR << ", ";
      MLIR << "%arg" << I;
    }
    MLIR << ") : (";
    for (unsigned I = 0, E = FT->getNumParams(); I != E; ++I) {
      if (I)
        MLIR << ", ";
      MLIR << mlirType(FT->getParamType(I));
    }
    MLIR << ") -> " << RetTy << "\n";

    if (FT->getReturnType()->isVoidTy())
      MLIR << "  llvm.return\n";
    else
      MLIR << "  llvm.return %0 : " << RetTy << "\n";
    MLIR << "}\n\n";
    ++Translated;
  }

  for (const std::string &Name : TargetExtTypes)
    DTypes << Name << "\n";

  Stats << "generated_intrinsics=" << Count << "\n";
  Stats << "translated_intrinsics=" << Translated << "\n";
  Stats << "overloaded_intrinsics=" << Overloaded << "\n";
  Stats << "custom_signature_intrinsics=" << CustomSignatureIntrinsics << "\n";
  Stats << "unique_target_ext_types=" << TargetExtTypes.size() << "\n";

  outs() << "generated_intrinsics=" << Count
         << " translated_intrinsics=" << Translated
         << " overloaded=" << Overloaded
         << " custom_signature_intrinsics=" << CustomSignatureIntrinsics
         << " unique_target_ext_types=" << TargetExtTypes.size() << "\n";
  return Count == 4820 ? 0 : 4;
}
CPP

CXXFLAGS="$("${BUILD_DIR}/bin/llvm-config" --cxxflags)"
LDFLAGS="$("${BUILD_DIR}/bin/llvm-config" --ldflags)"
LLVMLIBS="$("${BUILD_DIR}/bin/llvm-config" --libs core support mc targetparser)"
SYSTEM_LIBS="$("${BUILD_DIR}/bin/llvm-config" --system-libs)"
${CXX:-c++} ${CXXFLAGS} "${GEN_CPP}" ${LDFLAGS} \
  -Wl,--start-group "${BUILD_DIR}/lib/libLLVMXtensaInfo.a" ${LLVMLIBS} \
  -Wl,--end-group ${SYSTEM_LIBS} -o "${GEN_EXE}"

"${GEN_EXE}" "${MLIR_INPUT}" "${EXPECTED_DTYPES}" "${EXPECTED_STATS}"

awk '/^[[:space:]]*\{[[:space:]]*[0-9]+,[[:space:]]*"_TIE_/ {
  line = $0
  sub(/^[^"]*"/, "", line)
  name = line
  sub(/".*/, "", name)
  sub(/^[^,]*,[[:space:]]*/, "", line)
  bitwidth = line
  sub(/,.*/, "", bitwidth)
  print name "\t" bitwidth
}' "${CUSTOM_TYPE_INFO}" | sort -u > "${ALL_DTYPE_INFO}"
cut -f1 "${ALL_DTYPE_INFO}" > "${ALL_DTYPES}"

{
  echo "// Explicit coverage for every RJ generated custom dtype."
  echo
  Index=0
  while IFS=$'\t' read -r DType BitWidth; do
    Type='!llvm.target<"'${DType}'">'
    IntType="i${BitWidth}"
    echo "llvm.func @xtensa_dtype_${Index}(%arg0: ${Type}) -> ${Type} {"
    echo "  llvm.return %arg0 : ${Type}"
    echo "}"
    echo
    echo "llvm.func @xtensa_dtype_bitcast_${Index}(%arg0: ${Type}) -> ${Type} {"
    echo "  %0 = llvm.bitcast %arg0 : ${Type} to ${IntType}"
    echo "  %1 = llvm.bitcast %0 : ${IntType} to ${Type}"
    echo "  llvm.return %1 : ${Type}"
    echo "}"
    echo
    Index=$((Index + 1))
  done < "${ALL_DTYPE_INFO}"
} >> "${MLIR_INPUT}"

DTYPE_COUNT="$(wc -l < "${ALL_DTYPES}")"
EXPECTED_CALLS="$(awk -F= '/^translated_intrinsics=/{print $2}' "${EXPECTED_STATS}")"
"${BUILD_DIR}/bin/mlir-translate" -mlir-to-llvmir "${MLIR_INPUT}" > "${LLVM_IR}"

CALLS="$(grep -cE 'call .*@llvm\.Tensilica\.' "${LLVM_IR}")"
DEFS="$(grep -cE '^define ' "${LLVM_IR}")"
BITCASTS="$(grep -cE 'bitcast .*target\("_TIE_' "${LLVM_IR}")"
grep -o 'target("_TIE_[^"]*")' "${LLVM_IR}" |
  sed 's/^target("//;s/")$//' |
  sort -u > "${ACTUAL_DTYPES}"

if [[ "${CALLS}" -ne "${EXPECTED_CALLS}" ]]; then
  echo "expected ${EXPECTED_CALLS} translated Xtensa intrinsic calls, got ${CALLS}" >&2
  exit 1
fi
if [[ "${DEFS}" -ne $((EXPECTED_CALLS + DTYPE_COUNT * 2)) ]]; then
  echo "expected $((EXPECTED_CALLS + DTYPE_COUNT * 2)) generated wrapper functions, got ${DEFS}" >&2
  exit 1
fi
if [[ "${BITCASTS}" -ne $((DTYPE_COUNT * 2)) ]]; then
  echo "expected $((DTYPE_COUNT * 2)) generated dtype bitcasts, got ${BITCASTS}" >&2
  exit 1
fi
if ! diff -u "${ALL_DTYPES}" "${ACTUAL_DTYPES}"; then
  echo "translated TargetExt dtype set does not match RJ generated custom dtype table" >&2
  exit 1
fi

echo "Xtensa exhaustive MLIR LLVM dialect translate passed: ${BUILD_DIR}"
echo "translated_intrinsic_calls=${CALLS} generated_custom_dtypes=${DTYPE_COUNT} translated_target_ext_types=$(wc -l < "${ACTUAL_DTYPES}")"
