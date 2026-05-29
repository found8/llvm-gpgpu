#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"

LLVM_BUILD_DIR="${1:-${LLVM_BUILD_DIR:-${REPO_ROOT}/build/llvm}}"
PLUGIN_BUILD_DIR="${PLUGIN_BUILD_DIR:-${REPO_ROOT}/build/xtensa-rj-plugin}"
PLUGIN_SOURCE_DIR="${REPO_ROOT}/plugins/xtensa-rj-ir-plugin"

if [[ ! -f "${LLVM_BUILD_DIR}/lib/cmake/llvm/LLVMConfig.cmake" ]]; then
  echo "missing LLVMConfig.cmake under ${LLVM_BUILD_DIR}" >&2
  echo "build at least llvm-config/opt first, or pass LLVM_BUILD_DIR" >&2
  exit 1
fi

if [[ -f "${PLUGIN_BUILD_DIR}/CMakeCache.txt" ]] &&
   ! grep -qx "CMAKE_HOME_DIRECTORY:INTERNAL=${PLUGIN_SOURCE_DIR}" \
      "${PLUGIN_BUILD_DIR}/CMakeCache.txt"; then
  rm -rf "${PLUGIN_BUILD_DIR}/CMakeCache.txt" "${PLUGIN_BUILD_DIR}/CMakeFiles"
fi

cmake -S "${PLUGIN_SOURCE_DIR}" -B "${PLUGIN_BUILD_DIR}" -G Ninja \
  -DLLVM_DIR="${LLVM_BUILD_DIR}/lib/cmake/llvm" \
  -DCMAKE_BUILD_TYPE=Release
ninja -C "${PLUGIN_BUILD_DIR}" XtensaRJIRPlugin

PLUGIN_PATH="$(find "${PLUGIN_BUILD_DIR}" -name 'XtensaRJIRPlugin.*' -type f | head -n 1)"
if [[ -z "${PLUGIN_PATH}" ]]; then
  echo "plugin build completed but plugin library was not found" >&2
  exit 1
fi

echo "${PLUGIN_PATH}"
