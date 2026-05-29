#!/usr/bin/env bash
set -euo pipefail

BASE_REPO="${1:-${BASE_REPO:-}}"
BASE_COMMIT="${BASE_COMMIT:-66395ad94c3283d938a2957e7c7b439711764680}"
BRANCH_NAME="${BRANCH_NAME:-dev}"

if [[ -z "${BASE_REPO}" ]]; then
  echo "usage: $0 <llvm-project> [worktree-dir]" >&2
  echo "or set BASE_REPO and optional WORKTREE_DIR" >&2
  exit 64
fi

WORKTREE_DIR="${2:-${WORKTREE_DIR:-${BASE_REPO%/}-dev}}"

if [[ ! -d "${BASE_REPO}/.git" && ! -f "${BASE_REPO}/.git" ]]; then
  echo "not a git checkout: ${BASE_REPO}" >&2
  exit 64
fi

git -C "${BASE_REPO}" rev-parse --verify "${BASE_COMMIT}^{commit}" >/dev/null

if [[ -e "${WORKTREE_DIR}" ]]; then
  echo "worktree path already exists, reusing it: ${WORKTREE_DIR}"
  git -C "${WORKTREE_DIR}" rev-parse --is-inside-work-tree >/dev/null
  exit 0
fi

if git -C "${BASE_REPO}" show-ref --verify --quiet "refs/heads/${BRANCH_NAME}"; then
  git -C "${BASE_REPO}" worktree add "${WORKTREE_DIR}" "${BRANCH_NAME}"
else
  git -C "${BASE_REPO}" worktree add -b "${BRANCH_NAME}" \
    "${WORKTREE_DIR}" "${BASE_COMMIT}"
fi

echo "created worktree: ${WORKTREE_DIR}"
echo "branch: ${BRANCH_NAME}"
echo "base commit: ${BASE_COMMIT}"
