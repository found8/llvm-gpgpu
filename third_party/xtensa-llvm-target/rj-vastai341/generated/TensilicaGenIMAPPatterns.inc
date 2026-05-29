/**************** Auto-generated. Do not modify!!! ****************/


/********* imap_xor1024_movvint ***********/
const IMAPArg args0[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args0[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPCodeArg output_code_args0[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list0[] = {
  {
    2,
    args0,
  }
};

const IMAPCode input_code0[] = {
  {
    Xtensa::IVP_XOR2NX8,
    3,
    &input_code_args0[0],
  },
};

const IMAPCode output_code0[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args0[0],
  },
};

const IMAP imap0 = {
  "imap_xor1024_movvint",
  arg_list0,
  {1, output_code0},
  {1, input_code0},
  IMAP_PROP_NONE
};



/********* imap_movi_qa16_immediate ***********/
const IMAPArg args1[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args1[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args1[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list1[] = {
  {
    3,
    args1,
  }
};

const IMAPCode input_code1[] = {
  {
    0xFFFFFFFF,
    2,
    &input_code_args1[0],
  },
  {
    Xtensa::IVP_MOVQA16,
    2,
    &input_code_args1[2],
  },
};

const IMAPCode output_code1[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &output_code_args1[0],
  },
};

const IMAP imap1 = {
  "imap_movi_qa16_immediate",
  arg_list1,
  {1, output_code1},
  {2, input_code1},
  IMAP_PROP_NONE
};



/********* imap_movi_a16_immediate ***********/
const IMAPArg args2[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args2[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args2[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list2[] = {
  {
    3,
    args2,
  }
};

const IMAPCode input_code2[] = {
  {
    0xFFFFFFFF,
    2,
    &input_code_args2[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args2[2],
  },
};

const IMAPCode output_code2[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args2[0],
  },
};

const IMAP imap2 = {
  "imap_movi_a16_immediate",
  arg_list2,
  {1, output_code2},
  {2, input_code2},
  IMAP_PROP_NONE
};



/********* imap_movi_a8_immediate ***********/
const IMAPArg args3[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args3[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args3[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list3[] = {
  {
    3,
    args3,
  }
};

const IMAPCode input_code3[] = {
  {
    0xFFFFFFFF,
    2,
    &input_code_args3[0],
  },
  {
    Xtensa::IVP_MOVVA8,
    2,
    &input_code_args3[2],
  },
};

const IMAPCode output_code3[] = {
  {
    Xtensa::IVP_MOVVINT8,
    2,
    &output_code_args3[0],
  },
};

const IMAP imap3 = {
  "imap_movi_a8_immediate",
  arg_list3,
  {1, output_code3},
  {2, input_code3},
  IMAP_PROP_NONE
};



/********* imap_movi_int16_minus1 ***********/
const IMAPArg args4[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args4[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, -1, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPCodeArg output_code_args4[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, -1, ARG_IN},
};

const IMAPArgList arg_list4[] = {
  {
    2,
    args4,
  }
};

const IMAPCode input_code4[] = {
  {
    0xFFFFFFFF,
    2,
    &input_code_args4[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args4[2],
  },
};

const IMAPCode output_code4[] = {
  {
    Xtensa::IVP_MOVVINX16,
    2,
    &output_code_args4[0],
  },
};

const IMAP imap4 = {
  "imap_movi_int16_minus1",
  arg_list4,
  {1, output_code4},
  {2, input_code4},
  IMAP_PROP_NONE
};



/********* imap_movi_int16_1 ***********/
const IMAPArg args5[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args5[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 1, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPCodeArg output_code_args5[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 1, ARG_IN},
};

const IMAPArgList arg_list5[] = {
  {
    2,
    args5,
  }
};

const IMAPCode input_code5[] = {
  {
    0xFFFFFFFF,
    2,
    &input_code_args5[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args5[2],
  },
};

const IMAPCode output_code5[] = {
  {
    Xtensa::IVP_MOVVINX16,
    2,
    &output_code_args5[0],
  },
};

const IMAP imap5 = {
  "imap_movi_int16_1",
  arg_list5,
  {1, output_code5},
  {2, input_code5},
  IMAP_PROP_NONE
};



/********* imap_CONST.H_REP ***********/
const IMAPArg args6[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args6[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args6[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list6[] = {
  {
    3,
    args6,
  }
};

const IMAPCode input_code6[] = {
  {
    Xtensa::CONST_H,
    2,
    &input_code_args6[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args6[2],
  },
};

const IMAPCode output_code6[] = {
  {
    Xtensa::IVP_CONSTNXF16,
    2,
    &output_code_args6[0],
  },
};

const IMAP imap6 = {
  "imap_CONST.H_REP",
  arg_list6,
  {1, output_code6},
  {2, input_code6},
  IMAP_PROP_NONE
};



/********* imap_CONST.S_REP ***********/
const IMAPArg args7[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args7[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args7[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list7[] = {
  {
    3,
    args7,
  }
};

const IMAPCode input_code7[] = {
  {
    Xtensa::CONST_S,
    2,
    &input_code_args7[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args7[2],
  },
};

const IMAPCode output_code7[] = {
  {
    Xtensa::IVP_CONSTN_2XF32,
    2,
    &output_code_args7[0],
  },
};

const IMAP imap7 = {
  "imap_CONST.S_REP",
  arg_list7,
  {1, output_code7},
  {2, input_code7},
  IMAP_PROP_NONE
};



/********* imap_extui16_movva16 ***********/
const IMAPArg args8[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args8[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 16, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args8[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list8[] = {
  {
    3,
    args8,
  }
};

const IMAPCode input_code8[] = {
  {
    Xtensa::EXTUI,
    4,
    &input_code_args8[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args8[4],
  },
};

const IMAPCode output_code8[] = {
  {
    Xtensa::IVP_MOVVA16,
    2,
    &output_code_args8[0],
  },
};

const IMAP imap8 = {
  "imap_extui16_movva16",
  arg_list8,
  {1, output_code8},
  {2, input_code8},
  IMAP_PROP_NONE
};



/********* imap_IVP_MULMASNXF16_IVP_CONJNXF16_m0_36 ***********/
const IMAPArg args9[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args9[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args9[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list9[] = {
  {
    4,
    args9,
  }
};

const IMAPCode input_code9[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args9[0],
  },
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &input_code_args9[2],
  },
};

const IMAPCode output_code9[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args9[0],
  },
};

const IMAP imap9 = {
  "imap_IVP_MULMASNXF16_IVP_CONJNXF16_m0_36",
  arg_list9,
  {1, output_code9},
  {2, input_code9},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASNXF16_IVP_CONJNXF16_m1_11 ***********/
const IMAPArg args10[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args10[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args10[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list10[] = {
  {
    4,
    args10,
  }
};

const IMAPCode input_code10[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args10[0],
  },
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &input_code_args10[2],
  },
};

const IMAPCode output_code10[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args10[0],
  },
};

const IMAP imap10 = {
  "imap_IVP_MULMASNXF16_IVP_CONJNXF16_m1_11",
  arg_list10,
  {1, output_code10},
  {2, input_code10},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASNXF16_IVP_CONJNXF16_m1_59 ***********/
const IMAPArg args11[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args11[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args11[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 3, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list11[] = {
  {
    4,
    args11,
  }
};

const IMAPCode input_code11[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args11[0],
  },
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &input_code_args11[2],
  },
};

const IMAPCode output_code11[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args11[0],
  },
};

const IMAP imap11 = {
  "imap_IVP_MULMASNXF16_IVP_CONJNXF16_m1_59",
  arg_list11,
  {1, output_code11},
  {2, input_code11},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASNXF16_IVP_CONJNXF16_m0_20 ***********/
const IMAPArg args12[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args12[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 3, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args12[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list12[] = {
  {
    4,
    args12,
  }
};

const IMAPCode input_code12[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args12[0],
  },
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &input_code_args12[2],
  },
};

const IMAPCode output_code12[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args12[0],
  },
};

const IMAP imap12 = {
  "imap_IVP_MULMASNXF16_IVP_CONJNXF16_m0_20",
  arg_list12,
  {1, output_code12},
  {2, input_code12},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMNXF16_IVP_CONJNXF16_m0 ***********/
const IMAPArg args13[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args13[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args13[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list13[] = {
  {
    4,
    args13,
  }
};

const IMAPCode input_code13[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args13[0],
  },
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &input_code_args13[2],
  },
};

const IMAPCode output_code13[] = {
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &output_code_args13[0],
  },
};

const IMAP imap13 = {
  "imap_IVP_MULMNXF16_IVP_CONJNXF16_m0",
  arg_list13,
  {1, output_code13},
  {2, input_code13},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMNXF16_IVP_CONJNXF16_m1 ***********/
const IMAPArg args14[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args14[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args14[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list14[] = {
  {
    4,
    args14,
  }
};

const IMAPCode input_code14[] = {
  {
    Xtensa::IVP_CONJNXF16,
    2,
    &input_code_args14[0],
  },
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &input_code_args14[2],
  },
};

const IMAPCode output_code14[] = {
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &output_code_args14[0],
  },
};

const IMAP imap14 = {
  "imap_IVP_MULMNXF16_IVP_CONJNXF16_m1",
  arg_list14,
  {1, output_code14},
  {2, input_code14},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m0_36 ***********/
const IMAPArg args15[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args15[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args15[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list15[] = {
  {
    4,
    args15,
  }
};

const IMAPCode input_code15[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args15[0],
  },
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &input_code_args15[2],
  },
};

const IMAPCode output_code15[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args15[0],
  },
};

const IMAP imap15 = {
  "imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m0_36",
  arg_list15,
  {1, output_code15},
  {2, input_code15},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m1_11 ***********/
const IMAPArg args16[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args16[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args16[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list16[] = {
  {
    4,
    args16,
  }
};

const IMAPCode input_code16[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args16[0],
  },
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &input_code_args16[2],
  },
};

const IMAPCode output_code16[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args16[0],
  },
};

const IMAP imap16 = {
  "imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m1_11",
  arg_list16,
  {1, output_code16},
  {2, input_code16},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m1_59 ***********/
const IMAPArg args17[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args17[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args17[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 3, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list17[] = {
  {
    4,
    args17,
  }
};

const IMAPCode input_code17[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args17[0],
  },
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &input_code_args17[2],
  },
};

const IMAPCode output_code17[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args17[0],
  },
};

const IMAP imap17 = {
  "imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m1_59",
  arg_list17,
  {1, output_code17},
  {2, input_code17},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m0_20 ***********/
const IMAPArg args18[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args18[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 3, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args18[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list18[] = {
  {
    4,
    args18,
  }
};

const IMAPCode input_code18[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args18[0],
  },
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &input_code_args18[2],
  },
};

const IMAPCode output_code18[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args18[0],
  },
};

const IMAP imap18 = {
  "imap_IVP_MULMASN_2XF32_IVP_CONJN_2XF32_m0_20",
  arg_list18,
  {1, output_code18},
  {2, input_code18},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMN_2XF32_IVP_CONJN_2XF32_m0 ***********/
const IMAPArg args19[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args19[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPCodeArg output_code_args19[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 2, ARG_IN},
  {true, 0, 4, ARG_IN},
};

const IMAPArgList arg_list19[] = {
  {
    4,
    args19,
  }
};

const IMAPCode input_code19[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args19[0],
  },
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &input_code_args19[2],
  },
};

const IMAPCode output_code19[] = {
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &output_code_args19[0],
  },
};

const IMAP imap19 = {
  "imap_IVP_MULMN_2XF32_IVP_CONJN_2XF32_m0",
  arg_list19,
  {1, output_code19},
  {2, input_code19},
  IMAP_PROP_NONEXACT
};



/********* imap_IVP_MULMN_2XF32_IVP_CONJN_2XF32_m1 ***********/
const IMAPArg args20[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args20[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPCodeArg output_code_args20[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 11, ARG_IN},
};

const IMAPArgList arg_list20[] = {
  {
    4,
    args20,
  }
};

const IMAPCode input_code20[] = {
  {
    Xtensa::IVP_CONJN_2XF32,
    2,
    &input_code_args20[0],
  },
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &input_code_args20[2],
  },
};

const IMAPCode output_code20[] = {
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &output_code_args20[0],
  },
};

const IMAP imap20 = {
  "imap_IVP_MULMN_2XF32_IVP_CONJN_2XF32_m1",
  arg_list20,
  {1, output_code20},
  {2, input_code20},
  IMAP_PROP_NONEXACT
};



/********* imap_EXT0IB_EXT0IB ***********/
const IMAPArg args21[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args21[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args21[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPArgList arg_list21[] = {
  {
    3,
    args21,
  }
};

const IMAPCode input_code21[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args21[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args21[3],
  },
};

const IMAPCode output_code21[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &output_code_args21[0],
  },
};

const IMAP imap21 = {
  "imap_EXT0IB_EXT0IB",
  arg_list21,
  {1, output_code21},
  {2, input_code21},
  IMAP_PROP_NONE
};



/********* imap_EXT0IB_MOVAB1 ***********/
const IMAPArg args22[] = {
  {
    ARG_OUT,
    0,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args22[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args22[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list22[] = {
  {
    3,
    args22,
  }
};

const IMAPCode input_code22[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args22[0],
  },
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args22[3],
  },
};

const IMAPCode output_code22[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &output_code_args22[0],
  },
};

const IMAP imap22 = {
  "imap_EXT0IB_MOVAB1",
  arg_list22,
  {1, output_code22},
  {2, input_code22},
  IMAP_PROP_NONE
};



/********* imap_EXT0IB_MOVF ***********/
const IMAPArg args23[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args23[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args23[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list23[] = {
  {
    4,
    args23,
  }
};

const IMAPCode input_code23[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args23[0],
  },
  {
    Xtensa::MOVF_S,
    3,
    &input_code_args23[3],
  },
};

const IMAPCode output_code23[] = {
  {
    Xtensa::MOVF_S,
    3,
    &output_code_args23[0],
  },
};

const IMAP imap23 = {
  "imap_EXT0IB_MOVF",
  arg_list23,
  {1, output_code23},
  {2, input_code23},
  IMAP_PROP_NONE
};



/********* imap_EXT0IB_MOVT ***********/
const IMAPArg args24[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args24[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args24[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list24[] = {
  {
    4,
    args24,
  }
};

const IMAPCode input_code24[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args24[0],
  },
  {
    Xtensa::MOVT_S,
    3,
    &input_code_args24[3],
  },
};

const IMAPCode output_code24[] = {
  {
    Xtensa::MOVT_S,
    3,
    &output_code_args24[0],
  },
};

const IMAP imap24 = {
  "imap_EXT0IB_MOVT",
  arg_list24,
  {1, output_code24},
  {2, input_code24},
  IMAP_PROP_NONE
};



/********* imap_extr2nx8_movpra32 ***********/
const IMAPArg args25[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_B32_PRRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args25[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args25[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list25[] = {
  {
    4,
    args25,
  }
};

const IMAPCode input_code25[] = {
  {
    Xtensa::IVP_EXTR2NX8,
    3,
    &input_code_args25[0],
  },
  {
    Xtensa::IVP_MOVPRA32,
    2,
    &input_code_args25[3],
  },
};

const IMAPCode output_code25[] = {
  {
    Xtensa::IVP_EXTRPR2NX8,
    3,
    &output_code_args25[0],
  },
};

const IMAP imap25 = {
  "imap_extr2nx8_movpra32",
  arg_list25,
  {1, output_code25},
  {2, input_code25},
  IMAP_PROP_NONE
};



/********* imap_extrnx16_movpra32 ***********/
const IMAPArg args26[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_B32_PRRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args26[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args26[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list26[] = {
  {
    4,
    args26,
  }
};

const IMAPCode input_code26[] = {
  {
    Xtensa::IVP_EXTRNX16,
    3,
    &input_code_args26[0],
  },
  {
    Xtensa::IVP_MOVPRA32,
    2,
    &input_code_args26[3],
  },
};

const IMAPCode output_code26[] = {
  {
    Xtensa::IVP_EXTRPRNX16,
    3,
    &output_code_args26[0],
  },
};

const IMAP imap26 = {
  "imap_extrnx16_movpra32",
  arg_list26,
  {1, output_code26},
  {2, input_code26},
  IMAP_PROP_NONE
};



/********* imap_extrn_2x32_movpra32 ***********/
const IMAPArg args27[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_B32_PRRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args27[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args27[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list27[] = {
  {
    4,
    args27,
  }
};

const IMAPCode input_code27[] = {
  {
    Xtensa::IVP_EXTRN_2X32,
    3,
    &input_code_args27[0],
  },
  {
    Xtensa::IVP_MOVPRA32,
    2,
    &input_code_args27[3],
  },
};

const IMAPCode output_code27[] = {
  {
    Xtensa::IVP_EXTRPRN_2X32,
    3,
    &output_code_args27[0],
  },
};

const IMAP imap27 = {
  "imap_extrn_2x32_movpra32",
  arg_list27,
  {1, output_code27},
  {2, input_code27},
  IMAP_PROP_NONE
};



/********* imap_extrvrn_2x32_movpra32 ***********/
const IMAPArg args28[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_B32_PRRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args28[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args28[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list28[] = {
  {
    4,
    args28,
  }
};

const IMAPCode input_code28[] = {
  {
    Xtensa::IVP_EXTRVRN_2X32,
    3,
    &input_code_args28[0],
  },
  {
    Xtensa::IVP_MOVPRA32,
    2,
    &input_code_args28[3],
  },
};

const IMAPCode output_code28[] = {
  {
    Xtensa::IVP_EXTRPRVRN_2X32,
    3,
    &output_code_args28[0],
  },
};

const IMAP imap28 = {
  "imap_extrvrn_2x32_movpra32",
  arg_list28,
  {1, output_code28},
  {2, input_code28},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LS2NX8_I_REP2NX8_0 ***********/
const IMAPArg args29[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args29[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args29[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list29[] = {
  {
    4,
    args29,
  }
};

const IMAPCode input_code29[] = {
  {
    Xtensa::IVP_LS2NX8_I,
    3,
    &input_code_args29[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args29[3],
  },
};

const IMAPCode output_code29[] = {
  {
    Xtensa::IVP_LSR2NX8_I,
    3,
    &output_code_args29[0],
  },
};

const IMAP imap29 = {
  "imap_LSR2NX8_LS2NX8_I_REP2NX8_0",
  arg_list29,
  {1, output_code29},
  {2, input_code29},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LS2NX8_IP_REP2NX8_0 ***********/
const IMAPArg args30[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args30[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args30[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list30[] = {
  {
    4,
    args30,
  }
};

const IMAPCode input_code30[] = {
  {
    Xtensa::IVP_LS2NX8_IP,
    3,
    &input_code_args30[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args30[3],
  },
};

const IMAPCode output_code30[] = {
  {
    Xtensa::IVP_LSR2NX8_IP,
    3,
    &output_code_args30[0],
  },
};

const IMAP imap30 = {
  "imap_LSR2NX8_LS2NX8_IP_REP2NX8_0",
  arg_list30,
  {1, output_code30},
  {2, input_code30},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LS2NX8_X_REP2NX8_0 ***********/
const IMAPArg args31[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args31[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args31[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list31[] = {
  {
    4,
    args31,
  }
};

const IMAPCode input_code31[] = {
  {
    Xtensa::IVP_LS2NX8_X,
    3,
    &input_code_args31[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args31[3],
  },
};

const IMAPCode output_code31[] = {
  {
    Xtensa::IVP_LSR2NX8_X,
    3,
    &output_code_args31[0],
  },
};

const IMAP imap31 = {
  "imap_LSR2NX8_LS2NX8_X_REP2NX8_0",
  arg_list31,
  {1, output_code31},
  {2, input_code31},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LS2NX8_XP_REP2NX8_0 ***********/
const IMAPArg args32[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args32[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args32[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list32[] = {
  {
    4,
    args32,
  }
};

const IMAPCode input_code32[] = {
  {
    Xtensa::IVP_LS2NX8_XP,
    3,
    &input_code_args32[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args32[3],
  },
};

const IMAPCode output_code32[] = {
  {
    Xtensa::IVP_LSR2NX8_XP,
    3,
    &output_code_args32[0],
  },
};

const IMAP imap32 = {
  "imap_LSR2NX8_LS2NX8_XP_REP2NX8_0",
  arg_list32,
  {1, output_code32},
  {2, input_code32},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSNX16_I_REPNX16_0 ***********/
const IMAPArg args33[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args33[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args33[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list33[] = {
  {
    4,
    args33,
  }
};

const IMAPCode input_code33[] = {
  {
    Xtensa::IVP_LSNX16_I,
    3,
    &input_code_args33[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args33[3],
  },
};

const IMAPCode output_code33[] = {
  {
    Xtensa::IVP_LSRNX16_I,
    3,
    &output_code_args33[0],
  },
};

const IMAP imap33 = {
  "imap_LSRNX16_LSNX16_I_REPNX16_0",
  arg_list33,
  {1, output_code33},
  {2, input_code33},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSNX16_IP_REPNX16_0 ***********/
const IMAPArg args34[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args34[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args34[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list34[] = {
  {
    4,
    args34,
  }
};

const IMAPCode input_code34[] = {
  {
    Xtensa::IVP_LSNX16_IP,
    3,
    &input_code_args34[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args34[3],
  },
};

const IMAPCode output_code34[] = {
  {
    Xtensa::IVP_LSRNX16_IP,
    3,
    &output_code_args34[0],
  },
};

const IMAP imap34 = {
  "imap_LSRNX16_LSNX16_IP_REPNX16_0",
  arg_list34,
  {1, output_code34},
  {2, input_code34},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSNX16_X_REPNX16_0 ***********/
const IMAPArg args35[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args35[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args35[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list35[] = {
  {
    4,
    args35,
  }
};

const IMAPCode input_code35[] = {
  {
    Xtensa::IVP_LSNX16_X,
    3,
    &input_code_args35[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args35[3],
  },
};

const IMAPCode output_code35[] = {
  {
    Xtensa::IVP_LSRNX16_X,
    3,
    &output_code_args35[0],
  },
};

const IMAP imap35 = {
  "imap_LSRNX16_LSNX16_X_REPNX16_0",
  arg_list35,
  {1, output_code35},
  {2, input_code35},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSNX16_XP_REPNX16_0 ***********/
const IMAPArg args36[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args36[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args36[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list36[] = {
  {
    4,
    args36,
  }
};

const IMAPCode input_code36[] = {
  {
    Xtensa::IVP_LSNX16_XP,
    3,
    &input_code_args36[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args36[3],
  },
};

const IMAPCode output_code36[] = {
  {
    Xtensa::IVP_LSRNX16_XP,
    3,
    &output_code_args36[0],
  },
};

const IMAP imap36 = {
  "imap_LSRNX16_LSNX16_XP_REPNX16_0",
  arg_list36,
  {1, output_code36},
  {2, input_code36},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LSNX8S_I_REP2NX8_0 ***********/
const IMAPArg args37[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args37[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args37[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list37[] = {
  {
    4,
    args37,
  }
};

const IMAPCode input_code37[] = {
  {
    Xtensa::IVP_LSNX8S_I,
    3,
    &input_code_args37[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args37[3],
  },
};

const IMAPCode output_code37[] = {
  {
    Xtensa::IVP_LSR2NX8_I,
    3,
    &output_code_args37[0],
  },
};

const IMAP imap37 = {
  "imap_LSR2NX8_LSNX8S_I_REP2NX8_0",
  arg_list37,
  {1, output_code37},
  {2, input_code37},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LSNX8S_IP_REP2NX8_0 ***********/
const IMAPArg args38[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args38[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args38[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list38[] = {
  {
    4,
    args38,
  }
};

const IMAPCode input_code38[] = {
  {
    Xtensa::IVP_LSNX8S_IP,
    3,
    &input_code_args38[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args38[3],
  },
};

const IMAPCode output_code38[] = {
  {
    Xtensa::IVP_LSR2NX8_IP,
    3,
    &output_code_args38[0],
  },
};

const IMAP imap38 = {
  "imap_LSR2NX8_LSNX8S_IP_REP2NX8_0",
  arg_list38,
  {1, output_code38},
  {2, input_code38},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LSNX8S_X_REP2NX8_0 ***********/
const IMAPArg args39[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args39[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args39[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list39[] = {
  {
    4,
    args39,
  }
};

const IMAPCode input_code39[] = {
  {
    Xtensa::IVP_LSNX8S_X,
    3,
    &input_code_args39[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args39[3],
  },
};

const IMAPCode output_code39[] = {
  {
    Xtensa::IVP_LSR2NX8_X,
    3,
    &output_code_args39[0],
  },
};

const IMAP imap39 = {
  "imap_LSR2NX8_LSNX8S_X_REP2NX8_0",
  arg_list39,
  {1, output_code39},
  {2, input_code39},
  IMAP_PROP_NONE
};



/********* imap_LSR2NX8_LSNX8S_XP_REP2NX8_0 ***********/
const IMAPArg args40[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args40[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args40[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list40[] = {
  {
    4,
    args40,
  }
};

const IMAPCode input_code40[] = {
  {
    Xtensa::IVP_LSNX8S_XP,
    3,
    &input_code_args40[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args40[3],
  },
};

const IMAPCode output_code40[] = {
  {
    Xtensa::IVP_LSR2NX8_XP,
    3,
    &output_code_args40[0],
  },
};

const IMAP imap40 = {
  "imap_LSR2NX8_LSNX8S_XP_REP2NX8_0",
  arg_list40,
  {1, output_code40},
  {2, input_code40},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSN_2X16S_I_REPNX16_0 ***********/
const IMAPArg args41[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args41[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args41[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list41[] = {
  {
    4,
    args41,
  }
};

const IMAPCode input_code41[] = {
  {
    Xtensa::IVP_LSN_2X16S_I,
    3,
    &input_code_args41[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args41[3],
  },
};

const IMAPCode output_code41[] = {
  {
    Xtensa::IVP_LSRNX16_I,
    3,
    &output_code_args41[0],
  },
};

const IMAP imap41 = {
  "imap_LSRNX16_LSN_2X16S_I_REPNX16_0",
  arg_list41,
  {1, output_code41},
  {2, input_code41},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSN_2X16S_IP_REPNX16_0 ***********/
const IMAPArg args42[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args42[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args42[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list42[] = {
  {
    4,
    args42,
  }
};

const IMAPCode input_code42[] = {
  {
    Xtensa::IVP_LSN_2X16S_IP,
    3,
    &input_code_args42[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args42[3],
  },
};

const IMAPCode output_code42[] = {
  {
    Xtensa::IVP_LSRNX16_IP,
    3,
    &output_code_args42[0],
  },
};

const IMAP imap42 = {
  "imap_LSRNX16_LSN_2X16S_IP_REPNX16_0",
  arg_list42,
  {1, output_code42},
  {2, input_code42},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSN_2X16S_X_REPNX16_0 ***********/
const IMAPArg args43[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args43[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args43[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list43[] = {
  {
    4,
    args43,
  }
};

const IMAPCode input_code43[] = {
  {
    Xtensa::IVP_LSN_2X16S_X,
    3,
    &input_code_args43[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args43[3],
  },
};

const IMAPCode output_code43[] = {
  {
    Xtensa::IVP_LSRNX16_X,
    3,
    &output_code_args43[0],
  },
};

const IMAP imap43 = {
  "imap_LSRNX16_LSN_2X16S_X_REPNX16_0",
  arg_list43,
  {1, output_code43},
  {2, input_code43},
  IMAP_PROP_NONE
};



/********* imap_LSRNX16_LSN_2X16S_XP_REPNX16_0 ***********/
const IMAPArg args44[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args44[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args44[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list44[] = {
  {
    4,
    args44,
  }
};

const IMAPCode input_code44[] = {
  {
    Xtensa::IVP_LSN_2X16S_XP,
    3,
    &input_code_args44[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args44[3],
  },
};

const IMAPCode output_code44[] = {
  {
    Xtensa::IVP_LSRNX16_XP,
    3,
    &output_code_args44[0],
  },
};

const IMAP imap44 = {
  "imap_LSRNX16_LSN_2X16S_XP_REPNX16_0",
  arg_list44,
  {1, output_code44},
  {2, input_code44},
  IMAP_PROP_NONE
};



/********* imap_LSRN_2X32_LSN_2X32_I_REPN_2X32_0 ***********/
const IMAPArg args45[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args45[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args45[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list45[] = {
  {
    4,
    args45,
  }
};

const IMAPCode input_code45[] = {
  {
    Xtensa::IVP_LSN_2X32_I,
    3,
    &input_code_args45[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args45[3],
  },
};

const IMAPCode output_code45[] = {
  {
    Xtensa::IVP_LSRN_2X32_I,
    3,
    &output_code_args45[0],
  },
};

const IMAP imap45 = {
  "imap_LSRN_2X32_LSN_2X32_I_REPN_2X32_0",
  arg_list45,
  {1, output_code45},
  {2, input_code45},
  IMAP_PROP_NONE
};



/********* imap_LSRN_2X32_LSN_2X32_IP_REPN_2X32_0 ***********/
const IMAPArg args46[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args46[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args46[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list46[] = {
  {
    4,
    args46,
  }
};

const IMAPCode input_code46[] = {
  {
    Xtensa::IVP_LSN_2X32_IP,
    3,
    &input_code_args46[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args46[3],
  },
};

const IMAPCode output_code46[] = {
  {
    Xtensa::IVP_LSRN_2X32_IP,
    3,
    &output_code_args46[0],
  },
};

const IMAP imap46 = {
  "imap_LSRN_2X32_LSN_2X32_IP_REPN_2X32_0",
  arg_list46,
  {1, output_code46},
  {2, input_code46},
  IMAP_PROP_NONE
};



/********* imap_LSRN_2X32_LSN_2X32_X_REPN_2X32_0 ***********/
const IMAPArg args47[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args47[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args47[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list47[] = {
  {
    4,
    args47,
  }
};

const IMAPCode input_code47[] = {
  {
    Xtensa::IVP_LSN_2X32_X,
    3,
    &input_code_args47[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args47[3],
  },
};

const IMAPCode output_code47[] = {
  {
    Xtensa::IVP_LSRN_2X32_X,
    3,
    &output_code_args47[0],
  },
};

const IMAP imap47 = {
  "imap_LSRN_2X32_LSN_2X32_X_REPN_2X32_0",
  arg_list47,
  {1, output_code47},
  {2, input_code47},
  IMAP_PROP_NONE
};



/********* imap_LSRN_2X32_LSN_2X32_XP_REPN_2X32_0 ***********/
const IMAPArg args48[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args48[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args48[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list48[] = {
  {
    4,
    args48,
  }
};

const IMAPCode input_code48[] = {
  {
    Xtensa::IVP_LSN_2X32_XP,
    3,
    &input_code_args48[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args48[3],
  },
};

const IMAPCode output_code48[] = {
  {
    Xtensa::IVP_LSRN_2X32_XP,
    3,
    &output_code_args48[0],
  },
};

const IMAP imap48 = {
  "imap_LSRN_2X32_LSN_2X32_XP_REPN_2X32_0",
  arg_list48,
  {1, output_code48},
  {2, input_code48},
  IMAP_PROP_NONE
};



/********* imap_LSRN_4X64_LSN_4X64_I_REPN_4X64_0 ***********/
const IMAPArg args49[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args49[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args49[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list49[] = {
  {
    4,
    args49,
  }
};

const IMAPCode input_code49[] = {
  {
    Xtensa::IVP_LSN_4X64_I,
    3,
    &input_code_args49[0],
  },
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args49[3],
  },
};

const IMAPCode output_code49[] = {
  {
    Xtensa::IVP_LSRN_4X64_I,
    3,
    &output_code_args49[0],
  },
};

const IMAP imap49 = {
  "imap_LSRN_4X64_LSN_4X64_I_REPN_4X64_0",
  arg_list49,
  {1, output_code49},
  {2, input_code49},
  IMAP_PROP_NONE
};



/********* imap_LSRN_4X64_LSN_4X64_IP_REPN_4X64_0 ***********/
const IMAPArg args50[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args50[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args50[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list50[] = {
  {
    4,
    args50,
  }
};

const IMAPCode input_code50[] = {
  {
    Xtensa::IVP_LSN_4X64_IP,
    3,
    &input_code_args50[0],
  },
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args50[3],
  },
};

const IMAPCode output_code50[] = {
  {
    Xtensa::IVP_LSRN_4X64_IP,
    3,
    &output_code_args50[0],
  },
};

const IMAP imap50 = {
  "imap_LSRN_4X64_LSN_4X64_IP_REPN_4X64_0",
  arg_list50,
  {1, output_code50},
  {2, input_code50},
  IMAP_PROP_NONE
};



/********* imap_LSRN_4X64_LSN_4X64_X_REPN_4X64_0 ***********/
const IMAPArg args51[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args51[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args51[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list51[] = {
  {
    4,
    args51,
  }
};

const IMAPCode input_code51[] = {
  {
    Xtensa::IVP_LSN_4X64_X,
    3,
    &input_code_args51[0],
  },
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args51[3],
  },
};

const IMAPCode output_code51[] = {
  {
    Xtensa::IVP_LSRN_4X64_X,
    3,
    &output_code_args51[0],
  },
};

const IMAP imap51 = {
  "imap_LSRN_4X64_LSN_4X64_X_REPN_4X64_0",
  arg_list51,
  {1, output_code51},
  {2, input_code51},
  IMAP_PROP_NONE
};



/********* imap_LSRN_4X64_LSN_4X64_XP_REPN_4X64_0 ***********/
const IMAPArg args52[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args52[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args52[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_INOUT},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list52[] = {
  {
    4,
    args52,
  }
};

const IMAPCode input_code52[] = {
  {
    Xtensa::IVP_LSN_4X64_XP,
    3,
    &input_code_args52[0],
  },
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args52[3],
  },
};

const IMAPCode output_code52[] = {
  {
    Xtensa::IVP_LSRN_4X64_XP,
    3,
    &output_code_args52[0],
  },
};

const IMAP imap52 = {
  "imap_LSRN_4X64_LSN_4X64_XP_REPN_4X64_0",
  arg_list52,
  {1, output_code52},
  {2, input_code52},
  IMAP_PROP_NONE
};



/********* imap_MOVAB1_MOVBA1 ***********/
const IMAPArg args53[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args53[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args53[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPArgList arg_list53[] = {
  {
    3,
    args53,
  }
};

const IMAPCode input_code53[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args53[0],
  },
  {
    Xtensa::IVP_MOVBA1,
    2,
    &input_code_args53[2],
  },
};

const IMAPCode output_code53[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &output_code_args53[0],
  },
};

const IMAP imap53 = {
  "imap_MOVAB1_MOVBA1",
  arg_list53,
  {1, output_code53},
  {2, input_code53},
  IMAP_PROP_NONE
};



/********* imap_MOVAB1_MOVEQZ ***********/
const IMAPArg args54[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args54[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args54[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list54[] = {
  {
    4,
    args54,
  }
};

const IMAPCode input_code54[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args54[0],
  },
  {
    Xtensa::MOVEQZ_S,
    3,
    &input_code_args54[2],
  },
};

const IMAPCode output_code54[] = {
  {
    Xtensa::MOVF_S,
    3,
    &output_code_args54[0],
  },
};

const IMAP imap54 = {
  "imap_MOVAB1_MOVEQZ",
  arg_list54,
  {1, output_code54},
  {2, input_code54},
  IMAP_PROP_NONE
};



/********* imap_MOVAB1_MOVNEZ ***********/
const IMAPArg args55[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args55[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args55[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list55[] = {
  {
    4,
    args55,
  }
};

const IMAPCode input_code55[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args55[0],
  },
  {
    Xtensa::MOVNEZ_S,
    3,
    &input_code_args55[2],
  },
};

const IMAPCode output_code55[] = {
  {
    Xtensa::MOVT_S,
    3,
    &output_code_args55[0],
  },
};

const IMAP imap55 = {
  "imap_MOVAB1_MOVNEZ",
  arg_list55,
  {1, output_code55},
  {2, input_code55},
  IMAP_PROP_NONE
};



/********* imap_IVP_SSNX16_I_IVP_MOVAV16_S16I ***********/
const IMAPArg args56[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args56[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args56[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list56[] = {
  {
    4,
    args56,
  }
};

const IMAPCode input_code56[] = {
  {
    Xtensa::IVP_MOVAV16,
    2,
    &input_code_args56[0],
  },
  {
    Xtensa::S16I,
    3,
    &input_code_args56[2],
  },
};

const IMAPCode output_code56[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args56[0],
  },
};

const IMAP imap56 = {
  "imap_IVP_SSNX16_I_IVP_MOVAV16_S16I",
  arg_list56,
  {1, output_code56},
  {2, input_code56},
  IMAP_PROP_NONE
};



/********* imap_movav32_movva16 ***********/
const IMAPArg args57[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args57[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args57[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list57[] = {
  {
    3,
    args57,
  }
};

const IMAPCode input_code57[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args57[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args57[2],
  },
};

const IMAPCode output_code57[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &output_code_args57[0],
  },
};

const IMAP imap57 = {
  "imap_movav32_movva16",
  arg_list57,
  {1, output_code57},
  {2, input_code57},
  IMAP_PROP_NONE
};



/********* imap_movav32_movva32 ***********/
const IMAPArg args58[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args58[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args58[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list58[] = {
  {
    3,
    args58,
  }
};

const IMAPCode input_code58[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args58[0],
  },
  {
    Xtensa::IVP_MOVVA32,
    2,
    &input_code_args58[2],
  },
};

const IMAPCode output_code58[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &output_code_args58[0],
  },
};

const IMAP imap58 = {
  "imap_movav32_movva32",
  arg_list58,
  {1, output_code58},
  {2, input_code58},
  IMAP_PROP_NONE
};



/********* imap_movav32_movva8 ***********/
const IMAPArg args59[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args59[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args59[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list59[] = {
  {
    3,
    args59,
  }
};

const IMAPCode input_code59[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args59[0],
  },
  {
    Xtensa::IVP_MOVVA8,
    2,
    &input_code_args59[2],
  },
};

const IMAPCode output_code59[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &output_code_args59[0],
  },
};

const IMAP imap59 = {
  "imap_movav32_movva8",
  arg_list59,
  {1, output_code59},
  {2, input_code59},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_S16I ***********/
const IMAPArg args60[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args60[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args60[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list60[] = {
  {
    4,
    args60,
  }
};

const IMAPCode input_code60[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args60[0],
  },
  {
    Xtensa::S16I,
    3,
    &input_code_args60[2],
  },
};

const IMAPCode output_code60[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args60[0],
  },
};

const IMAP imap60 = {
  "imap_MOVAV32_S16I",
  arg_list60,
  {1, output_code60},
  {2, input_code60},
  IMAP_PROP_NONE
};



/********* imap_IVP_SSN_2X32_I_IVP_MOVAV32_S32I ***********/
const IMAPArg args61[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args61[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args61[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list61[] = {
  {
    4,
    args61,
  }
};

const IMAPCode input_code61[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args61[0],
  },
  {
    Xtensa::S32I,
    3,
    &input_code_args61[2],
  },
};

const IMAPCode output_code61[] = {
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &output_code_args61[0],
  },
};

const IMAP imap61 = {
  "imap_IVP_SSN_2X32_I_IVP_MOVAV32_S32I",
  arg_list61,
  {1, output_code61},
  {2, input_code61},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_S8I ***********/
const IMAPArg args62[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args62[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args62[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list62[] = {
  {
    4,
    args62,
  }
};

const IMAPCode input_code62[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args62[0],
  },
  {
    Xtensa::S8I,
    3,
    &input_code_args62[2],
  },
};

const IMAPCode output_code62[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args62[0],
  },
};

const IMAP imap62 = {
  "imap_MOVAV32_S8I",
  arg_list62,
  {1, output_code62},
  {2, input_code62},
  IMAP_PROP_NONE
};



/********* imap_IVP_SS2NX8_I_IVP_MOVAV8_S8I ***********/
const IMAPArg args63[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args63[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args63[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list63[] = {
  {
    4,
    args63,
  }
};

const IMAPCode input_code63[] = {
  {
    Xtensa::IVP_MOVAV8,
    2,
    &input_code_args63[0],
  },
  {
    Xtensa::S8I,
    3,
    &input_code_args63[2],
  },
};

const IMAPCode output_code63[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args63[0],
  },
};

const IMAP imap63 = {
  "imap_IVP_SS2NX8_I_IVP_MOVAV8_S8I",
  arg_list63,
  {1, output_code63},
  {2, input_code63},
  IMAP_PROP_NONE
};



/********* imap_IVP_SSNX16_I_IVP_MOVAVU16_S16I ***********/
const IMAPArg args64[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args64[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args64[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list64[] = {
  {
    4,
    args64,
  }
};

const IMAPCode input_code64[] = {
  {
    Xtensa::IVP_MOVAVU16,
    2,
    &input_code_args64[0],
  },
  {
    Xtensa::S16I,
    3,
    &input_code_args64[2],
  },
};

const IMAPCode output_code64[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args64[0],
  },
};

const IMAP imap64 = {
  "imap_IVP_SSNX16_I_IVP_MOVAVU16_S16I",
  arg_list64,
  {1, output_code64},
  {2, input_code64},
  IMAP_PROP_NONE
};



/********* imap_IVP_SS2NX8_I_IVP_MOVAVU8_S8I ***********/
const IMAPArg args65[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args65[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args65[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list65[] = {
  {
    4,
    args65,
  }
};

const IMAPCode input_code65[] = {
  {
    Xtensa::IVP_MOVAVU8,
    2,
    &input_code_args65[0],
  },
  {
    Xtensa::S8I,
    3,
    &input_code_args65[2],
  },
};

const IMAPCode output_code65[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args65[0],
  },
};

const IMAP imap65 = {
  "imap_IVP_SS2NX8_I_IVP_MOVAVU8_S8I",
  arg_list65,
  {1, output_code65},
  {2, input_code65},
  IMAP_PROP_NONE
};



/********* imap_moviPINT16_repNX16_immediate ***********/
const IMAPArg args66[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args66[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args66[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list66[] = {
  {
    4,
    args66,
  }
};

const IMAPCode input_code66[] = {
  {
    Xtensa::IVP_MOVPINT16,
    2,
    &input_code_args66[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args66[2],
  },
};

const IMAPCode output_code66[] = {
  {
    Xtensa::IVP_MOVPINT16,
    2,
    &output_code_args66[0],
  },
};

const IMAP imap66 = {
  "imap_moviPINT16_repNX16_immediate",
  arg_list66,
  {1, output_code66},
  {2, input_code66},
  IMAP_PROP_NONE
};



/********* imap_moviIVP_MOVPINT16int0_selsNX16_immediate ***********/
const IMAPArg args67[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args67[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args67[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list67[] = {
  {
    2,
    args67,
  }
};

const IMAPCode input_code67[] = {
  {
    Xtensa::IVP_MOVPINT16,
    2,
    &input_code_args67[0],
  },
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args67[2],
  },
};

const IMAPCode output_code67[] = {
  {
    Xtensa::IVP_MOVPINT16,
    2,
    &output_code_args67[0],
  },
};

const IMAP imap67 = {
  "imap_moviIVP_MOVPINT16int0_selsNX16_immediate",
  arg_list67,
  {1, output_code67},
  {2, input_code67},
  IMAP_PROP_NONE
};



/********* imap_moviQINT16_repNX16_immediate ***********/
const IMAPArg args68[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args68[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args68[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list68[] = {
  {
    4,
    args68,
  }
};

const IMAPCode input_code68[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &input_code_args68[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args68[2],
  },
};

const IMAPCode output_code68[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &output_code_args68[0],
  },
};

const IMAP imap68 = {
  "imap_moviQINT16_repNX16_immediate",
  arg_list68,
  {1, output_code68},
  {2, input_code68},
  IMAP_PROP_NONE
};



/********* imap_movqi_and_zero_1 ***********/
const IMAPArg args69[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args69[] = {
  {false, 2, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args69[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list69[] = {
  {
    3,
    args69,
  }
};

const IMAPCode input_code69[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &input_code_args69[0],
  },
  {
    Xtensa::IVP_AND2NX8,
    3,
    &input_code_args69[2],
  },
};

const IMAPCode output_code69[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args69[0],
  },
};

const IMAP imap69 = {
  "imap_movqi_and_zero_1",
  arg_list69,
  {1, output_code69},
  {2, input_code69},
  IMAP_PROP_NONE
};



/********* imap_movqi_and_zero_0 ***********/
const IMAPArg args70[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args70[] = {
  {false, 2, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPCodeArg output_code_args70[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list70[] = {
  {
    3,
    args70,
  }
};

const IMAPCode input_code70[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &input_code_args70[0],
  },
  {
    Xtensa::IVP_AND2NX8,
    3,
    &input_code_args70[2],
  },
};

const IMAPCode output_code70[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args70[0],
  },
};

const IMAP imap70 = {
  "imap_movqi_and_zero_0",
  arg_list70,
  {1, output_code70},
  {2, input_code70},
  IMAP_PROP_NONE
};



/********* imap_moviIVP_MOVQINT16int0_selsNX16_immediate ***********/
const IMAPArg args71[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args71[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args71[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list71[] = {
  {
    2,
    args71,
  }
};

const IMAPCode input_code71[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &input_code_args71[0],
  },
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args71[2],
  },
};

const IMAPCode output_code71[] = {
  {
    Xtensa::IVP_MOVQINT16,
    2,
    &output_code_args71[0],
  },
};

const IMAP imap71 = {
  "imap_moviIVP_MOVQINT16int0_selsNX16_immediate",
  arg_list71,
  {1, output_code71},
  {2, input_code71},
  IMAP_PROP_NONE
};



/********* imap_moviVINT16_repNX16_immediate ***********/
const IMAPArg args72[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args72[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args72[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list72[] = {
  {
    4,
    args72,
  }
};

const IMAPCode input_code72[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &input_code_args72[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args72[2],
  },
};

const IMAPCode output_code72[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args72[0],
  },
};

const IMAP imap72 = {
  "imap_moviVINT16_repNX16_immediate",
  arg_list72,
  {1, output_code72},
  {2, input_code72},
  IMAP_PROP_NONE
};



/********* imap_CONSTNX16_0 ***********/
const IMAPArg args73[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args73[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args73[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list73[] = {
  {
    2,
    args73,
  }
};

const IMAPCode input_code73[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &input_code_args73[0],
  },
  {
    Xtensa::IVP_FLOAT16NX16,
    3,
    &input_code_args73[2],
  },
};

const IMAPCode output_code73[] = {
  {
    Xtensa::IVP_CONSTNXF16,
    2,
    &output_code_args73[0],
  },
};

const IMAP imap73 = {
  "imap_CONSTNX16_0",
  arg_list73,
  {1, output_code73},
  {2, input_code73},
  IMAP_PROP_NONE
};



/********* imap_moviIVP_MOVVINT16int0_selsNX16_immediate ***********/
const IMAPArg args74[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args74[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args74[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list74[] = {
  {
    2,
    args74,
  }
};

const IMAPCode input_code74[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &input_code_args74[0],
  },
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args74[2],
  },
};

const IMAPCode output_code74[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args74[0],
  },
};

const IMAP imap74 = {
  "imap_moviIVP_MOVVINT16int0_selsNX16_immediate",
  arg_list74,
  {1, output_code74},
  {2, input_code74},
  IMAP_PROP_NONE
};



/********* imap_movi0_shfli ***********/
const IMAPArg args75[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args75[] = {
  {false, 2, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPCodeArg output_code_args75[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list75[] = {
  {
    3,
    args75,
  }
};

const IMAPCode input_code75[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &input_code_args75[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args75[2],
  },
};

const IMAPCode output_code75[] = {
  {
    Xtensa::IVP_MOVVINT16,
    2,
    &output_code_args75[0],
  },
};

const IMAP imap75 = {
  "imap_movi0_shfli",
  arg_list75,
  {1, output_code75},
  {2, input_code75},
  IMAP_PROP_NONE
};



/********* imap_moviVINT8_rep2NX8_immediate ***********/
const IMAPArg args76[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args76[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args76[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list76[] = {
  {
    4,
    args76,
  }
};

const IMAPCode input_code76[] = {
  {
    Xtensa::IVP_MOVVINT8,
    2,
    &input_code_args76[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args76[2],
  },
};

const IMAPCode output_code76[] = {
  {
    Xtensa::IVP_MOVVINT8,
    2,
    &output_code_args76[0],
  },
};

const IMAP imap76 = {
  "imap_moviVINT8_rep2NX8_immediate",
  arg_list76,
  {1, output_code76},
  {2, input_code76},
  IMAP_PROP_NONE
};



/********* imap_moviIVP_MOVVINT8int0_sels2NX8_immediate ***********/
const IMAPArg args77[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    1,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args77[] = {
  {false, 1, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args77[] = {
  {false, 0, 0, ARG_OUT},
  {true, 0, 0, ARG_IN},
};

const IMAPArgList arg_list77[] = {
  {
    2,
    args77,
  }
};

const IMAPCode input_code77[] = {
  {
    Xtensa::IVP_MOVVINT8,
    2,
    &input_code_args77[0],
  },
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args77[2],
  },
};

const IMAPCode output_code77[] = {
  {
    Xtensa::IVP_MOVVINT8,
    2,
    &output_code_args77[0],
  },
};

const IMAP imap77 = {
  "imap_moviIVP_MOVVINT8int0_sels2NX8_immediate",
  arg_list77,
  {1, output_code77},
  {2, input_code77},
  IMAP_PROP_NONE
};



/********* imap_IVP_MULMNXF16_IVP_ADDNXF16_a0_fusion ***********/
const IMAPArg args78[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    4,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args78[] = {
  {false, 5, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPCodeArg output_code_args78[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list78[] = {
  {
    6,
    args78,
  }
};

const IMAPCode input_code78[] = {
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &input_code_args78[0],
  },
  {
    Xtensa::IVP_ADDNXF16,
    3,
    &input_code_args78[5],
  },
};

const IMAPCode output_code78[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args78[0],
  },
};

const IMAP imap78 = {
  "imap_IVP_MULMNXF16_IVP_ADDNXF16_a0_fusion",
  arg_list78,
  {1, output_code78},
  {2, input_code78},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULMNXF16_IVP_ADDNXF16_a1_fusion ***********/
const IMAPArg args79[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    4,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args79[] = {
  {false, 5, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args79[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list79[] = {
  {
    6,
    args79,
  }
};

const IMAPCode input_code79[] = {
  {
    Xtensa::IVP_MULMNXF16,
    5,
    &input_code_args79[0],
  },
  {
    Xtensa::IVP_ADDNXF16,
    3,
    &input_code_args79[5],
  },
};

const IMAPCode output_code79[] = {
  {
    Xtensa::IVP_MULMASNXF16,
    5,
    &output_code_args79[0],
  },
};

const IMAP imap79 = {
  "imap_IVP_MULMNXF16_IVP_ADDNXF16_a1_fusion",
  arg_list79,
  {1, output_code79},
  {2, input_code79},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULMN_2XF32_IVP_ADDN_2XF32_a0_fusion ***********/
const IMAPArg args80[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    4,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args80[] = {
  {false, 5, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPCodeArg output_code_args80[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list80[] = {
  {
    6,
    args80,
  }
};

const IMAPCode input_code80[] = {
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &input_code_args80[0],
  },
  {
    Xtensa::IVP_ADDN_2XF32,
    3,
    &input_code_args80[5],
  },
};

const IMAPCode output_code80[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args80[0],
  },
};

const IMAP imap80 = {
  "imap_IVP_MULMN_2XF32_IVP_ADDN_2XF32_a0_fusion",
  arg_list80,
  {1, output_code80},
  {2, input_code80},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULMN_2XF32_IVP_ADDN_2XF32_a1_fusion ***********/
const IMAPArg args81[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    0xFFFFFFFF
  },
  {
    ARG_IN,
    4,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args81[] = {
  {false, 5, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args81[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list81[] = {
  {
    6,
    args81,
  }
};

const IMAPCode input_code81[] = {
  {
    Xtensa::IVP_MULMN_2XF32,
    5,
    &input_code_args81[0],
  },
  {
    Xtensa::IVP_ADDN_2XF32,
    3,
    &input_code_args81[5],
  },
};

const IMAPCode output_code81[] = {
  {
    Xtensa::IVP_MULMASN_2XF32,
    5,
    &output_code_args81[0],
  },
};

const IMAP imap81 = {
  "imap_IVP_MULMN_2XF32_IVP_ADDN_2XF32_a1_fusion",
  arg_list81,
  {1, output_code81},
  {2, input_code81},
  IMAP_PROP_FUSED_MADD
};



/********* imap_mulapackl0_fusion ***********/
const IMAPArg args82[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args82[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args82[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list82[] = {
  {
    4,
    args82,
  }
};

const IMAPCode input_code82[] = {
  {
    Xtensa::IVP_MULNX16PACKL,
    3,
    &input_code_args82[0],
  },
  {
    Xtensa::IVP_ADDNX16,
    3,
    &input_code_args82[3],
  },
};

const IMAPCode output_code82[] = {
  {
    Xtensa::IVP_MULANX16PACKL,
    3,
    &output_code_args82[0],
  },
};

const IMAP imap82 = {
  "imap_mulapackl0_fusion",
  arg_list82,
  {1, output_code82},
  {2, input_code82},
  IMAP_PROP_NONE
};



/********* imap_mulapackl1_fusion ***********/
const IMAPArg args83[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args83[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args83[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list83[] = {
  {
    4,
    args83,
  }
};

const IMAPCode input_code83[] = {
  {
    Xtensa::IVP_MULNX16PACKL,
    3,
    &input_code_args83[0],
  },
  {
    Xtensa::IVP_ADDNX16,
    3,
    &input_code_args83[3],
  },
};

const IMAPCode output_code83[] = {
  {
    Xtensa::IVP_MULANX16PACKL,
    3,
    &output_code_args83[0],
  },
};

const IMAP imap83 = {
  "imap_mulapackl1_fusion",
  arg_list83,
  {1, output_code83},
  {2, input_code83},
  IMAP_PROP_NONE
};



/********* imap_mulspackl0_fusion ***********/
const IMAPArg args84[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args84[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args84[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list84[] = {
  {
    4,
    args84,
  }
};

const IMAPCode input_code84[] = {
  {
    Xtensa::IVP_MULNX16PACKL,
    3,
    &input_code_args84[0],
  },
  {
    Xtensa::IVP_SUBNX16,
    3,
    &input_code_args84[3],
  },
};

const IMAPCode output_code84[] = {
  {
    Xtensa::IVP_MULSNX16PACKL,
    3,
    &output_code_args84[0],
  },
};

const IMAP imap84 = {
  "imap_mulspackl0_fusion",
  arg_list84,
  {1, output_code84},
  {2, input_code84},
  IMAP_PROP_NONE
};



/********* imap_IVP_MULNXF16_IVP_ADDNXF16_a0_fusion ***********/
const IMAPArg args85[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args85[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args85[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list85[] = {
  {
    4,
    args85,
  }
};

const IMAPCode input_code85[] = {
  {
    Xtensa::IVP_MULNXF16,
    3,
    &input_code_args85[0],
  },
  {
    Xtensa::IVP_ADDNXF16,
    3,
    &input_code_args85[3],
  },
};

const IMAPCode output_code85[] = {
  {
    Xtensa::IVP_MULANXF16,
    3,
    &output_code_args85[0],
  },
};

const IMAP imap85 = {
  "imap_IVP_MULNXF16_IVP_ADDNXF16_a0_fusion",
  arg_list85,
  {1, output_code85},
  {2, input_code85},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULNXF16_IVP_ADDNXF16_a1_fusion ***********/
const IMAPArg args86[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args86[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args86[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list86[] = {
  {
    4,
    args86,
  }
};

const IMAPCode input_code86[] = {
  {
    Xtensa::IVP_MULNXF16,
    3,
    &input_code_args86[0],
  },
  {
    Xtensa::IVP_ADDNXF16,
    3,
    &input_code_args86[3],
  },
};

const IMAPCode output_code86[] = {
  {
    Xtensa::IVP_MULANXF16,
    3,
    &output_code_args86[0],
  },
};

const IMAP imap86 = {
  "imap_IVP_MULNXF16_IVP_ADDNXF16_a1_fusion",
  arg_list86,
  {1, output_code86},
  {2, input_code86},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULNXF16_IVP_SUBNXF16_fusion ***********/
const IMAPArg args87[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args87[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args87[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list87[] = {
  {
    4,
    args87,
  }
};

const IMAPCode input_code87[] = {
  {
    Xtensa::IVP_MULNXF16,
    3,
    &input_code_args87[0],
  },
  {
    Xtensa::IVP_SUBNXF16,
    3,
    &input_code_args87[3],
  },
};

const IMAPCode output_code87[] = {
  {
    Xtensa::IVP_MULSNXF16,
    3,
    &output_code_args87[0],
  },
};

const IMAP imap87 = {
  "imap_IVP_MULNXF16_IVP_SUBNXF16_fusion",
  arg_list87,
  {1, output_code87},
  {2, input_code87},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULN_2XF32_IVP_ADDN_2XF32_a0_fusion ***********/
const IMAPArg args88[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args88[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args88[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list88[] = {
  {
    4,
    args88,
  }
};

const IMAPCode input_code88[] = {
  {
    Xtensa::IVP_MULN_2XF32,
    3,
    &input_code_args88[0],
  },
  {
    Xtensa::IVP_ADDN_2XF32,
    3,
    &input_code_args88[3],
  },
};

const IMAPCode output_code88[] = {
  {
    Xtensa::IVP_MULAN_2XF32,
    3,
    &output_code_args88[0],
  },
};

const IMAP imap88 = {
  "imap_IVP_MULN_2XF32_IVP_ADDN_2XF32_a0_fusion",
  arg_list88,
  {1, output_code88},
  {2, input_code88},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULN_2XF32_IVP_ADDN_2XF32_a1_fusion ***********/
const IMAPArg args89[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args89[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args89[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list89[] = {
  {
    4,
    args89,
  }
};

const IMAPCode input_code89[] = {
  {
    Xtensa::IVP_MULN_2XF32,
    3,
    &input_code_args89[0],
  },
  {
    Xtensa::IVP_ADDN_2XF32,
    3,
    &input_code_args89[3],
  },
};

const IMAPCode output_code89[] = {
  {
    Xtensa::IVP_MULAN_2XF32,
    3,
    &output_code_args89[0],
  },
};

const IMAP imap89 = {
  "imap_IVP_MULN_2XF32_IVP_ADDN_2XF32_a1_fusion",
  arg_list89,
  {1, output_code89},
  {2, input_code89},
  IMAP_PROP_FUSED_MADD
};



/********* imap_IVP_MULN_2XF32_IVP_SUBN_2XF32_fusion ***********/
const IMAPArg args90[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args90[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args90[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list90[] = {
  {
    4,
    args90,
  }
};

const IMAPCode input_code90[] = {
  {
    Xtensa::IVP_MULN_2XF32,
    3,
    &input_code_args90[0],
  },
  {
    Xtensa::IVP_SUBN_2XF32,
    3,
    &input_code_args90[3],
  },
};

const IMAPCode output_code90[] = {
  {
    Xtensa::IVP_MULSN_2XF32,
    3,
    &output_code_args90[0],
  },
};

const IMAP imap90 = {
  "imap_IVP_MULN_2XF32_IVP_SUBN_2XF32_fusion",
  arg_list90,
  {1, output_code90},
  {2, input_code90},
  IMAP_PROP_FUSED_MADD
};



/********* imap_andnotb_0 ***********/
const IMAPArg args91[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args91[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args91[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list91[] = {
  {
    4,
    args91,
  }
};

const IMAPCode input_code91[] = {
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args91[0],
  },
  {
    Xtensa::IVP_ANDB,
    3,
    &input_code_args91[2],
  },
};

const IMAPCode output_code91[] = {
  {
    Xtensa::IVP_ANDNOTB,
    3,
    &output_code_args91[0],
  },
};

const IMAP imap91 = {
  "imap_andnotb_0",
  arg_list91,
  {1, output_code91},
  {2, input_code91},
  IMAP_PROP_NONE
};



/********* imap_andnotb_1 ***********/
const IMAPArg args92[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args92[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args92[] = {
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list92[] = {
  {
    4,
    args92,
  }
};

const IMAPCode input_code92[] = {
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args92[0],
  },
  {
    Xtensa::IVP_ANDB,
    3,
    &input_code_args92[2],
  },
};

const IMAPCode output_code92[] = {
  {
    Xtensa::IVP_ANDNOTB,
    3,
    &output_code_args92[0],
  },
};

const IMAP imap92 = {
  "imap_andnotb_1",
  arg_list92,
  {1, output_code92},
  {2, input_code92},
  IMAP_PROP_NONE
};



/********* imap_ornotb_0 ***********/
const IMAPArg args93[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args93[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args93[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list93[] = {
  {
    4,
    args93,
  }
};

const IMAPCode input_code93[] = {
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args93[0],
  },
  {
    Xtensa::IVP_ORB,
    3,
    &input_code_args93[2],
  },
};

const IMAPCode output_code93[] = {
  {
    Xtensa::IVP_ORNOTB,
    3,
    &output_code_args93[0],
  },
};

const IMAP imap93 = {
  "imap_ornotb_0",
  arg_list93,
  {1, output_code93},
  {2, input_code93},
  IMAP_PROP_NONE
};



/********* imap_ornotb_1 ***********/
const IMAPArg args94[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args94[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args94[] = {
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list94[] = {
  {
    4,
    args94,
  }
};

const IMAPCode input_code94[] = {
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args94[0],
  },
  {
    Xtensa::IVP_ORB,
    3,
    &input_code_args94[2],
  },
};

const IMAPCode output_code94[] = {
  {
    Xtensa::IVP_ORNOTB,
    3,
    &output_code_args94[0],
  },
};

const IMAP imap94 = {
  "imap_ornotb_1",
  arg_list94,
  {1, output_code94},
  {2, input_code94},
  IMAP_PROP_NONE
};



/********* imap_andnotb1_0 ***********/
const IMAPArg args95[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args95[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args95[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list95[] = {
  {
    4,
    args95,
  }
};

const IMAPCode input_code95[] = {
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args95[0],
  },
  {
    Xtensa::IVP_ANDB,
    3,
    &input_code_args95[2],
  },
};

const IMAPCode output_code95[] = {
  {
    Xtensa::IVP_ANDNOTB1,
    3,
    &output_code_args95[0],
  },
};

const IMAP imap95 = {
  "imap_andnotb1_0",
  arg_list95,
  {1, output_code95},
  {2, input_code95},
  IMAP_PROP_NONE
};



/********* imap_andnotb1_1 ***********/
const IMAPArg args96[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args96[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args96[] = {
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list96[] = {
  {
    4,
    args96,
  }
};

const IMAPCode input_code96[] = {
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args96[0],
  },
  {
    Xtensa::IVP_ANDB,
    3,
    &input_code_args96[2],
  },
};

const IMAPCode output_code96[] = {
  {
    Xtensa::IVP_ANDNOTB1,
    3,
    &output_code_args96[0],
  },
};

const IMAP imap96 = {
  "imap_andnotb1_1",
  arg_list96,
  {1, output_code96},
  {2, input_code96},
  IMAP_PROP_NONE
};



/********* imap_NOTB1_NOTB1 ***********/
const IMAPArg args97[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args97[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args97[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPArgList arg_list97[] = {
  {
    3,
    args97,
  }
};

const IMAPCode input_code97[] = {
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args97[0],
  },
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args97[2],
  },
};

const IMAPCode output_code97[] = {
  {
    Xtensa::IVP_EXT0IB,
    3,
    &output_code_args97[0],
  },
};

const IMAP imap97 = {
  "imap_NOTB1_NOTB1",
  arg_list97,
  {1, output_code97},
  {2, input_code97},
  IMAP_PROP_NONE
};



/********* imap_IVP_OEQNXF16_IVP_NOTB ***********/
const IMAPArg args98[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args98[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args98[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list98[] = {
  {
    4,
    args98,
  }
};

const IMAPCode input_code98[] = {
  {
    Xtensa::IVP_OEQNXF16,
    3,
    &input_code_args98[0],
  },
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args98[3],
  },
};

const IMAPCode output_code98[] = {
  {
    Xtensa::IVP_UNEQNXF16,
    3,
    &output_code_args98[0],
  },
};

const IMAP imap98 = {
  "imap_IVP_OEQNXF16_IVP_NOTB",
  arg_list98,
  {1, output_code98},
  {2, input_code98},
  IMAP_PROP_NONE
};



/********* imap_IVP_OEQN_2XF32_IVP_NOTB ***********/
const IMAPArg args99[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args99[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args99[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list99[] = {
  {
    4,
    args99,
  }
};

const IMAPCode input_code99[] = {
  {
    Xtensa::IVP_OEQN_2XF32,
    3,
    &input_code_args99[0],
  },
  {
    Xtensa::IVP_NOTB,
    2,
    &input_code_args99[3],
  },
};

const IMAPCode output_code99[] = {
  {
    Xtensa::IVP_UNEQN_2XF32,
    3,
    &output_code_args99[0],
  },
};

const IMAP imap99 = {
  "imap_IVP_OEQN_2XF32_IVP_NOTB",
  arg_list99,
  {1, output_code99},
  {2, input_code99},
  IMAP_PROP_NONE
};



/********* imap_IVP_REP2NX8_IVP_SS2NX8_I ***********/
const IMAPArg args100[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args100[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args100[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list100[] = {
  {
    4,
    args100,
  }
};

const IMAPCode input_code100[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args100[0],
  },
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &input_code_args100[3],
  },
};

const IMAPCode output_code100[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args100[0],
  },
};

const IMAP imap100 = {
  "imap_IVP_REP2NX8_IVP_SS2NX8_I",
  arg_list100,
  {1, output_code100},
  {2, input_code100},
  IMAP_PROP_NONE
};



/********* imap_IVP_REP2NX8_IVP_SS2NX8_IP ***********/
const IMAPArg args101[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args101[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args101[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list101[] = {
  {
    4,
    args101,
  }
};

const IMAPCode input_code101[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args101[0],
  },
  {
    Xtensa::IVP_SS2NX8_IP,
    3,
    &input_code_args101[3],
  },
};

const IMAPCode output_code101[] = {
  {
    Xtensa::IVP_SS2NX8_IP,
    3,
    &output_code_args101[0],
  },
};

const IMAP imap101 = {
  "imap_IVP_REP2NX8_IVP_SS2NX8_IP",
  arg_list101,
  {1, output_code101},
  {2, input_code101},
  IMAP_PROP_NONE
};



/********* imap_IVP_REP2NX8_IVP_SS2NX8_X ***********/
const IMAPArg args102[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args102[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args102[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list102[] = {
  {
    4,
    args102,
  }
};

const IMAPCode input_code102[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args102[0],
  },
  {
    Xtensa::IVP_SS2NX8_X,
    3,
    &input_code_args102[3],
  },
};

const IMAPCode output_code102[] = {
  {
    Xtensa::IVP_SS2NX8_X,
    3,
    &output_code_args102[0],
  },
};

const IMAP imap102 = {
  "imap_IVP_REP2NX8_IVP_SS2NX8_X",
  arg_list102,
  {1, output_code102},
  {2, input_code102},
  IMAP_PROP_NONE
};



/********* imap_IVP_REP2NX8_IVP_SS2NX8_XP ***********/
const IMAPArg args103[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args103[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args103[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list103[] = {
  {
    4,
    args103,
  }
};

const IMAPCode input_code103[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args103[0],
  },
  {
    Xtensa::IVP_SS2NX8_XP,
    3,
    &input_code_args103[3],
  },
};

const IMAPCode output_code103[] = {
  {
    Xtensa::IVP_SS2NX8_XP,
    3,
    &output_code_args103[0],
  },
};

const IMAP imap103 = {
  "imap_IVP_REP2NX8_IVP_SS2NX8_XP",
  arg_list103,
  {1, output_code103},
  {2, input_code103},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPNX16_IVP_SSNX16_I ***********/
const IMAPArg args104[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args104[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args104[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list104[] = {
  {
    4,
    args104,
  }
};

const IMAPCode input_code104[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args104[0],
  },
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &input_code_args104[3],
  },
};

const IMAPCode output_code104[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args104[0],
  },
};

const IMAP imap104 = {
  "imap_IVP_REPNX16_IVP_SSNX16_I",
  arg_list104,
  {1, output_code104},
  {2, input_code104},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPNX16_IVP_SSNX16_IP ***********/
const IMAPArg args105[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args105[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args105[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list105[] = {
  {
    4,
    args105,
  }
};

const IMAPCode input_code105[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args105[0],
  },
  {
    Xtensa::IVP_SSNX16_IP,
    3,
    &input_code_args105[3],
  },
};

const IMAPCode output_code105[] = {
  {
    Xtensa::IVP_SSNX16_IP,
    3,
    &output_code_args105[0],
  },
};

const IMAP imap105 = {
  "imap_IVP_REPNX16_IVP_SSNX16_IP",
  arg_list105,
  {1, output_code105},
  {2, input_code105},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPNX16_IVP_SSNX16_X ***********/
const IMAPArg args106[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args106[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args106[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list106[] = {
  {
    4,
    args106,
  }
};

const IMAPCode input_code106[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args106[0],
  },
  {
    Xtensa::IVP_SSNX16_X,
    3,
    &input_code_args106[3],
  },
};

const IMAPCode output_code106[] = {
  {
    Xtensa::IVP_SSNX16_X,
    3,
    &output_code_args106[0],
  },
};

const IMAP imap106 = {
  "imap_IVP_REPNX16_IVP_SSNX16_X",
  arg_list106,
  {1, output_code106},
  {2, input_code106},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPNX16_IVP_SSNX16_XP ***********/
const IMAPArg args107[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args107[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args107[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list107[] = {
  {
    4,
    args107,
  }
};

const IMAPCode input_code107[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args107[0],
  },
  {
    Xtensa::IVP_SSNX16_XP,
    3,
    &input_code_args107[3],
  },
};

const IMAPCode output_code107[] = {
  {
    Xtensa::IVP_SSNX16_XP,
    3,
    &output_code_args107[0],
  },
};

const IMAP imap107 = {
  "imap_IVP_REPNX16_IVP_SSNX16_XP",
  arg_list107,
  {1, output_code107},
  {2, input_code107},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_2X32_IVP_SSN_2X32_I ***********/
const IMAPArg args108[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args108[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args108[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list108[] = {
  {
    4,
    args108,
  }
};

const IMAPCode input_code108[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args108[0],
  },
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &input_code_args108[3],
  },
};

const IMAPCode output_code108[] = {
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &output_code_args108[0],
  },
};

const IMAP imap108 = {
  "imap_IVP_REPN_2X32_IVP_SSN_2X32_I",
  arg_list108,
  {1, output_code108},
  {2, input_code108},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_2X32_IVP_SSN_2X32_IP ***********/
const IMAPArg args109[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args109[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args109[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list109[] = {
  {
    4,
    args109,
  }
};

const IMAPCode input_code109[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args109[0],
  },
  {
    Xtensa::IVP_SSN_2X32_IP,
    3,
    &input_code_args109[3],
  },
};

const IMAPCode output_code109[] = {
  {
    Xtensa::IVP_SSN_2X32_IP,
    3,
    &output_code_args109[0],
  },
};

const IMAP imap109 = {
  "imap_IVP_REPN_2X32_IVP_SSN_2X32_IP",
  arg_list109,
  {1, output_code109},
  {2, input_code109},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_2X32_IVP_SSN_2X32_X ***********/
const IMAPArg args110[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args110[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args110[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list110[] = {
  {
    4,
    args110,
  }
};

const IMAPCode input_code110[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args110[0],
  },
  {
    Xtensa::IVP_SSN_2X32_X,
    3,
    &input_code_args110[3],
  },
};

const IMAPCode output_code110[] = {
  {
    Xtensa::IVP_SSN_2X32_X,
    3,
    &output_code_args110[0],
  },
};

const IMAP imap110 = {
  "imap_IVP_REPN_2X32_IVP_SSN_2X32_X",
  arg_list110,
  {1, output_code110},
  {2, input_code110},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_2X32_IVP_SSN_2X32_XP ***********/
const IMAPArg args111[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args111[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args111[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list111[] = {
  {
    4,
    args111,
  }
};

const IMAPCode input_code111[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args111[0],
  },
  {
    Xtensa::IVP_SSN_2X32_XP,
    3,
    &input_code_args111[3],
  },
};

const IMAPCode output_code111[] = {
  {
    Xtensa::IVP_SSN_2X32_XP,
    3,
    &output_code_args111[0],
  },
};

const IMAP imap111 = {
  "imap_IVP_REPN_2X32_IVP_SSN_2X32_XP",
  arg_list111,
  {1, output_code111},
  {2, input_code111},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_4X64_IVP_SSN_4X64_I ***********/
const IMAPArg args112[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args112[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args112[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list112[] = {
  {
    4,
    args112,
  }
};

const IMAPCode input_code112[] = {
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args112[0],
  },
  {
    Xtensa::IVP_SSN_4X64_I,
    3,
    &input_code_args112[3],
  },
};

const IMAPCode output_code112[] = {
  {
    Xtensa::IVP_SSN_4X64_I,
    3,
    &output_code_args112[0],
  },
};

const IMAP imap112 = {
  "imap_IVP_REPN_4X64_IVP_SSN_4X64_I",
  arg_list112,
  {1, output_code112},
  {2, input_code112},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_4X64_IVP_SSN_4X64_IP ***********/
const IMAPArg args113[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args113[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args113[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list113[] = {
  {
    4,
    args113,
  }
};

const IMAPCode input_code113[] = {
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args113[0],
  },
  {
    Xtensa::IVP_SSN_4X64_IP,
    3,
    &input_code_args113[3],
  },
};

const IMAPCode output_code113[] = {
  {
    Xtensa::IVP_SSN_4X64_IP,
    3,
    &output_code_args113[0],
  },
};

const IMAP imap113 = {
  "imap_IVP_REPN_4X64_IVP_SSN_4X64_IP",
  arg_list113,
  {1, output_code113},
  {2, input_code113},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_4X64_IVP_SSN_4X64_X ***********/
const IMAPArg args114[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args114[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args114[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list114[] = {
  {
    4,
    args114,
  }
};

const IMAPCode input_code114[] = {
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args114[0],
  },
  {
    Xtensa::IVP_SSN_4X64_X,
    3,
    &input_code_args114[3],
  },
};

const IMAPCode output_code114[] = {
  {
    Xtensa::IVP_SSN_4X64_X,
    3,
    &output_code_args114[0],
  },
};

const IMAP imap114 = {
  "imap_IVP_REPN_4X64_IVP_SSN_4X64_X",
  arg_list114,
  {1, output_code114},
  {2, input_code114},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_4X64_IVP_SSN_4X64_XP ***********/
const IMAPArg args115[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args115[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args115[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list115[] = {
  {
    4,
    args115,
  }
};

const IMAPCode input_code115[] = {
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args115[0],
  },
  {
    Xtensa::IVP_SSN_4X64_XP,
    3,
    &input_code_args115[3],
  },
};

const IMAPCode output_code115[] = {
  {
    Xtensa::IVP_SSN_4X64_XP,
    3,
    &output_code_args115[0],
  },
};

const IMAP imap115 = {
  "imap_IVP_REPN_4X64_IVP_SSN_4X64_XP",
  arg_list115,
  {1, output_code115},
  {2, input_code115},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_8X128_IVP_SSN_8X128_I ***********/
const IMAPArg args116[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args116[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args116[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list116[] = {
  {
    4,
    args116,
  }
};

const IMAPCode input_code116[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args116[0],
  },
  {
    Xtensa::IVP_SSN_8X128_I,
    3,
    &input_code_args116[3],
  },
};

const IMAPCode output_code116[] = {
  {
    Xtensa::IVP_SSN_8X128_I,
    3,
    &output_code_args116[0],
  },
};

const IMAP imap116 = {
  "imap_IVP_REPN_8X128_IVP_SSN_8X128_I",
  arg_list116,
  {1, output_code116},
  {2, input_code116},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_8X128_IVP_SSN_8X128_IP ***********/
const IMAPArg args117[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args117[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args117[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list117[] = {
  {
    4,
    args117,
  }
};

const IMAPCode input_code117[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args117[0],
  },
  {
    Xtensa::IVP_SSN_8X128_IP,
    3,
    &input_code_args117[3],
  },
};

const IMAPCode output_code117[] = {
  {
    Xtensa::IVP_SSN_8X128_IP,
    3,
    &output_code_args117[0],
  },
};

const IMAP imap117 = {
  "imap_IVP_REPN_8X128_IVP_SSN_8X128_IP",
  arg_list117,
  {1, output_code117},
  {2, input_code117},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_8X128_IVP_SSN_8X128_X ***********/
const IMAPArg args118[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args118[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args118[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list118[] = {
  {
    4,
    args118,
  }
};

const IMAPCode input_code118[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args118[0],
  },
  {
    Xtensa::IVP_SSN_8X128_X,
    3,
    &input_code_args118[3],
  },
};

const IMAPCode output_code118[] = {
  {
    Xtensa::IVP_SSN_8X128_X,
    3,
    &output_code_args118[0],
  },
};

const IMAP imap118 = {
  "imap_IVP_REPN_8X128_IVP_SSN_8X128_X",
  arg_list118,
  {1, output_code118},
  {2, input_code118},
  IMAP_PROP_NONE
};



/********* imap_IVP_REPN_8X128_IVP_SSN_8X128_XP ***********/
const IMAPArg args119[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args119[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args119[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list119[] = {
  {
    4,
    args119,
  }
};

const IMAPCode input_code119[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args119[0],
  },
  {
    Xtensa::IVP_SSN_8X128_XP,
    3,
    &input_code_args119[3],
  },
};

const IMAPCode output_code119[] = {
  {
    Xtensa::IVP_SSN_8X128_XP,
    3,
    &output_code_args119[0],
  },
};

const IMAP imap119 = {
  "imap_IVP_REPN_8X128_IVP_SSN_8X128_XP",
  arg_list119,
  {1, output_code119},
  {2, input_code119},
  IMAP_PROP_NONE
};



/********* imap_SAPOS_ZALIGN ***********/
const IMAPArg args120[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VALIGNRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args120[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
};

const IMAPCodeArg output_code_args120[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list120[] = {
  {
    2,
    args120,
  }
};

const IMAPCode input_code120[] = {
  {
    Xtensa::IVP_SAPOS_FP,
    2,
    &input_code_args120[0],
  },
  {
    Xtensa::IVP_ZALIGN,
    1,
    &input_code_args120[2],
  },
};

const IMAPCode output_code120[] = {
  {
    Xtensa::IVP_SAPOS_FP,
    2,
    &output_code_args120[0],
  },
};

const IMAP imap120 = {
  "imap_SAPOS_ZALIGN",
  arg_list120,
  {1, output_code120},
  {2, input_code120},
  IMAP_PROP_NONE
};



/********* imap_SELNX16_REPN_8X128_0 ***********/
const IMAPArg args121[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args121[] = {
  {false, 4, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args121[] = {
  {false, 5, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPArgList arg_list121[] = {
  {
    6,
    args121,
  }
};

const IMAPCode input_code121[] = {
  {
    Xtensa::IVP_SELNX16,
    4,
    &input_code_args121[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args121[4],
  },
};

const IMAPCode output_code121[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args121[0],
  },
  {
    Xtensa::IVP_SELNX16,
    4,
    &output_code_args121[3],
  },
};

const IMAP imap121 = {
  "imap_SELNX16_REPN_8X128_0",
  arg_list121,
  {2, output_code121},
  {2, input_code121},
  IMAP_PROP_NONE
};



/********* imap_SELN_2X32_REPN_8X128_0 ***********/
const IMAPArg args122[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args122[] = {
  {false, 4, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args122[] = {
  {false, 5, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPArgList arg_list122[] = {
  {
    6,
    args122,
  }
};

const IMAPCode input_code122[] = {
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &input_code_args122[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args122[4],
  },
};

const IMAPCode output_code122[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args122[0],
  },
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &output_code_args122[3],
  },
};

const IMAP imap122 = {
  "imap_SELN_2X32_REPN_8X128_0",
  arg_list122,
  {2, output_code122},
  {2, input_code122},
  IMAP_PROP_NONE
};



/********* imap_SELN_2X32_SHFLI_REP0_HALVES ***********/
const IMAPArg args123[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args123[] = {
  {false, 4, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
};

const IMAPCodeArg output_code_args123[] = {
  {false, 5, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPArgList arg_list123[] = {
  {
    6,
    args123,
  }
};

const IMAPCode input_code123[] = {
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &input_code_args123[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args123[4],
  },
};

const IMAPCode output_code123[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args123[0],
  },
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &output_code_args123[3],
  },
};

const IMAP imap123 = {
  "imap_SELN_2X32_SHFLI_REP0_HALVES",
  arg_list123,
  {2, output_code123},
  {2, input_code123},
  IMAP_PROP_NONE
};



/********* imap_sels_rep2NX8_immediate ***********/
const IMAPArg args124[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args124[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args124[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list124[] = {
  {
    4,
    args124,
  }
};

const IMAPCode input_code124[] = {
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args124[0],
  },
  {
    Xtensa::IVP_REP2NX8,
    3,
    &input_code_args124[3],
  },
};

const IMAPCode output_code124[] = {
  {
    Xtensa::IVP_REP2NX8,
    3,
    &output_code_args124[0],
  },
};

const IMAP imap124 = {
  "imap_sels_rep2NX8_immediate",
  arg_list124,
  {1, output_code124},
  {2, input_code124},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELS2NX8_IVP_SS2NX8_I ***********/
const IMAPArg args125[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args125[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args125[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list125[] = {
  {
    4,
    args125,
  }
};

const IMAPCode input_code125[] = {
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args125[0],
  },
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &input_code_args125[3],
  },
};

const IMAPCode output_code125[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args125[0],
  },
};

const IMAP imap125 = {
  "imap_IVP_SELS2NX8_IVP_SS2NX8_I",
  arg_list125,
  {1, output_code125},
  {2, input_code125},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELS2NX8_IVP_SS2NX8_IP ***********/
const IMAPArg args126[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args126[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args126[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list126[] = {
  {
    4,
    args126,
  }
};

const IMAPCode input_code126[] = {
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args126[0],
  },
  {
    Xtensa::IVP_SS2NX8_IP,
    3,
    &input_code_args126[3],
  },
};

const IMAPCode output_code126[] = {
  {
    Xtensa::IVP_SS2NX8_IP,
    3,
    &output_code_args126[0],
  },
};

const IMAP imap126 = {
  "imap_IVP_SELS2NX8_IVP_SS2NX8_IP",
  arg_list126,
  {1, output_code126},
  {2, input_code126},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELS2NX8_IVP_SS2NX8_X ***********/
const IMAPArg args127[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args127[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args127[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list127[] = {
  {
    4,
    args127,
  }
};

const IMAPCode input_code127[] = {
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args127[0],
  },
  {
    Xtensa::IVP_SS2NX8_X,
    3,
    &input_code_args127[3],
  },
};

const IMAPCode output_code127[] = {
  {
    Xtensa::IVP_SS2NX8_X,
    3,
    &output_code_args127[0],
  },
};

const IMAP imap127 = {
  "imap_IVP_SELS2NX8_IVP_SS2NX8_X",
  arg_list127,
  {1, output_code127},
  {2, input_code127},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELS2NX8_IVP_SS2NX8_XP ***********/
const IMAPArg args128[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args128[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args128[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list128[] = {
  {
    4,
    args128,
  }
};

const IMAPCode input_code128[] = {
  {
    Xtensa::IVP_SELS2NX8,
    3,
    &input_code_args128[0],
  },
  {
    Xtensa::IVP_SS2NX8_XP,
    3,
    &input_code_args128[3],
  },
};

const IMAPCode output_code128[] = {
  {
    Xtensa::IVP_SS2NX8_XP,
    3,
    &output_code_args128[0],
  },
};

const IMAP imap128 = {
  "imap_IVP_SELS2NX8_IVP_SS2NX8_XP",
  arg_list128,
  {1, output_code128},
  {2, input_code128},
  IMAP_PROP_NONE
};



/********* imap_sels_repNX16_immediate ***********/
const IMAPArg args129[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args129[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args129[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list129[] = {
  {
    4,
    args129,
  }
};

const IMAPCode input_code129[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args129[0],
  },
  {
    Xtensa::IVP_REPNX16,
    3,
    &input_code_args129[3],
  },
};

const IMAPCode output_code129[] = {
  {
    Xtensa::IVP_REPNX16,
    3,
    &output_code_args129[0],
  },
};

const IMAP imap129 = {
  "imap_sels_repNX16_immediate",
  arg_list129,
  {1, output_code129},
  {2, input_code129},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSNX16_ADD_H ***********/
const IMAPArg args130[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args130[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args130[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list130[] = {
  {
    4,
    args130,
  }
};

const IMAPCode input_code130[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args130[0],
  },
  {
    Xtensa::ADD_H,
    3,
    &input_code_args130[3],
  },
};

const IMAPCode output_code130[] = {
  {
    Xtensa::ADD_H,
    3,
    &output_code_args130[0],
  },
};

const IMAP imap130 = {
  "imap_op2_IVP_SELSNX16_ADD_H",
  arg_list130,
  {1, output_code130},
  {2, input_code130},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSNX16_ADD_H ***********/
const IMAPArg args131[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args131[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args131[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list131[] = {
  {
    4,
    args131,
  }
};

const IMAPCode input_code131[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args131[0],
  },
  {
    Xtensa::ADD_H,
    3,
    &input_code_args131[3],
  },
};

const IMAPCode output_code131[] = {
  {
    Xtensa::ADD_H,
    3,
    &output_code_args131[0],
  },
};

const IMAP imap131 = {
  "imap_op1_IVP_SELSNX16_ADD_H",
  arg_list131,
  {1, output_code131},
  {2, input_code131},
  IMAP_PROP_NONE
};



/********* imap_SELSNX16_MOVAV16 ***********/
const IMAPArg args132[] = {
  {
    ARG_OUT,
    0,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args132[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args132[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list132[] = {
  {
    3,
    args132,
  }
};

const IMAPCode input_code132[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args132[0],
  },
  {
    Xtensa::IVP_MOVAV16,
    2,
    &input_code_args132[3],
  },
};

const IMAPCode output_code132[] = {
  {
    Xtensa::IVP_MOVAV16,
    2,
    &output_code_args132[0],
  },
};

const IMAP imap132 = {
  "imap_SELSNX16_MOVAV16",
  arg_list132,
  {1, output_code132},
  {2, input_code132},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSNX16_IVP_SSNX16_I ***********/
const IMAPArg args133[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args133[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args133[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list133[] = {
  {
    4,
    args133,
  }
};

const IMAPCode input_code133[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args133[0],
  },
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &input_code_args133[3],
  },
};

const IMAPCode output_code133[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args133[0],
  },
};

const IMAP imap133 = {
  "imap_IVP_SELSNX16_IVP_SSNX16_I",
  arg_list133,
  {1, output_code133},
  {2, input_code133},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSNX16_IVP_SSNX16_IP ***********/
const IMAPArg args134[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args134[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args134[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list134[] = {
  {
    4,
    args134,
  }
};

const IMAPCode input_code134[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args134[0],
  },
  {
    Xtensa::IVP_SSNX16_IP,
    3,
    &input_code_args134[3],
  },
};

const IMAPCode output_code134[] = {
  {
    Xtensa::IVP_SSNX16_IP,
    3,
    &output_code_args134[0],
  },
};

const IMAP imap134 = {
  "imap_IVP_SELSNX16_IVP_SSNX16_IP",
  arg_list134,
  {1, output_code134},
  {2, input_code134},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSNX16_IVP_SSNX16_X ***********/
const IMAPArg args135[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args135[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args135[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list135[] = {
  {
    4,
    args135,
  }
};

const IMAPCode input_code135[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args135[0],
  },
  {
    Xtensa::IVP_SSNX16_X,
    3,
    &input_code_args135[3],
  },
};

const IMAPCode output_code135[] = {
  {
    Xtensa::IVP_SSNX16_X,
    3,
    &output_code_args135[0],
  },
};

const IMAP imap135 = {
  "imap_IVP_SELSNX16_IVP_SSNX16_X",
  arg_list135,
  {1, output_code135},
  {2, input_code135},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSNX16_IVP_SSNX16_XP ***********/
const IMAPArg args136[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args136[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args136[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list136[] = {
  {
    4,
    args136,
  }
};

const IMAPCode input_code136[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args136[0],
  },
  {
    Xtensa::IVP_SSNX16_XP,
    3,
    &input_code_args136[3],
  },
};

const IMAPCode output_code136[] = {
  {
    Xtensa::IVP_SSNX16_XP,
    3,
    &output_code_args136[0],
  },
};

const IMAP imap136 = {
  "imap_IVP_SELSNX16_IVP_SSNX16_XP",
  arg_list136,
  {1, output_code136},
  {2, input_code136},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSNX16_MAX_H ***********/
const IMAPArg args137[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args137[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args137[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list137[] = {
  {
    4,
    args137,
  }
};

const IMAPCode input_code137[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args137[0],
  },
  {
    Xtensa::MAX_H,
    3,
    &input_code_args137[3],
  },
};

const IMAPCode output_code137[] = {
  {
    Xtensa::MAX_H,
    3,
    &output_code_args137[0],
  },
};

const IMAP imap137 = {
  "imap_op2_IVP_SELSNX16_MAX_H",
  arg_list137,
  {1, output_code137},
  {2, input_code137},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSNX16_MAX_H ***********/
const IMAPArg args138[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args138[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args138[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list138[] = {
  {
    4,
    args138,
  }
};

const IMAPCode input_code138[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args138[0],
  },
  {
    Xtensa::MAX_H,
    3,
    &input_code_args138[3],
  },
};

const IMAPCode output_code138[] = {
  {
    Xtensa::MAX_H,
    3,
    &output_code_args138[0],
  },
};

const IMAP imap138 = {
  "imap_op1_IVP_SELSNX16_MAX_H",
  arg_list138,
  {1, output_code138},
  {2, input_code138},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSNX16_MIN_H ***********/
const IMAPArg args139[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args139[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args139[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list139[] = {
  {
    4,
    args139,
  }
};

const IMAPCode input_code139[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args139[0],
  },
  {
    Xtensa::MIN_H,
    3,
    &input_code_args139[3],
  },
};

const IMAPCode output_code139[] = {
  {
    Xtensa::MIN_H,
    3,
    &output_code_args139[0],
  },
};

const IMAP imap139 = {
  "imap_op2_IVP_SELSNX16_MIN_H",
  arg_list139,
  {1, output_code139},
  {2, input_code139},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSNX16_MIN_H ***********/
const IMAPArg args140[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args140[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args140[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list140[] = {
  {
    4,
    args140,
  }
};

const IMAPCode input_code140[] = {
  {
    Xtensa::IVP_SELSNX16,
    3,
    &input_code_args140[0],
  },
  {
    Xtensa::MIN_H,
    3,
    &input_code_args140[3],
  },
};

const IMAPCode output_code140[] = {
  {
    Xtensa::MIN_H,
    3,
    &output_code_args140[0],
  },
};

const IMAP imap140 = {
  "imap_op1_IVP_SELSNX16_MIN_H",
  arg_list140,
  {1, output_code140},
  {2, input_code140},
  IMAP_PROP_NONE
};



/********* imap_sels_repN_2X32_immediate ***********/
const IMAPArg args141[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args141[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args141[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list141[] = {
  {
    4,
    args141,
  }
};

const IMAPCode input_code141[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args141[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args141[3],
  },
};

const IMAPCode output_code141[] = {
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &output_code_args141[0],
  },
};

const IMAP imap141 = {
  "imap_sels_repN_2X32_immediate",
  arg_list141,
  {1, output_code141},
  {2, input_code141},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_ABS_S ***********/
const IMAPArg args142[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args142[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args142[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list142[] = {
  {
    3,
    args142,
  }
};

const IMAPCode input_code142[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args142[0],
  },
  {
    Xtensa::ABS_S,
    2,
    &input_code_args142[3],
  },
};

const IMAPCode output_code142[] = {
  {
    Xtensa::ABS_S,
    2,
    &output_code_args142[0],
  },
};

const IMAP imap142 = {
  "imap_op1_IVP_SELSN_2X32_ABS_S",
  arg_list142,
  {1, output_code142},
  {2, input_code142},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_ADD_S ***********/
const IMAPArg args143[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args143[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args143[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list143[] = {
  {
    4,
    args143,
  }
};

const IMAPCode input_code143[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args143[0],
  },
  {
    Xtensa::ADD_S,
    3,
    &input_code_args143[3],
  },
};

const IMAPCode output_code143[] = {
  {
    Xtensa::ADD_S,
    3,
    &output_code_args143[0],
  },
};

const IMAP imap143 = {
  "imap_op2_IVP_SELSN_2X32_ADD_S",
  arg_list143,
  {1, output_code143},
  {2, input_code143},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_ADD_S ***********/
const IMAPArg args144[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args144[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args144[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list144[] = {
  {
    4,
    args144,
  }
};

const IMAPCode input_code144[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args144[0],
  },
  {
    Xtensa::ADD_S,
    3,
    &input_code_args144[3],
  },
};

const IMAPCode output_code144[] = {
  {
    Xtensa::ADD_S,
    3,
    &output_code_args144[0],
  },
};

const IMAP imap144 = {
  "imap_op1_IVP_SELSN_2X32_ADD_S",
  arg_list144,
  {1, output_code144},
  {2, input_code144},
  IMAP_PROP_NONE
};



/********* imap_SELSN_2X32_MOVAV32 ***********/
const IMAPArg args145[] = {
  {
    ARG_OUT,
    0,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args145[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args145[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list145[] = {
  {
    3,
    args145,
  }
};

const IMAPCode input_code145[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args145[0],
  },
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args145[3],
  },
};

const IMAPCode output_code145[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &output_code_args145[0],
  },
};

const IMAP imap145 = {
  "imap_SELSN_2X32_MOVAV32",
  arg_list145,
  {1, output_code145},
  {2, input_code145},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_2X32_IVP_SSN_2X32_I ***********/
const IMAPArg args146[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args146[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args146[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list146[] = {
  {
    4,
    args146,
  }
};

const IMAPCode input_code146[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args146[0],
  },
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &input_code_args146[3],
  },
};

const IMAPCode output_code146[] = {
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &output_code_args146[0],
  },
};

const IMAP imap146 = {
  "imap_IVP_SELSN_2X32_IVP_SSN_2X32_I",
  arg_list146,
  {1, output_code146},
  {2, input_code146},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_2X32_IVP_SSN_2X32_IP ***********/
const IMAPArg args147[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args147[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args147[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list147[] = {
  {
    4,
    args147,
  }
};

const IMAPCode input_code147[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args147[0],
  },
  {
    Xtensa::IVP_SSN_2X32_IP,
    3,
    &input_code_args147[3],
  },
};

const IMAPCode output_code147[] = {
  {
    Xtensa::IVP_SSN_2X32_IP,
    3,
    &output_code_args147[0],
  },
};

const IMAP imap147 = {
  "imap_IVP_SELSN_2X32_IVP_SSN_2X32_IP",
  arg_list147,
  {1, output_code147},
  {2, input_code147},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_2X32_IVP_SSN_2X32_X ***********/
const IMAPArg args148[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args148[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args148[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list148[] = {
  {
    4,
    args148,
  }
};

const IMAPCode input_code148[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args148[0],
  },
  {
    Xtensa::IVP_SSN_2X32_X,
    3,
    &input_code_args148[3],
  },
};

const IMAPCode output_code148[] = {
  {
    Xtensa::IVP_SSN_2X32_X,
    3,
    &output_code_args148[0],
  },
};

const IMAP imap148 = {
  "imap_IVP_SELSN_2X32_IVP_SSN_2X32_X",
  arg_list148,
  {1, output_code148},
  {2, input_code148},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_2X32_IVP_SSN_2X32_XP ***********/
const IMAPArg args149[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args149[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args149[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list149[] = {
  {
    4,
    args149,
  }
};

const IMAPCode input_code149[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args149[0],
  },
  {
    Xtensa::IVP_SSN_2X32_XP,
    3,
    &input_code_args149[3],
  },
};

const IMAPCode output_code149[] = {
  {
    Xtensa::IVP_SSN_2X32_XP,
    3,
    &output_code_args149[0],
  },
};

const IMAP imap149 = {
  "imap_IVP_SELSN_2X32_IVP_SSN_2X32_XP",
  arg_list149,
  {1, output_code149},
  {2, input_code149},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_MAX_S ***********/
const IMAPArg args150[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args150[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args150[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list150[] = {
  {
    4,
    args150,
  }
};

const IMAPCode input_code150[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args150[0],
  },
  {
    Xtensa::MAX_S,
    3,
    &input_code_args150[3],
  },
};

const IMAPCode output_code150[] = {
  {
    Xtensa::MAX_S,
    3,
    &output_code_args150[0],
  },
};

const IMAP imap150 = {
  "imap_op2_IVP_SELSN_2X32_MAX_S",
  arg_list150,
  {1, output_code150},
  {2, input_code150},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_MAX_S ***********/
const IMAPArg args151[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args151[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args151[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list151[] = {
  {
    4,
    args151,
  }
};

const IMAPCode input_code151[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args151[0],
  },
  {
    Xtensa::MAX_S,
    3,
    &input_code_args151[3],
  },
};

const IMAPCode output_code151[] = {
  {
    Xtensa::MAX_S,
    3,
    &output_code_args151[0],
  },
};

const IMAP imap151 = {
  "imap_op1_IVP_SELSN_2X32_MAX_S",
  arg_list151,
  {1, output_code151},
  {2, input_code151},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_MIN_S ***********/
const IMAPArg args152[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args152[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args152[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list152[] = {
  {
    4,
    args152,
  }
};

const IMAPCode input_code152[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args152[0],
  },
  {
    Xtensa::MIN_S,
    3,
    &input_code_args152[3],
  },
};

const IMAPCode output_code152[] = {
  {
    Xtensa::MIN_S,
    3,
    &output_code_args152[0],
  },
};

const IMAP imap152 = {
  "imap_op2_IVP_SELSN_2X32_MIN_S",
  arg_list152,
  {1, output_code152},
  {2, input_code152},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_MIN_S ***********/
const IMAPArg args153[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args153[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args153[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list153[] = {
  {
    4,
    args153,
  }
};

const IMAPCode input_code153[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args153[0],
  },
  {
    Xtensa::MIN_S,
    3,
    &input_code_args153[3],
  },
};

const IMAPCode output_code153[] = {
  {
    Xtensa::MIN_S,
    3,
    &output_code_args153[0],
  },
};

const IMAP imap153 = {
  "imap_op1_IVP_SELSN_2X32_MIN_S",
  arg_list153,
  {1, output_code153},
  {2, input_code153},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_MUL_S ***********/
const IMAPArg args154[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args154[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args154[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list154[] = {
  {
    4,
    args154,
  }
};

const IMAPCode input_code154[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args154[0],
  },
  {
    Xtensa::MUL_S,
    3,
    &input_code_args154[3],
  },
};

const IMAPCode output_code154[] = {
  {
    Xtensa::MUL_S,
    3,
    &output_code_args154[0],
  },
};

const IMAP imap154 = {
  "imap_op2_IVP_SELSN_2X32_MUL_S",
  arg_list154,
  {1, output_code154},
  {2, input_code154},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_MUL_S ***********/
const IMAPArg args155[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args155[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args155[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list155[] = {
  {
    4,
    args155,
  }
};

const IMAPCode input_code155[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args155[0],
  },
  {
    Xtensa::MUL_S,
    3,
    &input_code_args155[3],
  },
};

const IMAPCode output_code155[] = {
  {
    Xtensa::MUL_S,
    3,
    &output_code_args155[0],
  },
};

const IMAP imap155 = {
  "imap_op1_IVP_SELSN_2X32_MUL_S",
  arg_list155,
  {1, output_code155},
  {2, input_code155},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_OEQ_S ***********/
const IMAPArg args156[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args156[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args156[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list156[] = {
  {
    4,
    args156,
  }
};

const IMAPCode input_code156[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args156[0],
  },
  {
    Xtensa::OEQ_S,
    3,
    &input_code_args156[3],
  },
};

const IMAPCode output_code156[] = {
  {
    Xtensa::OEQ_S,
    3,
    &output_code_args156[0],
  },
};

const IMAP imap156 = {
  "imap_op2_IVP_SELSN_2X32_OEQ_S",
  arg_list156,
  {1, output_code156},
  {2, input_code156},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_OEQ_S ***********/
const IMAPArg args157[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args157[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args157[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list157[] = {
  {
    4,
    args157,
  }
};

const IMAPCode input_code157[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args157[0],
  },
  {
    Xtensa::OEQ_S,
    3,
    &input_code_args157[3],
  },
};

const IMAPCode output_code157[] = {
  {
    Xtensa::OEQ_S,
    3,
    &output_code_args157[0],
  },
};

const IMAP imap157 = {
  "imap_op1_IVP_SELSN_2X32_OEQ_S",
  arg_list157,
  {1, output_code157},
  {2, input_code157},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_OLE_S ***********/
const IMAPArg args158[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args158[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args158[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list158[] = {
  {
    4,
    args158,
  }
};

const IMAPCode input_code158[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args158[0],
  },
  {
    Xtensa::OLE_S,
    3,
    &input_code_args158[3],
  },
};

const IMAPCode output_code158[] = {
  {
    Xtensa::OLE_S,
    3,
    &output_code_args158[0],
  },
};

const IMAP imap158 = {
  "imap_op2_IVP_SELSN_2X32_OLE_S",
  arg_list158,
  {1, output_code158},
  {2, input_code158},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_OLE_S ***********/
const IMAPArg args159[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args159[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args159[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list159[] = {
  {
    4,
    args159,
  }
};

const IMAPCode input_code159[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args159[0],
  },
  {
    Xtensa::OLE_S,
    3,
    &input_code_args159[3],
  },
};

const IMAPCode output_code159[] = {
  {
    Xtensa::OLE_S,
    3,
    &output_code_args159[0],
  },
};

const IMAP imap159 = {
  "imap_op1_IVP_SELSN_2X32_OLE_S",
  arg_list159,
  {1, output_code159},
  {2, input_code159},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_OLT_S ***********/
const IMAPArg args160[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args160[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args160[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list160[] = {
  {
    4,
    args160,
  }
};

const IMAPCode input_code160[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args160[0],
  },
  {
    Xtensa::OLT_S,
    3,
    &input_code_args160[3],
  },
};

const IMAPCode output_code160[] = {
  {
    Xtensa::OLT_S,
    3,
    &output_code_args160[0],
  },
};

const IMAP imap160 = {
  "imap_op2_IVP_SELSN_2X32_OLT_S",
  arg_list160,
  {1, output_code160},
  {2, input_code160},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_OLT_S ***********/
const IMAPArg args161[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args161[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args161[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list161[] = {
  {
    4,
    args161,
  }
};

const IMAPCode input_code161[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args161[0],
  },
  {
    Xtensa::OLT_S,
    3,
    &input_code_args161[3],
  },
};

const IMAPCode output_code161[] = {
  {
    Xtensa::OLT_S,
    3,
    &output_code_args161[0],
  },
};

const IMAP imap161 = {
  "imap_op1_IVP_SELSN_2X32_OLT_S",
  arg_list161,
  {1, output_code161},
  {2, input_code161},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_2X32_0_RFR ***********/
const IMAPArg args162[] = {
  {
    ARG_OUT,
    0,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args162[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args162[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list162[] = {
  {
    3,
    args162,
  }
};

const IMAPCode input_code162[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args162[0],
  },
  {
    Xtensa::RFR,
    2,
    &input_code_args162[3],
  },
};

const IMAPCode output_code162[] = {
  {
    Xtensa::RFR,
    2,
    &output_code_args162[0],
  },
};

const IMAP imap162 = {
  "imap_IVP_SELSN_2X32_0_RFR",
  arg_list162,
  {1, output_code162},
  {2, input_code162},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_SUB_S ***********/
const IMAPArg args163[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args163[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args163[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list163[] = {
  {
    4,
    args163,
  }
};

const IMAPCode input_code163[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args163[0],
  },
  {
    Xtensa::SUB_S,
    3,
    &input_code_args163[3],
  },
};

const IMAPCode output_code163[] = {
  {
    Xtensa::SUB_S,
    3,
    &output_code_args163[0],
  },
};

const IMAP imap163 = {
  "imap_op2_IVP_SELSN_2X32_SUB_S",
  arg_list163,
  {1, output_code163},
  {2, input_code163},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_SUB_S ***********/
const IMAPArg args164[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args164[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args164[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list164[] = {
  {
    4,
    args164,
  }
};

const IMAPCode input_code164[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args164[0],
  },
  {
    Xtensa::SUB_S,
    3,
    &input_code_args164[3],
  },
};

const IMAPCode output_code164[] = {
  {
    Xtensa::SUB_S,
    3,
    &output_code_args164[0],
  },
};

const IMAP imap164 = {
  "imap_op1_IVP_SELSN_2X32_SUB_S",
  arg_list164,
  {1, output_code164},
  {2, input_code164},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_UEQ_S ***********/
const IMAPArg args165[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args165[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args165[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list165[] = {
  {
    4,
    args165,
  }
};

const IMAPCode input_code165[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args165[0],
  },
  {
    Xtensa::UEQ_S,
    3,
    &input_code_args165[3],
  },
};

const IMAPCode output_code165[] = {
  {
    Xtensa::UEQ_S,
    3,
    &output_code_args165[0],
  },
};

const IMAP imap165 = {
  "imap_op2_IVP_SELSN_2X32_UEQ_S",
  arg_list165,
  {1, output_code165},
  {2, input_code165},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_UEQ_S ***********/
const IMAPArg args166[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args166[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args166[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list166[] = {
  {
    4,
    args166,
  }
};

const IMAPCode input_code166[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args166[0],
  },
  {
    Xtensa::UEQ_S,
    3,
    &input_code_args166[3],
  },
};

const IMAPCode output_code166[] = {
  {
    Xtensa::UEQ_S,
    3,
    &output_code_args166[0],
  },
};

const IMAP imap166 = {
  "imap_op1_IVP_SELSN_2X32_UEQ_S",
  arg_list166,
  {1, output_code166},
  {2, input_code166},
  IMAP_PROP_NONE
};



/********* imap_op2_IVP_SELSN_2X32_UN_S ***********/
const IMAPArg args167[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args167[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args167[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list167[] = {
  {
    4,
    args167,
  }
};

const IMAPCode input_code167[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args167[0],
  },
  {
    Xtensa::UN_S,
    3,
    &input_code_args167[3],
  },
};

const IMAPCode output_code167[] = {
  {
    Xtensa::UN_S,
    3,
    &output_code_args167[0],
  },
};

const IMAP imap167 = {
  "imap_op2_IVP_SELSN_2X32_UN_S",
  arg_list167,
  {1, output_code167},
  {2, input_code167},
  IMAP_PROP_NONE
};



/********* imap_op1_IVP_SELSN_2X32_UN_S ***********/
const IMAPArg args168[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args168[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args168[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list168[] = {
  {
    4,
    args168,
  }
};

const IMAPCode input_code168[] = {
  {
    Xtensa::IVP_SELSN_2X32,
    3,
    &input_code_args168[0],
  },
  {
    Xtensa::UN_S,
    3,
    &input_code_args168[3],
  },
};

const IMAPCode output_code168[] = {
  {
    Xtensa::UN_S,
    3,
    &output_code_args168[0],
  },
};

const IMAP imap168 = {
  "imap_op1_IVP_SELSN_2X32_UN_S",
  arg_list168,
  {1, output_code168},
  {2, input_code168},
  IMAP_PROP_NONE
};



/********* imap_sels_repN_4X64_immediate ***********/
const IMAPArg args169[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args169[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args169[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list169[] = {
  {
    4,
    args169,
  }
};

const IMAPCode input_code169[] = {
  {
    Xtensa::IVP_SELSN_4X64,
    3,
    &input_code_args169[0],
  },
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &input_code_args169[3],
  },
};

const IMAPCode output_code169[] = {
  {
    Xtensa::IVP_REPN_4X64,
    3,
    &output_code_args169[0],
  },
};

const IMAP imap169 = {
  "imap_sels_repN_4X64_immediate",
  arg_list169,
  {1, output_code169},
  {2, input_code169},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_4X64_IVP_SSN_4X64_I ***********/
const IMAPArg args170[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args170[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args170[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list170[] = {
  {
    4,
    args170,
  }
};

const IMAPCode input_code170[] = {
  {
    Xtensa::IVP_SELSN_4X64,
    3,
    &input_code_args170[0],
  },
  {
    Xtensa::IVP_SSN_4X64_I,
    3,
    &input_code_args170[3],
  },
};

const IMAPCode output_code170[] = {
  {
    Xtensa::IVP_SSN_4X64_I,
    3,
    &output_code_args170[0],
  },
};

const IMAP imap170 = {
  "imap_IVP_SELSN_4X64_IVP_SSN_4X64_I",
  arg_list170,
  {1, output_code170},
  {2, input_code170},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_4X64_IVP_SSN_4X64_IP ***********/
const IMAPArg args171[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args171[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args171[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list171[] = {
  {
    4,
    args171,
  }
};

const IMAPCode input_code171[] = {
  {
    Xtensa::IVP_SELSN_4X64,
    3,
    &input_code_args171[0],
  },
  {
    Xtensa::IVP_SSN_4X64_IP,
    3,
    &input_code_args171[3],
  },
};

const IMAPCode output_code171[] = {
  {
    Xtensa::IVP_SSN_4X64_IP,
    3,
    &output_code_args171[0],
  },
};

const IMAP imap171 = {
  "imap_IVP_SELSN_4X64_IVP_SSN_4X64_IP",
  arg_list171,
  {1, output_code171},
  {2, input_code171},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_4X64_IVP_SSN_4X64_X ***********/
const IMAPArg args172[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args172[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args172[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list172[] = {
  {
    4,
    args172,
  }
};

const IMAPCode input_code172[] = {
  {
    Xtensa::IVP_SELSN_4X64,
    3,
    &input_code_args172[0],
  },
  {
    Xtensa::IVP_SSN_4X64_X,
    3,
    &input_code_args172[3],
  },
};

const IMAPCode output_code172[] = {
  {
    Xtensa::IVP_SSN_4X64_X,
    3,
    &output_code_args172[0],
  },
};

const IMAP imap172 = {
  "imap_IVP_SELSN_4X64_IVP_SSN_4X64_X",
  arg_list172,
  {1, output_code172},
  {2, input_code172},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_4X64_IVP_SSN_4X64_XP ***********/
const IMAPArg args173[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args173[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args173[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list173[] = {
  {
    4,
    args173,
  }
};

const IMAPCode input_code173[] = {
  {
    Xtensa::IVP_SELSN_4X64,
    3,
    &input_code_args173[0],
  },
  {
    Xtensa::IVP_SSN_4X64_XP,
    3,
    &input_code_args173[3],
  },
};

const IMAPCode output_code173[] = {
  {
    Xtensa::IVP_SSN_4X64_XP,
    3,
    &output_code_args173[0],
  },
};

const IMAP imap173 = {
  "imap_IVP_SELSN_4X64_IVP_SSN_4X64_XP",
  arg_list173,
  {1, output_code173},
  {2, input_code173},
  IMAP_PROP_NONE
};



/********* imap_sels_repN_8X128_immediate ***********/
const IMAPArg args174[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args174[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args174[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list174[] = {
  {
    4,
    args174,
  }
};

const IMAPCode input_code174[] = {
  {
    Xtensa::IVP_SELSN_8X128,
    3,
    &input_code_args174[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args174[3],
  },
};

const IMAPCode output_code174[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args174[0],
  },
};

const IMAP imap174 = {
  "imap_sels_repN_8X128_immediate",
  arg_list174,
  {1, output_code174},
  {2, input_code174},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_8X128_IVP_SSN_8X128_I ***********/
const IMAPArg args175[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args175[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args175[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list175[] = {
  {
    4,
    args175,
  }
};

const IMAPCode input_code175[] = {
  {
    Xtensa::IVP_SELSN_8X128,
    3,
    &input_code_args175[0],
  },
  {
    Xtensa::IVP_SSN_8X128_I,
    3,
    &input_code_args175[3],
  },
};

const IMAPCode output_code175[] = {
  {
    Xtensa::IVP_SSN_8X128_I,
    3,
    &output_code_args175[0],
  },
};

const IMAP imap175 = {
  "imap_IVP_SELSN_8X128_IVP_SSN_8X128_I",
  arg_list175,
  {1, output_code175},
  {2, input_code175},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_8X128_IVP_SSN_8X128_IP ***********/
const IMAPArg args176[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args176[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args176[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list176[] = {
  {
    4,
    args176,
  }
};

const IMAPCode input_code176[] = {
  {
    Xtensa::IVP_SELSN_8X128,
    3,
    &input_code_args176[0],
  },
  {
    Xtensa::IVP_SSN_8X128_IP,
    3,
    &input_code_args176[3],
  },
};

const IMAPCode output_code176[] = {
  {
    Xtensa::IVP_SSN_8X128_IP,
    3,
    &output_code_args176[0],
  },
};

const IMAP imap176 = {
  "imap_IVP_SELSN_8X128_IVP_SSN_8X128_IP",
  arg_list176,
  {1, output_code176},
  {2, input_code176},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_8X128_IVP_SSN_8X128_X ***********/
const IMAPArg args177[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args177[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args177[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list177[] = {
  {
    4,
    args177,
  }
};

const IMAPCode input_code177[] = {
  {
    Xtensa::IVP_SELSN_8X128,
    3,
    &input_code_args177[0],
  },
  {
    Xtensa::IVP_SSN_8X128_X,
    3,
    &input_code_args177[3],
  },
};

const IMAPCode output_code177[] = {
  {
    Xtensa::IVP_SSN_8X128_X,
    3,
    &output_code_args177[0],
  },
};

const IMAP imap177 = {
  "imap_IVP_SELSN_8X128_IVP_SSN_8X128_X",
  arg_list177,
  {1, output_code177},
  {2, input_code177},
  IMAP_PROP_NONE
};



/********* imap_IVP_SELSN_8X128_IVP_SSN_8X128_XP ***********/
const IMAPArg args178[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args178[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 1, 0, ARG_INOUT},
  {false, 3, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args178[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list178[] = {
  {
    4,
    args178,
  }
};

const IMAPCode input_code178[] = {
  {
    Xtensa::IVP_SELSN_8X128,
    3,
    &input_code_args178[0],
  },
  {
    Xtensa::IVP_SSN_8X128_XP,
    3,
    &input_code_args178[3],
  },
};

const IMAPCode output_code178[] = {
  {
    Xtensa::IVP_SSN_8X128_XP,
    3,
    &output_code_args178[0],
  },
};

const IMAP imap178 = {
  "imap_IVP_SELSN_8X128_IVP_SSN_8X128_XP",
  arg_list178,
  {1, output_code178},
  {2, input_code178},
  IMAP_PROP_NONE
};



/********* imap_SHFL2NX8_REPN_8X128_0 ***********/
const IMAPArg args179[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args179[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args179[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list179[] = {
  {
    5,
    args179,
  }
};

const IMAPCode input_code179[] = {
  {
    Xtensa::IVP_SHFL2NX8,
    3,
    &input_code_args179[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args179[3],
  },
};

const IMAPCode output_code179[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args179[0],
  },
  {
    Xtensa::IVP_SHFL2NX8,
    3,
    &output_code_args179[3],
  },
};

const IMAP imap179 = {
  "imap_SHFL2NX8_REPN_8X128_0",
  arg_list179,
  {2, output_code179},
  {2, input_code179},
  IMAP_PROP_NONE
};



/********* imap_SHFL2NX8_SHFLI_REP_0_HALVES ***********/
const IMAPArg args180[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args180[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
};

const IMAPCodeArg output_code_args180[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list180[] = {
  {
    5,
    args180,
  }
};

const IMAPCode input_code180[] = {
  {
    Xtensa::IVP_SHFL2NX8,
    3,
    &input_code_args180[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args180[3],
  },
};

const IMAPCode output_code180[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args180[0],
  },
  {
    Xtensa::IVP_SHFL2NX8,
    3,
    &output_code_args180[3],
  },
};

const IMAP imap180 = {
  "imap_SHFL2NX8_SHFLI_REP_0_HALVES",
  arg_list180,
  {2, output_code180},
  {2, input_code180},
  IMAP_PROP_NONE
};



/********* imap_SHFLNX16_REPN_8X128_0 ***********/
const IMAPArg args181[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args181[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args181[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list181[] = {
  {
    5,
    args181,
  }
};

const IMAPCode input_code181[] = {
  {
    Xtensa::IVP_SHFLNX16,
    3,
    &input_code_args181[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args181[3],
  },
};

const IMAPCode output_code181[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args181[0],
  },
  {
    Xtensa::IVP_SHFLNX16,
    3,
    &output_code_args181[3],
  },
};

const IMAP imap181 = {
  "imap_SHFLNX16_REPN_8X128_0",
  arg_list181,
  {2, output_code181},
  {2, input_code181},
  IMAP_PROP_NONE
};



/********* imap_SHFLN_2X32_REPN_8X128_0 ***********/
const IMAPArg args182[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args182[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args182[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list182[] = {
  {
    5,
    args182,
  }
};

const IMAPCode input_code182[] = {
  {
    Xtensa::IVP_SHFLN_2X32,
    3,
    &input_code_args182[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args182[3],
  },
};

const IMAPCode output_code182[] = {
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &output_code_args182[0],
  },
  {
    Xtensa::IVP_SHFLN_2X32,
    3,
    &output_code_args182[3],
  },
};

const IMAP imap182 = {
  "imap_SHFLN_2X32_REPN_8X128_0",
  arg_list182,
  {2, output_code182},
  {2, input_code182},
  IMAP_PROP_NONE
};



/********* imap_SHFLN_2X32_SHFLI_REP_0_HALVES ***********/
const IMAPArg args183[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args183[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
};

const IMAPCodeArg output_code_args183[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
};

const IMAPArgList arg_list183[] = {
  {
    5,
    args183,
  }
};

const IMAPCode input_code183[] = {
  {
    Xtensa::IVP_SHFLN_2X32,
    3,
    &input_code_args183[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args183[3],
  },
};

const IMAPCode output_code183[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args183[0],
  },
  {
    Xtensa::IVP_SHFLN_2X32,
    3,
    &output_code_args183[3],
  },
};

const IMAP imap183 = {
  "imap_SHFLN_2X32_SHFLI_REP_0_HALVES",
  arg_list183,
  {2, output_code183},
  {2, input_code183},
  IMAP_PROP_NONE
};



/********* imap_absssub16 ***********/
const IMAPArg args184[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args184[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args184[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list184[] = {
  {
    4,
    args184,
  }
};

const IMAPCode input_code184[] = {
  {
    Xtensa::IVP_SUBSNX16,
    3,
    &input_code_args184[0],
  },
  {
    Xtensa::IVP_ABSSNX16,
    2,
    &input_code_args184[3],
  },
};

const IMAPCode output_code184[] = {
  {
    Xtensa::IVP_ABSSSUBNX16,
    3,
    &output_code_args184[0],
  },
};

const IMAP imap184 = {
  "imap_absssub16",
  arg_list184,
  {1, output_code184},
  {2, input_code184},
  IMAP_PROP_NONE
};



/********* imap_IVP_SV2NX8T_I_IP ***********/
const IMAPArg args185[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args185[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
};

const IMAPCodeArg output_code_args185[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list185[] = {
  {
    3,
    args185,
  }
};

const IMAPCode input_code185[] = {
  {
    Xtensa::IVP_SV2NX8T_I,
    4,
    &input_code_args185[0],
  },
  {
    Xtensa::ADDI,
    3,
    &input_code_args185[4],
  },
};

const IMAPCode output_code185[] = {
  {
    Xtensa::IVP_SV2NX8T_IP,
    4,
    &output_code_args185[0],
  },
};

const IMAP imap185 = {
  "imap_IVP_SV2NX8T_I_IP",
  arg_list185,
  {1, output_code185},
  {2, input_code185},
  IMAP_PROP_NONE
};



/********* imap_IVP_SVNX8UT_I_IP ***********/
const IMAPArg args186[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args186[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
};

const IMAPCodeArg output_code_args186[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list186[] = {
  {
    3,
    args186,
  }
};

const IMAPCode input_code186[] = {
  {
    Xtensa::IVP_SVNX8UT_I,
    4,
    &input_code_args186[0],
  },
  {
    Xtensa::ADDI,
    3,
    &input_code_args186[4],
  },
};

const IMAPCode output_code186[] = {
  {
    Xtensa::IVP_SVNX8UT_IP,
    4,
    &output_code_args186[0],
  },
};

const IMAP imap186 = {
  "imap_IVP_SVNX8UT_I_IP",
  arg_list186,
  {1, output_code186},
  {2, input_code186},
  IMAP_PROP_NONE
};



/********* imap_IVP_SVN_2X16UT_I_IP ***********/
const IMAPArg args187[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_INOUT,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args187[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
};

const IMAPCodeArg output_code_args187[] = {
  {false, 1, 0, ARG_INOUT},
  {false, 0, 0, ARG_IN},
  {true, 0, 128, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list187[] = {
  {
    3,
    args187,
  }
};

const IMAPCode input_code187[] = {
  {
    Xtensa::IVP_SVN_2X16UT_I,
    4,
    &input_code_args187[0],
  },
  {
    Xtensa::ADDI,
    3,
    &input_code_args187[4],
  },
};

const IMAPCode output_code187[] = {
  {
    Xtensa::IVP_SVN_2X16UT_IP,
    4,
    &output_code_args187[0],
  },
};

const IMAP imap187 = {
  "imap_IVP_SVN_2X16UT_I_IP",
  arg_list187,
  {1, output_code187},
  {2, input_code187},
  IMAP_PROP_NONE
};



/********* imap_L32I_WFR ***********/
const IMAPArg args188[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args188[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args188[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list188[] = {
  {
    4,
    args188,
  }
};

const IMAPCode input_code188[] = {
  {
    Xtensa::L32I,
    3,
    &input_code_args188[0],
  },
  {
    Xtensa::WFR,
    2,
    &input_code_args188[3],
  },
};

const IMAPCode output_code188[] = {
  {
    Xtensa::IVP_LSN_2X32_I,
    3,
    &output_code_args188[0],
  },
};

const IMAP imap188 = {
  "imap_L32I_WFR",
  arg_list188,
  {1, output_code188},
  {2, input_code188},
  IMAP_PROP_NONE
};



/********* imap_MUL.H_ADD.H_a0_fusion ***********/
const IMAPArg args189[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args189[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args189[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list189[] = {
  {
    4,
    args189,
  }
};

const IMAPCode input_code189[] = {
  {
    Xtensa::MUL_H,
    3,
    &input_code_args189[0],
  },
  {
    Xtensa::ADD_H,
    3,
    &input_code_args189[3],
  },
};

const IMAPCode output_code189[] = {
  {
    Xtensa::MADD_H,
    3,
    &output_code_args189[0],
  },
};

const IMAP imap189 = {
  "imap_MUL.H_ADD.H_a0_fusion",
  arg_list189,
  {1, output_code189},
  {2, input_code189},
  IMAP_PROP_FUSED_MADD
};



/********* imap_MUL.H_ADD.H_a1_fusion ***********/
const IMAPArg args190[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args190[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args190[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list190[] = {
  {
    4,
    args190,
  }
};

const IMAPCode input_code190[] = {
  {
    Xtensa::MUL_H,
    3,
    &input_code_args190[0],
  },
  {
    Xtensa::ADD_H,
    3,
    &input_code_args190[3],
  },
};

const IMAPCode output_code190[] = {
  {
    Xtensa::MADD_H,
    3,
    &output_code_args190[0],
  },
};

const IMAP imap190 = {
  "imap_MUL.H_ADD.H_a1_fusion",
  arg_list190,
  {1, output_code190},
  {2, input_code190},
  IMAP_PROP_FUSED_MADD
};



/********* imap_MUL.H_SUB.H_fusion ***********/
const IMAPArg args191[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args191[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args191[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list191[] = {
  {
    4,
    args191,
  }
};

const IMAPCode input_code191[] = {
  {
    Xtensa::MUL_H,
    3,
    &input_code_args191[0],
  },
  {
    Xtensa::SUB_H,
    3,
    &input_code_args191[3],
  },
};

const IMAPCode output_code191[] = {
  {
    Xtensa::MSUB_H,
    3,
    &output_code_args191[0],
  },
};

const IMAP imap191 = {
  "imap_MUL.H_SUB.H_fusion",
  arg_list191,
  {1, output_code191},
  {2, input_code191},
  IMAP_PROP_FUSED_MADD
};



/********* imap_MUL.S_ADD.S_a0_fusion ***********/
const IMAPArg args192[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args192[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args192[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list192[] = {
  {
    4,
    args192,
  }
};

const IMAPCode input_code192[] = {
  {
    Xtensa::MUL_S,
    3,
    &input_code_args192[0],
  },
  {
    Xtensa::ADD_S,
    3,
    &input_code_args192[3],
  },
};

const IMAPCode output_code192[] = {
  {
    Xtensa::MADD_S,
    3,
    &output_code_args192[0],
  },
};

const IMAP imap192 = {
  "imap_MUL.S_ADD.S_a0_fusion",
  arg_list192,
  {1, output_code192},
  {2, input_code192},
  IMAP_PROP_FUSED_MADD
};



/********* imap_MUL.S_ADD.S_a1_fusion ***********/
const IMAPArg args193[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args193[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args193[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list193[] = {
  {
    4,
    args193,
  }
};

const IMAPCode input_code193[] = {
  {
    Xtensa::MUL_S,
    3,
    &input_code_args193[0],
  },
  {
    Xtensa::ADD_S,
    3,
    &input_code_args193[3],
  },
};

const IMAPCode output_code193[] = {
  {
    Xtensa::MADD_S,
    3,
    &output_code_args193[0],
  },
};

const IMAP imap193 = {
  "imap_MUL.S_ADD.S_a1_fusion",
  arg_list193,
  {1, output_code193},
  {2, input_code193},
  IMAP_PROP_FUSED_MADD
};



/********* imap_MUL.S_SUB.S_fusion ***********/
const IMAPArg args194[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args194[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args194[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list194[] = {
  {
    4,
    args194,
  }
};

const IMAPCode input_code194[] = {
  {
    Xtensa::MUL_S,
    3,
    &input_code_args194[0],
  },
  {
    Xtensa::SUB_S,
    3,
    &input_code_args194[3],
  },
};

const IMAPCode output_code194[] = {
  {
    Xtensa::MSUB_S,
    3,
    &output_code_args194[0],
  },
};

const IMAP imap194 = {
  "imap_MUL.S_SUB.S_fusion",
  arg_list194,
  {1, output_code194},
  {2, input_code194},
  IMAP_PROP_FUSED_MADD
};



/********* imap_OEQ_H_EXT0IB ***********/
const IMAPArg args195[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args195[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args195[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list195[] = {
  {
    4,
    args195,
  }
};

const IMAPCode input_code195[] = {
  {
    Xtensa::OEQ_H,
    3,
    &input_code_args195[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args195[3],
  },
};

const IMAPCode output_code195[] = {
  {
    Xtensa::OEQ_H,
    3,
    &output_code_args195[0],
  },
};

const IMAP imap195 = {
  "imap_OEQ_H_EXT0IB",
  arg_list195,
  {1, output_code195},
  {2, input_code195},
  IMAP_PROP_NONE
};



/********* imap_OEQ.H_IVP_NOTB1 ***********/
const IMAPArg args196[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args196[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args196[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list196[] = {
  {
    4,
    args196,
  }
};

const IMAPCode input_code196[] = {
  {
    Xtensa::OEQ_H,
    3,
    &input_code_args196[0],
  },
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args196[3],
  },
};

const IMAPCode output_code196[] = {
  {
    Xtensa::UNEQ_H,
    3,
    &output_code_args196[0],
  },
};

const IMAP imap196 = {
  "imap_OEQ.H_IVP_NOTB1",
  arg_list196,
  {1, output_code196},
  {2, input_code196},
  IMAP_PROP_NONE
};



/********* imap_OEQ_S_EXT0IB ***********/
const IMAPArg args197[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args197[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args197[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list197[] = {
  {
    4,
    args197,
  }
};

const IMAPCode input_code197[] = {
  {
    Xtensa::OEQ_S,
    3,
    &input_code_args197[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args197[3],
  },
};

const IMAPCode output_code197[] = {
  {
    Xtensa::OEQ_S,
    3,
    &output_code_args197[0],
  },
};

const IMAP imap197 = {
  "imap_OEQ_S_EXT0IB",
  arg_list197,
  {1, output_code197},
  {2, input_code197},
  IMAP_PROP_NONE
};



/********* imap_OEQ.S_IVP_NOTB1 ***********/
const IMAPArg args198[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args198[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args198[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list198[] = {
  {
    4,
    args198,
  }
};

const IMAPCode input_code198[] = {
  {
    Xtensa::OEQ_S,
    3,
    &input_code_args198[0],
  },
  {
    Xtensa::IVP_NOTB1,
    2,
    &input_code_args198[3],
  },
};

const IMAPCode output_code198[] = {
  {
    Xtensa::UNEQ_S,
    3,
    &output_code_args198[0],
  },
};

const IMAP imap198 = {
  "imap_OEQ.S_IVP_NOTB1",
  arg_list198,
  {1, output_code198},
  {2, input_code198},
  IMAP_PROP_NONE
};



/********* imap_OLE_H_EXT0IB ***********/
const IMAPArg args199[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args199[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args199[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list199[] = {
  {
    4,
    args199,
  }
};

const IMAPCode input_code199[] = {
  {
    Xtensa::OLE_H,
    3,
    &input_code_args199[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args199[3],
  },
};

const IMAPCode output_code199[] = {
  {
    Xtensa::OLE_H,
    3,
    &output_code_args199[0],
  },
};

const IMAP imap199 = {
  "imap_OLE_H_EXT0IB",
  arg_list199,
  {1, output_code199},
  {2, input_code199},
  IMAP_PROP_NONE
};



/********* imap_OLE_S_EXT0IB ***********/
const IMAPArg args200[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args200[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args200[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list200[] = {
  {
    4,
    args200,
  }
};

const IMAPCode input_code200[] = {
  {
    Xtensa::OLE_S,
    3,
    &input_code_args200[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args200[3],
  },
};

const IMAPCode output_code200[] = {
  {
    Xtensa::OLE_S,
    3,
    &output_code_args200[0],
  },
};

const IMAP imap200 = {
  "imap_OLE_S_EXT0IB",
  arg_list200,
  {1, output_code200},
  {2, input_code200},
  IMAP_PROP_NONE
};



/********* imap_OLT_H_EXT0IB ***********/
const IMAPArg args201[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args201[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args201[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list201[] = {
  {
    4,
    args201,
  }
};

const IMAPCode input_code201[] = {
  {
    Xtensa::OLT_H,
    3,
    &input_code_args201[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args201[3],
  },
};

const IMAPCode output_code201[] = {
  {
    Xtensa::OLT_H,
    3,
    &output_code_args201[0],
  },
};

const IMAP imap201 = {
  "imap_OLT_H_EXT0IB",
  arg_list201,
  {1, output_code201},
  {2, input_code201},
  IMAP_PROP_NONE
};



/********* imap_OLT_S_EXT0IB ***********/
const IMAPArg args202[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args202[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args202[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list202[] = {
  {
    4,
    args202,
  }
};

const IMAPCode input_code202[] = {
  {
    Xtensa::OLT_S,
    3,
    &input_code_args202[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args202[3],
  },
};

const IMAPCode output_code202[] = {
  {
    Xtensa::OLT_S,
    3,
    &output_code_args202[0],
  },
};

const IMAP imap202 = {
  "imap_OLT_S_EXT0IB",
  arg_list202,
  {1, output_code202},
  {2, input_code202},
  IMAP_PROP_NONE
};



/********* imap_RFR_S32I ***********/
const IMAPArg args203[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args203[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args203[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list203[] = {
  {
    4,
    args203,
  }
};

const IMAPCode input_code203[] = {
  {
    Xtensa::RFR,
    2,
    &input_code_args203[0],
  },
  {
    Xtensa::S32I,
    3,
    &input_code_args203[2],
  },
};

const IMAPCode output_code203[] = {
  {
    Xtensa::IVP_SSN_2X32_I,
    3,
    &output_code_args203[0],
  },
};

const IMAP imap203 = {
  "imap_RFR_S32I",
  arg_list203,
  {1, output_code203},
  {2, input_code203},
  IMAP_PROP_NONE
};



/********* imap_sext15_movva16 ***********/
const IMAPArg args204[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args204[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {true, 0, 15, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args204[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list204[] = {
  {
    3,
    args204,
  }
};

const IMAPCode input_code204[] = {
  {
    Xtensa::SEXT,
    3,
    &input_code_args204[0],
  },
  {
    Xtensa::IVP_MOVVA16,
    2,
    &input_code_args204[3],
  },
};

const IMAPCode output_code204[] = {
  {
    Xtensa::IVP_MOVVA16,
    2,
    &output_code_args204[0],
  },
};

const IMAP imap204 = {
  "imap_sext15_movva16",
  arg_list204,
  {1, output_code204},
  {2, input_code204},
  IMAP_PROP_NONE
};



/********* imap_UEQ_H_EXT0IB ***********/
const IMAPArg args205[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args205[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args205[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list205[] = {
  {
    4,
    args205,
  }
};

const IMAPCode input_code205[] = {
  {
    Xtensa::UEQ_H,
    3,
    &input_code_args205[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args205[3],
  },
};

const IMAPCode output_code205[] = {
  {
    Xtensa::UEQ_H,
    3,
    &output_code_args205[0],
  },
};

const IMAP imap205 = {
  "imap_UEQ_H_EXT0IB",
  arg_list205,
  {1, output_code205},
  {2, input_code205},
  IMAP_PROP_NONE
};



/********* imap_UEQ_S_EXT0IB ***********/
const IMAPArg args206[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args206[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args206[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list206[] = {
  {
    4,
    args206,
  }
};

const IMAPCode input_code206[] = {
  {
    Xtensa::UEQ_S,
    3,
    &input_code_args206[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args206[3],
  },
};

const IMAPCode output_code206[] = {
  {
    Xtensa::UEQ_S,
    3,
    &output_code_args206[0],
  },
};

const IMAP imap206 = {
  "imap_UEQ_S_EXT0IB",
  arg_list206,
  {1, output_code206},
  {2, input_code206},
  IMAP_PROP_NONE
};



/********* imap_ULEQ_H_EXT0IB ***********/
const IMAPArg args207[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args207[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args207[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list207[] = {
  {
    4,
    args207,
  }
};

const IMAPCode input_code207[] = {
  {
    Xtensa::ULEQ_H,
    3,
    &input_code_args207[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args207[3],
  },
};

const IMAPCode output_code207[] = {
  {
    Xtensa::ULEQ_H,
    3,
    &output_code_args207[0],
  },
};

const IMAP imap207 = {
  "imap_ULEQ_H_EXT0IB",
  arg_list207,
  {1, output_code207},
  {2, input_code207},
  IMAP_PROP_NONE
};



/********* imap_ULEQ_S_EXT0IB ***********/
const IMAPArg args208[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args208[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args208[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list208[] = {
  {
    4,
    args208,
  }
};

const IMAPCode input_code208[] = {
  {
    Xtensa::ULEQ_S,
    3,
    &input_code_args208[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args208[3],
  },
};

const IMAPCode output_code208[] = {
  {
    Xtensa::ULEQ_S,
    3,
    &output_code_args208[0],
  },
};

const IMAP imap208 = {
  "imap_ULEQ_S_EXT0IB",
  arg_list208,
  {1, output_code208},
  {2, input_code208},
  IMAP_PROP_NONE
};



/********* imap_ULE_H_EXT0IB ***********/
const IMAPArg args209[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args209[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args209[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list209[] = {
  {
    4,
    args209,
  }
};

const IMAPCode input_code209[] = {
  {
    Xtensa::ULE_H,
    3,
    &input_code_args209[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args209[3],
  },
};

const IMAPCode output_code209[] = {
  {
    Xtensa::ULE_H,
    3,
    &output_code_args209[0],
  },
};

const IMAP imap209 = {
  "imap_ULE_H_EXT0IB",
  arg_list209,
  {1, output_code209},
  {2, input_code209},
  IMAP_PROP_NONE
};



/********* imap_ULE_S_EXT0IB ***********/
const IMAPArg args210[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args210[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args210[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list210[] = {
  {
    4,
    args210,
  }
};

const IMAPCode input_code210[] = {
  {
    Xtensa::ULE_S,
    3,
    &input_code_args210[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args210[3],
  },
};

const IMAPCode output_code210[] = {
  {
    Xtensa::ULE_S,
    3,
    &output_code_args210[0],
  },
};

const IMAP imap210 = {
  "imap_ULE_S_EXT0IB",
  arg_list210,
  {1, output_code210},
  {2, input_code210},
  IMAP_PROP_NONE
};



/********* imap_ULTQ_H_EXT0IB ***********/
const IMAPArg args211[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args211[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args211[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list211[] = {
  {
    4,
    args211,
  }
};

const IMAPCode input_code211[] = {
  {
    Xtensa::ULTQ_H,
    3,
    &input_code_args211[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args211[3],
  },
};

const IMAPCode output_code211[] = {
  {
    Xtensa::ULTQ_H,
    3,
    &output_code_args211[0],
  },
};

const IMAP imap211 = {
  "imap_ULTQ_H_EXT0IB",
  arg_list211,
  {1, output_code211},
  {2, input_code211},
  IMAP_PROP_NONE
};



/********* imap_ULTQ_S_EXT0IB ***********/
const IMAPArg args212[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args212[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args212[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list212[] = {
  {
    4,
    args212,
  }
};

const IMAPCode input_code212[] = {
  {
    Xtensa::ULTQ_S,
    3,
    &input_code_args212[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args212[3],
  },
};

const IMAPCode output_code212[] = {
  {
    Xtensa::ULTQ_S,
    3,
    &output_code_args212[0],
  },
};

const IMAP imap212 = {
  "imap_ULTQ_S_EXT0IB",
  arg_list212,
  {1, output_code212},
  {2, input_code212},
  IMAP_PROP_NONE
};



/********* imap_ULT_H_EXT0IB ***********/
const IMAPArg args213[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args213[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args213[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list213[] = {
  {
    4,
    args213,
  }
};

const IMAPCode input_code213[] = {
  {
    Xtensa::ULT_H,
    3,
    &input_code_args213[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args213[3],
  },
};

const IMAPCode output_code213[] = {
  {
    Xtensa::ULT_H,
    3,
    &output_code_args213[0],
  },
};

const IMAP imap213 = {
  "imap_ULT_H_EXT0IB",
  arg_list213,
  {1, output_code213},
  {2, input_code213},
  IMAP_PROP_NONE
};



/********* imap_ULT_S_EXT0IB ***********/
const IMAPArg args214[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args214[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args214[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list214[] = {
  {
    4,
    args214,
  }
};

const IMAPCode input_code214[] = {
  {
    Xtensa::ULT_S,
    3,
    &input_code_args214[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args214[3],
  },
};

const IMAPCode output_code214[] = {
  {
    Xtensa::ULT_S,
    3,
    &output_code_args214[0],
  },
};

const IMAP imap214 = {
  "imap_ULT_S_EXT0IB",
  arg_list214,
  {1, output_code214},
  {2, input_code214},
  IMAP_PROP_NONE
};



/********* imap_UNEQ_H_EXT0IB ***********/
const IMAPArg args215[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args215[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args215[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list215[] = {
  {
    4,
    args215,
  }
};

const IMAPCode input_code215[] = {
  {
    Xtensa::UNEQ_H,
    3,
    &input_code_args215[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args215[3],
  },
};

const IMAPCode output_code215[] = {
  {
    Xtensa::UNEQ_H,
    3,
    &output_code_args215[0],
  },
};

const IMAP imap215 = {
  "imap_UNEQ_H_EXT0IB",
  arg_list215,
  {1, output_code215},
  {2, input_code215},
  IMAP_PROP_NONE
};



/********* imap_UNEQ_S_EXT0IB ***********/
const IMAPArg args216[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args216[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args216[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list216[] = {
  {
    4,
    args216,
  }
};

const IMAPCode input_code216[] = {
  {
    Xtensa::UNEQ_S,
    3,
    &input_code_args216[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args216[3],
  },
};

const IMAPCode output_code216[] = {
  {
    Xtensa::UNEQ_S,
    3,
    &output_code_args216[0],
  },
};

const IMAP imap216 = {
  "imap_UNEQ_S_EXT0IB",
  arg_list216,
  {1, output_code216},
  {2, input_code216},
  IMAP_PROP_NONE
};



/********* imap_UN_H_EXT0IB ***********/
const IMAPArg args217[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args217[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args217[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list217[] = {
  {
    4,
    args217,
  }
};

const IMAPCode input_code217[] = {
  {
    Xtensa::UN_H,
    3,
    &input_code_args217[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args217[3],
  },
};

const IMAPCode output_code217[] = {
  {
    Xtensa::UN_H,
    3,
    &output_code_args217[0],
  },
};

const IMAP imap217 = {
  "imap_UN_H_EXT0IB",
  arg_list217,
  {1, output_code217},
  {2, input_code217},
  IMAP_PROP_NONE
};



/********* imap_UN_S_EXT0IB ***********/
const IMAPArg args218[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::XTRF_VBOOLRegClassID
  },
};

const IMAPCodeArg input_code_args218[] = {
  {false, 3, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args218[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list218[] = {
  {
    4,
    args218,
  }
};

const IMAPCode input_code218[] = {
  {
    Xtensa::UN_S,
    3,
    &input_code_args218[0],
  },
  {
    Xtensa::IVP_EXT0IB,
    3,
    &input_code_args218[3],
  },
};

const IMAPCode output_code218[] = {
  {
    Xtensa::UN_S,
    3,
    &output_code_args218[0],
  },
};

const IMAP imap218 = {
  "imap_UN_S_EXT0IB",
  arg_list218,
  {1, output_code218},
  {2, input_code218},
  IMAP_PROP_NONE
};



/********* imap_WFR_REP ***********/
const IMAPArg args219[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args219[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
};

const IMAPCodeArg output_code_args219[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list219[] = {
  {
    3,
    args219,
  }
};

const IMAPCode input_code219[] = {
  {
    Xtensa::WFR,
    2,
    &input_code_args219[0],
  },
  {
    Xtensa::IVP_REPN_2X32,
    3,
    &input_code_args219[2],
  },
};

const IMAPCode output_code219[] = {
  {
    Xtensa::IVP_MOVVA32,
    2,
    &output_code_args219[0],
  },
};

const IMAP imap219 = {
  "imap_WFR_REP",
  arg_list219,
  {1, output_code219},
  {2, input_code219},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_EXTUI16_S8I ***********/
const IMAPArg args220[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args220[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 8, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args220[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list220[] = {
  {
    5,
    args220,
  }
};

const IMAPCode input_code220[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args220[0],
  },
  {
    Xtensa::EXTUI,
    4,
    &input_code_args220[2],
  },
  {
    Xtensa::S8I,
    3,
    &input_code_args220[6],
  },
};

const IMAPCode output_code220[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args220[0],
  },
};

const IMAP imap220 = {
  "imap_MOVAV32_EXTUI16_S8I",
  arg_list220,
  {1, output_code220},
  {3, input_code220},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_EXTUI_S16I ***********/
const IMAPArg args221[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args221[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {true, 0, 16, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args221[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list221[] = {
  {
    5,
    args221,
  }
};

const IMAPCode input_code221[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args221[0],
  },
  {
    Xtensa::EXTUI,
    4,
    &input_code_args221[2],
  },
  {
    Xtensa::S16I,
    3,
    &input_code_args221[6],
  },
};

const IMAPCode output_code221[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args221[0],
  },
};

const IMAP imap221 = {
  "imap_MOVAV32_EXTUI_S16I",
  arg_list221,
  {1, output_code221},
  {3, input_code221},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_SEXT7_S8I ***********/
const IMAPArg args222[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args222[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 7, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args222[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list222[] = {
  {
    5,
    args222,
  }
};

const IMAPCode input_code222[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args222[0],
  },
  {
    Xtensa::SEXT,
    3,
    &input_code_args222[2],
  },
  {
    Xtensa::S8I,
    3,
    &input_code_args222[5],
  },
};

const IMAPCode output_code222[] = {
  {
    Xtensa::IVP_SS2NX8_I,
    3,
    &output_code_args222[0],
  },
};

const IMAP imap222 = {
  "imap_MOVAV32_SEXT7_S8I",
  arg_list222,
  {1, output_code222},
  {3, input_code222},
  IMAP_PROP_NONE
};



/********* imap_MOVAV32_SEXT15_S16I ***********/
const IMAPArg args223[] = {
  {
    ARG_IN,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::ARRegClassID
  },
  {
    ARG_IN,
    2,
    0xFFFFFFFF
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args223[] = {
  {false, 3, 0, ARG_OUT},
  {false, 0, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 15, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPCodeArg output_code_args223[] = {
  {false, 0, 0, ARG_IN},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list223[] = {
  {
    5,
    args223,
  }
};

const IMAPCode input_code223[] = {
  {
    Xtensa::IVP_MOVAV32,
    2,
    &input_code_args223[0],
  },
  {
    Xtensa::SEXT,
    3,
    &input_code_args223[2],
  },
  {
    Xtensa::S16I,
    3,
    &input_code_args223[5],
  },
};

const IMAPCode output_code223[] = {
  {
    Xtensa::IVP_SSNX16_I,
    3,
    &output_code_args223[0],
  },
};

const IMAP imap223 = {
  "imap_MOVAV32_SEXT15_S16I",
  arg_list223,
  {1, output_code223},
  {3, input_code223},
  IMAP_PROP_NONE
};



/********* imap_SELNX16_REP01_N_8X128 ***********/
const IMAPArg args224[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    6,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args224[] = {
  {false, 5, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args224[] = {
  {false, 6, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 52, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 6, 0, ARG_IN},
};

const IMAPArgList arg_list224[] = {
  {
    7,
    args224,
  }
};

const IMAPCode input_code224[] = {
  {
    Xtensa::IVP_SELNX16,
    4,
    &input_code_args224[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args224[4],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args224[7],
  },
};

const IMAPCode output_code224[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args224[0],
  },
  {
    Xtensa::IVP_DSELNX16,
    5,
    &output_code_args224[3],
  },
};

const IMAP imap224 = {
  "imap_SELNX16_REP01_N_8X128",
  arg_list224,
  {2, output_code224},
  {3, input_code224},
  IMAP_PROP_NONE
};



/********* imap_SELN_2X32_REP01_N_8X128 ***********/
const IMAPArg args225[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    6,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args225[] = {
  {false, 5, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args225[] = {
  {false, 6, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 50, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 6, 0, ARG_IN},
};

const IMAPArgList arg_list225[] = {
  {
    7,
    args225,
  }
};

const IMAPCode input_code225[] = {
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &input_code_args225[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args225[4],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args225[7],
  },
};

const IMAPCode output_code225[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args225[0],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args225[3],
  },
};

const IMAP imap225 = {
  "imap_SELN_2X32_REP01_N_8X128",
  arg_list225,
  {2, output_code225},
  {3, input_code225},
  IMAP_PROP_NONE
};



/********* imap_SELN_2X32_REP_H_N_8X128 ***********/
const IMAPArg args226[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    6,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args226[] = {
  {false, 5, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 4, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 5, 0, ARG_IN},
  {true, 0, 49, ARG_IN},
};

const IMAPCodeArg output_code_args226[] = {
  {false, 6, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 53, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 6, 0, ARG_IN},
};

const IMAPArgList arg_list226[] = {
  {
    7,
    args226,
  }
};

const IMAPCode input_code226[] = {
  {
    Xtensa::IVP_SELN_2X32,
    4,
    &input_code_args226[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args226[4],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args226[7],
  },
};

const IMAPCode output_code226[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args226[0],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args226[3],
  },
};

const IMAP imap226 = {
  "imap_SELN_2X32_REP_H_N_8X128",
  arg_list226,
  {2, output_code226},
  {3, input_code226},
  IMAP_PROP_NONE
};



/********* imap_SHFLNX16_REP01_N_8X128 ***********/
const IMAPArg args227[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    5,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args227[] = {
  {false, 4, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args227[] = {
  {false, 5, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
  {true, 0, 52, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
};

const IMAPArgList arg_list227[] = {
  {
    6,
    args227,
  }
};

const IMAPCode input_code227[] = {
  {
    Xtensa::IVP_SHFLNX16,
    3,
    &input_code_args227[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args227[3],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args227[6],
  },
};

const IMAPCode output_code227[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args227[0],
  },
  {
    Xtensa::IVP_DSELNX16,
    5,
    &output_code_args227[3],
  },
};

const IMAP imap227 = {
  "imap_SHFLNX16_REP01_N_8X128",
  arg_list227,
  {2, output_code227},
  {3, input_code227},
  IMAP_PROP_NONE
};



/********* imap_MOVAB1_1_MOVNEZ ***********/
const IMAPArg args228[] = {
  {
    ARG_INOUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    2,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args228[] = {
  {false, 3, 0, ARG_OUT},
  {false, 2, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {true, 0, 1, ARG_IN},
  {false, 3, 0, ARG_INOUT},
  {false, 4, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args228[] = {
  {false, 0, 0, ARG_INOUT},
  {false, 1, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
};

const IMAPArgList arg_list228[] = {
  {
    5,
    args228,
  }
};

const IMAPCode input_code228[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args228[0],
  },
  {
    0xFFFFFFFF,
    2,
    &input_code_args228[2],
  },
  {
    Xtensa::MOVNEZ,
    3,
    &input_code_args228[4],
  },
  {
    Xtensa::MOVNEZ_S,
    3,
    &input_code_args228[7],
  },
};

const IMAPCode output_code228[] = {
  {
    Xtensa::MOVT_S,
    3,
    &output_code_args228[0],
  },
};

const IMAP imap228 = {
  "imap_MOVAB1_1_MOVNEZ",
  arg_list228,
  {1, output_code228},
  {4, input_code228},
  IMAP_PROP_NONE
};



/********* imap_MOVAB1_SUB1_MOVBA1 ***********/
const IMAPArg args229[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_IN,
    1,
    Xtensa::XTRF_VBOOLRegClassID
  },
  {
    ARG_TMP,
    2,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    3,
    Xtensa::ARRegClassID
  },
  {
    ARG_TMP,
    4,
    Xtensa::ARRegClassID
  },
};

const IMAPCodeArg input_code_args229[] = {
  {false, 2, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
  {false, 4, 0, ARG_OUT},
  {true, 0, 1, ARG_IN},
  {false, 3, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 2, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 3, 0, ARG_IN},
};

const IMAPCodeArg output_code_args229[] = {
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_IN},
};

const IMAPArgList arg_list229[] = {
  {
    5,
    args229,
  }
};

const IMAPCode input_code229[] = {
  {
    Xtensa::IVP_MOVAB1,
    2,
    &input_code_args229[0],
  },
  {
    0xFFFFFFFF,
    2,
    &input_code_args229[2],
  },
  {
    Xtensa::SUB,
    3,
    &input_code_args229[4],
  },
  {
    Xtensa::IVP_MOVBA1,
    2,
    &input_code_args229[7],
  },
};

const IMAPCode output_code229[] = {
  {
    Xtensa::IVP_NOTB1,
    2,
    &output_code_args229[0],
  },
};

const IMAP imap229 = {
  "imap_MOVAB1_SUB1_MOVBA1",
  arg_list229,
  {1, output_code229},
  {4, input_code229},
  IMAP_PROP_NONE
};



/********* imap_DSELN_2X32_DSELI_16x2 ***********/
const IMAPArg args230[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    5,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    6,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    7,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    8,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    9,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    10,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args230[] = {
  {false, 7, 0, ARG_OUT},
  {false, 8, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 6, 0, ARG_IN},
  {false, 3, 0, ARG_OUT},
  {false, 8, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 2, 0, ARG_OUT},
  {false, 8, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 7, 0, ARG_IN},
  {true, 0, 0, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 7, 0, ARG_IN},
  {true, 0, 1, ARG_IN},
};

const IMAPCodeArg output_code_args230[] = {
  {false, 10, 0, ARG_OUT},
  {false, 6, 0, ARG_IN},
  {true, 0, 50, ARG_IN},
  {false, 2, 0, ARG_OUT},
  {false, 3, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 10, 0, ARG_IN},
  {false, 9, 0, ARG_OUT},
  {false, 6, 0, ARG_IN},
  {true, 0, 51, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 9, 0, ARG_IN},
};

const IMAPArgList arg_list230[] = {
  {
    11,
    args230,
  }
};

const IMAPCode input_code230[] = {
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &input_code_args230[0],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args230[5],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args230[8],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args230[11],
  },
  {
    Xtensa::IVP_REPN_8X128,
    3,
    &input_code_args230[14],
  },
};

const IMAPCode output_code230[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args230[0],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args230[3],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args230[8],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args230[11],
  },
};

const IMAP imap230 = {
  "imap_DSELN_2X32_DSELI_16x2",
  arg_list230,
  {4, output_code230},
  {5, input_code230},
  IMAP_PROP_NONE
};



/********* imap_DSELN_2X32_DSELI_18x2 ***********/
const IMAPArg args231[] = {
  {
    ARG_OUT,
    0,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    1,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    2,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_OUT,
    3,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    4,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    5,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_IN,
    6,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    7,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    8,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    9,
    Xtensa::XTRF_VECRegClassID
  },
  {
    ARG_TMP,
    10,
    Xtensa::XTRF_VECRegClassID
  },
};

const IMAPCodeArg input_code_args231[] = {
  {false, 7, 0, ARG_OUT},
  {false, 8, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 6, 0, ARG_IN},
  {false, 3, 0, ARG_OUT},
  {false, 8, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 2, 0, ARG_OUT},
  {false, 8, 0, ARG_IN},
  {true, 0, 49, ARG_IN},
  {false, 1, 0, ARG_OUT},
  {false, 7, 0, ARG_IN},
  {true, 0, 48, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 7, 0, ARG_IN},
  {true, 0, 49, ARG_IN},
};

const IMAPCodeArg output_code_args231[] = {
  {false, 10, 0, ARG_OUT},
  {false, 6, 0, ARG_IN},
  {true, 0, 53, ARG_IN},
  {false, 2, 0, ARG_OUT},
  {false, 3, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 10, 0, ARG_IN},
  {false, 9, 0, ARG_OUT},
  {false, 6, 0, ARG_IN},
  {true, 0, 54, ARG_IN},
  {false, 0, 0, ARG_OUT},
  {false, 1, 0, ARG_OUT},
  {false, 4, 0, ARG_IN},
  {false, 5, 0, ARG_IN},
  {false, 9, 0, ARG_IN},
};

const IMAPArgList arg_list231[] = {
  {
    11,
    args231,
  }
};

const IMAPCode input_code231[] = {
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &input_code_args231[0],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args231[5],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args231[8],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args231[11],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &input_code_args231[14],
  },
};

const IMAPCode output_code231[] = {
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args231[0],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args231[3],
  },
  {
    Xtensa::IVP_SHFL2NX8I,
    3,
    &output_code_args231[8],
  },
  {
    Xtensa::IVP_DSELN_2X32,
    5,
    &output_code_args231[11],
  },
};

const IMAP imap231 = {
  "imap_DSELN_2X32_DSELI_18x2",
  arg_list231,
  {4, output_code231},
  {5, input_code231},
  IMAP_PROP_NONE
};



constexpr static int ImapArraySize = 232;

static const IMAP* ImapArray[ImapArraySize + 1] = {
  &imap0,
  &imap1,
  &imap2,
  &imap3,
  &imap4,
  &imap5,
  &imap6,
  &imap7,
  &imap8,
  &imap9,
  &imap10,
  &imap11,
  &imap12,
  &imap13,
  &imap14,
  &imap15,
  &imap16,
  &imap17,
  &imap18,
  &imap19,
  &imap20,
  &imap21,
  &imap22,
  &imap23,
  &imap24,
  &imap25,
  &imap26,
  &imap27,
  &imap28,
  &imap29,
  &imap30,
  &imap31,
  &imap32,
  &imap33,
  &imap34,
  &imap35,
  &imap36,
  &imap37,
  &imap38,
  &imap39,
  &imap40,
  &imap41,
  &imap42,
  &imap43,
  &imap44,
  &imap45,
  &imap46,
  &imap47,
  &imap48,
  &imap49,
  &imap50,
  &imap51,
  &imap52,
  &imap53,
  &imap54,
  &imap55,
  &imap56,
  &imap57,
  &imap58,
  &imap59,
  &imap60,
  &imap61,
  &imap62,
  &imap63,
  &imap64,
  &imap65,
  &imap66,
  &imap67,
  &imap68,
  &imap69,
  &imap70,
  &imap71,
  &imap72,
  &imap73,
  &imap74,
  &imap75,
  &imap76,
  &imap77,
  &imap78,
  &imap79,
  &imap80,
  &imap81,
  &imap82,
  &imap83,
  &imap84,
  &imap85,
  &imap86,
  &imap87,
  &imap88,
  &imap89,
  &imap90,
  &imap91,
  &imap92,
  &imap93,
  &imap94,
  &imap95,
  &imap96,
  &imap97,
  &imap98,
  &imap99,
  &imap100,
  &imap101,
  &imap102,
  &imap103,
  &imap104,
  &imap105,
  &imap106,
  &imap107,
  &imap108,
  &imap109,
  &imap110,
  &imap111,
  &imap112,
  &imap113,
  &imap114,
  &imap115,
  &imap116,
  &imap117,
  &imap118,
  &imap119,
  &imap120,
  &imap121,
  &imap122,
  &imap123,
  &imap124,
  &imap125,
  &imap126,
  &imap127,
  &imap128,
  &imap129,
  &imap130,
  &imap131,
  &imap132,
  &imap133,
  &imap134,
  &imap135,
  &imap136,
  &imap137,
  &imap138,
  &imap139,
  &imap140,
  &imap141,
  &imap142,
  &imap143,
  &imap144,
  &imap145,
  &imap146,
  &imap147,
  &imap148,
  &imap149,
  &imap150,
  &imap151,
  &imap152,
  &imap153,
  &imap154,
  &imap155,
  &imap156,
  &imap157,
  &imap158,
  &imap159,
  &imap160,
  &imap161,
  &imap162,
  &imap163,
  &imap164,
  &imap165,
  &imap166,
  &imap167,
  &imap168,
  &imap169,
  &imap170,
  &imap171,
  &imap172,
  &imap173,
  &imap174,
  &imap175,
  &imap176,
  &imap177,
  &imap178,
  &imap179,
  &imap180,
  &imap181,
  &imap182,
  &imap183,
  &imap184,
  &imap185,
  &imap186,
  &imap187,
  &imap188,
  &imap189,
  &imap190,
  &imap191,
  &imap192,
  &imap193,
  &imap194,
  &imap195,
  &imap196,
  &imap197,
  &imap198,
  &imap199,
  &imap200,
  &imap201,
  &imap202,
  &imap203,
  &imap204,
  &imap205,
  &imap206,
  &imap207,
  &imap208,
  &imap209,
  &imap210,
  &imap211,
  &imap212,
  &imap213,
  &imap214,
  &imap215,
  &imap216,
  &imap217,
  &imap218,
  &imap219,
  &imap220,
  &imap221,
  &imap222,
  &imap223,
  &imap224,
  &imap225,
  &imap226,
  &imap227,
  &imap228,
  &imap229,
  &imap230,
  &imap231,
  nullptr
};
static const std::map<unsigned, std::vector<const IMAP*>> InstrIMAPMap = {
  {Xtensa::ABS_S, {  &imap142, }},
  {Xtensa::ADD_H, {  &imap130,   &imap131, }},
  {Xtensa::ADD_S, {  &imap143,   &imap144, }},
  {Xtensa::IVP_ABSSSUBNX16, {  &imap184, }},
  {Xtensa::IVP_ANDNOTB, {  &imap91,   &imap92, }},
  {Xtensa::IVP_ANDNOTB1, {  &imap95,   &imap96, }},
  {Xtensa::IVP_CONSTNXF16, {  &imap6,   &imap73, }},
  {Xtensa::IVP_CONSTN_2XF32, {  &imap7, }},
  {Xtensa::IVP_DSELNX16, {  &imap224,   &imap227, }},
  {Xtensa::IVP_DSELN_2X32, {  &imap225,   &imap226,   &imap230,   &imap230,   &imap231,   &imap231, }},
  {Xtensa::IVP_EXT0IB, {  &imap21,   &imap53,   &imap97, }},
  {Xtensa::IVP_EXTRPR2NX8, {  &imap25, }},
  {Xtensa::IVP_EXTRPRNX16, {  &imap26, }},
  {Xtensa::IVP_EXTRPRN_2X32, {  &imap27, }},
  {Xtensa::IVP_EXTRPRVRN_2X32, {  &imap28, }},
  {Xtensa::IVP_LSN_2X32_I, {  &imap188, }},
  {Xtensa::IVP_LSR2NX8_I, {  &imap29,   &imap37, }},
  {Xtensa::IVP_LSR2NX8_IP, {  &imap30,   &imap38, }},
  {Xtensa::IVP_LSR2NX8_X, {  &imap31,   &imap39, }},
  {Xtensa::IVP_LSR2NX8_XP, {  &imap32,   &imap40, }},
  {Xtensa::IVP_LSRNX16_I, {  &imap33,   &imap41, }},
  {Xtensa::IVP_LSRNX16_IP, {  &imap34,   &imap42, }},
  {Xtensa::IVP_LSRNX16_X, {  &imap35,   &imap43, }},
  {Xtensa::IVP_LSRNX16_XP, {  &imap36,   &imap44, }},
  {Xtensa::IVP_LSRN_2X32_I, {  &imap45, }},
  {Xtensa::IVP_LSRN_2X32_IP, {  &imap46, }},
  {Xtensa::IVP_LSRN_2X32_X, {  &imap47, }},
  {Xtensa::IVP_LSRN_2X32_XP, {  &imap48, }},
  {Xtensa::IVP_LSRN_4X64_I, {  &imap49, }},
  {Xtensa::IVP_LSRN_4X64_IP, {  &imap50, }},
  {Xtensa::IVP_LSRN_4X64_X, {  &imap51, }},
  {Xtensa::IVP_LSRN_4X64_XP, {  &imap52, }},
  {Xtensa::IVP_MOVAB1, {  &imap22, }},
  {Xtensa::IVP_MOVAV16, {  &imap132, }},
  {Xtensa::IVP_MOVAV32, {  &imap145, }},
  {Xtensa::IVP_MOVPINT16, {  &imap66,   &imap67, }},
  {Xtensa::IVP_MOVQINT16, {  &imap1,   &imap68,   &imap71, }},
  {Xtensa::IVP_MOVVA16, {  &imap8,   &imap204, }},
  {Xtensa::IVP_MOVVA32, {  &imap219, }},
  {Xtensa::IVP_MOVVINT16, {  &imap0,   &imap2,   &imap69,   &imap70,   &imap72,   &imap74,   &imap75, }},
  {Xtensa::IVP_MOVVINT8, {  &imap3,   &imap76,   &imap77, }},
  {Xtensa::IVP_MOVVINX16, {  &imap4,   &imap5, }},
  {Xtensa::IVP_MULANX16PACKL, {  &imap82,   &imap83, }},
  {Xtensa::IVP_MULANXF16, {  &imap85,   &imap86, }},
  {Xtensa::IVP_MULAN_2XF32, {  &imap88,   &imap89, }},
  {Xtensa::IVP_MULMASNXF16, {  &imap9,   &imap10,   &imap11,   &imap12,   &imap78,   &imap79, }},
  {Xtensa::IVP_MULMASN_2XF32, {  &imap15,   &imap16,   &imap17,   &imap18,   &imap80,   &imap81, }},
  {Xtensa::IVP_MULMNXF16, {  &imap13,   &imap14, }},
  {Xtensa::IVP_MULMN_2XF32, {  &imap19,   &imap20, }},
  {Xtensa::IVP_MULSNX16PACKL, {  &imap84, }},
  {Xtensa::IVP_MULSNXF16, {  &imap87, }},
  {Xtensa::IVP_MULSN_2XF32, {  &imap90, }},
  {Xtensa::IVP_NOTB1, {  &imap229, }},
  {Xtensa::IVP_ORNOTB, {  &imap93,   &imap94, }},
  {Xtensa::IVP_REP2NX8, {  &imap59,   &imap124, }},
  {Xtensa::IVP_REPNX16, {  &imap57,   &imap129, }},
  {Xtensa::IVP_REPN_2X32, {  &imap58,   &imap141, }},
  {Xtensa::IVP_REPN_4X64, {  &imap169, }},
  {Xtensa::IVP_REPN_8X128, {  &imap121,   &imap122,   &imap174,   &imap179,   &imap181,   &imap182, }},
  {Xtensa::IVP_SAPOS_FP, {  &imap120, }},
  {Xtensa::IVP_SELNX16, {  &imap121, }},
  {Xtensa::IVP_SELN_2X32, {  &imap122,   &imap123, }},
  {Xtensa::IVP_SHFL2NX8, {  &imap179,   &imap180, }},
  {Xtensa::IVP_SHFL2NX8I, {  &imap123,   &imap180,   &imap183,   &imap224,   &imap225,   &imap226,   &imap227,   &imap230,   &imap230,   &imap231,   &imap231, }},
  {Xtensa::IVP_SHFLNX16, {  &imap181, }},
  {Xtensa::IVP_SHFLN_2X32, {  &imap182,   &imap183, }},
  {Xtensa::IVP_SS2NX8_I, {  &imap62,   &imap63,   &imap65,   &imap100,   &imap125,   &imap220,   &imap222, }},
  {Xtensa::IVP_SS2NX8_IP, {  &imap101,   &imap126, }},
  {Xtensa::IVP_SS2NX8_X, {  &imap102,   &imap127, }},
  {Xtensa::IVP_SS2NX8_XP, {  &imap103,   &imap128, }},
  {Xtensa::IVP_SSNX16_I, {  &imap56,   &imap60,   &imap64,   &imap104,   &imap133,   &imap221,   &imap223, }},
  {Xtensa::IVP_SSNX16_IP, {  &imap105,   &imap134, }},
  {Xtensa::IVP_SSNX16_X, {  &imap106,   &imap135, }},
  {Xtensa::IVP_SSNX16_XP, {  &imap107,   &imap136, }},
  {Xtensa::IVP_SSN_2X32_I, {  &imap61,   &imap108,   &imap146,   &imap203, }},
  {Xtensa::IVP_SSN_2X32_IP, {  &imap109,   &imap147, }},
  {Xtensa::IVP_SSN_2X32_X, {  &imap110,   &imap148, }},
  {Xtensa::IVP_SSN_2X32_XP, {  &imap111,   &imap149, }},
  {Xtensa::IVP_SSN_4X64_I, {  &imap112,   &imap170, }},
  {Xtensa::IVP_SSN_4X64_IP, {  &imap113,   &imap171, }},
  {Xtensa::IVP_SSN_4X64_X, {  &imap114,   &imap172, }},
  {Xtensa::IVP_SSN_4X64_XP, {  &imap115,   &imap173, }},
  {Xtensa::IVP_SSN_8X128_I, {  &imap116,   &imap175, }},
  {Xtensa::IVP_SSN_8X128_IP, {  &imap117,   &imap176, }},
  {Xtensa::IVP_SSN_8X128_X, {  &imap118,   &imap177, }},
  {Xtensa::IVP_SSN_8X128_XP, {  &imap119,   &imap178, }},
  {Xtensa::IVP_SV2NX8T_IP, {  &imap185, }},
  {Xtensa::IVP_SVNX8UT_IP, {  &imap186, }},
  {Xtensa::IVP_SVN_2X16UT_IP, {  &imap187, }},
  {Xtensa::IVP_UNEQNXF16, {  &imap98, }},
  {Xtensa::IVP_UNEQN_2XF32, {  &imap99, }},
  {Xtensa::MADD_H, {  &imap189,   &imap190, }},
  {Xtensa::MADD_S, {  &imap192,   &imap193, }},
  {Xtensa::MAX_H, {  &imap137,   &imap138, }},
  {Xtensa::MAX_S, {  &imap150,   &imap151, }},
  {Xtensa::MIN_H, {  &imap139,   &imap140, }},
  {Xtensa::MIN_S, {  &imap152,   &imap153, }},
  {Xtensa::MOVF_S, {  &imap23,   &imap54, }},
  {Xtensa::MOVT_S, {  &imap24,   &imap55,   &imap228, }},
  {Xtensa::MSUB_H, {  &imap191, }},
  {Xtensa::MSUB_S, {  &imap194, }},
  {Xtensa::MUL_S, {  &imap154,   &imap155, }},
  {Xtensa::OEQ_H, {  &imap195, }},
  {Xtensa::OEQ_S, {  &imap156,   &imap157,   &imap197, }},
  {Xtensa::OLE_H, {  &imap199, }},
  {Xtensa::OLE_S, {  &imap158,   &imap159,   &imap200, }},
  {Xtensa::OLT_H, {  &imap201, }},
  {Xtensa::OLT_S, {  &imap160,   &imap161,   &imap202, }},
  {Xtensa::RFR, {  &imap162, }},
  {Xtensa::SUB_S, {  &imap163,   &imap164, }},
  {Xtensa::UEQ_H, {  &imap205, }},
  {Xtensa::UEQ_S, {  &imap165,   &imap166,   &imap206, }},
  {Xtensa::ULEQ_H, {  &imap207, }},
  {Xtensa::ULEQ_S, {  &imap208, }},
  {Xtensa::ULE_H, {  &imap209, }},
  {Xtensa::ULE_S, {  &imap210, }},
  {Xtensa::ULTQ_H, {  &imap211, }},
  {Xtensa::ULTQ_S, {  &imap212, }},
  {Xtensa::ULT_H, {  &imap213, }},
  {Xtensa::ULT_S, {  &imap214, }},
  {Xtensa::UNEQ_H, {  &imap196,   &imap215, }},
  {Xtensa::UNEQ_S, {  &imap198,   &imap216, }},
  {Xtensa::UN_H, {  &imap217, }},
  {Xtensa::UN_S, {  &imap167,   &imap168,   &imap218, }}
};
