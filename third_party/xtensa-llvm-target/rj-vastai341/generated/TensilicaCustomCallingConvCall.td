//===--------------------------------------------------------------------===//
// Calling Convention for TIE registers
//===--------------------------------------------------------------------===//

,

  CCIfType<[xtbool], CCAssignToReg<[b_0,b_1,b_2,b_3,b_4,b_5,b_6,b_7,b_8,b_9,b_10,b_11,b_12,b_13,b_14,b_15]>>,
  CCIfType<[xtbool], CCAssignToStack<4, 4>>,

  CCIfType<[xb_c32v], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_c32v], CCAssignToStack<8, 8>>,

  CCIfType<[xb_vecN_4xc32v], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_4xc32v], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vec2Nx8], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vec2Nx8], CCAssignToStack<128, 128>>,

  CCIfType<[v128i8], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v128i8], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vec2Nx8U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vec2Nx8U], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecN_2x16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2x16], CCAssignToStack<64, 64>>,

  CCIfType<[xb_vecN_2x16U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2x16U], CCAssignToStack<64, 64>>,

  CCIfType<[xb_int16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int16], CCAssignToStack<4, 4>>,

  CCIfType<[v1i16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v1i16], CCAssignToStack<4, 4>>,

  CCIfType<[xb_int16U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int16U], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vecNx16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNx16], CCAssignToStack<128, 128>>,

  CCIfType<[v64i16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v64i16], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecNx16U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNx16U], CCAssignToStack<128, 128>>,

  CCIfType<[xb_int256], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int256], CCAssignToStack<32, 32>>,

  CCIfType<[xb_vecN_16x256], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_16x256], CCAssignToStack<128, 128>>,

  CCIfType<[xb_int512], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int512], CCAssignToStack<64, 64>>,

  CCIfType<[xb_vecN_32x512], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_32x512], CCAssignToStack<128, 128>>,

  CCIfType<[xb_int128], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int128], CCAssignToStack<16, 16>>,

  CCIfType<[xb_vecN_8x128], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_8x128], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecN_2xf32], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2xf32], CCAssignToStack<128, 128>>,

  CCIfType<[v32f32], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v32f32], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecN_2xf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2xf16], CCAssignToStack<64, 64>>,

  CCIfType<[v32f16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v32f16], CCAssignToStack<64, 64>>,

  CCIfType<[xb_vecNxf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNxf16], CCAssignToStack<128, 128>>,

  CCIfType<[v64f16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v64f16], CCAssignToStack<128, 128>>,

  CCIfType<[xtcomplexfloat], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xtcomplexfloat], CCAssignToStack<8, 8>>,

  CCIfType<[xb_vecN_4xcf32], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_4xcf32], CCAssignToStack<128, 128>>,

  CCIfType<[xb_cf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_cf16], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vecN_2xcf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2xcf16], CCAssignToStack<128, 128>>,

  CCIfType<[xb_int8], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int8], CCAssignToStack<4, 4>>,

  CCIfType<[v1i8], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v1i8], CCAssignToStack<4, 4>>,

  CCIfType<[xb_int8U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int8U], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vecNx8], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNx8], CCAssignToStack<64, 64>>,

  CCIfType<[xb_vecNx8U], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNx8U], CCAssignToStack<64, 64>>,

  CCIfType<[xb_int32v], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int32v], CCAssignToStack<4, 4>>,

  CCIfType<[v1i32], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v1i32], CCAssignToStack<4, 4>>,

  CCIfType<[xb_int32Uv], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int32Uv], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vecN_2x32v], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2x32v], CCAssignToStack<128, 128>>,

  CCIfType<[v32i32], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v32i32], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecN_2x32Uv], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_2x32Uv], CCAssignToStack<128, 128>>,

  CCIfType<[xb_int64], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_int64], CCAssignToStack<8, 8>>,

  CCIfType<[xb_vecN_4x64], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecN_4x64], CCAssignToStack<128, 128>>,

  CCIfType<[v16i64], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[v16i64], CCAssignToStack<128, 128>>,

  CCIfType<[xb_bf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_bf16], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vecNxbf16], CCAssignToReg<[v_0,v_1,v_2,v_3,v_4,v_5,v_6,v_7,v_8,v_9,v_10,v_11,v_12,v_13,v_14,v_15,v_16,v_17,v_18,v_19,v_20,v_21,v_22,v_23,v_24,v_25,v_26,v_27,v_28,v_29,v_30,v_31]>>,
  CCIfType<[xb_vecNxbf16], CCAssignToStack<128, 128>>,

  CCIfType<[vboolN], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[vboolN], CCAssignToStack<8, 8>>,

  CCIfType<[v64i1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[v64i1], CCAssignToStack<8, 8>>,

  CCIfType<[vbool2N], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[vbool2N], CCAssignToStack<16, 16>>,

  CCIfType<[v128i1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[v128i1], CCAssignToStack<16, 16>>,

  CCIfType<[vboolN_2], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[vboolN_2], CCAssignToStack<4, 4>>,

  CCIfType<[v32i1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[v32i1], CCAssignToStack<4, 4>>,

  CCIfType<[vbool1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[vbool1], CCAssignToStack<4, 4>>,

  CCIfType<[v1i1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[v1i1], CCAssignToStack<4, 4>>,

  CCIfType<[vboolN_4], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[vboolN_4], CCAssignToStack<4, 4>>,

  CCIfType<[v16i1], CCAssignToReg<[vb_0,vb_1,vb_2,vb_3,vb_4,vb_5,vb_6,vb_7,vb_8,vb_9,vb_10,vb_11,vb_12,vb_13,vb_14,vb_15]>>,
  CCIfType<[v16i1], CCAssignToStack<4, 4>>,

  CCIfType<[XTCT_valign], CCAssignToReg<[u_0,u_1,u_2,u_3]>>,
  CCIfType<[XTCT_valign], CCAssignToStack<128, 128>>,

  CCIfType<[xb_vecN_2x64w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecN_2x64w], CCAssignToStack<256, 128>>,

  CCIfType<[v32i64], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[v32i64], CCAssignToStack<256, 128>>,

  CCIfType<[xb_int32w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_int32w], CCAssignToStack<4, 4>>,

  CCIfType<[xb_vec2Nx16w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vec2Nx16w], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vec2Nx16Uw], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vec2Nx16Uw], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vec2Nx32w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vec2Nx32w], CCAssignToStack<512, 128>>,

  CCIfType<[xb_vecN_2x64Uw], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecN_2x64Uw], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vecN_2x128w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecN_2x128w], CCAssignToStack<512, 128>>,

  CCIfType<[xb_int128w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_int128w], CCAssignToStack<16, 16>>,

  CCIfType<[xb_vecNxq1_30], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecNxq1_30], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vecNxq9_30], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecNxq9_30], CCAssignToStack<512, 128>>,

  CCIfType<[xb_q1_30], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_q1_30], CCAssignToStack<4, 4>>,

  CCIfType<[xb_q9_30], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_q9_30], CCAssignToStack<8, 8>>,

  CCIfType<[xb_vecNx32], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecNx32], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vecNx32U], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecNx32U], CCAssignToStack<256, 128>>,

  CCIfType<[xb_vecNx64w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_vecNx64w], CCAssignToStack<512, 128>>,

  CCIfType<[xb_int64w], CCAssignToReg<[wv_0,wv_1,wv_2,wv_3,wv_4,wv_5,wv_6,wv_7]>>,
  CCIfType<[xb_int64w], CCAssignToStack<8, 8>>,

  CCIfType<[XTCT_circb], CCAssignToReg<[c_0,c_1,c_2,c_3]>>,
  CCIfType<[XTCT_circb], CCAssignToStack<8, 8>>,

  CCIfType<[xb_int32pr], CCAssignToReg<[pr_0,pr_1,pr_2,pr_3,pr_4,pr_5,pr_6,pr_7,pr_8,pr_9,pr_10,pr_11,pr_12,pr_13,pr_14,pr_15]>>,
  CCIfType<[xb_int32pr], CCAssignToStack<4, 4>>,

  CCIfType<[xb_int64pr], CCAssignToReg<[pr_0,pr_1,pr_2,pr_3,pr_4,pr_5,pr_6,pr_7,pr_8,pr_9,pr_10,pr_11,pr_12,pr_13,pr_14,pr_15]>>,
  CCIfType<[xb_int64pr], CCAssignToStack<8, 8>>,

  CCIfType<[xb_gsr], CCAssignToReg<[gr_0,gr_1,gr_2,gr_3,gr_4,gr_5,gr_6,gr_7]>>,
  CCIfType<[xb_gsr], CCAssignToStack<128, 128>>,

  CCIfType<[xtbool2], CCAssignToReg<[b2_0,b2_1,b2_2,b2_3,b2_4,b2_5,b2_6,b2_7]>>,
  CCIfType<[xtbool2], CCAssignToStack<4, 4>>,

  CCIfType<[xtbool4], CCAssignToReg<[b4_0,b4_1,b4_2,b4_3]>>,
  CCIfType<[xtbool4], CCAssignToStack<4, 4>>,

  CCIfType<[xtbool8], CCAssignToReg<[b8_0,b8_1]>>,
  CCIfType<[xtbool8], CCAssignToStack<4, 4>>,

  CCIfType<[xtbool16], CCAssignToReg<[b16_0]>>,
  CCIfType<[xtbool16], CCAssignToStack<4, 4>>,

  CCIfType<[f16], CCAssignToReg<[v16_0,v16_1,v16_2,v16_3,v16_4,v16_5,v16_6,v16_7,v16_8,v16_9,v16_10,v16_11,v16_12,v16_13,v16_14,v16_15,v16_16,v16_17,v16_18,v16_19,v16_20,v16_21,v16_22,v16_23,v16_24,v16_25,v16_26,v16_27,v16_28,v16_29,v16_30,v16_31]>>,
  CCIfType<[f16], CCAssignToStack<4, 4>>,

  CCIfType<[f32], CCAssignToReg<[v32_0,v32_1,v32_2,v32_3,v32_4,v32_5,v32_6,v32_7,v32_8,v32_9,v32_10,v32_11,v32_12,v32_13,v32_14,v32_15,v32_16,v32_17,v32_18,v32_19,v32_20,v32_21,v32_22,v32_23,v32_24,v32_25,v32_26,v32_27,v32_28,v32_29,v32_30,v32_31]>>,
  CCIfType<[f32], CCAssignToStack<4, 4>>