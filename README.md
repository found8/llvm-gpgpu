# Xtensa RJ LLVM Integration

这个子工程把 Xtensa RJ/Vastai341 的 LLVM IR/MLIR translate 级支持打包成可复用交付物。它应该作为独立子目录放在更大的工程里，顶层可以继续放其他内容。

当前目标只覆盖：

- 识别并保留 RJ custom dtype 为 LLVM `TargetExtType`，例如 `target("_TIE_xtbool4")`。
- 解析并生成 `llvm.Tensilica.*` intrinsic declaration/call。
- 支持带 Xtensa LLVM dialect 的 MLIR 经过 `mlir-translate` 生成包含 Xtensa intrinsic 的 LLVM IR。

当前不覆盖：

- SelectionDAG、EVT/MVT legalize。
- Xtensa intrinsic 到机器码的正确性。
- 后端优化 pass。
- 硬件运行和 benchmark。

## 目录

```text
llvm-xtensa-rj/
  README.md
  docs/
  patches/
    llvm-v341-xtensa-rj-core.patch
  plugins/
    xtensa-rj-ir-plugin/
  scripts/
    apply-llvm-patch.sh
    bootstrap-dev-and-test.sh
    build-plugin.sh
    configure-llvm.sh
    create-dev-worktree.sh
    run-plugin-smoke.sh
    run-tests.sh
  tests/
    plugin/xtensa_abs.ll
  third_party/
    xtensa-llvm-target/
```

## 内容

- `patches/llvm-v341-xtensa-rj-core.patch`
  - 应用到 `llvm-project` 的小 core patch。
  - 提供 target-owned intrinsic registry、`TargetExt` intrinsic descriptor、外部 Xtensa target CMake hook、`mlir-translate` target-info 初始化，以及 MLIR `_TIE_` shorthand parser。
- `third_party/xtensa-llvm-target`
  - 外部 Xtensa target 源码和 RJ-2025.5 Vastai341 generated files。
  - 拥有 `llvm.Tensilica.*` intrinsic name table、Cadence RJ IIT decoder、`_TIE_*` custom dtype 表和 smoke tests。
- `plugins/xtensa-rj-ir-plugin`
  - 可单独编译的 LLVM pass plugin。
  - 当前是 IR inspection plugin，用于验证 `opt -load-pass-plugin` 外部 plugin 编译/加载链路。
  - 兼容 v341/LLVM 23 的 `llvm/Plugins/PassPlugin.h`，也保留旧 LLVM 的 `llvm/Passes/PassPlugin.h` 回退。
- `scripts`
  - 应用 patch、创建 dev worktree、配置/构建 LLVM、构建 plugin、运行测试。

## 一键验证

先进入这个子工程目录：

```bash
cd llvm-xtensa-rj
```

基于已有 `llvm-project` 创建 dev worktree、应用 patch、编译并运行测试：

```bash
./scripts/bootstrap-dev-and-test.sh ../llvm-project ../llvm-project-dev
```

如果不传第二个参数，worktree 默认使用第一个参数加 `-dev` 后缀：

```bash
./scripts/bootstrap-dev-and-test.sh ../llvm-project
```

默认测试 build root 是：

```text
build/tests
```

可通过环境变量改掉：

```bash
TEST_BUILD_ROOT=build/my-tests \
  ./scripts/bootstrap-dev-and-test.sh ../llvm-project ../llvm-project-dev
```

## 分步执行

### 1. 创建 dev worktree

```bash
./scripts/create-dev-worktree.sh ../llvm-project ../llvm-project-dev
```

默认 base commit：

```text
66395ad94c3283d938a2957e7c7b439711764680
```

可覆盖：

```bash
BASE_COMMIT=<llvm-commit> BRANCH_NAME=dev \
  ./scripts/create-dev-worktree.sh ../llvm-project ../llvm-project-dev
```

### 2. 应用 LLVM core patch

```bash
./scripts/apply-llvm-patch.sh ../llvm-project-dev
```

这个 patch 只改 LLVM/MLIR 的通用接入点，不包含 RJ generated data。RJ generated data 保留在：

```text
third_party/xtensa-llvm-target
```

### 3. 配置 LLVM

```bash
BUILD_DIR=build/llvm \
  ./scripts/configure-llvm.sh ../llvm-project-dev
```

核心 CMake 参数等价于：

```bash
cmake -S ../llvm-project-dev/llvm \
  -B build/llvm \
  -G Ninja \
  -DLLVM_TARGETS_TO_BUILD=X86 \
  -DLLVM_EXPERIMENTAL_TARGETS_TO_BUILD=Xtensa \
  -DLLVM_EXTERNAL_XTENSA_SOURCE_DIR=third_party/xtensa-llvm-target \
  -DLLVM_ENABLE_PROJECTS=mlir \
  -DLLVM_ENABLE_RUNTIMES='' \
  -DCMAKE_BUILD_TYPE=Release
```

### 4. 编译需要的 LLVM 工具

```bash
ninja -C build/llvm \
  mlir-translate FileCheck llvm-config opt llc IRTests
```

### 5. 单独编译 pass plugin

```bash
./scripts/build-plugin.sh build/llvm
```

plugin 工程本身不依赖 Xtensa patch 的私有接口。它只依赖 LLVM pass plugin API，因此可以作为独立 CMake 工程编译：

```bash
cmake -S plugins/xtensa-rj-ir-plugin \
  -B build/xtensa-rj-plugin \
  -G Ninja \
  -DLLVM_DIR=build/llvm/lib/cmake/llvm \
  -DCMAKE_BUILD_TYPE=Release
ninja -C build/xtensa-rj-plugin XtensaRJIRPlugin
```

### 6. 跑 pass plugin smoke

```bash
LLVM_BUILD_DIR=build/llvm \
PLUGIN_BUILD_DIR=build/xtensa-rj-plugin \
  ./scripts/run-plugin-smoke.sh
```

期望输出包含：

```text
xtensa-rj-ir-plugin: declarations=1 calls=1
Xtensa RJ pass plugin smoke passed
```

## 完整测试

```bash
./scripts/run-tests.sh ../llvm-project-dev
```

测试内容：

- `smoke-v341-external-target.sh`
  - 外部 Xtensa target CMake 接入。
  - `llc --version` 能看到 `xtensa`。
  - 简单 `i32 add` 能 lowering 到 Xtensa asm。
  - `llvm.Tensilica.ABS` lookup/type decode 为 `i32 (i32)`。
  - `llvm.Tensilica.ALL4` decode 为 `target("_TIE_xtbool") (target("_TIE_xtbool4"))`。
  - 枚举全部 RJ intrinsic：`rj_intrinsics=4820`。
  - 解码 custom descriptor：`custom_descriptors=9846`。
  - `TargetIntrinsicRegistryTest.*` 三个 IR unit tests 通过。
- `smoke-v341-mlir-translate.sh`
  - `llvm.call_intrinsic "llvm.Tensilica.ABS"` translate 到 LLVM IR call。
  - canonical `!llvm.target<"_TIE_xtbool4">` translate 到 `target("_TIE_xtbool4")`。
  - legacy shorthand `!llvm._TIE_xtbool4` 也能 parse/translate。
- `smoke-v341-mlir-translate-all.sh`
  - 全量生成 4820 个 `llvm.Tensilica.*` intrinsic wrapper。
  - 全量 translate 到 LLVM IR。
  - 识别 `overloaded=1933`。
  - 覆盖 69 个 generated `_TIE_*` dtype。
  - LLVM IR 中的 dtype set 与 RJ generated custom dtype table 完全一致。
- `smoke-rj-generation.sh`
  - 从 RJ-2025.5 Cadence 工具重新生成 Vastai341 td/inc 文件。
- pass plugin smoke
  - 单独 CMake 编译 `XtensaRJIRPlugin`。
  - `opt -load-pass-plugin` 加载并执行 `xtensa-rj-count-intrinsics`。
- 质量检查
  - `git diff --check`。
  - `bash -n` 检查所有测试/打包脚本。

关键期望输出：

```text
rj_intrinsics=4820 custom_descriptors=9846
TargetIntrinsicRegistryTest.*: 3 tests passed
Xtensa MLIR LLVM dialect translate smoke passed
generated_intrinsics=4820 overloaded=1933 custom_signature_intrinsics=67 unique_target_ext_types=69
translated_intrinsic_calls=4820 generated_custom_dtypes=69 translated_target_ext_types=69
RJ Vastai341 generation smoke passed
xtensa-rj-ir-plugin: declarations=1 calls=1
iree-vacc Xtensa RJ test suite passed
```

本次已验证的覆盖数字：

```text
rj_intrinsics=4820
custom_descriptors=9846
overloaded=1933
custom_signature_intrinsics=67
generated_custom_dtypes=69
translated_intrinsic_calls=4820
translated_target_ext_types=69
pass plugin smoke: declarations=1 calls=1
```

## 从上游 LLVM 源码开始

后续如果要从上游重新拉源码：

```bash
git clone <llvm-project-url> llvm-project
cd llvm-project
git checkout 66395ad94c3283d938a2957e7c7b439711764680
git switch -c dev
cd ../llvm-xtensa-rj

./scripts/apply-llvm-patch.sh ../llvm-project
./scripts/run-tests.sh ../llvm-project
```

或者只配置和编译：

```bash
./scripts/apply-llvm-patch.sh ../llvm-project
BUILD_DIR=build/llvm ./scripts/configure-llvm.sh ../llvm-project
ninja -C build/llvm mlir-translate FileCheck llvm-config opt
```

## 为什么不是纯 pass plugin

LLVM pass plugin 可以在 `opt` 或 pass pipeline 中增加 pass，但不能给已经构建好的 `mlir-translate`/`llc` 动态补上：

- `Intrinsic::lookupIntrinsicID` 的名字解析路径。
- intrinsic type encoding decoder。
- `Intrinsic::getType` 使用的 target-owned signature。
- target info 初始化入口。
- target generated TableGen/MC/CodeGen component。

所以当前采用：

```text
LLVM core 小 patch
  + external Xtensa target
  + standalone pass plugin
  + tests
```

这样 Xtensa/RJ 的可变部分在外部 target 中维护，LLVM 主工程只保留通用 hook。
