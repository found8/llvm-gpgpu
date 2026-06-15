import lit.TestingConfig
import lit.formats
import os
import shutil
import tempfile

# for type hint
config = config  # noqa: F821
config: lit.TestingConfig.TestingConfig

config.name = "llvm-xtensa"
config.test_format = lit.formats.ShTest(execute_external=True)
config.suffixes = set([".mlir", ".test"])

repo_root = os.getcwd()
build_bin = os.path.join(repo_root, "llvm-project", "build", "bin")

config.test_exec_root = os.path.join(
    tempfile.gettempdir(),
    f"lit-{os.getenv('USER', '')}",
)
# config.test_exec_root = os.path.join("debug_agent", "lit")  # debug
config.substitutions.append(("%repo_root", repo_root))
config.substitutions.append(("mlir-translate", os.path.join(build_bin, "mlir-translate")))

# `FileCheck` or `filecheck` from https://github.com/AntonLydike/filecheck
filecheck_executable = "FileCheck"
if not shutil.which(filecheck_executable):
    filecheck_executable = "filecheck"
    config.substitutions.append(("FileCheck", filecheck_executable))
