# git clone git@192.168.20.70:ai-infra/llvm-project.git llvm-project-raw
git clone git@192.168.20.70:ai-infra/llvm-project.git llvm-project-raw --depth 1000

BRANCH_NAME=work \
  ./scripts/create-dev-worktree.sh ./llvm-project-raw ../llvm-project

./scripts/apply-llvm-patch.sh llvm-project

rm -f $PWD/llvm-project/llvm/CMakePresets.json
ln -s $PWD/CMakePresets.json $PWD/llvm-project/llvm/CMakePresets.json

cmake --preset xtensa -S $PWD/llvm-project/llvm -B $PWD/llvm-project/build
# cmake --preset iree -S $PWD/llvm-project/llvm -B $PWD/llvm-project/build

cmake --build $PWD/llvm-project/build --target all
