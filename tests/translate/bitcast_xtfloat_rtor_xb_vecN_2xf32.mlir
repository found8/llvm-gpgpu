// RUN: mlir-translate -mlir-to-llvmir %s | FileCheck %s

module attributes {llvm.target_triple = "xtensa-unknown-unknown"} {
  llvm.func @xtfloat_rtor(%arg0: f32) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32"> {
    %0 = llvm.call_intrinsic "llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32"(%arg0) : (f32) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
    llvm.return %0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
  }

  llvm.func @xtfloat_rtor_bitcast(%arg0: f32) -> vector<32xf32> {
    %0 = llvm.call_intrinsic "llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32"(%arg0) : (f32) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
    %1 = llvm.bitcast %0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32"> to vector<32xf32>
    llvm.return %1 : vector<32xf32>
  }

  llvm.func @xtfloat_rtor_x32v_bitcast(%arg0: f32) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v"> {
    %0 = llvm.call_intrinsic "llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32"(%arg0) : (f32) -> !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32">
    %1 = llvm.bitcast %0 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2xf32"> to !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v">
    llvm.return %1 : !llvm.target<"_TIE_xt_ivp64_xb_vecN_2x32v">
  }
}

// CHECK: target triple = "xtensa-unknown-unknown"

// CHECK-LABEL: define target("_TIE_xt_ivp64_xb_vecN_2xf32") @xtfloat_rtor(
// CHECK-SAME: float
// CHECK: call target("_TIE_xt_ivp64_xb_vecN_2xf32") @llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32(float
// CHECK: ret target("_TIE_xt_ivp64_xb_vecN_2xf32")

// CHECK-LABEL: define <32 x float> @xtfloat_rtor_bitcast(
// CHECK-SAME: float
// CHECK: call target("_TIE_xt_ivp64_xb_vecN_2xf32") @llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32(float
// CHECK: bitcast target("_TIE_xt_ivp64_xb_vecN_2xf32") {{%[0-9]+}} to <32 x float>
// CHECK: ret <32 x float>

// CHECK-LABEL: define target("_TIE_xt_ivp64_xb_vecN_2x32v") @xtfloat_rtor_x32v_bitcast(
// CHECK-SAME: float
// CHECK: call target("_TIE_xt_ivp64_xb_vecN_2xf32") @llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32(float
// CHECK: bitcast target("_TIE_xt_ivp64_xb_vecN_2xf32") {{%[0-9]+}} to target("_TIE_xt_ivp64_xb_vecN_2x32v")
// CHECK: ret target("_TIE_xt_ivp64_xb_vecN_2x32v")

// CHECK: declare target("_TIE_xt_ivp64_xb_vecN_2xf32") @llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32(float)
