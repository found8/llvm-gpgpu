//===--------------------------------------------------------------------===//
// Calling Convention for TIE registers
//===--------------------------------------------------------------------===//

,

  CCIfType<[xtbool], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_c32v], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_4xc32v], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vec2Nx8], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v128i8], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vec2Nx8U], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x16], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x16U], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v1i16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int16U], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v64i16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx16U], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int256], CCAssignToStackWithShadow<32, 32, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_16x256], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int512], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_32x512], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int128], CCAssignToStackWithShadow<16, 16, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_8x128], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2xf32], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v32f32], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2xf16], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v32f16], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNxf16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v64f16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xtcomplexfloat], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_4xcf32], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_cf16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2xcf16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int8], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v1i8], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int8U], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx8], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx8U], CCAssignToStackWithShadow<64, 64, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int32v], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v1i32], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int32Uv], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x32v], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v32i32], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x32Uv], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int64], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_4x64], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v16i64], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_bf16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNxbf16], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[vboolN], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v64i1], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[vbool2N], CCAssignToStackWithShadow<16, 16, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v128i1], CCAssignToStackWithShadow<16, 16, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[vboolN_2], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v32i1], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[vbool1], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v1i1], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[vboolN_4], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v16i1], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[XTCT_valign], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x64w], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[v32i64], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int32w], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vec2Nx16w], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vec2Nx16Uw], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vec2Nx32w], CCAssignToStackWithShadow<512, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x64Uw], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecN_2x128w], CCAssignToStackWithShadow<512, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int128w], CCAssignToStackWithShadow<16, 16, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNxq1_30], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNxq9_30], CCAssignToStackWithShadow<512, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_q1_30], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_q9_30], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx32], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx32U], CCAssignToStackWithShadow<256, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_vecNx64w], CCAssignToStackWithShadow<512, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int64w], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[XTCT_circb], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int32pr], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_int64pr], CCAssignToStackWithShadow<8, 8, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xb_gsr], CCAssignToStackWithShadow<128, 128, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xtbool2], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xtbool4], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xtbool8], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[xtbool16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>,

  CCIfType<[f16], CCAssignToStackWithShadow<4, 4, [a2, a3, a4, a5, a6, a7]>>