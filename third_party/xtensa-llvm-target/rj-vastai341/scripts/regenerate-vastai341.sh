#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd -- "${SCRIPT_DIR}/.." && pwd)"
OUT_DIR="${1:-${ROOT_DIR}/generated}"

XTENSA_TOOLS="${XTENSA_TOOLS:-/opt/xtensa/XtDevTools/install/tools/RJ-2025.5-linux/XtensaTools}"
XTENSA_SYSTEM="${XTENSA_SYSTEM:-/opt/xtensa/XtDevTools/install/builds/RJ-2025.5-linux/Vastai341/config}"
XTENSA_CORE="${XTENSA_CORE:-Vastai341}"
XTENSA_LLVM_SRC="${XTENSA_LLVM_SRC:-${XTENSA_TOOLS}/xtensa-elf/src/llvm}"

CONFIG_GEN="${XTENSA_TOOLS}/llvm/bin/llvm-xtensa-config-gen"
TABLE_GEN="${XTENSA_TOOLS}/llvm/bin/llvm-tblgen"

mkdir -p "${OUT_DIR}"

(
  cd "${OUT_DIR}"
  "${CONFIG_GEN}" \
    --xtensa-system="${XTENSA_SYSTEM}" \
    --xtensa-core="${XTENSA_CORE}"

  cp "${XTENSA_LLVM_SRC}"/*.td .

  TABLEGEN_FLAGS=(
    --xtensa-system="${XTENSA_SYSTEM}"
    --xtensa-core="${XTENSA_CORE}"
    -I .
    -I "${XTENSA_TOOLS}/llvm/include"
    -I "${XTENSA_LLVM_SRC}"
    -I "${XTENSA_LLVM_SRC}/MCTargetDesc"
    -I "${XTENSA_TOOLS}/include"
    "${XTENSA_LLVM_SRC}/Xtensa.td"
  )

  "${TABLE_GEN}" -gen-register-info "${TABLEGEN_FLAGS[@]}" -o XtensaGenRegisterInfo.inc
  "${TABLE_GEN}" -gen-instr-info "${TABLEGEN_FLAGS[@]}" -o XtensaGenInstrInfo.inc
  "${TABLE_GEN}" -gen-asm-writer "${TABLEGEN_FLAGS[@]}" -o XtensaGenAsmWriter.inc
  "${TABLE_GEN}" -gen-dag-isel "${TABLEGEN_FLAGS[@]}" -o XtensaGenDAGISel.inc
  "${TABLE_GEN}" -gen-dfa-packetizer "${TABLEGEN_FLAGS[@]}" -o XtensaGenDFAPacketizer.inc
  "${TABLE_GEN}" -gen-callingconv "${TABLEGEN_FLAGS[@]}" -o XtensaGenCallingConv.inc
  "${TABLE_GEN}" -gen-subtarget "${TABLEGEN_FLAGS[@]}" -o XtensaGenSubtargetInfo.inc
  "${TABLE_GEN}" -gen-tgt-intrinsic-enums "${TABLEGEN_FLAGS[@]}" -o XtensaGenIntrinsicEnums.inc
  "${TABLE_GEN}" -gen-tgt-intrinsic-impl "${TABLEGEN_FLAGS[@]}" -o TensilicaGenIntrinsicImpl.inc
  "${TABLE_GEN}" -gen-custom-type-info "${TABLEGEN_FLAGS[@]}" -o TensilicaGenCustomTypeInfo.inc
)

echo "Generated RJ ${XTENSA_CORE} Xtensa files in ${OUT_DIR}"
