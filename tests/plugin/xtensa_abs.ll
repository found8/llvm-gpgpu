; RUN: opt -load-pass-plugin %plugin -passes=xtensa-rj-count-intrinsics -disable-output %s

declare i32 @llvm.Tensilica.ABS(i32)

define i32 @use_abs(i32 %x) {
entry:
  %0 = call i32 @llvm.Tensilica.ABS(i32 %x)
  ret i32 %0
}
