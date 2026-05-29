# RJ-2025.5 Vastai341 Xtensa Generated Files

This directory contains the generated Tensilica/Xtensa TableGen inputs and C++
include fragments for the RJ-2025.5 `Vastai341` core.

The files in `generated/` are intentionally checked in as generated artifacts
for reproducible LLVM builds. They can be refreshed from the installed Cadence
tools with:

```bash
./scripts/regenerate-vastai341.sh
```

The script defaults to:

```bash
XTENSA_TOOLS=/opt/xtensa/XtDevTools/install/tools/RJ-2025.5-linux/XtensaTools
XTENSA_SYSTEM=/opt/xtensa/XtDevTools/install/builds/RJ-2025.5-linux/Vastai341/config
XTENSA_CORE=Vastai341
```

Use this directory as data for the external Xtensa target migration. The
external target owns the RJ intrinsic registry and Cadence IIT decoder in
`TargetInfo/XtensaRJIntrinsicInfo.cpp`. Custom dtype records from
`TensilicaGenCustomTypeInfo.inc` are exposed in IR intrinsic signatures as
LLVM `TargetExtType` names such as `target("_TIE_xtbool")`.

See `../TESTING.md` for the external-target smoke test, the registry unit test,
the RJ generated-file smoke test, the MLIR translate smoke test, and acceptance
criteria.
