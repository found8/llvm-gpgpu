//===--------------------------------------------------------------------===//
// TIE type definitions
//
// def TieType : ValueType<BitWidth, MachineValueType::SimpleValueType>
//===--------------------------------------------------------------------===//
def xtbool : ValueType<8, 185>;
def xtbool2 : ValueType<8, 186>;
def xtbool4 : ValueType<8, 187>;
def xtbool8 : ValueType<8, 188>;
def xtbool16 : ValueType<16, 189>;
def XTCT_valign : ValueType<1024, 190>;
def vboolN : ValueType<64, 191>;
def vbool2N : ValueType<128, 192>;
def XTCT_circb : ValueType<64, 193>;
def xb_c32v : ValueType<64, 194>;
def xb_vecN_4xc32v : ValueType<1024, 195>;
def xb_vecN_2xc32v : ValueType<2048, 196>;
def xb_vec2Nx8 : ValueType<1024, 197>;
def xb_vec2Nx8U : ValueType<1024, 198>;
def xb_vecN_2x16 : ValueType<512, 199>;
def xb_vecN_2x16U : ValueType<512, 200>;
def vboolN_2 : ValueType<32, 201>;
def xb_vecN_2x64w : ValueType<2048, 202>;
def xb_int16 : ValueType<16, 203>;
def xb_int16U : ValueType<16, 204>;
def xb_vecNx16 : ValueType<1024, 205>;
def xb_vecNx16U : ValueType<1024, 206>;
def xb_int32w : ValueType<32, 207>;
def xb_vec2Nx16w : ValueType<2048, 208>;
def xb_vec2Nx16Uw : ValueType<2048, 209>;
def xb_vec2Nx32w : ValueType<4096, 210>;
def xb_vecN_2x64Uw : ValueType<2048, 211>;
def xb_vecN_2x128w : ValueType<4096, 212>;
def xb_int128w : ValueType<128, 213>;
def xb_int256 : ValueType<256, 214>;
def xb_vecN_16x256 : ValueType<1024, 215>;
def xb_int512 : ValueType<512, 216>;
def xb_vecN_32x512 : ValueType<1024, 217>;
def xb_vecNxq1_30 : ValueType<2048, 218>;
def xb_vecNxq9_30 : ValueType<4096, 219>;
def xb_q1_30 : ValueType<32, 220>;
def xb_q9_30 : ValueType<64, 221>;
def xb_vecNx32 : ValueType<2048, 222>;
def xb_vecNx32U : ValueType<2048, 223>;
def xb_vecNx64w : ValueType<4096, 224>;
def xb_int64w : ValueType<64, 225>;
def xb_int128 : ValueType<128, 226>;
def xb_vecN_8x128 : ValueType<1024, 227>;
def xb_vecN_2xf32 : ValueType<1024, 228>;
def xb_vecN_2xf16 : ValueType<512, 229>;
def xb_vecNxf16 : ValueType<1024, 230>;
def xtcomplexfloat : ValueType<64, 231>;
def xb_vecN_4xcf32 : ValueType<1024, 232>;
def xb_vecN_2xcf32 : ValueType<2048, 233>;
def xb_cf16 : ValueType<32, 234>;
def xb_vecN_2xcf16 : ValueType<1024, 235>;
def xb_vecNxcf16 : ValueType<2048, 236>;
def vbool1 : ValueType<8, 237>;
def xb_int8 : ValueType<8, 238>;
def xb_int8U : ValueType<8, 239>;
def xb_vecNx8 : ValueType<512, 240>;
def xb_vecNx8U : ValueType<512, 241>;
def xb_int32v : ValueType<32, 242>;
def xb_int32Uv : ValueType<32, 243>;
def xb_vecN_2x32v : ValueType<1024, 244>;
def xb_vecN_2x32Uv : ValueType<1024, 245>;
def vboolN_4 : ValueType<16, 246>;
def xb_int64 : ValueType<64, 247>;
def xb_vecN_4x64 : ValueType<1024, 248>;
def xb_bf16 : ValueType<16, 249>;
def xb_vecNxbf16 : ValueType<1024, 250>;
def xb_int32pr : ValueType<32, 251>;
def xb_int64pr : ValueType<64, 252>;
def xb_gsr : ValueType<1024, 253>;

//===--------------------------------------------------------------------===//
// TIE types definitions used by intrinsics
//===--------------------------------------------------------------------===//
def llvm_xtbool_ty : LLVMType<xtbool>;
def llvm_ptr_xtbool_ty : LLVMAnyPointerType<llvm_xtbool_ty>;

def llvm_xtbool2_ty : LLVMType<xtbool2>;
def llvm_ptr_xtbool2_ty : LLVMAnyPointerType<llvm_xtbool2_ty>;

def llvm_xtbool4_ty : LLVMType<xtbool4>;
def llvm_ptr_xtbool4_ty : LLVMAnyPointerType<llvm_xtbool4_ty>;

def llvm_xtbool8_ty : LLVMType<xtbool8>;
def llvm_ptr_xtbool8_ty : LLVMAnyPointerType<llvm_xtbool8_ty>;

def llvm_xtbool16_ty : LLVMType<xtbool16>;
def llvm_ptr_xtbool16_ty : LLVMAnyPointerType<llvm_xtbool16_ty>;

def llvm_XTCT_valign_ty : LLVMType<XTCT_valign>;
def llvm_ptr_XTCT_valign_ty : LLVMAnyPointerType<llvm_XTCT_valign_ty>;

def llvm_vboolN_ty : LLVMType<vboolN>;
def llvm_ptr_vboolN_ty : LLVMAnyPointerType<llvm_vboolN_ty>;

def llvm_vbool2N_ty : LLVMType<vbool2N>;
def llvm_ptr_vbool2N_ty : LLVMAnyPointerType<llvm_vbool2N_ty>;

def llvm_XTCT_circb_ty : LLVMType<XTCT_circb>;
def llvm_ptr_XTCT_circb_ty : LLVMAnyPointerType<llvm_XTCT_circb_ty>;

def llvm_xb_c32v_ty : LLVMType<xb_c32v>;
def llvm_ptr_xb_c32v_ty : LLVMAnyPointerType<llvm_xb_c32v_ty>;

def llvm_xb_vecN_4xc32v_ty : LLVMType<xb_vecN_4xc32v>;
def llvm_ptr_xb_vecN_4xc32v_ty : LLVMAnyPointerType<llvm_xb_vecN_4xc32v_ty>;

def llvm_xb_vecN_2xc32v_ty : LLVMType<xb_vecN_2xc32v>;
def llvm_ptr_xb_vecN_2xc32v_ty : LLVMAnyPointerType<llvm_xb_vecN_2xc32v_ty>;

def llvm_xb_vec2Nx8_ty : LLVMType<xb_vec2Nx8>;
def llvm_ptr_xb_vec2Nx8_ty : LLVMAnyPointerType<llvm_xb_vec2Nx8_ty>;

def llvm_xb_vec2Nx8U_ty : LLVMType<xb_vec2Nx8U>;
def llvm_ptr_xb_vec2Nx8U_ty : LLVMAnyPointerType<llvm_xb_vec2Nx8U_ty>;

def llvm_xb_vecN_2x16_ty : LLVMType<xb_vecN_2x16>;
def llvm_ptr_xb_vecN_2x16_ty : LLVMAnyPointerType<llvm_xb_vecN_2x16_ty>;

def llvm_xb_vecN_2x16U_ty : LLVMType<xb_vecN_2x16U>;
def llvm_ptr_xb_vecN_2x16U_ty : LLVMAnyPointerType<llvm_xb_vecN_2x16U_ty>;

def llvm_vboolN_2_ty : LLVMType<vboolN_2>;
def llvm_ptr_vboolN_2_ty : LLVMAnyPointerType<llvm_vboolN_2_ty>;

def llvm_xb_vecN_2x64w_ty : LLVMType<xb_vecN_2x64w>;
def llvm_ptr_xb_vecN_2x64w_ty : LLVMAnyPointerType<llvm_xb_vecN_2x64w_ty>;

def llvm_xb_int16_ty : LLVMType<xb_int16>;
def llvm_ptr_xb_int16_ty : LLVMAnyPointerType<llvm_xb_int16_ty>;

def llvm_xb_int16U_ty : LLVMType<xb_int16U>;
def llvm_ptr_xb_int16U_ty : LLVMAnyPointerType<llvm_xb_int16U_ty>;

def llvm_xb_vecNx16_ty : LLVMType<xb_vecNx16>;
def llvm_ptr_xb_vecNx16_ty : LLVMAnyPointerType<llvm_xb_vecNx16_ty>;

def llvm_xb_vecNx16U_ty : LLVMType<xb_vecNx16U>;
def llvm_ptr_xb_vecNx16U_ty : LLVMAnyPointerType<llvm_xb_vecNx16U_ty>;

def llvm_xb_int32w_ty : LLVMType<xb_int32w>;
def llvm_ptr_xb_int32w_ty : LLVMAnyPointerType<llvm_xb_int32w_ty>;

def llvm_xb_vec2Nx16w_ty : LLVMType<xb_vec2Nx16w>;
def llvm_ptr_xb_vec2Nx16w_ty : LLVMAnyPointerType<llvm_xb_vec2Nx16w_ty>;

def llvm_xb_vec2Nx16Uw_ty : LLVMType<xb_vec2Nx16Uw>;
def llvm_ptr_xb_vec2Nx16Uw_ty : LLVMAnyPointerType<llvm_xb_vec2Nx16Uw_ty>;

def llvm_xb_vec2Nx32w_ty : LLVMType<xb_vec2Nx32w>;
def llvm_ptr_xb_vec2Nx32w_ty : LLVMAnyPointerType<llvm_xb_vec2Nx32w_ty>;

def llvm_xb_vecN_2x64Uw_ty : LLVMType<xb_vecN_2x64Uw>;
def llvm_ptr_xb_vecN_2x64Uw_ty : LLVMAnyPointerType<llvm_xb_vecN_2x64Uw_ty>;

def llvm_xb_vecN_2x128w_ty : LLVMType<xb_vecN_2x128w>;
def llvm_ptr_xb_vecN_2x128w_ty : LLVMAnyPointerType<llvm_xb_vecN_2x128w_ty>;

def llvm_xb_int128w_ty : LLVMType<xb_int128w>;
def llvm_ptr_xb_int128w_ty : LLVMAnyPointerType<llvm_xb_int128w_ty>;

def llvm_xb_int256_ty : LLVMType<xb_int256>;
def llvm_ptr_xb_int256_ty : LLVMAnyPointerType<llvm_xb_int256_ty>;

def llvm_xb_vecN_16x256_ty : LLVMType<xb_vecN_16x256>;
def llvm_ptr_xb_vecN_16x256_ty : LLVMAnyPointerType<llvm_xb_vecN_16x256_ty>;

def llvm_xb_int512_ty : LLVMType<xb_int512>;
def llvm_ptr_xb_int512_ty : LLVMAnyPointerType<llvm_xb_int512_ty>;

def llvm_xb_vecN_32x512_ty : LLVMType<xb_vecN_32x512>;
def llvm_ptr_xb_vecN_32x512_ty : LLVMAnyPointerType<llvm_xb_vecN_32x512_ty>;

def llvm_xb_vecNxq1_30_ty : LLVMType<xb_vecNxq1_30>;
def llvm_ptr_xb_vecNxq1_30_ty : LLVMAnyPointerType<llvm_xb_vecNxq1_30_ty>;

def llvm_xb_vecNxq9_30_ty : LLVMType<xb_vecNxq9_30>;
def llvm_ptr_xb_vecNxq9_30_ty : LLVMAnyPointerType<llvm_xb_vecNxq9_30_ty>;

def llvm_xb_q1_30_ty : LLVMType<xb_q1_30>;
def llvm_ptr_xb_q1_30_ty : LLVMAnyPointerType<llvm_xb_q1_30_ty>;

def llvm_xb_q9_30_ty : LLVMType<xb_q9_30>;
def llvm_ptr_xb_q9_30_ty : LLVMAnyPointerType<llvm_xb_q9_30_ty>;

def llvm_xb_vecNx32_ty : LLVMType<xb_vecNx32>;
def llvm_ptr_xb_vecNx32_ty : LLVMAnyPointerType<llvm_xb_vecNx32_ty>;

def llvm_xb_vecNx32U_ty : LLVMType<xb_vecNx32U>;
def llvm_ptr_xb_vecNx32U_ty : LLVMAnyPointerType<llvm_xb_vecNx32U_ty>;

def llvm_xb_vecNx64w_ty : LLVMType<xb_vecNx64w>;
def llvm_ptr_xb_vecNx64w_ty : LLVMAnyPointerType<llvm_xb_vecNx64w_ty>;

def llvm_xb_int64w_ty : LLVMType<xb_int64w>;
def llvm_ptr_xb_int64w_ty : LLVMAnyPointerType<llvm_xb_int64w_ty>;

def llvm_xb_int128_ty : LLVMType<xb_int128>;
def llvm_ptr_xb_int128_ty : LLVMAnyPointerType<llvm_xb_int128_ty>;

def llvm_xb_vecN_8x128_ty : LLVMType<xb_vecN_8x128>;
def llvm_ptr_xb_vecN_8x128_ty : LLVMAnyPointerType<llvm_xb_vecN_8x128_ty>;

def llvm_xb_vecN_2xf32_ty : LLVMType<xb_vecN_2xf32>;
def llvm_ptr_xb_vecN_2xf32_ty : LLVMAnyPointerType<llvm_xb_vecN_2xf32_ty>;

def llvm_xb_vecN_2xf16_ty : LLVMType<xb_vecN_2xf16>;
def llvm_ptr_xb_vecN_2xf16_ty : LLVMAnyPointerType<llvm_xb_vecN_2xf16_ty>;

def llvm_xb_vecNxf16_ty : LLVMType<xb_vecNxf16>;
def llvm_ptr_xb_vecNxf16_ty : LLVMAnyPointerType<llvm_xb_vecNxf16_ty>;

def llvm_xtcomplexfloat_ty : LLVMType<xtcomplexfloat>;
def llvm_ptr_xtcomplexfloat_ty : LLVMAnyPointerType<llvm_xtcomplexfloat_ty>;

def llvm_xb_vecN_4xcf32_ty : LLVMType<xb_vecN_4xcf32>;
def llvm_ptr_xb_vecN_4xcf32_ty : LLVMAnyPointerType<llvm_xb_vecN_4xcf32_ty>;

def llvm_xb_vecN_2xcf32_ty : LLVMType<xb_vecN_2xcf32>;
def llvm_ptr_xb_vecN_2xcf32_ty : LLVMAnyPointerType<llvm_xb_vecN_2xcf32_ty>;

def llvm_xb_cf16_ty : LLVMType<xb_cf16>;
def llvm_ptr_xb_cf16_ty : LLVMAnyPointerType<llvm_xb_cf16_ty>;

def llvm_xb_vecN_2xcf16_ty : LLVMType<xb_vecN_2xcf16>;
def llvm_ptr_xb_vecN_2xcf16_ty : LLVMAnyPointerType<llvm_xb_vecN_2xcf16_ty>;

def llvm_xb_vecNxcf16_ty : LLVMType<xb_vecNxcf16>;
def llvm_ptr_xb_vecNxcf16_ty : LLVMAnyPointerType<llvm_xb_vecNxcf16_ty>;

def llvm_vbool1_ty : LLVMType<vbool1>;
def llvm_ptr_vbool1_ty : LLVMAnyPointerType<llvm_vbool1_ty>;

def llvm_xb_int8_ty : LLVMType<xb_int8>;
def llvm_ptr_xb_int8_ty : LLVMAnyPointerType<llvm_xb_int8_ty>;

def llvm_xb_int8U_ty : LLVMType<xb_int8U>;
def llvm_ptr_xb_int8U_ty : LLVMAnyPointerType<llvm_xb_int8U_ty>;

def llvm_xb_vecNx8_ty : LLVMType<xb_vecNx8>;
def llvm_ptr_xb_vecNx8_ty : LLVMAnyPointerType<llvm_xb_vecNx8_ty>;

def llvm_xb_vecNx8U_ty : LLVMType<xb_vecNx8U>;
def llvm_ptr_xb_vecNx8U_ty : LLVMAnyPointerType<llvm_xb_vecNx8U_ty>;

def llvm_xb_int32v_ty : LLVMType<xb_int32v>;
def llvm_ptr_xb_int32v_ty : LLVMAnyPointerType<llvm_xb_int32v_ty>;

def llvm_xb_int32Uv_ty : LLVMType<xb_int32Uv>;
def llvm_ptr_xb_int32Uv_ty : LLVMAnyPointerType<llvm_xb_int32Uv_ty>;

def llvm_xb_vecN_2x32v_ty : LLVMType<xb_vecN_2x32v>;
def llvm_ptr_xb_vecN_2x32v_ty : LLVMAnyPointerType<llvm_xb_vecN_2x32v_ty>;

def llvm_xb_vecN_2x32Uv_ty : LLVMType<xb_vecN_2x32Uv>;
def llvm_ptr_xb_vecN_2x32Uv_ty : LLVMAnyPointerType<llvm_xb_vecN_2x32Uv_ty>;

def llvm_vboolN_4_ty : LLVMType<vboolN_4>;
def llvm_ptr_vboolN_4_ty : LLVMAnyPointerType<llvm_vboolN_4_ty>;

def llvm_xb_int64_ty : LLVMType<xb_int64>;
def llvm_ptr_xb_int64_ty : LLVMAnyPointerType<llvm_xb_int64_ty>;

def llvm_xb_vecN_4x64_ty : LLVMType<xb_vecN_4x64>;
def llvm_ptr_xb_vecN_4x64_ty : LLVMAnyPointerType<llvm_xb_vecN_4x64_ty>;

def llvm_xb_bf16_ty : LLVMType<xb_bf16>;
def llvm_ptr_xb_bf16_ty : LLVMAnyPointerType<llvm_xb_bf16_ty>;

def llvm_xb_vecNxbf16_ty : LLVMType<xb_vecNxbf16>;
def llvm_ptr_xb_vecNxbf16_ty : LLVMAnyPointerType<llvm_xb_vecNxbf16_ty>;

def llvm_xb_int32pr_ty : LLVMType<xb_int32pr>;
def llvm_ptr_xb_int32pr_ty : LLVMAnyPointerType<llvm_xb_int32pr_ty>;

def llvm_xb_int64pr_ty : LLVMType<xb_int64pr>;
def llvm_ptr_xb_int64pr_ty : LLVMAnyPointerType<llvm_xb_int64pr_ty>;

def llvm_xb_gsr_ty : LLVMType<xb_gsr>;
def llvm_ptr_xb_gsr_ty : LLVMAnyPointerType<llvm_xb_gsr_ty>;


//===--------------------------------------------------------------------===//
// TIE type description
// 
// def CustomTypeName : CustomType<TIE type name, Alignment, Id, ValueType, RegValueType, NumRegs>
//===--------------------------------------------------------------------===//
def XTCT_xtbool : CustomType<"_TIE_xtbool", 8, 0, xtbool, xtbool, 1>;
def XTCT_xtbool2 : CustomType<"_TIE_xtbool2", 8, 1, xtbool2, xtbool2, 1>;
def XTCT_xtbool4 : CustomType<"_TIE_xtbool4", 8, 2, xtbool4, xtbool4, 1>;
def XTCT_xtbool8 : CustomType<"_TIE_xtbool8", 8, 3, xtbool8, xtbool8, 1>;
def XTCT_xtbool16 : CustomType<"_TIE_xtbool16", 16, 4, xtbool16, xtbool16, 1>;
def XTCT_XTCT_valign : CustomType<"_TIE_xt_ivp64_valign", 1024, 5, XTCT_valign, XTCT_valign, 1>;
def XTCT_vboolN : CustomType<"_TIE_xt_ivp64_vboolN", 64, 6, vboolN, vboolN, 1>;
def XTCT_vbool2N : CustomType<"_TIE_xt_ivp64_vbool2N", 128, 7, vbool2N, vbool2N, 1>;
def XTCT_XTCT_circb : CustomType<"_TIE_xt_ivp64_circb", 64, 8, XTCT_circb, XTCT_circb, 1>;
def XTCT_xb_c32v : CustomType<"_TIE_xt_ivp64_xb_c32v", 64, 9, xb_c32v, xb_c32v, 1>;
def XTCT_xb_vecN_4xc32v : CustomType<"_TIE_xt_ivp64_xb_vecN_4xc32v", 1024, 10, xb_vecN_4xc32v, xb_vecN_4xc32v, 1>;
def XTCT_xb_vecN_2xc32v : CustomType<"_TIE_xt_ivp64_xb_vecN_2xc32v", 1024, 11, xb_vecN_2xc32v, xb_vecN_4xc32v, 2>;
def XTCT_xb_vec2Nx8 : CustomType<"_TIE_xt_ivp64_xb_vec2Nx8", 1024, 12, xb_vec2Nx8, xb_vec2Nx8, 1>;
def XTCT_xb_vec2Nx8U : CustomType<"_TIE_xt_ivp64_xb_vec2Nx8U", 1024, 13, xb_vec2Nx8U, xb_vec2Nx8U, 1>;
def XTCT_xb_vecN_2x16 : CustomType<"_TIE_xt_ivp64_xb_vecN_2x16", 512, 14, xb_vecN_2x16, xb_vecN_2x16, 1>;
def XTCT_xb_vecN_2x16U : CustomType<"_TIE_xt_ivp64_xb_vecN_2x16U", 512, 15, xb_vecN_2x16U, xb_vecN_2x16U, 1>;
def XTCT_vboolN_2 : CustomType<"_TIE_xt_ivp64_vboolN_2", 32, 16, vboolN_2, vboolN_2, 1>;
def XTCT_xb_vecN_2x64w : CustomType<"_TIE_xt_ivp64_xb_vecN_2x64w", 1024, 17, xb_vecN_2x64w, xb_vecN_2x64w, 1>;
def XTCT_xb_int16 : CustomType<"_TIE_xt_ivp64_xb_int16", 16, 18, xb_int16, xb_int16, 1>;
def XTCT_xb_int16U : CustomType<"_TIE_xt_ivp64_xb_int16U", 16, 19, xb_int16U, xb_int16U, 1>;
def XTCT_xb_vecNx16 : CustomType<"_TIE_xt_ivp64_xb_vecNx16", 1024, 20, xb_vecNx16, xb_vecNx16, 1>;
def XTCT_xb_vecNx16U : CustomType<"_TIE_xt_ivp64_xb_vecNx16U", 1024, 21, xb_vecNx16U, xb_vecNx16U, 1>;
def XTCT_xb_int32w : CustomType<"_TIE_xt_ivp64_xb_int32w", 32, 22, xb_int32w, xb_int32w, 1>;
def XTCT_xb_vec2Nx16w : CustomType<"_TIE_xt_ivp64_xb_vec2Nx16w", 1024, 23, xb_vec2Nx16w, xb_vec2Nx16w, 1>;
def XTCT_xb_vec2Nx16Uw : CustomType<"_TIE_xt_ivp64_xb_vec2Nx16Uw", 1024, 24, xb_vec2Nx16Uw, xb_vec2Nx16Uw, 1>;
def XTCT_xb_vec2Nx32w : CustomType<"_TIE_xt_ivp64_xb_vec2Nx32w", 1024, 25, xb_vec2Nx32w, xb_vec2Nx32w, 1>;
def XTCT_xb_vecN_2x64Uw : CustomType<"_TIE_xt_ivp64_xb_vecN_2x64Uw", 1024, 26, xb_vecN_2x64Uw, xb_vecN_2x64Uw, 1>;
def XTCT_xb_vecN_2x128w : CustomType<"_TIE_xt_ivp64_xb_vecN_2x128w", 1024, 27, xb_vecN_2x128w, xb_vecN_2x128w, 1>;
def XTCT_xb_int128w : CustomType<"_TIE_xt_ivp64_xb_int128w", 128, 28, xb_int128w, xb_int128w, 1>;
def XTCT_xb_int256 : CustomType<"_TIE_xt_ivp64_xb_int256", 256, 29, xb_int256, xb_int256, 1>;
def XTCT_xb_vecN_16x256 : CustomType<"_TIE_xt_ivp64_xb_vecN_16x256", 1024, 30, xb_vecN_16x256, xb_vecN_16x256, 1>;
def XTCT_xb_int512 : CustomType<"_TIE_xt_ivp64_xb_int512", 512, 31, xb_int512, xb_int512, 1>;
def XTCT_xb_vecN_32x512 : CustomType<"_TIE_xt_ivp64_xb_vecN_32x512", 1024, 32, xb_vecN_32x512, xb_vecN_32x512, 1>;
def XTCT_xb_vecNxq1_30 : CustomType<"_TIE_xt_ivp64_xb_vecNxq1_30", 1024, 33, xb_vecNxq1_30, xb_vecNxq1_30, 1>;
def XTCT_xb_vecNxq9_30 : CustomType<"_TIE_xt_ivp64_xb_vecNxq9_30", 1024, 34, xb_vecNxq9_30, xb_vecNxq9_30, 1>;
def XTCT_xb_q1_30 : CustomType<"_TIE_xt_ivp64_xb_q1_30", 32, 35, xb_q1_30, xb_q1_30, 1>;
def XTCT_xb_q9_30 : CustomType<"_TIE_xt_ivp64_xb_q9_30", 64, 36, xb_q9_30, xb_q9_30, 1>;
def XTCT_xb_vecNx32 : CustomType<"_TIE_xt_ivp64_xb_vecNx32", 1024, 37, xb_vecNx32, xb_vecNx32, 1>;
def XTCT_xb_vecNx32U : CustomType<"_TIE_xt_ivp64_xb_vecNx32U", 1024, 38, xb_vecNx32U, xb_vecNx32U, 1>;
def XTCT_xb_vecNx64w : CustomType<"_TIE_xt_ivp64_xb_vecNx64w", 1024, 39, xb_vecNx64w, xb_vecNx64w, 1>;
def XTCT_xb_int64w : CustomType<"_TIE_xt_ivp64_xb_int64w", 64, 40, xb_int64w, xb_int64w, 1>;
def XTCT_xb_int128 : CustomType<"_TIE_xt_ivp64_xb_int128", 128, 41, xb_int128, xb_int128, 1>;
def XTCT_xb_vecN_8x128 : CustomType<"_TIE_xt_ivp64_xb_vecN_8x128", 1024, 42, xb_vecN_8x128, xb_vecN_8x128, 1>;
def XTCT_xb_vecN_2xf32 : CustomType<"_TIE_xt_ivp64_xb_vecN_2xf32", 1024, 43, xb_vecN_2xf32, xb_vecN_2xf32, 1>;
def XTCT_xb_vecN_2xf16 : CustomType<"_TIE_xt_ivp64_xb_vecN_2xf16", 512, 44, xb_vecN_2xf16, xb_vecN_2xf16, 1>;
def XTCT_xb_vecNxf16 : CustomType<"_TIE_xt_ivp64_xb_vecNxf16", 1024, 45, xb_vecNxf16, xb_vecNxf16, 1>;
def XTCT_xtcomplexfloat : CustomType<"_TIE_VectraFP_xtcomplexfloat", 64, 46, xtcomplexfloat, xtcomplexfloat, 1>;
def XTCT_xb_vecN_4xcf32 : CustomType<"_TIE_xt_ivp64_xb_vecN_4xcf32", 1024, 47, xb_vecN_4xcf32, xb_vecN_4xcf32, 1>;
def XTCT_xb_vecN_2xcf32 : CustomType<"_TIE_xt_ivp64_xb_vecN_2xcf32", 1024, 48, xb_vecN_2xcf32, xb_vecN_4xcf32, 2>;
def XTCT_xb_cf16 : CustomType<"_TIE_VectraFP_xb_cf16", 32, 49, xb_cf16, xb_cf16, 1>;
def XTCT_xb_vecN_2xcf16 : CustomType<"_TIE_xt_ivp64_xb_vecN_2xcf16", 1024, 50, xb_vecN_2xcf16, xb_vecN_2xcf16, 1>;
def XTCT_xb_vecNxcf16 : CustomType<"_TIE_xt_ivp64_xb_vecNxcf16", 1024, 51, xb_vecNxcf16, xb_vecN_2xcf16, 2>;
def XTCT_vbool1 : CustomType<"_TIE_xt_ivp64_vbool1", 8, 52, vbool1, vbool1, 1>;
def XTCT_xb_int8 : CustomType<"_TIE_xt_ivp64_xb_int8", 8, 53, xb_int8, xb_int8, 1>;
def XTCT_xb_int8U : CustomType<"_TIE_xt_ivp64_xb_int8U", 8, 54, xb_int8U, xb_int8U, 1>;
def XTCT_xb_vecNx8 : CustomType<"_TIE_xt_ivp64_xb_vecNx8", 512, 55, xb_vecNx8, xb_vecNx8, 1>;
def XTCT_xb_vecNx8U : CustomType<"_TIE_xt_ivp64_xb_vecNx8U", 512, 56, xb_vecNx8U, xb_vecNx8U, 1>;
def XTCT_xb_int32v : CustomType<"_TIE_xt_ivp64_xb_int32v", 32, 57, xb_int32v, xb_int32v, 1>;
def XTCT_xb_int32Uv : CustomType<"_TIE_xt_ivp64_xb_int32Uv", 32, 58, xb_int32Uv, xb_int32Uv, 1>;
def XTCT_xb_vecN_2x32v : CustomType<"_TIE_xt_ivp64_xb_vecN_2x32v", 1024, 59, xb_vecN_2x32v, xb_vecN_2x32v, 1>;
def XTCT_xb_vecN_2x32Uv : CustomType<"_TIE_xt_ivp64_xb_vecN_2x32Uv", 1024, 60, xb_vecN_2x32Uv, xb_vecN_2x32Uv, 1>;
def XTCT_vboolN_4 : CustomType<"_TIE_xt_ivp64_vboolN_4", 16, 61, vboolN_4, vboolN_4, 1>;
def XTCT_xb_int64 : CustomType<"_TIE_xt_ivp64_xb_int64", 64, 62, xb_int64, xb_int64, 1>;
def XTCT_xb_vecN_4x64 : CustomType<"_TIE_xt_ivp64_xb_vecN_4x64", 1024, 63, xb_vecN_4x64, xb_vecN_4x64, 1>;
def XTCT_xb_bf16 : CustomType<"_TIE_VectraFP_xb_bf16", 16, 64, xb_bf16, xb_bf16, 1>;
def XTCT_xb_vecNxbf16 : CustomType<"_TIE_xt_ivp64_xb_vecNxbf16", 1024, 65, xb_vecNxbf16, xb_vecNxbf16, 1>;
def XTCT_xb_int32pr : CustomType<"_TIE_xt_ivp64_xb_int32pr", 32, 66, xb_int32pr, xb_int32pr, 1>;
def XTCT_xb_int64pr : CustomType<"_TIE_xt_ivp64_xb_int64pr", 64, 67, xb_int64pr, xb_int64pr, 1>;
def XTCT_xb_gsr : CustomType<"_TIE_xt_ivp64_xb_gsr", 1024, 68, xb_gsr, xb_gsr, 1>;
