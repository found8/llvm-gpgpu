# git clone git@192.168.20.70:ai-infra/llvm-project.git llvm-project-raw
git clone git@192.168.20.70:ai-infra/llvm-project.git llvm-project-raw --depth 1000

BRANCH_NAME=work \
  ./scripts/create-dev-worktree.sh ./llvm-project-raw ../llvm-project

./scripts/apply-llvm-patch.sh llvm-project

LLVM_PROJECT_DIR=llvm-project \
  BUILD_DIR=llvm-project/build \
  ./scripts/configure-llvm.sh llvm-project

cmake --build $PWD/llvm-project/build --target all
