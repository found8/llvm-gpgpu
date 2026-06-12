# Xtensa Target 代码目录对比分析

> 对比日期：2026-06-12  
> 基准目录 A：`third_party/xtensa-llvm-target`（外部目标，完整版）  
> 基准目录 B：`llvm-project/llvm/lib/Target/Xtensa`（LLVM 树内，精简版）

---

## 一、总体结构差异

| 维度 | A: third_party/xtensa-llvm-target | B: llvm-project/llvm/lib/Target/Xtensa |
|------|-----------------------------------|----------------------------------------|
| 文件总数 | ~105 | ~45 |
| 子目录 | `AsmParser/`, `Disassembler/`, `MCTargetDesc/`, `TargetInfo/`, `docs/`, `rj-vastai341/`, `scripts/` | `AsmParser/`, `Disassembler/`, `MCTargetDesc/`, `TargetInfo/` |
| 定位 | **完整的外部目标**，含 RJ/Vastai341 生成文件、intrinsic 注册、测试脚本 | **LLVM 树内精简版**，仅含 Xtensa 基础后端代码 |

---

## 二、仅存在于 A（third_party）的目录和文件

### 2.1 `rj-vastai341/` — Vastai341 核心生成文件

包含 58 个由 Cadence Xtensa 工具链生成的 TableGen `.td` 文件和 C++ `.inc` 头文件。

**生成的 TableGen 输入 (.td)：**

| 文件 | 用途 |
|------|------|
| `Xtensa.td` | 顶层 target 定义 |
| `XtensaInstrCore.td` | 核心指令定义 |
| `XtensaInstrFormats.td` | 指令格式 |
| `XtensaInstrInfo.td` | 指令信息 |
| `XtensaIntrinsics.td` | intrinsic 记录 |
| `XtensaRegisterInfo.td` | 寄存器定义 |
| `XtensaCallingConv.td` | 调用约定 |
| `TensilicaCustomIntrinsics.td` | Cadence 自定义 intrinsic |
| `TensilicaCustomTypes.td` | Cadence 自定义类型 |
| `TensilicaCustomInstrInfo.td` | 自定义指令信息 |
| `TensilicaCustomInstrPatterns.td` | 自定义指令模式 |
| `TensilicaCustomRegisterInfo.td` | 自定义寄存器 |
| `TensilicaCustomCallingConv*.td` | 自定义调用约定（Call/Ret/Vararg） |
| `TensilicaCustomCalleeSavedRegs.td` | 被调用者保存寄存器 |
| `TensilicaCustomInstrTargetPropMap.td` | 指令目标属性映射 |
| `TensilicaGenSchedule.td` | 调度模型 |

**生成的 C++ 头文件 (.inc/.def)：**

| 类别 | 文件（部分） | 用途 |
|------|-------------|------|
| Intrinsic | `TensilicaGenIntrinsicImpl.inc` | intrinsic 名称表、重载表、IIT 编码表 |
| Intrinsic | `TensilicaGenIntrinsicISelLower.inc` | intrinsic 指令选择 lowering |
| Intrinsic | `XtensaGenIntrinsicEnums.inc` | intrinsic 枚举 |
| 类型系统 | `TensilicaGenCustomTypeInfo.inc` | 自定义类型信息（含 `_TIE_*` target ext type） |
| 类型系统 | `TensilicaClangCtypes.def`, `TensilicaClangVecTypes.def` | Clang 类型映射 |
| 指令 | `XtensaGenInstrInfo.inc` | 指令信息表 |
| 指令 | `XtensaGenDAGISel.inc` | DAG 指令选择 |
| 指令 | `XtensaGenAsmWriter.inc` | 汇编输出 |
| 寄存器 | `XtensaGenRegisterInfo.inc` | 寄存器信息 |
| 寄存器 | `TensilicaGenRegNameToRegNum.inc` | 寄存器名到编号 |
| 调用约定 | `XtensaGenCallingConv.inc` | 调用约定 lowering |
| 调度 | `XtensaGenDFAPacketizer.inc`, `TensilicaGenPacketizer*.inc` | VLIW 打包/调度 |
| Subtarget | `XtensaGenSubtargetInfo.inc` | 子目标特性 |
| 其他 | `TensilicaGenFeatures.inc`, `TensilicaGenSIMDInfo.inc` 等 | 特性标志、SIMD 信息 |

`rj-vastai341/` 还包含：
- `README.md` — 说明生成文件用途及如何使用 Cadence 工具重新生成
- `scripts/regenerate-vastai341.sh` — 从 Cadence 工具链重新生成的脚本
- `scripts/smoke-rj-generation.sh` — 验证生成流程的冒烟测试

### 2.2 `scripts/` — 测试脚本集

| 脚本 | 用途 |
|------|------|
| `smoke-v341-external-target.sh` | 外部目标构建冒烟测试：验证 CMake 配置、`llc` 编译、基本 IR lowering、RJ intrinsic 探针（4820 个 intrinsic 可解析） |
| `smoke-v341-mlir-translate.sh` | MLIR translate 冒烟测试：验证 `_TIE_*` 类型和 `llvm.Tensilica.*` intrinsic 的 MLIR↔LLVM IR 互译 |
| `smoke-v341-mlir-translate-all.sh` | 全量 MLIR translate 测试：枚举所有 RJ intrinsic 并验证互译 |

### 2.3 `TargetInfo/XtensaRJIntrinsicInfo.{h,cpp}` — RJ Intrinsic 注册系统

这是两个目录之间**最核心的架构差异**。

**`XtensaRJIntrinsicInfo.h`** — 声明初始化函数：
```cpp
namespace llvm {
void initializeXtensaRJIntrinsicInfo();
}
```

**`XtensaRJIntrinsicInfo.cpp`** — 完整的 RJ intrinsic 注册实现（约 550 行），功能包括：

1. **Intrinsic ID 枚举空间** — 定义 `TensilicaIntrinsic::ID`，范围从 `num_intrinsics` 开始，包含所有由 `XtensaGenIntrinsicEnums.inc` 生成的 intrinsic ID

2. **自定义类型表** — 从 `TensilicaGenCustomTypeInfo.inc` 加载 Cadence 自定义类型（如 `_TIE_xtbool`, `_TIE_xtbool4`, `_TIE_xt_ivp64` 等），映射为 LLVM 的 `TargetExtType`

3. **五回调注册** — 通过 `TargetIntrinsicRegistry` 注册：
   - `lookupIntrinsicID` — 按名称查找 intrinsic（利用 `Intrinsic::lookupLLVMIntrinsicByName` 做前缀匹配）
   - `getIntrinsicName` — 按 ID 返回名称
   - `isIntrinsicOverloaded` — 判定重载（查表 + 分析 IIT descriptor）
   - `getIntrinsicAttributes` — 返回属性列表
   - `decodeIntrinsicInfo` — 解码 IIT 类型描述符

4. **RJ IIT 解码器** — 自定义的 `decodeRJType()` 函数，支持 56 种 IIT 类型编码（`RJIITInfo` 枚举），包括：
   - 标量类型：I1/I2/I4/I8/I16/I32/I64/I128, F16/BF16/F32/F64/F128
   - 向量类型：V1~V1024
   - 结构体：Struct2~Struct9
   - 指针、参数引用、重载参数
   - **`RJ_IIT_CUSTOM_TYPE`** — 映射到 `IITDescriptor::TargetExt`，关联 Cadence 自定义类型名（如 `target("_TIE_xtbool")`）

5. **`initializeXtensaRJIntrinsicInfo()`** — 在 `LLVMInitializeXtensaTargetInfo()` 时调用，一次性注册所有回调（带 `static bool` 防重入）

### 2.4 其他独有文件

| 文件 | 用途 |
|------|------|
| `TESTING.md` | 完整的测试计划文档，描述 4 个测试场景及预期结果 |
| `docs/xtensa-rj-translate-integration-report.html` | MLIR translate 集成报告 |

---

## 三、内容有差异的同名文件（3 个）

### 3.1 根目录 `CMakeLists.txt`

**差异**：A 版本末尾多一个空行。无实质差异。

### 3.2 `TargetInfo/CMakeLists.txt`

```diff
# A (third_party) 比 B (llvm-project) 多出：

# 1. 新增源文件
+ XtensaRJIntrinsicInfo.cpp

# 2. 新增链接依赖
+ Core

# 3. 新增 include 路径，指向 rj-vastai341 生成文件
+ target_include_directories(LLVMXtensaInfo PRIVATE
+   ${CMAKE_CURRENT_SOURCE_DIR}/../rj-vastai341/generated
+ )
```

**意义**：A 版本需要编译 intrinsic 注册代码并访问生成的 `.inc` 文件。

### 3.3 `TargetInfo/XtensaTargetInfo.cpp`

```diff
// A (third_party) 比 B (llvm-project) 多出：

+ #include "TargetInfo/XtensaRJIntrinsicInfo.h"

  // 在 LLVMInitializeXtensaTargetInfo() 中：
+ initializeXtensaRJIntrinsicInfo();
```

**意义**：A 版本在 target 初始化时注册 RJ intrinsic 回调。

---

## 四、完全相同的文件

以下 40+ 个文件在两个目录中**内容完全一致**（字节级相同）：

- `Xtensa.h`, `Xtensa.td`
- `XtensaAsmPrinter.cpp/.h`
- `XtensaCallingConv.td`
- `XtensaConstantPoolValue.cpp/.h`
- `XtensaDSPInstrInfo.td`
- `XtensaFeatures.td`
- `XtensaFrameLowering.cpp/.h`
- `XtensaISelDAGToDAG.cpp`
- `XtensaISelLowering.cpp/.h`
- `XtensaInstrFormats.td`
- `XtensaInstrInfo.cpp/.h`, `XtensaInstrInfo.td`
- `XtensaMachineFunctionInfo.h`
- `XtensaOperands.td`, `XtensaOperators.td`
- `XtensaProcessors.td`
- `XtensaRegisterInfo.cpp/.h`, `XtensaRegisterInfo.td`
- `XtensaSelectionDAGInfo.cpp/.h`
- `XtensaSubtarget.cpp/.h`
- `XtensaTargetMachine.cpp/.h`
- `AsmParser/` 下所有文件
- `Disassembler/` 下所有文件
- `MCTargetDesc/` 下所有文件
- `TargetInfo/XtensaTargetInfo.h`

---

## 五、架构关系总览

```mermaid
flowchart TB
    subgraph A["third_party/xtensa-llvm-target（完整外部目标）"]
        COMMON["Xtensa 基础后端代码\n（与 B 完全相同）"]
        RJ_GEN["rj-vastai341/generated/\n58 个 Cadence 生成文件"]
        RJ_REG["TargetInfo/XtensaRJIntrinsicInfo.cpp\nRJ Intrinsic 注册（~550 行）"]
        SCRIPTS["scripts/\n构建/测试脚本"]
        DOCS["TESTING.md, docs/"]
        COMMON --- RJ_REG
        RJ_GEN --- RJ_REG
    end

    subgraph B["llvm-project/llvm/lib/Target/Xtensa（树内精简版）"]
        COMMON2["Xtensa 基础后端代码\n（与 A 完全相同）"]
    end

    subgraph LLVM["LLVM Core"]
        TIR["TargetIntrinsicRegistry\n（work 分支新增）"]
        IIT["Intrinsics.h / Intrinsics.cpp\n（work 分支新增 TargetExt）"]
    end

    RJ_REG -->|注册 5 个回调| TIR
    TIR -->|查询委托| IIT
```

**核心结论**：

- **B（llvm-project 版本）** 是一个"普通"的 LLVM 目标后端——有指令定义、寄存器、汇编器、反汇编器等标准组件，但不包含任何特定处理器的 intrinsic 支持。

- **A（third_party 版本）** 在 B 的基础上叠加了：
  1. **RJ/Vastai341 处理器的完整 intrinsic 系统**（~4820 个 intrinsic，通过 `TargetIntrinsicRegistry` 注册）
  2. **Cadence 自定义类型系统**（`_TIE_*` target extension types，映射到 LLVM `TargetExtType`）
  3. **自定义 IIT 解码器**（在 LLVM 内置解码器之外，处理 Cadence 工具链生成的二进制 intrinsic 编码格式）
  4. **构建/测试基础设施**（脚本、文档、生成文件）

- 基础后端代码（指令、寄存器、MC 层等）在两者之间**完全一致**——A 是 B 的**超集**。
