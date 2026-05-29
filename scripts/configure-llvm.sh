#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"

LLVM_PROJECT_DIR="${1:-${LLVM_PROJECT_DIR:-}}"
BUILD_DIR="${BUILD_DIR:-${REPO_ROOT}/build/llvm}"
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

cmake -S "${LLVM_PROJECT_DIR}/llvm" -B "${BUILD_DIR}" -G Ninja \
  -DLLVM_TARGETS_TO_BUILD=X86 \
  -DLLVM_EXPERIMENTAL_TARGETS_TO_BUILD=Xtensa \
  -DLLVM_EXTERNAL_XTENSA_SOURCE_DIR="${XTENSA_TARGET_DIR}" \
  -DLLVM_ENABLE_PROJECTS='mlir;lld;clang' \
  -DLLVM_ENABLE_RUNTIMES='' \
  -DCLANG_ENABLE_ARCMT=OFF \
  -DCLANG_ENABLE_STATIC_ANALYZER=OFF \
  -DCLANG_INCLUDE_TESTS=OFF \
  -DCMAKE_BUILD_TYPE=Release

echo "configured LLVM build: ${BUILD_DIR}"
