#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"

BASE_REPO="${1:-${BASE_REPO:-}}"

if [[ -z "${BASE_REPO}" ]]; then
  echo "usage: $0 <llvm-project> [worktree-dir]" >&2
  echo "or set BASE_REPO and optional WORKTREE_DIR" >&2
  exit 64
fi

WORKTREE_DIR="${2:-${WORKTREE_DIR:-${BASE_REPO%/}-dev}}"

"${SCRIPT_DIR}/create-dev-worktree.sh" "${BASE_REPO}" "${WORKTREE_DIR}"
"${SCRIPT_DIR}/apply-llvm-patch.sh" "${WORKTREE_DIR}"
"${SCRIPT_DIR}/run-tests.sh" "${WORKTREE_DIR}"
