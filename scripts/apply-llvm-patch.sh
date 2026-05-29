#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "${SCRIPT_DIR}/.." && pwd)"
LLVM_PROJECT_DIR="${1:-${LLVM_PROJECT_DIR:-}}"
PATCH_FILE="${REPO_ROOT}/patches/llvm-v341-xtensa-rj-core.patch"

if [[ -z "${LLVM_PROJECT_DIR}" ]]; then
  echo "usage: $0 <llvm-project>" >&2
  exit 64
fi

if [[ ! -d "${LLVM_PROJECT_DIR}/llvm" || ! -d "${LLVM_PROJECT_DIR}/mlir" ]]; then
  echo "not an llvm-project checkout: ${LLVM_PROJECT_DIR}" >&2
  exit 65
fi

if git -C "${LLVM_PROJECT_DIR}" apply --check "${PATCH_FILE}"; then
  git -C "${LLVM_PROJECT_DIR}" apply "${PATCH_FILE}"
  echo "applied LLVM patch: ${PATCH_FILE}"
  exit 0
fi

if git -C "${LLVM_PROJECT_DIR}" apply -R --check "${PATCH_FILE}"; then
  echo "LLVM patch is already applied: ${PATCH_FILE}"
  exit 0
fi

echo "LLVM patch cannot be applied cleanly and is not already applied:" >&2
echo "  ${PATCH_FILE}" >&2
exit 1
