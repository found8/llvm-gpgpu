/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register Enum Values                                                *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#ifdef GET_REGINFO_ENUM
#undef GET_REGINFO_ENUM

namespace llvm {

class MCRegisterClass;
extern const MCRegisterClass XtensaMCRegisterClasses[];

namespace Xtensa {
enum {
  NoRegister,
  LR = 1,
  SP = 2,
  a2 = 3,
  a3 = 4,
  a4 = 5,
  a5 = 6,
  a6 = 7,
  a7 = 8,
  a8 = 9,
  a9 = 10,
  a10 = 11,
  a11 = 12,
  a12 = 13,
  a13 = 14,
  a14 = 15,
  a15 = 16,
  XTS_CORE_ACC = 17,
  XTS_CORE_ACTIVEFAIRNESS = 18,
  XTS_CORE_ACTIVEINTERRUPT = 19,
  XTS_CORE_ACTIVEPRIORITY = 20,
  XTS_CORE_ATOMCTL = 21,
  XTS_CORE_CACHEADRDIS = 22,
  XTS_CORE_CCOUNT = 23,
  XTS_CORE_CPENABLE = 24,
  XTS_CORE_CSRPCTL = 25,
  XTS_CORE_CSRPCTLENABLE = 26,
  XTS_CORE_CSRPCTLHALT = 27,
  XTS_CORE_CSRPCTLSYNCRAR = 28,
  XTS_CORE_CSRPCTLSYNCRAW = 29,
  XTS_CORE_CSRPCTLSYNCWAW = 30,
  XTS_CORE_CSRPCTLTEST = 31,
  XTS_CORE_CURRENTDFAIRNESS = 32,
  XTS_CORE_CURRENTDINTERRUPT = 33,
  XTS_CORE_CURRENTPRIORITY = 34,
  XTS_CORE_DBNUM = 35,
  XTS_CORE_DDR = 36,
  XTS_CORE_DEBUGCAUSE = 37,
  XTS_CORE_DEPC = 38,
  XTS_CORE_EPC = 39,
  XTS_CORE_ERACCESS = 40,
  XTS_CORE_ERI_RAW_INTERLOCK = 41,
  XTS_CORE_EXCCAUSE = 42,
  XTS_CORE_EXCINF = 43,
  XTS_CORE_EXCVADDR = 44,
  XTS_CORE_GSERR = 45,
  XTS_CORE_GSMEA = 46,
  XTS_CORE_GSMES = 47,
  XTS_CORE_IBREAKENABLE = 48,
  XTS_CORE_ICOUNT = 49,
  XTS_CORE_ICOUNTLEVEL = 50,
  XTS_CORE_IEEXTERN = 51,
  XTS_CORE_IEVEC = 52,
  XTS_CORE_INOCDMODE = 53,
  XTS_CORE_INTENABLE = 54,
  XTS_CORE_INTERRUPT = 55,
  XTS_CORE_ISB = 56,
  XTS_CORE_ISL = 57,
  XTS_CORE_KSL = 58,
  XTS_CORE_LBEG = 59,
  XTS_CORE_LCOUNT = 60,
  XTS_CORE_LEND = 61,
  XTS_CORE_LITBADDR = 62,
  XTS_CORE_LITBEN = 63,
  XTS_CORE_MECR = 64,
  XTS_CORE_MEMCTL = 65,
  XTS_CORE_MEPC = 66,
  XTS_CORE_MEPS = 67,
  XTS_CORE_MESAVE = 68,
  XTS_CORE_MESR = 69,
  XTS_CORE_MESRACCTYPE = 70,
  XTS_CORE_MESRCLR = 71,
  XTS_CORE_MESRDATAEXC = 72,
  XTS_CORE_MESRDLCE = 73,
  XTS_CORE_MESRDME = 74,
  XTS_CORE_MESRERRENAB = 75,
  XTS_CORE_MESRERRTEST = 76,
  XTS_CORE_MESRERRTYPE = 77,
  XTS_CORE_MESRILCE = 78,
  XTS_CORE_MESRINSTEXC = 79,
  XTS_CORE_MESRMEME = 80,
  XTS_CORE_MESRMEMTYPE = 81,
  XTS_CORE_MESRRCE = 82,
  XTS_CORE_MESRWAY = 83,
  XTS_CORE_MEVADDR = 84,
  XTS_CORE_MPUENB = 85,
  XTS_CORE_MPULOCK = 86,
  XTS_CORE_MPUNUMENTRIES = 87,
  XTS_CORE_MS_DE = 88,
  XTS_CORE_MS_DISPST = 89,
  XTS_CORE_OPMODEECCFENCE = 90,
  XTS_CORE_PC = 91,
  XTS_CORE_PSCALLINC = 92,
  XTS_CORE_PSDI = 93,
  XTS_CORE_PSDIEXC = 94,
  XTS_CORE_PSENTRYNR = 95,
  XTS_CORE_PSEXCM = 96,
  XTS_CORE_PSINTLEVEL = 97,
  XTS_CORE_PSNSM = 98,
  XTS_CORE_PSOWB = 99,
  XTS_CORE_PSPNSM = 100,
  XTS_CORE_PSRING = 101,
  XTS_CORE_PSSS = 102,
  XTS_CORE_PSSTACK = 103,
  XTS_CORE_PSUM = 104,
  XTS_CORE_PSWOE = 105,
  XTS_CORE_PTBASE = 106,
  XTS_CORE_SAR = 107,
  XTS_CORE_SECONDFAIRNESS = 108,
  XTS_CORE_SECONDINTERRUPT = 109,
  XTS_CORE_SECONDPRIORITY = 110,
  XTS_CORE_THREADPTR = 111,
  XTS_CORE_VADDRSTATUS = 112,
  XTS_CORE_VECBASE = 113,
  XTS_CORE_VECBASELOCK = 114,
  XTS_CORE_WB_C = 115,
  XTS_CORE_WB_M = 116,
  XTS_CORE_WB_N = 117,
  XTS_CORE_WB_P = 118,
  XTS_CORE_WB_S = 119,
  XTS_CORE_WB_T = 120,
  XTS_CORE_WINDOWBASE = 121,
  XTS_CORE_WINDOWSTART = 122,
  XTS_CORE_XTSYNC = 123,
  XTS_PREFCTL = 124,
  XTS_ROUNDMODE = 125,
  XTS_STICKYENABLE = 126,
  XTS_STICKYFLAGS = 127,
  XTS_CORE_ASID1 = 128,
  XTS_CORE_ASID2 = 129,
  XTS_CORE_ASID3 = 130,
  XTS_CORE_CCOMPARE0 = 131,
  XTS_CORE_CCOMPARE1 = 132,
  XTS_CORE_CCOMPARE2 = 133,
  XTS_CORE_DATAPGSZID4 = 134,
  XTS_CORE_DATAPGSZID5 = 135,
  XTS_CORE_DATAPGSZID6 = 136,
  XTS_CORE_DBREAKA0 = 137,
  XTS_CORE_DBREAKA1 = 138,
  XTS_CORE_DBREAKC0 = 139,
  XTS_CORE_DBREAKC1 = 140,
  XTS_CORE_DBREAKC_SG0 = 141,
  XTS_CORE_DBREAKC_SG1 = 142,
  XTS_CORE_EPC1 = 143,
  XTS_CORE_EPC2 = 144,
  XTS_CORE_EPC3 = 145,
  XTS_CORE_EPC4 = 146,
  XTS_CORE_EPC5 = 147,
  XTS_CORE_EPC6 = 148,
  XTS_CORE_EPC7 = 149,
  XTS_CORE_EPS2 = 150,
  XTS_CORE_EPS3 = 151,
  XTS_CORE_EPS4 = 152,
  XTS_CORE_EPS5 = 153,
  XTS_CORE_EPS6 = 154,
  XTS_CORE_EPS7 = 155,
  XTS_CORE_EXCSAVE1 = 156,
  XTS_CORE_EXCSAVE2 = 157,
  XTS_CORE_EXCSAVE3 = 158,
  XTS_CORE_EXCSAVE4 = 159,
  XTS_CORE_EXCSAVE5 = 160,
  XTS_CORE_EXCSAVE6 = 161,
  XTS_CORE_EXCSAVE7 = 162,
  XTS_CORE_IBREAKA0 = 163,
  XTS_CORE_IBREAKA1 = 164,
  XTS_CORE_IBREAKC0 = 165,
  XTS_CORE_IBREAKC1 = 166,
  XTS_CORE_INSTPGSZID4 = 167,
  XTS_CORE_INSTPGSZID5 = 168,
  XTS_CORE_INSTPGSZID6 = 169,
  XTS_CORE_MISC0 = 170,
  XTS_CORE_MISC1 = 171,
  XTS_CORE_MISC2 = 172,
  XTS_CORE_MISC3 = 173,
  XTS_CORE_SCOMPARE1 = 174,
  XTS_CORE_VADDR0 = 175,
  XTS_CORE_VADDR1 = 176,
  XTS_IVP_FS0 = 177,
  XTS_IVP_FS1 = 178,
  XTS_IVP_FS2 = 179,
  XTS_IVP_FS3 = 180,
  XTS_IVP_FS4 = 181,
  XTS_IVP_FS5 = 182,
  XTS_IVP_FS6 = 183,
  XTS_IVP_FS7 = 184,
  b_0 = 185,
  b_1 = 186,
  b_2 = 187,
  b_3 = 188,
  b_4 = 189,
  b_5 = 190,
  b_6 = 191,
  b_7 = 192,
  b_8 = 193,
  b_9 = 194,
  b_10 = 195,
  b_11 = 196,
  b_12 = 197,
  b_13 = 198,
  b_14 = 199,
  b_15 = 200,
  c_0 = 201,
  c_1 = 202,
  c_2 = 203,
  c_3 = 204,
  gr_0 = 205,
  gr_1 = 206,
  gr_2 = 207,
  gr_3 = 208,
  gr_4 = 209,
  gr_5 = 210,
  gr_6 = 211,
  gr_7 = 212,
  m_0 = 213,
  m_1 = 214,
  m_2 = 215,
  m_3 = 216,
  pr_0 = 217,
  pr_1 = 218,
  pr_2 = 219,
  pr_3 = 220,
  pr_4 = 221,
  pr_5 = 222,
  pr_6 = 223,
  pr_7 = 224,
  pr_8 = 225,
  pr_9 = 226,
  pr_10 = 227,
  pr_11 = 228,
  pr_12 = 229,
  pr_13 = 230,
  pr_14 = 231,
  pr_15 = 232,
  u_0 = 233,
  u_1 = 234,
  u_2 = 235,
  u_3 = 236,
  v_0 = 237,
  v_1 = 238,
  v_2 = 239,
  v_3 = 240,
  v_4 = 241,
  v_5 = 242,
  v_6 = 243,
  v_7 = 244,
  v_8 = 245,
  v_9 = 246,
  v_10 = 247,
  v_11 = 248,
  v_12 = 249,
  v_13 = 250,
  v_14 = 251,
  v_15 = 252,
  v_16 = 253,
  v_17 = 254,
  v_18 = 255,
  v_19 = 256,
  v_20 = 257,
  v_21 = 258,
  v_22 = 259,
  v_23 = 260,
  v_24 = 261,
  v_25 = 262,
  v_26 = 263,
  v_27 = 264,
  v_28 = 265,
  v_29 = 266,
  v_30 = 267,
  v_31 = 268,
  vb_0 = 269,
  vb_1 = 270,
  vb_2 = 271,
  vb_3 = 272,
  vb_4 = 273,
  vb_5 = 274,
  vb_6 = 275,
  vb_7 = 276,
  vb_8 = 277,
  vb_9 = 278,
  vb_10 = 279,
  vb_11 = 280,
  vb_12 = 281,
  vb_13 = 282,
  vb_14 = 283,
  vb_15 = 284,
  wv_0 = 285,
  wv_1 = 286,
  wv_2 = 287,
  wv_3 = 288,
  wv_4 = 289,
  wv_5 = 290,
  wv_6 = 291,
  wv_7 = 292,
  XTS_CORE_APB0CFG = 293,
  XTS_CORE_REV8AR = 294,
  XTS_DRAM0CFG = 295,
  XTS_DRAM1CFG = 296,
  b2_0 = 297,
  b2_1 = 298,
  b2_2 = 299,
  b2_3 = 300,
  b2_4 = 301,
  b2_5 = 302,
  b2_6 = 303,
  b2_7 = 304,
  b4_0 = 305,
  b4_1 = 306,
  b4_2 = 307,
  b4_3 = 308,
  b8_0 = 309,
  b8_1 = 310,
  b16_0 = 311,
  v16_0 = 312,
  v16_1 = 313,
  v16_2 = 314,
  v16_3 = 315,
  v16_4 = 316,
  v16_5 = 317,
  v16_6 = 318,
  v16_7 = 319,
  v16_8 = 320,
  v16_9 = 321,
  v16_10 = 322,
  v16_11 = 323,
  v16_12 = 324,
  v16_13 = 325,
  v16_14 = 326,
  v16_15 = 327,
  v16_16 = 328,
  v16_17 = 329,
  v16_18 = 330,
  v16_19 = 331,
  v16_20 = 332,
  v16_21 = 333,
  v16_22 = 334,
  v16_23 = 335,
  v16_24 = 336,
  v16_25 = 337,
  v16_26 = 338,
  v16_27 = 339,
  v16_28 = 340,
  v16_29 = 341,
  v16_30 = 342,
  v16_31 = 343,
  v32_0 = 344,
  v32_1 = 345,
  v32_2 = 346,
  v32_3 = 347,
  v32_4 = 348,
  v32_5 = 349,
  v32_6 = 350,
  v32_7 = 351,
  v32_8 = 352,
  v32_9 = 353,
  v32_10 = 354,
  v32_11 = 355,
  v32_12 = 356,
  v32_13 = 357,
  v32_14 = 358,
  v32_15 = 359,
  v32_16 = 360,
  v32_17 = 361,
  v32_18 = 362,
  v32_19 = 363,
  v32_20 = 364,
  v32_21 = 365,
  v32_22 = 366,
  v32_23 = 367,
  v32_24 = 368,
  v32_25 = 369,
  v32_26 = 370,
  v32_27 = 371,
  v32_28 = 372,
  v32_29 = 373,
  v32_30 = 374,
  v32_31 = 375,
  NUM_TARGET_REGS // 376
};
} // end namespace Xtensa

// Register classes

namespace Xtensa {
enum {
  XTRF_BRRegClassID = 0,
  XTRF_BR2RegClassID = 1,
  XTRF_BR4RegClassID = 2,
  XTRF_BR8RegClassID = 3,
  XTRF_VEC16RegClassID = 4,
  XTRF_BR16RegClassID = 5,
  CORE_ERI_RAW_INTERLOCK_RegClassRegClassID = 6,
  CORE_INOCDMODE_RegClassRegClassID = 7,
  CORE_MESRDATAEXC_RegClassRegClassID = 8,
  CORE_MESRDLCE_RegClassRegClassID = 9,
  CORE_MESRDME_RegClassRegClassID = 10,
  CORE_MESRERRENAB_RegClassRegClassID = 11,
  CORE_MESRERRTEST_RegClassRegClassID = 12,
  CORE_MESRILCE_RegClassRegClassID = 13,
  CORE_MESRINSTEXC_RegClassRegClassID = 14,
  CORE_MESRMEME_RegClassRegClassID = 15,
  CORE_MESRRCE_RegClassRegClassID = 16,
  CORE_PSEXCM_RegClassRegClassID = 17,
  CORE_PSUM_RegClassRegClassID = 18,
  CORE_PSWOE_RegClassRegClassID = 19,
  CORE_XTSYNC_RegClassRegClassID = 20,
  CORE_DBREAKC_SG0_RegClassRegClassID = 21,
  CORE_DBREAKC_SG1_RegClassRegClassID = 22,
  CORE_IBREAKENABLE_RegClassRegClassID = 23,
  CORE_MESRACCTYPE_RegClassRegClassID = 24,
  CORE_MESRERRTYPE_RegClassRegClassID = 25,
  CORE_MESRWAY_RegClassRegClassID = 26,
  CORE_PSCALLINC_RegClassRegClassID = 27,
  CORE_PSRING_RegClassRegClassID = 28,
  ROUNDMODE_RegClassRegClassID = 29,
  CORE_CPENABLE_RegClassRegClassID = 30,
  CORE_DBNUM_RegClassRegClassID = 31,
  CORE_ICOUNTLEVEL_RegClassRegClassID = 32,
  CORE_MESRMEMTYPE_RegClassRegClassID = 33,
  CORE_PSINTLEVEL_RegClassRegClassID = 34,
  CORE_PSOWB_RegClassRegClassID = 35,
  CORE_WINDOWBASE_RegClassRegClassID = 36,
  STICKYENABLE_RegClassRegClassID = 37,
  STICKYFLAGS_RegClassRegClassID = 38,
  CORE_DEBUGCAUSE_RegClassRegClassID = 39,
  CORE_EXCCAUSE_RegClassRegClassID = 40,
  CORE_MPUNUMENTRIES_RegClassRegClassID = 41,
  CORE_SAR_RegClassRegClassID = 42,
  CORE_MECR_RegClassRegClassID = 43,
  CORE_CACHEADRDIS_RegClassRegClassID = 44,
  CORE_DBREAKC0_RegClassRegClassID = 45,
  CORE_DBREAKC1_RegClassRegClassID = 46,
  CORE_EPS5_RegClassRegClassID = 47,
  CORE_EPS6_RegClassRegClassID = 48,
  CORE_EPS7_RegClassRegClassID = 49,
  CORE_ATOMCTL_RegClassRegClassID = 50,
  CORE_INTERRUPT_RegClassRegClassID = 51,
  PREFCTL_RegClassRegClassID = 52,
  CORE_EPS2_RegClassRegClassID = 53,
  CORE_EPS3_RegClassRegClassID = 54,
  CORE_EPS4_RegClassRegClassID = 55,
  CORE_MEPS_RegClassRegClassID = 56,
  CORE_ERACCESS_RegClassRegClassID = 57,
  CORE_MPUENB_RegClassRegClassID = 58,
  CORE_WINDOWSTART_RegClassRegClassID = 59,
  CORE_VECBASELOCK_RegClassRegClassID = 60,
  CORE_VECBASE_RegClassRegClassID = 61,
  CORE_MEMCTL_RegClassRegClassID = 62,
  CORE_INTENABLE_RegClassRegClassID = 63,
  NX_CORE_STATESRegClassID = 64,
  XTRF_VEC32RegClassID = 65,
  ARRegClassID = 66,
  MRRegClassID = 67,
  CORE_ASID1_RegClassRegClassID = 68,
  CORE_ASID2_RegClassRegClassID = 69,
  CORE_ASID3_RegClassRegClassID = 70,
  CORE_CCOMPARE0_RegClassRegClassID = 71,
  CORE_CCOMPARE1_RegClassRegClassID = 72,
  CORE_CCOMPARE2_RegClassRegClassID = 73,
  CORE_CCOUNT_RegClassRegClassID = 74,
  CORE_CSRPCTLENABLE_RegClassRegClassID = 75,
  CORE_CSRPCTLHALT_RegClassRegClassID = 76,
  CORE_CSRPCTLSYNCRAR_RegClassRegClassID = 77,
  CORE_CSRPCTLSYNCRAW_RegClassRegClassID = 78,
  CORE_CSRPCTLSYNCWAW_RegClassRegClassID = 79,
  CORE_CSRPCTLTEST_RegClassRegClassID = 80,
  CORE_CSRPCTL_RegClassRegClassID = 81,
  CORE_DATAPGSZID4_RegClassRegClassID = 82,
  CORE_DATAPGSZID5_RegClassRegClassID = 83,
  CORE_DATAPGSZID6_RegClassRegClassID = 84,
  CORE_DBREAKA0_RegClassRegClassID = 85,
  CORE_DBREAKA1_RegClassRegClassID = 86,
  CORE_DDR_RegClassRegClassID = 87,
  CORE_DEPC_RegClassRegClassID = 88,
  CORE_EPC1_RegClassRegClassID = 89,
  CORE_EPC2_RegClassRegClassID = 90,
  CORE_EPC3_RegClassRegClassID = 91,
  CORE_EPC4_RegClassRegClassID = 92,
  CORE_EPC5_RegClassRegClassID = 93,
  CORE_EPC6_RegClassRegClassID = 94,
  CORE_EPC7_RegClassRegClassID = 95,
  CORE_EXCSAVE1_RegClassRegClassID = 96,
  CORE_EXCSAVE2_RegClassRegClassID = 97,
  CORE_EXCSAVE3_RegClassRegClassID = 98,
  CORE_EXCSAVE4_RegClassRegClassID = 99,
  CORE_EXCSAVE5_RegClassRegClassID = 100,
  CORE_EXCSAVE6_RegClassRegClassID = 101,
  CORE_EXCSAVE7_RegClassRegClassID = 102,
  CORE_EXCVADDR_RegClassRegClassID = 103,
  CORE_GSERR_RegClassRegClassID = 104,
  CORE_GSMEA_RegClassRegClassID = 105,
  CORE_GSMES_RegClassRegClassID = 106,
  CORE_IBREAKA0_RegClassRegClassID = 107,
  CORE_IBREAKA1_RegClassRegClassID = 108,
  CORE_ICOUNT_RegClassRegClassID = 109,
  CORE_INSTPGSZID4_RegClassRegClassID = 110,
  CORE_INSTPGSZID5_RegClassRegClassID = 111,
  CORE_INSTPGSZID6_RegClassRegClassID = 112,
  CORE_LBEG_RegClassRegClassID = 113,
  CORE_LCOUNT_RegClassRegClassID = 114,
  CORE_LEND_RegClassRegClassID = 115,
  CORE_LITBADDR_RegClassRegClassID = 116,
  CORE_LITBEN_RegClassRegClassID = 117,
  CORE_MEPC_RegClassRegClassID = 118,
  CORE_MESAVE_RegClassRegClassID = 119,
  CORE_MEVADDR_RegClassRegClassID = 120,
  CORE_MISC0_RegClassRegClassID = 121,
  CORE_MISC1_RegClassRegClassID = 122,
  CORE_MISC2_RegClassRegClassID = 123,
  CORE_MISC3_RegClassRegClassID = 124,
  CORE_MPULOCK_RegClassRegClassID = 125,
  CORE_OPMODEECCFENCE_RegClassRegClassID = 126,
  CORE_PC_RegClassRegClassID = 127,
  CORE_PSNSM_RegClassRegClassID = 128,
  CORE_PSPNSM_RegClassRegClassID = 129,
  CORE_PTBASE_RegClassRegClassID = 130,
  CORE_SCOMPARE1_RegClassRegClassID = 131,
  CORE_THREADPTR_RegClassRegClassID = 132,
  CORE_VADDR0_RegClassRegClassID = 133,
  CORE_VADDR1_RegClassRegClassID = 134,
  CORE_VADDRSTATUS_RegClassRegClassID = 135,
  DRAM0CFG_RegClassRegClassID = 136,
  DRAM1CFG_RegClassRegClassID = 137,
  CORE_ACC_RegClassRegClassID = 138,
  IVP_FS0_RegClassRegClassID = 139,
  IVP_FS1_RegClassRegClassID = 140,
  IVP_FS2_RegClassRegClassID = 141,
  IVP_FS3_RegClassRegClassID = 142,
  IVP_FS4_RegClassRegClassID = 143,
  IVP_FS5_RegClassRegClassID = 144,
  IVP_FS6_RegClassRegClassID = 145,
  IVP_FS7_RegClassRegClassID = 146,
  XTRF_B32_PRRegClassID = 147,
  XTRF_CIRCBRegClassID = 148,
  XTRF_VBOOLRegClassID = 149,
  XTRF_VECRegClassID = 150,
  XTRF_GVRRegClassID = 151,
  XTRF_VALIGNRegClassID = 152,
  XTRF_WVECRegClassID = 153,

};
} // end namespace Xtensa


// Subregister indices

namespace Xtensa {
enum : uint16_t {
  NoSubRegister,
  BR2_subreg0,	// 1
  BR2_subreg1,	// 2
  BR4_subreg0,	// 3
  BR4_subreg1,	// 4
  BR8_subreg0,	// 5
  BR8_subreg1,	// 6
  BR16_subreg0,	// 7
  BR16_subreg1,	// 8
  vec32_subreg,	// 9
  vec_subreg,	// 10
  BR4_subreg1_then_BR2_subreg0,	// 11
  BR4_subreg1_then_BR2_subreg1,	// 12
  BR8_subreg1_then_BR2_subreg0,	// 13
  BR8_subreg1_then_BR2_subreg1,	// 14
  BR8_subreg1_then_BR4_subreg0,	// 15
  BR8_subreg1_then_BR4_subreg1,	// 16
  BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0,	// 17
  BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1,	// 18
  BR16_subreg1_then_BR2_subreg0,	// 19
  BR16_subreg1_then_BR2_subreg1,	// 20
  BR16_subreg1_then_BR4_subreg0,	// 21
  BR16_subreg1_then_BR4_subreg1,	// 22
  BR16_subreg1_then_BR8_subreg0,	// 23
  BR16_subreg1_then_BR8_subreg1,	// 24
  BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0,	// 25
  BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1,	// 26
  BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0,	// 27
  BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1,	// 28
  BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0,	// 29
  BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1,	// 30
  BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0,	// 31
  BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1,	// 32
  NUM_TARGET_SUBREGS
};
} // end namespace Xtensa

// Register pressure sets enum.
namespace Xtensa {
enum RegisterPressureSets {
  XTRF_CIRCB = 0,
  XTRF_VALIGN = 1,
  XTRF_GVR = 2,
  XTRF_WVEC = 3,
  XTRF_BR = 4,
  AR = 5,
  XTRF_B32_PR = 6,
  XTRF_VBOOL = 7,
  XTRF_VEC16 = 8,
};
} // end namespace Xtensa

} // end namespace llvm

#endif // GET_REGINFO_ENUM

/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* MC Register Information                                                    *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#ifdef GET_REGINFO_MC_DESC
#undef GET_REGINFO_MC_DESC

namespace llvm {

extern const MCPhysReg XtensaRegDiffLists[] = {
  /* 0 */ 184, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0,
  /* 17 */ 63248, 1, 1, 1, 1, 1, 1, 1, 0,
  /* 26 */ 64500, 1, 1, 1, 0,
  /* 31 */ 104, 4, 2, 1, 0,
  /* 36 */ 105, 4, 2, 1, 0,
  /* 41 */ 105, 5, 2, 1, 0,
  /* 46 */ 106, 5, 2, 1, 0,
  /* 51 */ 106, 5, 3, 1, 0,
  /* 56 */ 107, 5, 3, 1, 0,
  /* 61 */ 107, 6, 3, 1, 0,
  /* 66 */ 108, 6, 3, 1, 0,
  /* 71 */ 65126, 1, 0,
  /* 74 */ 65424, 1, 0,
  /* 77 */ 65528, 65424, 1, 112, 65425, 1, 0,
  /* 84 */ 65426, 1, 0,
  /* 87 */ 65532, 65528, 65424, 1, 112, 65425, 1, 118, 65529, 65426, 1, 110, 65427, 1, 0,
  /* 102 */ 65428, 1, 0,
  /* 105 */ 65530, 65428, 1, 108, 65429, 1, 0,
  /* 112 */ 65430, 1, 0,
  /* 115 */ 65534, 65532, 65528, 65424, 1, 112, 65425, 1, 118, 65529, 65426, 1, 110, 65427, 1, 118, 65533, 65530, 65428, 1, 108, 65429, 1, 112, 65531, 65430, 1, 106, 65431, 1, 0,
  /* 146 */ 108, 6, 3, 2, 0,
  /* 151 */ 109, 6, 3, 2, 0,
  /* 156 */ 109, 7, 3, 2, 0,
  /* 161 */ 110, 7, 3, 2, 0,
  /* 166 */ 110, 7, 4, 2, 0,
  /* 171 */ 111, 7, 4, 2, 0,
  /* 176 */ 111, 8, 4, 2, 0,
  /* 181 */ 112, 8, 4, 2, 0,
  /* 186 */ 65428, 0,
  /* 188 */ 32, 65429, 0,
  /* 191 */ 65460, 0,
  /* 193 */ 107, 65504, 0,
  /* 196 */ 65535, 0,
};

extern const LaneBitmask XtensaLaneMaskLists[] = {
  /* 0 */ LaneBitmask(0x0000000000000000), LaneBitmask::getAll(),
  /* 2 */ LaneBitmask(0x0000000000000001), LaneBitmask(0x0000000000000002), LaneBitmask::getAll(),
  /* 5 */ LaneBitmask(0x0000000000000004), LaneBitmask::getAll(),
  /* 7 */ LaneBitmask(0x0000000000000001), LaneBitmask(0x0000000000000002), LaneBitmask(0x0000000000000008), LaneBitmask(0x0000000000000010), LaneBitmask::getAll(),
  /* 12 */ LaneBitmask(0x0000000000000001), LaneBitmask(0x0000000000000002), LaneBitmask(0x0000000000000008), LaneBitmask(0x0000000000000010), LaneBitmask(0x0000000000000020), LaneBitmask(0x0000000000000040), LaneBitmask(0x0000000000000080), LaneBitmask(0x0000000000000100), LaneBitmask::getAll(),
  /* 21 */ LaneBitmask(0x0000000000000001), LaneBitmask(0x0000000000000002), LaneBitmask(0x0000000000000008), LaneBitmask(0x0000000000000010), LaneBitmask(0x0000000000000020), LaneBitmask(0x0000000000000040), LaneBitmask(0x0000000000000080), LaneBitmask(0x0000000000000100), LaneBitmask(0x0000000000000200), LaneBitmask(0x0000000000000400), LaneBitmask(0x0000000000000800), LaneBitmask(0x0000000000001000), LaneBitmask(0x0000000000002000), LaneBitmask(0x0000000000004000), LaneBitmask(0x0000000000008000), LaneBitmask(0x0000000000010000), LaneBitmask::getAll(),
};

extern const uint16_t XtensaSubRegIdxLists[] = {
  /* 0 */ 1, 2, 0,
  /* 3 */ 10, 9, 0,
  /* 6 */ 3, 1, 2, 4, 11, 12, 0,
  /* 13 */ 5, 3, 1, 2, 4, 11, 12, 6, 15, 13, 14, 16, 17, 18, 0,
  /* 28 */ 7, 5, 3, 1, 2, 4, 11, 12, 6, 15, 13, 14, 16, 17, 18, 8, 23, 21, 19, 20, 22, 25, 26, 24, 29, 27, 28, 30, 31, 32, 0,
};

extern const MCRegisterInfo::SubRegCoveredBits XtensaSubRegIdxRanges[] = {
  { 65535, 65535 },
  { 0, 1 },	// BR2_subreg0
  { 1, 1 },	// BR2_subreg1
  { 0, 2 },	// BR4_subreg0
  { 2, 2 },	// BR4_subreg1
  { 0, 4 },	// BR8_subreg0
  { 4, 4 },	// BR8_subreg1
  { 0, 8 },	// BR16_subreg0
  { 8, 8 },	// BR16_subreg1
  { 0, 16 },	// vec32_subreg
  { 0, 32 },	// vec_subreg
  { 2, 1 },	// BR4_subreg1_then_BR2_subreg0
  { 3, 1 },	// BR4_subreg1_then_BR2_subreg1
  { 4, 1 },	// BR8_subreg1_then_BR2_subreg0
  { 5, 1 },	// BR8_subreg1_then_BR2_subreg1
  { 4, 2 },	// BR8_subreg1_then_BR4_subreg0
  { 6, 2 },	// BR8_subreg1_then_BR4_subreg1
  { 6, 1 },	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  { 7, 1 },	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
  { 8, 1 },	// BR16_subreg1_then_BR2_subreg0
  { 9, 1 },	// BR16_subreg1_then_BR2_subreg1
  { 8, 2 },	// BR16_subreg1_then_BR4_subreg0
  { 10, 2 },	// BR16_subreg1_then_BR4_subreg1
  { 8, 4 },	// BR16_subreg1_then_BR8_subreg0
  { 12, 4 },	// BR16_subreg1_then_BR8_subreg1
  { 10, 1 },	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
  { 11, 1 },	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
  { 12, 1 },	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
  { 13, 1 },	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
  { 12, 2 },	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
  { 14, 2 },	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
  { 14, 1 },	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  { 15, 1 },	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char XtensaRegStrings[] = {
  /* 0 */ "v32_10\0"
  /* 7 */ "v16_10\0"
  /* 14 */ "vb_10\0"
  /* 20 */ "pr_10\0"
  /* 26 */ "v_10\0"
  /* 31 */ "a10\0"
  /* 35 */ "v32_20\0"
  /* 42 */ "v16_20\0"
  /* 49 */ "v_20\0"
  /* 54 */ "v32_30\0"
  /* 61 */ "v16_30\0"
  /* 68 */ "v_30\0"
  /* 73 */ "XTS_CORE_DBREAKA0\0"
  /* 91 */ "XTS_CORE_IBREAKA0\0"
  /* 109 */ "XTS_CORE_DBREAKC0\0"
  /* 127 */ "XTS_CORE_IBREAKC0\0"
  /* 145 */ "XTS_CORE_MISC0\0"
  /* 160 */ "XTS_CORE_CCOMPARE0\0"
  /* 179 */ "XTS_CORE_DBREAKC_SG0\0"
  /* 200 */ "XTS_CORE_VADDR0\0"
  /* 216 */ "XTS_IVP_FS0\0"
  /* 228 */ "v32_0\0"
  /* 234 */ "b2_0\0"
  /* 239 */ "b4_0\0"
  /* 244 */ "b16_0\0"
  /* 250 */ "v16_0\0"
  /* 256 */ "b8_0\0"
  /* 261 */ "vb_0\0"
  /* 266 */ "c_0\0"
  /* 270 */ "m_0\0"
  /* 274 */ "gr_0\0"
  /* 279 */ "pr_0\0"
  /* 284 */ "u_0\0"
  /* 288 */ "wv_0\0"
  /* 293 */ "v32_11\0"
  /* 300 */ "v16_11\0"
  /* 307 */ "vb_11\0"
  /* 313 */ "pr_11\0"
  /* 319 */ "v_11\0"
  /* 324 */ "a11\0"
  /* 328 */ "v32_21\0"
  /* 335 */ "v16_21\0"
  /* 342 */ "v_21\0"
  /* 347 */ "v32_31\0"
  /* 354 */ "v16_31\0"
  /* 361 */ "v_31\0"
  /* 366 */ "XTS_CORE_DBREAKA1\0"
  /* 384 */ "XTS_CORE_IBREAKA1\0"
  /* 402 */ "XTS_CORE_DBREAKC1\0"
  /* 420 */ "XTS_CORE_IBREAKC1\0"
  /* 438 */ "XTS_CORE_EPC1\0"
  /* 452 */ "XTS_CORE_MISC1\0"
  /* 467 */ "XTS_CORE_ASID1\0"
  /* 482 */ "XTS_CORE_CCOMPARE1\0"
  /* 501 */ "XTS_CORE_SCOMPARE1\0"
  /* 520 */ "XTS_CORE_EXCSAVE1\0"
  /* 538 */ "XTS_CORE_DBREAKC_SG1\0"
  /* 559 */ "XTS_CORE_VADDR1\0"
  /* 575 */ "XTS_IVP_FS1\0"
  /* 587 */ "v32_1\0"
  /* 593 */ "b2_1\0"
  /* 598 */ "b4_1\0"
  /* 603 */ "v16_1\0"
  /* 609 */ "b8_1\0"
  /* 614 */ "vb_1\0"
  /* 619 */ "c_1\0"
  /* 623 */ "m_1\0"
  /* 627 */ "gr_1\0"
  /* 632 */ "pr_1\0"
  /* 637 */ "u_1\0"
  /* 641 */ "wv_1\0"
  /* 646 */ "v32_12\0"
  /* 653 */ "v16_12\0"
  /* 660 */ "vb_12\0"
  /* 666 */ "pr_12\0"
  /* 672 */ "v_12\0"
  /* 677 */ "a12\0"
  /* 681 */ "v32_22\0"
  /* 688 */ "v16_22\0"
  /* 695 */ "v_22\0"
  /* 700 */ "XTS_CORE_EPC2\0"
  /* 714 */ "XTS_CORE_MISC2\0"
  /* 729 */ "XTS_CORE_ASID2\0"
  /* 744 */ "XTS_CORE_CCOMPARE2\0"
  /* 763 */ "XTS_CORE_EXCSAVE2\0"
  /* 781 */ "XTS_IVP_FS2\0"
  /* 793 */ "XTS_CORE_EPS2\0"
  /* 807 */ "v32_2\0"
  /* 813 */ "b2_2\0"
  /* 818 */ "b4_2\0"
  /* 823 */ "v16_2\0"
  /* 829 */ "vb_2\0"
  /* 834 */ "c_2\0"
  /* 838 */ "m_2\0"
  /* 842 */ "gr_2\0"
  /* 847 */ "pr_2\0"
  /* 852 */ "u_2\0"
  /* 856 */ "wv_2\0"
  /* 861 */ "a2\0"
  /* 864 */ "v32_13\0"
  /* 871 */ "v16_13\0"
  /* 878 */ "vb_13\0"
  /* 884 */ "pr_13\0"
  /* 890 */ "v_13\0"
  /* 895 */ "a13\0"
  /* 899 */ "v32_23\0"
  /* 906 */ "v16_23\0"
  /* 913 */ "v_23\0"
  /* 918 */ "XTS_CORE_EPC3\0"
  /* 932 */ "XTS_CORE_MISC3\0"
  /* 947 */ "XTS_CORE_ASID3\0"
  /* 962 */ "XTS_CORE_EXCSAVE3\0"
  /* 980 */ "XTS_IVP_FS3\0"
  /* 992 */ "XTS_CORE_EPS3\0"
  /* 1006 */ "v32_3\0"
  /* 1012 */ "b2_3\0"
  /* 1017 */ "b4_3\0"
  /* 1022 */ "v16_3\0"
  /* 1028 */ "vb_3\0"
  /* 1033 */ "c_3\0"
  /* 1037 */ "m_3\0"
  /* 1041 */ "gr_3\0"
  /* 1046 */ "pr_3\0"
  /* 1051 */ "u_3\0"
  /* 1055 */ "wv_3\0"
  /* 1060 */ "a3\0"
  /* 1063 */ "v32_14\0"
  /* 1070 */ "v16_14\0"
  /* 1077 */ "vb_14\0"
  /* 1083 */ "pr_14\0"
  /* 1089 */ "v_14\0"
  /* 1094 */ "a14\0"
  /* 1098 */ "v32_24\0"
  /* 1105 */ "v16_24\0"
  /* 1112 */ "v_24\0"
  /* 1117 */ "XTS_CORE_EPC4\0"
  /* 1131 */ "XTS_CORE_DATAPGSZID4\0"
  /* 1152 */ "XTS_CORE_INSTPGSZID4\0"
  /* 1173 */ "XTS_CORE_EXCSAVE4\0"
  /* 1191 */ "XTS_IVP_FS4\0"
  /* 1203 */ "XTS_CORE_EPS4\0"
  /* 1217 */ "v32_4\0"
  /* 1223 */ "b2_4\0"
  /* 1228 */ "v16_4\0"
  /* 1234 */ "vb_4\0"
  /* 1239 */ "gr_4\0"
  /* 1244 */ "pr_4\0"
  /* 1249 */ "wv_4\0"
  /* 1254 */ "a4\0"
  /* 1257 */ "v32_15\0"
  /* 1264 */ "v16_15\0"
  /* 1271 */ "vb_15\0"
  /* 1277 */ "pr_15\0"
  /* 1283 */ "v_15\0"
  /* 1288 */ "a15\0"
  /* 1292 */ "v32_25\0"
  /* 1299 */ "v16_25\0"
  /* 1306 */ "v_25\0"
  /* 1311 */ "XTS_CORE_EPC5\0"
  /* 1325 */ "XTS_CORE_DATAPGSZID5\0"
  /* 1346 */ "XTS_CORE_INSTPGSZID5\0"
  /* 1367 */ "XTS_CORE_EXCSAVE5\0"
  /* 1385 */ "XTS_IVP_FS5\0"
  /* 1397 */ "XTS_CORE_EPS5\0"
  /* 1411 */ "v32_5\0"
  /* 1417 */ "b2_5\0"
  /* 1422 */ "v16_5\0"
  /* 1428 */ "vb_5\0"
  /* 1433 */ "gr_5\0"
  /* 1438 */ "pr_5\0"
  /* 1443 */ "wv_5\0"
  /* 1448 */ "a5\0"
  /* 1451 */ "v32_16\0"
  /* 1458 */ "v16_16\0"
  /* 1465 */ "v_16\0"
  /* 1470 */ "v32_26\0"
  /* 1477 */ "v16_26\0"
  /* 1484 */ "v_26\0"
  /* 1489 */ "XTS_CORE_EPC6\0"
  /* 1503 */ "XTS_CORE_DATAPGSZID6\0"
  /* 1524 */ "XTS_CORE_INSTPGSZID6\0"
  /* 1545 */ "XTS_CORE_EXCSAVE6\0"
  /* 1563 */ "XTS_IVP_FS6\0"
  /* 1575 */ "XTS_CORE_EPS6\0"
  /* 1589 */ "v32_6\0"
  /* 1595 */ "b2_6\0"
  /* 1600 */ "v16_6\0"
  /* 1606 */ "vb_6\0"
  /* 1611 */ "gr_6\0"
  /* 1616 */ "pr_6\0"
  /* 1621 */ "wv_6\0"
  /* 1626 */ "a6\0"
  /* 1629 */ "v32_17\0"
  /* 1636 */ "v16_17\0"
  /* 1643 */ "v_17\0"
  /* 1648 */ "v32_27\0"
  /* 1655 */ "v16_27\0"
  /* 1662 */ "v_27\0"
  /* 1667 */ "XTS_CORE_EPC7\0"
  /* 1681 */ "XTS_CORE_EXCSAVE7\0"
  /* 1699 */ "XTS_IVP_FS7\0"
  /* 1711 */ "XTS_CORE_EPS7\0"
  /* 1725 */ "v32_7\0"
  /* 1731 */ "b2_7\0"
  /* 1736 */ "v16_7\0"
  /* 1742 */ "vb_7\0"
  /* 1747 */ "gr_7\0"
  /* 1752 */ "pr_7\0"
  /* 1757 */ "wv_7\0"
  /* 1762 */ "a7\0"
  /* 1765 */ "v32_18\0"
  /* 1772 */ "v16_18\0"
  /* 1779 */ "v_18\0"
  /* 1784 */ "v32_28\0"
  /* 1791 */ "v16_28\0"
  /* 1798 */ "v_28\0"
  /* 1803 */ "v32_8\0"
  /* 1809 */ "v16_8\0"
  /* 1815 */ "vb_8\0"
  /* 1820 */ "pr_8\0"
  /* 1825 */ "v_8\0"
  /* 1829 */ "a8\0"
  /* 1832 */ "v32_19\0"
  /* 1839 */ "v16_19\0"
  /* 1846 */ "v_19\0"
  /* 1851 */ "v32_29\0"
  /* 1858 */ "v16_29\0"
  /* 1865 */ "v_29\0"
  /* 1870 */ "v32_9\0"
  /* 1876 */ "v16_9\0"
  /* 1882 */ "vb_9\0"
  /* 1887 */ "pr_9\0"
  /* 1892 */ "v_9\0"
  /* 1896 */ "a9\0"
  /* 1899 */ "XTS_CORE_GSMEA\0"
  /* 1914 */ "XTS_CORE_MESRERRENAB\0"
  /* 1935 */ "XTS_CORE_MPUENB\0"
  /* 1951 */ "XTS_CORE_ISB\0"
  /* 1964 */ "XTS_CORE_PSOWB\0"
  /* 1979 */ "XTS_CORE_ACC\0"
  /* 1992 */ "XTS_CORE_IEVEC\0"
  /* 2007 */ "XTS_CORE_PSCALLINC\0"
  /* 2026 */ "XTS_CORE_XTSYNC\0"
  /* 2042 */ "XTS_CORE_DEPC\0"
  /* 2056 */ "XTS_CORE_MEPC\0"
  /* 2070 */ "XTS_CORE_EPC\0"
  /* 2083 */ "XTS_CORE_PC\0"
  /* 2095 */ "XTS_CORE_MESRDATAEXC\0"
  /* 2116 */ "XTS_CORE_PSDIEXC\0"
  /* 2133 */ "XTS_CORE_MESRINSTEXC\0"
  /* 2154 */ "XTS_CORE_WB_C\0"
  /* 2168 */ "XTS_CORE_LEND\0"
  /* 2182 */ "XTS_CORE_MESRDLCE\0"
  /* 2200 */ "XTS_CORE_MESRILCE\0"
  /* 2218 */ "XTS_CORE_OPMODEECCFENCE\0"
  /* 2242 */ "XTS_CORE_MESRRCE\0"
  /* 2259 */ "XTS_CORE_INOCDMODE\0"
  /* 2278 */ "XTS_ROUNDMODE\0"
  /* 2292 */ "XTS_CORE_MS_DE\0"
  /* 2307 */ "XTS_CORE_IBREAKENABLE\0"
  /* 2329 */ "XTS_CORE_CSRPCTLENABLE\0"
  /* 2352 */ "XTS_CORE_CPENABLE\0"
  /* 2370 */ "XTS_CORE_INTENABLE\0"
  /* 2389 */ "XTS_STICKYENABLE\0"
  /* 2406 */ "XTS_CORE_MESRDME\0"
  /* 2423 */ "XTS_CORE_MESRMEME\0"
  /* 2441 */ "XTS_CORE_PSWOE\0"
  /* 2456 */ "XTS_CORE_MESRACCTYPE\0"
  /* 2477 */ "XTS_CORE_MESRMEMTYPE\0"
  /* 2498 */ "XTS_CORE_MESRERRTYPE\0"
  /* 2519 */ "XTS_CORE_VECBASE\0"
  /* 2536 */ "XTS_CORE_PTBASE\0"
  /* 2552 */ "XTS_CORE_WINDOWBASE\0"
  /* 2572 */ "XTS_CORE_EXCCAUSE\0"
  /* 2590 */ "XTS_CORE_DEBUGCAUSE\0"
  /* 2610 */ "XTS_CORE_MESAVE\0"
  /* 2626 */ "XTS_CORE_EXCINF\0"
  /* 2642 */ "XTS_CORE_LBEG\0"
  /* 2656 */ "XTS_CORE_APB0CFG\0"
  /* 2673 */ "XTS_DRAM0CFG\0"
  /* 2686 */ "XTS_DRAM1CFG\0"
  /* 2699 */ "XTS_CORE_PSRING\0"
  /* 2715 */ "XTS_CORE_PSDI\0"
  /* 2729 */ "XTS_CORE_PSSTACK\0"
  /* 2746 */ "XTS_CORE_VECBASELOCK\0"
  /* 2767 */ "XTS_CORE_ERI_RAW_INTERLOCK\0"
  /* 2794 */ "XTS_CORE_MPULOCK\0"
  /* 2811 */ "XTS_CORE_PSINTLEVEL\0"
  /* 2831 */ "XTS_CORE_ICOUNTLEVEL\0"
  /* 2852 */ "XTS_CORE_ISL\0"
  /* 2865 */ "XTS_CORE_KSL\0"
  /* 2878 */ "XTS_PREFCTL\0"
  /* 2890 */ "XTS_CORE_MEMCTL\0"
  /* 2906 */ "XTS_CORE_ATOMCTL\0"
  /* 2923 */ "XTS_CORE_CSRPCTL\0"
  /* 2940 */ "XTS_CORE_PSEXCM\0"
  /* 2956 */ "XTS_CORE_PSPNSM\0"
  /* 2972 */ "XTS_CORE_PSNSM\0"
  /* 2987 */ "XTS_CORE_DBNUM\0"
  /* 3002 */ "XTS_CORE_PSUM\0"
  /* 3016 */ "XTS_CORE_WB_M\0"
  /* 3030 */ "XTS_CORE_LITBEN\0"
  /* 3046 */ "XTS_CORE_IEEXTERN\0"
  /* 3064 */ "XTS_CORE_WB_N\0"
  /* 3078 */ "SP\0"
  /* 3081 */ "XTS_CORE_WB_P\0"
  /* 3095 */ "XTS_CORE_REV8AR\0"
  /* 3111 */ "XTS_CORE_CSRPCTLSYNCRAR\0"
  /* 3135 */ "XTS_CORE_SAR\0"
  /* 3148 */ "XTS_CORE_MECR\0"
  /* 3162 */ "XTS_CORE_LITBADDR\0"
  /* 3180 */ "XTS_CORE_EXCVADDR\0"
  /* 3198 */ "XTS_CORE_MEVADDR\0"
  /* 3215 */ "XTS_CORE_DDR\0"
  /* 3228 */ "XTS_CORE_MESRCLR\0"
  /* 3245 */ "XTS_CORE_PSENTRYNR\0"
  /* 3264 */ "XTS_CORE_GSERR\0"
  /* 3279 */ "XTS_CORE_MESR\0"
  /* 3293 */ "XTS_CORE_THREADPTR\0"
  /* 3312 */ "XTS_CORE_MPUNUMENTRIES\0"
  /* 3335 */ "XTS_CORE_GSMES\0"
  /* 3350 */ "XTS_STICKYFLAGS\0"
  /* 3366 */ "XTS_CORE_CACHEADRDIS\0"
  /* 3387 */ "XTS_CORE_MEPS\0"
  /* 3401 */ "XTS_CORE_ERACCESS\0"
  /* 3419 */ "XTS_CORE_SECONDFAIRNESS\0"
  /* 3443 */ "XTS_CORE_CURRENTDFAIRNESS\0"
  /* 3469 */ "XTS_CORE_ACTIVEFAIRNESS\0"
  /* 3493 */ "XTS_CORE_PSSS\0"
  /* 3507 */ "XTS_CORE_VADDRSTATUS\0"
  /* 3528 */ "XTS_CORE_WB_S\0"
  /* 3542 */ "XTS_CORE_CSRPCTLHALT\0"
  /* 3563 */ "XTS_CORE_CCOUNT\0"
  /* 3579 */ "XTS_CORE_ICOUNT\0"
  /* 3595 */ "XTS_CORE_LCOUNT\0"
  /* 3611 */ "XTS_CORE_SECONDINTERRUPT\0"
  /* 3636 */ "XTS_CORE_CURRENTDINTERRUPT\0"
  /* 3663 */ "XTS_CORE_ACTIVEINTERRUPT\0"
  /* 3688 */ "XTS_CORE_INTERRUPT\0"
  /* 3707 */ "XTS_CORE_WINDOWSTART\0"
  /* 3728 */ "XTS_CORE_CSRPCTLTEST\0"
  /* 3749 */ "XTS_CORE_MESRERRTEST\0"
  /* 3770 */ "XTS_CORE_MS_DISPST\0"
  /* 3789 */ "XTS_CORE_WB_T\0"
  /* 3803 */ "XTS_CORE_CSRPCTLSYNCRAW\0"
  /* 3827 */ "XTS_CORE_CSRPCTLSYNCWAW\0"
  /* 3851 */ "XTS_CORE_MESRWAY\0"
  /* 3868 */ "XTS_CORE_SECONDPRIORITY\0"
  /* 3892 */ "XTS_CORE_ACTIVEPRIORITY\0"
  /* 3916 */ "XTS_CORE_CURRENTPRIORITY\0"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterDesc XtensaRegDesc[] = { // Descriptors
  { 6, 0, 0, 0, 0, 0 },
  { 3242, 16, 16, 2, 3137, 0 },
  { 3078, 16, 16, 2, 3137, 0 },
  { 861, 16, 16, 2, 3137, 0 },
  { 1060, 16, 16, 2, 3137, 0 },
  { 1254, 16, 16, 2, 3137, 0 },
  { 1448, 16, 16, 2, 3137, 0 },
  { 1626, 16, 16, 2, 3137, 0 },
  { 1762, 16, 16, 2, 3137, 0 },
  { 1829, 16, 16, 2, 3137, 0 },
  { 1896, 16, 16, 2, 3137, 0 },
  { 31, 16, 16, 2, 3137, 0 },
  { 324, 16, 16, 2, 3137, 0 },
  { 677, 16, 16, 2, 3137, 0 },
  { 895, 16, 16, 2, 3137, 0 },
  { 1094, 16, 16, 2, 3137, 0 },
  { 1288, 16, 16, 2, 3137, 0 },
  { 1979, 16, 16, 2, 3137, 0 },
  { 3469, 16, 16, 2, 3137, 0 },
  { 3663, 16, 16, 2, 3137, 0 },
  { 3892, 16, 16, 2, 3137, 0 },
  { 2906, 16, 16, 2, 3137, 0 },
  { 3366, 16, 16, 2, 3137, 0 },
  { 3563, 16, 16, 2, 3137, 0 },
  { 2352, 16, 16, 2, 3137, 0 },
  { 2923, 16, 16, 2, 3137, 0 },
  { 2329, 16, 16, 2, 3137, 0 },
  { 3542, 16, 16, 2, 3137, 0 },
  { 3111, 16, 16, 2, 3137, 0 },
  { 3803, 16, 16, 2, 3137, 0 },
  { 3827, 16, 16, 2, 3137, 0 },
  { 3728, 16, 16, 2, 3137, 0 },
  { 3443, 16, 16, 2, 3137, 0 },
  { 3636, 16, 16, 2, 3137, 0 },
  { 3916, 16, 16, 2, 3137, 0 },
  { 2987, 16, 16, 2, 3137, 0 },
  { 3215, 16, 16, 2, 3137, 0 },
  { 2590, 16, 16, 2, 3137, 0 },
  { 2042, 16, 16, 2, 3137, 0 },
  { 2070, 16, 16, 2, 3137, 0 },
  { 3401, 16, 16, 2, 3137, 0 },
  { 2767, 16, 16, 2, 3137, 0 },
  { 2572, 16, 16, 2, 3137, 0 },
  { 2626, 16, 16, 2, 3137, 0 },
  { 3180, 16, 16, 2, 3137, 0 },
  { 3264, 16, 16, 2, 3137, 0 },
  { 1899, 16, 16, 2, 3137, 0 },
  { 3335, 16, 16, 2, 3137, 0 },
  { 2307, 16, 16, 2, 3137, 0 },
  { 3579, 16, 16, 2, 3137, 0 },
  { 2831, 16, 16, 2, 3137, 0 },
  { 3046, 16, 16, 2, 3137, 0 },
  { 1992, 16, 16, 2, 3137, 0 },
  { 2259, 16, 16, 2, 3137, 0 },
  { 2370, 16, 16, 2, 3137, 0 },
  { 3688, 16, 16, 2, 3137, 0 },
  { 1951, 16, 16, 2, 3137, 0 },
  { 2852, 16, 16, 2, 3137, 0 },
  { 2865, 16, 16, 2, 3137, 0 },
  { 2642, 16, 16, 2, 3137, 0 },
  { 3595, 16, 16, 2, 3137, 0 },
  { 2168, 16, 16, 2, 3137, 0 },
  { 3162, 16, 16, 2, 3137, 0 },
  { 3030, 16, 16, 2, 3137, 0 },
  { 3148, 16, 16, 2, 3137, 0 },
  { 2890, 16, 16, 2, 3137, 0 },
  { 2056, 16, 16, 2, 3137, 0 },
  { 3387, 16, 16, 2, 3137, 0 },
  { 2610, 16, 16, 2, 3137, 0 },
  { 3279, 16, 16, 2, 3137, 0 },
  { 2456, 16, 16, 2, 3137, 0 },
  { 3228, 16, 16, 2, 3137, 0 },
  { 2095, 16, 16, 2, 3137, 0 },
  { 2182, 16, 16, 2, 3137, 0 },
  { 2406, 16, 16, 2, 3137, 0 },
  { 1914, 16, 16, 2, 3137, 0 },
  { 3749, 16, 16, 2, 3137, 0 },
  { 2498, 16, 16, 2, 3137, 0 },
  { 2200, 16, 16, 2, 3137, 0 },
  { 2133, 16, 16, 2, 3137, 0 },
  { 2423, 16, 16, 2, 3137, 0 },
  { 2477, 16, 16, 2, 3137, 0 },
  { 2242, 16, 16, 2, 3137, 0 },
  { 3851, 16, 16, 2, 3137, 0 },
  { 3198, 16, 16, 2, 3137, 0 },
  { 1935, 16, 16, 2, 3137, 0 },
  { 2794, 16, 16, 2, 3137, 0 },
  { 3312, 16, 16, 2, 3137, 0 },
  { 2292, 16, 16, 2, 3137, 0 },
  { 3770, 16, 16, 2, 3137, 0 },
  { 2218, 16, 16, 2, 3137, 0 },
  { 2083, 16, 16, 2, 3137, 0 },
  { 2007, 16, 16, 2, 3137, 0 },
  { 2715, 16, 16, 2, 3137, 0 },
  { 2116, 16, 16, 2, 3137, 0 },
  { 3245, 16, 16, 2, 3137, 0 },
  { 2940, 16, 16, 2, 3137, 0 },
  { 2811, 16, 16, 2, 3137, 0 },
  { 2972, 16, 16, 2, 3137, 0 },
  { 1964, 16, 16, 2, 3137, 0 },
  { 2956, 16, 16, 2, 3137, 0 },
  { 2699, 16, 16, 2, 3137, 0 },
  { 3493, 16, 16, 2, 3137, 0 },
  { 2729, 16, 16, 2, 3137, 0 },
  { 3002, 16, 16, 2, 3137, 0 },
  { 2441, 16, 16, 2, 3137, 0 },
  { 2536, 16, 16, 2, 3137, 0 },
  { 3135, 16, 16, 2, 3137, 0 },
  { 3419, 16, 16, 2, 3137, 0 },
  { 3611, 16, 16, 2, 3137, 0 },
  { 3868, 16, 16, 2, 3137, 0 },
  { 3293, 16, 16, 2, 3137, 0 },
  { 3507, 16, 16, 2, 3137, 0 },
  { 2519, 16, 16, 2, 3137, 0 },
  { 2746, 16, 16, 2, 3137, 0 },
  { 2154, 16, 16, 2, 3137, 0 },
  { 3016, 16, 16, 2, 3137, 0 },
  { 3064, 16, 16, 2, 3137, 0 },
  { 3081, 16, 16, 2, 3137, 0 },
  { 3528, 16, 16, 2, 3137, 0 },
  { 3789, 16, 16, 2, 3137, 0 },
  { 2552, 16, 16, 2, 3137, 0 },
  { 3707, 16, 16, 2, 3137, 0 },
  { 2026, 16, 16, 2, 3137, 0 },
  { 2878, 16, 16, 2, 3137, 0 },
  { 2278, 16, 16, 2, 3137, 0 },
  { 2389, 16, 16, 2, 3137, 0 },
  { 3350, 16, 16, 2, 3137, 0 },
  { 467, 16, 16, 2, 3137, 0 },
  { 729, 16, 16, 2, 3137, 0 },
  { 947, 16, 16, 2, 3137, 0 },
  { 160, 16, 16, 2, 3137, 0 },
  { 482, 16, 16, 2, 3137, 0 },
  { 744, 16, 16, 2, 3137, 0 },
  { 1131, 16, 16, 2, 3137, 0 },
  { 1325, 16, 16, 2, 3137, 0 },
  { 1503, 16, 16, 2, 3137, 0 },
  { 73, 16, 16, 2, 3137, 0 },
  { 366, 16, 16, 2, 3137, 0 },
  { 109, 16, 16, 2, 3137, 0 },
  { 402, 16, 16, 2, 3137, 0 },
  { 179, 16, 16, 2, 3137, 0 },
  { 538, 16, 16, 2, 3137, 0 },
  { 438, 16, 16, 2, 3137, 0 },
  { 700, 16, 16, 2, 3137, 0 },
  { 918, 16, 16, 2, 3137, 0 },
  { 1117, 16, 16, 2, 3137, 0 },
  { 1311, 16, 16, 2, 3137, 0 },
  { 1489, 16, 16, 2, 3137, 0 },
  { 1667, 16, 16, 2, 3137, 0 },
  { 793, 16, 16, 2, 3137, 0 },
  { 992, 16, 16, 2, 3137, 0 },
  { 1203, 16, 16, 2, 3137, 0 },
  { 1397, 16, 16, 2, 3137, 0 },
  { 1575, 16, 16, 2, 3137, 0 },
  { 1711, 16, 16, 2, 3137, 0 },
  { 520, 16, 16, 2, 3137, 0 },
  { 763, 16, 16, 2, 3137, 0 },
  { 962, 16, 16, 2, 3137, 0 },
  { 1173, 16, 16, 2, 3137, 0 },
  { 1367, 16, 16, 2, 3137, 0 },
  { 1545, 16, 16, 2, 3137, 0 },
  { 1681, 16, 16, 2, 3137, 0 },
  { 91, 16, 16, 2, 3137, 0 },
  { 384, 16, 16, 2, 3137, 0 },
  { 127, 16, 16, 2, 3137, 0 },
  { 420, 16, 16, 2, 3137, 0 },
  { 1152, 16, 16, 2, 3137, 0 },
  { 1346, 16, 16, 2, 3137, 0 },
  { 1524, 16, 16, 2, 3137, 0 },
  { 145, 16, 16, 2, 3137, 0 },
  { 452, 16, 16, 2, 3137, 0 },
  { 714, 16, 16, 2, 3137, 0 },
  { 932, 16, 16, 2, 3137, 0 },
  { 501, 16, 16, 2, 3137, 0 },
  { 200, 16, 16, 2, 3137, 0 },
  { 559, 16, 16, 2, 3137, 0 },
  { 216, 16, 16, 2, 3137, 0 },
  { 575, 16, 16, 2, 3137, 0 },
  { 781, 16, 16, 2, 3137, 0 },
  { 980, 16, 16, 2, 3137, 0 },
  { 1191, 16, 16, 2, 3137, 0 },
  { 1385, 16, 16, 2, 3137, 0 },
  { 1563, 16, 16, 2, 3137, 0 },
  { 1699, 16, 16, 2, 3137, 0 },
  { 262, 16, 181, 2, 3137, 0 },
  { 615, 16, 176, 2, 3137, 0 },
  { 830, 16, 171, 2, 3137, 0 },
  { 1029, 16, 166, 2, 3137, 0 },
  { 1235, 16, 161, 2, 3137, 0 },
  { 1429, 16, 156, 2, 3137, 0 },
  { 1607, 16, 151, 2, 3137, 0 },
  { 1743, 16, 146, 2, 3137, 0 },
  { 1816, 16, 66, 2, 3137, 0 },
  { 1883, 16, 61, 2, 3137, 0 },
  { 15, 16, 56, 2, 3137, 0 },
  { 308, 16, 51, 2, 3137, 0 },
  { 661, 16, 46, 2, 3137, 0 },
  { 879, 16, 41, 2, 3137, 0 },
  { 1078, 16, 36, 2, 3137, 0 },
  { 1272, 16, 31, 2, 3137, 0 },
  { 266, 16, 16, 2, 3137, 0 },
  { 619, 16, 16, 2, 3137, 0 },
  { 834, 16, 16, 2, 3137, 0 },
  { 1033, 16, 16, 2, 3137, 0 },
  { 274, 16, 16, 2, 3137, 0 },
  { 627, 16, 16, 2, 3137, 0 },
  { 842, 16, 16, 2, 3137, 0 },
  { 1041, 16, 16, 2, 3137, 0 },
  { 1239, 16, 16, 2, 3137, 0 },
  { 1433, 16, 16, 2, 3137, 0 },
  { 1611, 16, 16, 2, 3137, 0 },
  { 1747, 16, 16, 2, 3137, 0 },
  { 270, 16, 16, 2, 3137, 0 },
  { 623, 16, 16, 2, 3137, 0 },
  { 838, 16, 16, 2, 3137, 0 },
  { 1037, 16, 16, 2, 3137, 0 },
  { 279, 16, 16, 2, 3137, 0 },
  { 632, 16, 16, 2, 3137, 0 },
  { 847, 16, 16, 2, 3137, 0 },
  { 1046, 16, 16, 2, 3137, 0 },
  { 1244, 16, 16, 2, 3137, 0 },
  { 1438, 16, 16, 2, 3137, 0 },
  { 1616, 16, 16, 2, 3137, 0 },
  { 1752, 16, 16, 2, 3137, 0 },
  { 1820, 16, 16, 2, 3137, 0 },
  { 1887, 16, 16, 2, 3137, 0 },
  { 20, 16, 16, 2, 3137, 0 },
  { 313, 16, 16, 2, 3137, 0 },
  { 666, 16, 16, 2, 3137, 0 },
  { 884, 16, 16, 2, 3137, 0 },
  { 1083, 16, 16, 2, 3137, 0 },
  { 1277, 16, 16, 2, 3137, 0 },
  { 284, 16, 16, 2, 3137, 0 },
  { 637, 16, 16, 2, 3137, 0 },
  { 852, 16, 16, 2, 3137, 0 },
  { 1051, 16, 16, 2, 3137, 0 },
  { 289, 193, 16, 3, 3137, 5 },
  { 642, 193, 16, 3, 3137, 5 },
  { 857, 193, 16, 3, 3137, 5 },
  { 1056, 193, 16, 3, 3137, 5 },
  { 1250, 193, 16, 3, 3137, 5 },
  { 1444, 193, 16, 3, 3137, 5 },
  { 1622, 193, 16, 3, 3137, 5 },
  { 1758, 193, 16, 3, 3137, 5 },
  { 1825, 193, 16, 3, 3137, 5 },
  { 1892, 193, 16, 3, 3137, 5 },
  { 26, 193, 16, 3, 3137, 5 },
  { 319, 193, 16, 3, 3137, 5 },
  { 672, 193, 16, 3, 3137, 5 },
  { 890, 193, 16, 3, 3137, 5 },
  { 1089, 193, 16, 3, 3137, 5 },
  { 1283, 193, 16, 3, 3137, 5 },
  { 1465, 193, 16, 3, 3137, 5 },
  { 1643, 193, 16, 3, 3137, 5 },
  { 1779, 193, 16, 3, 3137, 5 },
  { 1846, 193, 16, 3, 3137, 5 },
  { 49, 193, 16, 3, 3137, 5 },
  { 342, 193, 16, 3, 3137, 5 },
  { 695, 193, 16, 3, 3137, 5 },
  { 913, 193, 16, 3, 3137, 5 },
  { 1112, 193, 16, 3, 3137, 5 },
  { 1306, 193, 16, 3, 3137, 5 },
  { 1484, 193, 16, 3, 3137, 5 },
  { 1662, 193, 16, 3, 3137, 5 },
  { 1798, 193, 16, 3, 3137, 5 },
  { 1865, 193, 16, 3, 3137, 5 },
  { 68, 193, 16, 3, 3137, 5 },
  { 361, 193, 16, 3, 3137, 5 },
  { 261, 16, 16, 2, 3137, 0 },
  { 614, 16, 16, 2, 3137, 0 },
  { 829, 16, 16, 2, 3137, 0 },
  { 1028, 16, 16, 2, 3137, 0 },
  { 1234, 16, 16, 2, 3137, 0 },
  { 1428, 16, 16, 2, 3137, 0 },
  { 1606, 16, 16, 2, 3137, 0 },
  { 1742, 16, 16, 2, 3137, 0 },
  { 1815, 16, 16, 2, 3137, 0 },
  { 1882, 16, 16, 2, 3137, 0 },
  { 14, 16, 16, 2, 3137, 0 },
  { 307, 16, 16, 2, 3137, 0 },
  { 660, 16, 16, 2, 3137, 0 },
  { 878, 16, 16, 2, 3137, 0 },
  { 1077, 16, 16, 2, 3137, 0 },
  { 1271, 16, 16, 2, 3137, 0 },
  { 288, 16, 16, 2, 3137, 0 },
  { 641, 16, 16, 2, 3137, 0 },
  { 856, 16, 16, 2, 3137, 0 },
  { 1055, 16, 16, 2, 3137, 0 },
  { 1249, 16, 16, 2, 3137, 0 },
  { 1443, 16, 16, 2, 3137, 0 },
  { 1621, 16, 16, 2, 3137, 0 },
  { 1757, 16, 16, 2, 3137, 0 },
  { 2656, 16, 16, 2, 3137, 0 },
  { 3095, 16, 16, 2, 3137, 0 },
  { 2673, 16, 16, 2, 3137, 0 },
  { 2686, 16, 16, 2, 3137, 0 },
  { 234, 74, 177, 0, 1138, 2 },
  { 593, 81, 167, 0, 1138, 2 },
  { 813, 84, 157, 0, 1138, 2 },
  { 1012, 99, 147, 0, 1138, 2 },
  { 1223, 102, 62, 0, 1138, 2 },
  { 1417, 109, 52, 0, 1138, 2 },
  { 1595, 112, 42, 0, 1138, 2 },
  { 1731, 143, 32, 0, 1138, 2 },
  { 239, 77, 168, 6, 420, 7 },
  { 598, 95, 148, 6, 420, 7 },
  { 818, 105, 53, 6, 420, 7 },
  { 1017, 139, 33, 6, 420, 7 },
  { 256, 87, 149, 13, 280, 12 },
  { 609, 131, 15, 13, 280, 12 },
  { 244, 115, 16, 28, 0, 21 },
  { 250, 16, 188, 2, 3057, 0 },
  { 603, 16, 188, 2, 3057, 0 },
  { 823, 16, 188, 2, 3057, 0 },
  { 1022, 16, 188, 2, 3057, 0 },
  { 1228, 16, 188, 2, 3057, 0 },
  { 1422, 16, 188, 2, 3057, 0 },
  { 1600, 16, 188, 2, 3057, 0 },
  { 1736, 16, 188, 2, 3057, 0 },
  { 1809, 16, 188, 2, 3057, 0 },
  { 1876, 16, 188, 2, 3057, 0 },
  { 7, 16, 188, 2, 3057, 0 },
  { 300, 16, 188, 2, 3057, 0 },
  { 653, 16, 188, 2, 3057, 0 },
  { 871, 16, 188, 2, 3057, 0 },
  { 1070, 16, 188, 2, 3057, 0 },
  { 1264, 16, 188, 2, 3057, 0 },
  { 1458, 16, 188, 2, 3057, 0 },
  { 1636, 16, 188, 2, 3057, 0 },
  { 1772, 16, 188, 2, 3057, 0 },
  { 1839, 16, 188, 2, 3057, 0 },
  { 42, 16, 188, 2, 3057, 0 },
  { 335, 16, 188, 2, 3057, 0 },
  { 688, 16, 188, 2, 3057, 0 },
  { 906, 16, 188, 2, 3057, 0 },
  { 1105, 16, 188, 2, 3057, 0 },
  { 1299, 16, 188, 2, 3057, 0 },
  { 1477, 16, 188, 2, 3057, 0 },
  { 1655, 16, 188, 2, 3057, 0 },
  { 1791, 16, 188, 2, 3057, 0 },
  { 1858, 16, 188, 2, 3057, 0 },
  { 61, 16, 188, 2, 3057, 0 },
  { 354, 16, 188, 2, 3057, 0 },
  { 228, 194, 189, 4, 2977, 5 },
  { 587, 194, 189, 4, 2977, 5 },
  { 807, 194, 189, 4, 2977, 5 },
  { 1006, 194, 189, 4, 2977, 5 },
  { 1217, 194, 189, 4, 2977, 5 },
  { 1411, 194, 189, 4, 2977, 5 },
  { 1589, 194, 189, 4, 2977, 5 },
  { 1725, 194, 189, 4, 2977, 5 },
  { 1803, 194, 189, 4, 2977, 5 },
  { 1870, 194, 189, 4, 2977, 5 },
  { 0, 194, 189, 4, 2977, 5 },
  { 293, 194, 189, 4, 2977, 5 },
  { 646, 194, 189, 4, 2977, 5 },
  { 864, 194, 189, 4, 2977, 5 },
  { 1063, 194, 189, 4, 2977, 5 },
  { 1257, 194, 189, 4, 2977, 5 },
  { 1451, 194, 189, 4, 2977, 5 },
  { 1629, 194, 189, 4, 2977, 5 },
  { 1765, 194, 189, 4, 2977, 5 },
  { 1832, 194, 189, 4, 2977, 5 },
  { 35, 194, 189, 4, 2977, 5 },
  { 328, 194, 189, 4, 2977, 5 },
  { 681, 194, 189, 4, 2977, 5 },
  { 899, 194, 189, 4, 2977, 5 },
  { 1098, 194, 189, 4, 2977, 5 },
  { 1292, 194, 189, 4, 2977, 5 },
  { 1470, 194, 189, 4, 2977, 5 },
  { 1648, 194, 189, 4, 2977, 5 },
  { 1784, 194, 189, 4, 2977, 5 },
  { 1851, 194, 189, 4, 2977, 5 },
  { 54, 194, 189, 4, 2977, 5 },
  { 347, 194, 189, 4, 2977, 5 },
};

extern const MCPhysReg XtensaRegUnitRoots[][2] = {
  { Xtensa::LR },
  { Xtensa::SP },
  { Xtensa::a2 },
  { Xtensa::a3 },
  { Xtensa::a4 },
  { Xtensa::a5 },
  { Xtensa::a6 },
  { Xtensa::a7 },
  { Xtensa::a8 },
  { Xtensa::a9 },
  { Xtensa::a10 },
  { Xtensa::a11 },
  { Xtensa::a12 },
  { Xtensa::a13 },
  { Xtensa::a14 },
  { Xtensa::a15 },
  { Xtensa::XTS_CORE_ACC },
  { Xtensa::XTS_CORE_ACTIVEFAIRNESS },
  { Xtensa::XTS_CORE_ACTIVEINTERRUPT },
  { Xtensa::XTS_CORE_ACTIVEPRIORITY },
  { Xtensa::XTS_CORE_ATOMCTL },
  { Xtensa::XTS_CORE_CACHEADRDIS },
  { Xtensa::XTS_CORE_CCOUNT },
  { Xtensa::XTS_CORE_CPENABLE },
  { Xtensa::XTS_CORE_CSRPCTL },
  { Xtensa::XTS_CORE_CSRPCTLENABLE },
  { Xtensa::XTS_CORE_CSRPCTLHALT },
  { Xtensa::XTS_CORE_CSRPCTLSYNCRAR },
  { Xtensa::XTS_CORE_CSRPCTLSYNCRAW },
  { Xtensa::XTS_CORE_CSRPCTLSYNCWAW },
  { Xtensa::XTS_CORE_CSRPCTLTEST },
  { Xtensa::XTS_CORE_CURRENTDFAIRNESS },
  { Xtensa::XTS_CORE_CURRENTDINTERRUPT },
  { Xtensa::XTS_CORE_CURRENTPRIORITY },
  { Xtensa::XTS_CORE_DBNUM },
  { Xtensa::XTS_CORE_DDR },
  { Xtensa::XTS_CORE_DEBUGCAUSE },
  { Xtensa::XTS_CORE_DEPC },
  { Xtensa::XTS_CORE_EPC },
  { Xtensa::XTS_CORE_ERACCESS },
  { Xtensa::XTS_CORE_ERI_RAW_INTERLOCK },
  { Xtensa::XTS_CORE_EXCCAUSE },
  { Xtensa::XTS_CORE_EXCINF },
  { Xtensa::XTS_CORE_EXCVADDR },
  { Xtensa::XTS_CORE_GSERR },
  { Xtensa::XTS_CORE_GSMEA },
  { Xtensa::XTS_CORE_GSMES },
  { Xtensa::XTS_CORE_IBREAKENABLE },
  { Xtensa::XTS_CORE_ICOUNT },
  { Xtensa::XTS_CORE_ICOUNTLEVEL },
  { Xtensa::XTS_CORE_IEEXTERN },
  { Xtensa::XTS_CORE_IEVEC },
  { Xtensa::XTS_CORE_INOCDMODE },
  { Xtensa::XTS_CORE_INTENABLE },
  { Xtensa::XTS_CORE_INTERRUPT },
  { Xtensa::XTS_CORE_ISB },
  { Xtensa::XTS_CORE_ISL },
  { Xtensa::XTS_CORE_KSL },
  { Xtensa::XTS_CORE_LBEG },
  { Xtensa::XTS_CORE_LCOUNT },
  { Xtensa::XTS_CORE_LEND },
  { Xtensa::XTS_CORE_LITBADDR },
  { Xtensa::XTS_CORE_LITBEN },
  { Xtensa::XTS_CORE_MECR },
  { Xtensa::XTS_CORE_MEMCTL },
  { Xtensa::XTS_CORE_MEPC },
  { Xtensa::XTS_CORE_MEPS },
  { Xtensa::XTS_CORE_MESAVE },
  { Xtensa::XTS_CORE_MESR },
  { Xtensa::XTS_CORE_MESRACCTYPE },
  { Xtensa::XTS_CORE_MESRCLR },
  { Xtensa::XTS_CORE_MESRDATAEXC },
  { Xtensa::XTS_CORE_MESRDLCE },
  { Xtensa::XTS_CORE_MESRDME },
  { Xtensa::XTS_CORE_MESRERRENAB },
  { Xtensa::XTS_CORE_MESRERRTEST },
  { Xtensa::XTS_CORE_MESRERRTYPE },
  { Xtensa::XTS_CORE_MESRILCE },
  { Xtensa::XTS_CORE_MESRINSTEXC },
  { Xtensa::XTS_CORE_MESRMEME },
  { Xtensa::XTS_CORE_MESRMEMTYPE },
  { Xtensa::XTS_CORE_MESRRCE },
  { Xtensa::XTS_CORE_MESRWAY },
  { Xtensa::XTS_CORE_MEVADDR },
  { Xtensa::XTS_CORE_MPUENB },
  { Xtensa::XTS_CORE_MPULOCK },
  { Xtensa::XTS_CORE_MPUNUMENTRIES },
  { Xtensa::XTS_CORE_MS_DE },
  { Xtensa::XTS_CORE_MS_DISPST },
  { Xtensa::XTS_CORE_OPMODEECCFENCE },
  { Xtensa::XTS_CORE_PC },
  { Xtensa::XTS_CORE_PSCALLINC },
  { Xtensa::XTS_CORE_PSDI },
  { Xtensa::XTS_CORE_PSDIEXC },
  { Xtensa::XTS_CORE_PSENTRYNR },
  { Xtensa::XTS_CORE_PSEXCM },
  { Xtensa::XTS_CORE_PSINTLEVEL },
  { Xtensa::XTS_CORE_PSNSM },
  { Xtensa::XTS_CORE_PSOWB },
  { Xtensa::XTS_CORE_PSPNSM },
  { Xtensa::XTS_CORE_PSRING },
  { Xtensa::XTS_CORE_PSSS },
  { Xtensa::XTS_CORE_PSSTACK },
  { Xtensa::XTS_CORE_PSUM },
  { Xtensa::XTS_CORE_PSWOE },
  { Xtensa::XTS_CORE_PTBASE },
  { Xtensa::XTS_CORE_SAR },
  { Xtensa::XTS_CORE_SECONDFAIRNESS },
  { Xtensa::XTS_CORE_SECONDINTERRUPT },
  { Xtensa::XTS_CORE_SECONDPRIORITY },
  { Xtensa::XTS_CORE_THREADPTR },
  { Xtensa::XTS_CORE_VADDRSTATUS },
  { Xtensa::XTS_CORE_VECBASE },
  { Xtensa::XTS_CORE_VECBASELOCK },
  { Xtensa::XTS_CORE_WB_C },
  { Xtensa::XTS_CORE_WB_M },
  { Xtensa::XTS_CORE_WB_N },
  { Xtensa::XTS_CORE_WB_P },
  { Xtensa::XTS_CORE_WB_S },
  { Xtensa::XTS_CORE_WB_T },
  { Xtensa::XTS_CORE_WINDOWBASE },
  { Xtensa::XTS_CORE_WINDOWSTART },
  { Xtensa::XTS_CORE_XTSYNC },
  { Xtensa::XTS_PREFCTL },
  { Xtensa::XTS_ROUNDMODE },
  { Xtensa::XTS_STICKYENABLE },
  { Xtensa::XTS_STICKYFLAGS },
  { Xtensa::XTS_CORE_ASID1 },
  { Xtensa::XTS_CORE_ASID2 },
  { Xtensa::XTS_CORE_ASID3 },
  { Xtensa::XTS_CORE_CCOMPARE0 },
  { Xtensa::XTS_CORE_CCOMPARE1 },
  { Xtensa::XTS_CORE_CCOMPARE2 },
  { Xtensa::XTS_CORE_DATAPGSZID4 },
  { Xtensa::XTS_CORE_DATAPGSZID5 },
  { Xtensa::XTS_CORE_DATAPGSZID6 },
  { Xtensa::XTS_CORE_DBREAKA0 },
  { Xtensa::XTS_CORE_DBREAKA1 },
  { Xtensa::XTS_CORE_DBREAKC0 },
  { Xtensa::XTS_CORE_DBREAKC1 },
  { Xtensa::XTS_CORE_DBREAKC_SG0 },
  { Xtensa::XTS_CORE_DBREAKC_SG1 },
  { Xtensa::XTS_CORE_EPC1 },
  { Xtensa::XTS_CORE_EPC2 },
  { Xtensa::XTS_CORE_EPC3 },
  { Xtensa::XTS_CORE_EPC4 },
  { Xtensa::XTS_CORE_EPC5 },
  { Xtensa::XTS_CORE_EPC6 },
  { Xtensa::XTS_CORE_EPC7 },
  { Xtensa::XTS_CORE_EPS2 },
  { Xtensa::XTS_CORE_EPS3 },
  { Xtensa::XTS_CORE_EPS4 },
  { Xtensa::XTS_CORE_EPS5 },
  { Xtensa::XTS_CORE_EPS6 },
  { Xtensa::XTS_CORE_EPS7 },
  { Xtensa::XTS_CORE_EXCSAVE1 },
  { Xtensa::XTS_CORE_EXCSAVE2 },
  { Xtensa::XTS_CORE_EXCSAVE3 },
  { Xtensa::XTS_CORE_EXCSAVE4 },
  { Xtensa::XTS_CORE_EXCSAVE5 },
  { Xtensa::XTS_CORE_EXCSAVE6 },
  { Xtensa::XTS_CORE_EXCSAVE7 },
  { Xtensa::XTS_CORE_IBREAKA0 },
  { Xtensa::XTS_CORE_IBREAKA1 },
  { Xtensa::XTS_CORE_IBREAKC0 },
  { Xtensa::XTS_CORE_IBREAKC1 },
  { Xtensa::XTS_CORE_INSTPGSZID4 },
  { Xtensa::XTS_CORE_INSTPGSZID5 },
  { Xtensa::XTS_CORE_INSTPGSZID6 },
  { Xtensa::XTS_CORE_MISC0 },
  { Xtensa::XTS_CORE_MISC1 },
  { Xtensa::XTS_CORE_MISC2 },
  { Xtensa::XTS_CORE_MISC3 },
  { Xtensa::XTS_CORE_SCOMPARE1 },
  { Xtensa::XTS_CORE_VADDR0 },
  { Xtensa::XTS_CORE_VADDR1 },
  { Xtensa::XTS_IVP_FS0 },
  { Xtensa::XTS_IVP_FS1 },
  { Xtensa::XTS_IVP_FS2 },
  { Xtensa::XTS_IVP_FS3 },
  { Xtensa::XTS_IVP_FS4 },
  { Xtensa::XTS_IVP_FS5 },
  { Xtensa::XTS_IVP_FS6 },
  { Xtensa::XTS_IVP_FS7 },
  { Xtensa::b_0 },
  { Xtensa::b_1 },
  { Xtensa::b_2 },
  { Xtensa::b_3 },
  { Xtensa::b_4 },
  { Xtensa::b_5 },
  { Xtensa::b_6 },
  { Xtensa::b_7 },
  { Xtensa::b_8 },
  { Xtensa::b_9 },
  { Xtensa::b_10 },
  { Xtensa::b_11 },
  { Xtensa::b_12 },
  { Xtensa::b_13 },
  { Xtensa::b_14 },
  { Xtensa::b_15 },
  { Xtensa::c_0 },
  { Xtensa::c_1 },
  { Xtensa::c_2 },
  { Xtensa::c_3 },
  { Xtensa::gr_0 },
  { Xtensa::gr_1 },
  { Xtensa::gr_2 },
  { Xtensa::gr_3 },
  { Xtensa::gr_4 },
  { Xtensa::gr_5 },
  { Xtensa::gr_6 },
  { Xtensa::gr_7 },
  { Xtensa::m_0 },
  { Xtensa::m_1 },
  { Xtensa::m_2 },
  { Xtensa::m_3 },
  { Xtensa::pr_0 },
  { Xtensa::pr_1 },
  { Xtensa::pr_2 },
  { Xtensa::pr_3 },
  { Xtensa::pr_4 },
  { Xtensa::pr_5 },
  { Xtensa::pr_6 },
  { Xtensa::pr_7 },
  { Xtensa::pr_8 },
  { Xtensa::pr_9 },
  { Xtensa::pr_10 },
  { Xtensa::pr_11 },
  { Xtensa::pr_12 },
  { Xtensa::pr_13 },
  { Xtensa::pr_14 },
  { Xtensa::pr_15 },
  { Xtensa::u_0 },
  { Xtensa::u_1 },
  { Xtensa::u_2 },
  { Xtensa::u_3 },
  { Xtensa::v16_0 },
  { Xtensa::v16_1 },
  { Xtensa::v16_2 },
  { Xtensa::v16_3 },
  { Xtensa::v16_4 },
  { Xtensa::v16_5 },
  { Xtensa::v16_6 },
  { Xtensa::v16_7 },
  { Xtensa::v16_8 },
  { Xtensa::v16_9 },
  { Xtensa::v16_10 },
  { Xtensa::v16_11 },
  { Xtensa::v16_12 },
  { Xtensa::v16_13 },
  { Xtensa::v16_14 },
  { Xtensa::v16_15 },
  { Xtensa::v16_16 },
  { Xtensa::v16_17 },
  { Xtensa::v16_18 },
  { Xtensa::v16_19 },
  { Xtensa::v16_20 },
  { Xtensa::v16_21 },
  { Xtensa::v16_22 },
  { Xtensa::v16_23 },
  { Xtensa::v16_24 },
  { Xtensa::v16_25 },
  { Xtensa::v16_26 },
  { Xtensa::v16_27 },
  { Xtensa::v16_28 },
  { Xtensa::v16_29 },
  { Xtensa::v16_30 },
  { Xtensa::v16_31 },
  { Xtensa::vb_0 },
  { Xtensa::vb_1 },
  { Xtensa::vb_2 },
  { Xtensa::vb_3 },
  { Xtensa::vb_4 },
  { Xtensa::vb_5 },
  { Xtensa::vb_6 },
  { Xtensa::vb_7 },
  { Xtensa::vb_8 },
  { Xtensa::vb_9 },
  { Xtensa::vb_10 },
  { Xtensa::vb_11 },
  { Xtensa::vb_12 },
  { Xtensa::vb_13 },
  { Xtensa::vb_14 },
  { Xtensa::vb_15 },
  { Xtensa::wv_0 },
  { Xtensa::wv_1 },
  { Xtensa::wv_2 },
  { Xtensa::wv_3 },
  { Xtensa::wv_4 },
  { Xtensa::wv_5 },
  { Xtensa::wv_6 },
  { Xtensa::wv_7 },
  { Xtensa::XTS_CORE_APB0CFG },
  { Xtensa::XTS_CORE_REV8AR },
  { Xtensa::XTS_DRAM0CFG },
  { Xtensa::XTS_DRAM1CFG },
};

namespace {     // Register classes...
  // XTRF_BR Register Class...
  const MCPhysReg XTRF_BR[] = {
    Xtensa::b_0, Xtensa::b_1, Xtensa::b_2, Xtensa::b_3, Xtensa::b_4, Xtensa::b_5, Xtensa::b_6, Xtensa::b_7, Xtensa::b_8, Xtensa::b_9, Xtensa::b_10, Xtensa::b_11, Xtensa::b_12, Xtensa::b_13, Xtensa::b_14, Xtensa::b_15, 
  };

  // XTRF_BR Bit set.
  const uint8_t XTRF_BRBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xfe, 0xff, 0x01, 
  };

  // XTRF_BR2 Register Class...
  const MCPhysReg XTRF_BR2[] = {
    Xtensa::b2_0, Xtensa::b2_1, Xtensa::b2_2, Xtensa::b2_3, Xtensa::b2_4, Xtensa::b2_5, Xtensa::b2_6, Xtensa::b2_7, 
  };

  // XTRF_BR2 Bit set.
  const uint8_t XTRF_BR2Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xfe, 0x01, 
  };

  // XTRF_BR4 Register Class...
  const MCPhysReg XTRF_BR4[] = {
    Xtensa::b4_0, Xtensa::b4_1, Xtensa::b4_2, Xtensa::b4_3, 
  };

  // XTRF_BR4 Bit set.
  const uint8_t XTRF_BR4Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x1e, 
  };

  // XTRF_BR8 Register Class...
  const MCPhysReg XTRF_BR8[] = {
    Xtensa::b8_0, Xtensa::b8_1, 
  };

  // XTRF_BR8 Bit set.
  const uint8_t XTRF_BR8Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x60, 
  };

  // XTRF_VEC16 Register Class...
  const MCPhysReg XTRF_VEC16[] = {
    Xtensa::v16_0, Xtensa::v16_1, Xtensa::v16_2, Xtensa::v16_3, Xtensa::v16_4, Xtensa::v16_5, Xtensa::v16_6, Xtensa::v16_7, Xtensa::v16_8, Xtensa::v16_9, Xtensa::v16_10, Xtensa::v16_11, Xtensa::v16_12, Xtensa::v16_13, Xtensa::v16_14, Xtensa::v16_15, Xtensa::v16_16, Xtensa::v16_17, Xtensa::v16_18, Xtensa::v16_19, Xtensa::v16_20, Xtensa::v16_21, Xtensa::v16_22, Xtensa::v16_23, Xtensa::v16_24, Xtensa::v16_25, Xtensa::v16_26, Xtensa::v16_27, Xtensa::v16_28, Xtensa::v16_29, Xtensa::v16_30, Xtensa::v16_31, 
  };

  // XTRF_VEC16 Bit set.
  const uint8_t XTRF_VEC16Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 
  };

  // XTRF_BR16 Register Class...
  const MCPhysReg XTRF_BR16[] = {
    Xtensa::b16_0, 
  };

  // XTRF_BR16 Bit set.
  const uint8_t XTRF_BR16Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_ERI_RAW_INTERLOCK_RegClass Register Class...
  const MCPhysReg CORE_ERI_RAW_INTERLOCK_RegClass[] = {
    Xtensa::XTS_CORE_ERI_RAW_INTERLOCK, 
  };

  // CORE_ERI_RAW_INTERLOCK_RegClass Bit set.
  const uint8_t CORE_ERI_RAW_INTERLOCK_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_INOCDMODE_RegClass Register Class...
  const MCPhysReg CORE_INOCDMODE_RegClass[] = {
    Xtensa::XTS_CORE_INOCDMODE, 
  };

  // CORE_INOCDMODE_RegClass Bit set.
  const uint8_t CORE_INOCDMODE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_MESRDATAEXC_RegClass Register Class...
  const MCPhysReg CORE_MESRDATAEXC_RegClass[] = {
    Xtensa::XTS_CORE_MESRDATAEXC, 
  };

  // CORE_MESRDATAEXC_RegClass Bit set.
  const uint8_t CORE_MESRDATAEXC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_MESRDLCE_RegClass Register Class...
  const MCPhysReg CORE_MESRDLCE_RegClass[] = {
    Xtensa::XTS_CORE_MESRDLCE, 
  };

  // CORE_MESRDLCE_RegClass Bit set.
  const uint8_t CORE_MESRDLCE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_MESRDME_RegClass Register Class...
  const MCPhysReg CORE_MESRDME_RegClass[] = {
    Xtensa::XTS_CORE_MESRDME, 
  };

  // CORE_MESRDME_RegClass Bit set.
  const uint8_t CORE_MESRDME_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_MESRERRENAB_RegClass Register Class...
  const MCPhysReg CORE_MESRERRENAB_RegClass[] = {
    Xtensa::XTS_CORE_MESRERRENAB, 
  };

  // CORE_MESRERRENAB_RegClass Bit set.
  const uint8_t CORE_MESRERRENAB_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_MESRERRTEST_RegClass Register Class...
  const MCPhysReg CORE_MESRERRTEST_RegClass[] = {
    Xtensa::XTS_CORE_MESRERRTEST, 
  };

  // CORE_MESRERRTEST_RegClass Bit set.
  const uint8_t CORE_MESRERRTEST_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_MESRILCE_RegClass Register Class...
  const MCPhysReg CORE_MESRILCE_RegClass[] = {
    Xtensa::XTS_CORE_MESRILCE, 
  };

  // CORE_MESRILCE_RegClass Bit set.
  const uint8_t CORE_MESRILCE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_MESRINSTEXC_RegClass Register Class...
  const MCPhysReg CORE_MESRINSTEXC_RegClass[] = {
    Xtensa::XTS_CORE_MESRINSTEXC, 
  };

  // CORE_MESRINSTEXC_RegClass Bit set.
  const uint8_t CORE_MESRINSTEXC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_MESRMEME_RegClass Register Class...
  const MCPhysReg CORE_MESRMEME_RegClass[] = {
    Xtensa::XTS_CORE_MESRMEME, 
  };

  // CORE_MESRMEME_RegClass Bit set.
  const uint8_t CORE_MESRMEME_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_MESRRCE_RegClass Register Class...
  const MCPhysReg CORE_MESRRCE_RegClass[] = {
    Xtensa::XTS_CORE_MESRRCE, 
  };

  // CORE_MESRRCE_RegClass Bit set.
  const uint8_t CORE_MESRRCE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_PSEXCM_RegClass Register Class...
  const MCPhysReg CORE_PSEXCM_RegClass[] = {
    Xtensa::XTS_CORE_PSEXCM, 
  };

  // CORE_PSEXCM_RegClass Bit set.
  const uint8_t CORE_PSEXCM_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_PSUM_RegClass Register Class...
  const MCPhysReg CORE_PSUM_RegClass[] = {
    Xtensa::XTS_CORE_PSUM, 
  };

  // CORE_PSUM_RegClass Bit set.
  const uint8_t CORE_PSUM_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_PSWOE_RegClass Register Class...
  const MCPhysReg CORE_PSWOE_RegClass[] = {
    Xtensa::XTS_CORE_PSWOE, 
  };

  // CORE_PSWOE_RegClass Bit set.
  const uint8_t CORE_PSWOE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_XTSYNC_RegClass Register Class...
  const MCPhysReg CORE_XTSYNC_RegClass[] = {
    Xtensa::XTS_CORE_XTSYNC, 
  };

  // CORE_XTSYNC_RegClass Bit set.
  const uint8_t CORE_XTSYNC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_DBREAKC_SG0_RegClass Register Class...
  const MCPhysReg CORE_DBREAKC_SG0_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKC_SG0, 
  };

  // CORE_DBREAKC_SG0_RegClass Bit set.
  const uint8_t CORE_DBREAKC_SG0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_DBREAKC_SG1_RegClass Register Class...
  const MCPhysReg CORE_DBREAKC_SG1_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKC_SG1, 
  };

  // CORE_DBREAKC_SG1_RegClass Bit set.
  const uint8_t CORE_DBREAKC_SG1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_IBREAKENABLE_RegClass Register Class...
  const MCPhysReg CORE_IBREAKENABLE_RegClass[] = {
    Xtensa::XTS_CORE_IBREAKENABLE, 
  };

  // CORE_IBREAKENABLE_RegClass Bit set.
  const uint8_t CORE_IBREAKENABLE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_MESRACCTYPE_RegClass Register Class...
  const MCPhysReg CORE_MESRACCTYPE_RegClass[] = {
    Xtensa::XTS_CORE_MESRACCTYPE, 
  };

  // CORE_MESRACCTYPE_RegClass Bit set.
  const uint8_t CORE_MESRACCTYPE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_MESRERRTYPE_RegClass Register Class...
  const MCPhysReg CORE_MESRERRTYPE_RegClass[] = {
    Xtensa::XTS_CORE_MESRERRTYPE, 
  };

  // CORE_MESRERRTYPE_RegClass Bit set.
  const uint8_t CORE_MESRERRTYPE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_MESRWAY_RegClass Register Class...
  const MCPhysReg CORE_MESRWAY_RegClass[] = {
    Xtensa::XTS_CORE_MESRWAY, 
  };

  // CORE_MESRWAY_RegClass Bit set.
  const uint8_t CORE_MESRWAY_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_PSCALLINC_RegClass Register Class...
  const MCPhysReg CORE_PSCALLINC_RegClass[] = {
    Xtensa::XTS_CORE_PSCALLINC, 
  };

  // CORE_PSCALLINC_RegClass Bit set.
  const uint8_t CORE_PSCALLINC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_PSRING_RegClass Register Class...
  const MCPhysReg CORE_PSRING_RegClass[] = {
    Xtensa::XTS_CORE_PSRING, 
  };

  // CORE_PSRING_RegClass Bit set.
  const uint8_t CORE_PSRING_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // ROUNDMODE_RegClass Register Class...
  const MCPhysReg ROUNDMODE_RegClass[] = {
    Xtensa::XTS_ROUNDMODE, 
  };

  // ROUNDMODE_RegClass Bit set.
  const uint8_t ROUNDMODE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_CPENABLE_RegClass Register Class...
  const MCPhysReg CORE_CPENABLE_RegClass[] = {
    Xtensa::XTS_CORE_CPENABLE, 
  };

  // CORE_CPENABLE_RegClass Bit set.
  const uint8_t CORE_CPENABLE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_DBNUM_RegClass Register Class...
  const MCPhysReg CORE_DBNUM_RegClass[] = {
    Xtensa::XTS_CORE_DBNUM, 
  };

  // CORE_DBNUM_RegClass Bit set.
  const uint8_t CORE_DBNUM_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_ICOUNTLEVEL_RegClass Register Class...
  const MCPhysReg CORE_ICOUNTLEVEL_RegClass[] = {
    Xtensa::XTS_CORE_ICOUNTLEVEL, 
  };

  // CORE_ICOUNTLEVEL_RegClass Bit set.
  const uint8_t CORE_ICOUNTLEVEL_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_MESRMEMTYPE_RegClass Register Class...
  const MCPhysReg CORE_MESRMEMTYPE_RegClass[] = {
    Xtensa::XTS_CORE_MESRMEMTYPE, 
  };

  // CORE_MESRMEMTYPE_RegClass Bit set.
  const uint8_t CORE_MESRMEMTYPE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_PSINTLEVEL_RegClass Register Class...
  const MCPhysReg CORE_PSINTLEVEL_RegClass[] = {
    Xtensa::XTS_CORE_PSINTLEVEL, 
  };

  // CORE_PSINTLEVEL_RegClass Bit set.
  const uint8_t CORE_PSINTLEVEL_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_PSOWB_RegClass Register Class...
  const MCPhysReg CORE_PSOWB_RegClass[] = {
    Xtensa::XTS_CORE_PSOWB, 
  };

  // CORE_PSOWB_RegClass Bit set.
  const uint8_t CORE_PSOWB_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_WINDOWBASE_RegClass Register Class...
  const MCPhysReg CORE_WINDOWBASE_RegClass[] = {
    Xtensa::XTS_CORE_WINDOWBASE, 
  };

  // CORE_WINDOWBASE_RegClass Bit set.
  const uint8_t CORE_WINDOWBASE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // STICKYENABLE_RegClass Register Class...
  const MCPhysReg STICKYENABLE_RegClass[] = {
    Xtensa::XTS_STICKYENABLE, 
  };

  // STICKYENABLE_RegClass Bit set.
  const uint8_t STICKYENABLE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // STICKYFLAGS_RegClass Register Class...
  const MCPhysReg STICKYFLAGS_RegClass[] = {
    Xtensa::XTS_STICKYFLAGS, 
  };

  // STICKYFLAGS_RegClass Bit set.
  const uint8_t STICKYFLAGS_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_DEBUGCAUSE_RegClass Register Class...
  const MCPhysReg CORE_DEBUGCAUSE_RegClass[] = {
    Xtensa::XTS_CORE_DEBUGCAUSE, 
  };

  // CORE_DEBUGCAUSE_RegClass Bit set.
  const uint8_t CORE_DEBUGCAUSE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_EXCCAUSE_RegClass Register Class...
  const MCPhysReg CORE_EXCCAUSE_RegClass[] = {
    Xtensa::XTS_CORE_EXCCAUSE, 
  };

  // CORE_EXCCAUSE_RegClass Bit set.
  const uint8_t CORE_EXCCAUSE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_MPUNUMENTRIES_RegClass Register Class...
  const MCPhysReg CORE_MPUNUMENTRIES_RegClass[] = {
    Xtensa::XTS_CORE_MPUNUMENTRIES, 
  };

  // CORE_MPUNUMENTRIES_RegClass Bit set.
  const uint8_t CORE_MPUNUMENTRIES_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_SAR_RegClass Register Class...
  const MCPhysReg CORE_SAR_RegClass[] = {
    Xtensa::XTS_CORE_SAR, 
  };

  // CORE_SAR_RegClass Bit set.
  const uint8_t CORE_SAR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_MECR_RegClass Register Class...
  const MCPhysReg CORE_MECR_RegClass[] = {
    Xtensa::XTS_CORE_MECR, 
  };

  // CORE_MECR_RegClass Bit set.
  const uint8_t CORE_MECR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_CACHEADRDIS_RegClass Register Class...
  const MCPhysReg CORE_CACHEADRDIS_RegClass[] = {
    Xtensa::XTS_CORE_CACHEADRDIS, 
  };

  // CORE_CACHEADRDIS_RegClass Bit set.
  const uint8_t CORE_CACHEADRDIS_RegClassBits[] = {
    0x00, 0x00, 0x40, 
  };

  // CORE_DBREAKC0_RegClass Register Class...
  const MCPhysReg CORE_DBREAKC0_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKC0, 
  };

  // CORE_DBREAKC0_RegClass Bit set.
  const uint8_t CORE_DBREAKC0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_DBREAKC1_RegClass Register Class...
  const MCPhysReg CORE_DBREAKC1_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKC1, 
  };

  // CORE_DBREAKC1_RegClass Bit set.
  const uint8_t CORE_DBREAKC1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_EPS5_RegClass Register Class...
  const MCPhysReg CORE_EPS5_RegClass[] = {
    Xtensa::XTS_CORE_EPS5, 
  };

  // CORE_EPS5_RegClass Bit set.
  const uint8_t CORE_EPS5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_EPS6_RegClass Register Class...
  const MCPhysReg CORE_EPS6_RegClass[] = {
    Xtensa::XTS_CORE_EPS6, 
  };

  // CORE_EPS6_RegClass Bit set.
  const uint8_t CORE_EPS6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_EPS7_RegClass Register Class...
  const MCPhysReg CORE_EPS7_RegClass[] = {
    Xtensa::XTS_CORE_EPS7, 
  };

  // CORE_EPS7_RegClass Bit set.
  const uint8_t CORE_EPS7_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_ATOMCTL_RegClass Register Class...
  const MCPhysReg CORE_ATOMCTL_RegClass[] = {
    Xtensa::XTS_CORE_ATOMCTL, 
  };

  // CORE_ATOMCTL_RegClass Bit set.
  const uint8_t CORE_ATOMCTL_RegClassBits[] = {
    0x00, 0x00, 0x20, 
  };

  // CORE_INTERRUPT_RegClass Register Class...
  const MCPhysReg CORE_INTERRUPT_RegClass[] = {
    Xtensa::XTS_CORE_INTERRUPT, 
  };

  // CORE_INTERRUPT_RegClass Bit set.
  const uint8_t CORE_INTERRUPT_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // PREFCTL_RegClass Register Class...
  const MCPhysReg PREFCTL_RegClass[] = {
    Xtensa::XTS_PREFCTL, 
  };

  // PREFCTL_RegClass Bit set.
  const uint8_t PREFCTL_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_EPS2_RegClass Register Class...
  const MCPhysReg CORE_EPS2_RegClass[] = {
    Xtensa::XTS_CORE_EPS2, 
  };

  // CORE_EPS2_RegClass Bit set.
  const uint8_t CORE_EPS2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_EPS3_RegClass Register Class...
  const MCPhysReg CORE_EPS3_RegClass[] = {
    Xtensa::XTS_CORE_EPS3, 
  };

  // CORE_EPS3_RegClass Bit set.
  const uint8_t CORE_EPS3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_EPS4_RegClass Register Class...
  const MCPhysReg CORE_EPS4_RegClass[] = {
    Xtensa::XTS_CORE_EPS4, 
  };

  // CORE_EPS4_RegClass Bit set.
  const uint8_t CORE_EPS4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_MEPS_RegClass Register Class...
  const MCPhysReg CORE_MEPS_RegClass[] = {
    Xtensa::XTS_CORE_MEPS, 
  };

  // CORE_MEPS_RegClass Bit set.
  const uint8_t CORE_MEPS_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_ERACCESS_RegClass Register Class...
  const MCPhysReg CORE_ERACCESS_RegClass[] = {
    Xtensa::XTS_CORE_ERACCESS, 
  };

  // CORE_ERACCESS_RegClass Bit set.
  const uint8_t CORE_ERACCESS_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_MPUENB_RegClass Register Class...
  const MCPhysReg CORE_MPUENB_RegClass[] = {
    Xtensa::XTS_CORE_MPUENB, 
  };

  // CORE_MPUENB_RegClass Bit set.
  const uint8_t CORE_MPUENB_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_WINDOWSTART_RegClass Register Class...
  const MCPhysReg CORE_WINDOWSTART_RegClass[] = {
    Xtensa::XTS_CORE_WINDOWSTART, 
  };

  // CORE_WINDOWSTART_RegClass Bit set.
  const uint8_t CORE_WINDOWSTART_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_VECBASELOCK_RegClass Register Class...
  const MCPhysReg CORE_VECBASELOCK_RegClass[] = {
    Xtensa::XTS_CORE_VECBASELOCK, 
  };

  // CORE_VECBASELOCK_RegClass Bit set.
  const uint8_t CORE_VECBASELOCK_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_VECBASE_RegClass Register Class...
  const MCPhysReg CORE_VECBASE_RegClass[] = {
    Xtensa::XTS_CORE_VECBASE, 
  };

  // CORE_VECBASE_RegClass Bit set.
  const uint8_t CORE_VECBASE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_MEMCTL_RegClass Register Class...
  const MCPhysReg CORE_MEMCTL_RegClass[] = {
    Xtensa::XTS_CORE_MEMCTL, 
  };

  // CORE_MEMCTL_RegClass Bit set.
  const uint8_t CORE_MEMCTL_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_INTENABLE_RegClass Register Class...
  const MCPhysReg CORE_INTENABLE_RegClass[] = {
    Xtensa::XTS_CORE_INTENABLE, 
  };

  // CORE_INTENABLE_RegClass Bit set.
  const uint8_t CORE_INTENABLE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // NX_CORE_STATES Register Class...
  const MCPhysReg NX_CORE_STATES[] = {
    Xtensa::XTS_CORE_EPC, Xtensa::XTS_CORE_IEEXTERN, Xtensa::XTS_CORE_IEVEC, Xtensa::XTS_CORE_PSDIEXC, Xtensa::XTS_CORE_PSDI, Xtensa::XTS_CORE_PSSTACK, Xtensa::XTS_CORE_MS_DISPST, Xtensa::XTS_CORE_MS_DE, Xtensa::XTS_CORE_EXCINF, Xtensa::XTS_CORE_MESR, Xtensa::XTS_CORE_ISB, Xtensa::XTS_CORE_ISL, Xtensa::XTS_CORE_KSL, Xtensa::XTS_CORE_ACTIVEPRIORITY, Xtensa::XTS_CORE_ACTIVEINTERRUPT, Xtensa::XTS_CORE_ACTIVEFAIRNESS, Xtensa::XTS_CORE_SECONDPRIORITY, Xtensa::XTS_CORE_SECONDINTERRUPT, Xtensa::XTS_CORE_SECONDFAIRNESS, Xtensa::XTS_CORE_CURRENTPRIORITY, Xtensa::XTS_CORE_CURRENTDINTERRUPT, Xtensa::XTS_CORE_CURRENTDFAIRNESS, Xtensa::XTS_CORE_IBREAKC0, Xtensa::XTS_CORE_IBREAKC1, Xtensa::XTS_CORE_PSSS, Xtensa::XTS_CORE_MESRCLR, Xtensa::XTS_CORE_PSENTRYNR, Xtensa::XTS_CORE_WB_S, Xtensa::XTS_CORE_WB_P, Xtensa::XTS_CORE_WB_C, Xtensa::XTS_CORE_WB_N, Xtensa::XTS_CORE_WB_T, Xtensa::XTS_CORE_WB_M, Xtensa::XTS_CORE_REV8AR, Xtensa::XTS_CORE_APB0CFG, 
  };

  // NX_CORE_STATES Bit set.
  const uint8_t NX_CORE_STATESBits[] = {
    0x00, 0x00, 0x1c, 0x00, 0x87, 0x08, 0x18, 0x07, 0xa0, 0x00, 0x00, 0xe3, 0xc0, 0x70, 0xf8, 0x01, 0x00, 0x00, 0x00, 0x00, 0x60, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x60, 
  };

  // XTRF_VEC32 Register Class...
  const MCPhysReg XTRF_VEC32[] = {
    Xtensa::v32_0, Xtensa::v32_1, Xtensa::v32_2, Xtensa::v32_3, Xtensa::v32_4, Xtensa::v32_5, Xtensa::v32_6, Xtensa::v32_7, Xtensa::v32_8, Xtensa::v32_9, Xtensa::v32_10, Xtensa::v32_11, Xtensa::v32_12, Xtensa::v32_13, Xtensa::v32_14, Xtensa::v32_15, Xtensa::v32_16, Xtensa::v32_17, Xtensa::v32_18, Xtensa::v32_19, Xtensa::v32_20, Xtensa::v32_21, Xtensa::v32_22, Xtensa::v32_23, Xtensa::v32_24, Xtensa::v32_25, Xtensa::v32_26, Xtensa::v32_27, Xtensa::v32_28, Xtensa::v32_29, Xtensa::v32_30, Xtensa::v32_31, 
  };

  // XTRF_VEC32 Bit set.
  const uint8_t XTRF_VEC32Bits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 
  };

  // AR Register Class...
  const MCPhysReg AR[] = {
    Xtensa::LR, Xtensa::SP, Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7, Xtensa::a8, Xtensa::a9, Xtensa::a10, Xtensa::a11, Xtensa::a12, Xtensa::a13, Xtensa::a14, Xtensa::a15, 
  };

  // AR Bit set.
  const uint8_t ARBits[] = {
    0xfe, 0xff, 0x01, 
  };

  // MR Register Class...
  const MCPhysReg MR[] = {
    Xtensa::m_0, Xtensa::m_1, Xtensa::m_2, Xtensa::m_3, 
  };

  // MR Bit set.
  const uint8_t MRBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0x01, 
  };

  // CORE_ASID1_RegClass Register Class...
  const MCPhysReg CORE_ASID1_RegClass[] = {
    Xtensa::XTS_CORE_ASID1, 
  };

  // CORE_ASID1_RegClass Bit set.
  const uint8_t CORE_ASID1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_ASID2_RegClass Register Class...
  const MCPhysReg CORE_ASID2_RegClass[] = {
    Xtensa::XTS_CORE_ASID2, 
  };

  // CORE_ASID2_RegClass Bit set.
  const uint8_t CORE_ASID2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_ASID3_RegClass Register Class...
  const MCPhysReg CORE_ASID3_RegClass[] = {
    Xtensa::XTS_CORE_ASID3, 
  };

  // CORE_ASID3_RegClass Bit set.
  const uint8_t CORE_ASID3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_CCOMPARE0_RegClass Register Class...
  const MCPhysReg CORE_CCOMPARE0_RegClass[] = {
    Xtensa::XTS_CORE_CCOMPARE0, 
  };

  // CORE_CCOMPARE0_RegClass Bit set.
  const uint8_t CORE_CCOMPARE0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_CCOMPARE1_RegClass Register Class...
  const MCPhysReg CORE_CCOMPARE1_RegClass[] = {
    Xtensa::XTS_CORE_CCOMPARE1, 
  };

  // CORE_CCOMPARE1_RegClass Bit set.
  const uint8_t CORE_CCOMPARE1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_CCOMPARE2_RegClass Register Class...
  const MCPhysReg CORE_CCOMPARE2_RegClass[] = {
    Xtensa::XTS_CORE_CCOMPARE2, 
  };

  // CORE_CCOMPARE2_RegClass Bit set.
  const uint8_t CORE_CCOMPARE2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_CCOUNT_RegClass Register Class...
  const MCPhysReg CORE_CCOUNT_RegClass[] = {
    Xtensa::XTS_CORE_CCOUNT, 
  };

  // CORE_CCOUNT_RegClass Bit set.
  const uint8_t CORE_CCOUNT_RegClassBits[] = {
    0x00, 0x00, 0x80, 
  };

  // CORE_CSRPCTLENABLE_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLENABLE_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLENABLE, 
  };

  // CORE_CSRPCTLENABLE_RegClass Bit set.
  const uint8_t CORE_CSRPCTLENABLE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_CSRPCTLHALT_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLHALT_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLHALT, 
  };

  // CORE_CSRPCTLHALT_RegClass Bit set.
  const uint8_t CORE_CSRPCTLHALT_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_CSRPCTLSYNCRAR_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLSYNCRAR_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLSYNCRAR, 
  };

  // CORE_CSRPCTLSYNCRAR_RegClass Bit set.
  const uint8_t CORE_CSRPCTLSYNCRAR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_CSRPCTLSYNCRAW_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLSYNCRAW_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLSYNCRAW, 
  };

  // CORE_CSRPCTLSYNCRAW_RegClass Bit set.
  const uint8_t CORE_CSRPCTLSYNCRAW_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_CSRPCTLSYNCWAW_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLSYNCWAW_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLSYNCWAW, 
  };

  // CORE_CSRPCTLSYNCWAW_RegClass Bit set.
  const uint8_t CORE_CSRPCTLSYNCWAW_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_CSRPCTLTEST_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTLTEST_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTLTEST, 
  };

  // CORE_CSRPCTLTEST_RegClass Bit set.
  const uint8_t CORE_CSRPCTLTEST_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_CSRPCTL_RegClass Register Class...
  const MCPhysReg CORE_CSRPCTL_RegClass[] = {
    Xtensa::XTS_CORE_CSRPCTL, 
  };

  // CORE_CSRPCTL_RegClass Bit set.
  const uint8_t CORE_CSRPCTL_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_DATAPGSZID4_RegClass Register Class...
  const MCPhysReg CORE_DATAPGSZID4_RegClass[] = {
    Xtensa::XTS_CORE_DATAPGSZID4, 
  };

  // CORE_DATAPGSZID4_RegClass Bit set.
  const uint8_t CORE_DATAPGSZID4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_DATAPGSZID5_RegClass Register Class...
  const MCPhysReg CORE_DATAPGSZID5_RegClass[] = {
    Xtensa::XTS_CORE_DATAPGSZID5, 
  };

  // CORE_DATAPGSZID5_RegClass Bit set.
  const uint8_t CORE_DATAPGSZID5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_DATAPGSZID6_RegClass Register Class...
  const MCPhysReg CORE_DATAPGSZID6_RegClass[] = {
    Xtensa::XTS_CORE_DATAPGSZID6, 
  };

  // CORE_DATAPGSZID6_RegClass Bit set.
  const uint8_t CORE_DATAPGSZID6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_DBREAKA0_RegClass Register Class...
  const MCPhysReg CORE_DBREAKA0_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKA0, 
  };

  // CORE_DBREAKA0_RegClass Bit set.
  const uint8_t CORE_DBREAKA0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_DBREAKA1_RegClass Register Class...
  const MCPhysReg CORE_DBREAKA1_RegClass[] = {
    Xtensa::XTS_CORE_DBREAKA1, 
  };

  // CORE_DBREAKA1_RegClass Bit set.
  const uint8_t CORE_DBREAKA1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_DDR_RegClass Register Class...
  const MCPhysReg CORE_DDR_RegClass[] = {
    Xtensa::XTS_CORE_DDR, 
  };

  // CORE_DDR_RegClass Bit set.
  const uint8_t CORE_DDR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_DEPC_RegClass Register Class...
  const MCPhysReg CORE_DEPC_RegClass[] = {
    Xtensa::XTS_CORE_DEPC, 
  };

  // CORE_DEPC_RegClass Bit set.
  const uint8_t CORE_DEPC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_EPC1_RegClass Register Class...
  const MCPhysReg CORE_EPC1_RegClass[] = {
    Xtensa::XTS_CORE_EPC1, 
  };

  // CORE_EPC1_RegClass Bit set.
  const uint8_t CORE_EPC1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_EPC2_RegClass Register Class...
  const MCPhysReg CORE_EPC2_RegClass[] = {
    Xtensa::XTS_CORE_EPC2, 
  };

  // CORE_EPC2_RegClass Bit set.
  const uint8_t CORE_EPC2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_EPC3_RegClass Register Class...
  const MCPhysReg CORE_EPC3_RegClass[] = {
    Xtensa::XTS_CORE_EPC3, 
  };

  // CORE_EPC3_RegClass Bit set.
  const uint8_t CORE_EPC3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_EPC4_RegClass Register Class...
  const MCPhysReg CORE_EPC4_RegClass[] = {
    Xtensa::XTS_CORE_EPC4, 
  };

  // CORE_EPC4_RegClass Bit set.
  const uint8_t CORE_EPC4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_EPC5_RegClass Register Class...
  const MCPhysReg CORE_EPC5_RegClass[] = {
    Xtensa::XTS_CORE_EPC5, 
  };

  // CORE_EPC5_RegClass Bit set.
  const uint8_t CORE_EPC5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_EPC6_RegClass Register Class...
  const MCPhysReg CORE_EPC6_RegClass[] = {
    Xtensa::XTS_CORE_EPC6, 
  };

  // CORE_EPC6_RegClass Bit set.
  const uint8_t CORE_EPC6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_EPC7_RegClass Register Class...
  const MCPhysReg CORE_EPC7_RegClass[] = {
    Xtensa::XTS_CORE_EPC7, 
  };

  // CORE_EPC7_RegClass Bit set.
  const uint8_t CORE_EPC7_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_EXCSAVE1_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE1_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE1, 
  };

  // CORE_EXCSAVE1_RegClass Bit set.
  const uint8_t CORE_EXCSAVE1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_EXCSAVE2_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE2_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE2, 
  };

  // CORE_EXCSAVE2_RegClass Bit set.
  const uint8_t CORE_EXCSAVE2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_EXCSAVE3_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE3_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE3, 
  };

  // CORE_EXCSAVE3_RegClass Bit set.
  const uint8_t CORE_EXCSAVE3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_EXCSAVE4_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE4_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE4, 
  };

  // CORE_EXCSAVE4_RegClass Bit set.
  const uint8_t CORE_EXCSAVE4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_EXCSAVE5_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE5_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE5, 
  };

  // CORE_EXCSAVE5_RegClass Bit set.
  const uint8_t CORE_EXCSAVE5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_EXCSAVE6_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE6_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE6, 
  };

  // CORE_EXCSAVE6_RegClass Bit set.
  const uint8_t CORE_EXCSAVE6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_EXCSAVE7_RegClass Register Class...
  const MCPhysReg CORE_EXCSAVE7_RegClass[] = {
    Xtensa::XTS_CORE_EXCSAVE7, 
  };

  // CORE_EXCSAVE7_RegClass Bit set.
  const uint8_t CORE_EXCSAVE7_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_EXCVADDR_RegClass Register Class...
  const MCPhysReg CORE_EXCVADDR_RegClass[] = {
    Xtensa::XTS_CORE_EXCVADDR, 
  };

  // CORE_EXCVADDR_RegClass Bit set.
  const uint8_t CORE_EXCVADDR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_GSERR_RegClass Register Class...
  const MCPhysReg CORE_GSERR_RegClass[] = {
    Xtensa::XTS_CORE_GSERR, 
  };

  // CORE_GSERR_RegClass Bit set.
  const uint8_t CORE_GSERR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_GSMEA_RegClass Register Class...
  const MCPhysReg CORE_GSMEA_RegClass[] = {
    Xtensa::XTS_CORE_GSMEA, 
  };

  // CORE_GSMEA_RegClass Bit set.
  const uint8_t CORE_GSMEA_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_GSMES_RegClass Register Class...
  const MCPhysReg CORE_GSMES_RegClass[] = {
    Xtensa::XTS_CORE_GSMES, 
  };

  // CORE_GSMES_RegClass Bit set.
  const uint8_t CORE_GSMES_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_IBREAKA0_RegClass Register Class...
  const MCPhysReg CORE_IBREAKA0_RegClass[] = {
    Xtensa::XTS_CORE_IBREAKA0, 
  };

  // CORE_IBREAKA0_RegClass Bit set.
  const uint8_t CORE_IBREAKA0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_IBREAKA1_RegClass Register Class...
  const MCPhysReg CORE_IBREAKA1_RegClass[] = {
    Xtensa::XTS_CORE_IBREAKA1, 
  };

  // CORE_IBREAKA1_RegClass Bit set.
  const uint8_t CORE_IBREAKA1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_ICOUNT_RegClass Register Class...
  const MCPhysReg CORE_ICOUNT_RegClass[] = {
    Xtensa::XTS_CORE_ICOUNT, 
  };

  // CORE_ICOUNT_RegClass Bit set.
  const uint8_t CORE_ICOUNT_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_INSTPGSZID4_RegClass Register Class...
  const MCPhysReg CORE_INSTPGSZID4_RegClass[] = {
    Xtensa::XTS_CORE_INSTPGSZID4, 
  };

  // CORE_INSTPGSZID4_RegClass Bit set.
  const uint8_t CORE_INSTPGSZID4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_INSTPGSZID5_RegClass Register Class...
  const MCPhysReg CORE_INSTPGSZID5_RegClass[] = {
    Xtensa::XTS_CORE_INSTPGSZID5, 
  };

  // CORE_INSTPGSZID5_RegClass Bit set.
  const uint8_t CORE_INSTPGSZID5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_INSTPGSZID6_RegClass Register Class...
  const MCPhysReg CORE_INSTPGSZID6_RegClass[] = {
    Xtensa::XTS_CORE_INSTPGSZID6, 
  };

  // CORE_INSTPGSZID6_RegClass Bit set.
  const uint8_t CORE_INSTPGSZID6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // CORE_LBEG_RegClass Register Class...
  const MCPhysReg CORE_LBEG_RegClass[] = {
    Xtensa::XTS_CORE_LBEG, 
  };

  // CORE_LBEG_RegClass Bit set.
  const uint8_t CORE_LBEG_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_LCOUNT_RegClass Register Class...
  const MCPhysReg CORE_LCOUNT_RegClass[] = {
    Xtensa::XTS_CORE_LCOUNT, 
  };

  // CORE_LCOUNT_RegClass Bit set.
  const uint8_t CORE_LCOUNT_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_LEND_RegClass Register Class...
  const MCPhysReg CORE_LEND_RegClass[] = {
    Xtensa::XTS_CORE_LEND, 
  };

  // CORE_LEND_RegClass Bit set.
  const uint8_t CORE_LEND_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_LITBADDR_RegClass Register Class...
  const MCPhysReg CORE_LITBADDR_RegClass[] = {
    Xtensa::XTS_CORE_LITBADDR, 
  };

  // CORE_LITBADDR_RegClass Bit set.
  const uint8_t CORE_LITBADDR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_LITBEN_RegClass Register Class...
  const MCPhysReg CORE_LITBEN_RegClass[] = {
    Xtensa::XTS_CORE_LITBEN, 
  };

  // CORE_LITBEN_RegClass Bit set.
  const uint8_t CORE_LITBEN_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_MEPC_RegClass Register Class...
  const MCPhysReg CORE_MEPC_RegClass[] = {
    Xtensa::XTS_CORE_MEPC, 
  };

  // CORE_MEPC_RegClass Bit set.
  const uint8_t CORE_MEPC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_MESAVE_RegClass Register Class...
  const MCPhysReg CORE_MESAVE_RegClass[] = {
    Xtensa::XTS_CORE_MESAVE, 
  };

  // CORE_MESAVE_RegClass Bit set.
  const uint8_t CORE_MESAVE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_MEVADDR_RegClass Register Class...
  const MCPhysReg CORE_MEVADDR_RegClass[] = {
    Xtensa::XTS_CORE_MEVADDR, 
  };

  // CORE_MEVADDR_RegClass Bit set.
  const uint8_t CORE_MEVADDR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_MISC0_RegClass Register Class...
  const MCPhysReg CORE_MISC0_RegClass[] = {
    Xtensa::XTS_CORE_MISC0, 
  };

  // CORE_MISC0_RegClass Bit set.
  const uint8_t CORE_MISC0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_MISC1_RegClass Register Class...
  const MCPhysReg CORE_MISC1_RegClass[] = {
    Xtensa::XTS_CORE_MISC1, 
  };

  // CORE_MISC1_RegClass Bit set.
  const uint8_t CORE_MISC1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_MISC2_RegClass Register Class...
  const MCPhysReg CORE_MISC2_RegClass[] = {
    Xtensa::XTS_CORE_MISC2, 
  };

  // CORE_MISC2_RegClass Bit set.
  const uint8_t CORE_MISC2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_MISC3_RegClass Register Class...
  const MCPhysReg CORE_MISC3_RegClass[] = {
    Xtensa::XTS_CORE_MISC3, 
  };

  // CORE_MISC3_RegClass Bit set.
  const uint8_t CORE_MISC3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // CORE_MPULOCK_RegClass Register Class...
  const MCPhysReg CORE_MPULOCK_RegClass[] = {
    Xtensa::XTS_CORE_MPULOCK, 
  };

  // CORE_MPULOCK_RegClass Bit set.
  const uint8_t CORE_MPULOCK_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_OPMODEECCFENCE_RegClass Register Class...
  const MCPhysReg CORE_OPMODEECCFENCE_RegClass[] = {
    Xtensa::XTS_CORE_OPMODEECCFENCE, 
  };

  // CORE_OPMODEECCFENCE_RegClass Bit set.
  const uint8_t CORE_OPMODEECCFENCE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_PC_RegClass Register Class...
  const MCPhysReg CORE_PC_RegClass[] = {
    Xtensa::XTS_CORE_PC, 
  };

  // CORE_PC_RegClass Bit set.
  const uint8_t CORE_PC_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // CORE_PSNSM_RegClass Register Class...
  const MCPhysReg CORE_PSNSM_RegClass[] = {
    Xtensa::XTS_CORE_PSNSM, 
  };

  // CORE_PSNSM_RegClass Bit set.
  const uint8_t CORE_PSNSM_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_PSPNSM_RegClass Register Class...
  const MCPhysReg CORE_PSPNSM_RegClass[] = {
    Xtensa::XTS_CORE_PSPNSM, 
  };

  // CORE_PSPNSM_RegClass Bit set.
  const uint8_t CORE_PSPNSM_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // CORE_PTBASE_RegClass Register Class...
  const MCPhysReg CORE_PTBASE_RegClass[] = {
    Xtensa::XTS_CORE_PTBASE, 
  };

  // CORE_PTBASE_RegClass Bit set.
  const uint8_t CORE_PTBASE_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // CORE_SCOMPARE1_RegClass Register Class...
  const MCPhysReg CORE_SCOMPARE1_RegClass[] = {
    Xtensa::XTS_CORE_SCOMPARE1, 
  };

  // CORE_SCOMPARE1_RegClass Bit set.
  const uint8_t CORE_SCOMPARE1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // CORE_THREADPTR_RegClass Register Class...
  const MCPhysReg CORE_THREADPTR_RegClass[] = {
    Xtensa::XTS_CORE_THREADPTR, 
  };

  // CORE_THREADPTR_RegClass Bit set.
  const uint8_t CORE_THREADPTR_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_VADDR0_RegClass Register Class...
  const MCPhysReg CORE_VADDR0_RegClass[] = {
    Xtensa::XTS_CORE_VADDR0, 
  };

  // CORE_VADDR0_RegClass Bit set.
  const uint8_t CORE_VADDR0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // CORE_VADDR1_RegClass Register Class...
  const MCPhysReg CORE_VADDR1_RegClass[] = {
    Xtensa::XTS_CORE_VADDR1, 
  };

  // CORE_VADDR1_RegClass Bit set.
  const uint8_t CORE_VADDR1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_VADDRSTATUS_RegClass Register Class...
  const MCPhysReg CORE_VADDRSTATUS_RegClass[] = {
    Xtensa::XTS_CORE_VADDRSTATUS, 
  };

  // CORE_VADDRSTATUS_RegClass Bit set.
  const uint8_t CORE_VADDRSTATUS_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // DRAM0CFG_RegClass Register Class...
  const MCPhysReg DRAM0CFG_RegClass[] = {
    Xtensa::XTS_DRAM0CFG, 
  };

  // DRAM0CFG_RegClass Bit set.
  const uint8_t DRAM0CFG_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // DRAM1CFG_RegClass Register Class...
  const MCPhysReg DRAM1CFG_RegClass[] = {
    Xtensa::XTS_DRAM1CFG, 
  };

  // DRAM1CFG_RegClass Bit set.
  const uint8_t DRAM1CFG_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // CORE_ACC_RegClass Register Class...
  const MCPhysReg CORE_ACC_RegClass[] = {
    Xtensa::XTS_CORE_ACC, 
  };

  // CORE_ACC_RegClass Bit set.
  const uint8_t CORE_ACC_RegClassBits[] = {
    0x00, 0x00, 0x02, 
  };

  // IVP_FS0_RegClass Register Class...
  const MCPhysReg IVP_FS0_RegClass[] = {
    Xtensa::XTS_IVP_FS0, 
  };

  // IVP_FS0_RegClass Bit set.
  const uint8_t IVP_FS0_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 
  };

  // IVP_FS1_RegClass Register Class...
  const MCPhysReg IVP_FS1_RegClass[] = {
    Xtensa::XTS_IVP_FS1, 
  };

  // IVP_FS1_RegClass Bit set.
  const uint8_t IVP_FS1_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 
  };

  // IVP_FS2_RegClass Register Class...
  const MCPhysReg IVP_FS2_RegClass[] = {
    Xtensa::XTS_IVP_FS2, 
  };

  // IVP_FS2_RegClass Bit set.
  const uint8_t IVP_FS2_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 
  };

  // IVP_FS3_RegClass Register Class...
  const MCPhysReg IVP_FS3_RegClass[] = {
    Xtensa::XTS_IVP_FS3, 
  };

  // IVP_FS3_RegClass Bit set.
  const uint8_t IVP_FS3_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 
  };

  // IVP_FS4_RegClass Register Class...
  const MCPhysReg IVP_FS4_RegClass[] = {
    Xtensa::XTS_IVP_FS4, 
  };

  // IVP_FS4_RegClass Bit set.
  const uint8_t IVP_FS4_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 
  };

  // IVP_FS5_RegClass Register Class...
  const MCPhysReg IVP_FS5_RegClass[] = {
    Xtensa::XTS_IVP_FS5, 
  };

  // IVP_FS5_RegClass Bit set.
  const uint8_t IVP_FS5_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 
  };

  // IVP_FS6_RegClass Register Class...
  const MCPhysReg IVP_FS6_RegClass[] = {
    Xtensa::XTS_IVP_FS6, 
  };

  // IVP_FS6_RegClass Bit set.
  const uint8_t IVP_FS6_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 
  };

  // IVP_FS7_RegClass Register Class...
  const MCPhysReg IVP_FS7_RegClass[] = {
    Xtensa::XTS_IVP_FS7, 
  };

  // IVP_FS7_RegClass Bit set.
  const uint8_t IVP_FS7_RegClassBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 
  };

  // XTRF_B32_PR Register Class...
  const MCPhysReg XTRF_B32_PR[] = {
    Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15, 
  };

  // XTRF_B32_PR Bit set.
  const uint8_t XTRF_B32_PRBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xfe, 0xff, 0x01, 
  };

  // XTRF_CIRCB Register Class...
  const MCPhysReg XTRF_CIRCB[] = {
    Xtensa::c_0, Xtensa::c_1, Xtensa::c_2, Xtensa::c_3, 
  };

  // XTRF_CIRCB Bit set.
  const uint8_t XTRF_CIRCBBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x1e, 
  };

  // XTRF_VBOOL Register Class...
  const MCPhysReg XTRF_VBOOL[] = {
    Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15, 
  };

  // XTRF_VBOOL Bit set.
  const uint8_t XTRF_VBOOLBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0xff, 0x1f, 
  };

  // XTRF_VEC Register Class...
  const MCPhysReg XTRF_VEC[] = {
    Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31, 
  };

  // XTRF_VEC Bit set.
  const uint8_t XTRF_VECBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0xff, 0xff, 0xff, 0x1f, 
  };

  // XTRF_GVR Register Class...
  const MCPhysReg XTRF_GVR[] = {
    Xtensa::gr_0, Xtensa::gr_1, Xtensa::gr_2, Xtensa::gr_3, Xtensa::gr_4, Xtensa::gr_5, Xtensa::gr_6, Xtensa::gr_7, 
  };

  // XTRF_GVR Bit set.
  const uint8_t XTRF_GVRBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0x1f, 
  };

  // XTRF_VALIGN Register Class...
  const MCPhysReg XTRF_VALIGN[] = {
    Xtensa::u_0, Xtensa::u_1, Xtensa::u_2, Xtensa::u_3, 
  };

  // XTRF_VALIGN Bit set.
  const uint8_t XTRF_VALIGNBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x1e, 
  };

  // XTRF_WVEC Register Class...
  const MCPhysReg XTRF_WVEC[] = {
    Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7, 
  };

  // XTRF_WVEC Bit set.
  const uint8_t XTRF_WVECBits[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0x1f, 
  };

} // end anonymous namespace


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char XtensaRegClassStrings[] = {
  /* 0 */ "XTRF_VEC32\0"
  /* 11 */ "XTRF_BR2\0"
  /* 20 */ "XTRF_BR4\0"
  /* 29 */ "XTRF_VEC16\0"
  /* 40 */ "XTRF_BR16\0"
  /* 50 */ "XTRF_BR8\0"
  /* 59 */ "XTRF_CIRCB\0"
  /* 70 */ "XTRF_WVEC\0"
  /* 80 */ "XTRF_VEC\0"
  /* 89 */ "XTRF_VBOOL\0"
  /* 100 */ "XTRF_VALIGN\0"
  /* 112 */ "AR\0"
  /* 115 */ "XTRF_BR\0"
  /* 123 */ "MR\0"
  /* 126 */ "XTRF_B32_PR\0"
  /* 138 */ "XTRF_GVR\0"
  /* 147 */ "NX_CORE_STATES\0"
  /* 162 */ "CORE_DBREAKA0_RegClass\0"
  /* 185 */ "CORE_IBREAKA0_RegClass\0"
  /* 208 */ "CORE_DBREAKC0_RegClass\0"
  /* 231 */ "CORE_MISC0_RegClass\0"
  /* 251 */ "CORE_CCOMPARE0_RegClass\0"
  /* 275 */ "CORE_DBREAKC_SG0_RegClass\0"
  /* 301 */ "CORE_VADDR0_RegClass\0"
  /* 322 */ "IVP_FS0_RegClass\0"
  /* 339 */ "CORE_DBREAKA1_RegClass\0"
  /* 362 */ "CORE_IBREAKA1_RegClass\0"
  /* 385 */ "CORE_DBREAKC1_RegClass\0"
  /* 408 */ "CORE_EPC1_RegClass\0"
  /* 427 */ "CORE_MISC1_RegClass\0"
  /* 447 */ "CORE_ASID1_RegClass\0"
  /* 467 */ "CORE_CCOMPARE1_RegClass\0"
  /* 491 */ "CORE_SCOMPARE1_RegClass\0"
  /* 515 */ "CORE_EXCSAVE1_RegClass\0"
  /* 538 */ "CORE_DBREAKC_SG1_RegClass\0"
  /* 564 */ "CORE_VADDR1_RegClass\0"
  /* 585 */ "IVP_FS1_RegClass\0"
  /* 602 */ "CORE_EPC2_RegClass\0"
  /* 621 */ "CORE_MISC2_RegClass\0"
  /* 641 */ "CORE_ASID2_RegClass\0"
  /* 661 */ "CORE_CCOMPARE2_RegClass\0"
  /* 685 */ "CORE_EXCSAVE2_RegClass\0"
  /* 708 */ "IVP_FS2_RegClass\0"
  /* 725 */ "CORE_EPS2_RegClass\0"
  /* 744 */ "CORE_EPC3_RegClass\0"
  /* 763 */ "CORE_MISC3_RegClass\0"
  /* 783 */ "CORE_ASID3_RegClass\0"
  /* 803 */ "CORE_EXCSAVE3_RegClass\0"
  /* 826 */ "IVP_FS3_RegClass\0"
  /* 843 */ "CORE_EPS3_RegClass\0"
  /* 862 */ "CORE_EPC4_RegClass\0"
  /* 881 */ "CORE_DATAPGSZID4_RegClass\0"
  /* 907 */ "CORE_INSTPGSZID4_RegClass\0"
  /* 933 */ "CORE_EXCSAVE4_RegClass\0"
  /* 956 */ "IVP_FS4_RegClass\0"
  /* 973 */ "CORE_EPS4_RegClass\0"
  /* 992 */ "CORE_EPC5_RegClass\0"
  /* 1011 */ "CORE_DATAPGSZID5_RegClass\0"
  /* 1037 */ "CORE_INSTPGSZID5_RegClass\0"
  /* 1063 */ "CORE_EXCSAVE5_RegClass\0"
  /* 1086 */ "IVP_FS5_RegClass\0"
  /* 1103 */ "CORE_EPS5_RegClass\0"
  /* 1122 */ "CORE_EPC6_RegClass\0"
  /* 1141 */ "CORE_DATAPGSZID6_RegClass\0"
  /* 1167 */ "CORE_INSTPGSZID6_RegClass\0"
  /* 1193 */ "CORE_EXCSAVE6_RegClass\0"
  /* 1216 */ "IVP_FS6_RegClass\0"
  /* 1233 */ "CORE_EPS6_RegClass\0"
  /* 1252 */ "CORE_EPC7_RegClass\0"
  /* 1271 */ "CORE_EXCSAVE7_RegClass\0"
  /* 1294 */ "IVP_FS7_RegClass\0"
  /* 1311 */ "CORE_EPS7_RegClass\0"
  /* 1330 */ "CORE_GSMEA_RegClass\0"
  /* 1350 */ "CORE_MESRERRENAB_RegClass\0"
  /* 1376 */ "CORE_MPUENB_RegClass\0"
  /* 1397 */ "CORE_PSOWB_RegClass\0"
  /* 1417 */ "CORE_ACC_RegClass\0"
  /* 1435 */ "CORE_PSCALLINC_RegClass\0"
  /* 1459 */ "CORE_XTSYNC_RegClass\0"
  /* 1480 */ "CORE_DEPC_RegClass\0"
  /* 1499 */ "CORE_MEPC_RegClass\0"
  /* 1518 */ "CORE_PC_RegClass\0"
  /* 1535 */ "CORE_MESRDATAEXC_RegClass\0"
  /* 1561 */ "CORE_MESRINSTEXC_RegClass\0"
  /* 1587 */ "CORE_LEND_RegClass\0"
  /* 1606 */ "CORE_MESRDLCE_RegClass\0"
  /* 1629 */ "CORE_MESRILCE_RegClass\0"
  /* 1652 */ "CORE_OPMODEECCFENCE_RegClass\0"
  /* 1681 */ "CORE_MESRRCE_RegClass\0"
  /* 1703 */ "CORE_INOCDMODE_RegClass\0"
  /* 1727 */ "ROUNDMODE_RegClass\0"
  /* 1746 */ "CORE_IBREAKENABLE_RegClass\0"
  /* 1773 */ "CORE_CSRPCTLENABLE_RegClass\0"
  /* 1801 */ "CORE_CPENABLE_RegClass\0"
  /* 1824 */ "CORE_INTENABLE_RegClass\0"
  /* 1848 */ "STICKYENABLE_RegClass\0"
  /* 1870 */ "CORE_MESRDME_RegClass\0"
  /* 1892 */ "CORE_MESRMEME_RegClass\0"
  /* 1915 */ "CORE_PSWOE_RegClass\0"
  /* 1935 */ "CORE_MESRACCTYPE_RegClass\0"
  /* 1961 */ "CORE_MESRMEMTYPE_RegClass\0"
  /* 1987 */ "CORE_MESRERRTYPE_RegClass\0"
  /* 2013 */ "CORE_VECBASE_RegClass\0"
  /* 2035 */ "CORE_PTBASE_RegClass\0"
  /* 2056 */ "CORE_WINDOWBASE_RegClass\0"
  /* 2081 */ "CORE_EXCCAUSE_RegClass\0"
  /* 2104 */ "CORE_DEBUGCAUSE_RegClass\0"
  /* 2129 */ "CORE_MESAVE_RegClass\0"
  /* 2150 */ "CORE_LBEG_RegClass\0"
  /* 2169 */ "DRAM0CFG_RegClass\0"
  /* 2187 */ "DRAM1CFG_RegClass\0"
  /* 2205 */ "CORE_PSRING_RegClass\0"
  /* 2226 */ "CORE_VECBASELOCK_RegClass\0"
  /* 2252 */ "CORE_ERI_RAW_INTERLOCK_RegClass\0"
  /* 2284 */ "CORE_MPULOCK_RegClass\0"
  /* 2306 */ "CORE_PSINTLEVEL_RegClass\0"
  /* 2331 */ "CORE_ICOUNTLEVEL_RegClass\0"
  /* 2357 */ "PREFCTL_RegClass\0"
  /* 2374 */ "CORE_MEMCTL_RegClass\0"
  /* 2395 */ "CORE_ATOMCTL_RegClass\0"
  /* 2417 */ "CORE_CSRPCTL_RegClass\0"
  /* 2439 */ "CORE_PSEXCM_RegClass\0"
  /* 2460 */ "CORE_PSPNSM_RegClass\0"
  /* 2481 */ "CORE_PSNSM_RegClass\0"
  /* 2501 */ "CORE_DBNUM_RegClass\0"
  /* 2521 */ "CORE_PSUM_RegClass\0"
  /* 2540 */ "CORE_LITBEN_RegClass\0"
  /* 2561 */ "CORE_CSRPCTLSYNCRAR_RegClass\0"
  /* 2590 */ "CORE_SAR_RegClass\0"
  /* 2608 */ "CORE_MECR_RegClass\0"
  /* 2627 */ "CORE_LITBADDR_RegClass\0"
  /* 2650 */ "CORE_EXCVADDR_RegClass\0"
  /* 2673 */ "CORE_MEVADDR_RegClass\0"
  /* 2695 */ "CORE_DDR_RegClass\0"
  /* 2713 */ "CORE_GSERR_RegClass\0"
  /* 2733 */ "CORE_THREADPTR_RegClass\0"
  /* 2757 */ "CORE_MPUNUMENTRIES_RegClass\0"
  /* 2785 */ "CORE_GSMES_RegClass\0"
  /* 2805 */ "STICKYFLAGS_RegClass\0"
  /* 2826 */ "CORE_CACHEADRDIS_RegClass\0"
  /* 2852 */ "CORE_MEPS_RegClass\0"
  /* 2871 */ "CORE_ERACCESS_RegClass\0"
  /* 2894 */ "CORE_VADDRSTATUS_RegClass\0"
  /* 2920 */ "CORE_CSRPCTLHALT_RegClass\0"
  /* 2946 */ "CORE_CCOUNT_RegClass\0"
  /* 2967 */ "CORE_ICOUNT_RegClass\0"
  /* 2988 */ "CORE_LCOUNT_RegClass\0"
  /* 3009 */ "CORE_INTERRUPT_RegClass\0"
  /* 3033 */ "CORE_WINDOWSTART_RegClass\0"
  /* 3059 */ "CORE_CSRPCTLTEST_RegClass\0"
  /* 3085 */ "CORE_MESRERRTEST_RegClass\0"
  /* 3111 */ "CORE_CSRPCTLSYNCRAW_RegClass\0"
  /* 3140 */ "CORE_CSRPCTLSYNCWAW_RegClass\0"
  /* 3169 */ "CORE_MESRWAY_RegClass\0"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterClass XtensaMCRegisterClasses[] = {
  { XTRF_BR, XTRF_BRBits, 115, 16, sizeof(XTRF_BRBits), Xtensa::XTRF_BRRegClassID, 8, 1, 2, true },
  { XTRF_BR2, XTRF_BR2Bits, 11, 8, sizeof(XTRF_BR2Bits), Xtensa::XTRF_BR2RegClassID, 8, 1, 2, true },
  { XTRF_BR4, XTRF_BR4Bits, 20, 4, sizeof(XTRF_BR4Bits), Xtensa::XTRF_BR4RegClassID, 8, 1, 2, true },
  { XTRF_BR8, XTRF_BR8Bits, 50, 2, sizeof(XTRF_BR8Bits), Xtensa::XTRF_BR8RegClassID, 8, 1, 2, true },
  { XTRF_VEC16, XTRF_VEC16Bits, 29, 32, sizeof(XTRF_VEC16Bits), Xtensa::XTRF_VEC16RegClassID, 16, 1, 1, true },
  { XTRF_BR16, XTRF_BR16Bits, 40, 1, sizeof(XTRF_BR16Bits), Xtensa::XTRF_BR16RegClassID, 16, 1, 2, true },
  { CORE_ERI_RAW_INTERLOCK_RegClass, CORE_ERI_RAW_INTERLOCK_RegClassBits, 2252, 1, sizeof(CORE_ERI_RAW_INTERLOCK_RegClassBits), Xtensa::CORE_ERI_RAW_INTERLOCK_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INOCDMODE_RegClass, CORE_INOCDMODE_RegClassBits, 1703, 1, sizeof(CORE_INOCDMODE_RegClassBits), Xtensa::CORE_INOCDMODE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRDATAEXC_RegClass, CORE_MESRDATAEXC_RegClassBits, 1535, 1, sizeof(CORE_MESRDATAEXC_RegClassBits), Xtensa::CORE_MESRDATAEXC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRDLCE_RegClass, CORE_MESRDLCE_RegClassBits, 1606, 1, sizeof(CORE_MESRDLCE_RegClassBits), Xtensa::CORE_MESRDLCE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRDME_RegClass, CORE_MESRDME_RegClassBits, 1870, 1, sizeof(CORE_MESRDME_RegClassBits), Xtensa::CORE_MESRDME_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRERRENAB_RegClass, CORE_MESRERRENAB_RegClassBits, 1350, 1, sizeof(CORE_MESRERRENAB_RegClassBits), Xtensa::CORE_MESRERRENAB_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRERRTEST_RegClass, CORE_MESRERRTEST_RegClassBits, 3085, 1, sizeof(CORE_MESRERRTEST_RegClassBits), Xtensa::CORE_MESRERRTEST_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRILCE_RegClass, CORE_MESRILCE_RegClassBits, 1629, 1, sizeof(CORE_MESRILCE_RegClassBits), Xtensa::CORE_MESRILCE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRINSTEXC_RegClass, CORE_MESRINSTEXC_RegClassBits, 1561, 1, sizeof(CORE_MESRINSTEXC_RegClassBits), Xtensa::CORE_MESRINSTEXC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRMEME_RegClass, CORE_MESRMEME_RegClassBits, 1892, 1, sizeof(CORE_MESRMEME_RegClassBits), Xtensa::CORE_MESRMEME_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRRCE_RegClass, CORE_MESRRCE_RegClassBits, 1681, 1, sizeof(CORE_MESRRCE_RegClassBits), Xtensa::CORE_MESRRCE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSEXCM_RegClass, CORE_PSEXCM_RegClassBits, 2439, 1, sizeof(CORE_PSEXCM_RegClassBits), Xtensa::CORE_PSEXCM_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSUM_RegClass, CORE_PSUM_RegClassBits, 2521, 1, sizeof(CORE_PSUM_RegClassBits), Xtensa::CORE_PSUM_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSWOE_RegClass, CORE_PSWOE_RegClassBits, 1915, 1, sizeof(CORE_PSWOE_RegClassBits), Xtensa::CORE_PSWOE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_XTSYNC_RegClass, CORE_XTSYNC_RegClassBits, 1459, 1, sizeof(CORE_XTSYNC_RegClassBits), Xtensa::CORE_XTSYNC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKC_SG0_RegClass, CORE_DBREAKC_SG0_RegClassBits, 275, 1, sizeof(CORE_DBREAKC_SG0_RegClassBits), Xtensa::CORE_DBREAKC_SG0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKC_SG1_RegClass, CORE_DBREAKC_SG1_RegClassBits, 538, 1, sizeof(CORE_DBREAKC_SG1_RegClassBits), Xtensa::CORE_DBREAKC_SG1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_IBREAKENABLE_RegClass, CORE_IBREAKENABLE_RegClassBits, 1746, 1, sizeof(CORE_IBREAKENABLE_RegClassBits), Xtensa::CORE_IBREAKENABLE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRACCTYPE_RegClass, CORE_MESRACCTYPE_RegClassBits, 1935, 1, sizeof(CORE_MESRACCTYPE_RegClassBits), Xtensa::CORE_MESRACCTYPE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRERRTYPE_RegClass, CORE_MESRERRTYPE_RegClassBits, 1987, 1, sizeof(CORE_MESRERRTYPE_RegClassBits), Xtensa::CORE_MESRERRTYPE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRWAY_RegClass, CORE_MESRWAY_RegClassBits, 3169, 1, sizeof(CORE_MESRWAY_RegClassBits), Xtensa::CORE_MESRWAY_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSCALLINC_RegClass, CORE_PSCALLINC_RegClassBits, 1435, 1, sizeof(CORE_PSCALLINC_RegClassBits), Xtensa::CORE_PSCALLINC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSRING_RegClass, CORE_PSRING_RegClassBits, 2205, 1, sizeof(CORE_PSRING_RegClassBits), Xtensa::CORE_PSRING_RegClassRegClassID, 32, 1, 1, false },
  { ROUNDMODE_RegClass, ROUNDMODE_RegClassBits, 1727, 1, sizeof(ROUNDMODE_RegClassBits), Xtensa::ROUNDMODE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CPENABLE_RegClass, CORE_CPENABLE_RegClassBits, 1801, 1, sizeof(CORE_CPENABLE_RegClassBits), Xtensa::CORE_CPENABLE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBNUM_RegClass, CORE_DBNUM_RegClassBits, 2501, 1, sizeof(CORE_DBNUM_RegClassBits), Xtensa::CORE_DBNUM_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ICOUNTLEVEL_RegClass, CORE_ICOUNTLEVEL_RegClassBits, 2331, 1, sizeof(CORE_ICOUNTLEVEL_RegClassBits), Xtensa::CORE_ICOUNTLEVEL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESRMEMTYPE_RegClass, CORE_MESRMEMTYPE_RegClassBits, 1961, 1, sizeof(CORE_MESRMEMTYPE_RegClassBits), Xtensa::CORE_MESRMEMTYPE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSINTLEVEL_RegClass, CORE_PSINTLEVEL_RegClassBits, 2306, 1, sizeof(CORE_PSINTLEVEL_RegClassBits), Xtensa::CORE_PSINTLEVEL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSOWB_RegClass, CORE_PSOWB_RegClassBits, 1397, 1, sizeof(CORE_PSOWB_RegClassBits), Xtensa::CORE_PSOWB_RegClassRegClassID, 32, 1, 1, false },
  { CORE_WINDOWBASE_RegClass, CORE_WINDOWBASE_RegClassBits, 2056, 1, sizeof(CORE_WINDOWBASE_RegClassBits), Xtensa::CORE_WINDOWBASE_RegClassRegClassID, 32, 1, 1, false },
  { STICKYENABLE_RegClass, STICKYENABLE_RegClassBits, 1848, 1, sizeof(STICKYENABLE_RegClassBits), Xtensa::STICKYENABLE_RegClassRegClassID, 32, 1, 1, false },
  { STICKYFLAGS_RegClass, STICKYFLAGS_RegClassBits, 2805, 1, sizeof(STICKYFLAGS_RegClassBits), Xtensa::STICKYFLAGS_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DEBUGCAUSE_RegClass, CORE_DEBUGCAUSE_RegClassBits, 2104, 1, sizeof(CORE_DEBUGCAUSE_RegClassBits), Xtensa::CORE_DEBUGCAUSE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCCAUSE_RegClass, CORE_EXCCAUSE_RegClassBits, 2081, 1, sizeof(CORE_EXCCAUSE_RegClassBits), Xtensa::CORE_EXCCAUSE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MPUNUMENTRIES_RegClass, CORE_MPUNUMENTRIES_RegClassBits, 2757, 1, sizeof(CORE_MPUNUMENTRIES_RegClassBits), Xtensa::CORE_MPUNUMENTRIES_RegClassRegClassID, 32, 1, 1, false },
  { CORE_SAR_RegClass, CORE_SAR_RegClassBits, 2590, 1, sizeof(CORE_SAR_RegClassBits), Xtensa::CORE_SAR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MECR_RegClass, CORE_MECR_RegClassBits, 2608, 1, sizeof(CORE_MECR_RegClassBits), Xtensa::CORE_MECR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CACHEADRDIS_RegClass, CORE_CACHEADRDIS_RegClassBits, 2826, 1, sizeof(CORE_CACHEADRDIS_RegClassBits), Xtensa::CORE_CACHEADRDIS_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKC0_RegClass, CORE_DBREAKC0_RegClassBits, 208, 1, sizeof(CORE_DBREAKC0_RegClassBits), Xtensa::CORE_DBREAKC0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKC1_RegClass, CORE_DBREAKC1_RegClassBits, 385, 1, sizeof(CORE_DBREAKC1_RegClassBits), Xtensa::CORE_DBREAKC1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS5_RegClass, CORE_EPS5_RegClassBits, 1103, 1, sizeof(CORE_EPS5_RegClassBits), Xtensa::CORE_EPS5_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS6_RegClass, CORE_EPS6_RegClassBits, 1233, 1, sizeof(CORE_EPS6_RegClassBits), Xtensa::CORE_EPS6_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS7_RegClass, CORE_EPS7_RegClassBits, 1311, 1, sizeof(CORE_EPS7_RegClassBits), Xtensa::CORE_EPS7_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ATOMCTL_RegClass, CORE_ATOMCTL_RegClassBits, 2395, 1, sizeof(CORE_ATOMCTL_RegClassBits), Xtensa::CORE_ATOMCTL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INTERRUPT_RegClass, CORE_INTERRUPT_RegClassBits, 3009, 1, sizeof(CORE_INTERRUPT_RegClassBits), Xtensa::CORE_INTERRUPT_RegClassRegClassID, 32, 1, 1, false },
  { PREFCTL_RegClass, PREFCTL_RegClassBits, 2357, 1, sizeof(PREFCTL_RegClassBits), Xtensa::PREFCTL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS2_RegClass, CORE_EPS2_RegClassBits, 725, 1, sizeof(CORE_EPS2_RegClassBits), Xtensa::CORE_EPS2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS3_RegClass, CORE_EPS3_RegClassBits, 843, 1, sizeof(CORE_EPS3_RegClassBits), Xtensa::CORE_EPS3_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPS4_RegClass, CORE_EPS4_RegClassBits, 973, 1, sizeof(CORE_EPS4_RegClassBits), Xtensa::CORE_EPS4_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MEPS_RegClass, CORE_MEPS_RegClassBits, 2852, 1, sizeof(CORE_MEPS_RegClassBits), Xtensa::CORE_MEPS_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ERACCESS_RegClass, CORE_ERACCESS_RegClassBits, 2871, 1, sizeof(CORE_ERACCESS_RegClassBits), Xtensa::CORE_ERACCESS_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MPUENB_RegClass, CORE_MPUENB_RegClassBits, 1376, 1, sizeof(CORE_MPUENB_RegClassBits), Xtensa::CORE_MPUENB_RegClassRegClassID, 32, 1, 1, false },
  { CORE_WINDOWSTART_RegClass, CORE_WINDOWSTART_RegClassBits, 3033, 1, sizeof(CORE_WINDOWSTART_RegClassBits), Xtensa::CORE_WINDOWSTART_RegClassRegClassID, 32, 1, 1, false },
  { CORE_VECBASELOCK_RegClass, CORE_VECBASELOCK_RegClassBits, 2226, 1, sizeof(CORE_VECBASELOCK_RegClassBits), Xtensa::CORE_VECBASELOCK_RegClassRegClassID, 32, 1, 1, false },
  { CORE_VECBASE_RegClass, CORE_VECBASE_RegClassBits, 2013, 1, sizeof(CORE_VECBASE_RegClassBits), Xtensa::CORE_VECBASE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MEMCTL_RegClass, CORE_MEMCTL_RegClassBits, 2374, 1, sizeof(CORE_MEMCTL_RegClassBits), Xtensa::CORE_MEMCTL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INTENABLE_RegClass, CORE_INTENABLE_RegClassBits, 1824, 1, sizeof(CORE_INTENABLE_RegClassBits), Xtensa::CORE_INTENABLE_RegClassRegClassID, 32, 1, 1, false },
  { NX_CORE_STATES, NX_CORE_STATESBits, 147, 35, sizeof(NX_CORE_STATESBits), Xtensa::NX_CORE_STATESRegClassID, 32, 1, 1, false },
  { XTRF_VEC32, XTRF_VEC32Bits, 0, 32, sizeof(XTRF_VEC32Bits), Xtensa::XTRF_VEC32RegClassID, 32, 1, 1, true },
  { AR, ARBits, 112, 16, sizeof(ARBits), Xtensa::ARRegClassID, 32, 1, 1, true },
  { MR, MRBits, 123, 4, sizeof(MRBits), Xtensa::MRRegClassID, 32, 1, 1, false },
  { CORE_ASID1_RegClass, CORE_ASID1_RegClassBits, 447, 1, sizeof(CORE_ASID1_RegClassBits), Xtensa::CORE_ASID1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ASID2_RegClass, CORE_ASID2_RegClassBits, 641, 1, sizeof(CORE_ASID2_RegClassBits), Xtensa::CORE_ASID2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ASID3_RegClass, CORE_ASID3_RegClassBits, 783, 1, sizeof(CORE_ASID3_RegClassBits), Xtensa::CORE_ASID3_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CCOMPARE0_RegClass, CORE_CCOMPARE0_RegClassBits, 251, 1, sizeof(CORE_CCOMPARE0_RegClassBits), Xtensa::CORE_CCOMPARE0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CCOMPARE1_RegClass, CORE_CCOMPARE1_RegClassBits, 467, 1, sizeof(CORE_CCOMPARE1_RegClassBits), Xtensa::CORE_CCOMPARE1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CCOMPARE2_RegClass, CORE_CCOMPARE2_RegClassBits, 661, 1, sizeof(CORE_CCOMPARE2_RegClassBits), Xtensa::CORE_CCOMPARE2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CCOUNT_RegClass, CORE_CCOUNT_RegClassBits, 2946, 1, sizeof(CORE_CCOUNT_RegClassBits), Xtensa::CORE_CCOUNT_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLENABLE_RegClass, CORE_CSRPCTLENABLE_RegClassBits, 1773, 1, sizeof(CORE_CSRPCTLENABLE_RegClassBits), Xtensa::CORE_CSRPCTLENABLE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLHALT_RegClass, CORE_CSRPCTLHALT_RegClassBits, 2920, 1, sizeof(CORE_CSRPCTLHALT_RegClassBits), Xtensa::CORE_CSRPCTLHALT_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLSYNCRAR_RegClass, CORE_CSRPCTLSYNCRAR_RegClassBits, 2561, 1, sizeof(CORE_CSRPCTLSYNCRAR_RegClassBits), Xtensa::CORE_CSRPCTLSYNCRAR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLSYNCRAW_RegClass, CORE_CSRPCTLSYNCRAW_RegClassBits, 3111, 1, sizeof(CORE_CSRPCTLSYNCRAW_RegClassBits), Xtensa::CORE_CSRPCTLSYNCRAW_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLSYNCWAW_RegClass, CORE_CSRPCTLSYNCWAW_RegClassBits, 3140, 1, sizeof(CORE_CSRPCTLSYNCWAW_RegClassBits), Xtensa::CORE_CSRPCTLSYNCWAW_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTLTEST_RegClass, CORE_CSRPCTLTEST_RegClassBits, 3059, 1, sizeof(CORE_CSRPCTLTEST_RegClassBits), Xtensa::CORE_CSRPCTLTEST_RegClassRegClassID, 32, 1, 1, false },
  { CORE_CSRPCTL_RegClass, CORE_CSRPCTL_RegClassBits, 2417, 1, sizeof(CORE_CSRPCTL_RegClassBits), Xtensa::CORE_CSRPCTL_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DATAPGSZID4_RegClass, CORE_DATAPGSZID4_RegClassBits, 881, 1, sizeof(CORE_DATAPGSZID4_RegClassBits), Xtensa::CORE_DATAPGSZID4_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DATAPGSZID5_RegClass, CORE_DATAPGSZID5_RegClassBits, 1011, 1, sizeof(CORE_DATAPGSZID5_RegClassBits), Xtensa::CORE_DATAPGSZID5_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DATAPGSZID6_RegClass, CORE_DATAPGSZID6_RegClassBits, 1141, 1, sizeof(CORE_DATAPGSZID6_RegClassBits), Xtensa::CORE_DATAPGSZID6_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKA0_RegClass, CORE_DBREAKA0_RegClassBits, 162, 1, sizeof(CORE_DBREAKA0_RegClassBits), Xtensa::CORE_DBREAKA0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DBREAKA1_RegClass, CORE_DBREAKA1_RegClassBits, 339, 1, sizeof(CORE_DBREAKA1_RegClassBits), Xtensa::CORE_DBREAKA1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DDR_RegClass, CORE_DDR_RegClassBits, 2695, 1, sizeof(CORE_DDR_RegClassBits), Xtensa::CORE_DDR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_DEPC_RegClass, CORE_DEPC_RegClassBits, 1480, 1, sizeof(CORE_DEPC_RegClassBits), Xtensa::CORE_DEPC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC1_RegClass, CORE_EPC1_RegClassBits, 408, 1, sizeof(CORE_EPC1_RegClassBits), Xtensa::CORE_EPC1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC2_RegClass, CORE_EPC2_RegClassBits, 602, 1, sizeof(CORE_EPC2_RegClassBits), Xtensa::CORE_EPC2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC3_RegClass, CORE_EPC3_RegClassBits, 744, 1, sizeof(CORE_EPC3_RegClassBits), Xtensa::CORE_EPC3_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC4_RegClass, CORE_EPC4_RegClassBits, 862, 1, sizeof(CORE_EPC4_RegClassBits), Xtensa::CORE_EPC4_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC5_RegClass, CORE_EPC5_RegClassBits, 992, 1, sizeof(CORE_EPC5_RegClassBits), Xtensa::CORE_EPC5_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC6_RegClass, CORE_EPC6_RegClassBits, 1122, 1, sizeof(CORE_EPC6_RegClassBits), Xtensa::CORE_EPC6_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EPC7_RegClass, CORE_EPC7_RegClassBits, 1252, 1, sizeof(CORE_EPC7_RegClassBits), Xtensa::CORE_EPC7_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE1_RegClass, CORE_EXCSAVE1_RegClassBits, 515, 1, sizeof(CORE_EXCSAVE1_RegClassBits), Xtensa::CORE_EXCSAVE1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE2_RegClass, CORE_EXCSAVE2_RegClassBits, 685, 1, sizeof(CORE_EXCSAVE2_RegClassBits), Xtensa::CORE_EXCSAVE2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE3_RegClass, CORE_EXCSAVE3_RegClassBits, 803, 1, sizeof(CORE_EXCSAVE3_RegClassBits), Xtensa::CORE_EXCSAVE3_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE4_RegClass, CORE_EXCSAVE4_RegClassBits, 933, 1, sizeof(CORE_EXCSAVE4_RegClassBits), Xtensa::CORE_EXCSAVE4_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE5_RegClass, CORE_EXCSAVE5_RegClassBits, 1063, 1, sizeof(CORE_EXCSAVE5_RegClassBits), Xtensa::CORE_EXCSAVE5_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE6_RegClass, CORE_EXCSAVE6_RegClassBits, 1193, 1, sizeof(CORE_EXCSAVE6_RegClassBits), Xtensa::CORE_EXCSAVE6_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCSAVE7_RegClass, CORE_EXCSAVE7_RegClassBits, 1271, 1, sizeof(CORE_EXCSAVE7_RegClassBits), Xtensa::CORE_EXCSAVE7_RegClassRegClassID, 32, 1, 1, false },
  { CORE_EXCVADDR_RegClass, CORE_EXCVADDR_RegClassBits, 2650, 1, sizeof(CORE_EXCVADDR_RegClassBits), Xtensa::CORE_EXCVADDR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_GSERR_RegClass, CORE_GSERR_RegClassBits, 2713, 1, sizeof(CORE_GSERR_RegClassBits), Xtensa::CORE_GSERR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_GSMEA_RegClass, CORE_GSMEA_RegClassBits, 1330, 1, sizeof(CORE_GSMEA_RegClassBits), Xtensa::CORE_GSMEA_RegClassRegClassID, 32, 1, 1, false },
  { CORE_GSMES_RegClass, CORE_GSMES_RegClassBits, 2785, 1, sizeof(CORE_GSMES_RegClassBits), Xtensa::CORE_GSMES_RegClassRegClassID, 32, 1, 1, false },
  { CORE_IBREAKA0_RegClass, CORE_IBREAKA0_RegClassBits, 185, 1, sizeof(CORE_IBREAKA0_RegClassBits), Xtensa::CORE_IBREAKA0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_IBREAKA1_RegClass, CORE_IBREAKA1_RegClassBits, 362, 1, sizeof(CORE_IBREAKA1_RegClassBits), Xtensa::CORE_IBREAKA1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ICOUNT_RegClass, CORE_ICOUNT_RegClassBits, 2967, 1, sizeof(CORE_ICOUNT_RegClassBits), Xtensa::CORE_ICOUNT_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INSTPGSZID4_RegClass, CORE_INSTPGSZID4_RegClassBits, 907, 1, sizeof(CORE_INSTPGSZID4_RegClassBits), Xtensa::CORE_INSTPGSZID4_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INSTPGSZID5_RegClass, CORE_INSTPGSZID5_RegClassBits, 1037, 1, sizeof(CORE_INSTPGSZID5_RegClassBits), Xtensa::CORE_INSTPGSZID5_RegClassRegClassID, 32, 1, 1, false },
  { CORE_INSTPGSZID6_RegClass, CORE_INSTPGSZID6_RegClassBits, 1167, 1, sizeof(CORE_INSTPGSZID6_RegClassBits), Xtensa::CORE_INSTPGSZID6_RegClassRegClassID, 32, 1, 1, false },
  { CORE_LBEG_RegClass, CORE_LBEG_RegClassBits, 2150, 1, sizeof(CORE_LBEG_RegClassBits), Xtensa::CORE_LBEG_RegClassRegClassID, 32, 1, 1, false },
  { CORE_LCOUNT_RegClass, CORE_LCOUNT_RegClassBits, 2988, 1, sizeof(CORE_LCOUNT_RegClassBits), Xtensa::CORE_LCOUNT_RegClassRegClassID, 32, 1, 1, false },
  { CORE_LEND_RegClass, CORE_LEND_RegClassBits, 1587, 1, sizeof(CORE_LEND_RegClassBits), Xtensa::CORE_LEND_RegClassRegClassID, 32, 1, 1, false },
  { CORE_LITBADDR_RegClass, CORE_LITBADDR_RegClassBits, 2627, 1, sizeof(CORE_LITBADDR_RegClassBits), Xtensa::CORE_LITBADDR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_LITBEN_RegClass, CORE_LITBEN_RegClassBits, 2540, 1, sizeof(CORE_LITBEN_RegClassBits), Xtensa::CORE_LITBEN_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MEPC_RegClass, CORE_MEPC_RegClassBits, 1499, 1, sizeof(CORE_MEPC_RegClassBits), Xtensa::CORE_MEPC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MESAVE_RegClass, CORE_MESAVE_RegClassBits, 2129, 1, sizeof(CORE_MESAVE_RegClassBits), Xtensa::CORE_MESAVE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MEVADDR_RegClass, CORE_MEVADDR_RegClassBits, 2673, 1, sizeof(CORE_MEVADDR_RegClassBits), Xtensa::CORE_MEVADDR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MISC0_RegClass, CORE_MISC0_RegClassBits, 231, 1, sizeof(CORE_MISC0_RegClassBits), Xtensa::CORE_MISC0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MISC1_RegClass, CORE_MISC1_RegClassBits, 427, 1, sizeof(CORE_MISC1_RegClassBits), Xtensa::CORE_MISC1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MISC2_RegClass, CORE_MISC2_RegClassBits, 621, 1, sizeof(CORE_MISC2_RegClassBits), Xtensa::CORE_MISC2_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MISC3_RegClass, CORE_MISC3_RegClassBits, 763, 1, sizeof(CORE_MISC3_RegClassBits), Xtensa::CORE_MISC3_RegClassRegClassID, 32, 1, 1, false },
  { CORE_MPULOCK_RegClass, CORE_MPULOCK_RegClassBits, 2284, 1, sizeof(CORE_MPULOCK_RegClassBits), Xtensa::CORE_MPULOCK_RegClassRegClassID, 32, 1, 1, false },
  { CORE_OPMODEECCFENCE_RegClass, CORE_OPMODEECCFENCE_RegClassBits, 1652, 1, sizeof(CORE_OPMODEECCFENCE_RegClassBits), Xtensa::CORE_OPMODEECCFENCE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PC_RegClass, CORE_PC_RegClassBits, 1518, 1, sizeof(CORE_PC_RegClassBits), Xtensa::CORE_PC_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSNSM_RegClass, CORE_PSNSM_RegClassBits, 2481, 1, sizeof(CORE_PSNSM_RegClassBits), Xtensa::CORE_PSNSM_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PSPNSM_RegClass, CORE_PSPNSM_RegClassBits, 2460, 1, sizeof(CORE_PSPNSM_RegClassBits), Xtensa::CORE_PSPNSM_RegClassRegClassID, 32, 1, 1, false },
  { CORE_PTBASE_RegClass, CORE_PTBASE_RegClassBits, 2035, 1, sizeof(CORE_PTBASE_RegClassBits), Xtensa::CORE_PTBASE_RegClassRegClassID, 32, 1, 1, false },
  { CORE_SCOMPARE1_RegClass, CORE_SCOMPARE1_RegClassBits, 491, 1, sizeof(CORE_SCOMPARE1_RegClassBits), Xtensa::CORE_SCOMPARE1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_THREADPTR_RegClass, CORE_THREADPTR_RegClassBits, 2733, 1, sizeof(CORE_THREADPTR_RegClassBits), Xtensa::CORE_THREADPTR_RegClassRegClassID, 32, 1, 1, false },
  { CORE_VADDR0_RegClass, CORE_VADDR0_RegClassBits, 301, 1, sizeof(CORE_VADDR0_RegClassBits), Xtensa::CORE_VADDR0_RegClassRegClassID, 32, 1, 1, false },
  { CORE_VADDR1_RegClass, CORE_VADDR1_RegClassBits, 564, 1, sizeof(CORE_VADDR1_RegClassBits), Xtensa::CORE_VADDR1_RegClassRegClassID, 32, 1, 1, false },
  { CORE_VADDRSTATUS_RegClass, CORE_VADDRSTATUS_RegClassBits, 2894, 1, sizeof(CORE_VADDRSTATUS_RegClassBits), Xtensa::CORE_VADDRSTATUS_RegClassRegClassID, 32, 1, 1, false },
  { DRAM0CFG_RegClass, DRAM0CFG_RegClassBits, 2169, 1, sizeof(DRAM0CFG_RegClassBits), Xtensa::DRAM0CFG_RegClassRegClassID, 32, 1, 1, false },
  { DRAM1CFG_RegClass, DRAM1CFG_RegClassBits, 2187, 1, sizeof(DRAM1CFG_RegClassBits), Xtensa::DRAM1CFG_RegClassRegClassID, 32, 1, 1, false },
  { CORE_ACC_RegClass, CORE_ACC_RegClassBits, 1417, 1, sizeof(CORE_ACC_RegClassBits), Xtensa::CORE_ACC_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS0_RegClass, IVP_FS0_RegClassBits, 322, 1, sizeof(IVP_FS0_RegClassBits), Xtensa::IVP_FS0_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS1_RegClass, IVP_FS1_RegClassBits, 585, 1, sizeof(IVP_FS1_RegClassBits), Xtensa::IVP_FS1_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS2_RegClass, IVP_FS2_RegClassBits, 708, 1, sizeof(IVP_FS2_RegClassBits), Xtensa::IVP_FS2_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS3_RegClass, IVP_FS3_RegClassBits, 826, 1, sizeof(IVP_FS3_RegClassBits), Xtensa::IVP_FS3_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS4_RegClass, IVP_FS4_RegClassBits, 956, 1, sizeof(IVP_FS4_RegClassBits), Xtensa::IVP_FS4_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS5_RegClass, IVP_FS5_RegClassBits, 1086, 1, sizeof(IVP_FS5_RegClassBits), Xtensa::IVP_FS5_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS6_RegClass, IVP_FS6_RegClassBits, 1216, 1, sizeof(IVP_FS6_RegClassBits), Xtensa::IVP_FS6_RegClassRegClassID, 32, 1, 1, false },
  { IVP_FS7_RegClass, IVP_FS7_RegClassBits, 1294, 1, sizeof(IVP_FS7_RegClassBits), Xtensa::IVP_FS7_RegClassRegClassID, 32, 1, 1, false },
  { XTRF_B32_PR, XTRF_B32_PRBits, 126, 16, sizeof(XTRF_B32_PRBits), Xtensa::XTRF_B32_PRRegClassID, 64, 1, 2, true },
  { XTRF_CIRCB, XTRF_CIRCBBits, 59, 4, sizeof(XTRF_CIRCBBits), Xtensa::XTRF_CIRCBRegClassID, 64, 1, 2, true },
  { XTRF_VBOOL, XTRF_VBOOLBits, 89, 16, sizeof(XTRF_VBOOLBits), Xtensa::XTRF_VBOOLRegClassID, 128, 1, 1, true },
  { XTRF_VEC, XTRF_VECBits, 80, 32, sizeof(XTRF_VECBits), Xtensa::XTRF_VECRegClassID, 1024, 1, 1, true },
  { XTRF_GVR, XTRF_GVRBits, 138, 8, sizeof(XTRF_GVRBits), Xtensa::XTRF_GVRRegClassID, 1024, -1, -1, true },
  { XTRF_VALIGN, XTRF_VALIGNBits, 100, 4, sizeof(XTRF_VALIGNBits), Xtensa::XTRF_VALIGNRegClassID, 1024, 1, 1, true },
  { XTRF_WVEC, XTRF_WVECBits, 70, 8, sizeof(XTRF_WVECBits), Xtensa::XTRF_WVECRegClassID, 4096, 1, 2, true },
};

// Xtensa Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair XtensaDwarfFlavour0Dwarf2L[] = {
  { 0U, Xtensa::LR },
  { 1U, Xtensa::SP },
  { 2U, Xtensa::a2 },
  { 3U, Xtensa::a3 },
  { 4U, Xtensa::a4 },
  { 5U, Xtensa::a5 },
  { 6U, Xtensa::a6 },
  { 7U, Xtensa::a7 },
  { 8U, Xtensa::a8 },
  { 9U, Xtensa::a9 },
  { 10U, Xtensa::a10 },
  { 11U, Xtensa::a11 },
  { 12U, Xtensa::a12 },
  { 13U, Xtensa::a13 },
  { 14U, Xtensa::a14 },
  { 15U, Xtensa::a15 },
};
extern const unsigned XtensaDwarfFlavour0Dwarf2LSize = array_lengthof(XtensaDwarfFlavour0Dwarf2L);

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaEHFlavour0Dwarf2L[] = {
  { 0U, Xtensa::LR },
  { 1U, Xtensa::SP },
  { 2U, Xtensa::a2 },
  { 3U, Xtensa::a3 },
  { 4U, Xtensa::a4 },
  { 5U, Xtensa::a5 },
  { 6U, Xtensa::a6 },
  { 7U, Xtensa::a7 },
  { 8U, Xtensa::a8 },
  { 9U, Xtensa::a9 },
  { 10U, Xtensa::a10 },
  { 11U, Xtensa::a11 },
  { 12U, Xtensa::a12 },
  { 13U, Xtensa::a13 },
  { 14U, Xtensa::a14 },
  { 15U, Xtensa::a15 },
};
extern const unsigned XtensaEHFlavour0Dwarf2LSize = array_lengthof(XtensaEHFlavour0Dwarf2L);

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaDwarfFlavour0L2Dwarf[] = {
  { Xtensa::LR, 0U },
  { Xtensa::SP, 1U },
  { Xtensa::a2, 2U },
  { Xtensa::a3, 3U },
  { Xtensa::a4, 4U },
  { Xtensa::a5, 5U },
  { Xtensa::a6, 6U },
  { Xtensa::a7, 7U },
  { Xtensa::a8, 8U },
  { Xtensa::a9, 9U },
  { Xtensa::a10, 10U },
  { Xtensa::a11, 11U },
  { Xtensa::a12, 12U },
  { Xtensa::a13, 13U },
  { Xtensa::a14, 14U },
  { Xtensa::a15, 15U },
};
extern const unsigned XtensaDwarfFlavour0L2DwarfSize = array_lengthof(XtensaDwarfFlavour0L2Dwarf);

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaEHFlavour0L2Dwarf[] = {
  { Xtensa::LR, 0U },
  { Xtensa::SP, 1U },
  { Xtensa::a2, 2U },
  { Xtensa::a3, 3U },
  { Xtensa::a4, 4U },
  { Xtensa::a5, 5U },
  { Xtensa::a6, 6U },
  { Xtensa::a7, 7U },
  { Xtensa::a8, 8U },
  { Xtensa::a9, 9U },
  { Xtensa::a10, 10U },
  { Xtensa::a11, 11U },
  { Xtensa::a12, 12U },
  { Xtensa::a13, 13U },
  { Xtensa::a14, 14U },
  { Xtensa::a15, 15U },
};
extern const unsigned XtensaEHFlavour0L2DwarfSize = array_lengthof(XtensaEHFlavour0L2Dwarf);

extern const uint16_t XtensaRegEncodingTable[] = {
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
};
static inline void InitXtensaMCRegisterInfo(MCRegisterInfo *RI, unsigned RA, unsigned DwarfFlavour = 0, unsigned EHFlavour = 0, unsigned PC = 0) {
  RI->InitMCRegisterInfo(XtensaRegDesc, 376, RA, PC, XtensaMCRegisterClasses, 154, XtensaRegUnitRoots, 296, XtensaRegDiffLists, XtensaLaneMaskLists, XtensaRegStrings, XtensaRegClassStrings, XtensaSubRegIdxLists, 33,
XtensaSubRegIdxRanges, XtensaRegEncodingTable);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    RI->mapDwarfRegsToLLVMRegs(XtensaDwarfFlavour0Dwarf2L, XtensaDwarfFlavour0Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    RI->mapDwarfRegsToLLVMRegs(XtensaEHFlavour0Dwarf2L, XtensaEHFlavour0Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    RI->mapLLVMRegsToDwarfRegs(XtensaDwarfFlavour0L2Dwarf, XtensaDwarfFlavour0L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    RI->mapLLVMRegsToDwarfRegs(XtensaEHFlavour0L2Dwarf, XtensaEHFlavour0L2DwarfSize, true);
    break;
  }
}

} // end namespace llvm

#endif // GET_REGINFO_MC_DESC

/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Register Information Header Fragment                                       *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#ifdef GET_REGINFO_HEADER
#undef GET_REGINFO_HEADER

#include "llvm/CodeGen/TargetRegisterInfo.h"

namespace llvm {

class XtensaFrameLowering;

struct XtensaGenRegisterInfo : public XtensaRegisterInfo {
  explicit XtensaGenRegisterInfo(unsigned RA, unsigned D = 0, unsigned E = 0,
      unsigned PC = 0, unsigned HwMode = 0);
  unsigned composeSubRegIndicesImpl(unsigned, unsigned) const override;
  LaneBitmask composeSubRegIndexLaneMaskImpl(unsigned, LaneBitmask) const override;
  LaneBitmask reverseComposeSubRegIndexLaneMaskImpl(unsigned, LaneBitmask) const override;
  const TargetRegisterClass *getSubClassWithSubReg(const TargetRegisterClass *, unsigned) const override;
  const RegClassWeight &getRegClassWeight(const TargetRegisterClass *RC) const override;
  unsigned getRegUnitWeight(unsigned RegUnit) const override;
  unsigned getNumRegPressureSets() const override;
  const char *getRegPressureSetName(unsigned Idx) const override;
  unsigned getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const override;
  const int *getRegClassPressureSets(const TargetRegisterClass *RC) const override;
  const int *getRegUnitPressureSets(unsigned RegUnit) const override;
  ArrayRef<const char *> getRegMaskNames() const override;
  ArrayRef<const uint32_t *> getRegMasks() const override;
  bool isGeneralPurposeRegister(const MachineFunction &, MCRegister) const override;
  bool isFixedRegister(const MachineFunction &, MCRegister) const override;
  bool isArgumentRegister(const MachineFunction &, MCRegister) const override;
  /// Devirtualized TargetFrameLowering.
  static const XtensaFrameLowering *getFrameLowering(
      const MachineFunction &MF);
};

} // end namespace llvm

#endif // GET_REGINFO_HEADER


#ifdef GET_REGCLASSES
#undef GET_REGCLASSES

namespace llvm {

namespace Xtensa { // Register classes
  extern const TargetRegisterClass XTRF_BRRegClass;
  extern const TargetRegisterClass XTRF_BR2RegClass;
  extern const TargetRegisterClass XTRF_BR4RegClass;
  extern const TargetRegisterClass XTRF_BR8RegClass;
  extern const TargetRegisterClass XTRF_VEC16RegClass;
  extern const TargetRegisterClass XTRF_BR16RegClass;
  extern const TargetRegisterClass CORE_ERI_RAW_INTERLOCK_RegClassRegClass;
  extern const TargetRegisterClass CORE_INOCDMODE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRDATAEXC_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRDLCE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRDME_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRERRENAB_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRERRTEST_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRILCE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRINSTEXC_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRMEME_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRRCE_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSEXCM_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSUM_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSWOE_RegClassRegClass;
  extern const TargetRegisterClass CORE_XTSYNC_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKC_SG0_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKC_SG1_RegClassRegClass;
  extern const TargetRegisterClass CORE_IBREAKENABLE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRACCTYPE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRERRTYPE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRWAY_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSCALLINC_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSRING_RegClassRegClass;
  extern const TargetRegisterClass ROUNDMODE_RegClassRegClass;
  extern const TargetRegisterClass CORE_CPENABLE_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBNUM_RegClassRegClass;
  extern const TargetRegisterClass CORE_ICOUNTLEVEL_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESRMEMTYPE_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSINTLEVEL_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSOWB_RegClassRegClass;
  extern const TargetRegisterClass CORE_WINDOWBASE_RegClassRegClass;
  extern const TargetRegisterClass STICKYENABLE_RegClassRegClass;
  extern const TargetRegisterClass STICKYFLAGS_RegClassRegClass;
  extern const TargetRegisterClass CORE_DEBUGCAUSE_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCCAUSE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MPUNUMENTRIES_RegClassRegClass;
  extern const TargetRegisterClass CORE_SAR_RegClassRegClass;
  extern const TargetRegisterClass CORE_MECR_RegClassRegClass;
  extern const TargetRegisterClass CORE_CACHEADRDIS_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKC0_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKC1_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS5_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS6_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS7_RegClassRegClass;
  extern const TargetRegisterClass CORE_ATOMCTL_RegClassRegClass;
  extern const TargetRegisterClass CORE_INTERRUPT_RegClassRegClass;
  extern const TargetRegisterClass PREFCTL_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS2_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS3_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPS4_RegClassRegClass;
  extern const TargetRegisterClass CORE_MEPS_RegClassRegClass;
  extern const TargetRegisterClass CORE_ERACCESS_RegClassRegClass;
  extern const TargetRegisterClass CORE_MPUENB_RegClassRegClass;
  extern const TargetRegisterClass CORE_WINDOWSTART_RegClassRegClass;
  extern const TargetRegisterClass CORE_VECBASELOCK_RegClassRegClass;
  extern const TargetRegisterClass CORE_VECBASE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MEMCTL_RegClassRegClass;
  extern const TargetRegisterClass CORE_INTENABLE_RegClassRegClass;
  extern const TargetRegisterClass NX_CORE_STATESRegClass;
  extern const TargetRegisterClass XTRF_VEC32RegClass;
  extern const TargetRegisterClass ARRegClass;
  extern const TargetRegisterClass MRRegClass;
  extern const TargetRegisterClass CORE_ASID1_RegClassRegClass;
  extern const TargetRegisterClass CORE_ASID2_RegClassRegClass;
  extern const TargetRegisterClass CORE_ASID3_RegClassRegClass;
  extern const TargetRegisterClass CORE_CCOMPARE0_RegClassRegClass;
  extern const TargetRegisterClass CORE_CCOMPARE1_RegClassRegClass;
  extern const TargetRegisterClass CORE_CCOMPARE2_RegClassRegClass;
  extern const TargetRegisterClass CORE_CCOUNT_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLENABLE_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLHALT_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLSYNCRAR_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLSYNCRAW_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLSYNCWAW_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTLTEST_RegClassRegClass;
  extern const TargetRegisterClass CORE_CSRPCTL_RegClassRegClass;
  extern const TargetRegisterClass CORE_DATAPGSZID4_RegClassRegClass;
  extern const TargetRegisterClass CORE_DATAPGSZID5_RegClassRegClass;
  extern const TargetRegisterClass CORE_DATAPGSZID6_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKA0_RegClassRegClass;
  extern const TargetRegisterClass CORE_DBREAKA1_RegClassRegClass;
  extern const TargetRegisterClass CORE_DDR_RegClassRegClass;
  extern const TargetRegisterClass CORE_DEPC_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC1_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC2_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC3_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC4_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC5_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC6_RegClassRegClass;
  extern const TargetRegisterClass CORE_EPC7_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE1_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE2_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE3_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE4_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE5_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE6_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCSAVE7_RegClassRegClass;
  extern const TargetRegisterClass CORE_EXCVADDR_RegClassRegClass;
  extern const TargetRegisterClass CORE_GSERR_RegClassRegClass;
  extern const TargetRegisterClass CORE_GSMEA_RegClassRegClass;
  extern const TargetRegisterClass CORE_GSMES_RegClassRegClass;
  extern const TargetRegisterClass CORE_IBREAKA0_RegClassRegClass;
  extern const TargetRegisterClass CORE_IBREAKA1_RegClassRegClass;
  extern const TargetRegisterClass CORE_ICOUNT_RegClassRegClass;
  extern const TargetRegisterClass CORE_INSTPGSZID4_RegClassRegClass;
  extern const TargetRegisterClass CORE_INSTPGSZID5_RegClassRegClass;
  extern const TargetRegisterClass CORE_INSTPGSZID6_RegClassRegClass;
  extern const TargetRegisterClass CORE_LBEG_RegClassRegClass;
  extern const TargetRegisterClass CORE_LCOUNT_RegClassRegClass;
  extern const TargetRegisterClass CORE_LEND_RegClassRegClass;
  extern const TargetRegisterClass CORE_LITBADDR_RegClassRegClass;
  extern const TargetRegisterClass CORE_LITBEN_RegClassRegClass;
  extern const TargetRegisterClass CORE_MEPC_RegClassRegClass;
  extern const TargetRegisterClass CORE_MESAVE_RegClassRegClass;
  extern const TargetRegisterClass CORE_MEVADDR_RegClassRegClass;
  extern const TargetRegisterClass CORE_MISC0_RegClassRegClass;
  extern const TargetRegisterClass CORE_MISC1_RegClassRegClass;
  extern const TargetRegisterClass CORE_MISC2_RegClassRegClass;
  extern const TargetRegisterClass CORE_MISC3_RegClassRegClass;
  extern const TargetRegisterClass CORE_MPULOCK_RegClassRegClass;
  extern const TargetRegisterClass CORE_OPMODEECCFENCE_RegClassRegClass;
  extern const TargetRegisterClass CORE_PC_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSNSM_RegClassRegClass;
  extern const TargetRegisterClass CORE_PSPNSM_RegClassRegClass;
  extern const TargetRegisterClass CORE_PTBASE_RegClassRegClass;
  extern const TargetRegisterClass CORE_SCOMPARE1_RegClassRegClass;
  extern const TargetRegisterClass CORE_THREADPTR_RegClassRegClass;
  extern const TargetRegisterClass CORE_VADDR0_RegClassRegClass;
  extern const TargetRegisterClass CORE_VADDR1_RegClassRegClass;
  extern const TargetRegisterClass CORE_VADDRSTATUS_RegClassRegClass;
  extern const TargetRegisterClass DRAM0CFG_RegClassRegClass;
  extern const TargetRegisterClass DRAM1CFG_RegClassRegClass;
  extern const TargetRegisterClass CORE_ACC_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS0_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS1_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS2_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS3_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS4_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS5_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS6_RegClassRegClass;
  extern const TargetRegisterClass IVP_FS7_RegClassRegClass;
  extern const TargetRegisterClass XTRF_B32_PRRegClass;
  extern const TargetRegisterClass XTRF_CIRCBRegClass;
  extern const TargetRegisterClass XTRF_VBOOLRegClass;
  extern const TargetRegisterClass XTRF_VECRegClass;
  extern const TargetRegisterClass XTRF_GVRRegClass;
  extern const TargetRegisterClass XTRF_VALIGNRegClass;
  extern const TargetRegisterClass XTRF_WVECRegClass;
} // end namespace Xtensa

} // end namespace llvm

#endif // GET_REGCLASSES

/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#ifdef GET_REGINFO_TARGET_DESC
#undef GET_REGINFO_TARGET_DESC

namespace llvm {

extern const MCRegisterClass XtensaMCRegisterClasses[];

static const MVT::SimpleValueType VTLists[] = {
  /* 0 */ MVT::i32, MVT::Other,
  /* 2 */ MVT::f16, MVT::Other,
  /* 4 */ MVT::f32, MVT::Other,
  /* 6 */ vboolN, vbool2N, vboolN_2, vbool1, vboolN_4, MVT::v64i1, MVT::v128i1, MVT::v32i1, MVT::v1i1, MVT::v16i1, MVT::Other,
  /* 17 */ xb_c32v, xb_vecN_4xc32v, xb_vec2Nx8, xb_vec2Nx8U, xb_vecN_2x16, xb_vecN_2x16U, xb_int16, xb_int16U, xb_vecNx16, xb_vecNx16U, xb_int256, xb_vecN_16x256, xb_int512, xb_vecN_32x512, xb_int128, xb_vecN_8x128, xb_vecN_2xf32, xb_vecN_2xf16, xb_vecNxf16, xtcomplexfloat, xb_vecN_4xcf32, xb_cf16, xb_vecN_2xcf16, xb_int8, xb_int8U, xb_vecNx8, xb_vecNx8U, xb_int32v, xb_int32Uv, xb_vecN_2x32v, xb_vecN_2x32Uv, xb_int64, xb_vecN_4x64, xb_bf16, xb_vecNxbf16, MVT::v128i8, MVT::v1i16, MVT::v64i16, MVT::v32f32, MVT::v32f16, MVT::v64f16, MVT::v1i8, MVT::v1i32, MVT::v32i32, MVT::v16i64, MVT::Other,
  /* 63 */ xb_vecN_2x64w, xb_int32w, xb_vec2Nx16w, xb_vec2Nx16Uw, xb_vec2Nx32w, xb_vecN_2x64Uw, xb_vecN_2x128w, xb_int128w, xb_vecNxq1_30, xb_vecNxq9_30, xb_q1_30, xb_q9_30, xb_vecNx32, xb_vecNx32U, xb_vecNx64w, xb_int64w, MVT::v32i64, MVT::Other,
  /* 81 */ xtbool, MVT::Other,
  /* 83 */ xtbool2, MVT::Other,
  /* 85 */ xtbool4, MVT::Other,
  /* 87 */ xtbool8, MVT::Other,
  /* 89 */ xtbool16, MVT::Other,
  /* 91 */ XTCT_valign, MVT::Other,
  /* 93 */ XTCT_circb, MVT::Other,
  /* 95 */ xb_int32pr, xb_int64pr, MVT::Other,
  /* 98 */ xb_gsr, MVT::Other,
};

static const char *SubRegIndexNameTable[] = { "BR2_subreg0", "BR2_subreg1", "BR4_subreg0", "BR4_subreg1", "BR8_subreg0", "BR8_subreg1", "BR16_subreg0", "BR16_subreg1", "vec32_subreg", "vec_subreg", "BR4_subreg1_then_BR2_subreg0", "BR4_subreg1_then_BR2_subreg1", "BR8_subreg1_then_BR2_subreg0", "BR8_subreg1_then_BR2_subreg1", "BR8_subreg1_then_BR4_subreg0", "BR8_subreg1_then_BR4_subreg1", "BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0", "BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1", "BR16_subreg1_then_BR2_subreg0", "BR16_subreg1_then_BR2_subreg1", "BR16_subreg1_then_BR4_subreg0", "BR16_subreg1_then_BR4_subreg1", "BR16_subreg1_then_BR8_subreg0", "BR16_subreg1_then_BR8_subreg1", "BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0", "BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1", "BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0", "BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1", "BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0", "BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1", "BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0", "BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1", "" };


static const LaneBitmask SubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000001), // BR2_subreg0
  LaneBitmask(0x0000000000000002), // BR2_subreg1
  LaneBitmask(0x0000000000000003), // BR4_subreg0
  LaneBitmask(0x0000000000000018), // BR4_subreg1
  LaneBitmask(0x000000000000001B), // BR8_subreg0
  LaneBitmask(0x00000000000001E0), // BR8_subreg1
  LaneBitmask(0x00000000000001FB), // BR16_subreg0
  LaneBitmask(0x000000000001FE00), // BR16_subreg1
  LaneBitmask(0x0000000000000004), // vec32_subreg
  LaneBitmask(0x0000000000000004), // vec_subreg
  LaneBitmask(0x0000000000000008), // BR4_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000000010), // BR4_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000000020), // BR8_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000000040), // BR8_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000000060), // BR8_subreg1_then_BR4_subreg0
  LaneBitmask(0x0000000000000180), // BR8_subreg1_then_BR4_subreg1
  LaneBitmask(0x0000000000000080), // BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000000100), // BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000000200), // BR16_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000000400), // BR16_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000000600), // BR16_subreg1_then_BR4_subreg0
  LaneBitmask(0x0000000000001800), // BR16_subreg1_then_BR4_subreg1
  LaneBitmask(0x0000000000001E00), // BR16_subreg1_then_BR8_subreg0
  LaneBitmask(0x000000000001E000), // BR16_subreg1_then_BR8_subreg1
  LaneBitmask(0x0000000000000800), // BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000001000), // BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000002000), // BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000004000), // BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
  LaneBitmask(0x0000000000006000), // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
  LaneBitmask(0x0000000000018000), // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
  LaneBitmask(0x0000000000008000), // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  LaneBitmask(0x0000000000010000), // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
 };



static const TargetRegisterInfo::RegClassInfo RegClassInfos[] = {
  // Mode = 0 (Default)
  { 8, 8, 8, VTLists+81 },    // XTRF_BR
  { 8, 8, 8, VTLists+83 },    // XTRF_BR2
  { 8, 8, 8, VTLists+85 },    // XTRF_BR4
  { 8, 8, 8, VTLists+87 },    // XTRF_BR8
  { 16, 16, 16, VTLists+2 },    // XTRF_VEC16
  { 16, 16, 16, VTLists+89 },    // XTRF_BR16
  { 32, 32, 1, VTLists+0 },    // CORE_ERI_RAW_INTERLOCK_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_INOCDMODE_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRDATAEXC_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRDLCE_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRDME_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRERRENAB_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRERRTEST_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRILCE_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRINSTEXC_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRMEME_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_MESRRCE_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_PSEXCM_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_PSUM_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_PSWOE_RegClass
  { 32, 32, 1, VTLists+0 },    // CORE_XTSYNC_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_DBREAKC_SG0_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_DBREAKC_SG1_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_IBREAKENABLE_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_MESRACCTYPE_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_MESRERRTYPE_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_MESRWAY_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_PSCALLINC_RegClass
  { 32, 32, 2, VTLists+0 },    // CORE_PSRING_RegClass
  { 32, 32, 2, VTLists+0 },    // ROUNDMODE_RegClass
  { 32, 32, 3, VTLists+0 },    // CORE_CPENABLE_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_DBNUM_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_ICOUNTLEVEL_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_MESRMEMTYPE_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_PSINTLEVEL_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_PSOWB_RegClass
  { 32, 32, 4, VTLists+0 },    // CORE_WINDOWBASE_RegClass
  { 32, 32, 5, VTLists+0 },    // STICKYENABLE_RegClass
  { 32, 32, 5, VTLists+0 },    // STICKYFLAGS_RegClass
  { 32, 32, 6, VTLists+0 },    // CORE_DEBUGCAUSE_RegClass
  { 32, 32, 6, VTLists+0 },    // CORE_EXCCAUSE_RegClass
  { 32, 32, 6, VTLists+0 },    // CORE_MPUNUMENTRIES_RegClass
  { 32, 32, 6, VTLists+0 },    // CORE_SAR_RegClass
  { 32, 32, 7, VTLists+0 },    // CORE_MECR_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_CACHEADRDIS_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_DBREAKC0_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_DBREAKC1_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_EPS5_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_EPS6_RegClass
  { 32, 32, 8, VTLists+0 },    // CORE_EPS7_RegClass
  { 32, 32, 9, VTLists+0 },    // CORE_ATOMCTL_RegClass
  { 32, 32, 10, VTLists+0 },    // CORE_INTERRUPT_RegClass
  { 32, 32, 10, VTLists+0 },    // PREFCTL_RegClass
  { 32, 32, 13, VTLists+0 },    // CORE_EPS2_RegClass
  { 32, 32, 13, VTLists+0 },    // CORE_EPS3_RegClass
  { 32, 32, 15, VTLists+0 },    // CORE_EPS4_RegClass
  { 32, 32, 15, VTLists+0 },    // CORE_MEPS_RegClass
  { 32, 32, 16, VTLists+0 },    // CORE_ERACCESS_RegClass
  { 32, 32, 16, VTLists+0 },    // CORE_MPUENB_RegClass
  { 32, 32, 16, VTLists+0 },    // CORE_WINDOWSTART_RegClass
  { 32, 32, 22, VTLists+0 },    // CORE_VECBASELOCK_RegClass
  { 32, 32, 22, VTLists+0 },    // CORE_VECBASE_RegClass
  { 32, 32, 24, VTLists+0 },    // CORE_MEMCTL_RegClass
  { 32, 32, 25, VTLists+0 },    // CORE_INTENABLE_RegClass
  { 32, 32, 32, VTLists+0 },    // NX_CORE_STATES
  { 32, 32, 32, VTLists+4 },    // XTRF_VEC32
  { 32, 32, 32, VTLists+0 },    // AR
  { 32, 32, 32, VTLists+0 },    // MR
  { 32, 32, 32, VTLists+0 },    // CORE_ASID1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_ASID2_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_ASID3_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CCOMPARE0_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CCOMPARE1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CCOMPARE2_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CCOUNT_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLENABLE_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLHALT_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLSYNCRAR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLSYNCRAW_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLSYNCWAW_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTLTEST_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_CSRPCTL_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DATAPGSZID4_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DATAPGSZID5_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DATAPGSZID6_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DBREAKA0_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DBREAKA1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DDR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_DEPC_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC2_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC3_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC4_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC5_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC6_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EPC7_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE2_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE3_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE4_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE5_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE6_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCSAVE7_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_EXCVADDR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_GSERR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_GSMEA_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_GSMES_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_IBREAKA0_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_IBREAKA1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_ICOUNT_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_INSTPGSZID4_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_INSTPGSZID5_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_INSTPGSZID6_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_LBEG_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_LCOUNT_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_LEND_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_LITBADDR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_LITBEN_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MEPC_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MESAVE_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MEVADDR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MISC0_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MISC1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MISC2_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MISC3_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_MPULOCK_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_OPMODEECCFENCE_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_PC_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_PSNSM_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_PSPNSM_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_PTBASE_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_SCOMPARE1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_THREADPTR_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_VADDR0_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_VADDR1_RegClass
  { 32, 32, 32, VTLists+0 },    // CORE_VADDRSTATUS_RegClass
  { 32, 32, 32, VTLists+0 },    // DRAM0CFG_RegClass
  { 32, 32, 32, VTLists+0 },    // DRAM1CFG_RegClass
  { 32, 32, 40, VTLists+0 },    // CORE_ACC_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS0_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS1_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS2_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS3_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS4_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS5_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS6_RegClass
  { 32, 32, 128, VTLists+0 },    // IVP_FS7_RegClass
  { 64, 64, 64, VTLists+95 },    // XTRF_B32_PR
  { 64, 64, 64, VTLists+93 },    // XTRF_CIRCB
  { 128, 128, 128, VTLists+6 },    // XTRF_VBOOL
  { 1024, 1024, 1024, VTLists+17 },    // XTRF_VEC
  { 1024, 1024, 1024, VTLists+98 },    // XTRF_GVR
  { 1024, 1024, 1024, VTLists+91 },    // XTRF_VALIGN
  { 4096, 4096, 1024, VTLists+63 },    // XTRF_WVEC
};

static const TargetRegisterClass *const NullRegClasses[] = { nullptr };

static const uint32_t XTRF_BRSubClassMask[] = {
  0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x0000002e, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR2_subreg0
  0x0000002e, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR2_subreg1
  0x0000002c, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR4_subreg1_then_BR2_subreg0
  0x0000002c, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR4_subreg1_then_BR2_subreg1
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR2_subreg0
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR2_subreg1
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR2_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR2_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
};

static const uint32_t XTRF_BR2SubClassMask[] = {
  0x00000002, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x0000002c, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR4_subreg0
  0x0000002c, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR4_subreg1
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR4_subreg0
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1_then_BR4_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR4_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR4_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
};

static const uint32_t XTRF_BR4SubClassMask[] = {
  0x00000004, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg0
  0x00000028, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR8_subreg1
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1_then_BR8_subreg1
};

static const uint32_t XTRF_BR8SubClassMask[] = {
  0x00000008, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg0
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // BR16_subreg1
};

static const uint32_t XTRF_VEC16SubClassMask[] = {
  0x00000010, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000002, 0x00000000, 0x00400000, // vec32_subreg
};

static const uint32_t XTRF_BR16SubClassMask[] = {
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ERI_RAW_INTERLOCK_RegClassSubClassMask[] = {
  0x00000040, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_INOCDMODE_RegClassSubClassMask[] = {
  0x00000080, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRDATAEXC_RegClassSubClassMask[] = {
  0x00000100, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRDLCE_RegClassSubClassMask[] = {
  0x00000200, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRDME_RegClassSubClassMask[] = {
  0x00000400, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRERRENAB_RegClassSubClassMask[] = {
  0x00000800, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRERRTEST_RegClassSubClassMask[] = {
  0x00001000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRILCE_RegClassSubClassMask[] = {
  0x00002000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRINSTEXC_RegClassSubClassMask[] = {
  0x00004000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRMEME_RegClassSubClassMask[] = {
  0x00008000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRRCE_RegClassSubClassMask[] = {
  0x00010000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSEXCM_RegClassSubClassMask[] = {
  0x00020000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSUM_RegClassSubClassMask[] = {
  0x00040000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSWOE_RegClassSubClassMask[] = {
  0x00080000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_XTSYNC_RegClassSubClassMask[] = {
  0x00100000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKC_SG0_RegClassSubClassMask[] = {
  0x00200000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKC_SG1_RegClassSubClassMask[] = {
  0x00400000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_IBREAKENABLE_RegClassSubClassMask[] = {
  0x00800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRACCTYPE_RegClassSubClassMask[] = {
  0x01000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRERRTYPE_RegClassSubClassMask[] = {
  0x02000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRWAY_RegClassSubClassMask[] = {
  0x04000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSCALLINC_RegClassSubClassMask[] = {
  0x08000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSRING_RegClassSubClassMask[] = {
  0x10000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t ROUNDMODE_RegClassSubClassMask[] = {
  0x20000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CPENABLE_RegClassSubClassMask[] = {
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBNUM_RegClassSubClassMask[] = {
  0x80000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ICOUNTLEVEL_RegClassSubClassMask[] = {
  0x00000000, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MESRMEMTYPE_RegClassSubClassMask[] = {
  0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSINTLEVEL_RegClassSubClassMask[] = {
  0x00000000, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_PSOWB_RegClassSubClassMask[] = {
  0x00000000, 0x00000008, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_WINDOWBASE_RegClassSubClassMask[] = {
  0x00000000, 0x00000010, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t STICKYENABLE_RegClassSubClassMask[] = {
  0x00000000, 0x00000020, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t STICKYFLAGS_RegClassSubClassMask[] = {
  0x00000000, 0x00000040, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DEBUGCAUSE_RegClassSubClassMask[] = {
  0x00000000, 0x00000080, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EXCCAUSE_RegClassSubClassMask[] = {
  0x00000000, 0x00000100, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MPUNUMENTRIES_RegClassSubClassMask[] = {
  0x00000000, 0x00000200, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_SAR_RegClassSubClassMask[] = {
  0x00000000, 0x00000400, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MECR_RegClassSubClassMask[] = {
  0x00000000, 0x00000800, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CACHEADRDIS_RegClassSubClassMask[] = {
  0x00000000, 0x00001000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKC0_RegClassSubClassMask[] = {
  0x00000000, 0x00002000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKC1_RegClassSubClassMask[] = {
  0x00000000, 0x00004000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS5_RegClassSubClassMask[] = {
  0x00000000, 0x00008000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS6_RegClassSubClassMask[] = {
  0x00000000, 0x00010000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS7_RegClassSubClassMask[] = {
  0x00000000, 0x00020000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ATOMCTL_RegClassSubClassMask[] = {
  0x00000000, 0x00040000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_INTERRUPT_RegClassSubClassMask[] = {
  0x00000000, 0x00080000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t PREFCTL_RegClassSubClassMask[] = {
  0x00000000, 0x00100000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS2_RegClassSubClassMask[] = {
  0x00000000, 0x00200000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS3_RegClassSubClassMask[] = {
  0x00000000, 0x00400000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPS4_RegClassSubClassMask[] = {
  0x00000000, 0x00800000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MEPS_RegClassSubClassMask[] = {
  0x00000000, 0x01000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ERACCESS_RegClassSubClassMask[] = {
  0x00000000, 0x02000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MPUENB_RegClassSubClassMask[] = {
  0x00000000, 0x04000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_WINDOWSTART_RegClassSubClassMask[] = {
  0x00000000, 0x08000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_VECBASELOCK_RegClassSubClassMask[] = {
  0x00000000, 0x10000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_VECBASE_RegClassSubClassMask[] = {
  0x00000000, 0x20000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_MEMCTL_RegClassSubClassMask[] = {
  0x00000000, 0x40000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_INTENABLE_RegClassSubClassMask[] = {
  0x00000000, 0x80000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t NX_CORE_STATESSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000001, 0x00000000, 0x00000000, 
};

static const uint32_t XTRF_VEC32SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00400000, // vec_subreg
};

static const uint32_t ARSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000004, 0x00000000, 0x00000000, 
};

static const uint32_t MRSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000008, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ASID1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000010, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ASID2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000020, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_ASID3_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000040, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CCOMPARE0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000080, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CCOMPARE1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000100, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CCOMPARE2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000200, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CCOUNT_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000400, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLENABLE_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000800, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLHALT_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00001000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLSYNCRAR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00002000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLSYNCRAW_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00004000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLSYNCWAW_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00008000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTLTEST_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00010000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_CSRPCTL_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00020000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DATAPGSZID4_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00040000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DATAPGSZID5_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00080000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DATAPGSZID6_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00100000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKA0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00200000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DBREAKA1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00400000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DDR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00800000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_DEPC_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x01000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x02000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x04000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC3_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x08000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC4_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x10000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC5_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x20000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC6_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x40000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EPC7_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x80000000, 0x00000000, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000001, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE3_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000004, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE4_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000008, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE5_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000010, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE6_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000020, 0x00000000, 
};

static const uint32_t CORE_EXCSAVE7_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000040, 0x00000000, 
};

static const uint32_t CORE_EXCVADDR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000080, 0x00000000, 
};

static const uint32_t CORE_GSERR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000100, 0x00000000, 
};

static const uint32_t CORE_GSMEA_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000200, 0x00000000, 
};

static const uint32_t CORE_GSMES_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000400, 0x00000000, 
};

static const uint32_t CORE_IBREAKA0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000800, 0x00000000, 
};

static const uint32_t CORE_IBREAKA1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00001000, 0x00000000, 
};

static const uint32_t CORE_ICOUNT_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00002000, 0x00000000, 
};

static const uint32_t CORE_INSTPGSZID4_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00004000, 0x00000000, 
};

static const uint32_t CORE_INSTPGSZID5_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00008000, 0x00000000, 
};

static const uint32_t CORE_INSTPGSZID6_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00010000, 0x00000000, 
};

static const uint32_t CORE_LBEG_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00020000, 0x00000000, 
};

static const uint32_t CORE_LCOUNT_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00040000, 0x00000000, 
};

static const uint32_t CORE_LEND_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 
};

static const uint32_t CORE_LITBADDR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00100000, 0x00000000, 
};

static const uint32_t CORE_LITBEN_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00200000, 0x00000000, 
};

static const uint32_t CORE_MEPC_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00400000, 0x00000000, 
};

static const uint32_t CORE_MESAVE_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00800000, 0x00000000, 
};

static const uint32_t CORE_MEVADDR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01000000, 0x00000000, 
};

static const uint32_t CORE_MISC0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x02000000, 0x00000000, 
};

static const uint32_t CORE_MISC1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x04000000, 0x00000000, 
};

static const uint32_t CORE_MISC2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x08000000, 0x00000000, 
};

static const uint32_t CORE_MISC3_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x10000000, 0x00000000, 
};

static const uint32_t CORE_MPULOCK_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x20000000, 0x00000000, 
};

static const uint32_t CORE_OPMODEECCFENCE_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x40000000, 0x00000000, 
};

static const uint32_t CORE_PC_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x80000000, 0x00000000, 
};

static const uint32_t CORE_PSNSM_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000001, 
};

static const uint32_t CORE_PSPNSM_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000002, 
};

static const uint32_t CORE_PTBASE_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000004, 
};

static const uint32_t CORE_SCOMPARE1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000008, 
};

static const uint32_t CORE_THREADPTR_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000010, 
};

static const uint32_t CORE_VADDR0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000020, 
};

static const uint32_t CORE_VADDR1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000040, 
};

static const uint32_t CORE_VADDRSTATUS_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000080, 
};

static const uint32_t DRAM0CFG_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000100, 
};

static const uint32_t DRAM1CFG_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000200, 
};

static const uint32_t CORE_ACC_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000400, 
};

static const uint32_t IVP_FS0_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000800, 
};

static const uint32_t IVP_FS1_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00001000, 
};

static const uint32_t IVP_FS2_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00002000, 
};

static const uint32_t IVP_FS3_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00004000, 
};

static const uint32_t IVP_FS4_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00008000, 
};

static const uint32_t IVP_FS5_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00010000, 
};

static const uint32_t IVP_FS6_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00020000, 
};

static const uint32_t IVP_FS7_RegClassSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00040000, 
};

static const uint32_t XTRF_B32_PRSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00080000, 
};

static const uint32_t XTRF_CIRCBSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00100000, 
};

static const uint32_t XTRF_VBOOLSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00200000, 
};

static const uint32_t XTRF_VECSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00400000, 
};

static const uint32_t XTRF_GVRSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00800000, 
};

static const uint32_t XTRF_VALIGNSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x01000000, 
};

static const uint32_t XTRF_WVECSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x02000000, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 7, 8, 0,
  /* 3 */ 9, 0,
  /* 5 */ 10, 0,
  /* 7 */ 5, 6, 23, 24, 0,
  /* 12 */ 3, 4, 15, 16, 21, 22, 29, 30, 0,
  /* 21 */ 1, 2, 11, 12, 13, 14, 17, 18, 19, 20, 25, 26, 27, 28, 31, 32, 0,
};


namespace Xtensa {   // Register class instances
  extern const TargetRegisterClass XTRF_BRRegClass = {
    &XtensaMCRegisterClasses[XTRF_BRRegClassID],
    XTRF_BRSubClassMask,
    SuperRegIdxSeqs + 21,
    LaneBitmask(0x0000000000000001),
    1,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_BR2RegClass = {
    &XtensaMCRegisterClasses[XTRF_BR2RegClassID],
    XTRF_BR2SubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000003),
    1,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_BR4RegClass = {
    &XtensaMCRegisterClasses[XTRF_BR4RegClassID],
    XTRF_BR4SubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000001B),
    1,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_BR8RegClass = {
    &XtensaMCRegisterClasses[XTRF_BR8RegClassID],
    XTRF_BR8SubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x00000000000001FB),
    1,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_VEC16RegClass = {
    &XtensaMCRegisterClasses[XTRF_VEC16RegClassID],
    XTRF_VEC16SubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_BR16RegClass = {
    &XtensaMCRegisterClasses[XTRF_BR16RegClassID],
    XTRF_BR16SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x000000000001FFFB),
    1,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ERI_RAW_INTERLOCK_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ERI_RAW_INTERLOCK_RegClassRegClassID],
    CORE_ERI_RAW_INTERLOCK_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INOCDMODE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INOCDMODE_RegClassRegClassID],
    CORE_INOCDMODE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRDATAEXC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRDATAEXC_RegClassRegClassID],
    CORE_MESRDATAEXC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRDLCE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRDLCE_RegClassRegClassID],
    CORE_MESRDLCE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRDME_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRDME_RegClassRegClassID],
    CORE_MESRDME_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRERRENAB_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRERRENAB_RegClassRegClassID],
    CORE_MESRERRENAB_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRERRTEST_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRERRTEST_RegClassRegClassID],
    CORE_MESRERRTEST_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRILCE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRILCE_RegClassRegClassID],
    CORE_MESRILCE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRINSTEXC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRINSTEXC_RegClassRegClassID],
    CORE_MESRINSTEXC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRMEME_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRMEME_RegClassRegClassID],
    CORE_MESRMEME_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRRCE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRRCE_RegClassRegClassID],
    CORE_MESRRCE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSEXCM_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSEXCM_RegClassRegClassID],
    CORE_PSEXCM_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSUM_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSUM_RegClassRegClassID],
    CORE_PSUM_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSWOE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSWOE_RegClassRegClassID],
    CORE_PSWOE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_XTSYNC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_XTSYNC_RegClassRegClassID],
    CORE_XTSYNC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKC_SG0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKC_SG0_RegClassRegClassID],
    CORE_DBREAKC_SG0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKC_SG1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKC_SG1_RegClassRegClassID],
    CORE_DBREAKC_SG1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_IBREAKENABLE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_IBREAKENABLE_RegClassRegClassID],
    CORE_IBREAKENABLE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRACCTYPE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRACCTYPE_RegClassRegClassID],
    CORE_MESRACCTYPE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRERRTYPE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRERRTYPE_RegClassRegClassID],
    CORE_MESRERRTYPE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRWAY_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRWAY_RegClassRegClassID],
    CORE_MESRWAY_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSCALLINC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSCALLINC_RegClassRegClassID],
    CORE_PSCALLINC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSRING_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSRING_RegClassRegClassID],
    CORE_PSRING_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass ROUNDMODE_RegClassRegClass = {
    &XtensaMCRegisterClasses[ROUNDMODE_RegClassRegClassID],
    ROUNDMODE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CPENABLE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CPENABLE_RegClassRegClassID],
    CORE_CPENABLE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBNUM_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBNUM_RegClassRegClassID],
    CORE_DBNUM_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ICOUNTLEVEL_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ICOUNTLEVEL_RegClassRegClassID],
    CORE_ICOUNTLEVEL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESRMEMTYPE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESRMEMTYPE_RegClassRegClassID],
    CORE_MESRMEMTYPE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSINTLEVEL_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSINTLEVEL_RegClassRegClassID],
    CORE_PSINTLEVEL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSOWB_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSOWB_RegClassRegClassID],
    CORE_PSOWB_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_WINDOWBASE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_WINDOWBASE_RegClassRegClassID],
    CORE_WINDOWBASE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass STICKYENABLE_RegClassRegClass = {
    &XtensaMCRegisterClasses[STICKYENABLE_RegClassRegClassID],
    STICKYENABLE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass STICKYFLAGS_RegClassRegClass = {
    &XtensaMCRegisterClasses[STICKYFLAGS_RegClassRegClassID],
    STICKYFLAGS_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DEBUGCAUSE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DEBUGCAUSE_RegClassRegClassID],
    CORE_DEBUGCAUSE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCCAUSE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCCAUSE_RegClassRegClassID],
    CORE_EXCCAUSE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MPUNUMENTRIES_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MPUNUMENTRIES_RegClassRegClassID],
    CORE_MPUNUMENTRIES_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_SAR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_SAR_RegClassRegClassID],
    CORE_SAR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MECR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MECR_RegClassRegClassID],
    CORE_MECR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CACHEADRDIS_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CACHEADRDIS_RegClassRegClassID],
    CORE_CACHEADRDIS_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKC0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKC0_RegClassRegClassID],
    CORE_DBREAKC0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKC1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKC1_RegClassRegClassID],
    CORE_DBREAKC1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS5_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS5_RegClassRegClassID],
    CORE_EPS5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS6_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS6_RegClassRegClassID],
    CORE_EPS6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS7_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS7_RegClassRegClassID],
    CORE_EPS7_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ATOMCTL_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ATOMCTL_RegClassRegClassID],
    CORE_ATOMCTL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INTERRUPT_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INTERRUPT_RegClassRegClassID],
    CORE_INTERRUPT_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass PREFCTL_RegClassRegClass = {
    &XtensaMCRegisterClasses[PREFCTL_RegClassRegClassID],
    PREFCTL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS2_RegClassRegClassID],
    CORE_EPS2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS3_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS3_RegClassRegClassID],
    CORE_EPS3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPS4_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPS4_RegClassRegClassID],
    CORE_EPS4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MEPS_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MEPS_RegClassRegClassID],
    CORE_MEPS_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ERACCESS_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ERACCESS_RegClassRegClassID],
    CORE_ERACCESS_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MPUENB_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MPUENB_RegClassRegClassID],
    CORE_MPUENB_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_WINDOWSTART_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_WINDOWSTART_RegClassRegClassID],
    CORE_WINDOWSTART_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_VECBASELOCK_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_VECBASELOCK_RegClassRegClassID],
    CORE_VECBASELOCK_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_VECBASE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_VECBASE_RegClassRegClassID],
    CORE_VECBASE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MEMCTL_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MEMCTL_RegClassRegClassID],
    CORE_MEMCTL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INTENABLE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INTENABLE_RegClassRegClassID],
    CORE_INTENABLE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass NX_CORE_STATESRegClass = {
    &XtensaMCRegisterClasses[NX_CORE_STATESRegClassID],
    NX_CORE_STATESSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_VEC32RegClass = {
    &XtensaMCRegisterClasses[XTRF_VEC32RegClassID],
    XTRF_VEC32SubClassMask,
    SuperRegIdxSeqs + 5,
    LaneBitmask(0x0000000000000004),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass ARRegClass = {
    &XtensaMCRegisterClasses[ARRegClassID],
    ARSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass MRRegClass = {
    &XtensaMCRegisterClasses[MRRegClassID],
    MRSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ASID1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ASID1_RegClassRegClassID],
    CORE_ASID1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ASID2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ASID2_RegClassRegClassID],
    CORE_ASID2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ASID3_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ASID3_RegClassRegClassID],
    CORE_ASID3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CCOMPARE0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CCOMPARE0_RegClassRegClassID],
    CORE_CCOMPARE0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CCOMPARE1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CCOMPARE1_RegClassRegClassID],
    CORE_CCOMPARE1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CCOMPARE2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CCOMPARE2_RegClassRegClassID],
    CORE_CCOMPARE2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CCOUNT_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CCOUNT_RegClassRegClassID],
    CORE_CCOUNT_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLENABLE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLENABLE_RegClassRegClassID],
    CORE_CSRPCTLENABLE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLHALT_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLHALT_RegClassRegClassID],
    CORE_CSRPCTLHALT_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLSYNCRAR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLSYNCRAR_RegClassRegClassID],
    CORE_CSRPCTLSYNCRAR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLSYNCRAW_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLSYNCRAW_RegClassRegClassID],
    CORE_CSRPCTLSYNCRAW_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLSYNCWAW_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLSYNCWAW_RegClassRegClassID],
    CORE_CSRPCTLSYNCWAW_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTLTEST_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTLTEST_RegClassRegClassID],
    CORE_CSRPCTLTEST_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_CSRPCTL_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_CSRPCTL_RegClassRegClassID],
    CORE_CSRPCTL_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DATAPGSZID4_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DATAPGSZID4_RegClassRegClassID],
    CORE_DATAPGSZID4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DATAPGSZID5_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DATAPGSZID5_RegClassRegClassID],
    CORE_DATAPGSZID5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DATAPGSZID6_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DATAPGSZID6_RegClassRegClassID],
    CORE_DATAPGSZID6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKA0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKA0_RegClassRegClassID],
    CORE_DBREAKA0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DBREAKA1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DBREAKA1_RegClassRegClassID],
    CORE_DBREAKA1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DDR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DDR_RegClassRegClassID],
    CORE_DDR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_DEPC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_DEPC_RegClassRegClassID],
    CORE_DEPC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC1_RegClassRegClassID],
    CORE_EPC1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC2_RegClassRegClassID],
    CORE_EPC2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC3_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC3_RegClassRegClassID],
    CORE_EPC3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC4_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC4_RegClassRegClassID],
    CORE_EPC4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC5_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC5_RegClassRegClassID],
    CORE_EPC5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC6_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC6_RegClassRegClassID],
    CORE_EPC6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EPC7_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EPC7_RegClassRegClassID],
    CORE_EPC7_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE1_RegClassRegClassID],
    CORE_EXCSAVE1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE2_RegClassRegClassID],
    CORE_EXCSAVE2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE3_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE3_RegClassRegClassID],
    CORE_EXCSAVE3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE4_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE4_RegClassRegClassID],
    CORE_EXCSAVE4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE5_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE5_RegClassRegClassID],
    CORE_EXCSAVE5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE6_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE6_RegClassRegClassID],
    CORE_EXCSAVE6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCSAVE7_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCSAVE7_RegClassRegClassID],
    CORE_EXCSAVE7_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_EXCVADDR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_EXCVADDR_RegClassRegClassID],
    CORE_EXCVADDR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_GSERR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_GSERR_RegClassRegClassID],
    CORE_GSERR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_GSMEA_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_GSMEA_RegClassRegClassID],
    CORE_GSMEA_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_GSMES_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_GSMES_RegClassRegClassID],
    CORE_GSMES_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_IBREAKA0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_IBREAKA0_RegClassRegClassID],
    CORE_IBREAKA0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_IBREAKA1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_IBREAKA1_RegClassRegClassID],
    CORE_IBREAKA1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ICOUNT_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ICOUNT_RegClassRegClassID],
    CORE_ICOUNT_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INSTPGSZID4_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INSTPGSZID4_RegClassRegClassID],
    CORE_INSTPGSZID4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INSTPGSZID5_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INSTPGSZID5_RegClassRegClassID],
    CORE_INSTPGSZID5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_INSTPGSZID6_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_INSTPGSZID6_RegClassRegClassID],
    CORE_INSTPGSZID6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_LBEG_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_LBEG_RegClassRegClassID],
    CORE_LBEG_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_LCOUNT_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_LCOUNT_RegClassRegClassID],
    CORE_LCOUNT_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_LEND_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_LEND_RegClassRegClassID],
    CORE_LEND_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_LITBADDR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_LITBADDR_RegClassRegClassID],
    CORE_LITBADDR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_LITBEN_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_LITBEN_RegClassRegClassID],
    CORE_LITBEN_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MEPC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MEPC_RegClassRegClassID],
    CORE_MEPC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MESAVE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MESAVE_RegClassRegClassID],
    CORE_MESAVE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MEVADDR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MEVADDR_RegClassRegClassID],
    CORE_MEVADDR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MISC0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MISC0_RegClassRegClassID],
    CORE_MISC0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MISC1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MISC1_RegClassRegClassID],
    CORE_MISC1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MISC2_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MISC2_RegClassRegClassID],
    CORE_MISC2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MISC3_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MISC3_RegClassRegClassID],
    CORE_MISC3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_MPULOCK_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_MPULOCK_RegClassRegClassID],
    CORE_MPULOCK_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_OPMODEECCFENCE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_OPMODEECCFENCE_RegClassRegClassID],
    CORE_OPMODEECCFENCE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PC_RegClassRegClassID],
    CORE_PC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSNSM_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSNSM_RegClassRegClassID],
    CORE_PSNSM_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PSPNSM_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PSPNSM_RegClassRegClassID],
    CORE_PSPNSM_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_PTBASE_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_PTBASE_RegClassRegClassID],
    CORE_PTBASE_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_SCOMPARE1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_SCOMPARE1_RegClassRegClassID],
    CORE_SCOMPARE1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_THREADPTR_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_THREADPTR_RegClassRegClassID],
    CORE_THREADPTR_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_VADDR0_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_VADDR0_RegClassRegClassID],
    CORE_VADDR0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_VADDR1_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_VADDR1_RegClassRegClassID],
    CORE_VADDR1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_VADDRSTATUS_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_VADDRSTATUS_RegClassRegClassID],
    CORE_VADDRSTATUS_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass DRAM0CFG_RegClassRegClass = {
    &XtensaMCRegisterClasses[DRAM0CFG_RegClassRegClassID],
    DRAM0CFG_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass DRAM1CFG_RegClassRegClass = {
    &XtensaMCRegisterClasses[DRAM1CFG_RegClassRegClassID],
    DRAM1CFG_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass CORE_ACC_RegClassRegClass = {
    &XtensaMCRegisterClasses[CORE_ACC_RegClassRegClassID],
    CORE_ACC_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS0_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS0_RegClassRegClassID],
    IVP_FS0_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS1_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS1_RegClassRegClassID],
    IVP_FS1_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS2_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS2_RegClassRegClassID],
    IVP_FS2_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS3_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS3_RegClassRegClassID],
    IVP_FS3_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS4_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS4_RegClassRegClassID],
    IVP_FS4_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS5_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS5_RegClassRegClassID],
    IVP_FS5_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS6_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS6_RegClassRegClassID],
    IVP_FS6_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass IVP_FS7_RegClassRegClass = {
    &XtensaMCRegisterClasses[IVP_FS7_RegClassRegClassID],
    IVP_FS7_RegClassSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_B32_PRRegClass = {
    &XtensaMCRegisterClasses[XTRF_B32_PRRegClassID],
    XTRF_B32_PRSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    1,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_CIRCBRegClass = {
    &XtensaMCRegisterClasses[XTRF_CIRCBRegClassID],
    XTRF_CIRCBSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    1,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_VBOOLRegClass = {
    &XtensaMCRegisterClasses[XTRF_VBOOLRegClassID],
    XTRF_VBOOLSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_VECRegClass = {
    &XtensaMCRegisterClasses[XTRF_VECRegClassID],
    XTRF_VECSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000004),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_GVRRegClass = {
    &XtensaMCRegisterClasses[XTRF_GVRRegClassID],
    XTRF_GVRSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    2,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_VALIGNRegClass = {
    &XtensaMCRegisterClasses[XTRF_VALIGNRegClassID],
    XTRF_VALIGNSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

  extern const TargetRegisterClass XTRF_WVECRegClass = {
    &XtensaMCRegisterClasses[XTRF_WVECRegClassID],
    XTRF_WVECSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    1,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    NullRegClasses,
    nullptr
  };

} // end namespace Xtensa

namespace {
  const TargetRegisterClass *const RegisterClasses[] = {
    &Xtensa::XTRF_BRRegClass,
    &Xtensa::XTRF_BR2RegClass,
    &Xtensa::XTRF_BR4RegClass,
    &Xtensa::XTRF_BR8RegClass,
    &Xtensa::XTRF_VEC16RegClass,
    &Xtensa::XTRF_BR16RegClass,
    &Xtensa::CORE_ERI_RAW_INTERLOCK_RegClassRegClass,
    &Xtensa::CORE_INOCDMODE_RegClassRegClass,
    &Xtensa::CORE_MESRDATAEXC_RegClassRegClass,
    &Xtensa::CORE_MESRDLCE_RegClassRegClass,
    &Xtensa::CORE_MESRDME_RegClassRegClass,
    &Xtensa::CORE_MESRERRENAB_RegClassRegClass,
    &Xtensa::CORE_MESRERRTEST_RegClassRegClass,
    &Xtensa::CORE_MESRILCE_RegClassRegClass,
    &Xtensa::CORE_MESRINSTEXC_RegClassRegClass,
    &Xtensa::CORE_MESRMEME_RegClassRegClass,
    &Xtensa::CORE_MESRRCE_RegClassRegClass,
    &Xtensa::CORE_PSEXCM_RegClassRegClass,
    &Xtensa::CORE_PSUM_RegClassRegClass,
    &Xtensa::CORE_PSWOE_RegClassRegClass,
    &Xtensa::CORE_XTSYNC_RegClassRegClass,
    &Xtensa::CORE_DBREAKC_SG0_RegClassRegClass,
    &Xtensa::CORE_DBREAKC_SG1_RegClassRegClass,
    &Xtensa::CORE_IBREAKENABLE_RegClassRegClass,
    &Xtensa::CORE_MESRACCTYPE_RegClassRegClass,
    &Xtensa::CORE_MESRERRTYPE_RegClassRegClass,
    &Xtensa::CORE_MESRWAY_RegClassRegClass,
    &Xtensa::CORE_PSCALLINC_RegClassRegClass,
    &Xtensa::CORE_PSRING_RegClassRegClass,
    &Xtensa::ROUNDMODE_RegClassRegClass,
    &Xtensa::CORE_CPENABLE_RegClassRegClass,
    &Xtensa::CORE_DBNUM_RegClassRegClass,
    &Xtensa::CORE_ICOUNTLEVEL_RegClassRegClass,
    &Xtensa::CORE_MESRMEMTYPE_RegClassRegClass,
    &Xtensa::CORE_PSINTLEVEL_RegClassRegClass,
    &Xtensa::CORE_PSOWB_RegClassRegClass,
    &Xtensa::CORE_WINDOWBASE_RegClassRegClass,
    &Xtensa::STICKYENABLE_RegClassRegClass,
    &Xtensa::STICKYFLAGS_RegClassRegClass,
    &Xtensa::CORE_DEBUGCAUSE_RegClassRegClass,
    &Xtensa::CORE_EXCCAUSE_RegClassRegClass,
    &Xtensa::CORE_MPUNUMENTRIES_RegClassRegClass,
    &Xtensa::CORE_SAR_RegClassRegClass,
    &Xtensa::CORE_MECR_RegClassRegClass,
    &Xtensa::CORE_CACHEADRDIS_RegClassRegClass,
    &Xtensa::CORE_DBREAKC0_RegClassRegClass,
    &Xtensa::CORE_DBREAKC1_RegClassRegClass,
    &Xtensa::CORE_EPS5_RegClassRegClass,
    &Xtensa::CORE_EPS6_RegClassRegClass,
    &Xtensa::CORE_EPS7_RegClassRegClass,
    &Xtensa::CORE_ATOMCTL_RegClassRegClass,
    &Xtensa::CORE_INTERRUPT_RegClassRegClass,
    &Xtensa::PREFCTL_RegClassRegClass,
    &Xtensa::CORE_EPS2_RegClassRegClass,
    &Xtensa::CORE_EPS3_RegClassRegClass,
    &Xtensa::CORE_EPS4_RegClassRegClass,
    &Xtensa::CORE_MEPS_RegClassRegClass,
    &Xtensa::CORE_ERACCESS_RegClassRegClass,
    &Xtensa::CORE_MPUENB_RegClassRegClass,
    &Xtensa::CORE_WINDOWSTART_RegClassRegClass,
    &Xtensa::CORE_VECBASELOCK_RegClassRegClass,
    &Xtensa::CORE_VECBASE_RegClassRegClass,
    &Xtensa::CORE_MEMCTL_RegClassRegClass,
    &Xtensa::CORE_INTENABLE_RegClassRegClass,
    &Xtensa::NX_CORE_STATESRegClass,
    &Xtensa::XTRF_VEC32RegClass,
    &Xtensa::ARRegClass,
    &Xtensa::MRRegClass,
    &Xtensa::CORE_ASID1_RegClassRegClass,
    &Xtensa::CORE_ASID2_RegClassRegClass,
    &Xtensa::CORE_ASID3_RegClassRegClass,
    &Xtensa::CORE_CCOMPARE0_RegClassRegClass,
    &Xtensa::CORE_CCOMPARE1_RegClassRegClass,
    &Xtensa::CORE_CCOMPARE2_RegClassRegClass,
    &Xtensa::CORE_CCOUNT_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLENABLE_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLHALT_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLSYNCRAR_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLSYNCRAW_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLSYNCWAW_RegClassRegClass,
    &Xtensa::CORE_CSRPCTLTEST_RegClassRegClass,
    &Xtensa::CORE_CSRPCTL_RegClassRegClass,
    &Xtensa::CORE_DATAPGSZID4_RegClassRegClass,
    &Xtensa::CORE_DATAPGSZID5_RegClassRegClass,
    &Xtensa::CORE_DATAPGSZID6_RegClassRegClass,
    &Xtensa::CORE_DBREAKA0_RegClassRegClass,
    &Xtensa::CORE_DBREAKA1_RegClassRegClass,
    &Xtensa::CORE_DDR_RegClassRegClass,
    &Xtensa::CORE_DEPC_RegClassRegClass,
    &Xtensa::CORE_EPC1_RegClassRegClass,
    &Xtensa::CORE_EPC2_RegClassRegClass,
    &Xtensa::CORE_EPC3_RegClassRegClass,
    &Xtensa::CORE_EPC4_RegClassRegClass,
    &Xtensa::CORE_EPC5_RegClassRegClass,
    &Xtensa::CORE_EPC6_RegClassRegClass,
    &Xtensa::CORE_EPC7_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE1_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE2_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE3_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE4_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE5_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE6_RegClassRegClass,
    &Xtensa::CORE_EXCSAVE7_RegClassRegClass,
    &Xtensa::CORE_EXCVADDR_RegClassRegClass,
    &Xtensa::CORE_GSERR_RegClassRegClass,
    &Xtensa::CORE_GSMEA_RegClassRegClass,
    &Xtensa::CORE_GSMES_RegClassRegClass,
    &Xtensa::CORE_IBREAKA0_RegClassRegClass,
    &Xtensa::CORE_IBREAKA1_RegClassRegClass,
    &Xtensa::CORE_ICOUNT_RegClassRegClass,
    &Xtensa::CORE_INSTPGSZID4_RegClassRegClass,
    &Xtensa::CORE_INSTPGSZID5_RegClassRegClass,
    &Xtensa::CORE_INSTPGSZID6_RegClassRegClass,
    &Xtensa::CORE_LBEG_RegClassRegClass,
    &Xtensa::CORE_LCOUNT_RegClassRegClass,
    &Xtensa::CORE_LEND_RegClassRegClass,
    &Xtensa::CORE_LITBADDR_RegClassRegClass,
    &Xtensa::CORE_LITBEN_RegClassRegClass,
    &Xtensa::CORE_MEPC_RegClassRegClass,
    &Xtensa::CORE_MESAVE_RegClassRegClass,
    &Xtensa::CORE_MEVADDR_RegClassRegClass,
    &Xtensa::CORE_MISC0_RegClassRegClass,
    &Xtensa::CORE_MISC1_RegClassRegClass,
    &Xtensa::CORE_MISC2_RegClassRegClass,
    &Xtensa::CORE_MISC3_RegClassRegClass,
    &Xtensa::CORE_MPULOCK_RegClassRegClass,
    &Xtensa::CORE_OPMODEECCFENCE_RegClassRegClass,
    &Xtensa::CORE_PC_RegClassRegClass,
    &Xtensa::CORE_PSNSM_RegClassRegClass,
    &Xtensa::CORE_PSPNSM_RegClassRegClass,
    &Xtensa::CORE_PTBASE_RegClassRegClass,
    &Xtensa::CORE_SCOMPARE1_RegClassRegClass,
    &Xtensa::CORE_THREADPTR_RegClassRegClass,
    &Xtensa::CORE_VADDR0_RegClassRegClass,
    &Xtensa::CORE_VADDR1_RegClassRegClass,
    &Xtensa::CORE_VADDRSTATUS_RegClassRegClass,
    &Xtensa::DRAM0CFG_RegClassRegClass,
    &Xtensa::DRAM1CFG_RegClassRegClass,
    &Xtensa::CORE_ACC_RegClassRegClass,
    &Xtensa::IVP_FS0_RegClassRegClass,
    &Xtensa::IVP_FS1_RegClassRegClass,
    &Xtensa::IVP_FS2_RegClassRegClass,
    &Xtensa::IVP_FS3_RegClassRegClass,
    &Xtensa::IVP_FS4_RegClassRegClass,
    &Xtensa::IVP_FS5_RegClassRegClass,
    &Xtensa::IVP_FS6_RegClassRegClass,
    &Xtensa::IVP_FS7_RegClassRegClass,
    &Xtensa::XTRF_B32_PRRegClass,
    &Xtensa::XTRF_CIRCBRegClass,
    &Xtensa::XTRF_VBOOLRegClass,
    &Xtensa::XTRF_VECRegClass,
    &Xtensa::XTRF_GVRRegClass,
    &Xtensa::XTRF_VALIGNRegClass,
    &Xtensa::XTRF_WVECRegClass,
  };
} // end anonymous namespace

static const uint8_t CostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool InAllocatableClassTable[] = { 
false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, };


static const TargetRegisterInfoDesc XtensaRegInfoDesc = { // Extra Descriptors
CostPerUseTable, 1, InAllocatableClassTable};

unsigned XtensaGenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t RowMap[32] = {
    0, 0, 0, 1, 0, 2, 0, 3, 0, 0, 0, 0, 0, 0, 2, 4, 0, 0, 0, 0, 3, 5, 3, 6, 0, 0, 0, 0, 6, 7, 0, 0, 
  };
  static const uint8_t Rows[8][32] = {
    { Xtensa::BR2_subreg0, Xtensa::BR2_subreg1, Xtensa::BR4_subreg0, Xtensa::BR4_subreg1, Xtensa::BR8_subreg0, Xtensa::BR8_subreg1, 0, 0, Xtensa::vec32_subreg, 0, Xtensa::BR4_subreg1_then_BR2_subreg0, Xtensa::BR4_subreg1_then_BR2_subreg1, Xtensa::BR8_subreg1_then_BR2_subreg0, Xtensa::BR8_subreg1_then_BR2_subreg1, Xtensa::BR8_subreg1_then_BR4_subreg0, Xtensa::BR8_subreg1_then_BR4_subreg1, Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR4_subreg1_then_BR2_subreg0, Xtensa::BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR8_subreg1_then_BR2_subreg0, Xtensa::BR8_subreg1_then_BR2_subreg1, Xtensa::BR8_subreg1_then_BR4_subreg0, Xtensa::BR8_subreg1_then_BR4_subreg1, 0, 0, 0, 0, 0, 0, Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR16_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR2_subreg1, Xtensa::BR16_subreg1_then_BR4_subreg0, Xtensa::BR16_subreg1_then_BR4_subreg1, Xtensa::BR16_subreg1_then_BR8_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1, 0, 0, 0, 0, Xtensa::BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1, 0, 0, 0, 0, 0, 0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
    { Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0, Xtensa::BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
  };

  --IdxA; assert(IdxA < 32); (void) IdxA;
  --IdxB; assert(IdxB < 32);
  return Rows[RowMap[IdxA]][IdxB];
}

  struct MaskRolOp {
    LaneBitmask Mask;
    uint8_t  RotateLeft;
  };
  static const MaskRolOp LaneMaskComposeSequences[] = {
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  0 }, { LaneBitmask::getNone(), 0 },   // Sequence 0
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  1 }, { LaneBitmask::getNone(), 0 },   // Sequence 2
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 },   // Sequence 4
    { LaneBitmask(0x0000000000000003),  5 }, { LaneBitmask(0x0000000000000018),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 6
    { LaneBitmask(0x0000000000000003),  9 }, { LaneBitmask(0x00000000000001F8),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 9
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  2 }, { LaneBitmask::getNone(), 0 },   // Sequence 12
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 14
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  5 }, { LaneBitmask::getNone(), 0 },   // Sequence 16
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  6 }, { LaneBitmask::getNone(), 0 },   // Sequence 18
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  7 }, { LaneBitmask::getNone(), 0 },   // Sequence 20
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 22
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  9 }, { LaneBitmask::getNone(), 0 },   // Sequence 24
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 10 }, { LaneBitmask::getNone(), 0 },   // Sequence 26
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 11 }, { LaneBitmask::getNone(), 0 },   // Sequence 28
    { LaneBitmask(0x0000000000000003),  9 }, { LaneBitmask(0x0000000000000018),  8 }, { LaneBitmask::getNone(), 0 },   // Sequence 30
    { LaneBitmask(0x0000000000000003), 13 }, { LaneBitmask(0x0000000000000018), 12 }, { LaneBitmask::getNone(), 0 },   // Sequence 33
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 12 }, { LaneBitmask::getNone(), 0 },   // Sequence 36
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 13 }, { LaneBitmask::getNone(), 0 },   // Sequence 38
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 14 }, { LaneBitmask::getNone(), 0 },   // Sequence 40
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 15 }, { LaneBitmask::getNone(), 0 },   // Sequence 42
    { LaneBitmask(0xFFFFFFFFFFFFFFFF), 16 }, { LaneBitmask::getNone(), 0 }  // Sequence 44
  };
  static const uint8_t CompositeSequences[] = {
    0, // to BR2_subreg0
    2, // to BR2_subreg1
    0, // to BR4_subreg0
    4, // to BR4_subreg1
    0, // to BR8_subreg0
    6, // to BR8_subreg1
    0, // to BR16_subreg0
    9, // to BR16_subreg1
    12, // to vec32_subreg
    0, // to vec_subreg
    4, // to BR4_subreg1_then_BR2_subreg0
    14, // to BR4_subreg1_then_BR2_subreg1
    16, // to BR8_subreg1_then_BR2_subreg0
    18, // to BR8_subreg1_then_BR2_subreg1
    16, // to BR8_subreg1_then_BR4_subreg0
    20, // to BR8_subreg1_then_BR4_subreg1
    20, // to BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
    22, // to BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    24, // to BR16_subreg1_then_BR2_subreg0
    26, // to BR16_subreg1_then_BR2_subreg1
    24, // to BR16_subreg1_then_BR4_subreg0
    28, // to BR16_subreg1_then_BR4_subreg1
    30, // to BR16_subreg1_then_BR8_subreg0
    33, // to BR16_subreg1_then_BR8_subreg1
    28, // to BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
    36, // to BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
    38, // to BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
    40, // to BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
    38, // to BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
    42, // to BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
    42, // to BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
    44 // to BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
  };

LaneBitmask XtensaGenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
  --IdxA; assert(IdxA < 32 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger() & Ops->Mask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M << S) | (M >> (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

LaneBitmask XtensaGenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
  LaneMask &= getSubRegIndexLaneMask(IdxA);
  --IdxA; assert(IdxA < 32 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M >> S) | (M << (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

const TargetRegisterClass *XtensaGenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static const uint8_t Table[154][32] = {
    {	// XTRF_BR
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_BR2
      2,	// BR2_subreg0 -> XTRF_BR2
      2,	// BR2_subreg1 -> XTRF_BR2
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_BR4
      3,	// BR2_subreg0 -> XTRF_BR4
      3,	// BR2_subreg1 -> XTRF_BR4
      3,	// BR4_subreg0 -> XTRF_BR4
      3,	// BR4_subreg1 -> XTRF_BR4
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      3,	// BR4_subreg1_then_BR2_subreg0 -> XTRF_BR4
      3,	// BR4_subreg1_then_BR2_subreg1 -> XTRF_BR4
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_BR8
      4,	// BR2_subreg0 -> XTRF_BR8
      4,	// BR2_subreg1 -> XTRF_BR8
      4,	// BR4_subreg0 -> XTRF_BR8
      4,	// BR4_subreg1 -> XTRF_BR8
      4,	// BR8_subreg0 -> XTRF_BR8
      4,	// BR8_subreg1 -> XTRF_BR8
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      4,	// BR4_subreg1_then_BR2_subreg0 -> XTRF_BR8
      4,	// BR4_subreg1_then_BR2_subreg1 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR2_subreg0 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR2_subreg1 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR4_subreg0 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR4_subreg1 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0 -> XTRF_BR8
      4,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1 -> XTRF_BR8
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_VEC16
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_BR16
      6,	// BR2_subreg0 -> XTRF_BR16
      6,	// BR2_subreg1 -> XTRF_BR16
      6,	// BR4_subreg0 -> XTRF_BR16
      6,	// BR4_subreg1 -> XTRF_BR16
      6,	// BR8_subreg0 -> XTRF_BR16
      6,	// BR8_subreg1 -> XTRF_BR16
      6,	// BR16_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1 -> XTRF_BR16
      0,	// vec32_subreg
      0,	// vec_subreg
      6,	// BR4_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR4_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR4_subreg0 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR4_subreg1 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR4_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR4_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0 -> XTRF_BR16
      6,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1 -> XTRF_BR16
    },
    {	// CORE_ERI_RAW_INTERLOCK_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INOCDMODE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRDATAEXC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRDLCE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRDME_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRERRENAB_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRERRTEST_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRILCE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRINSTEXC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRMEME_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRRCE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSEXCM_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSUM_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSWOE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_XTSYNC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKC_SG0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKC_SG1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_IBREAKENABLE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRACCTYPE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRERRTYPE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRWAY_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSCALLINC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSRING_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// ROUNDMODE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CPENABLE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBNUM_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ICOUNTLEVEL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESRMEMTYPE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSINTLEVEL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSOWB_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_WINDOWBASE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// STICKYENABLE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// STICKYFLAGS_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DEBUGCAUSE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCCAUSE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MPUNUMENTRIES_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_SAR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MECR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CACHEADRDIS_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKC0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKC1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS7_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ATOMCTL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INTERRUPT_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// PREFCTL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPS4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MEPS_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ERACCESS_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MPUENB_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_WINDOWSTART_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_VECBASELOCK_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_VECBASE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MEMCTL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INTENABLE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// NX_CORE_STATES
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_VEC32
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      66,	// vec32_subreg -> XTRF_VEC32
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// AR
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// MR
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ASID1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ASID2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ASID3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CCOMPARE0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CCOMPARE1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CCOMPARE2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CCOUNT_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLENABLE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLHALT_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLSYNCRAR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLSYNCRAW_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLSYNCWAW_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTLTEST_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_CSRPCTL_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DATAPGSZID4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DATAPGSZID5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DATAPGSZID6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKA0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DBREAKA1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DDR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_DEPC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EPC7_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCSAVE7_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_EXCVADDR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_GSERR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_GSMEA_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_GSMES_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_IBREAKA0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_IBREAKA1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ICOUNT_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INSTPGSZID4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INSTPGSZID5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_INSTPGSZID6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_LBEG_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_LCOUNT_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_LEND_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_LITBADDR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_LITBEN_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MEPC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MESAVE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MEVADDR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MISC0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MISC1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MISC2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MISC3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_MPULOCK_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_OPMODEECCFENCE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSNSM_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PSPNSM_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_PTBASE_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_SCOMPARE1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_THREADPTR_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_VADDR0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_VADDR1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_VADDRSTATUS_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// DRAM0CFG_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// DRAM1CFG_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// CORE_ACC_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS0_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS1_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS2_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS3_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS4_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS5_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS6_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// IVP_FS7_RegClass
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_B32_PR
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_CIRCB
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_VBOOL
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_VEC
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      151,	// vec32_subreg -> XTRF_VEC
      151,	// vec_subreg -> XTRF_VEC
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_GVR
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_VALIGN
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
    {	// XTRF_WVEC
      0,	// BR2_subreg0
      0,	// BR2_subreg1
      0,	// BR4_subreg0
      0,	// BR4_subreg1
      0,	// BR8_subreg0
      0,	// BR8_subreg1
      0,	// BR16_subreg0
      0,	// BR16_subreg1
      0,	// vec32_subreg
      0,	// vec_subreg
      0,	// BR4_subreg1_then_BR2_subreg0
      0,	// BR4_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR2_subreg1
      0,	// BR8_subreg1_then_BR4_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR4_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR2_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg0
      0,	// BR16_subreg1_then_BR8_subreg1_then_BR4_subreg1_then_BR2_subreg1
    },
  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 32 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}

/// Get the weight in units of pressure for this register class.
const RegClassWeight &XtensaGenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 16},  	// XTRF_BR
    {2, 16},  	// XTRF_BR2
    {4, 16},  	// XTRF_BR4
    {8, 16},  	// XTRF_BR8
    {1, 32},  	// XTRF_VEC16
    {16, 16},  	// XTRF_BR16
    {0, 0},  	// CORE_ERI_RAW_INTERLOCK_RegClass
    {0, 0},  	// CORE_INOCDMODE_RegClass
    {0, 0},  	// CORE_MESRDATAEXC_RegClass
    {0, 0},  	// CORE_MESRDLCE_RegClass
    {0, 0},  	// CORE_MESRDME_RegClass
    {0, 0},  	// CORE_MESRERRENAB_RegClass
    {0, 0},  	// CORE_MESRERRTEST_RegClass
    {0, 0},  	// CORE_MESRILCE_RegClass
    {0, 0},  	// CORE_MESRINSTEXC_RegClass
    {0, 0},  	// CORE_MESRMEME_RegClass
    {0, 0},  	// CORE_MESRRCE_RegClass
    {0, 0},  	// CORE_PSEXCM_RegClass
    {0, 0},  	// CORE_PSUM_RegClass
    {0, 0},  	// CORE_PSWOE_RegClass
    {0, 0},  	// CORE_XTSYNC_RegClass
    {0, 0},  	// CORE_DBREAKC_SG0_RegClass
    {0, 0},  	// CORE_DBREAKC_SG1_RegClass
    {0, 0},  	// CORE_IBREAKENABLE_RegClass
    {0, 0},  	// CORE_MESRACCTYPE_RegClass
    {0, 0},  	// CORE_MESRERRTYPE_RegClass
    {0, 0},  	// CORE_MESRWAY_RegClass
    {0, 0},  	// CORE_PSCALLINC_RegClass
    {0, 0},  	// CORE_PSRING_RegClass
    {0, 0},  	// ROUNDMODE_RegClass
    {0, 0},  	// CORE_CPENABLE_RegClass
    {0, 0},  	// CORE_DBNUM_RegClass
    {0, 0},  	// CORE_ICOUNTLEVEL_RegClass
    {0, 0},  	// CORE_MESRMEMTYPE_RegClass
    {0, 0},  	// CORE_PSINTLEVEL_RegClass
    {0, 0},  	// CORE_PSOWB_RegClass
    {0, 0},  	// CORE_WINDOWBASE_RegClass
    {0, 0},  	// STICKYENABLE_RegClass
    {0, 0},  	// STICKYFLAGS_RegClass
    {0, 0},  	// CORE_DEBUGCAUSE_RegClass
    {0, 0},  	// CORE_EXCCAUSE_RegClass
    {0, 0},  	// CORE_MPUNUMENTRIES_RegClass
    {0, 0},  	// CORE_SAR_RegClass
    {0, 0},  	// CORE_MECR_RegClass
    {0, 0},  	// CORE_CACHEADRDIS_RegClass
    {0, 0},  	// CORE_DBREAKC0_RegClass
    {0, 0},  	// CORE_DBREAKC1_RegClass
    {0, 0},  	// CORE_EPS5_RegClass
    {0, 0},  	// CORE_EPS6_RegClass
    {0, 0},  	// CORE_EPS7_RegClass
    {0, 0},  	// CORE_ATOMCTL_RegClass
    {0, 0},  	// CORE_INTERRUPT_RegClass
    {0, 0},  	// PREFCTL_RegClass
    {0, 0},  	// CORE_EPS2_RegClass
    {0, 0},  	// CORE_EPS3_RegClass
    {0, 0},  	// CORE_EPS4_RegClass
    {0, 0},  	// CORE_MEPS_RegClass
    {0, 0},  	// CORE_ERACCESS_RegClass
    {0, 0},  	// CORE_MPUENB_RegClass
    {0, 0},  	// CORE_WINDOWSTART_RegClass
    {0, 0},  	// CORE_VECBASELOCK_RegClass
    {0, 0},  	// CORE_VECBASE_RegClass
    {0, 0},  	// CORE_MEMCTL_RegClass
    {0, 0},  	// CORE_INTENABLE_RegClass
    {0, 0},  	// NX_CORE_STATES
    {1, 32},  	// XTRF_VEC32
    {1, 16},  	// AR
    {0, 0},  	// MR
    {0, 0},  	// CORE_ASID1_RegClass
    {0, 0},  	// CORE_ASID2_RegClass
    {0, 0},  	// CORE_ASID3_RegClass
    {0, 0},  	// CORE_CCOMPARE0_RegClass
    {0, 0},  	// CORE_CCOMPARE1_RegClass
    {0, 0},  	// CORE_CCOMPARE2_RegClass
    {0, 0},  	// CORE_CCOUNT_RegClass
    {0, 0},  	// CORE_CSRPCTLENABLE_RegClass
    {0, 0},  	// CORE_CSRPCTLHALT_RegClass
    {0, 0},  	// CORE_CSRPCTLSYNCRAR_RegClass
    {0, 0},  	// CORE_CSRPCTLSYNCRAW_RegClass
    {0, 0},  	// CORE_CSRPCTLSYNCWAW_RegClass
    {0, 0},  	// CORE_CSRPCTLTEST_RegClass
    {0, 0},  	// CORE_CSRPCTL_RegClass
    {0, 0},  	// CORE_DATAPGSZID4_RegClass
    {0, 0},  	// CORE_DATAPGSZID5_RegClass
    {0, 0},  	// CORE_DATAPGSZID6_RegClass
    {0, 0},  	// CORE_DBREAKA0_RegClass
    {0, 0},  	// CORE_DBREAKA1_RegClass
    {0, 0},  	// CORE_DDR_RegClass
    {0, 0},  	// CORE_DEPC_RegClass
    {0, 0},  	// CORE_EPC1_RegClass
    {0, 0},  	// CORE_EPC2_RegClass
    {0, 0},  	// CORE_EPC3_RegClass
    {0, 0},  	// CORE_EPC4_RegClass
    {0, 0},  	// CORE_EPC5_RegClass
    {0, 0},  	// CORE_EPC6_RegClass
    {0, 0},  	// CORE_EPC7_RegClass
    {0, 0},  	// CORE_EXCSAVE1_RegClass
    {0, 0},  	// CORE_EXCSAVE2_RegClass
    {0, 0},  	// CORE_EXCSAVE3_RegClass
    {0, 0},  	// CORE_EXCSAVE4_RegClass
    {0, 0},  	// CORE_EXCSAVE5_RegClass
    {0, 0},  	// CORE_EXCSAVE6_RegClass
    {0, 0},  	// CORE_EXCSAVE7_RegClass
    {0, 0},  	// CORE_EXCVADDR_RegClass
    {0, 0},  	// CORE_GSERR_RegClass
    {0, 0},  	// CORE_GSMEA_RegClass
    {0, 0},  	// CORE_GSMES_RegClass
    {0, 0},  	// CORE_IBREAKA0_RegClass
    {0, 0},  	// CORE_IBREAKA1_RegClass
    {0, 0},  	// CORE_ICOUNT_RegClass
    {0, 0},  	// CORE_INSTPGSZID4_RegClass
    {0, 0},  	// CORE_INSTPGSZID5_RegClass
    {0, 0},  	// CORE_INSTPGSZID6_RegClass
    {0, 0},  	// CORE_LBEG_RegClass
    {0, 0},  	// CORE_LCOUNT_RegClass
    {0, 0},  	// CORE_LEND_RegClass
    {0, 0},  	// CORE_LITBADDR_RegClass
    {0, 0},  	// CORE_LITBEN_RegClass
    {0, 0},  	// CORE_MEPC_RegClass
    {0, 0},  	// CORE_MESAVE_RegClass
    {0, 0},  	// CORE_MEVADDR_RegClass
    {0, 0},  	// CORE_MISC0_RegClass
    {0, 0},  	// CORE_MISC1_RegClass
    {0, 0},  	// CORE_MISC2_RegClass
    {0, 0},  	// CORE_MISC3_RegClass
    {0, 0},  	// CORE_MPULOCK_RegClass
    {0, 0},  	// CORE_OPMODEECCFENCE_RegClass
    {0, 0},  	// CORE_PC_RegClass
    {0, 0},  	// CORE_PSNSM_RegClass
    {0, 0},  	// CORE_PSPNSM_RegClass
    {0, 0},  	// CORE_PTBASE_RegClass
    {0, 0},  	// CORE_SCOMPARE1_RegClass
    {0, 0},  	// CORE_THREADPTR_RegClass
    {0, 0},  	// CORE_VADDR0_RegClass
    {0, 0},  	// CORE_VADDR1_RegClass
    {0, 0},  	// CORE_VADDRSTATUS_RegClass
    {0, 0},  	// DRAM0CFG_RegClass
    {0, 0},  	// DRAM1CFG_RegClass
    {0, 0},  	// CORE_ACC_RegClass
    {0, 0},  	// IVP_FS0_RegClass
    {0, 0},  	// IVP_FS1_RegClass
    {0, 0},  	// IVP_FS2_RegClass
    {0, 0},  	// IVP_FS3_RegClass
    {0, 0},  	// IVP_FS4_RegClass
    {0, 0},  	// IVP_FS5_RegClass
    {0, 0},  	// IVP_FS6_RegClass
    {0, 0},  	// IVP_FS7_RegClass
    {1, 16},  	// XTRF_B32_PR
    {1, 4},  	// XTRF_CIRCB
    {1, 16},  	// XTRF_VBOOL
    {1, 32},  	// XTRF_VEC
    {1, 8},  	// XTRF_GVR
    {1, 4},  	// XTRF_VALIGN
    {1, 8},  	// XTRF_WVEC
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned XtensaGenRegisterInfo::
getRegUnitWeight(unsigned RegUnit) const {
  assert(RegUnit < 296 && "invalid register unit");
  // All register units have unit weight.
  return 1;
}


// Get the number of dimensions of register pressure.
unsigned XtensaGenRegisterInfo::getNumRegPressureSets() const {
  return 9;
}

// Get the name of this register unit pressure set.
const char *XtensaGenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "XTRF_CIRCB",
    "XTRF_VALIGN",
    "XTRF_GVR",
    "XTRF_WVEC",
    "XTRF_BR",
    "AR",
    "XTRF_B32_PR",
    "XTRF_VBOOL",
    "XTRF_VEC16",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned XtensaGenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    4,  	// 0: XTRF_CIRCB
    4,  	// 1: XTRF_VALIGN
    8,  	// 2: XTRF_GVR
    8,  	// 3: XTRF_WVEC
    16,  	// 4: XTRF_BR
    16,  	// 5: AR
    16,  	// 6: XTRF_B32_PR
    16,  	// 7: XTRF_VBOOL
    32,  	// 8: XTRF_VEC16
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, -1,
  /* 2 */ 1, -1,
  /* 4 */ 2, -1,
  /* 6 */ 3, -1,
  /* 8 */ 4, -1,
  /* 10 */ 5, -1,
  /* 12 */ 6, -1,
  /* 14 */ 7, -1,
  /* 16 */ 8, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *XtensaGenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint8_t RCSetStartTable[] = {
    8,8,8,8,16,8,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,16,10,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,12,0,14,16,4,2,6,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *XtensaGenRegisterInfo::
getRegUnitPressureSets(unsigned RegUnit) const {
  assert(RegUnit < 296 && "invalid register unit");
  static const uint8_t RUSetStartTable[] = {
    10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,0,0,0,0,4,4,4,4,4,4,4,4,1,1,1,1,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,2,2,2,2,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,14,14,14,14,14,14,14,14,14,14,14,14,14,14,14,14,6,6,6,6,6,6,6,6,1,1,1,1,};
  return &RCSetsTable[RUSetStartTable[RegUnit]];
}

extern const MCRegisterDesc XtensaRegDesc[];
extern const MCPhysReg XtensaRegDiffLists[];
extern const LaneBitmask XtensaLaneMaskLists[];
extern const char XtensaRegStrings[];
extern const char XtensaRegClassStrings[];
extern const MCPhysReg XtensaRegUnitRoots[][2];
extern const uint16_t XtensaSubRegIdxLists[];
extern const MCRegisterInfo::SubRegCoveredBits XtensaSubRegIdxRanges[];
extern const uint16_t XtensaRegEncodingTable[];
// Xtensa Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair XtensaDwarfFlavour0Dwarf2L[];
extern const unsigned XtensaDwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaEHFlavour0Dwarf2L[];
extern const unsigned XtensaEHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaDwarfFlavour0L2Dwarf[];
extern const unsigned XtensaDwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair XtensaEHFlavour0L2Dwarf[];
extern const unsigned XtensaEHFlavour0L2DwarfSize;

XtensaGenRegisterInfo::
XtensaGenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
      unsigned PC, unsigned HwMode)
  : XtensaRegisterInfo(&XtensaRegInfoDesc, RegisterClasses, RegisterClasses+154,
             SubRegIndexNameTable, SubRegIndexLaneMaskTable,
             LaneBitmask(0xFFFFFFFFFFFFFFFB), RegClassInfos, HwMode) {
  InitMCRegisterInfo(XtensaRegDesc, 376, RA, PC,
                     XtensaMCRegisterClasses, 154,
                     XtensaRegUnitRoots,
                     296,
                     XtensaRegDiffLists,
                     XtensaLaneMaskLists,
                     XtensaRegStrings,
                     XtensaRegClassStrings,
                     XtensaSubRegIdxLists,
                     33,
                     XtensaSubRegIdxRanges,
                     XtensaRegEncodingTable);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(XtensaDwarfFlavour0Dwarf2L, XtensaDwarfFlavour0Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(XtensaEHFlavour0Dwarf2L, XtensaEHFlavour0Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(XtensaDwarfFlavour0L2Dwarf, XtensaDwarfFlavour0L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(XtensaEHFlavour0L2Dwarf, XtensaEHFlavour0L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CALL0_CSRs_SaveList[] = { Xtensa::a12, Xtensa::a13, Xtensa::a14, Xtensa::a15, Xtensa::LR, Xtensa::XTS_CORE_LCOUNT, Xtensa::XTS_CORE_PC, Xtensa::XTS_CORE_DDR, Xtensa::XTS_CORE_IEEXTERN, Xtensa::XTS_CORE_IEVEC, Xtensa::XTS_CORE_CCOUNT, Xtensa::XTS_CORE_MESR, Xtensa::XTS_CORE_MESRCLR, Xtensa::XTS_CORE_MECR, Xtensa::XTS_CORE_MEVADDR, Xtensa::XTS_CORE_XTSYNC, Xtensa::XTS_CORE_VECBASE, Xtensa::XTS_CORE_VECBASELOCK, Xtensa::XTS_CORE_EPC, Xtensa::XTS_CORE_PSDIEXC, Xtensa::XTS_CORE_PSDI, Xtensa::XTS_CORE_PSRING, Xtensa::XTS_CORE_PSSTACK, Xtensa::XTS_CORE_PSENTRYNR, Xtensa::XTS_CORE_WB_S, Xtensa::XTS_CORE_WB_P, Xtensa::XTS_CORE_WB_C, Xtensa::XTS_CORE_WB_N, Xtensa::XTS_CORE_WB_T, Xtensa::XTS_CORE_WB_M, Xtensa::XTS_CORE_REV8AR, Xtensa::XTS_CORE_MS_DISPST, Xtensa::XTS_CORE_EXCCAUSE, Xtensa::XTS_CORE_EXCINF, Xtensa::XTS_CORE_EXCVADDR, Xtensa::XTS_CORE_ISB, Xtensa::XTS_CORE_ISL, Xtensa::XTS_CORE_KSL, Xtensa::XTS_CORE_PSSS, Xtensa::XTS_CORE_MS_DE, Xtensa::XTS_CORE_INOCDMODE, Xtensa::XTS_CORE_ACTIVEPRIORITY, Xtensa::XTS_CORE_ACTIVEINTERRUPT, Xtensa::XTS_CORE_ACTIVEFAIRNESS, Xtensa::XTS_CORE_SECONDPRIORITY, Xtensa::XTS_CORE_SECONDINTERRUPT, Xtensa::XTS_CORE_SECONDFAIRNESS, Xtensa::XTS_CORE_CURRENTPRIORITY, Xtensa::XTS_CORE_LBEG, Xtensa::XTS_CORE_LEND, Xtensa::XTS_CORE_MEMCTL, Xtensa::XTS_CORE_SAR, Xtensa::XTS_CORE_THREADPTR, Xtensa::XTS_CORE_MISC0, Xtensa::XTS_CORE_MISC1, Xtensa::XTS_CORE_MPUNUMENTRIES, Xtensa::XTS_CORE_DBREAKA0, Xtensa::XTS_CORE_DBREAKC0, Xtensa::XTS_CORE_DBREAKC_SG0, Xtensa::XTS_CORE_DBREAKA1, Xtensa::XTS_CORE_DBREAKC1, Xtensa::XTS_CORE_DBREAKC_SG1, Xtensa::XTS_CORE_IBREAKA0, Xtensa::XTS_CORE_IBREAKC0, Xtensa::XTS_CORE_IBREAKA1, Xtensa::XTS_CORE_IBREAKC1, Xtensa::XTS_CORE_CCOMPARE0, Xtensa::XTS_CORE_CCOMPARE1, Xtensa::XTS_CORE_CCOMPARE2, Xtensa::XTS_DRAM0CFG, Xtensa::XTS_DRAM1CFG, Xtensa::XTS_PREFCTL, Xtensa::XTS_CORE_MPUENB, Xtensa::XTS_CORE_CPENABLE, Xtensa::XTS_CORE_ATOMCTL, Xtensa::XTS_CORE_ERI_RAW_INTERLOCK, Xtensa::XTS_CORE_ERACCESS, Xtensa::XTS_ROUNDMODE, Xtensa::XTS_STICKYFLAGS, Xtensa::XTS_STICKYENABLE, Xtensa::XTS_IVP_FS0, Xtensa::XTS_IVP_FS1, Xtensa::XTS_IVP_FS2, Xtensa::XTS_IVP_FS3, Xtensa::XTS_IVP_FS4, Xtensa::XTS_IVP_FS5, Xtensa::XTS_IVP_FS6, Xtensa::XTS_IVP_FS7, 0 };
static const uint32_t CALL0_CSRs_RegMask[] = { 0x01bde002, 0x3f381f94, 0xebb000a3, 0xf9fef8e0, 0x00007e38, 0x01fe0c78, 0x00000000, 0x00000000, 0x00000000, 0x000001c0, 0x00000000, 0x00000000, };
static const MCPhysReg CALL8_CSRs_SaveList[] = { Xtensa::LR, Xtensa::XTS_CORE_LCOUNT, Xtensa::XTS_CORE_PC, Xtensa::XTS_CORE_DDR, Xtensa::XTS_CORE_IEEXTERN, Xtensa::XTS_CORE_IEVEC, Xtensa::XTS_CORE_CCOUNT, Xtensa::XTS_CORE_MESR, Xtensa::XTS_CORE_MESRCLR, Xtensa::XTS_CORE_MECR, Xtensa::XTS_CORE_MEVADDR, Xtensa::XTS_CORE_XTSYNC, Xtensa::XTS_CORE_VECBASE, Xtensa::XTS_CORE_VECBASELOCK, Xtensa::XTS_CORE_EPC, Xtensa::XTS_CORE_PSDIEXC, Xtensa::XTS_CORE_PSDI, Xtensa::XTS_CORE_PSRING, Xtensa::XTS_CORE_PSSTACK, Xtensa::XTS_CORE_PSENTRYNR, Xtensa::XTS_CORE_WB_S, Xtensa::XTS_CORE_WB_P, Xtensa::XTS_CORE_WB_C, Xtensa::XTS_CORE_WB_N, Xtensa::XTS_CORE_WB_T, Xtensa::XTS_CORE_WB_M, Xtensa::XTS_CORE_REV8AR, Xtensa::XTS_CORE_MS_DISPST, Xtensa::XTS_CORE_EXCCAUSE, Xtensa::XTS_CORE_EXCINF, Xtensa::XTS_CORE_EXCVADDR, Xtensa::XTS_CORE_ISB, Xtensa::XTS_CORE_ISL, Xtensa::XTS_CORE_KSL, Xtensa::XTS_CORE_PSSS, Xtensa::XTS_CORE_MS_DE, Xtensa::XTS_CORE_INOCDMODE, Xtensa::XTS_CORE_ACTIVEPRIORITY, Xtensa::XTS_CORE_ACTIVEINTERRUPT, Xtensa::XTS_CORE_ACTIVEFAIRNESS, Xtensa::XTS_CORE_SECONDPRIORITY, Xtensa::XTS_CORE_SECONDINTERRUPT, Xtensa::XTS_CORE_SECONDFAIRNESS, Xtensa::XTS_CORE_CURRENTPRIORITY, Xtensa::XTS_CORE_LBEG, Xtensa::XTS_CORE_LEND, Xtensa::XTS_CORE_MEMCTL, Xtensa::XTS_CORE_SAR, Xtensa::XTS_CORE_THREADPTR, Xtensa::XTS_CORE_MISC0, Xtensa::XTS_CORE_MISC1, Xtensa::XTS_CORE_MPUNUMENTRIES, Xtensa::XTS_CORE_DBREAKA0, Xtensa::XTS_CORE_DBREAKC0, Xtensa::XTS_CORE_DBREAKC_SG0, Xtensa::XTS_CORE_DBREAKA1, Xtensa::XTS_CORE_DBREAKC1, Xtensa::XTS_CORE_DBREAKC_SG1, Xtensa::XTS_CORE_IBREAKA0, Xtensa::XTS_CORE_IBREAKC0, Xtensa::XTS_CORE_IBREAKA1, Xtensa::XTS_CORE_IBREAKC1, Xtensa::XTS_CORE_CCOMPARE0, Xtensa::XTS_CORE_CCOMPARE1, Xtensa::XTS_CORE_CCOMPARE2, Xtensa::XTS_DRAM0CFG, Xtensa::XTS_DRAM1CFG, Xtensa::XTS_PREFCTL, Xtensa::XTS_CORE_MPUENB, Xtensa::XTS_CORE_CPENABLE, Xtensa::XTS_CORE_ATOMCTL, Xtensa::XTS_CORE_ERI_RAW_INTERLOCK, Xtensa::XTS_CORE_ERACCESS, Xtensa::XTS_ROUNDMODE, Xtensa::XTS_STICKYFLAGS, Xtensa::XTS_STICKYENABLE, Xtensa::XTS_IVP_FS0, Xtensa::XTS_IVP_FS1, Xtensa::XTS_IVP_FS2, Xtensa::XTS_IVP_FS3, Xtensa::XTS_IVP_FS4, Xtensa::XTS_IVP_FS5, Xtensa::XTS_IVP_FS6, Xtensa::XTS_IVP_FS7, 0 };
static const uint32_t CALL8_CSRs_RegMask[] = { 0x01bc01fe, 0x3f381f94, 0xebb000a3, 0xf9fef8e0, 0x00007e38, 0x01fe0c78, 0x00000000, 0x00000000, 0x00000000, 0x000001c0, 0x00000000, 0x00000000, };


ArrayRef<const uint32_t *> XtensaGenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CALL0_CSRs_RegMask,
    CALL8_CSRs_RegMask,
  };
  return makeArrayRef(Masks);
}

bool XtensaGenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool XtensaGenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool XtensaGenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

ArrayRef<const char *> XtensaGenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CALL0_CSRs",
    "CALL8_CSRs",
  };
  return makeArrayRef(Names);
}

const XtensaFrameLowering *
XtensaGenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const XtensaFrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}

} // end namespace llvm

#endif // GET_REGINFO_TARGET_DESC

