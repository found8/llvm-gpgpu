# Xtensa External Target Test Plan

This directory is kept outside `llvm/lib/Target` on purpose. For the MLIR
translate flow, the LLVM tree only needs the small external-target CMake hook
and the target intrinsic registry. The external directory still contains the
legacy Xtensa CodeGen/MC files because LLVM's target component model expects a
codegen component when Xtensa is listed in `LLVM_TARGETS_TO_BUILD`; the MLIR
translate smoke does not run machine lowering or backend passes.

## 1. External Target Build Smoke

Run:

```bash
/home/jpang/v341/xtensa-llvm-target/scripts/smoke-v341-external-target.sh
```

Expected results:

- CMake prints `Using external Xtensa target from /home/jpang/v341/xtensa-llvm-target`.
- `ninja llc` succeeds.
- `llc --version` lists `xtensa - Xtensa 32`.
- A trivial `i32 add` LLVM IR function lowers to Xtensa asm containing `add a2, a2, a3`.
- The RJ intrinsic probe prints `rj_intrinsics=4820` and a non-zero
  `custom_descriptors=` count.
- The probe verifies:
  - `llvm.Tensilica.ABS` resolves through the target registry and has type
    `i32 (i32)`.
  - `llvm.Tensilica.ALL4` decodes Cadence custom dtype ID `0` as its
    `target("_TIE_xtbool")` return type and custom dtype ID `2` as its
    `target("_TIE_xtbool4")` input type.
  - Every RJ generated intrinsic signature is decoded by the Xtensa
    target-owned decoder, not by upstream LLVM's built-in `IIT_Info` decoder.

To include the LLVM IR unit test for the intrinsic registry:

```bash
RUN_IRTESTS=1 /home/jpang/v341/xtensa-llvm-target/scripts/smoke-v341-external-target.sh
```

Expected extra result:

- `TargetIntrinsicRegistryTest.*` passes. This proves an out-of-tree target can
  register a target-owned intrinsic ID, name lookup, overload bit, signature
  decoder, and attributes without editing LLVM's built-in `Intrinsics.td`.

## 2. RJ/Vastai341 Generation Smoke

Run:

```bash
/home/jpang/v341/xtensa-llvm-target/rj-vastai341/scripts/smoke-rj-generation.sh
```

Expected results:

- Cadence `llvm-xtensa-config-gen` and `llvm-tblgen` complete.
- The output directory contains `TensilicaCustomTypes.td`,
  `TensilicaCustomIntrinsics.td`, `TensilicaGenIntrinsicImpl.inc`,
  `TensilicaGenCustomTypeInfo.inc`, and the core `XtensaGen*.inc` files.
- The generated intrinsic file contains `llvm.Tensilica.IVP`.
- The generated custom type info contains `_TIE_xt_ivp64`.

## 3. MLIR LLVM Dialect Translate Smoke

Run:

```bash
/home/jpang/v341/xtensa-llvm-target/scripts/smoke-v341-mlir-translate.sh
```

Expected results:

- CMake configures LLVM with `LLVM_ENABLE_PROJECTS=mlir` and the external
  Xtensa target.
- `mlir-translate` links the built target-info libraries and initializes them
  before registering translations.
- `llvm.call_intrinsic "llvm.Tensilica.ABS"` translates to a call to
  `@llvm.Tensilica.ABS`.
- `!llvm.target<"_TIE_xtbool4">` translates to LLVM IR
  `target("_TIE_xtbool4")` as an intrinsic operand type.
- The legacy shorthand `!llvm._TIE_xtbool4` parses and is translated through
  the same `TargetExtType` representation.
- No codegen pass or machine lowering is required for this smoke test.

## 4. Exhaustive MLIR LLVM Dialect Translate

Run:

```bash
/home/jpang/v341/xtensa-llvm-target/scripts/smoke-v341-mlir-translate-all.sh
```

Expected results:

- The generator enumerates every RJ target intrinsic registered by
  `LLVMInitializeXtensaTargetInfo`.
- The generated MLIR contains one wrapper function and one
  `llvm.call_intrinsic` for every `llvm.Tensilica.*` intrinsic.
- The script also extracts every `_TIE_*` dtype from RJ's generated
  `TensilicaGenCustomTypeInfo.inc` table and appends one MLIR identity
  function per dtype.
- `mlir-translate -mlir-to-llvmir` succeeds for the whole generated file.
- The script reports `generated_intrinsics=4820`.
- The output LLVM IR contains `translated_intrinsic_calls=4820`.
- The output LLVM IR contains the same set of `_TIE_*` `TargetExtType` names as
  RJ's generated custom dtype table. The current expected count is
  `generated_custom_dtypes=69` and `translated_target_ext_types=69`.

This test covers the requested translate-level surface: all registered Xtensa
intrinsic names, all decoded RJ signatures, and every generated RJ custom dtype.
It still does not attempt SelectionDAG, machine lowering, or custom dtype
codegen legalization.

## 5. Plugin Feasibility Check

LLVM pass plugins can add passes, but they do not provide a stable API to add a
new codegen target, target TableGen records, `MVT` values, or core intrinsic
type decoding after `llc` has already been built.

The negative check is:

```bash
cmake -S /home/jpang/v341/llvm-project/llvm -B /tmp/llvm-v341-no-xtensa -G Ninja \
  -DLLVM_TARGETS_TO_BUILD=X86 \
  -DLLVM_ENABLE_PROJECTS='' \
  -DLLVM_ENABLE_RUNTIMES='' \
  -DCMAKE_BUILD_TYPE=Release
ninja -C /tmp/llvm-v341-no-xtensa llc
printf 'define void @f() { ret void }\n' | /tmp/llvm-v341-no-xtensa/bin/llc -mtriple=xtensa -o -
```

Expected result:

- `llc` reports that the Xtensa target is unavailable. Loading a pass plugin
  does not change this, because target registration and generated codegen tables
  are linked into LLVM target libraries.

## Acceptance Criteria

- External target CMake path works with `LLVM_EXTERNAL_XTENSA_SOURCE_DIR`.
- `llc` can be built from `/home/jpang/v341/llvm-project/llvm` while using
  `/home/jpang/v341/xtensa-llvm-target` as the Xtensa target source.
- The generated `llc` lists and lowers for `xtensa`.
- `TargetIntrinsicRegistryTest.*` passes.
- RJ/Vastai341 generated intrinsic and dtype files can be regenerated from the
  RJ-2025.5 installation.
- RJ's Cadence-generated intrinsic type encoding is decoded by the external
  Xtensa target through `TargetDecodeIntrinsicInfo`.
- RJ custom dtypes in intrinsic signatures are represented as LLVM
  `TargetExtType` names, for example `target("_TIE_xtbool")`.
- MLIR LLVM dialect translate accepts both canonical
  `!llvm.target<"_TIE_xtbool4">` and legacy shorthand `!llvm._TIE_xtbool4`,
  and emits LLVM IR calls to `@llvm.Tensilica.*`.
- Exhaustive MLIR LLVM dialect translate covers all 4820 registered
  `llvm.Tensilica.*` intrinsics and all 69 generated `_TIE_*` custom dtypes.
- Known remaining gap is explicit: full RJ codegen for custom dtypes still
  needs SelectionDAG/EVT/MVT legalization work. The current patch handles IR
  intrinsic signature identity without porting the old global `CustomType`
  implementation into LLVM core.
