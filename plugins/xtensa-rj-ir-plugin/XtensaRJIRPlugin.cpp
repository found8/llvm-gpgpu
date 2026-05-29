//===- XtensaRJIRPlugin.cpp - Xtensa RJ IR inspection pass ----------------===//
//
// This plugin is intentionally independent from the Xtensa intrinsic registry
// patch. It is a small out-of-tree pass plugin used by the packaging tests to
// prove that a pass plugin can be built and loaded separately.
//
//===----------------------------------------------------------------------===//

#include "llvm/ADT/StringRef.h"
#include "llvm/IR/Function.h"
#include "llvm/IR/Instructions.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/PassManager.h"
#include "llvm/Passes/PassBuilder.h"
#if __has_include("llvm/Plugins/PassPlugin.h")
#include "llvm/Plugins/PassPlugin.h"
#else
#include "llvm/Passes/PassPlugin.h"
#endif
#include "llvm/Support/raw_ostream.h"

using namespace llvm;

namespace {

class XtensaRJCountIntrinsicsPass
    : public PassInfoMixin<XtensaRJCountIntrinsicsPass> {
public:
  PreservedAnalyses run(Module &M, ModuleAnalysisManager &) {
    unsigned Declarations = 0;
    unsigned Calls = 0;

    for (Function &F : M)
      if (F.getName().starts_with("llvm.Tensilica."))
        ++Declarations;

    for (Function &F : M) {
      if (F.isDeclaration())
        continue;
      for (BasicBlock &BB : F)
        for (Instruction &I : BB)
          if (auto *CB = dyn_cast<CallBase>(&I))
            if (Function *Callee = CB->getCalledFunction())
              if (Callee->getName().starts_with("llvm.Tensilica."))
                ++Calls;
    }

    errs() << "xtensa-rj-ir-plugin: declarations=" << Declarations
           << " calls=" << Calls << "\n";
    return PreservedAnalyses::all();
  }
};

} // namespace

extern "C" LLVM_ATTRIBUTE_WEAK PassPluginLibraryInfo llvmGetPassPluginInfo() {
  return {LLVM_PLUGIN_API_VERSION, "XtensaRJIRPlugin", LLVM_VERSION_STRING,
          [](PassBuilder &PB) {
            PB.registerPipelineParsingCallback(
                [](StringRef Name, ModulePassManager &MPM,
                   ArrayRef<PassBuilder::PipelineElement>) {
                  if (Name != "xtensa-rj-count-intrinsics")
                    return false;
                  MPM.addPass(XtensaRJCountIntrinsicsPass());
                  return true;
                });
          }};
}
