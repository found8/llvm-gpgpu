#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"

LLVM_PROJECT_DIR="${1:-${LLVM_PROJECT_DIR:-}}"
BUILD_DIR="${BUILD_DIR:-${REPO_ROOT}/build}"
XTENSA_TARGET_DIR="${XTENSA_TARGET_DIR:-${REPO_ROOT}/third_party/xtensa-llvm-target}"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "usage: $0 <patched-llvm-project>" >&2
  echo "or set LLVM_PROJECT_DIR" >&2
  exit 64
fi

if [[ ! -f "${LLVM_PROJECT_DIR}/llvm/include/llvm/IR/TargetIntrinsicRegistry.h" ]]; then
  echo "LLVM patch does not appear to be applied in ${LLVM_PROJECT_DIR}" >&2
  echo "run: ${REPO_ROOT}/scripts/apply-llvm-patch.sh ${LLVM_PROJECT_DIR}" >&2
  exit 1
fi

rm -f ${LLVM_PROJECT_DIR}/llvm/CMakePresets.json
ln -s ${REPO_ROOT}/CMakePresets.json ${LLVM_PROJECT_DIR}/llvm/CMakePresets.json
# cmake --preset xtensa -S ${LLVM_PROJECT_DIR}/llvm -B ${BUILD_DIR}
cmake --preset xtensa -S ${LLVM_PROJECT_DIR}/llvm -B ${BUILD_DIR} -DCMAKE_LINKER_TYPE="MOLD"
# cmake --build ${BUILD_DIR} --target all

echo "configured LLVM build: ${BUILD_DIR}"
