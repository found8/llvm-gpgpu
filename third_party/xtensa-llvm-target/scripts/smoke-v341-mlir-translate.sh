#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
XTENSA_TARGET_DIR="$(cd -- "${SCRIPT_DIR}/.." && pwd)"
PACKAGE_ROOT="$(cd -- "${XTENSA_TARGET_DIR}/../.." && pwd)"
LLVM_PROJECT_DIR="${LLVM_PROJECT_DIR:-}"
LLVM_SOURCE_DIR="${LLVM_SOURCE_DIR:-${LLVM_PROJECT_DIR}/llvm}"
BUILD_DIR="${BUILD_DIR:-${PACKAGE_ROOT}/build/llvm-v341-xtensa-mlir}"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "LLVM_PROJECT_DIR must point to a patched llvm-project checkout" >&2
  exit 64
fi

cmake -S "${LLVM_SOURCE_DIR}" -B "${BUILD_DIR}" -G Ninja \
  -DLLVM_TARGETS_TO_BUILD=X86 \
  -DLLVM_EXPERIMENTAL_TARGETS_TO_BUILD=Xtensa \
  -DLLVM_EXTERNAL_XTENSA_SOURCE_DIR="${XTENSA_TARGET_DIR}" \
  -DLLVM_ENABLE_PROJECTS=mlir \
  -DLLVM_ENABLE_RUNTIMES='' \
  -DCMAKE_BUILD_TYPE=Release

ninja -C "${BUILD_DIR}" mlir-translate FileCheck

MLIR_INPUT="${BUILD_DIR}/xtensa-rj-translate.mlir"
cat > "${MLIR_INPUT}" <<'MLIR'
llvm.func @xtensa_abs(%arg0: i32) -> i32 {
  %0 = llvm.call_intrinsic "llvm.Tensilica.ABS"(%arg0) : (i32) -> i32
  llvm.return %0 : i32
}

llvm.func @xtensa_target_ext(%arg0: !llvm.target<"_TIE_xtbool4">) -> !llvm.target<"_TIE_xtbool"> {
  %0 = llvm.call_intrinsic "llvm.Tensilica.ALL4"(%arg0) : (!llvm.target<"_TIE_xtbool4">) -> !llvm.target<"_TIE_xtbool">
  llvm.return %0 : !llvm.target<"_TIE_xtbool">
}

llvm.func @xtensa_legacy_tie_type(%arg0: !llvm._TIE_xtbool4) -> !llvm._TIE_xtbool {
  %0 = llvm.call_intrinsic "llvm.Tensilica.ALL4"(%arg0) : (!llvm._TIE_xtbool4) -> !llvm._TIE_xtbool
  llvm.return %0 : !llvm._TIE_xtbool
}
MLIR

cat <<'CHECKS' >> "${MLIR_INPUT}"

// CHECK-LABEL: define i32 @xtensa_abs(
// CHECK: call i32 @llvm.Tensilica.ABS(i32

// CHECK-LABEL: define target("_TIE_xtbool") @xtensa_target_ext(
// CHECK: call target("_TIE_xtbool") @llvm.Tensilica.ALL4(target("_TIE_xtbool4")

// CHECK-LABEL: define target("_TIE_xtbool") @xtensa_legacy_tie_type(
// CHECK: call target("_TIE_xtbool") @llvm.Tensilica.ALL4(target("_TIE_xtbool4")
CHECKS

"${BUILD_DIR}/bin/mlir-translate" -mlir-to-llvmir "${MLIR_INPUT}" |
  "${BUILD_DIR}/bin/FileCheck" "${MLIR_INPUT}"

echo "Xtensa MLIR LLVM dialect translate smoke passed: ${BUILD_DIR}"
