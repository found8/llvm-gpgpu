#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"

LLVM_PROJECT_DIR="${1:-${LLVM_PROJECT_DIR:-}}"
TEST_BUILD_ROOT="${TEST_BUILD_ROOT:-${REPO_ROOT}/build/tests}"
XTENSA_TARGET_DIR="${XTENSA_TARGET_DIR:-${REPO_ROOT}/third_party/xtensa-llvm-target}"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "usage: $0 <patched-llvm-project>" >&2
  echo "or set LLVM_PROJECT_DIR" >&2
  exit 64
fi

mkdir -p "${TEST_BUILD_ROOT}"

if [[ ! -f "${LLVM_PROJECT_DIR}/llvm/include/llvm/IR/TargetIntrinsicRegistry.h" ]]; then
  echo "LLVM patch does not appear to be applied in ${LLVM_PROJECT_DIR}" >&2
  exit 1
fi

export LLVM_PROJECT_DIR
export XTENSA_TARGET_DIR

RUN_IRTESTS=1 BUILD_DIR="${TEST_BUILD_ROOT}/external-target" \
  "${XTENSA_TARGET_DIR}/scripts/smoke-v341-external-target.sh"

BUILD_DIR="${TEST_BUILD_ROOT}/mlir-translate" \
  "${XTENSA_TARGET_DIR}/scripts/smoke-v341-mlir-translate.sh"

BUILD_DIR="${TEST_BUILD_ROOT}/mlir-translate-all" \
  "${XTENSA_TARGET_DIR}/scripts/smoke-v341-mlir-translate-all.sh"

"${XTENSA_TARGET_DIR}/rj-vastai341/scripts/smoke-rj-generation.sh" \
  "${TEST_BUILD_ROOT}/rj-generated"

ninja -C "${TEST_BUILD_ROOT}/mlir-translate-all" opt

PLUGIN_BUILD_DIR="${TEST_BUILD_ROOT}/plugin" \
  "${REPO_ROOT}/scripts/build-plugin.sh" "${TEST_BUILD_ROOT}/mlir-translate-all"

PLUGIN_BUILD_DIR="${TEST_BUILD_ROOT}/plugin" \
  "${REPO_ROOT}/scripts/run-plugin-smoke.sh" "${TEST_BUILD_ROOT}/mlir-translate-all"

git -C "${LLVM_PROJECT_DIR}" diff --check
bash -n "${REPO_ROOT}"/scripts/*.sh
bash -n "${XTENSA_TARGET_DIR}/scripts/smoke-v341-external-target.sh" \
  "${XTENSA_TARGET_DIR}/scripts/smoke-v341-mlir-translate.sh" \
  "${XTENSA_TARGET_DIR}/scripts/smoke-v341-mlir-translate-all.sh" \
  "${XTENSA_TARGET_DIR}/rj-vastai341/scripts/smoke-rj-generation.sh" \
  "${XTENSA_TARGET_DIR}/rj-vastai341/scripts/regenerate-vastai341.sh"

echo "iree-vacc Xtensa RJ test suite passed: ${TEST_BUILD_ROOT}"
