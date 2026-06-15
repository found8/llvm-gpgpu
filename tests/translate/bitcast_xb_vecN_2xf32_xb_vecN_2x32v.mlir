// RUN: mlir-translate -mlir-to-llvmir %s | FileCheck %s

module attributes {llvm.target_triple = "xtensa-unknown-unknown"} {
  llvm.func @xf32_x32v(%arg0: !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v"> {
    %0 = llvm.bitcast %arg0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32"> to !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v">
    llvm.return %0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v">
  }

  llvm.func @x32v_xf32(%arg0: !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v">) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32"> {
    %0 = llvm.bitcast %arg0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v"> to !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
    llvm.return %0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
  }
}

// CHECK: target triple = "xtensa-unknown-unknown"

// CHECK-LABEL: define target("_TIE_xt_ivp64_xb_vecN_2x32v") @xf32_x32v(
// CHECK-SAME: target("_TIE_xt_ivp64_xb_vecN_2xf32")
// CHECK: bitcast target("_TIE_xt_ivp64_xb_vecN_2xf32") {{%[0-9]+}} to target("_TIE_xt_ivp64_xb_vecN_2x32v")
// CHECK: ret target("_TIE_xt_ivp64_xb_vecN_2x32v")

// CHECK-LABEL: define target("_TIE_xt_ivp64_xb_vecN_2xf32") @x32v_xf32(
// CHECK-SAME: target("_TIE_xt_ivp64_xb_vecN_2x32v")
// CHECK: bitcast target("_TIE_xt_ivp64_xb_vecN_2x32v") {{%[0-9]+}} to target("_TIE_xt_ivp64_xb_vecN_2xf32")
// CHECK: ret target("_TIE_xt_ivp64_xb_vecN_2xf32")
