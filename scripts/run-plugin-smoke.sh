#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"

LLVM_BUILD_DIR="${1:-${LLVM_BUILD_DIR:-${REPO_ROOT}/build/llvm}}"
PLUGIN_BUILD_DIR="${PLUGIN_BUILD_DIR:-${REPO_ROOT}/build/xtensa-rj-plugin}"
PLUGIN_PATH="${PLUGIN_PATH:-}"

if [[ -z "${PLUGIN_PATH}" ]]; then
  PLUGIN_PATH="$(find "${PLUGIN_BUILD_DIR}" -name 'XtensaRJIRPlugin.*' -type f | head -n 1)"
fi

if [[ -z "${PLUGIN_PATH}" || ! -f "${PLUGIN_PATH}" ]]; then
  echo "plugin library not found; run scripts/build-plugin.sh first" >&2
  exit 1
fi

OPT="${LLVM_BUILD_DIR}/bin/opt"
if [[ ! -x "${OPT}" ]]; then
  echo "missing opt: ${OPT}" >&2
  exit 1
fi

LOG="${PLUGIN_BUILD_DIR}/xtensa-rj-plugin-smoke.log"
"${OPT}" -load-pass-plugin "${PLUGIN_PATH}" \
  -passes=xtensa-rj-count-intrinsics \
  -disable-output \
  "${REPO_ROOT}/tests/plugin/xtensa_abs.ll" 2>&1 | tee "${LOG}"

grep -q 'xtensa-rj-ir-plugin: declarations=1 calls=1' "${LOG}"
echo "Xtensa RJ pass plugin smoke passed: ${PLUGIN_PATH}"
