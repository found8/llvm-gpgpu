#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
XTENSA_TARGET_DIR="$(cd -- "${SCRIPT_DIR}/../.." && pwd)"
PACKAGE_ROOT="$(cd -- "${XTENSA_TARGET_DIR}/../.." && pwd)"
OUT_DIR="${1:-${PACKAGE_ROOT}/build/xtensa-rj-vastai341-generated-smoke}"

rm -rf "${OUT_DIR}"
"${SCRIPT_DIR}/regenerate-vastai341.sh" "${OUT_DIR}"

required_files=(
  TensilicaCustomTypes.td
  TensilicaCustomIntrinsics.td
  TensilicaGenIntrinsicImpl.inc
  TensilicaGenCustomTypeInfo.inc
  XtensaGenIntrinsicEnums.inc
  XtensaGenInstrInfo.inc
  XtensaGenRegisterInfo.inc
  Xtensa.td
)

for f in "${required_files[@]}"; do
  test -s "${OUT_DIR}/${f}"
done

grep -q 'llvm.Tensilica.IVP' "${OUT_DIR}/TensilicaGenIntrinsicImpl.inc"
grep -q '_TIE_xt_ivp64' "${OUT_DIR}/TensilicaGenCustomTypeInfo.inc"
grep -q 'def xtbool' "${OUT_DIR}/TensilicaCustomTypes.td"

echo "RJ Vastai341 generation smoke passed: ${OUT_DIR}"
