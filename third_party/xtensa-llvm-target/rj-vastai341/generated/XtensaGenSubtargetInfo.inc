/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Subtarget Enumeration Source Fragment                                      *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#ifdef GET_SUBTARGETINFO_ENUM
#undef GET_SUBTARGETINFO_ENUM

namespace llvm {
namespace Xtensa {
enum {
  FeatureBooleans = 0,
  FeatureBranchPredict = 1,
  FeatureBrdec = 2,
  FeatureCall4 = 3,
  FeatureClamps = 4,
  FeatureConst16 = 5,
  FeatureCoproc = 6,
  FeatureDefaultL32rFlix = 7,
  FeatureDensity = 8,
  FeatureDepbits = 9,
  FeatureDiv32 = 10,
  FeatureErratum635 = 11,
  FeatureExcl = 12,
  FeatureHWF32 = 13,
  FeatureHWF64 = 14,
  FeatureHiFi2 = 15,
  FeatureL32r = 16,
  FeatureLoop = 17,
  FeatureMac16 = 18,
  FeatureMinMax = 19,
  FeatureMul16 = 20,
  FeatureMul32 = 21,
  FeatureMul32h = 22,
  FeatureNsa = 23,
  FeatureOldFPABI = 24,
  FeatureS32C1I = 25,
  FeatureSalt = 26,
  FeatureSext = 27,
  FeatureSincos = 28,
  FeatureSincosf = 29,
  FeatureSync = 30,
  FeatureVecMemcpy = 31,
  FeatureVecMemset = 32,
  FeatureWindowedABI = 33,
  FeatureXEA3 = 34,
  NumSubtargetFeatures = 35
};
} // end namespace Xtensa
} // end namespace llvm

#endif // GET_SUBTARGETINFO_ENUM


#ifdef GET_SUBTARGETINFO_MACRO
GET_SUBTARGETINFO_MACRO(HasBooleans, false, hasBooleans)
GET_SUBTARGETINFO_MACRO(IsBPredict, false, isBPredict)
GET_SUBTARGETINFO_MACRO(HasBrdec, false, hasBrdec)
GET_SUBTARGETINFO_MACRO(HasCall4, false, hasCall4)
GET_SUBTARGETINFO_MACRO(HasClamps, false, hasClamps)
GET_SUBTARGETINFO_MACRO(HasConst16, false, hasConst16)
GET_SUBTARGETINFO_MACRO(Coproc, false, coproc)
GET_SUBTARGETINFO_MACRO(HasDensity, false, hasDensity)
GET_SUBTARGETINFO_MACRO(HasDepbits, false, hasDepbits)
GET_SUBTARGETINFO_MACRO(HasDiv32, false, hasDiv32)
GET_SUBTARGETINFO_MACRO(HasExcl, false, hasExcl)
GET_SUBTARGETINFO_MACRO(IsFPABI, false, isFPABI)
GET_SUBTARGETINFO_MACRO(HasHiFi2Ops, false, hasHiFi2Ops)
GET_SUBTARGETINFO_MACRO(HasHWF32, false, hasHWF32)
GET_SUBTARGETINFO_MACRO(HasHWF64, false, hasHWF64)
GET_SUBTARGETINFO_MACRO(HasL32r, false, hasL32r)
GET_SUBTARGETINFO_MACRO(DefaultL32rFlix, false, defaultL32rFlix)
GET_SUBTARGETINFO_MACRO(HasLoop, false, hasLoop)
GET_SUBTARGETINFO_MACRO(HasMac16, false, hasMac16)
GET_SUBTARGETINFO_MACRO(HasMinMax, false, hasMinMax)
GET_SUBTARGETINFO_MACRO(HasMul16, false, hasMul16)
GET_SUBTARGETINFO_MACRO(HasMul32, false, hasMul32)
GET_SUBTARGETINFO_MACRO(HasMul32h, false, hasMul32h)
GET_SUBTARGETINFO_MACRO(NeedsErratum635, false, needsErratum635)
GET_SUBTARGETINFO_MACRO(HasNsa, false, hasNsa)
GET_SUBTARGETINFO_MACRO(HasS32C1I, false, hasS32C1I)
GET_SUBTARGETINFO_MACRO(HasSalt, false, hasSalt)
GET_SUBTARGETINFO_MACRO(HasSext, false, hasSext)
GET_SUBTARGETINFO_MACRO(HasSincos, false, hasSincos)
GET_SUBTARGETINFO_MACRO(HasSincosf, false, hasSincosf)
GET_SUBTARGETINFO_MACRO(HasSync, false, hasSync)
GET_SUBTARGETINFO_MACRO(HasVecMemcpy, false, hasVecMemcpy)
GET_SUBTARGETINFO_MACRO(HasVecMemset, false, hasVecMemset)
GET_SUBTARGETINFO_MACRO(IsWindowedABI, false, isWindowedABI)
GET_SUBTARGETINFO_MACRO(IsXEA3, false, isXEA3)
#undef GET_SUBTARGETINFO_MACRO
#endif // GET_SUBTARGETINFO_MACRO


#ifdef GET_SUBTARGETINFO_MC_DESC
#undef GET_SUBTARGETINFO_MC_DESC

namespace llvm {
// Sorted (by key) array of values for CPU features.
extern const llvm::SubtargetFeatureKV XtensaFeatureKV[] = {
  { "booleans", "Enable Boolean registers, along with branches and other operations that refer to them", Xtensa::FeatureBooleans, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "bpredict", "Enable HW branch prediction", Xtensa::FeatureBranchPredict, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "brdec", "Enable BRDEC instruction", Xtensa::FeatureBrdec, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "call4", "Enable CALL4 instruction", Xtensa::FeatureCall4, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "clamps", "Enable CLAMPS instruction", Xtensa::FeatureClamps, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "const16", "Enable CONST16 instruction", Xtensa::FeatureConst16, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "coproc", "Allow use of coprocessor register files. Not safe when compiling exception or interrupt handlers.", Xtensa::FeatureCoproc, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "density", "Enable the density instructions", Xtensa::FeatureDensity, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "depbits", "Enable DEPBITS instruction", Xtensa::FeatureDepbits, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "div32", "Enable the 32-bit division instructions", Xtensa::FeatureDiv32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "excl", "Enable L32EX, S32EX, and GETEX instructions", Xtensa::FeatureExcl, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "fpabi", "Use the new FP ABI using FP registers for calls", Xtensa::FeatureOldFPABI, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "hifi2", "Use HiFi2 ops", Xtensa::FeatureHiFi2, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "hwf32", "Enable HW single precision floating point instructions", Xtensa::FeatureHWF32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "hwf64", "Enable HW double precision floating point instructions", Xtensa::FeatureHWF64, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "l32r", "Enable L32R instruction", Xtensa::FeatureL32r, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "l32r-flix", "Enable flixing of L32R with other load instructions", Xtensa::FeatureDefaultL32rFlix, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "loop", "Enable LOOP, LOOPGTZ, and LOOPNEZ instructions", Xtensa::FeatureLoop, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mac16", "Enable the MAC16 instructions", Xtensa::FeatureMac16, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "minmax", "Enable MIN, MAX, MINU, and MAXU instructions", Xtensa::FeatureMinMax, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mul16", "Enable 16-bit Mul instructions", Xtensa::FeatureMul16, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mul32", "Enable 32-bit Mul instructions", Xtensa::FeatureMul32, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "mul32h", "Enable 32-bit Mul High instructions", Xtensa::FeatureMul32h, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "needsErratum635", "Need erratum 635", Xtensa::FeatureErratum635, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "nsa", "Enable NSA and NSAU instructions", Xtensa::FeatureNsa, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "s32c1i", "Enable S32C1I instruction", Xtensa::FeatureS32C1I, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "salt", "Enable SALT and SALTU instructions", Xtensa::FeatureSalt, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "sext", "Enable SEXT instruction", Xtensa::FeatureSext, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "sincos", "Generate sincos libcall", Xtensa::FeatureSincos, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "sincosf", "Generate sincosf libcall", Xtensa::FeatureSincosf, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "sync", "Enable L32AI and S32RI instructions", Xtensa::FeatureSync, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vecmemcpy", "Use vector memcpy", Xtensa::FeatureVecMemcpy, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "vecmemset", "Use vector memset", Xtensa::FeatureVecMemset, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "windowed", "Use the Windowed ABI", Xtensa::FeatureWindowedABI, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
  { "xea3", "Use Xtensa Exception Architecture 3", Xtensa::FeatureXEA3, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } } },
};

#ifdef DBGFIELD
#error "<target>GenSubtargetInfo.inc requires a DBGFIELD macro"
#endif
#if !defined(NDEBUG) || defined(LLVM_ENABLE_DUMP)
#define DBGFIELD(x) x,
#else
#define DBGFIELD(x)
#endif

// ===============================================================
// Data tables for the new per-operand machine model.

// {ProcResourceIdx, Cycles}
extern const llvm::MCWriteProcResEntry XtensaWriteProcResTable[] = {
  { 0,  0}, // Invalid
}; // XtensaWriteProcResTable

// {Cycles, WriteResourceID}
extern const llvm::MCWriteLatencyEntry XtensaWriteLatencyTable[] = {
  { 0,  0}, // Invalid
  { 3,  0}, // #1 WriteReg0_WriteReg32_WriteReg43
  { 1,  0}, // #2 WriteReg2_WriteReg8_WriteReg16_WriteReg55
  { 0,  0}, // #3 WriteReg5_WriteReg7_WriteReg14_WriteState51_WriteReg59_WriteReg60
  { 0,  0}, // #4 WriteReg7_WriteState51
  { 2,  0}, // #5 WriteReg9_WriteReg26_WriteReg47
  { 4,  0}, // #6 WriteReg10_WriteReg36_WriteState44
  { 3,  0}, // #7 WriteReg11_WriteReg43
  { 4,  0}, // #8 WriteReg10_WriteState44
  { 1,  0}, // #9 WriteReg2
  { 2,  0}, // #10 WriteReg9
  {11,  0}, // #11 WriteReg18
  { 4,  0}, // #12 WriteReg10
  {14,  0}, // #13 WriteState20
  { 3,  0}, // #14 WriteReg0
  {14,  0}, // #15 WriteState20
  { 1,  0}, // #16 WriteReg2
  {14,  0}, // #17 WriteState20
  { 2,  0}, // #18 WriteReg9
  {14,  0}, // #19 WriteState20
  { 3,  0}, // #20 WriteReg11
  { 4,  0}, // #21 WriteReg10
  {14,  0}, // #22 WriteState20
  {12,  0}, // #23 WriteState24
  {12,  0}, // #24 WriteState24
  {12,  0}, // #25 WriteState24
  { 3,  0}, // #26 WriteReg0
  { 3,  0}, // #27 WriteReg0
  { 4,  0}, // #28 WriteReg10
  {11,  0}, // #29 WriteReg18
  { 1,  0}, // #30 WriteReg8
  { 1,  0}, // #31 WriteReg8_WriteReg16
  { 0,  0}, // #32 WriteReg14_WriteReg7
  { 0,  0}, // #33 WriteReg7
  {10,  0}, // #34 WriteState34
  {10,  0}, // #35 WriteState34
  {10,  0}, // #36 WriteState34
  {10,  0}, // #37 WriteState34
  {10,  0}, // #38 WriteState34
  {10,  0}, // #39 WriteState34
  {10,  0}, // #40 WriteState34
  {10,  0}, // #41 WriteState34
  { 6,  0}, // #42 WriteState40
  { 4,  0}, // #43 WriteReg36_WriteState44
  { 6,  0}, // #44 WriteState40
  { 5,  0}, // #45 WriteReg41_WriteState54
  { 6,  0}, // #46 WriteState40
  { 3,  0}, // #47 WriteState45
  { 3,  0}, // #48 WriteState45
  { 3,  0}, // #49 WriteState45
  { 2,  0}, // #50 WriteReg47
  { 6,  0}, // #51 WriteState40
  { 3,  0}, // #52 WriteReg43
  { 4,  0}, // #53 WriteState44_WriteReg10
  { 4,  0}, // #54 WriteState44_WriteReg10
  { 4,  0}, // #55 WriteState44
  { 4,  0}, // #56 WriteState44
  { 4,  0}, // #57 WriteState44
  { 4,  0}, // #58 WriteState44
  { 4,  0}, // #59 WriteReg36
  { 6,  0}, // #60 WriteState40
  { 4,  0}, // #61 WriteState44
  { 7,  0}, // #62 WriteState50
  { 4,  0}, // #63 WriteState44
  { 4,  0}, // #64 WriteState44
  { 4,  0}, // #65 WriteState44
  { 4,  0}, // #66 WriteState44
  { 4,  0}, // #67 WriteState44
  { 4,  0}, // #68 WriteState44
  { 3,  0}, // #69 WriteReg43
  { 4,  0}, // #70 WriteState44
  { 4,  0}, // #71 WriteState44
  { 4,  0}, // #72 WriteState44
  { 4,  0}, // #73 WriteState44
  { 4,  0}, // #74 WriteState44
  { 4,  0}, // #75 WriteState44
  { 7,  0}, // #76 WriteState50
  { 0,  0}, // #77 WriteReg7
  { 0,  0}, // #78 WriteState51
  { 0,  0}, // #79 WriteState51
  { 0,  0}, // #80 WriteState51
  { 0,  0}, // #81 WriteState51
  { 0,  0}, // #82 WriteState51
  { 1,  0}, // #83 WriteState52
  { 1,  0}, // #84 WriteState52
  { 1,  0}, // #85 WriteState52
  { 1,  0}, // #86 WriteState52
  { 1,  0}, // #87 WriteState52
  { 3,  0}, // #88 WriteReg43
  { 1,  0}, // #89 WriteState52
  { 1,  0}, // #90 WriteState52
  { 1,  0}, // #91 WriteState52
  { 1,  0}, // #92 WriteState52
  { 3,  0}, // #93 WriteReg43
  { 0,  0}, // #94 WriteState51
  { 0,  0}, // #95 WriteState51
  { 0,  0}, // #96 WriteState51
  { 0,  0}, // #97 WriteState51
  { 0,  0}, // #98 WriteState51
  { 4,  0}, // #99 WriteState44
  { 4,  0}, // #100 WriteState44_WriteReg36
  { 0,  0}, // #101 WriteState51
  { 0,  0}, // #102 WriteState51
  {10,  0}, // #103 WriteState34
  {10,  0}, // #104 WriteState34
  {10,  0}, // #105 WriteState34
  { 3,  0}, // #106 WriteState45
  { 3,  0}, // #107 WriteReg43
  { 0,  0}, // #108 WriteState51
  { 0,  0}, // #109 WriteState51
  { 0,  0}, // #110 WriteState51
  { 0,  0}, // #111 WriteState51
  { 0,  0}, // #112 WriteState51
  { 4,  0}, // #113 WriteState44
  { 4,  0}, // #114 WriteState44
  { 0,  0}, // #115 WriteState51
  { 0,  0}, // #116 WriteState51
  { 0,  0}, // #117 WriteState51
  {10,  0}, // #118 WriteState34
  {10,  0}, // #119 WriteState34
  {10,  0}, // #120 WriteState34
  { 3,  0}, // #121 WriteState45
  { 0,  0}, // #122 WriteReg7
  { 0,  0}, // #123 WriteState51
  { 6,  0}, // #124 WriteState40
  { 6,  0}, // #125 WriteState40
  { 6,  0}, // #126 WriteState40
  { 6,  0}, // #127 WriteState40
  { 6,  0}, // #128 WriteState40
  { 6,  0}, // #129 WriteState40
  { 4,  0}, // #130 WriteReg36
  { 0,  0}, // #131 WriteState51
  { 0,  0}, // #132 WriteState51
  { 0,  0}, // #133 WriteState51
  { 0,  0}, // #134 WriteState51
  { 0,  0}, // #135 WriteState51
  { 0,  0}, // #136 WriteState51
  { 0,  0}, // #137 WriteState51
  { 4,  0}, // #138 WriteReg36
  { 0,  0}, // #139 WriteState51
  { 4,  0}, // #140 WriteState44
  { 0,  0}, // #141 WriteState51
  { 0,  0}, // #142 WriteState51
  { 0,  0}, // #143 WriteState51
  { 4,  0}, // #144 WriteState44
  { 0,  0}, // #145 WriteState51
  { 0,  0}, // #146 WriteState51
  { 0,  0}, // #147 WriteState51
  { 4,  0}, // #148 WriteState44
  { 4,  0}, // #149 WriteState44
  { 4,  0}, // #150 WriteState44
  { 4,  0}, // #151 WriteState44
  { 4,  0}, // #152 WriteState44
  { 4,  0}, // #153 WriteState44
  { 4,  0}, // #154 WriteState44
  { 4,  0}, // #155 WriteState44
  { 4,  0}, // #156 WriteState44
  { 3,  0}, // #157 WriteState45
  { 4,  0}, // #158 WriteState44
  { 1,  0}, // #159 WriteState52
  { 4,  0}, // #160 WriteReg36
  { 6,  0}, // #161 WriteState40
  { 6,  0}, // #162 WriteState40
  { 4,  0}, // #163 WriteReg36
  { 5,  0}, // #164 WriteState54
  { 4,  0}, // #165 WriteReg36
  { 6,  0}, // #166 WriteState40
  { 6,  0}, // #167 WriteState40
  { 6,  0}, // #168 WriteState40
  { 3,  0}, // #169 WriteReg43
  { 6,  0}, // #170 WriteState40
  { 1,  0}, // #171 WriteState52
  { 6,  0}, // #172 WriteState40
  { 8,  0}, // #173 WriteState58
  { 5,  0}, // #174 WriteState54
  { 5,  0}, // #175 WriteState54
  { 5,  0}, // #176 WriteState54
  { 5,  0}, // #177 WriteState54
  { 7,  0}, // #178 WriteState50
  { 5,  0}, // #179 WriteState54
  { 5,  0}, // #180 WriteState54
  { 5,  0} // #181 WriteState54
}; // XtensaWriteLatencyTable

// {UseIdx, WriteResourceID, Cycles}
extern const llvm::MCReadAdvanceEntry XtensaReadAdvanceTable[] = {
  {0,  0,  0}, // Invalid
  {0,  0,  1}, // #1
  {0,  0,  0}, // #2
  {1,  0,  0}, // #3
  {0,  0,  2}, // #4
  {0,  0,  1}, // #5
  {1,  0,  0}, // #6
  {0,  0,  0}, // #7
  {1,  0,  1}, // #8
  {0,  0,  1}, // #9
  {1,  0,  0}, // #10
  {2,  0,  0}, // #11
  {0,  0,  0}, // #12
  {1,  0,  1}, // #13
  {2,  0,  0}, // #14
  {0,  0,  1}, // #15
  {1,  0,  1}, // #16
  {0,  0,  1}, // #17
  {1,  0,  1}, // #18
  {2,  0,  0}, // #19
  {0,  0,  1}, // #20
  {1,  0,  1}, // #21
  {2,  0,  1}, // #22
  {0,  0,  1}, // #23
  {1,  0,  0}, // #24
  {2,  0,  0}, // #25
  {3,  0,  0}, // #26
  {0,  0,  0}, // #27
  {1,  0,  1}, // #28
  {2,  0,  0}, // #29
  {3,  0,  0}, // #30
  {0,  0,  2}, // #31
  {1,  0,  1}, // #32
  {2,  0,  1}, // #33
  {3,  0,  0}, // #34
  {0,  0,  2}, // #35
  {1,  0,  1}, // #36
  {2,  0,  0}, // #37
  {0,  0,  1}, // #38
  {1,  0,  1}, // #39
  {2,  0,  1}, // #40
  {3,  0,  0}, // #41
  {0,  0,  1}, // #42
  {1,  0,  0}, // #43
  {2,  0,  1}, // #44
  {0,  0,  0}, // #45
  {1,  0,  0}, // #46
  {2,  0,  0}, // #47
  {0,  0,  1}, // #48
  {1,  0,  0}, // #49
  {2,  0,  1}, // #50
  {3,  0,  0}, // #51
  {0,  0,  1}, // #52
  {1,  0,  1}, // #53
  {2,  0, 14}, // #54
  {3,  0, 10}, // #55
  {4,  0, 14}, // #56
  {0,  0,  1}, // #57
  {1,  0,  1}, // #58
  {2,  0,  1}, // #59
  {3,  0, 14}, // #60
  {4,  0, 10}, // #61
  {5,  0, 14}, // #62
  {0,  0,  1}, // #63
  {1,  0, 14}, // #64
  {2,  0, 14}, // #65
  {0,  0,  1}, // #66
  {1,  0,  1}, // #67
  {2,  0, 14}, // #68
  {3,  0, 14}, // #69
  {0,  0,  1}, // #70
  {1,  0, 10}, // #71
  {2,  0, 14}, // #72
  {3,  0, 14}, // #73
  {0,  0,  4}, // #74
  {1,  0,  1}, // #75
  {2,  0, 14}, // #76
  {3,  0, 14}, // #77
  {0,  0,  4}, // #78
  {1,  0,  1}, // #79
  {2,  0,  0}, // #80
  {3,  0, 14}, // #81
  {4,  0, 14}, // #82
  {0,  0,  4}, // #83
  {1,  0,  1}, // #84
  {2,  0,  1}, // #85
  {3,  0,  0}, // #86
  {4,  0, 14}, // #87
  {5,  0, 10}, // #88
  {6,  0, 14}, // #89
  {0,  0,  1}, // #90
  {1,  0,  1}, // #91
  {2,  0,  0}, // #92
  {3,  0, 14}, // #93
  {4,  0, 14}, // #94
  {0,  0,  3}, // #95
  {1,  0,  1}, // #96
  {2,  0,  0}, // #97
  {3,  0, 10}, // #98
  {4,  0, 14}, // #99
  {5,  0, 14}, // #100
  {0,  0,  3}, // #101
  {1,  0,  1}, // #102
  {2,  0,  0}, // #103
  {3,  0, 14}, // #104
  {4,  0, 14}, // #105
  {0,  0,  2}, // #106
  {1,  0,  0}, // #107
  {0,  0,  1}, // #108
  {1,  0,  1}, // #109
  {2,  0,  1}, // #110
  {3,  0,  0}, // #111
  {4,  0, 14}, // #112
  {5,  0, 10}, // #113
  {6,  0, 14}, // #114
  {0,  0,  2}, // #115
  {1,  0,  1}, // #116
  {2,  0,  1}, // #117
  {3,  0,  0}, // #118
  {4,  0, 14}, // #119
  {5,  0, 14}, // #120
  {0,  0,  1}, // #121
  {1,  0,  0}, // #122
  {2,  0, 14}, // #123
  {3,  0, 14}, // #124
  {0,  0, 10}, // #125
  {1,  0, 10}, // #126
  {2,  0, 10}, // #127
  {0,  0,  2}, // #128
  {1,  0,  1}, // #129
  {2,  0,  2}, // #130
  {0,  0,  1}, // #131
  {1,  0, 14}, // #132
  {2,  0, 10}, // #133
  {3,  0, 14}, // #134
  {0,  0,  3}, // #135
  {1,  0,  1}, // #136
  {2,  0,  0}, // #137
  {3,  0, 14}, // #138
  {4,  0, 10}, // #139
  {5,  0, 14}, // #140
  {0,  0,  2}, // #141
  {1,  0,  2}, // #142
  {0,  0,  3}, // #143
  {1,  0,  1}, // #144
  {2,  0,  1}, // #145
  {3,  0,  1}, // #146
  {4,  0,  0}, // #147
  {0,  0,  2}, // #148
  {1,  0,  1}, // #149
  {2,  0,  1}, // #150
  {3,  0,  1}, // #151
  {0,  0,  0}, // #152
  {1,  0,  1}, // #153
  {2,  0,  1}, // #154
  {0,  0,  2}, // #155
  {1,  0,  0}, // #156
  {2,  0,  1}, // #157
  {3,  0,  1}, // #158
  {0,  0,  3}, // #159
  {1,  0,  3}, // #160
  {2,  0,  1}, // #161
  {3,  0,  1}, // #162
  {4,  0,  1}, // #163
  {5,  0,  0}, // #164
  {0,  0,  0}, // #165
  {1,  0,  2}, // #166
  {0,  0,  1}, // #167
  {1,  0,  2}, // #168
  {0,  0,  1}, // #169
  {1,  0,  1}, // #170
  {2,  0,  1}, // #171
  {3,  0,  1}, // #172
  {0,  0,  2}, // #173
  {1,  0,  1}, // #174
  {2,  0,  1}, // #175
  {3,  0,  1}, // #176
  {4,  0,  1}, // #177
  {0,  0,  0}, // #178
  {1,  0,  1}, // #179
  {2,  0,  1}, // #180
  {3,  0,  1}, // #181
  {4,  0,  1}, // #182
  {0,  0,  2}, // #183
  {1,  0,  0}, // #184
  {2,  0,  1}, // #185
  {3,  0,  1}, // #186
  {4,  0,  1}, // #187
  {5,  0,  1}, // #188
  {0,  0,  1}, // #189
  {1,  0,  1}, // #190
  {2,  0,  1}, // #191
  {3,  0,  1}, // #192
  {4,  0,  0}, // #193
  {0,  0,  2}, // #194
  {1,  0,  1}, // #195
  {2,  0,  1}, // #196
  {3,  0,  1}, // #197
  {4,  0,  1}, // #198
  {5,  0,  0}, // #199
  {0,  0, 10}, // #200
  {1,  0, 10}, // #201
  {2,  0, 10}, // #202
  {3,  0, 10}, // #203
  {4,  0, 10}, // #204
  {5,  0, 10}, // #205
  {6,  0, 10}, // #206
  {7,  0, 10}, // #207
  {0,  0,  0}, // #208
  {1,  0,  3}, // #209
  {2,  0,  0}, // #210
  {3,  0,  4}, // #211
  {0,  0,  3}, // #212
  {1,  0,  0}, // #213
  {2,  0,  3}, // #214
  {3,  0,  0}, // #215
  {0,  0,  3}, // #216
  {1,  0,  0}, // #217
  {2,  0,  3}, // #218
  {3,  0,  0}, // #219
  {4,  0,  4}, // #220
  {0,  0,  4}, // #221
  {1,  0,  0}, // #222
  {2,  0,  3}, // #223
  {3,  0,  0}, // #224
  {4,  0,  4}, // #225
  {0,  0,  2}, // #226
  {1,  0,  3}, // #227
  {2,  0,  4}, // #228
  {3,  0,  0}, // #229
  {0,  0,  2}, // #230
  {1,  0,  3}, // #231
  {2,  0,  4}, // #232
  {3,  0,  0}, // #233
  {4,  0,  0}, // #234
  {0,  0,  3}, // #235
  {1,  0,  3}, // #236
  {2,  0,  3}, // #237
  {0,  0,  4}, // #238
  {1,  0,  0}, // #239
  {2,  0,  1}, // #240
  {0,  0,  3}, // #241
  {1,  0,  4}, // #242
  {0,  0,  3}, // #243
  {1,  0,  3}, // #244
  {2,  0,  4}, // #245
  {0,  0,  3}, // #246
  {1,  0,  3}, // #247
  {2,  0,  4}, // #248
  {3,  0,  4}, // #249
  {4,  0,  4}, // #250
  {5,  0,  3}, // #251
  {6,  0,  4}, // #252
  {7,  0,  4}, // #253
  {8,  0,  0}, // #254
  {9,  0,  0}, // #255
  {0,  0,  4}, // #256
  {1,  0,  5}, // #257
  {0,  0,  3}, // #258
  {1,  0,  5}, // #259
  {0,  0,  2}, // #260
  {1,  0,  3}, // #261
  {2,  0,  0}, // #262
  {3,  0,  3}, // #263
  {4,  0,  0}, // #264
  {0,  0,  4}, // #265
  {1,  0,  4}, // #266
  {2,  0,  4}, // #267
  {3,  0,  3}, // #268
  {4,  0,  4}, // #269
  {5,  0,  4}, // #270
  {6,  0,  0}, // #271
  {7,  0,  0}, // #272
  {0,  0,  3}, // #273
  {1,  0,  4}, // #274
  {2,  0,  4}, // #275
  {3,  0,  4}, // #276
  {4,  0,  3}, // #277
  {5,  0,  4}, // #278
  {6,  0,  4}, // #279
  {7,  0,  0}, // #280
  {8,  0,  0}, // #281
  {0,  0,  0}, // #282
  {1,  0,  0}, // #283
  {2,  0,  0}, // #284
  {3,  0,  0}, // #285
  {4,  0,  0}, // #286
  {5,  0,  0}, // #287
  {6,  0,  1}, // #288
  {7,  0,  1}, // #289
  {8,  0,  1}, // #290
  {0,  0,  0}, // #291
  {1,  0,  0}, // #292
  {2,  0,  0}, // #293
  {3,  0,  0}, // #294
  {4,  0,  0}, // #295
  {5,  0,  1}, // #296
  {6,  0,  1}, // #297
  {7,  0,  1}, // #298
  {8,  0,  0}, // #299
  {0,  0,  0}, // #300
  {1,  0,  0}, // #301
  {2,  0,  0}, // #302
  {3,  0,  0}, // #303
  {4,  0,  0}, // #304
  {5,  0,  1}, // #305
  {6,  0,  0}, // #306
  {7,  0,  0}, // #307
  {0,  0,  0}, // #308
  {1,  0,  0}, // #309
  {2,  0,  0}, // #310
  {3,  0,  1}, // #311
  {4,  0,  1}, // #312
  {0,  0,  0}, // #313
  {1,  0,  3}, // #314
  {2,  0,  0}, // #315
  {3,  0,  0}, // #316
  {4,  0,  0}, // #317
  {5,  0,  4}, // #318
  {6,  0,  0}, // #319
  {0,  0,  0}, // #320
  {1,  0,  0}, // #321
  {2,  0,  3}, // #322
  {3,  0,  0}, // #323
  {0,  0,  0}, // #324
  {1,  0,  0}, // #325
  {2,  0,  3}, // #326
  {3,  0,  0}, // #327
  {4,  0,  0}, // #328
  {5,  0,  0}, // #329
  {6,  0,  4}, // #330
  {7,  0,  0}, // #331
  {0,  0,  2}, // #332
  {1,  0,  0}, // #333
  {2,  0,  0}, // #334
  {3,  0,  0}, // #335
  {4,  0,  0}, // #336
  {5,  0,  0}, // #337
  {6,  0,  0}, // #338
  {7,  0,  2}, // #339
  {8,  0,  0}, // #340
  {9,  0,  0}, // #341
  {10,  0,  4}, // #342
  {11,  0,  0}, // #343
  {12,  0,  0}, // #344
  {13,  0, 10}, // #345
  {14,  0, 10}, // #346
  {15,  0, 10}, // #347
  {0,  0,  2}, // #348
  {1,  0,  0}, // #349
  {2,  0,  0}, // #350
  {3,  0,  0}, // #351
  {4,  0,  0}, // #352
  {5,  0,  0}, // #353
  {6,  0,  2}, // #354
  {7,  0,  0}, // #355
  {8,  0,  0}, // #356
  {9,  0,  4}, // #357
  {10,  0,  0}, // #358
  {11,  0,  0}, // #359
  {12,  0,  0}, // #360
  {13,  0, 10}, // #361
  {14,  0, 10}, // #362
  {15,  0, 10}, // #363
  {0,  0,  4}, // #364
  {1,  0,  0}, // #365
  {2,  0,  0}, // #366
  {3,  0,  4}, // #367
  {4,  0,  0}, // #368
  {5,  0,  6}, // #369
  {6,  0,  6}, // #370
  {7,  0,  6}, // #371
  {8,  0,  4}, // #372
  {9,  0,  4}, // #373
  {10,  0,  4}, // #374
  {0,  0,  4}, // #375
  {1,  0,  0}, // #376
  {2,  0,  0}, // #377
  {3,  0,  0}, // #378
  {0,  0,  4}, // #379
  {1,  0,  0}, // #380
  {2,  0,  0}, // #381
  {3,  0,  0}, // #382
  {4,  0,  0}, // #383
  {5,  0,  0}, // #384
  {6,  0,  0}, // #385
  {7,  0,  0}, // #386
  {8,  0,  0}, // #387
  {9,  0,  0}, // #388
  {10,  0,  0}, // #389
  {11,  0,  0}, // #390
  {12,  0,  0}, // #391
  {13,  0,  0}, // #392
  {14,  0,  0}, // #393
  {15,  0,  2}, // #394
  {16,  0,  0}, // #395
  {17,  0,  0}, // #396
  {18,  0,  4}, // #397
  {19,  0,  2}, // #398
  {20,  0,  4}, // #399
  {21,  0,  4}, // #400
  {22,  0,  0}, // #401
  {23,  0,  0}, // #402
  {24,  0,  0}, // #403
  {25,  0,  5}, // #404
  {0,  0,  2}, // #405
  {1,  0,  0}, // #406
  {2,  0,  0}, // #407
  {3,  0,  0}, // #408
  {4,  0,  0}, // #409
  {5,  0,  0}, // #410
  {6,  0,  0}, // #411
  {7,  0,  4}, // #412
  {8,  0,  0}, // #413
  {9,  0,  0}, // #414
  {10,  0,  0}, // #415
  {11,  0,  0}, // #416
  {12,  0,  4}, // #417
  {13,  0,  4}, // #418
  {14,  0,  4}, // #419
  {15,  0,  2}, // #420
  {16,  0,  4}, // #421
  {17,  0,  4}, // #422
  {18,  0,  4}, // #423
  {19,  0,  3}, // #424
  {20,  0,  4}, // #425
  {21,  0,  4}, // #426
  {22,  0,  3}, // #427
  {23,  0,  4}, // #428
  {24,  0,  0}, // #429
  {0,  0,  4}, // #430
  {1,  0,  0}, // #431
  {2,  0,  0}, // #432
  {3,  0,  0}, // #433
  {4,  0,  1}, // #434
  {5,  0,  1}, // #435
  {6,  0,  1}, // #436
  {7,  0,  0}, // #437
  {0,  0,  3}, // #438
  {1,  0,  4}, // #439
  {2,  0,  0}, // #440
  {3,  0,  3}, // #441
  {4,  0,  0}, // #442
  {0,  0,  0}, // #443
  {1,  0,  4}, // #444
  {2,  0,  0}, // #445
  {3,  0,  3}, // #446
  {4,  0,  0}, // #447
  {0,  0,  0}, // #448
  {1,  0,  0}, // #449
  {2,  0,  4}, // #450
  {3,  0,  0}, // #451
  {4,  0,  3}, // #452
  {5,  0,  0}, // #453
  {0,  0,  4}, // #454
  {1,  0,  4}, // #455
  {2,  0,  0}, // #456
  {3,  0,  3}, // #457
  {4,  0,  0}, // #458
  {0,  0,  3}, // #459
  {1,  0,  6}, // #460
  {2,  0,  4}, // #461
  {3,  0,  0}, // #462
  {4,  0,  3}, // #463
  {5,  0,  0}, // #464
  {0,  0,  3}, // #465
  {1,  0,  4}, // #466
  {2,  0,  4}, // #467
  {3,  0,  0}, // #468
  {4,  0,  3}, // #469
  {5,  0,  0}, // #470
  {0,  0,  4}, // #471
  {1,  0,  4}, // #472
  {2,  0,  0}, // #473
  {3,  0,  3}, // #474
  {4,  0,  0}, // #475
  {5,  0,  4}, // #476
  {0,  0,  3}, // #477
  {1,  0,  3}, // #478
  {2,  0,  0}, // #479
  {3,  0,  3}, // #480
  {4,  0,  0}, // #481
  {0,  0,  0}, // #482
  {1,  0,  3}, // #483
  {2,  0,  0}, // #484
  {3,  0,  4}, // #485
  {4,  0,  4}, // #486
  {0,  0,  3}, // #487
  {1,  0,  0}, // #488
  {2,  0,  3}, // #489
  {3,  0,  0}, // #490
  {4,  0,  4}, // #491
  {5,  0,  4}, // #492
  {0,  0,  0}, // #493
  {1,  0,  3}, // #494
  {2,  0,  0}, // #495
  {3,  0,  5}, // #496
  {0,  0,  3}, // #497
  {1,  0,  0}, // #498
  {2,  0,  3}, // #499
  {3,  0,  0}, // #500
  {4,  0,  5}, // #501
  {0,  0,  0}, // #502
  {1,  0,  0}, // #503
  {2,  0,  3}, // #504
  {3,  0,  0}, // #505
  {4,  0,  4}, // #506
  {0,  0,  4}, // #507
  {1,  0,  0}, // #508
  {2,  0,  0}, // #509
  {3,  0,  3}, // #510
  {4,  0,  0}, // #511
  {0,  0,  0}, // #512
  {1,  0,  0}, // #513
  {2,  0,  3}, // #514
  {3,  0,  0}, // #515
  {4,  0,  5}, // #516
  {0,  0,  4}, // #517
  {1,  0,  0}, // #518
  {2,  0,  0}, // #519
  {3,  0,  3}, // #520
  {4,  0,  0}, // #521
  {5,  0,  6}, // #522
  {0,  0,  2}, // #523
  {1,  0,  2}, // #524
  {2,  0,  3}, // #525
  {0,  0,  2}, // #526
  {1,  0,  4}, // #527
  {2,  0,  4}, // #528
  {3,  0,  4}, // #529
  {4,  0,  4}, // #530
  {5,  0,  4}, // #531
  {6,  0,  4}, // #532
  {7,  0,  0}, // #533
  {8,  0,  3}, // #534
  {9,  0,  4}, // #535
  {10,  0,  4}, // #536
  {11,  0,  4}, // #537
  {0,  0,  4}, // #538
  {1,  0,  2}, // #539
  {2,  0,  5}, // #540
  {3,  0,  5}, // #541
  {4,  0,  5}, // #542
  {5,  0,  5}, // #543
  {6,  0,  4}, // #544
  {7,  0,  0}, // #545
  {8,  0,  3}, // #546
  {9,  0,  5}, // #547
  {10,  0,  5}, // #548
  {11,  0,  5}, // #549
  {0,  0,  1}, // #550
  {1,  0,  1}, // #551
  {2,  0,  3} // #552
}; // XtensaReadAdvanceTable

// {Name, NumMicroOps, BeginGroup, EndGroup, RetireOOO, WriteProcResIdx,#, WriteLatencyIdx,#, ReadAdvanceIdx,#}
static const llvm::MCSchedClassDesc XtensaModelSchedClasses[] = {
  {DBGFIELD("InvalidSchedClass")  8191, false, false, false, 0, 0,  0, 0,  0, 0},
  {DBGFIELD("DIV0_H_DIV0_S_IVP_DIV0NXF16_IVP_DIV0N_2XF32_IVP_NEXP01NXF16_IVP_NEXP01N_2XF32_IVP_NEXP0NXF16_IVP_REP2NX8_IVP_REP2NX8_S3_IVP_REP2NX8_S3_GENERIC_IVP_REPNX16_IVP_REPNX16_S3_IVP_REPNX16_S3_GENERIC_IVP_REPNX16_XB_VECNXBF16_F32_I_IVP_REPNX16_XB_VECNXF16_F16_I_IVP_REPN_2X32_IVP_REPN_2X32_S3_IVP_REPN_2X32_S3_GENERIC_IVP_REPN_2X32_XB_VECN_2XCF16_F16_I_IVP_REPN_2X32_XB_VECN_2XF32_F32_I_IVP_REPN_4X64_IVP_REPN_4X64_S3_IVP_REPN_4X64_S3_GENERIC_IVP_REPN_4X64_XB_VECN_4XCF32_F32_I_IVP_REPN_8X128_IVP_REPN_8X128_S3_IVP_REPN_8X128_S3_GENERIC_IVP_SELS2NX8_IVP_SELS2NX8_S3_IVP_SELS2NX8_S3_GENERIC_IVP_SELSNX16_IVP_SELSNX16_F16_XB_CF16_I_IVP_SELSNX16_S3_IVP_SELSNX16_S3_GENERIC_IVP_SELSNX16_XB_BF16_F32_I_IVP_SELSN_2X32_IVP_SELSN_2X32_2F32_I_IVP_SELSN_2X32_F32_XTCOMPLEXFLOAT_I_IVP_SELSN_2X32_S3_IVP_SELSN_2X32_S3_GENERIC_IVP_SELSN_4X64_IVP_SELSN_4X64_S3_IVP_SELSN_4X64_S3_GENERIC_IVP_SELSN_8X128_IVP_SELSN_8X128_S3_IVP_SELSN_8X128_S3_GENERIC_IVP_SHFL2NX8I_IVP_SHFL2NX8I_S0_IVP_SHFL2NX8I_S0_GENERIC_IVP_SHFL2NX8I_S2_IVP_SHFL2NX8I_S4_IVP_SQRT0NXF16_IVP_SQRT0N_2XF32_NEXP01_H_NEXP01_S_NEXP0_H_SQRT0_H_SQRT0_S_0") 0, false, false, false,  0, 0,  1, 1,  1, 1}, // #1
  {DBGFIELD("IVP_EXT0IB_IVP_EXTRACTBH_IVP_EXTRACTBL_IVP_MB_IVP_NOTB_IVP_NOTB1_IVP_RANDB2N_IVP_RANDBN_IVP_RANDBN_2_IVP_RORB2N_IVP_RORBN_IVP_RORBN_2_1") 0, false, false, false,  0, 0,  2, 1,  0, 1}, // #2
  {DBGFIELD("IVP_ANDB_IVP_ANDNOTB_IVP_ANDNOTB1_IVP_JOINB_IVP_ORB_IVP_ORNOTB_IVP_ORNOTB1_IVP_XORB_2") 0, false, false, false,  0, 0,  2, 1,  2, 2}, // #3
  {DBGFIELD("IVP_LTR2N_IVP_LTRN_IVP_LTRN_2_IVP_LTRN_4_IVP_LTRS2N_IVP_LTRSN_IVP_LTRSN_2_IVP_LTRSN_4_IVP_MOVBA1_3") 0, false, false, false,  0, 0,  2, 1,  4, 1}, // #4
  {DBGFIELD("IVP_LTR2NI_IVP_LTRNI_IVP_LTRN_2I_IVP_LTRN_4I_4") 0, false, false, false,  0, 0,  2, 1,  0, 0}, // #5
  {DBGFIELD("IVP_LB2N_I_IVP_LBN_2_I_IVP_LBN_4_I_IVP_LBN_I_5") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #6
  {DBGFIELD("IVP_LB2N_IP_IVP_LBN_2_IP_IVP_LBN_4_IP_IVP_LBN_IP_6") 0, false, false, false,  0, 0,  3, 2,  0, 1}, // #7
  {DBGFIELD("IVP_SB2N_I_IVP_SBN_2_I_IVP_SBN_4_I_IVP_SBN_I_7") 0, false, false, false,  0, 0,  0, 0,  2, 2}, // #8
  {DBGFIELD("IVP_SB2N_IP_IVP_SBN_2_IP_IVP_SBN_4_IP_IVP_SBN_IP_8") 0, false, false, false,  0, 0,  0, 1,  2, 2}, // #9
  {DBGFIELD("IVP_LS2NX8_I_IVP_LSNX16_I_IVP_LSNX16_I_F16_P_I_IVP_LSNX8S_I_IVP_LSN_16X256_I_IVP_LSN_2X16S_I_IVP_LSN_2X32_I_IVP_LSN_2X32_I_F32_P_I_IVP_LSN_32X512_I_IVP_LSN_4X64_I_IVP_LSN_8X128_I_IVP_LSR2NX8_I_IVP_LSRNX16_I_IVP_LSRN_2X32_I_IVP_LSRN_32X512_I_IVP_LSRN_4X64_I_IVP_LV2NX8_I_IVP_LVNX8S_I_IVP_LVNX8U_I_IVP_LVN_2X16S_I_IVP_LVN_2X16U_I_9") 0, false, false, false,  0, 0,  2, 1,  0, 1}, // #10
  {DBGFIELD("IVP_LS2NX8_IP_IVP_LSNX16_IP_IVP_LSNX16_IP_F16_P_I_IVP_LSNX8S_IP_IVP_LSN_16X256_IP_IVP_LSN_2X16S_IP_IVP_LSN_2X32_IP_IVP_LSN_2X32_IP_F32_P_I_IVP_LSN_32X512_IP_IVP_LSN_4X64_IP_IVP_LSN_8X128_IP_IVP_LSR2NX8_IP_IVP_LSRNX16_IP_IVP_LSRN_2X32_IP_IVP_LSRN_32X512_IP_IVP_LSRN_4X64_IP_IVP_LV2NX8_IP_IVP_LVNX8S_IP_IVP_LVNX8U_IP_IVP_LVN_2X16S_IP_IVP_LVN_2X16U_IP_10") 0, false, false, false,  0, 0,  2, 2,  0, 1}, // #11
  {DBGFIELD("IVP_LS2NX8_X_IVP_LSNX16_X_IVP_LSNX16_X_F16_P_I32_IVP_LSNX8S_X_IVP_LSN_16X256_X_IVP_LSN_2X16S_X_IVP_LSN_2X32_X_IVP_LSN_2X32_X_F32_P_I32_IVP_LSN_32X512_X_IVP_LSN_4X64_X_IVP_LSN_8X128_X_IVP_LSR2NX8_X_IVP_LSRNX16_X_IVP_LSRN_2X32_X_IVP_LSRN_32X512_X_IVP_LSRN_4X64_X_IVP_LV2NX8_X_IVP_LVNX8S_X_IVP_LVNX8U_X_IVP_LVN_2X16S_X_IVP_LVN_2X16U_X_11") 0, false, false, false,  0, 0,  2, 1,  2, 2}, // #12
  {DBGFIELD("IVP_L2U2NX8_XP_IVP_LS2NX8_XP_IVP_LSNX16_XP_IVP_LSNX16_XP_F16_P_I32_IVP_LSNX8S_XP_IVP_LSN_16X256_XP_IVP_LSN_2X16S_XP_IVP_LSN_2X32_XP_IVP_LSN_2X32_XP_F32_P_I32_IVP_LSN_32X512_XP_IVP_LSN_4X64_XP_IVP_LSN_8X128_XP_IVP_LSR2NX8_XP_IVP_LSRNX16_XP_IVP_LSRN_2X32_XP_IVP_LSRN_32X512_XP_IVP_LSRN_4X64_XP_IVP_LV2NX8_XP_IVP_LVNX8S_XP_IVP_LVNX8U_XP_IVP_LVN_2X16S_XP_IVP_LVN_2X16U_XP_12") 0, false, false, false,  0, 0,  2, 2,  2, 2}, // #13
  {DBGFIELD("IVP_SS2NX8_I_IVP_SSNX16_I_IVP_SSNX16_I_F16_P_I_IVP_SSNX8S_I_IVP_SSN_16X256_I_IVP_SSN_2X16S_I_IVP_SSN_2X32_I_IVP_SSN_2X32_I_F32_P_I_IVP_SSN_32X512_I_IVP_SSN_4X64_I_IVP_SSN_8X128_I_IVP_SV2NX8_I_IVP_SVNX8S_I_IVP_SVNX8U_I_IVP_SVN_2X16S_I_IVP_SVN_2X16U_I_VAS_SVNX8US_I_13") 0, false, false, false,  0, 0,  0, 0,  5, 2}, // #14
  {DBGFIELD("IVP_SS2NX8_IP_IVP_SSNX16_IP_IVP_SSNX16_IP_F16_P_I_IVP_SSNX8S_IP_IVP_SSN_16X256_IP_IVP_SSN_2X16S_IP_IVP_SSN_2X32_IP_IVP_SSN_2X32_IP_F32_P_I_IVP_SSN_32X512_IP_IVP_SSN_4X64_IP_IVP_SSN_8X128_IP_IVP_SV2NX8_IP_IVP_SVNX8S_IP_IVP_SVNX8U_IP_IVP_SVN_2X16S_IP_IVP_SVN_2X16U_IP_VAS_SVNX8US_IP_14") 0, false, false, false,  0, 0,  0, 1,  7, 2}, // #15
  {DBGFIELD("IVP_SS2NX8_X_IVP_SSNX16_X_IVP_SSNX16_X_F16_P_I32_IVP_SSNX8S_X_IVP_SSN_16X256_X_IVP_SSN_2X16S_X_IVP_SSN_2X32_X_IVP_SSN_2X32_X_F32_P_I32_IVP_SSN_32X512_X_IVP_SSN_4X64_X_IVP_SSN_8X128_X_IVP_SV2NX8_X_IVP_SVNX8S_X_IVP_SVNX8U_X_IVP_SVN_2X16S_X_IVP_SVN_2X16U_X_VAS_SVNX8US_X_15") 0, false, false, false,  0, 0,  0, 0,  9, 3}, // #16
  {DBGFIELD("IVP_SS2NX8_XP_IVP_SSNX16_XP_IVP_SSNX16_XP_F16_P_I32_IVP_SSNX8S_XP_IVP_SSN_16X256_XP_IVP_SSN_2X16S_XP_IVP_SSN_2X32_XP_IVP_SSN_2X32_XP_F32_P_I32_IVP_SSN_32X512_XP_IVP_SSN_4X64_XP_IVP_SSN_8X128_XP_IVP_SV2NX8_XP_IVP_SVNX8S_XP_IVP_SVNX8U_XP_IVP_SVN_2X16S_XP_IVP_SVN_2X16U_XP_VAS_SVNX8US_XP_16") 0, false, false, false,  0, 0,  0, 1, 12, 3}, // #17
  {DBGFIELD("WFR_IVP_MOVPA16_IVP_MOVQA16_IVP_MOVVA16_IVP_MOVVA32_IVP_MOVVA8_17") 0, false, false, false,  0, 0,  5, 1,  4, 1}, // #18
  {DBGFIELD("ABS_H_ABS_S_CLSFY_H_CLSFY_S_IVP_ABS2NX8_IVP_ABSNX16_IVP_ABSNXBF16_IVP_ABSNXF16_IVP_ABSN_2X32_IVP_ABSN_2XF32_IVP_ABSSNX16_IVP_CLSFYNXBF16_IVP_CLSFYNXF16_IVP_CLSFYN_2XF32_IVP_CONJCF16_IVP_CONJCF32_IVP_CONJNX16_IVP_CONJNXF16_IVP_CONJN_2XF32_IVP_CONJSNX16_IVP_MOVVV_IVP_MOVVV_2F16_IVP_MOVVV_2F32_IVP_MOVVV_F16_XB_VECNX16_IVP_MOVVV_F32_XB_INT32V_IVP_MOVVV_XB_INT32V_F32_IVP_MOVVV_XB_VECNX16_F16_IVP_NEG2NX8_IVP_NEGNX16_IVP_NEGNXBF16_IVP_NEGNXF16_IVP_NEGN_2X32_IVP_NEGN_2XF32_IVP_NEGSNX16_IVP_NEGSN_2X32_IVP_NOT2NX8_IVP_NSANX16_IVP_NSAN_2X32_IVP_NSAUNX16_IVP_NSAUN_2X32_IVP_POLYOFFNX16_IVP_POLYOFFN_2X32_IVP_POPC2NX8_IVP_ROTRI2NX8_IVP_ROTRINX16_IVP_ROTRIN_2X32_IVP_SLLI2NX8_IVP_SLLINX16_IVP_SLLIN_2X32_IVP_SLSINX16_IVP_SLSIN_2X32_IVP_SRAI2NX8_IVP_SRAINX16_IVP_SRAIN_2X32_IVP_SRLI2NX8_IVP_SRLINX16_IVP_SRLIN_2X32_MOV_S_NEG_H_NEG_S_18") 0, false, false, false,  0, 0,  5, 1,  1, 1}, // #19
  {DBGFIELD("ADDEXPM_H_ADDEXPM_S_ADDEXP_H_ADDEXP_S_IVP_ABSSSUBNX16_IVP_ABSSUB2NX8_IVP_ABSSUBNX16_IVP_ABSSUBU2NX8_IVP_ABSSUBUNX16_IVP_ADD2NX8_IVP_ADDEXPMNXF16_IVP_ADDEXPMN_2XF32_IVP_ADDEXPNXF16_IVP_ADDEXPN_2XF32_IVP_ADDNX16_IVP_ADDN_2X32_IVP_ADDS8SNX16_IVP_ADDS8UNX16_IVP_ADDSNX16_IVP_ADDSN_2X32_IVP_ADDSU2NX8_IVP_ADDSUNX16_IVP_ADDSUN_2X32_IVP_AND2NX8_IVP_AVG2NX8_IVP_AVGNX16_IVP_AVGR2NX8_IVP_AVGRNX16_IVP_AVGRU2NX8_IVP_AVGRUNX16_IVP_AVGU2NX8_IVP_AVGUNX16_IVP_MAX2NX8_IVP_MAXNX16_IVP_MAXN_2X32_IVP_MAXU2NX8_IVP_MAXUNX16_IVP_MAXUN_2X32_IVP_MIN2NX8_IVP_MINNX16_IVP_MINN_2X32_IVP_MINU2NX8_IVP_MINUNX16_IVP_MINUN_2X32_IVP_MULSGNNX16_IVP_MULSGNN_2X32_IVP_MULSGNSNX16_IVP_OR2NX8_IVP_OR2NX8_3F16_IVP_OR2NX8_3F32_IVP_ROTRNX16_IVP_ROTRN_2X32_IVP_SLANX16_IVP_SLAN_2X32_IVP_SLLNX16_IVP_SLLN_2X32_IVP_SLSNX16_IVP_SLSN_2X32_IVP_SRANX16_IVP_SRAN_2X32_IVP_SRLNX16_IVP_SRLN_2X32_IVP_SRSNX16_IVP_SRSN_2X32_IVP_SUB2NX8_IVP_SUBNX16_IVP_SUBN_2X32_IVP_SUBSNX16_IVP_SUBSN_2X32_IVP_XOR2NX8_IVP_XOR2NX8_3F16_IVP_XOR2NX8_3F32_VAS_SADD2NX8S_VAS_SSUB2NX8S_VAS_SSUB2NX8U_VAS_SSUBNX16U_VAS_SSUBN_2X32U_19") 0, false, false, false,  0, 0,  5, 1, 15, 2}, // #20
  {DBGFIELD("IVP_EQ2NX8_IVP_EQNX16_IVP_EQN_2X32_IVP_LE2NX8_IVP_LENX16_IVP_LEN_2X32_IVP_LEU2NX8_IVP_LEUNX16_IVP_LEUN_2X32_IVP_LT2NX8_IVP_LTNX16_IVP_LTN_2X32_IVP_LTU2NX8_IVP_LTUNX16_IVP_LTUN_2X32_IVP_NEQ2NX8_IVP_NEQNX16_IVP_NEQN_2X32_20") 0, false, false, false,  0, 0,  2, 1, 15, 2}, // #21
  {DBGFIELD("IVP_RADD2NX8_IVP_RADDNX16_IVP_RADDN_2X32_IVP_RADDSNX16_IVP_RADDU2NX8_IVP_RADDUNX16_IVP_RMAX2NX8_IVP_RMAXNX16_IVP_RMAXN_2X32_IVP_RMAXU2NX8_IVP_RMAXUNX16_IVP_RMAXUN_2X32_IVP_RMIN2NX8_IVP_RMINNX16_IVP_RMINN_2X32_IVP_RMINU2NX8_IVP_RMINUNX16_IVP_RMINUN_2X32_21") 0, false, false, false,  0, 0,  6, 1,  1, 1}, // #22
  {DBGFIELD("IVP_RBMAX2NX8_IVP_RBMAXNX16_IVP_RBMAXN_2X32_IVP_RBMAXU2NX8_IVP_RBMAXUNX16_IVP_RBMAXUN_2X32_IVP_RBMIN2NX8_IVP_RBMINNX16_IVP_RBMINN_2X32_IVP_RBMINU2NX8_IVP_RBMINUNX16_IVP_RBMINUN_2X32_22") 0, false, false, false,  0, 0,  7, 2,  1, 1}, // #23
  {DBGFIELD("IVP_BABSSUB2NX8_IVP_BABSSUBNX16_IVP_BABSSUBU2NX8_IVP_BABSSUBUNX16_IVP_BADDNORMNX16_IVP_BMAX2NX8_IVP_BMAXNX16_IVP_BMAXN_2X32_IVP_BMAXU2NX8_IVP_BMAXUNX16_IVP_BMAXUN_2X32_IVP_BMIN2NX8_IVP_BMINNX16_IVP_BMINN_2X32_IVP_BMINU2NX8_IVP_BMINUNX16_IVP_BMINUN_2X32_IVP_BSUBNORMNX16_23") 0, false, false, false,  0, 0,  9, 2, 15, 2}, // #24
  {DBGFIELD("IVP_ADDEXPMNXF16T_IVP_ADDEXPMN_2XF32T_IVP_ADDEXPMN_2XF32T_2F32_VBOOL1_IVP_ADDEXPNXF16T_IVP_ADDEXPN_2XF32T_IVP_ADDEXPN_2XF32T_2F32_VBOOL1_IVP_MINORMAX2NX8_IVP_MINORMAXU2NX8_IVP_MOV2NX8T_24") 0, false, false, false,  0, 0,  5, 1, 17, 3}, // #25
  {DBGFIELD("IVP_MULANX16PACKL_IVP_MULSNX16PACKL_IVP_SEL2NX8_IVP_SELNX16_IVP_SELN_2X32_25") 0, false, false, false,  0, 0,  1, 1, 20, 3}, // #26
  {DBGFIELD("IVP_SV2NX8T_I_IVP_SVNX8ST_I_IVP_SVNX8UT_I_IVP_SVN_2X16ST_I_IVP_SVN_2X16UT_I_VAS_SVNX8UST_I_26") 0, false, false, false,  0, 0,  0, 0,  9, 3}, // #27
  {DBGFIELD("IVP_SV2NX8T_IP_IVP_SVNX8ST_IP_IVP_SVNX8UT_IP_IVP_SVN_2X16ST_IP_IVP_SVN_2X16UT_IP_VAS_SVNX8UST_IP_27") 0, false, false, false,  0, 0,  0, 1, 12, 3}, // #28
  {DBGFIELD("IVP_SV2NX8T_X_IVP_SVNX8ST_X_IVP_SVNX8UT_X_IVP_SVN_2X16ST_X_IVP_SVN_2X16UT_X_VAS_SVNX8UST_X_28") 0, false, false, false,  0, 0,  0, 0, 23, 4}, // #29
  {DBGFIELD("IVP_SV2NX8T_XP_IVP_SVNX8ST_XP_IVP_SVNX8UT_XP_IVP_SVN_2X16ST_XP_IVP_SVN_2X16UT_XP_VAS_SVNX8UST_XP_29") 0, false, false, false,  0, 0,  0, 1, 27, 4}, // #30
  {DBGFIELD("IVP_RADD2NX8T_IVP_RADDNX16T_IVP_RADDN_2X32T_IVP_RADDSNX16T_IVP_RADDU2NX8T_IVP_RADDUNX16T_IVP_RMAXNX16T_IVP_RMAXUNX16T_IVP_RMINNX16T_IVP_RMINUNX16T_30") 0, false, false, false,  0, 0,  6, 1,  5, 2}, // #31
  {DBGFIELD("IVP_ADDNX16T_IVP_ADDN_2X32T_IVP_ADDSNX16T_IVP_MAXNX16T_IVP_MAXUNX16T_IVP_MINNX16T_IVP_MINUNX16T_IVP_SUBNX16T_IVP_SUBN_2X32T_IVP_SUBSNX16T_31") 0, false, false, false,  0, 0,  5, 1, 31, 4}, // #32
  {DBGFIELD("MOVF_S_MOVT_S_IVP_ABSNXBF16T_IVP_ABSNXF16T_IVP_ABSN_2XF32T_IVP_ABSN_2XF32T_2F32_VBOOL1_IVP_CLSFYNXBF16T_IVP_CLSFYNXF16T_IVP_CLSFYN_2XF32T_IVP_CLSFYN_2XF32T_XB_INT32UV_F32_VBOOL1_IVP_CONJNXF16T_IVP_CONJN_2XF32T_IVP_NEGNX16T_IVP_NEGNXBF16T_IVP_NEGNXF16T_IVP_NEGN_2XF32T_IVP_NEGN_2XF32T_2F32_VBOOL1_IVP_NEGSNX16T_MOVF_S_2F16_VBOOL1_MOVT_S_2F16_VBOOL1_32") 0, false, false, false,  0, 0,  5, 1, 35, 3}, // #33
  {DBGFIELD("IVP_MULANX16PACKLT_33") 0, false, false, false,  0, 0,  1, 1, 38, 4}, // #34
  {DBGFIELD("IVP_SV2NX8T_IC_34")  0, false, false, false,  0, 0,  0, 1, 27, 4}, // #35
  {DBGFIELD("IVP_LV2NX8_IC_35")   0, false, false, false,  0, 0,  2, 2,  2, 2}, // #36
  {DBGFIELD("IVP_SV2NX8_IC_36")   0, false, false, false,  0, 0,  0, 1, 12, 3}, // #37
  {DBGFIELD("IVP_LALIGN_I_IVP_LA_PP_37") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #38
  {DBGFIELD("IVP_LALIGN_IP_38")   0, false, false, false,  0, 0,  3, 2,  0, 1}, // #39
  {DBGFIELD("IVP_SALIGN_I_39")    0, false, false, false,  0, 0,  0, 0,  5, 2}, // #40
  {DBGFIELD("IVP_SALIGN_IP_40")   0, false, false, false,  0, 0,  0, 1,  7, 2}, // #41
  {DBGFIELD("IVP_SAPOS_FP_41")    0, false, false, false,  0, 0,  2, 1,  5, 2}, // #42
  {DBGFIELD("IVP_MALIGN_42")      0, false, false, false,  0, 0,  0, 1,  0, 1}, // #43
  {DBGFIELD("IVP_ZALIGN_43")      0, false, false, false,  0, 0,  0, 1,  0, 0}, // #44
  {DBGFIELD("IVP_LA2NX8_IP_IVP_LA2NX8_IPI_IVP_LANX8S_IP_IVP_LANX8U_IP_IVP_LAN_2X16S_IP_IVP_LAN_2X16U_IP_44") 0, false, false, false,  0, 0,  2, 3,  2, 2}, // #45
  {DBGFIELD("IVP_SA2NX8_IP_IVP_SANX8S_IP_IVP_SANX8U_IP_IVP_SAN_2X16S_IP_IVP_SAN_2X16U_IP_VAS_SANX8US_IP_45") 0, false, false, false,  0, 0,  2, 2, 42, 3}, // #46
  {DBGFIELD("IVP_LA2NX8_XP_IVP_LANX8S_XP_IVP_LANX8U_XP_IVP_LAN_2X16S_XP_IVP_LAN_2X16U_XP_IVP_LAV2NX8_XP_IVP_LAVNX8S_XP_IVP_LAVNX8U_XP_IVP_LAVN_2X16S_XP_IVP_LAVN_2X16U_XP_46") 0, false, false, false,  0, 0,  2, 3, 45, 3}, // #47
  {DBGFIELD("IVP_SALIGNVRNX16_XP_IVP_SAV2NX8_XP_IVP_SAVNX8S_XP_IVP_SAVNX8U_XP_IVP_SAVN_2X16S_XP_IVP_SAVN_2X16U_XP_IVP_SVINTLARNX16_XP_VAS_SAVNX8US_XP_47") 0, false, false, false,  0, 0,  2, 2, 48, 4}, // #48
  {DBGFIELD("IVP_SANZPOS_FP_48")  0, false, false, false,  0, 0,  2, 1,  9, 3}, // #49
  {DBGFIELD("IVP_LA_PPXU_49")     0, false, false, false,  0, 0,  3, 2,  2, 2}, // #50
  {DBGFIELD("IVP_SAPOS_FPXP_50")  0, false, false, false,  0, 0,  2, 2,  9, 3}, // #51
  {DBGFIELD("IVP_LAPOS_PC_51")    0, false, false, false,  0, 0,  3, 2,  2, 2}, // #52
  {DBGFIELD("IVP_LA2NX8_IC_52")   0, false, false, false,  0, 0,  2, 3, 45, 3}, // #53
  {DBGFIELD("IVP_SA2NX8_IC_53")   0, false, false, false,  0, 0,  2, 2, 48, 4}, // #54
  {DBGFIELD("IVP_MULNX16PACKL_IVP_SEL2NX8I_IVP_SEL2NX8I_S0_IVP_SEL2NX8I_S2_IVP_SEL2NX8I_S4_IVP_SEL2NX8I_S4_GENERIC_IVP_SEL2NX8I_XB_CF16_2F16_I_IVP_SEL2NX8I_XTCOMPLEXFLOAT_2F32_I_IVP_SHFL2NX8_IVP_SHFLNX16_IVP_SHFLN_2X32_54") 0, false, false, false,  0, 0,  1, 1, 15, 2}, // #55
  {DBGFIELD("CONST_H_CONST_S_IVP_CONSTNXBF16_IVP_CONSTNXF16_IVP_CONSTN_2XF32_IVP_MOVPINT16_IVP_MOVQINT16_IVP_MOVVINT16_IVP_MOVVINT8_IVP_MOVVINX16_IVP_MOVVINX16_F32_I_IVP_SEQ2NX8_IVP_SEQNX16_IVP_SEQN_2X32_55") 0, false, false, false,  0, 0,  5, 1,  0, 0}, // #56
  {DBGFIELD("ADDX2_A_ADDX4_A_ADDX8_A_ADD_A_IVP_ADDMOD16U_SUB_A_56") 0, false, false, false,  0, 0,  0, 1,  2, 2}, // #57
  {DBGFIELD("RFR_IVP_EXTR2NX8_IVP_EXTRNX16_IVP_EXTRN_2X32_IVP_MOVAV16_IVP_MOVAV32_IVP_MOVAV8_IVP_MOVAVU16_IVP_MOVAVU8_57") 0, false, false, false,  0, 0, 11, 1,  1, 1}, // #58
  {DBGFIELD("ADD_H_ADD_H_F16_2XB_VECNXF16_ADD_S_ADD_S_F32_2XB_VECN_2XF32_IVP_ADDNXBF16_IVP_ADDNXF16_IVP_ADDN_2XF32_IVP_MULMNXF16_IVP_MULMN_2XF32_IVP_MULNXBF16_IVP_MULNXF16_IVP_MULN_2XF32_IVP_MULSONENXF16_IVP_MULSONEN_2XF32_IVP_SUBNXBF16_IVP_SUBNXF16_IVP_SUBN_2XF32_MULSONE_H_MULSONE_S_MUL_H_MUL_S_SUB_H_SUB_S_58") 0, false, false, false,  0, 0, 12, 2, 52, 5}, // #59
  {DBGFIELD("DIVN_H_DIVN_S_IVP_DIVNNXF16_IVP_DIVNN_2XF32_IVP_MULANXF16_IVP_MULAN_2XF32_IVP_MULMASNXF16_IVP_MULMASN_2XF32_IVP_MULSNXF16_IVP_MULSN_2XF32_MADD_H_MADD_S_MSUB_H_MSUB_S_59") 0, false, false, false,  0, 0, 12, 2, 57, 6}, // #60
  {DBGFIELD("IVP_MULANNXF16_IVP_MULANN_2XF32_IVP_MULSNNXF16_IVP_MULSNN_2XF32_MADDN_H_MADDN_S_MSUBN_H_MSUBN_S_60") 0, false, false, false,  0, 0,  6, 1, 20, 3}, // #61
  {DBGFIELD("FICEIL_H_FICEIL_S_FIFLOOR_H_FIFLOOR_S_FIROUND_H_FIROUND_S_FITRUNC_H_FITRUNC_S_IVP_CVTF32F16_IVP_CVTF32F16_F32_XB_VECNXF16_IVP_CVTF32NXF16_0_IVP_CVTF32NXF16_1_IVP_FICEILNXF16_IVP_FICEILN_2XF32_IVP_FIFLOORNXF16_IVP_FIFLOORN_2XF32_IVP_FIROUNDNXF16_IVP_FIROUNDN_2XF32_IVP_FITRUNCNXF16_IVP_FITRUNCN_2XF32_IVP_MKSADJNXF16_IVP_MKSADJN_2XF32_IVP_RECIP0NXF16_IVP_RECIP0N_2XF32_IVP_RSQRT0NXF16_IVP_RSQRT0N_2XF32_IVP_TRUNC16NXF16_IVP_TRUNCN_2XF32_IVP_UTRUNC16NXF16_IVP_UTRUNCN_2XF32_MKSADJ_H_MKSADJ_S_RECIP0_H_RECIP0_S_RSQRT0_H_RSQRT0_S_TRUNC16_H_TRUNC_H_TRUNC_S_UTRUNC16_H_UTRUNC_H_UTRUNC_S_61") 0, false, false, false,  0, 0, 14, 2, 63, 3}, // #62
  {DBGFIELD("IVP_MKDADJNXF16_IVP_MKDADJN_2XF32_MKDADJ_H_MKDADJ_S_62") 0, false, false, false,  0, 0, 14, 2, 66, 4}, // #63
  {DBGFIELD("IVP_OEQNXBF16_IVP_OEQNXF16_IVP_OEQN_2XF32_IVP_OLENXBF16_IVP_OLENXF16_IVP_OLEN_2XF32_IVP_OLTNXBF16_IVP_OLTNXF16_IVP_OLTN_2XF32_IVP_UEQNXBF16_IVP_UEQNXF16_IVP_UEQN_2XF32_IVP_ULENXBF16_IVP_ULENXF16_IVP_ULEN_2XF32_IVP_ULEQNXF16_IVP_ULEQN_2XF32_IVP_ULTNXBF16_IVP_ULTNXF16_IVP_ULTN_2XF32_IVP_ULTQNXF16_IVP_ULTQN_2XF32_IVP_UNEQNXF16_IVP_UNEQN_2XF32_IVP_UNNXBF16_IVP_UNNXF16_IVP_UNN_2XF32_OEQ_H_OEQ_S_OLE_H_OLE_S_OLT_H_OLT_S_UEQ_H_UEQ_S_ULEQ_H_ULEQ_S_ULE_H_ULE_S_ULTQ_H_ULTQ_S_ULT_H_ULT_S_UNEQ_H_UNEQ_S_UN_H_UN_S_63") 0, false, false, false,  0, 0, 16, 2, 66, 4}, // #64
  {DBGFIELD("FIRINT_H_FIRINT_S_FLOAT16_H_FLOAT_H_FLOAT_S_IVP_FIRINTNXF16_IVP_FIRINTN_2XF32_IVP_FLOAT16NX16_IVP_FLOATN_2X32_IVP_UFLOAT16NX16_IVP_UFLOATN_2X32_UFLOAT16_H_UFLOAT_H_UFLOAT_S_64") 0, false, false, false,  0, 0, 14, 2, 70, 4}, // #65
  {DBGFIELD("IVP_MAXNUMNXBF16_IVP_MAXNUMNXF16_IVP_MAXNUMN_2XF32_IVP_MAXNXBF16_IVP_MAXNXF16_IVP_MAXN_2XF32_IVP_MINNUMNXBF16_IVP_MINNUMNXF16_IVP_MINNUMN_2XF32_IVP_MINNXBF16_IVP_MINNXF16_IVP_MINN_2XF32_MAXNUM_H_MAXNUM_S_MAX_H_MAX_H_F16_2XB_VECNXF16_MAX_S_MAX_S_F32_2XB_VECN_2XF32_MINNUM_H_MINNUM_S_MIN_H_MIN_H_F16_2XB_VECNXF16_MIN_S_MIN_S_F32_2XB_VECN_2XF32_65") 0, false, false, false,  0, 0, 18, 2, 66, 4}, // #66
  {DBGFIELD("IVP_RECIPQLIN_2XF32_0_IVP_RMAXNUMNXF16_IVP_RMAXNUMN_2XF32_IVP_RMINNUMNXF16_IVP_RMINNUMN_2XF32_IVP_RSQRTQLIN_2XF32_0_RECIPQLI_S_RSQRTQLI_S_66") 0, false, false, false,  0, 0, 12, 2, 63, 3}, // #67
  {DBGFIELD("IVP_RECIPQLIN_2XF32_1_IVP_RSQRTQLIN_2XF32_1_67") 0, false, false, false,  0, 0, 12, 2, 74, 4}, // #68
  {DBGFIELD("IVP_RECIPQLIN_2XF32T_0_IVP_RECIPQLIN_2XF32T_1_IVP_RSQRTQLIN_2XF32T_0_IVP_RSQRTQLIN_2XF32T_1_68") 0, false, false, false,  0, 0, 12, 2, 78, 5}, // #69
  {DBGFIELD("IVP_RBMAXNUMNXF16_IVP_RBMAXNUMN_2XF32_IVP_RBMINNUMNXF16_IVP_RBMINNUMN_2XF32_69") 0, false, false, false,  0, 0, 20, 3, 63, 3}, // #70
  {DBGFIELD("IVP_ADDNXBF16T_IVP_ADDNXF16T_IVP_ADDN_2XF32T_IVP_ADDN_2XF32T_3F32_VBOOL1_IVP_MULMNXF16T_IVP_MULMN_2XF32T_IVP_MULNXBF16T_IVP_MULNXF16T_IVP_MULN_2XF32T_IVP_MULN_2XF32T_3F32_VBOOL1_IVP_MULSONENXF16T_IVP_MULSONEN_2XF32T_IVP_SUBNXBF16T_IVP_SUBNXF16T_IVP_SUBN_2XF32T_IVP_SUBN_2XF32T_3F32_VBOOL1_70") 0, false, false, false,  0, 0, 12, 2, 83, 7}, // #71
  {DBGFIELD("IVP_OEQNXBF16T_IVP_OEQNXF16T_IVP_OEQN_2XF32T_IVP_OEQN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_OLENXBF16T_IVP_OLENXF16T_IVP_OLEN_2XF32T_IVP_OLEN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_OLTNXBF16T_IVP_OLTNXF16T_IVP_OLTN_2XF32T_IVP_OLTN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_UEQNXBF16T_IVP_UEQNXF16T_IVP_UEQN_2XF32T_IVP_UEQN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_ULENXBF16T_IVP_ULENXF16T_IVP_ULEN_2XF32T_IVP_ULEN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_ULEQNXF16T_IVP_ULEQN_2XF32T_IVP_ULEQN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_ULTNXBF16T_IVP_ULTNXF16T_IVP_ULTN_2XF32T_IVP_ULTN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_ULTQNXF16T_IVP_ULTQN_2XF32T_IVP_ULTQN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_UNEQNXF16T_IVP_UNEQN_2XF32T_IVP_UNEQN_2XF32T_VBOOLN_2_2F32_VBOOL1_IVP_UNNXBF16T_IVP_UNNXF16T_IVP_UNN_2XF32T_IVP_UNN_2XF32T_VBOOLN_2_2F32_VBOOL1_71") 0, false, false, false,  0, 0, 16, 2, 90, 5}, // #72
  {DBGFIELD("IVP_FIRINTNXF16T_IVP_FIRINTN_2XF32T_IVP_FIRINTN_2XF32T_2F32_VBOOL1_IVP_FLOAT16NX16T_IVP_FLOATN_2X32T_IVP_FLOATN_2X32T_F32_XB_INT32V_I_VBOOL1_IVP_UFLOAT16NX16T_IVP_UFLOATN_2X32T_IVP_UFLOATN_2X32T_F32_XB_INT32UV_I_VBOOL1_72") 0, false, false, false,  0, 0, 14, 2, 95, 6}, // #73
  {DBGFIELD("IVP_CVTF32NXF16T_0_IVP_CVTF32NXF16T_0_F32_F16_VBOOL1_IVP_CVTF32NXF16T_1_IVP_FICEILNXF16T_IVP_FICEILN_2XF32T_IVP_FICEILN_2XF32T_2F32_VBOOL1_IVP_FIFLOORNXF16T_IVP_FIFLOORN_2XF32T_IVP_FIFLOORN_2XF32T_2F32_VBOOL1_IVP_FIROUNDNXF16T_IVP_FIROUNDN_2XF32T_IVP_FIROUNDN_2XF32T_2F32_VBOOL1_IVP_FITRUNCNXF16T_IVP_FITRUNCN_2XF32T_IVP_FITRUNCN_2XF32T_2F32_VBOOL1_IVP_MKSADJNXF16T_IVP_MKSADJN_2XF32T_IVP_MKSADJN_2XF32T_2F32_VBOOL1_IVP_RECIP0NXF16T_IVP_RECIP0N_2XF32T_IVP_RECIP0N_2XF32T_2F32_VBOOL1_IVP_RSQRT0NXF16T_IVP_RSQRT0N_2XF32T_IVP_RSQRT0N_2XF32T_2F32_VBOOL1_IVP_TRUNC16NXF16T_IVP_TRUNCN_2XF32T_IVP_TRUNCN_2XF32T_XB_INT32V_F32_I_VBOOL1_IVP_UTRUNC16NXF16T_IVP_UTRUNCN_2XF32T_IVP_UTRUNCN_2XF32T_XB_INT32UV_F32_I_VBOOL1_73") 0, false, false, false,  0, 0, 14, 2, 101, 5}, // #74
  {DBGFIELD("IVP_CONSTNXBF16T_IVP_CONSTNXF16T_IVP_CONSTN_2XF32T_IVP_CONSTN_2XF32T_F32_I_VBOOL1_74") 0, false, false, false,  0, 0,  5, 1, 106, 2}, // #75
  {DBGFIELD("IVP_DIV0NXF16T_IVP_DIV0N_2XF32T_IVP_DIV0N_2XF32T_2F32_VBOOL1_IVP_NEXP01NXF16T_IVP_NEXP01N_2XF32T_IVP_NEXP01N_2XF32T_2F32_VBOOL1_IVP_NEXP0NXF16T_IVP_SQRT0NXF16T_IVP_SQRT0N_2XF32T_IVP_SQRT0N_2XF32T_2F32_VBOOL1_75") 0, false, false, false,  0, 0,  1, 1, 95, 3}, // #76
  {DBGFIELD("IVP_MKDADJNXF16T_IVP_MKDADJN_2XF32T_IVP_MKDADJN_2XF32T_2F32_VBOOL1_76") 0, false, false, false,  0, 0, 14, 2, 90, 5}, // #77
  {DBGFIELD("IVP_DIVNNXF16T_IVP_DIVNN_2XF32T_IVP_DIVNN_2XF32T_3F32_VBOOL1_IVP_MULANXF16T_IVP_MULAN_2XF32T_IVP_MULAN_2XF32T_3F32_VBOOL1_IVP_MULMASNXF16T_IVP_MULMASN_2XF32T_IVP_MULSNXF16T_IVP_MULSN_2XF32T_IVP_MULSN_2XF32T_3F32_VBOOL1_77") 0, false, false, false,  0, 0, 12, 2, 108, 7}, // #78
  {DBGFIELD("IVP_MULANNXF16T_IVP_MULANN_2XF32T_IVP_MULANN_2XF32T_3F32_VBOOL1_IVP_MULSNNXF16T_IVP_MULSNN_2XF32T_IVP_MULSNN_2XF32T_3F32_VBOOL1_78") 0, false, false, false,  0, 0,  6, 1, 38, 4}, // #79
  {DBGFIELD("IVP_MAXNUMNXBF16T_IVP_MAXNUMNXF16T_IVP_MAXNUMN_2XF32T_IVP_MAXNUMN_2XF32T_3F32_VBOOL1_IVP_MAXNXBF16T_IVP_MAXNXF16T_IVP_MAXN_2XF32T_IVP_MAXN_2XF32T_3F32_VBOOL1_IVP_MINNUMNXBF16T_IVP_MINNUMNXF16T_IVP_MINNUMN_2XF32T_IVP_MINNUMN_2XF32T_3F32_VBOOL1_IVP_MINNXBF16T_IVP_MINNXF16T_IVP_MINN_2XF32T_IVP_MINN_2XF32T_3F32_VBOOL1_79") 0, false, false, false,  0, 0, 18, 2, 115, 6}, // #80
  {DBGFIELD("IVP_RMAXNUMNXF16T_IVP_RMAXNUMN_2XF32T_IVP_RMINNUMNXF16T_IVP_RMINNUMN_2XF32T_80") 0, false, false, false,  0, 0, 12, 2, 121, 4}, // #81
  {DBGFIELD("IVP_RBMAXNUMNXF16T_IVP_RBMAXNUMN_2XF32T_IVP_RBMINNUMNXF16T_IVP_RBMINNUMN_2XF32T_81") 0, false, false, false,  0, 0, 20, 3, 121, 4}, // #82
  {DBGFIELD("IVP_MOVSCFV_82")     0, false, false, false,  0, 0, 23, 3,  1, 1}, // #83
  {DBGFIELD("IVP_MOVVSCF_83")     0, false, false, false,  0, 0,  5, 1, 125, 3}, // #84
  {DBGFIELD("MOVEQZ_S_MOVNEZ_S_MOVEQZ_S_2F16_I32_MOVGEZ_S_MOVGEZ_S_2F16_I32_MOVLTZ_S_MOVLTZ_S_2F16_I32_MOVNEZ_S_2F16_I32_84") 0, false, false, false,  0, 0,  5, 1, 128, 3}, // #85
  {DBGFIELD("IVP_CVTBF16N_2XF32_1_IVP_CVTBF16N_2XF32_1_2F32_IVP_CVTF16F32_IVP_CVTF16N_2XF32_0_85") 0, false, false, false,  0, 0, 14, 2, 131, 4}, // #86
  {DBGFIELD("IVP_CVTF16N_2XF32T_0_IVP_CVTF16N_2XF32T_0_F16_F32_VBOOL1_86") 0, false, false, false,  0, 0, 14, 2, 135, 6}, // #87
  {DBGFIELD("IVP_MOVAB1_87")      0, false, false, false,  0, 0, 11, 1,  0, 1}, // #88
  {DBGFIELD("IVP_MOVSVA64_88")    0, false, false, false,  0, 0,  5, 1, 141, 2}, // #89
  {DBGFIELD("IVP_CVT16S2NX32WH_IVP_CVT16S2NX32WL_IVP_CVT16U2NX32WH_IVP_CVT16U2NX32WL_IVP_CVT32S2NX32WHH_IVP_CVT32S2NX32WHL_IVP_CVT32S2NX32WLH_IVP_CVT32S2NX32WLL_IVP_CVT32S32W_IVP_CVT32SNX64WH_IVP_CVT32SNX64WL_IVP_CVT32UNX64WH_IVP_CVT32UNX64WL_IVP_CVT64S64W_IVP_CVT64U128W_IVP_CVT64UN_2X128WH_IVP_CVT64UN_2X128WL_IVP_PACKHN_2X64W_IVP_PACKL2NX32W_IVP_PACKL2NX32W_1_IVP_PACKLNX64W_IVP_PACKLN_2X128W_IVP_PACKMNX64W_IVP_PACKPNX64W_IVP_PACKQNX64W_89") 0, false, false, false,  0, 0,  1, 1,  0, 1}, // #90
  {DBGFIELD("IVP_CVT128UN_2X64_IVP_CVT32S2NX16_IVP_CVT32U2NX16_IVP_CVT32UNX32L_IVP_CVT64SNX32_IVP_CVT64UNX32_IVP_MUL2NX8_IVP_MULNX16_IVP_MULNX16C_IVP_MULNX16J_IVP_MULN_2X16X32_0_IVP_MULN_2X16X32_1_IVP_MULN_2X32C_0_IVP_MULSUN_2X16X32_0_IVP_MULSUN_2X16X32_1_IVP_MULUS2NX8_IVP_MULUSNX16_IVP_MULUSN_2X16X32_0_IVP_MULUSN_2X16X32_1_IVP_MULUSWN_2X32_IVP_MULUU2NX8_IVP_MULUUNX16_IVP_MULUUN_2X16X32_0_IVP_MULUUN_2X16X32_1_IVP_MULUUWN_2X32_IVP_MULWN_2X32_IVP_SQRP2NX8_IVP_SQRPD2NX8_IVP_SQRPDNX16_IVP_SQRPNX16_IVP_SQRUP2NX8_IVP_SQRUPD2NX8_IVP_SQRUPDNX16_IVP_SQRUPNX16_90") 0, false, false, false,  0, 0,  5, 1, 15, 2}, // #91
  {DBGFIELD("IVP_CVT128U128_IVP_CVT128U64_IVP_CVT32U32_IVP_CVT64SNX32L_IVP_CVT64U64_IVP_CVT64UNX32L_91") 0, false, false, false,  0, 0,  5, 1,  1, 1}, // #92
  {DBGFIELD("IVP_CVT32UNX32H_IVP_MULA2NX8_IVP_MULANX16_IVP_MULANX16C_IVP_MULANX16J_IVP_MULAN_2X16X32_0_IVP_MULAN_2X16X32_1_IVP_MULAN_2X32C_0_IVP_MULAN_2X32C_1_IVP_MULQA2N8QXGR8_IVP_MULS2NX8_IVP_MULSNX16_IVP_MULSNX16C_IVP_MULSNX16J_IVP_MULSN_2X16X32_0_IVP_MULSN_2X16X32_1_IVP_MULSN_2X32C_0_IVP_MULSN_2X32C_1_IVP_MULSUAN_2X16X32_0_IVP_MULSUAN_2X16X32_1_IVP_MULSUQA2N8QXGR8_IVP_MULSUSN_2X16X32_0_IVP_MULSUSN_2X16X32_1_IVP_MULUSA2NX8_IVP_MULUSANX16_IVP_MULUSAN_2X16X32_0_IVP_MULUSAN_2X16X32_1_IVP_MULUSQA2N8QXGR8_IVP_MULUSS2NX8_IVP_MULUSSNX16_IVP_MULUSSN_2X16X32_0_IVP_MULUSSN_2X16X32_1_IVP_MULUSWAN_2X32_IVP_MULUSWSN_2X32_IVP_MULUUA2NX8_IVP_MULUUANX16_IVP_MULUUAN_2X16X32_0_IVP_MULUUAN_2X16X32_1_IVP_MULUUQA2N8QXGR8_IVP_MULUUS2NX8_IVP_MULUUSNX16_IVP_MULUUSN_2X16X32_0_IVP_MULUUSN_2X16X32_1_IVP_MULUUWAN_2X32_IVP_MULUUWSN_2X32_IVP_MULWAN_2X32_IVP_MULWSN_2X32_IVP_SQRPA2NX8_IVP_SQRPANX16_IVP_SQRPDA2NX8_IVP_SQRPDANX16_IVP_SQRPS2NX8_IVP_SQRPSNX16_IVP_SQRUPA2NX8_IVP_SQRUPANX16_IVP_SQRUPDA2NX8_IVP_SQRUPDANX16_IVP_SQRUPS2NX8_IVP_SQRUPSNX16_92") 0, false, false, false,  0, 0,  5, 1, 31, 3}, // #93
  {DBGFIELD("IVP_SELNX16T_IVP_SELN_2X32T_93") 0, false, false, false,  0, 0,  1, 1, 143, 5}, // #94
  {DBGFIELD("IVP_MULI2NX8X16_IVP_MULUSI2NX8X16_94") 0, false, false, false,  0, 0,  5, 1, 20, 3}, // #95
  {DBGFIELD("IVP_MULAI2NX8X16_IVP_MULQA2N8DXGR8_IVP_MULSUQA2N8DXGR8_IVP_MULUSAI2NX8X16_IVP_MULUSQA2N8DXGR8_IVP_MULUUQA2N8DXGR8_95") 0, false, false, false,  0, 0,  5, 1, 148, 4}, // #96
  {DBGFIELD("IVP_MULI2NR8X16_IVP_MULUSI2NR8X16_96") 0, false, false, false,  0, 0,  5, 1, 152, 3}, // #97
  {DBGFIELD("IVP_MULAI2NR8X16_IVP_MULUSAI2NR8X16_97") 0, false, false, false,  0, 0,  5, 1, 155, 4}, // #98
  {DBGFIELD("IVP_MUL2N8XR16_IVP_MULUS2N8XR16_98") 0, false, false, false,  0, 0,  5, 1,  5, 2}, // #99
  {DBGFIELD("IVP_MULA2N8XR16_IVP_MULUSA2N8XR16_99") 0, false, false, false,  0, 0,  5, 1, 35, 3}, // #100
  {DBGFIELD("IVP_DIVNX16Q_4STEP0_IVP_DIVNX16SQ_4STEP0_IVP_DIVNX16S_4STEP0_IVP_DIVNX16U_4STEP0_IVP_DIVN_2X32X16S_4STEP0_IVP_DIVN_2X32X16U_4STEP0_IVP_DSEL2NX8I_100") 0, false, false, false,  0, 0, 26, 2, 15, 2}, // #101
  {DBGFIELD("IVP_DSEL2NX8I_H_101") 0, false, false, false,  0, 0, 26, 2, 143, 3}, // #102
  {DBGFIELD("IVP_DIVNX16S_4STEP_IVP_DIVNX16S_4STEPN_IVP_DIVNX16U_4STEP_IVP_DIVNX16U_4STEPN_IVP_DIVN_2X32X16S_4STEP_IVP_DIVN_2X32X16S_4STEPN_IVP_DIVN_2X32X16U_4STEP_IVP_DIVN_2X32X16U_4STEPN_IVP_DSELNX16_IVP_DSELN_2X32_102") 0, false, false, false,  0, 0, 26, 2, 20, 3}, // #103
  {DBGFIELD("IVP_DSELNX16T_IVP_DSELN_2X32T_103") 0, false, false, false,  0, 0, 26, 2, 159, 6}, // #104
  {DBGFIELD("IVP_EXTBI2NX8_IVP_EXTBINX16_IVP_EXTBIN_2X32_104") 0, false, false, false,  0, 0,  2, 1,  1, 1}, // #105
  {DBGFIELD("IVP_CVT32S2NX24W_IVP_CVT64SNX48W_IVP_DECNEGW2NX32W_IVP_DECNEGWNX64W_IVP_DECNEGWN_2X64W_IVP_MOVWW_105") 0, false, false, false,  0, 0,  5, 1,  4, 1}, // #106
  {DBGFIELD("IVP_SQZ2N_IVP_SQZN_IVP_SQZN_2_IVP_UNSQZ2N_IVP_UNSQZN_IVP_UNSQZN_2_106") 0, false, false, false,  0, 0, 28, 2,  0, 1}, // #107
  {DBGFIELD("IVP_PACKVR2NX32W_IVP_PACKVR2NX32W_0_IVP_PACKVR2NX32W_1_IVP_PACKVRNR2NX32W_IVP_PACKVRNR2NX32W_0_IVP_PACKVRNR2NX32W_1_IVP_PACKVRNRNX64W_IVP_PACKVRNRNX64W_1_IVP_PACKVRNRN_2X128W_IVP_PACKVRNRN_2X64W_IVP_PACKVRNX64W_IVP_PACKVRNX64W_1_IVP_PACKVRN_2X128W_IVP_PACKVRN_2X64W_IVP_PACKVRSNRNX64W_IVP_PACKVRSNRN_2X128W_IVP_PACKVRU2NX32W_IVP_PACKVRU2NX32W_0_IVP_PACKVRU2NX32W_1_IVP_PACKVRUNX64W_107") 0, false, false, false,  0, 0,  1, 1, 165, 2}, // #108
  {DBGFIELD("IVP_L2A4NX8_IP_108") 0, false, false, false,  0, 0, 30, 4,  2, 2}, // #109
  {DBGFIELD("IVP_L2AU2NX8_IP_IVP_L2AU2NX8_IPI_109") 0, false, false, false,  0, 0,  2, 3,  0, 1}, // #110
  {DBGFIELD("IVP_L2AU2NX8_XP_110") 0, false, false, false,  0, 0,  2, 3,  2, 2}, // #111
  {DBGFIELD("IVP_EXTRVRN_2X32_111") 0, false, false, false,  0, 0, 11, 1, 167, 2}, // #112
  {DBGFIELD("IVP_MULFQ2N8XR8_IVP_MULFQN16XR8_IVP_MULP2N8XR16_IVP_MULP2N8XR8_IVP_MULPN16XR16_IVP_MULQN8XR16_IVP_MULSUFQ2N8XR8_IVP_MULSUP2N8XR8_IVP_MULSUPN16XR16_IVP_MULUSFQ2N8XR8_IVP_MULUSP2N8XR16_IVP_MULUSP2N8XR8_IVP_MULUSPN16XR16_IVP_MULUUFQ2N8XR8_IVP_MULUUP2N8XR8_IVP_MULUUPN16XR16_112") 0, false, false, false,  0, 0,  5, 1, 17, 3}, // #113
  {DBGFIELD("IVP_MULFQA2N8XR8_IVP_MULFQAN16XR8_IVP_MULPA2N8XR16_IVP_MULPA2N8XR8_IVP_MULPAN16XR16_IVP_MULQAN8XR16_IVP_MULSUFQA2N8XR8_IVP_MULSUPA2N8XR8_IVP_MULSUPAN16XR16_IVP_MULUSFQA2N8XR8_IVP_MULUSPA2N8XR16_IVP_MULUSPA2N8XR8_IVP_MULUSPAN16XR16_IVP_MULUUFQA2N8XR8_IVP_MULUUPA2N8XR8_IVP_MULUUPAN16XR16_113") 0, false, false, false,  0, 0,  5, 1, 31, 4}, // #114
  {DBGFIELD("IVP_MULP2NX8_IVP_MULPD2NX8_IVP_MULPDNX16_IVP_MULPNX16_IVP_MULUSP2NX8_IVP_MULUSPD2NX8_IVP_MULUSPDNX16_IVP_MULUSPNX16_IVP_MULUUP2NX8_IVP_MULUUPD2NX8_IVP_MULUUPDNX16_IVP_MULUUPNX16_114") 0, false, false, false,  0, 0,  5, 1, 169, 4}, // #115
  {DBGFIELD("IVP_MULPA2NX8_IVP_MULPANX16_IVP_MULPDA2NX8_IVP_MULPDANX16_IVP_MULPS2NX8_IVP_MULPSNX16_IVP_MULUSPA2NX8_IVP_MULUSPANX16_IVP_MULUSPDA2NX8_IVP_MULUSPDANX16_IVP_MULUSPS2NX8_IVP_MULUSPSNX16_IVP_MULUUPA2NX8_IVP_MULUUPANX16_IVP_MULUUPDA2NX8_IVP_MULUUPDANX16_IVP_MULUUPS2NX8_IVP_MULUUPSNX16_115") 0, false, false, false,  0, 0,  5, 1, 173, 5}, // #116
  {DBGFIELD("IVP_MULPI2NR8X16_IVP_MULUSPI2NR8X16_116") 0, false, false, false,  0, 0,  5, 1, 178, 5}, // #117
  {DBGFIELD("IVP_MULPAI2NR8X16_IVP_MULUSPAI2NR8X16_117") 0, false, false, false,  0, 0,  5, 1, 183, 6}, // #118
  {DBGFIELD("IVP_MULQ2N8XR8_IVP_MULQN16XR8_IVP_MULSUQ2N8XR8_IVP_MULUSQ2N8XR8_IVP_MULUUQ2N8XR8_118") 0, false, false, false,  0, 0,  5, 1, 189, 5}, // #119
  {DBGFIELD("IVP_MULQA2N8XR8_IVP_MULQAN16XR8_IVP_MULSUQA2N8XR8_IVP_MULUSQA2N8XR8_IVP_MULUUQA2N8XR8_119") 0, false, false, false,  0, 0,  5, 1, 194, 6}, // #120
  {DBGFIELD("IVP_PACKV2NX32W_IVP_PACKV2NX32W_0_IVP_PACKV2NX32W_1_IVP_PACKVNR2NX32W_IVP_PACKVNR2NX32W_0_IVP_PACKVNR2NX32W_1_IVP_PACKVNRNX64W_IVP_PACKVNRNX64W_1_IVP_PACKVNRN_2X128W_IVP_PACKVNRN_2X64W_IVP_PACKVNX64W_IVP_PACKVNX64W_1_IVP_PACKVN_2X128W_IVP_PACKVN_2X64W_IVP_PACKVSNRNX64W_IVP_PACKVSNRN_2X128W_IVP_PACKVU2NX32W_IVP_PACKVU2NX32W_0_IVP_PACKVU2NX32W_1_IVP_PACKVUNX64W_120") 0, false, false, false,  0, 0,  1, 1,  7, 2}, // #121
  {DBGFIELD("IVP_GATHERANX16_IVP_GATHERANX16U_V_IVP_GATHERANX16_V_IVP_GATHERANX8S_V_IVP_GATHERANX8U_IVP_GATHERANX8U_V_IVP_GATHERANXBF16_V_IVP_GATHERANXF16_V_IVP_GATHERAN_2X32_IVP_GATHERAN_2X32U_V_IVP_GATHERAN_2X32_V_IVP_GATHERAN_2XF32_V_121") 0, false, false, false,  0, 0,  0, 1,  7, 2}, // #122
  {DBGFIELD("IVP_GATHERANX16T_IVP_GATHERANX16T_V_IVP_GATHERANX16UT_V_IVP_GATHERANX8ST_V_IVP_GATHERANX8UT_IVP_GATHERANX8UT_V_IVP_GATHERANXBF16T_V_IVP_GATHERANXF16T_V_IVP_GATHERAN_2X32T_IVP_GATHERAN_2X32T_V_IVP_GATHERAN_2X32UT_V_IVP_GATHERAN_2XF32T_V_122") 0, false, false, false,  0, 0,  0, 1, 12, 3}, // #123
  {DBGFIELD("IVP_GATHERDNX16_IVP_GATHERDNX8S_123") 0, false, false, false,  0, 0,  5, 1,  0, 1}, // #124
  {DBGFIELD("IVP_MOVGATHERD_124") 0, false, false, false,  0, 0,  0, 1,  1, 1}, // #125
  {DBGFIELD("IVP_SCATTERNX16_IVP_SCATTERNX8U_IVP_SCATTERN_2X32_125") 0, false, false, false,  0, 0,  0, 0, 42, 3}, // #126
  {DBGFIELD("IVP_SCATTERNX16T_IVP_SCATTERNX8UT_IVP_SCATTERN_2X32T_126") 0, false, false, false,  0, 0,  0, 0, 48, 4}, // #127
  {DBGFIELD("EXTW_ISYNC_J_MEMW_NOP_NOP_N_BREAK_BREAK1_BREAK_N_EXCW_FSYNC_ILL_ILL_N_ILL_N_GENERIC_IVP_SCATTERW_SIMCALL_SYSCALL_127") 0, false, false, false,  0, 0,  0, 0,  0, 0}, // #128
  {DBGFIELD("IVP_SCATTERINCNX16_128") 0, false, false, false,  0, 0,  0, 0,  7, 2}, // #129
  {DBGFIELD("IVP_SCATTERINCNX16T_129") 0, false, false, false,  0, 0,  0, 0, 12, 3}, // #130
  {DBGFIELD("IVP_MOVCC_130")      0, false, false, false,  0, 0,  0, 1,  0, 1}, // #131
  {DBGFIELD("IVP_MOVCA64_131")    0, false, false, false,  0, 0,  0, 1,  2, 2}, // #132
  {DBGFIELD("IVP_MOVAC32H_IVP_MOVAC32L_132") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #133
  {DBGFIELD("IVP_EXTRPR2NX8_IVP_EXTRPR64N_4X64_IVP_EXTRPRNX16_IVP_EXTRPRN_2X32_133") 0, false, false, false,  0, 0,  1, 1,  1, 1}, // #134
  {DBGFIELD("IVP_MOVVPR_134")     0, false, false, false,  0, 0,  1, 1,  1, 1}, // #135
  {DBGFIELD("IVP_EXTRPR16SPR_IVP_EXTRPR16UPR_IVP_EXTRPR8SPR_IVP_EXTRPR8UPR_IVP_MOVPRPR_135") 0, false, false, false,  0, 0,  1, 1,  1, 1}, // #136
  {DBGFIELD("IVP_MOVPRA32_136")   0, false, false, false,  0, 0,  1, 1,  4, 1}, // #137
  {DBGFIELD("IVP_EXTRPRVRN_2X32_137") 0, false, false, false,  0, 0,  1, 1, 167, 2}, // #138
  {DBGFIELD("IVP_BABS2NX8_IVP_BABSNX16_IVP_BABSN_2X32_138") 0, false, false, false,  0, 0,  9, 2,  1, 1}, // #139
  {DBGFIELD("IVP_MOVFSV_139")     0, false, false, false,  0, 0, 34, 8,  1, 1}, // #140
  {DBGFIELD("IVP_MOVVFS_140")     0, false, false, false,  0, 0,  5, 1, 200, 8}, // #141
  {DBGFIELD("IVP_BNORFS2N_IVP_BORFS2N_141") 0, false, false, false,  0, 0,  2, 1, 200, 8}, // #142
  {DBGFIELD("IVP_FS0LTU2NX8_IVP_FS1LTU2NX8_IVP_FS2LTU2NX8_IVP_FS3LTU2NX8_IVP_FS4LTU2NX8_IVP_FS5LTU2NX8_IVP_FS6LTU2NX8_IVP_FS7LTU2NX8_142") 0, false, false, false,  0, 0, 34, 1, 15, 2}, // #143
  {DBGFIELD("IVP_BXORABSSUBU2NX8_143") 0, false, false, false,  0, 0,  9, 2, 17, 3}, // #144
  {DBGFIELD("IVP_MOVUVR_144")     0, false, false, false,  0, 0,  2, 1,  1, 1}, // #145
  {DBGFIELD("IVP_INJB2I2NX8_IVP_INJB2INX16_IVP_INJB2IN_2X32_145") 0, false, false, false,  0, 0,  5, 1,  5, 2}, // #146
  {DBGFIELD("IVP_MOVPRA64_146")   0, false, false, false,  0, 0,  1, 1, 141, 2}, // #147
  {DBGFIELD("HALT_HALT_N_ESYNC_147") 0, false, false, false,  0, 0,  0, 0, 74, 1}, // #148
  {DBGFIELD("RSR_CCOMPARE0_RSR_CCOMPARE1_RSR_CCOMPARE2_RSR_DBREAKA0_RSR_DBREAKA1_RSR_DRAM0CFG_RSR_DRAM1CFG_RSR_ERACCESS_RSR_IBREAKA0_RSR_IBREAKA1_RSR_IBREAKC0_RSR_IBREAKC1_RSR_IEEXTERN_RSR_IEVEC_RSR_MECR_RSR_MESR_RSR_MESRCLR_RSR_MEVADDR_RSR_MISC0_RSR_MISC1_RSR_MPUCFG_RSR_MPUENB_148") 0, false, false, false,  0, 0,  6, 1, 208, 4}, // #149
  {DBGFIELD("WSR_CCOMPARE0_WSR_CCOMPARE1_WSR_CCOMPARE2_WSR_DRAM0CFG_WSR_DRAM1CFG_WSR_EPC_WSR_EXCVADDR_WSR_IBREAKA0_WSR_IBREAKA1_WSR_IEEXTERN_WSR_IEVEC_WSR_ISL_WSR_KSL_WSR_MECR_WSR_MESR_WSR_MESRCLR_WSR_MEVADDR_WSR_MISC0_WSR_MISC1_149") 0, false, false, false,  0, 0, 42, 1, 212, 4}, // #150
  {DBGFIELD("XSR_CCOMPARE0_XSR_CCOMPARE1_XSR_CCOMPARE2_XSR_DRAM0CFG_XSR_DRAM1CFG_XSR_IBREAKA0_XSR_IBREAKA1_XSR_IEEXTERN_XSR_IEVEC_XSR_MECR_XSR_MESR_XSR_MEVADDR_XSR_MISC0_XSR_MISC1_150") 0, false, false, false,  0, 0, 43, 2, 216, 5}, // #151
  {DBGFIELD("XSR_MESRCLR_151")    0, false, false, false,  0, 0, 45, 2, 221, 5}, // #152
  {DBGFIELD("ADD_ADDX2_ADDX4_ADDX8_ADD_N_ADD_N_GENERIC_AND_DEPBITS_OR_SALT_SALTU_SUB_SUBX2_SUBX4_SUBX8_XOR_CMP4_152") 0, false, false, false,  0, 0,  1, 1, 159, 2}, // #153
  {DBGFIELD("ABS_ADDI_ADDI_N_ADDI_N_GENERIC_ADDMI_CLAMPS_CONST16_EXTUI_MOVE_AR_MOV_N_NEG_NSA_NSAU_SEXT_SLLI_SRAI_SRLI_BSWP_153") 0, false, false, false,  0, 0,  1, 1, 95, 1}, // #154
  {DBGFIELD("BBCI_BBCI_GENERIC_BBCI_W15_BBSI_BBSI_GENERIC_BBSI_W15_BEQI_BEQI_GENERIC_BEQI_W15_BEQZ_BEQZ_GENERIC_BEQZ_N_BEQZ_W15_BGEI_BGEI_GENERIC_BGEI_W15_BGEUI_BGEUI_GENERIC_BGEUI_W15_BGEZ_BGEZ_GENERIC_BGEZ_W15_BLTI_BLTI_GENERIC_BLTI_W15_BLTUI_BLTUI_GENERIC_BLTUI_W15_BLTZ_BLTZ_GENERIC_BLTZ_W15_BNEI_BNEI_GENERIC_BNEI_W15_BNEZ_BNEZ_GENERIC_BNEZ_N_BNEZ_W15_154") 0, false, false, false,  0, 0,  0, 0,  4, 1}, // #155
  {DBGFIELD("L16SI_L16UI_L32AI_L32I_L32I_N_L32I_N_GENERIC_L8UI_155") 0, false, false, false,  0, 0,  6, 1,  0, 1}, // #156
  {DBGFIELD("MOVI_MOVI_N_MOVI_N_GENERIC_156") 0, false, false, false,  0, 0,  0, 1,  0, 0}, // #157
  {DBGFIELD("RET_RET_N_RET_N_GENERIC_157") 0, false, false, false,  0, 0,  6, 1, 226, 4}, // #158
  {DBGFIELD("S16I_S32I_S32I_N_S32I_N_GENERIC_S32RI_S8I_S32NB_158") 0, false, false, false,  0, 0,  0, 0, 221, 2}, // #159
  {DBGFIELD("RSR_LBEG_RSR_LEND_RSR_SAR_RSR_PREFCTL_RUR_THREADPTR_159") 0, false, false, false,  0, 0,  1, 1, 74, 1}, // #160
  {DBGFIELD("WUR_THREADPTR_160")  0, false, false, false,  0, 0, 42, 1, 74, 1}, // #161
  {DBGFIELD("BALL_BALL_GENERIC_BALL_W15_BANY_BANY_GENERIC_BANY_W15_BBC_BBC_GENERIC_BBC_W15_BBS_BBS_GENERIC_BBS_W15_BEQ_BEQ_GENERIC_BEQ_W15_BGE_BGEU_BGEU_GENERIC_BGEU_W15_BGE_GENERIC_BGE_W15_BLT_BLTU_BLTU_GENERIC_BLTU_W15_BLT_GENERIC_BLT_W15_BNALL_BNALL_GENERIC_BNALL_W15_BNE_BNE_GENERIC_BNE_W15_BNONE_BNONE_GENERIC_BNONE_W15_161") 0, false, false, false,  0, 0,  0, 0, 141, 2}, // #162
  {DBGFIELD("CALL0_162")          0, false, false, false,  0, 0,  1, 1, 95, 1}, // #163
  {DBGFIELD("CALLX0_CALLX8_163")  0, false, false, false,  0, 0,  1, 1,  4, 1}, // #164
  {DBGFIELD("JX_164")             0, false, false, false,  0, 0,  6, 1, 230, 5}, // #165
  {DBGFIELD("L32R_L32R_NOFLIX_165") 0, false, false, false,  0, 0,  6, 1,  0, 0}, // #166
  {DBGFIELD("LOOP_LOOPGTZ_LOOPGTZ_GENERIC_LOOPNEZ_LOOPNEZ_GENERIC_LOOP_GENERIC_LOOPGTZ_W15_LOOPNEZ_W15_LOOP_W15_166") 0, false, false, false,  0, 0, 47, 3,  4, 1}, // #167
  {DBGFIELD("MOVEQZ_MOVGEZ_MOVLTZ_MOVNEZ_167") 0, false, false, false,  0, 0,  1, 1, 235, 3}, // #168
  {DBGFIELD("L32EX_168")          0, false, false, false,  0, 0, 43, 2,  7, 2}, // #169
  {DBGFIELD("S32EX_169")          0, false, false, false,  0, 0, 43, 2, 238, 3}, // #170
  {DBGFIELD("GETEX_170")          0, false, false, false,  0, 0, 50, 2, 31, 2}, // #171
  {DBGFIELD("CLREX_171")          0, false, false, false,  0, 0, 42, 1,  1, 1}, // #172
  {DBGFIELD("SSA8B_SSA8L_SSL_SSR_WSR_LBEG_WSR_LEND_WSR_PREFCTL_172") 0, false, false, false,  0, 0,  6, 1, 95, 1}, // #173
  {DBGFIELD("SSAI_173")           0, false, false, false,  0, 0,  6, 1,  0, 0}, // #174
  {DBGFIELD("SLL_SRA_SRL_174")    0, false, false, false,  0, 0,  1, 1, 241, 2}, // #175
  {DBGFIELD("SRC_175")            0, false, false, false,  0, 0,  1, 1, 243, 3}, // #176
  {DBGFIELD("DSYNC_176")          0, false, false, false,  0, 0,  0, 0,  4, 1}, // #177
  {DBGFIELD("RSYNC_177")          0, false, false, false,  0, 0,  0, 0, 95, 1}, // #178
  {DBGFIELD("XPS_178")            0, false, false, false,  0, 0, 52, 7, 246, 10}, // #179
  {DBGFIELD("XSR_LBEG_XSR_LEND_XSR_SAR_XSR_PREFCTL_179") 0, false, false, false,  0, 0,  7, 2, 241, 2}, // #180
  {DBGFIELD("RSR_LCOUNT_180")     0, false, false, false,  0, 0,  6, 1, 256, 2}, // #181
  {DBGFIELD("WSR_LCOUNT_181")     0, false, false, false,  0, 0, 42, 2, 95, 1}, // #182
  {DBGFIELD("XSR_LCOUNT_182")     0, false, false, false,  0, 0, 59, 3, 258, 2}, // #183
  {DBGFIELD("WSR_SAR_183")        0, false, false, false,  0, 0, 43, 2, 95, 1}, // #184
  {DBGFIELD("RSR_ISB_RSR_MEMCTL_184") 0, false, false, false,  0, 0,  6, 1, 212, 4}, // #185
  {DBGFIELD("WSR_MEMCTL_185")     0, false, false, false,  0, 0, 42, 1, 260, 5}, // #186
  {DBGFIELD("XSR_MEMCTL_186")     0, false, false, false,  0, 0, 43, 2, 260, 5}, // #187
  {DBGFIELD("RSR_CONFIGID0_RSR_CONFIGID1_RSR_CPENABLE_RSR_OPMODE_RSR_PRID_187") 0, false, false, false,  0, 0,  6, 1, 208, 3}, // #188
  {DBGFIELD("WSR_CONFIGID0_WSR_CPENABLE_188") 0, false, false, false,  0, 0,  0, 0, 212, 4}, // #189
  {DBGFIELD("RSR_PS_189")         0, false, false, false,  0, 0,  1, 1, 265, 8}, // #190
  {DBGFIELD("WSR_PS_190")         0, false, false, false,  0, 0, 62, 7, 212, 4}, // #191
  {DBGFIELD("XSR_PS_191")         0, false, false, false,  0, 0, 69, 8, 273, 9}, // #192
  {DBGFIELD("WSR_MPUCFG_192")     0, false, false, false,  0, 0,  6, 1, 216, 5}, // #193
  {DBGFIELD("WSR_OPMODE_193")     0, false, false, false,  0, 0,  0, 0, 221, 4}, // #194
  {DBGFIELD("XSR_OPMODE_194")     0, false, false, false,  0, 0,  6, 1, 221, 4}, // #195
  {DBGFIELD("CALL8_195")          0, false, false, false,  0, 0,  1, 1,  0, 0}, // #196
  {DBGFIELD("ENTRY_196")          0, false, false, false,  0, 0, 77, 4, 282, 9}, // #197
  {DBGFIELD("MOVSP_197")          0, false, false, false,  0, 0,  0, 1, 291, 9}, // #198
  {DBGFIELD("ROTW_198")           0, false, false, false,  0, 0,  0, 1, 27, 4}, // #199
  {DBGFIELD("RETW_RETW_N_RETW_N_GENERIC_199") 0, false, false, false,  0, 0, 81, 3, 300, 8}, // #200
  {DBGFIELD("SPILLW_200")         0, false, false, false,  0, 0,  0, 0, 308, 5}, // #201
  {DBGFIELD("TOSSW_201")          0, false, false, false,  0, 0,  6, 1, 308, 4}, // #202
  {DBGFIELD("SETW_202")           0, false, false, false,  0, 0,  0, 1,  9, 3}, // #203
  {DBGFIELD("EXIT_203")           0, false, false, false,  0, 0,  3, 2, 308, 4}, // #204
  {DBGFIELD("RSR_WB_204")         0, false, false, false,  0, 0,  1, 1, 313, 7}, // #205
  {DBGFIELD("WSR_WB_205")         0, false, false, false,  0, 0, 84, 4, 320, 4}, // #206
  {DBGFIELD("XSR_WB_206")         0, false, false, false,  0, 0, 88, 5, 324, 8}, // #207
  {DBGFIELD("S32DIS_H_S32DIS_HNC_207") 0, false, false, false,  0, 0, 93, 14, 332, 16}, // #208
  {DBGFIELD("S32DIS_HDI_S32DIS_HNI_208") 0, false, false, false,  0, 0, 107, 15, 348, 16}, // #209
  {DBGFIELD("S32SI_X4_S32SI_X8_209") 0, false, false, false,  0, 0, 122, 8, 364, 11}, // #210
  {DBGFIELD("L32DIS_IT_L32DIS_IT4_210") 0, false, false, false,  0, 0,  6, 1, 375, 4}, // #211
  {DBGFIELD("L32DIS_ENI_211")     0, false, false, false,  0, 0, 100, 2, 282, 4}, // #212
  {DBGFIELD("L32DIS_EPC_212")     0, false, false, false,  0, 0, 100, 2, 282, 5}, // #213
  {DBGFIELD("S32E_213")           0, false, false, false,  0, 0, 130, 8, 379, 26}, // #214
  {DBGFIELD("L32E_214")           0, false, false, false,  0, 0, 138, 22, 405, 25}, // #215
  {DBGFIELD("S32STK_215")         0, false, false, false,  0, 0, 93, 2, 430, 8}, // #216
  {DBGFIELD("RSR_EPC_RSR_EXCVADDR_RSR_ISL_RSR_KSL_216") 0, false, false, false,  0, 0,  6, 1, 221, 4}, // #217
  {DBGFIELD("XSR_EPC_XSR_EXCVADDR_XSR_ISL_XSR_KSL_217") 0, false, false, false,  0, 0, 43, 2, 438, 5}, // #218
  {DBGFIELD("RSR_MS_218")         0, false, false, false,  0, 0,  1, 1, 443, 5}, // #219
  {DBGFIELD("WSR_MS_219")         0, false, false, false,  0, 0, 53, 3, 448, 6}, // #220
  {DBGFIELD("XSR_MS_220")         0, false, false, false,  0, 0, 52, 4, 448, 6}, // #221
  {DBGFIELD("RSR_VECBASE_221")    0, false, false, false,  0, 0,  6, 1, 454, 5}, // #222
  {DBGFIELD("WSR_VECBASE_222")    0, false, false, false,  0, 0, 124, 2, 459, 6}, // #223
  {DBGFIELD("XSR_EXCCAUSE_XSR_VECBASE_223") 0, false, false, false,  0, 0, 160, 3, 465, 6}, // #224
  {DBGFIELD("RSR_EXCCAUSE_224")   0, false, false, false,  0, 0,  6, 1, 471, 6}, // #225
  {DBGFIELD("WSR_ATOMCTL_WSR_DBREAKA0_WSR_DBREAKA1_WSR_EXCCAUSE_WSR_IBREAKC0_WSR_IBREAKC1_WSR_MPUENB_225") 0, false, false, false,  0, 0, 124, 2, 212, 4}, // #226
  {DBGFIELD("WSR_ERACCESS_WSR_ISB_226") 0, false, false, false,  0, 0, 45, 1, 212, 4}, // #227
  {DBGFIELD("XSR_ISB_227")        0, false, false, false,  0, 0, 163, 2, 477, 5}, // #228
  {DBGFIELD("MUL16S_MUL16U_MULL_MULSH_MULUH_228") 0, false, false, false,  0, 0, 45, 1, 159, 2}, // #229
  {DBGFIELD("WAITI_229")          0, false, false, false,  0, 0, 45, 1, 235, 3}, // #230
  {DBGFIELD("XSR_ATOMCTL_XSR_DBREAKA0_XSR_DBREAKA1_XSR_IBREAKC0_XSR_IBREAKC1_XSR_MPUENB_230") 0, false, false, false,  0, 0, 160, 3, 216, 5}, // #231
  {DBGFIELD("RSR_ATOMCTL_RSR_DBREAKC0_RSR_DBREAKC1_231") 0, false, false, false,  0, 0,  6, 1, 482, 5}, // #232
  {DBGFIELD("WSR_DBREAKC0_WSR_DBREAKC1_232") 0, false, false, false,  0, 0, 124, 3, 212, 4}, // #233
  {DBGFIELD("XSR_DBREAKC0_XSR_DBREAKC1_233") 0, false, false, false,  0, 0, 165, 4, 487, 6}, // #234
  {DBGFIELD("RSR_DDR_234")        0, false, false, false,  0, 0, 43, 2, 493, 4}, // #235
  {DBGFIELD("WSR_CCOUNT_WSR_DDR_235") 0, false, false, false,  0, 0, 42, 2, 212, 4}, // #236
  {DBGFIELD("XSR_CCOUNT_XSR_DDR_236") 0, false, false, false,  0, 0, 59, 3, 497, 5}, // #237
  {DBGFIELD("LDDR32_P_237")       0, false, false, false,  0, 0, 169, 3, 320, 4}, // #238
  {DBGFIELD("SDDR32_P_238")       0, false, false, false,  0, 0,  1, 1, 502, 5}, // #239
  {DBGFIELD("RFDO_239")           0, false, false, false,  0, 0, 42, 1, 159, 2}, // #240
  {DBGFIELD("WSR_MMID_240")       0, false, false, false,  0, 0,  6, 1, 221, 4}, // #241
  {DBGFIELD("ANDB_ANDBC_ORB_ORBC_XORB_241") 0, false, false, false,  0, 0,  2, 1, 15, 2}, // #242
  {DBGFIELD("ALL4_ALL8_ANY4_ANY8_242") 0, false, false, false,  0, 0,  2, 1,  1, 1}, // #243
  {DBGFIELD("BF_BT_243")          0, false, false, false,  0, 0,  0, 0,  0, 1}, // #244
  {DBGFIELD("MOVF_MOVT_244")      0, false, false, false,  0, 0,  1, 1, 159, 3}, // #245
  {DBGFIELD("RSR_BR_245")         0, false, false, false,  0, 0,  1, 1,  1, 1}, // #246
  {DBGFIELD("WSR_BR_246")         0, false, false, false,  0, 0,  2, 1, 95, 1}, // #247
  {DBGFIELD("XSR_BR_247")         0, false, false, false,  0, 0,  1, 2, 95, 2}, // #248
  {DBGFIELD("RSR_CCOUNT_248")     0, false, false, false,  0, 0,  6, 1, 493, 4}, // #249
  {DBGFIELD("DHI_DHWB_DHWBI_DPFR_DPFRO_DPFW_DPFWO_IHI_IPF_249") 0, false, false, false,  0, 0,  0, 0,  0, 1}, // #250
  {DBGFIELD("DII_DIWB_DIWBI_III_250") 0, false, false, false,  0, 0,  0, 0, 320, 4}, // #251
  {DBGFIELD("LICT_LICW_251")      0, false, false, false,  0, 0, 45, 1, 320, 4}, // #252
  {DBGFIELD("SDCT_SDCW_SICT_SICW_WBTB0_WBTB1_WBTB2_252") 0, false, false, false,  0, 0,  0, 0, 507, 5}, // #253
  {DBGFIELD("DIWBUI_P_253")       0, false, false, false,  0, 0,  1, 1, 320, 4}, // #254
  {DBGFIELD("LDCT_LDCW_PPTLB_RBTB0_RBTB1_RBTB2_RPTLB1_254") 0, false, false, false,  0, 0,  6, 1, 320, 4}, // #255
  {DBGFIELD("RPTLB0_255")         0, false, false, false,  0, 0,  6, 1, 512, 5}, // #256
  {DBGFIELD("WPTLB_256")          0, false, false, false,  0, 0, 172, 2, 517, 6}, // #257
  {DBGFIELD("XSR_CPENABLE_257")   0, false, false, false,  0, 0,  6, 1, 212, 4}, // #258
  {DBGFIELD("MAX_MAXU_MIN_MINU_258") 0, false, false, false,  0, 0,  6, 1, 159, 2}, // #259
  {DBGFIELD("QUOS_QUOU_REMS_REMU_259") 0, false, false, false,  0, 0,  7, 2, 523, 3}, // #260
  {DBGFIELD("BRDEC_P_260")        0, false, false, false,  0, 0,  5, 1,  4, 1}, // #261
  {DBGFIELD("XSR_ERACCESS_261")   0, false, false, false,  0, 0, 163, 2, 216, 5}, // #262
  {DBGFIELD("RER_262")            0, false, false, false,  0, 0, 45, 1, 526, 12}, // #263
  {DBGFIELD("WER_263")            0, false, false, false,  0, 0, 174, 8, 538, 12}, // #264
  {DBGFIELD("ADDI_A_ADDMI_A_MOV_A_264") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #265
  {DBGFIELD("RUR_FCR_265")        0, false, false, false,  0, 0, 11, 1, 125, 2}, // #266
  {DBGFIELD("WUR_FCR_266")        0, false, false, false,  0, 0, 23, 2,  4, 1}, // #267
  {DBGFIELD("RUR_FSR_267")        0, false, false, false,  0, 0, 11, 1, 125, 1}, // #268
  {DBGFIELD("WUR_FSR_268")        0, false, false, false,  0, 0, 23, 1,  4, 1}, // #269
  {DBGFIELD("VAS_CVTBF162NX8S_VAS_CVTBF162NX8U_VAS_CVTBF162NXF8E4M3_VAS_CVTBF162NXF8E5M2_VAS_CVTF162NX8S_VAS_CVTF162NX8U_VAS_CVTF162NXF8E4M3_VAS_CVTF162NXF8E5M2_VAS_CVTF32NXBF16_VAS_CVTF32NXF16_269") 0, false, false, false,  0, 0, 53, 2,  1, 1}, // #270
  {DBGFIELD("VAS_CVT8NXBF16_VAS_CVT8NXF16_VAS_CVTF8E4M3NXBF16_VAS_CVTF8E4M3NXF16_VAS_CVTF8E5M2NXBF16_VAS_CVTF8E5M2NXF16_270") 0, false, false, false,  0, 0,  6, 1, 550, 3}, // #271
  {DBGFIELD("VAS_LVN_2XBF16_I_271") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #272
  {DBGFIELD("VAS_LVN_2XBF16_IP_272") 0, false, false, false,  0, 0,  3, 2,  0, 1}, // #273
  {DBGFIELD("VAS_LVN_2XBF16_X_273") 0, false, false, false,  0, 0,  0, 1,  2, 2}, // #274
  {DBGFIELD("VAS_LVN_2XBF16_XP_274") 0, false, false, false,  0, 0,  3, 2,  2, 2}, // #275
  {DBGFIELD("VAS_LAN_2XBF16_IP_275") 0, false, false, false,  0, 0, 30, 3,  5, 2}, // #276
  {DBGFIELD("VAS_LAN_2XBF16_XP_276") 0, false, false, false,  0, 0, 30, 3,  9, 3}, // #277
  {DBGFIELD("VAS_LDPR32_I_VAS_LDPR64_I_277") 0, false, false, false,  0, 0,  0, 1,  0, 1}, // #278
  {DBGFIELD("VAS_LDPR32_IP_VAS_LDPR64_IP_278") 0, false, false, false,  0, 0,  3, 2,  0, 1}, // #279
  {DBGFIELD("VAS_LDPR32_X_VAS_LDPR64_X_279") 0, false, false, false,  0, 0,  0, 1,  2, 2}, // #280
  {DBGFIELD("VAS_LDPR32_XP_VAS_LDPR64_XP_280") 0, false, false, false,  0, 0,  3, 2,  2, 2}, // #281
  {DBGFIELD("VAS_GEN2DVBOOL_1B_VAS_GEN2DVBOOL_2B_281") 0, false, false, false,  0, 0,  0, 1, 159, 2}, // #282
}; // XtensaModelSchedClasses

#undef DBGFIELD

static const llvm::MCSchedModel NoSchedModel = {
  MCSchedModel::DefaultIssueWidth,
  MCSchedModel::DefaultMicroOpBufferSize,
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  MCSchedModel::DefaultLoadLatency,
  MCSchedModel::DefaultHighLatency,
  MCSchedModel::DefaultMispredictPenalty,
  false, // PostRAScheduler
  false, // CompleteModel
  0, // Processor ID
  nullptr, nullptr, 0, 0, // No instruction-level machine model.
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

static const unsigned XtensaModelProcResourceSubUnits[] = {
  0,  // Invalid
};

// {Name, NumUnits, SuperIdx, BufferSize, SubUnitsIdxBegin}
static const llvm::MCProcResourceDesc XtensaModelProcResources[] = {
  {"InvalidUnit", 0, 0, 0, 0},
};

static const llvm::MCSchedModel XtensaModel = {
  5, // IssueWidth
  MCSchedModel::DefaultMicroOpBufferSize,
  MCSchedModel::DefaultLoopMicroOpBufferSize,
  4, // LoadLatency
  MCSchedModel::DefaultHighLatency,
  16, // MispredictPenalty
  false, // PostRAScheduler
  false, // CompleteModel
  1, // Processor ID
  XtensaModelProcResources,
  XtensaModelSchedClasses,
  1,
  283,
  nullptr, // No Itinerary
  nullptr // No extra processor descriptor
};

// Sorted (by key) array of values for CPU subtype.
extern const llvm::SubtargetSubTypeKV XtensaSubTypeKV[] = {
 { "flix", { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &XtensaModel },
 { "generic", { { { 0x302000ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, { { { 0x0ULL, 0x0ULL, 0x0ULL, 0x0ULL, } } }, &NoSchedModel },
};

namespace Xtensa_MC {
unsigned resolveVariantSchedClassImpl(unsigned SchedClass,
    const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) {
  // Don't know how to resolve this scheduling class.
  return 0;
}
} // end namespace Xtensa_MC

struct XtensaGenMCSubtargetInfo : public MCSubtargetInfo {
  XtensaGenMCSubtargetInfo(const Triple &TT,
    StringRef CPU, StringRef TuneCPU, StringRef FS,
    ArrayRef<SubtargetFeatureKV> PF,
    ArrayRef<SubtargetSubTypeKV> PD,
    const MCWriteProcResEntry *WPR,
    const MCWriteLatencyEntry *WL,
    const MCReadAdvanceEntry *RA, const InstrStage *IS,
    const unsigned *OC, const unsigned *FP) :
      MCSubtargetInfo(TT, CPU, TuneCPU, FS, PF, PD,
                      WPR, WL, RA, IS, OC, FP) { }

  unsigned resolveVariantSchedClass(unsigned SchedClass,
      const MCInst *MI, const MCInstrInfo *MCII,
      unsigned CPUID) const override {
    return Xtensa_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, CPUID);
  }
};

static inline MCSubtargetInfo *createXtensaMCSubtargetInfoImpl(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS) {
  return new XtensaGenMCSubtargetInfo(TT, CPU, TuneCPU, FS, XtensaFeatureKV, XtensaSubTypeKV, 
                      XtensaWriteProcResTable, XtensaWriteLatencyTable, XtensaReadAdvanceTable, 
                      nullptr, nullptr, nullptr);
}

} // end namespace llvm

#endif // GET_SUBTARGETINFO_MC_DESC


#ifdef GET_SUBTARGETINFO_TARGET_DESC
#undef GET_SUBTARGETINFO_TARGET_DESC

#include "llvm/Support/Debug.h"
#include "llvm/Support/raw_ostream.h"

// ParseSubtargetFeatures - Parses features string setting specified
// subtarget options.
void llvm::XtensaSubtarget::ParseSubtargetFeatures(StringRef CPU, StringRef TuneCPU, StringRef FS) {
  LLVM_DEBUG(dbgs() << "\nFeatures:" << FS);
  LLVM_DEBUG(dbgs() << "\nCPU:" << CPU);
  LLVM_DEBUG(dbgs() << "\nTuneCPU:" << TuneCPU << "\n\n");
  InitMCProcessorInfo(CPU, TuneCPU, FS);
  const FeatureBitset &Bits = getFeatureBits();
  if (Bits[Xtensa::FeatureBooleans]) HasBooleans = true;
  if (Bits[Xtensa::FeatureBranchPredict]) IsBPredict = true;
  if (Bits[Xtensa::FeatureBrdec]) HasBrdec = true;
  if (Bits[Xtensa::FeatureCall4]) HasCall4 = true;
  if (Bits[Xtensa::FeatureClamps]) HasClamps = true;
  if (Bits[Xtensa::FeatureConst16]) HasConst16 = true;
  if (Bits[Xtensa::FeatureCoproc]) Coproc = true;
  if (Bits[Xtensa::FeatureDefaultL32rFlix]) DefaultL32rFlix = true;
  if (Bits[Xtensa::FeatureDensity]) HasDensity = true;
  if (Bits[Xtensa::FeatureDepbits]) HasDepbits = true;
  if (Bits[Xtensa::FeatureDiv32]) HasDiv32 = true;
  if (Bits[Xtensa::FeatureErratum635]) NeedsErratum635 = true;
  if (Bits[Xtensa::FeatureExcl]) HasExcl = true;
  if (Bits[Xtensa::FeatureHWF32]) HasHWF32 = true;
  if (Bits[Xtensa::FeatureHWF64]) HasHWF64 = true;
  if (Bits[Xtensa::FeatureHiFi2]) HasHiFi2Ops = true;
  if (Bits[Xtensa::FeatureL32r]) HasL32r = true;
  if (Bits[Xtensa::FeatureLoop]) HasLoop = true;
  if (Bits[Xtensa::FeatureMac16]) HasMac16 = true;
  if (Bits[Xtensa::FeatureMinMax]) HasMinMax = true;
  if (Bits[Xtensa::FeatureMul16]) HasMul16 = true;
  if (Bits[Xtensa::FeatureMul32]) HasMul32 = true;
  if (Bits[Xtensa::FeatureMul32h]) HasMul32h = true;
  if (Bits[Xtensa::FeatureNsa]) HasNsa = true;
  if (Bits[Xtensa::FeatureOldFPABI]) IsFPABI = true;
  if (Bits[Xtensa::FeatureS32C1I]) HasS32C1I = true;
  if (Bits[Xtensa::FeatureSalt]) HasSalt = true;
  if (Bits[Xtensa::FeatureSext]) HasSext = true;
  if (Bits[Xtensa::FeatureSincos]) HasSincos = true;
  if (Bits[Xtensa::FeatureSincosf]) HasSincosf = true;
  if (Bits[Xtensa::FeatureSync]) HasSync = true;
  if (Bits[Xtensa::FeatureVecMemcpy]) HasVecMemcpy = true;
  if (Bits[Xtensa::FeatureVecMemset]) HasVecMemset = true;
  if (Bits[Xtensa::FeatureWindowedABI]) IsWindowedABI = true;
  if (Bits[Xtensa::FeatureXEA3]) IsXEA3 = true;
}
#endif // GET_SUBTARGETINFO_TARGET_DESC


#ifdef GET_SUBTARGETINFO_HEADER
#undef GET_SUBTARGETINFO_HEADER

namespace llvm {
class DFAPacketizer;
namespace Xtensa_MC {
unsigned resolveVariantSchedClassImpl(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID);
} // end namespace Xtensa_MC

struct XtensaGenSubtargetInfo : public XtensaSubtarget {
  explicit XtensaGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS, StringRef ABIName, const TargetMachine &TM, const XtensaConfigInfo *XC);
public:
  unsigned resolveSchedClass(unsigned SchedClass,  const MachineInstr *DefMI, const TargetSchedModel *SchedModel) const override;
  unsigned resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const override;
  DFAPacketizer *createDFAPacketizer(const InstrItineraryData *IID) const;
};
} // end namespace llvm

#endif // GET_SUBTARGETINFO_HEADER


#ifdef GET_SUBTARGETINFO_CTOR
#undef GET_SUBTARGETINFO_CTOR

#include "llvm/CodeGen/TargetSchedule.h"

namespace llvm {
extern const llvm::SubtargetFeatureKV XtensaFeatureKV[];
extern const llvm::SubtargetSubTypeKV XtensaSubTypeKV[];
extern const llvm::MCWriteProcResEntry XtensaWriteProcResTable[];
extern const llvm::MCWriteLatencyEntry XtensaWriteLatencyTable[];
extern const llvm::MCReadAdvanceEntry XtensaReadAdvanceTable[];
XtensaGenSubtargetInfo::XtensaGenSubtargetInfo(const Triple &TT, StringRef CPU, StringRef TuneCPU, StringRef FS, StringRef ABIName, const TargetMachine &TM, const XtensaConfigInfo *XC)
  : XtensaSubtarget(TT, CPU, TuneCPU, FS, ABIName, TM, XC, makeArrayRef(XtensaFeatureKV, 35), makeArrayRef(XtensaSubTypeKV, 2), 
                        XtensaWriteProcResTable, XtensaWriteLatencyTable, XtensaReadAdvanceTable, 
                        nullptr, nullptr, nullptr) {}

unsigned XtensaGenSubtargetInfo
::resolveSchedClass(unsigned SchedClass, const MachineInstr *MI, const TargetSchedModel *SchedModel) const {
  report_fatal_error("Expected a variant SchedClass");
} // XtensaGenSubtargetInfo::resolveSchedClass

unsigned XtensaGenSubtargetInfo
::resolveVariantSchedClass(unsigned SchedClass, const MCInst *MI, const MCInstrInfo *MCII, unsigned CPUID) const {
  return Xtensa_MC::resolveVariantSchedClassImpl(SchedClass, MI, MCII, CPUID);
} // XtensaGenSubtargetInfo::resolveVariantSchedClass

} // end namespace llvm

#endif // GET_SUBTARGETINFO_CTOR


#ifdef GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS
#undef GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS

#endif // GET_STIPREDICATE_DECLS_FOR_MC_ANALYSIS


#ifdef GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS
#undef GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS

#endif // GET_STIPREDICATE_DEFS_FOR_MC_ANALYSIS

