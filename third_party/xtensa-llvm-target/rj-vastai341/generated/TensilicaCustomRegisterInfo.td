//===--------------------------------------------------------------------===//
// TIE register definitions
//===--------------------------------------------------------------------===//

//===--------------------------------------------------------------------===//
// TIE register definitions for sub regfile vec16
//===--------------------------------------------------------------------===//

def v16_0 : TensilicaReg<"v0">;
def v16_1 : TensilicaReg<"v1">;
def v16_2 : TensilicaReg<"v2">;
def v16_3 : TensilicaReg<"v3">;
def v16_4 : TensilicaReg<"v4">;
def v16_5 : TensilicaReg<"v5">;
def v16_6 : TensilicaReg<"v6">;
def v16_7 : TensilicaReg<"v7">;
def v16_8 : TensilicaReg<"v8">;
def v16_9 : TensilicaReg<"v9">;
def v16_10 : TensilicaReg<"v10">;
def v16_11 : TensilicaReg<"v11">;
def v16_12 : TensilicaReg<"v12">;
def v16_13 : TensilicaReg<"v13">;
def v16_14 : TensilicaReg<"v14">;
def v16_15 : TensilicaReg<"v15">;
def v16_16 : TensilicaReg<"v16">;
def v16_17 : TensilicaReg<"v17">;
def v16_18 : TensilicaReg<"v18">;
def v16_19 : TensilicaReg<"v19">;
def v16_20 : TensilicaReg<"v20">;
def v16_21 : TensilicaReg<"v21">;
def v16_22 : TensilicaReg<"v22">;
def v16_23 : TensilicaReg<"v23">;
def v16_24 : TensilicaReg<"v24">;
def v16_25 : TensilicaReg<"v25">;
def v16_26 : TensilicaReg<"v26">;
def v16_27 : TensilicaReg<"v27">;
def v16_28 : TensilicaReg<"v28">;
def v16_29 : TensilicaReg<"v29">;
def v16_30 : TensilicaReg<"v30">;
def v16_31 : TensilicaReg<"v31">;

//===--------------------------------------------------------------------===//
// TIE register definitions for sub regfile vec32
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def vec32_subreg : SubRegIndex<16>;
}

def v32_0 : TensilicaReg<"v0"> {
  let SubRegs = [v16_0];
  let SubRegIndices = [vec32_subreg];
}
def v32_1 : TensilicaReg<"v1"> {
  let SubRegs = [v16_1];
  let SubRegIndices = [vec32_subreg];
}
def v32_2 : TensilicaReg<"v2"> {
  let SubRegs = [v16_2];
  let SubRegIndices = [vec32_subreg];
}
def v32_3 : TensilicaReg<"v3"> {
  let SubRegs = [v16_3];
  let SubRegIndices = [vec32_subreg];
}
def v32_4 : TensilicaReg<"v4"> {
  let SubRegs = [v16_4];
  let SubRegIndices = [vec32_subreg];
}
def v32_5 : TensilicaReg<"v5"> {
  let SubRegs = [v16_5];
  let SubRegIndices = [vec32_subreg];
}
def v32_6 : TensilicaReg<"v6"> {
  let SubRegs = [v16_6];
  let SubRegIndices = [vec32_subreg];
}
def v32_7 : TensilicaReg<"v7"> {
  let SubRegs = [v16_7];
  let SubRegIndices = [vec32_subreg];
}
def v32_8 : TensilicaReg<"v8"> {
  let SubRegs = [v16_8];
  let SubRegIndices = [vec32_subreg];
}
def v32_9 : TensilicaReg<"v9"> {
  let SubRegs = [v16_9];
  let SubRegIndices = [vec32_subreg];
}
def v32_10 : TensilicaReg<"v10"> {
  let SubRegs = [v16_10];
  let SubRegIndices = [vec32_subreg];
}
def v32_11 : TensilicaReg<"v11"> {
  let SubRegs = [v16_11];
  let SubRegIndices = [vec32_subreg];
}
def v32_12 : TensilicaReg<"v12"> {
  let SubRegs = [v16_12];
  let SubRegIndices = [vec32_subreg];
}
def v32_13 : TensilicaReg<"v13"> {
  let SubRegs = [v16_13];
  let SubRegIndices = [vec32_subreg];
}
def v32_14 : TensilicaReg<"v14"> {
  let SubRegs = [v16_14];
  let SubRegIndices = [vec32_subreg];
}
def v32_15 : TensilicaReg<"v15"> {
  let SubRegs = [v16_15];
  let SubRegIndices = [vec32_subreg];
}
def v32_16 : TensilicaReg<"v16"> {
  let SubRegs = [v16_16];
  let SubRegIndices = [vec32_subreg];
}
def v32_17 : TensilicaReg<"v17"> {
  let SubRegs = [v16_17];
  let SubRegIndices = [vec32_subreg];
}
def v32_18 : TensilicaReg<"v18"> {
  let SubRegs = [v16_18];
  let SubRegIndices = [vec32_subreg];
}
def v32_19 : TensilicaReg<"v19"> {
  let SubRegs = [v16_19];
  let SubRegIndices = [vec32_subreg];
}
def v32_20 : TensilicaReg<"v20"> {
  let SubRegs = [v16_20];
  let SubRegIndices = [vec32_subreg];
}
def v32_21 : TensilicaReg<"v21"> {
  let SubRegs = [v16_21];
  let SubRegIndices = [vec32_subreg];
}
def v32_22 : TensilicaReg<"v22"> {
  let SubRegs = [v16_22];
  let SubRegIndices = [vec32_subreg];
}
def v32_23 : TensilicaReg<"v23"> {
  let SubRegs = [v16_23];
  let SubRegIndices = [vec32_subreg];
}
def v32_24 : TensilicaReg<"v24"> {
  let SubRegs = [v16_24];
  let SubRegIndices = [vec32_subreg];
}
def v32_25 : TensilicaReg<"v25"> {
  let SubRegs = [v16_25];
  let SubRegIndices = [vec32_subreg];
}
def v32_26 : TensilicaReg<"v26"> {
  let SubRegs = [v16_26];
  let SubRegIndices = [vec32_subreg];
}
def v32_27 : TensilicaReg<"v27"> {
  let SubRegs = [v16_27];
  let SubRegIndices = [vec32_subreg];
}
def v32_28 : TensilicaReg<"v28"> {
  let SubRegs = [v16_28];
  let SubRegIndices = [vec32_subreg];
}
def v32_29 : TensilicaReg<"v29"> {
  let SubRegs = [v16_29];
  let SubRegIndices = [vec32_subreg];
}
def v32_30 : TensilicaReg<"v30"> {
  let SubRegs = [v16_30];
  let SubRegIndices = [vec32_subreg];
}
def v32_31 : TensilicaReg<"v31"> {
  let SubRegs = [v16_31];
  let SubRegIndices = [vec32_subreg];
}


//===--------------------------------------------------------------------===//
// TIE register definitions for regfile BR
//===--------------------------------------------------------------------===//

def b_0 : TensilicaReg<"b0">;
def b_1 : TensilicaReg<"b1">;
def b_2 : TensilicaReg<"b2">;
def b_3 : TensilicaReg<"b3">;
def b_4 : TensilicaReg<"b4">;
def b_5 : TensilicaReg<"b5">;
def b_6 : TensilicaReg<"b6">;
def b_7 : TensilicaReg<"b7">;
def b_8 : TensilicaReg<"b8">;
def b_9 : TensilicaReg<"b9">;
def b_10 : TensilicaReg<"b10">;
def b_11 : TensilicaReg<"b11">;
def b_12 : TensilicaReg<"b12">;
def b_13 : TensilicaReg<"b13">;
def b_14 : TensilicaReg<"b14">;
def b_15 : TensilicaReg<"b15">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile BR2
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def BR2_subreg0 : SubRegIndex<1, 0>;
  def BR2_subreg1 : SubRegIndex<1, 1>;
}

def b2_0 : TensilicaReg<"b0"> {
  let SubRegs = [b_0, b_1];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_1 : TensilicaReg<"b2"> {
  let SubRegs = [b_2, b_3];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_2 : TensilicaReg<"b4"> {
  let SubRegs = [b_4, b_5];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_3 : TensilicaReg<"b6"> {
  let SubRegs = [b_6, b_7];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_4 : TensilicaReg<"b8"> {
  let SubRegs = [b_8, b_9];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_5 : TensilicaReg<"b10"> {
  let SubRegs = [b_10, b_11];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_6 : TensilicaReg<"b12"> {
  let SubRegs = [b_12, b_13];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}
def b2_7 : TensilicaReg<"b14"> {
  let SubRegs = [b_14, b_15];
  let SubRegIndices = [BR2_subreg0, BR2_subreg1];
  let CoveredBySubRegs = 1;
}

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile BR4
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def BR4_subreg0 : SubRegIndex<2, 0>;
  def BR4_subreg1 : SubRegIndex<2, 2>;
}

def b4_0 : TensilicaReg<"b0"> {
  let SubRegs = [b2_0, b2_1];
  let SubRegIndices = [BR4_subreg0, BR4_subreg1];
  let CoveredBySubRegs = 1;
}
def b4_1 : TensilicaReg<"b4"> {
  let SubRegs = [b2_2, b2_3];
  let SubRegIndices = [BR4_subreg0, BR4_subreg1];
  let CoveredBySubRegs = 1;
}
def b4_2 : TensilicaReg<"b8"> {
  let SubRegs = [b2_4, b2_5];
  let SubRegIndices = [BR4_subreg0, BR4_subreg1];
  let CoveredBySubRegs = 1;
}
def b4_3 : TensilicaReg<"b12"> {
  let SubRegs = [b2_6, b2_7];
  let SubRegIndices = [BR4_subreg0, BR4_subreg1];
  let CoveredBySubRegs = 1;
}

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile BR8
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def BR8_subreg0 : SubRegIndex<4, 0>;
  def BR8_subreg1 : SubRegIndex<4, 4>;
}

def b8_0 : TensilicaReg<"b0"> {
  let SubRegs = [b4_0, b4_1];
  let SubRegIndices = [BR8_subreg0, BR8_subreg1];
  let CoveredBySubRegs = 1;
}
def b8_1 : TensilicaReg<"b8"> {
  let SubRegs = [b4_2, b4_3];
  let SubRegIndices = [BR8_subreg0, BR8_subreg1];
  let CoveredBySubRegs = 1;
}

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile BR16
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def BR16_subreg0 : SubRegIndex<8, 0>;
  def BR16_subreg1 : SubRegIndex<8, 8>;
}

def b16_0 : TensilicaReg<"b0"> {
  let SubRegs = [b8_0, b8_1];
  let SubRegIndices = [BR16_subreg0, BR16_subreg1];
  let CoveredBySubRegs = 1;
}

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile vec
//===--------------------------------------------------------------------===//

let Namespace = "Xtensa" in {
  def vec_subreg : SubRegIndex<32>;
}

def v_0 : TensilicaReg<"v0"> {
  let SubRegs = [v32_0];
  let SubRegIndices = [vec_subreg];
}
def v_1 : TensilicaReg<"v1"> {
  let SubRegs = [v32_1];
  let SubRegIndices = [vec_subreg];
}
def v_2 : TensilicaReg<"v2"> {
  let SubRegs = [v32_2];
  let SubRegIndices = [vec_subreg];
}
def v_3 : TensilicaReg<"v3"> {
  let SubRegs = [v32_3];
  let SubRegIndices = [vec_subreg];
}
def v_4 : TensilicaReg<"v4"> {
  let SubRegs = [v32_4];
  let SubRegIndices = [vec_subreg];
}
def v_5 : TensilicaReg<"v5"> {
  let SubRegs = [v32_5];
  let SubRegIndices = [vec_subreg];
}
def v_6 : TensilicaReg<"v6"> {
  let SubRegs = [v32_6];
  let SubRegIndices = [vec_subreg];
}
def v_7 : TensilicaReg<"v7"> {
  let SubRegs = [v32_7];
  let SubRegIndices = [vec_subreg];
}
def v_8 : TensilicaReg<"v8"> {
  let SubRegs = [v32_8];
  let SubRegIndices = [vec_subreg];
}
def v_9 : TensilicaReg<"v9"> {
  let SubRegs = [v32_9];
  let SubRegIndices = [vec_subreg];
}
def v_10 : TensilicaReg<"v10"> {
  let SubRegs = [v32_10];
  let SubRegIndices = [vec_subreg];
}
def v_11 : TensilicaReg<"v11"> {
  let SubRegs = [v32_11];
  let SubRegIndices = [vec_subreg];
}
def v_12 : TensilicaReg<"v12"> {
  let SubRegs = [v32_12];
  let SubRegIndices = [vec_subreg];
}
def v_13 : TensilicaReg<"v13"> {
  let SubRegs = [v32_13];
  let SubRegIndices = [vec_subreg];
}
def v_14 : TensilicaReg<"v14"> {
  let SubRegs = [v32_14];
  let SubRegIndices = [vec_subreg];
}
def v_15 : TensilicaReg<"v15"> {
  let SubRegs = [v32_15];
  let SubRegIndices = [vec_subreg];
}
def v_16 : TensilicaReg<"v16"> {
  let SubRegs = [v32_16];
  let SubRegIndices = [vec_subreg];
}
def v_17 : TensilicaReg<"v17"> {
  let SubRegs = [v32_17];
  let SubRegIndices = [vec_subreg];
}
def v_18 : TensilicaReg<"v18"> {
  let SubRegs = [v32_18];
  let SubRegIndices = [vec_subreg];
}
def v_19 : TensilicaReg<"v19"> {
  let SubRegs = [v32_19];
  let SubRegIndices = [vec_subreg];
}
def v_20 : TensilicaReg<"v20"> {
  let SubRegs = [v32_20];
  let SubRegIndices = [vec_subreg];
}
def v_21 : TensilicaReg<"v21"> {
  let SubRegs = [v32_21];
  let SubRegIndices = [vec_subreg];
}
def v_22 : TensilicaReg<"v22"> {
  let SubRegs = [v32_22];
  let SubRegIndices = [vec_subreg];
}
def v_23 : TensilicaReg<"v23"> {
  let SubRegs = [v32_23];
  let SubRegIndices = [vec_subreg];
}
def v_24 : TensilicaReg<"v24"> {
  let SubRegs = [v32_24];
  let SubRegIndices = [vec_subreg];
}
def v_25 : TensilicaReg<"v25"> {
  let SubRegs = [v32_25];
  let SubRegIndices = [vec_subreg];
}
def v_26 : TensilicaReg<"v26"> {
  let SubRegs = [v32_26];
  let SubRegIndices = [vec_subreg];
}
def v_27 : TensilicaReg<"v27"> {
  let SubRegs = [v32_27];
  let SubRegIndices = [vec_subreg];
}
def v_28 : TensilicaReg<"v28"> {
  let SubRegs = [v32_28];
  let SubRegIndices = [vec_subreg];
}
def v_29 : TensilicaReg<"v29"> {
  let SubRegs = [v32_29];
  let SubRegIndices = [vec_subreg];
}
def v_30 : TensilicaReg<"v30"> {
  let SubRegs = [v32_30];
  let SubRegIndices = [vec_subreg];
}
def v_31 : TensilicaReg<"v31"> {
  let SubRegs = [v32_31];
  let SubRegIndices = [vec_subreg];
}

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile vbool
//===--------------------------------------------------------------------===//

def vb_0 : TensilicaReg<"vb0">;
def vb_1 : TensilicaReg<"vb1">;
def vb_2 : TensilicaReg<"vb2">;
def vb_3 : TensilicaReg<"vb3">;
def vb_4 : TensilicaReg<"vb4">;
def vb_5 : TensilicaReg<"vb5">;
def vb_6 : TensilicaReg<"vb6">;
def vb_7 : TensilicaReg<"vb7">;
def vb_8 : TensilicaReg<"vb8">;
def vb_9 : TensilicaReg<"vb9">;
def vb_10 : TensilicaReg<"vb10">;
def vb_11 : TensilicaReg<"vb11">;
def vb_12 : TensilicaReg<"vb12">;
def vb_13 : TensilicaReg<"vb13">;
def vb_14 : TensilicaReg<"vb14">;
def vb_15 : TensilicaReg<"vb15">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile valign
//===--------------------------------------------------------------------===//

def u_0 : TensilicaReg<"u0">;
def u_1 : TensilicaReg<"u1">;
def u_2 : TensilicaReg<"u2">;
def u_3 : TensilicaReg<"u3">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile wvec
//===--------------------------------------------------------------------===//

def wv_0 : TensilicaReg<"wv0">;
def wv_1 : TensilicaReg<"wv1">;
def wv_2 : TensilicaReg<"wv2">;
def wv_3 : TensilicaReg<"wv3">;
def wv_4 : TensilicaReg<"wv4">;
def wv_5 : TensilicaReg<"wv5">;
def wv_6 : TensilicaReg<"wv6">;
def wv_7 : TensilicaReg<"wv7">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile circb
//===--------------------------------------------------------------------===//

def c_0 : TensilicaReg<"c0">;
def c_1 : TensilicaReg<"c1">;
def c_2 : TensilicaReg<"c2">;
def c_3 : TensilicaReg<"c3">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile b32_pr
//===--------------------------------------------------------------------===//

def pr_0 : TensilicaReg<"pr0">;
def pr_1 : TensilicaReg<"pr1">;
def pr_2 : TensilicaReg<"pr2">;
def pr_3 : TensilicaReg<"pr3">;
def pr_4 : TensilicaReg<"pr4">;
def pr_5 : TensilicaReg<"pr5">;
def pr_6 : TensilicaReg<"pr6">;
def pr_7 : TensilicaReg<"pr7">;
def pr_8 : TensilicaReg<"pr8">;
def pr_9 : TensilicaReg<"pr9">;
def pr_10 : TensilicaReg<"pr10">;
def pr_11 : TensilicaReg<"pr11">;
def pr_12 : TensilicaReg<"pr12">;
def pr_13 : TensilicaReg<"pr13">;
def pr_14 : TensilicaReg<"pr14">;
def pr_15 : TensilicaReg<"pr15">;

//===--------------------------------------------------------------------===//
// TIE register definitions for regfile gvr
//===--------------------------------------------------------------------===//

def gr_0 : TensilicaReg<"gr0">;
def gr_1 : TensilicaReg<"gr1">;
def gr_2 : TensilicaReg<"gr2">;
def gr_3 : TensilicaReg<"gr3">;
def gr_4 : TensilicaReg<"gr4">;
def gr_5 : TensilicaReg<"gr5">;
def gr_6 : TensilicaReg<"gr6">;
def gr_7 : TensilicaReg<"gr7">;
//===--------------------------------------------------------------------===//
// TIE state definitions
//===--------------------------------------------------------------------===//

def XTS_DRAM0CFG : TensilicaReg<"DRAM0CFG">;
def XTS_DRAM1CFG : TensilicaReg<"DRAM1CFG">;
def XTS_PREFCTL : TensilicaReg<"PREFCTL">;
def XTS_ROUNDMODE : TensilicaReg<"RoundMode">;
def XTS_STICKYFLAGS : TensilicaReg<"StickyFlags">;
def XTS_STICKYENABLE : TensilicaReg<"StickyEnable">;
def XTS_IVP_FS0 : TensilicaReg<"IVP_FS0">;
def XTS_IVP_FS1 : TensilicaReg<"IVP_FS1">;
def XTS_IVP_FS2 : TensilicaReg<"IVP_FS2">;
def XTS_IVP_FS3 : TensilicaReg<"IVP_FS3">;
def XTS_IVP_FS4 : TensilicaReg<"IVP_FS4">;
def XTS_IVP_FS5 : TensilicaReg<"IVP_FS5">;
def XTS_IVP_FS6 : TensilicaReg<"IVP_FS6">;
def XTS_IVP_FS7 : TensilicaReg<"IVP_FS7">;

//===--------------------------------------------------------------------===//
// Interface classes register definitions
//===--------------------------------------------------------------------===//


//===--------------------------------------------------------------------===//
// TIE register file definitions
//===--------------------------------------------------------------------===//

def XTRF_VEC16 : RegisterClass<"Xtensa", [f16], 16, (sequence "v16_%u", 0, 31)> {
  let Size = 16;
}

def XTRF_VEC32 : RegisterClass<"Xtensa", [f32], 32, (sequence "v32_%u", 0, 31)> {
  let Size = 32;
}

def AR : RegisterClass<"Xtensa", [i32], 32, (add LR, SP, (sequence "a%u", 2, 15))> {
  let Size = 32;
}

def XTRF_BR : RegisterClass<"Xtensa", [xtbool], 8, (sequence "b_%u", 0, 15)> {
  let Size = 8;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_VEC : RegisterClass<"Xtensa", [xb_c32v, xb_vecN_4xc32v, xb_vec2Nx8, xb_vec2Nx8U, xb_vecN_2x16, xb_vecN_2x16U, xb_int16, xb_int16U, xb_vecNx16, xb_vecNx16U, xb_int256, xb_vecN_16x256, xb_int512, xb_vecN_32x512, xb_int128, xb_vecN_8x128, xb_vecN_2xf32, xb_vecN_2xf16, xb_vecNxf16, xtcomplexfloat, xb_vecN_4xcf32, xb_cf16, xb_vecN_2xcf16, xb_int8, xb_int8U, xb_vecNx8, xb_vecNx8U, xb_int32v, xb_int32Uv, xb_vecN_2x32v, xb_vecN_2x32Uv, xb_int64, xb_vecN_4x64, xb_bf16, xb_vecNxbf16, v128i8, v1i16, v64i16, v32f32, v32f16, v64f16, v1i8, v1i32, v32i32, v16i64], 1024, (sequence "v_%u", 0, 31)> {
  let Size = 1024;
}

def XTRF_VBOOL : RegisterClass<"Xtensa", [vboolN, vbool2N, vboolN_2, vbool1, vboolN_4, v64i1, v128i1, v32i1, v1i1, v16i1], 128, (sequence "vb_%u", 0, 15)> {
  let Size = 128;
}

def XTRF_VALIGN : RegisterClass<"Xtensa", [XTCT_valign], 1024, (sequence "u_%u", 0, 3)> {
  let Size = 1024;
}

def XTRF_WVEC : RegisterClass<"Xtensa", [xb_vecN_2x64w, xb_int32w, xb_vec2Nx16w, xb_vec2Nx16Uw, xb_vec2Nx32w, xb_vecN_2x64Uw, xb_vecN_2x128w, xb_int128w, xb_vecNxq1_30, xb_vecNxq9_30, xb_q1_30, xb_q9_30, xb_vecNx32, xb_vecNx32U, xb_vecNx64w, xb_int64w, v32i64], 1024, (sequence "wv_%u", 0, 7)> {
  let Size = 4096;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_CIRCB : RegisterClass<"Xtensa", [XTCT_circb], 64, (sequence "c_%u", 0, 3)> {
  let Size = 64;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_B32_PR : RegisterClass<"Xtensa", [xb_int32pr, xb_int64pr], 64, (sequence "pr_%u", 0, 15)> {
  let Size = 64;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_GVR : RegisterClass<"Xtensa", [xb_gsr], 1024, (sequence "gr_%u", 0, 7)> {
  let Size = 1024;
  let CopyCost = -1;
  let AllocationPriority = 2;
  let SpillCost = -1;
}

def XTRF_BR2 : RegisterClass<"Xtensa", [xtbool2], 8, (sequence "b2_%u", 0, 7)> {
  let Size = 8;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_BR4 : RegisterClass<"Xtensa", [xtbool4], 8, (sequence "b4_%u", 0, 3)> {
  let Size = 8;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_BR8 : RegisterClass<"Xtensa", [xtbool8], 8, (sequence "b8_%u", 0, 1)> {
  let Size = 8;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

def XTRF_BR16 : RegisterClass<"Xtensa", [xtbool16], 16, (sequence "b16_%u", 0, 0)> {
  let Size = 16;
  let AllocationPriority = 1;
  let SpillCost = 2;
}

//===--------------------------------------------------------------------===//
// TIE state register class definitions
//===--------------------------------------------------------------------===//

def DRAM0CFG_RegClass : RegisterClass<"Xtensa", [i32], 32, (add XTS_DRAM0CFG)> {
  let isAllocatable = 0;
}
def DRAM1CFG_RegClass : RegisterClass<"Xtensa", [i32], 32, (add XTS_DRAM1CFG)> {
  let isAllocatable = 0;
}
def PREFCTL_RegClass : RegisterClass<"Xtensa", [i32], 10, (add XTS_PREFCTL)> {
  let isAllocatable = 0;
}
def ROUNDMODE_RegClass : RegisterClass<"Xtensa", [i32], 2, (add XTS_ROUNDMODE)> {
  let isAllocatable = 0;
}
def STICKYFLAGS_RegClass : RegisterClass<"Xtensa", [i32], 5, (add XTS_STICKYFLAGS)> {
  let isAllocatable = 0;
}
def STICKYENABLE_RegClass : RegisterClass<"Xtensa", [i32], 5, (add XTS_STICKYENABLE)> {
  let isAllocatable = 0;
}
def IVP_FS0_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS0)> {
  let isAllocatable = 0;
}
def IVP_FS1_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS1)> {
  let isAllocatable = 0;
}
def IVP_FS2_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS2)> {
  let isAllocatable = 0;
}
def IVP_FS3_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS3)> {
  let isAllocatable = 0;
}
def IVP_FS4_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS4)> {
  let isAllocatable = 0;
}
def IVP_FS5_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS5)> {
  let isAllocatable = 0;
}
def IVP_FS6_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS6)> {
  let isAllocatable = 0;
}
def IVP_FS7_RegClass : RegisterClass<"Xtensa", [i32], 128, (add XTS_IVP_FS7)> {
  let isAllocatable = 0;
}
//===--------------------------------------------------------------------===//
// Interface classes register class definitions
//===--------------------------------------------------------------------===//


