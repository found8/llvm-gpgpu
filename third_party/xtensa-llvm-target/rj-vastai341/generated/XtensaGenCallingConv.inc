/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Calling Convention Implementation Fragment                                 *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifndef GET_CC_REGISTER_LISTS

static bool CC_Xtensa(unsigned ValNo, MVT ValVT,
                      MVT LocVT, CCValAssign::LocInfo LocInfo,
                      ISD::ArgFlagsTy ArgFlags, CCState &State);
static bool CC_Xtensa_OldFPABI(unsigned ValNo, MVT ValVT,
                               MVT LocVT, CCValAssign::LocInfo LocInfo,
                               ISD::ArgFlagsTy ArgFlags, CCState &State);
static bool CC_Xtensa_VarArg(unsigned ValNo, MVT ValVT,
                             MVT LocVT, CCValAssign::LocInfo LocInfo,
                             ISD::ArgFlagsTy ArgFlags, CCState &State);
static bool CC_Xtensa_VecVarArg(unsigned ValNo, MVT ValVT,
                                MVT LocVT, CCValAssign::LocInfo LocInfo,
                                ISD::ArgFlagsTy ArgFlags, CCState &State);
static bool RetCC_Xtensa(unsigned ValNo, MVT ValVT,
                         MVT LocVT, CCValAssign::LocInfo LocInfo,
                         ISD::ArgFlagsTy ArgFlags, CCState &State);
static bool RetCC_Xtensa_OldFPABI(unsigned ValNo, MVT ValVT,
                                  MVT LocVT, CCValAssign::LocInfo LocInfo,
                                  ISD::ArgFlagsTy ArgFlags, CCState &State);


static bool CC_Xtensa(unsigned ValNo, MVT ValVT,
                      MVT LocVT, CCValAssign::LocInfo LocInfo,
                      ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (LocVT == MVT::i8 ||
      LocVT == MVT::i16) {
    LocVT = MVT::i32;
    if (ArgFlags.isSExt())
      LocInfo = CCValAssign::SExt;
    else if (ArgFlags.isZExt())
      LocInfo = CCValAssign::ZExt;
    else
      LocInfo = CCValAssign::AExt;
  }

  if (ArgFlags.isNest()) {
    if (unsigned Reg = State.AllocateReg(Xtensa::a11)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (State.isVarArg()) {
    if (!static_cast<XtensaCCState *>(&State)->IsCallOperandFixed(ValNo)) {
      if (!CC_Xtensa_VecVarArg(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
        return false;
    }
  }

  if (!static_cast<XtensaCCState *>(&State)->IsFPABI()) {
    if (!CC_Xtensa_OldFPABI(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (ArgFlags.isInConsecutiveRegs()) {
    if (CC_Xtensa_Custom_Aggregate(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == MVT::i32) {
    if (ArgFlags.getNonZeroOrigAlign().value() == 8) {
      static const MCPhysReg RegList1[] = {
        Xtensa::a2, Xtensa::a4, Xtensa::a6
      };
      static const MCPhysReg RegList2[] = {
        Xtensa::a2, Xtensa::a3, Xtensa::a5
      };
      if (unsigned Reg = State.AllocateReg(RegList1, RegList2)) {
        State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
        return false;
      }
    }
  }

  if (LocVT == MVT::i32) {
    if (ArgFlags.getNonZeroOrigAlign().value() == 8) {
      static const MCPhysReg ShadowRegList3[] = {
        Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
      };
      unsigned Offset4 = State.AllocateStack(4, Align(8), ShadowRegList3);
      State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset4, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::i32) {
    static const MCPhysReg RegList5[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    if (unsigned Reg = State.AllocateReg(RegList5)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::i32) {
    unsigned Offset6 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset6, LocVT, LocInfo));
    return false;
  }

  if (State.isVarArg()) {
    if (!CC_Xtensa_VarArg(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == xtbool) {
    static const MCPhysReg RegList7[] = {
      Xtensa::b_0, Xtensa::b_1, Xtensa::b_2, Xtensa::b_3, Xtensa::b_4, Xtensa::b_5, Xtensa::b_6, Xtensa::b_7, Xtensa::b_8, Xtensa::b_9, Xtensa::b_10, Xtensa::b_11, Xtensa::b_12, Xtensa::b_13, Xtensa::b_14, Xtensa::b_15
    };
    if (unsigned Reg = State.AllocateReg(RegList7)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool) {
    unsigned Offset8 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset8, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_c32v) {
    static const MCPhysReg RegList9[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList9)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_c32v) {
    unsigned Offset10 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset10, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xc32v) {
    static const MCPhysReg RegList11[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList11)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4xc32v) {
    unsigned Offset12 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset12, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8) {
    static const MCPhysReg RegList13[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList13)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx8) {
    unsigned Offset14 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset14, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i8) {
    static const MCPhysReg RegList15[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList15)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v128i8) {
    unsigned Offset16 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset16, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8U) {
    static const MCPhysReg RegList17[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList17)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx8U) {
    unsigned Offset18 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset18, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16) {
    static const MCPhysReg RegList19[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList19)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x16) {
    unsigned Offset20 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset20, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16U) {
    static const MCPhysReg RegList21[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList21)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x16U) {
    unsigned Offset22 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset22, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16) {
    static const MCPhysReg RegList23[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList23)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int16) {
    unsigned Offset24 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset24, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i16) {
    static const MCPhysReg RegList25[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList25)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i16) {
    unsigned Offset26 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset26, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16U) {
    static const MCPhysReg RegList27[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList27)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int16U) {
    unsigned Offset28 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset28, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16) {
    static const MCPhysReg RegList29[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList29)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx16) {
    unsigned Offset30 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset30, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i16) {
    static const MCPhysReg RegList31[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList31)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64i16) {
    unsigned Offset32 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset32, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16U) {
    static const MCPhysReg RegList33[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList33)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx16U) {
    unsigned Offset34 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset34, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int256) {
    static const MCPhysReg RegList35[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList35)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int256) {
    unsigned Offset36 = State.AllocateStack(32, Align(32));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset36, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_16x256) {
    static const MCPhysReg RegList37[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList37)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_16x256) {
    unsigned Offset38 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset38, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int512) {
    static const MCPhysReg RegList39[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList39)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int512) {
    unsigned Offset40 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset40, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_32x512) {
    static const MCPhysReg RegList41[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList41)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_32x512) {
    unsigned Offset42 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset42, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128) {
    static const MCPhysReg RegList43[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList43)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int128) {
    unsigned Offset44 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset44, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_8x128) {
    static const MCPhysReg RegList45[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList45)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_8x128) {
    unsigned Offset46 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset46, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf32) {
    static const MCPhysReg RegList47[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList47)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xf32) {
    unsigned Offset48 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset48, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f32) {
    static const MCPhysReg RegList49[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList49)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32f32) {
    unsigned Offset50 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset50, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf16) {
    static const MCPhysReg RegList51[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList51)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xf16) {
    unsigned Offset52 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset52, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f16) {
    static const MCPhysReg RegList53[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList53)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32f16) {
    unsigned Offset54 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset54, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxf16) {
    static const MCPhysReg RegList55[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList55)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxf16) {
    unsigned Offset56 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset56, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64f16) {
    static const MCPhysReg RegList57[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList57)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64f16) {
    unsigned Offset58 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset58, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtcomplexfloat) {
    static const MCPhysReg RegList59[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList59)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtcomplexfloat) {
    unsigned Offset60 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset60, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xcf32) {
    static const MCPhysReg RegList61[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList61)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4xcf32) {
    unsigned Offset62 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset62, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_cf16) {
    static const MCPhysReg RegList63[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList63)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_cf16) {
    unsigned Offset64 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset64, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xcf16) {
    static const MCPhysReg RegList65[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList65)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xcf16) {
    unsigned Offset66 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset66, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8) {
    static const MCPhysReg RegList67[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList67)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int8) {
    unsigned Offset68 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset68, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i8) {
    static const MCPhysReg RegList69[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList69)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i8) {
    unsigned Offset70 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset70, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8U) {
    static const MCPhysReg RegList71[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList71)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int8U) {
    unsigned Offset72 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset72, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8) {
    static const MCPhysReg RegList73[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList73)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx8) {
    unsigned Offset74 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset74, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8U) {
    static const MCPhysReg RegList75[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList75)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx8U) {
    unsigned Offset76 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset76, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32v) {
    static const MCPhysReg RegList77[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList77)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32v) {
    unsigned Offset78 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset78, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i32) {
    static const MCPhysReg RegList79[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList79)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i32) {
    unsigned Offset80 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset80, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32Uv) {
    static const MCPhysReg RegList81[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList81)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32Uv) {
    unsigned Offset82 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset82, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32v) {
    static const MCPhysReg RegList83[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList83)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x32v) {
    unsigned Offset84 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset84, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i32) {
    static const MCPhysReg RegList85[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList85)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i32) {
    unsigned Offset86 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset86, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32Uv) {
    static const MCPhysReg RegList87[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList87)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x32Uv) {
    unsigned Offset88 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset88, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64) {
    static const MCPhysReg RegList89[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList89)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64) {
    unsigned Offset90 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset90, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4x64) {
    static const MCPhysReg RegList91[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList91)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4x64) {
    unsigned Offset92 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset92, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i64) {
    static const MCPhysReg RegList93[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList93)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v16i64) {
    unsigned Offset94 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset94, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_bf16) {
    static const MCPhysReg RegList95[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList95)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_bf16) {
    unsigned Offset96 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset96, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxbf16) {
    static const MCPhysReg RegList97[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList97)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxbf16) {
    unsigned Offset98 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset98, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN) {
    static const MCPhysReg RegList99[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList99)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN) {
    unsigned Offset100 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset100, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i1) {
    static const MCPhysReg RegList101[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList101)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64i1) {
    unsigned Offset102 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset102, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool2N) {
    static const MCPhysReg RegList103[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList103)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vbool2N) {
    unsigned Offset104 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset104, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i1) {
    static const MCPhysReg RegList105[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList105)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v128i1) {
    unsigned Offset106 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset106, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_2) {
    static const MCPhysReg RegList107[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList107)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN_2) {
    unsigned Offset108 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset108, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i1) {
    static const MCPhysReg RegList109[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList109)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i1) {
    unsigned Offset110 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset110, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool1) {
    static const MCPhysReg RegList111[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList111)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vbool1) {
    unsigned Offset112 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset112, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i1) {
    static const MCPhysReg RegList113[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList113)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i1) {
    unsigned Offset114 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset114, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_4) {
    static const MCPhysReg RegList115[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList115)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN_4) {
    unsigned Offset116 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset116, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i1) {
    static const MCPhysReg RegList117[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList117)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v16i1) {
    unsigned Offset118 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset118, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_valign) {
    static const MCPhysReg RegList119[] = {
      Xtensa::u_0, Xtensa::u_1, Xtensa::u_2, Xtensa::u_3
    };
    if (unsigned Reg = State.AllocateReg(RegList119)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == XTCT_valign) {
    unsigned Offset120 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset120, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64w) {
    static const MCPhysReg RegList121[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList121)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x64w) {
    unsigned Offset122 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset122, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i64) {
    static const MCPhysReg RegList123[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList123)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i64) {
    unsigned Offset124 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset124, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32w) {
    static const MCPhysReg RegList125[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList125)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32w) {
    unsigned Offset126 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset126, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16w) {
    static const MCPhysReg RegList127[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList127)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx16w) {
    unsigned Offset128 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset128, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16Uw) {
    static const MCPhysReg RegList129[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList129)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx16Uw) {
    unsigned Offset130 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset130, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx32w) {
    static const MCPhysReg RegList131[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList131)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx32w) {
    unsigned Offset132 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset132, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64Uw) {
    static const MCPhysReg RegList133[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList133)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x64Uw) {
    unsigned Offset134 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset134, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x128w) {
    static const MCPhysReg RegList135[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList135)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x128w) {
    unsigned Offset136 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset136, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128w) {
    static const MCPhysReg RegList137[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList137)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int128w) {
    unsigned Offset138 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset138, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq1_30) {
    static const MCPhysReg RegList139[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList139)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxq1_30) {
    unsigned Offset140 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset140, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq9_30) {
    static const MCPhysReg RegList141[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList141)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxq9_30) {
    unsigned Offset142 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset142, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q1_30) {
    static const MCPhysReg RegList143[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList143)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_q1_30) {
    unsigned Offset144 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset144, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q9_30) {
    static const MCPhysReg RegList145[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList145)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_q9_30) {
    unsigned Offset146 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset146, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32) {
    static const MCPhysReg RegList147[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList147)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx32) {
    unsigned Offset148 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset148, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32U) {
    static const MCPhysReg RegList149[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList149)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx32U) {
    unsigned Offset150 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset150, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx64w) {
    static const MCPhysReg RegList151[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList151)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx64w) {
    unsigned Offset152 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset152, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64w) {
    static const MCPhysReg RegList153[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList153)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64w) {
    unsigned Offset154 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset154, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_circb) {
    static const MCPhysReg RegList155[] = {
      Xtensa::c_0, Xtensa::c_1, Xtensa::c_2, Xtensa::c_3
    };
    if (unsigned Reg = State.AllocateReg(RegList155)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == XTCT_circb) {
    unsigned Offset156 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset156, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32pr) {
    static const MCPhysReg RegList157[] = {
      Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15
    };
    if (unsigned Reg = State.AllocateReg(RegList157)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32pr) {
    unsigned Offset158 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset158, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64pr) {
    static const MCPhysReg RegList159[] = {
      Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15
    };
    if (unsigned Reg = State.AllocateReg(RegList159)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64pr) {
    unsigned Offset160 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset160, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_gsr) {
    static const MCPhysReg RegList161[] = {
      Xtensa::gr_0, Xtensa::gr_1, Xtensa::gr_2, Xtensa::gr_3, Xtensa::gr_4, Xtensa::gr_5, Xtensa::gr_6, Xtensa::gr_7
    };
    if (unsigned Reg = State.AllocateReg(RegList161)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_gsr) {
    unsigned Offset162 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset162, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool2) {
    static const MCPhysReg RegList163[] = {
      Xtensa::b2_0, Xtensa::b2_1, Xtensa::b2_2, Xtensa::b2_3, Xtensa::b2_4, Xtensa::b2_5, Xtensa::b2_6, Xtensa::b2_7
    };
    if (unsigned Reg = State.AllocateReg(RegList163)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool2) {
    unsigned Offset164 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset164, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool4) {
    static const MCPhysReg RegList165[] = {
      Xtensa::b4_0, Xtensa::b4_1, Xtensa::b4_2, Xtensa::b4_3
    };
    if (unsigned Reg = State.AllocateReg(RegList165)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool4) {
    unsigned Offset166 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset166, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool8) {
    static const MCPhysReg RegList167[] = {
      Xtensa::b8_0, Xtensa::b8_1
    };
    if (unsigned Reg = State.AllocateReg(RegList167)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool8) {
    unsigned Offset168 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset168, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool16) {
    if (unsigned Reg = State.AllocateReg(Xtensa::b16_0)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool16) {
    unsigned Offset169 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset169, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f16) {
    static const MCPhysReg RegList170[] = {
      Xtensa::v16_0, Xtensa::v16_1, Xtensa::v16_2, Xtensa::v16_3, Xtensa::v16_4, Xtensa::v16_5, Xtensa::v16_6, Xtensa::v16_7, Xtensa::v16_8, Xtensa::v16_9, Xtensa::v16_10, Xtensa::v16_11, Xtensa::v16_12, Xtensa::v16_13, Xtensa::v16_14, Xtensa::v16_15, Xtensa::v16_16, Xtensa::v16_17, Xtensa::v16_18, Xtensa::v16_19, Xtensa::v16_20, Xtensa::v16_21, Xtensa::v16_22, Xtensa::v16_23, Xtensa::v16_24, Xtensa::v16_25, Xtensa::v16_26, Xtensa::v16_27, Xtensa::v16_28, Xtensa::v16_29, Xtensa::v16_30, Xtensa::v16_31
    };
    if (unsigned Reg = State.AllocateReg(RegList170)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f16) {
    unsigned Offset171 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset171, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f32) {
    static const MCPhysReg RegList172[] = {
      Xtensa::v32_0, Xtensa::v32_1, Xtensa::v32_2, Xtensa::v32_3, Xtensa::v32_4, Xtensa::v32_5, Xtensa::v32_6, Xtensa::v32_7, Xtensa::v32_8, Xtensa::v32_9, Xtensa::v32_10, Xtensa::v32_11, Xtensa::v32_12, Xtensa::v32_13, Xtensa::v32_14, Xtensa::v32_15, Xtensa::v32_16, Xtensa::v32_17, Xtensa::v32_18, Xtensa::v32_19, Xtensa::v32_20, Xtensa::v32_21, Xtensa::v32_22, Xtensa::v32_23, Xtensa::v32_24, Xtensa::v32_25, Xtensa::v32_26, Xtensa::v32_27, Xtensa::v32_28, Xtensa::v32_29, Xtensa::v32_30, Xtensa::v32_31
    };
    if (unsigned Reg = State.AllocateReg(RegList172)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f32) {
    unsigned Offset173 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset173, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}


static bool CC_Xtensa_OldFPABI(unsigned ValNo, MVT ValVT,
                               MVT LocVT, CCValAssign::LocInfo LocInfo,
                               ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (LocVT == MVT::f64) {
    if (CC_Xtensa_ARF64(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == MVT::f64) {
    static const MCPhysReg ShadowRegList1[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset2 = State.AllocateStack(8, Align(8), ShadowRegList1);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset2, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f32) {
    static const MCPhysReg RegList3[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    if (unsigned Reg = State.AllocateReg(RegList3)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f32) {
    unsigned Offset4 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset4, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}


static bool CC_Xtensa_VarArg(unsigned ValNo, MVT ValVT,
                             MVT LocVT, CCValAssign::LocInfo LocInfo,
                             ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (LocVT == MVT::f64) {
    if (CC_Xtensa_ARF64(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == MVT::f64) {
    static const MCPhysReg ShadowRegList1[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset2 = State.AllocateStack(8, Align(8), ShadowRegList1);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset2, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f32) {
    static const MCPhysReg RegList3[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    if (unsigned Reg = State.AllocateReg(RegList3)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f32) {
    unsigned Offset4 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset4, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}


static bool CC_Xtensa_VecVarArg(unsigned ValNo, MVT ValVT,
                                MVT LocVT, CCValAssign::LocInfo LocInfo,
                                ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (false) {
    unsigned Offset1 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset1, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool) {
    static const MCPhysReg ShadowRegList2[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset3 = State.AllocateStack(4, Align(4), ShadowRegList2);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset3, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_c32v) {
    static const MCPhysReg ShadowRegList4[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset5 = State.AllocateStack(8, Align(8), ShadowRegList4);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset5, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xc32v) {
    static const MCPhysReg ShadowRegList6[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset7 = State.AllocateStack(128, Align(128), ShadowRegList6);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset7, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8) {
    static const MCPhysReg ShadowRegList8[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset9 = State.AllocateStack(128, Align(128), ShadowRegList8);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset9, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i8) {
    static const MCPhysReg ShadowRegList10[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset11 = State.AllocateStack(128, Align(128), ShadowRegList10);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset11, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8U) {
    static const MCPhysReg ShadowRegList12[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset13 = State.AllocateStack(128, Align(128), ShadowRegList12);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset13, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16) {
    static const MCPhysReg ShadowRegList14[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset15 = State.AllocateStack(64, Align(64), ShadowRegList14);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset15, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16U) {
    static const MCPhysReg ShadowRegList16[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset17 = State.AllocateStack(64, Align(64), ShadowRegList16);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset17, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16) {
    static const MCPhysReg ShadowRegList18[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset19 = State.AllocateStack(4, Align(4), ShadowRegList18);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset19, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i16) {
    static const MCPhysReg ShadowRegList20[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset21 = State.AllocateStack(4, Align(4), ShadowRegList20);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset21, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16U) {
    static const MCPhysReg ShadowRegList22[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset23 = State.AllocateStack(4, Align(4), ShadowRegList22);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset23, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16) {
    static const MCPhysReg ShadowRegList24[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset25 = State.AllocateStack(128, Align(128), ShadowRegList24);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset25, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i16) {
    static const MCPhysReg ShadowRegList26[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset27 = State.AllocateStack(128, Align(128), ShadowRegList26);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset27, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16U) {
    static const MCPhysReg ShadowRegList28[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset29 = State.AllocateStack(128, Align(128), ShadowRegList28);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset29, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int256) {
    static const MCPhysReg ShadowRegList30[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset31 = State.AllocateStack(32, Align(32), ShadowRegList30);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset31, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_16x256) {
    static const MCPhysReg ShadowRegList32[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset33 = State.AllocateStack(128, Align(128), ShadowRegList32);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset33, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int512) {
    static const MCPhysReg ShadowRegList34[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset35 = State.AllocateStack(64, Align(64), ShadowRegList34);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset35, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_32x512) {
    static const MCPhysReg ShadowRegList36[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset37 = State.AllocateStack(128, Align(128), ShadowRegList36);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset37, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128) {
    static const MCPhysReg ShadowRegList38[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset39 = State.AllocateStack(16, Align(16), ShadowRegList38);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset39, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_8x128) {
    static const MCPhysReg ShadowRegList40[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset41 = State.AllocateStack(128, Align(128), ShadowRegList40);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset41, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf32) {
    static const MCPhysReg ShadowRegList42[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset43 = State.AllocateStack(128, Align(128), ShadowRegList42);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset43, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f32) {
    static const MCPhysReg ShadowRegList44[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset45 = State.AllocateStack(128, Align(128), ShadowRegList44);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset45, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf16) {
    static const MCPhysReg ShadowRegList46[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset47 = State.AllocateStack(64, Align(64), ShadowRegList46);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset47, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f16) {
    static const MCPhysReg ShadowRegList48[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset49 = State.AllocateStack(64, Align(64), ShadowRegList48);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset49, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxf16) {
    static const MCPhysReg ShadowRegList50[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset51 = State.AllocateStack(128, Align(128), ShadowRegList50);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset51, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64f16) {
    static const MCPhysReg ShadowRegList52[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset53 = State.AllocateStack(128, Align(128), ShadowRegList52);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset53, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtcomplexfloat) {
    static const MCPhysReg ShadowRegList54[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset55 = State.AllocateStack(8, Align(8), ShadowRegList54);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset55, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xcf32) {
    static const MCPhysReg ShadowRegList56[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset57 = State.AllocateStack(128, Align(128), ShadowRegList56);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset57, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_cf16) {
    static const MCPhysReg ShadowRegList58[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset59 = State.AllocateStack(4, Align(4), ShadowRegList58);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset59, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xcf16) {
    static const MCPhysReg ShadowRegList60[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset61 = State.AllocateStack(128, Align(128), ShadowRegList60);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset61, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8) {
    static const MCPhysReg ShadowRegList62[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset63 = State.AllocateStack(4, Align(4), ShadowRegList62);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset63, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i8) {
    static const MCPhysReg ShadowRegList64[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset65 = State.AllocateStack(4, Align(4), ShadowRegList64);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset65, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8U) {
    static const MCPhysReg ShadowRegList66[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset67 = State.AllocateStack(4, Align(4), ShadowRegList66);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset67, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8) {
    static const MCPhysReg ShadowRegList68[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset69 = State.AllocateStack(64, Align(64), ShadowRegList68);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset69, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8U) {
    static const MCPhysReg ShadowRegList70[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset71 = State.AllocateStack(64, Align(64), ShadowRegList70);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset71, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32v) {
    static const MCPhysReg ShadowRegList72[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset73 = State.AllocateStack(4, Align(4), ShadowRegList72);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset73, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i32) {
    static const MCPhysReg ShadowRegList74[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset75 = State.AllocateStack(4, Align(4), ShadowRegList74);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset75, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32Uv) {
    static const MCPhysReg ShadowRegList76[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset77 = State.AllocateStack(4, Align(4), ShadowRegList76);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset77, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32v) {
    static const MCPhysReg ShadowRegList78[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset79 = State.AllocateStack(128, Align(128), ShadowRegList78);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset79, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i32) {
    static const MCPhysReg ShadowRegList80[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset81 = State.AllocateStack(128, Align(128), ShadowRegList80);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset81, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32Uv) {
    static const MCPhysReg ShadowRegList82[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset83 = State.AllocateStack(128, Align(128), ShadowRegList82);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset83, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64) {
    static const MCPhysReg ShadowRegList84[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset85 = State.AllocateStack(8, Align(8), ShadowRegList84);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset85, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4x64) {
    static const MCPhysReg ShadowRegList86[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset87 = State.AllocateStack(128, Align(128), ShadowRegList86);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset87, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i64) {
    static const MCPhysReg ShadowRegList88[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset89 = State.AllocateStack(128, Align(128), ShadowRegList88);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset89, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_bf16) {
    static const MCPhysReg ShadowRegList90[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset91 = State.AllocateStack(4, Align(4), ShadowRegList90);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset91, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxbf16) {
    static const MCPhysReg ShadowRegList92[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset93 = State.AllocateStack(128, Align(128), ShadowRegList92);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset93, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN) {
    static const MCPhysReg ShadowRegList94[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset95 = State.AllocateStack(8, Align(8), ShadowRegList94);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset95, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i1) {
    static const MCPhysReg ShadowRegList96[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset97 = State.AllocateStack(8, Align(8), ShadowRegList96);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset97, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool2N) {
    static const MCPhysReg ShadowRegList98[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset99 = State.AllocateStack(16, Align(16), ShadowRegList98);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset99, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i1) {
    static const MCPhysReg ShadowRegList100[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset101 = State.AllocateStack(16, Align(16), ShadowRegList100);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset101, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_2) {
    static const MCPhysReg ShadowRegList102[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset103 = State.AllocateStack(4, Align(4), ShadowRegList102);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset103, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i1) {
    static const MCPhysReg ShadowRegList104[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset105 = State.AllocateStack(4, Align(4), ShadowRegList104);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset105, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool1) {
    static const MCPhysReg ShadowRegList106[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset107 = State.AllocateStack(4, Align(4), ShadowRegList106);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset107, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i1) {
    static const MCPhysReg ShadowRegList108[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset109 = State.AllocateStack(4, Align(4), ShadowRegList108);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset109, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_4) {
    static const MCPhysReg ShadowRegList110[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset111 = State.AllocateStack(4, Align(4), ShadowRegList110);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset111, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i1) {
    static const MCPhysReg ShadowRegList112[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset113 = State.AllocateStack(4, Align(4), ShadowRegList112);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset113, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_valign) {
    static const MCPhysReg ShadowRegList114[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset115 = State.AllocateStack(128, Align(128), ShadowRegList114);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset115, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64w) {
    static const MCPhysReg ShadowRegList116[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset117 = State.AllocateStack(256, Align(128), ShadowRegList116);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset117, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i64) {
    static const MCPhysReg ShadowRegList118[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset119 = State.AllocateStack(256, Align(128), ShadowRegList118);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset119, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32w) {
    static const MCPhysReg ShadowRegList120[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset121 = State.AllocateStack(4, Align(4), ShadowRegList120);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset121, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16w) {
    static const MCPhysReg ShadowRegList122[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset123 = State.AllocateStack(256, Align(128), ShadowRegList122);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset123, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16Uw) {
    static const MCPhysReg ShadowRegList124[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset125 = State.AllocateStack(256, Align(128), ShadowRegList124);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset125, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx32w) {
    static const MCPhysReg ShadowRegList126[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset127 = State.AllocateStack(512, Align(128), ShadowRegList126);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset127, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64Uw) {
    static const MCPhysReg ShadowRegList128[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset129 = State.AllocateStack(256, Align(128), ShadowRegList128);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset129, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x128w) {
    static const MCPhysReg ShadowRegList130[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset131 = State.AllocateStack(512, Align(128), ShadowRegList130);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset131, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128w) {
    static const MCPhysReg ShadowRegList132[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset133 = State.AllocateStack(16, Align(16), ShadowRegList132);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset133, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq1_30) {
    static const MCPhysReg ShadowRegList134[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset135 = State.AllocateStack(256, Align(128), ShadowRegList134);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset135, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq9_30) {
    static const MCPhysReg ShadowRegList136[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset137 = State.AllocateStack(512, Align(128), ShadowRegList136);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset137, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q1_30) {
    static const MCPhysReg ShadowRegList138[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset139 = State.AllocateStack(4, Align(4), ShadowRegList138);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset139, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q9_30) {
    static const MCPhysReg ShadowRegList140[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset141 = State.AllocateStack(8, Align(8), ShadowRegList140);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset141, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32) {
    static const MCPhysReg ShadowRegList142[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset143 = State.AllocateStack(256, Align(128), ShadowRegList142);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset143, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32U) {
    static const MCPhysReg ShadowRegList144[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset145 = State.AllocateStack(256, Align(128), ShadowRegList144);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset145, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx64w) {
    static const MCPhysReg ShadowRegList146[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset147 = State.AllocateStack(512, Align(128), ShadowRegList146);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset147, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64w) {
    static const MCPhysReg ShadowRegList148[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset149 = State.AllocateStack(8, Align(8), ShadowRegList148);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset149, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_circb) {
    static const MCPhysReg ShadowRegList150[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset151 = State.AllocateStack(8, Align(8), ShadowRegList150);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset151, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32pr) {
    static const MCPhysReg ShadowRegList152[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset153 = State.AllocateStack(4, Align(4), ShadowRegList152);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset153, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64pr) {
    static const MCPhysReg ShadowRegList154[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset155 = State.AllocateStack(8, Align(8), ShadowRegList154);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset155, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_gsr) {
    static const MCPhysReg ShadowRegList156[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset157 = State.AllocateStack(128, Align(128), ShadowRegList156);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset157, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool2) {
    static const MCPhysReg ShadowRegList158[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset159 = State.AllocateStack(4, Align(4), ShadowRegList158);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset159, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool4) {
    static const MCPhysReg ShadowRegList160[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset161 = State.AllocateStack(4, Align(4), ShadowRegList160);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset161, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool8) {
    static const MCPhysReg ShadowRegList162[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset163 = State.AllocateStack(4, Align(4), ShadowRegList162);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset163, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool16) {
    static const MCPhysReg ShadowRegList164[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset165 = State.AllocateStack(4, Align(4), ShadowRegList164);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset165, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f16) {
    static const MCPhysReg ShadowRegList166[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7
    };
    unsigned Offset167 = State.AllocateStack(4, Align(4), ShadowRegList166);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset167, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}


static bool RetCC_Xtensa(unsigned ValNo, MVT ValVT,
                         MVT LocVT, CCValAssign::LocInfo LocInfo,
                         ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (!static_cast<XtensaCCState *>(&State)->IsFPABI()) {
    if (!RetCC_Xtensa_OldFPABI(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == MVT::i32) {
    static const MCPhysReg RegList1[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5
    };
    if (unsigned Reg = State.AllocateReg(RegList1)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::i32) {
    unsigned Offset2 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset2, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool) {
    static const MCPhysReg RegList3[] = {
      Xtensa::b_0, Xtensa::b_1, Xtensa::b_2, Xtensa::b_3, Xtensa::b_4, Xtensa::b_5, Xtensa::b_6, Xtensa::b_7, Xtensa::b_8, Xtensa::b_9, Xtensa::b_10, Xtensa::b_11, Xtensa::b_12, Xtensa::b_13, Xtensa::b_14, Xtensa::b_15
    };
    if (unsigned Reg = State.AllocateReg(RegList3)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool) {
    unsigned Offset4 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset4, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_c32v) {
    static const MCPhysReg RegList5[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList5)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_c32v) {
    unsigned Offset6 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset6, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xc32v) {
    static const MCPhysReg RegList7[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList7)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4xc32v) {
    unsigned Offset8 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset8, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8) {
    static const MCPhysReg RegList9[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList9)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx8) {
    unsigned Offset10 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset10, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i8) {
    static const MCPhysReg RegList11[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList11)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v128i8) {
    unsigned Offset12 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset12, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx8U) {
    static const MCPhysReg RegList13[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList13)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx8U) {
    unsigned Offset14 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset14, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16) {
    static const MCPhysReg RegList15[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList15)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x16) {
    unsigned Offset16 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset16, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x16U) {
    static const MCPhysReg RegList17[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList17)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x16U) {
    unsigned Offset18 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset18, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16) {
    static const MCPhysReg RegList19[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList19)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int16) {
    unsigned Offset20 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset20, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i16) {
    static const MCPhysReg RegList21[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList21)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i16) {
    unsigned Offset22 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset22, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int16U) {
    static const MCPhysReg RegList23[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList23)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int16U) {
    unsigned Offset24 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset24, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16) {
    static const MCPhysReg RegList25[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList25)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx16) {
    unsigned Offset26 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset26, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i16) {
    static const MCPhysReg RegList27[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList27)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64i16) {
    unsigned Offset28 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset28, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx16U) {
    static const MCPhysReg RegList29[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList29)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx16U) {
    unsigned Offset30 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset30, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int256) {
    static const MCPhysReg RegList31[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList31)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int256) {
    unsigned Offset32 = State.AllocateStack(32, Align(32));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset32, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_16x256) {
    static const MCPhysReg RegList33[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList33)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_16x256) {
    unsigned Offset34 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset34, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int512) {
    static const MCPhysReg RegList35[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList35)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int512) {
    unsigned Offset36 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset36, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_32x512) {
    static const MCPhysReg RegList37[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList37)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_32x512) {
    unsigned Offset38 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset38, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128) {
    static const MCPhysReg RegList39[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList39)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int128) {
    unsigned Offset40 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset40, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_8x128) {
    static const MCPhysReg RegList41[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList41)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_8x128) {
    unsigned Offset42 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset42, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf32) {
    static const MCPhysReg RegList43[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList43)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xf32) {
    unsigned Offset44 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset44, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f32) {
    static const MCPhysReg RegList45[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList45)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32f32) {
    unsigned Offset46 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset46, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xf16) {
    static const MCPhysReg RegList47[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList47)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xf16) {
    unsigned Offset48 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset48, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32f16) {
    static const MCPhysReg RegList49[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList49)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32f16) {
    unsigned Offset50 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset50, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxf16) {
    static const MCPhysReg RegList51[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList51)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxf16) {
    unsigned Offset52 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset52, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64f16) {
    static const MCPhysReg RegList53[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList53)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64f16) {
    unsigned Offset54 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset54, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtcomplexfloat) {
    static const MCPhysReg RegList55[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList55)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtcomplexfloat) {
    unsigned Offset56 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset56, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4xcf32) {
    static const MCPhysReg RegList57[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList57)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4xcf32) {
    unsigned Offset58 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset58, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_cf16) {
    static const MCPhysReg RegList59[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList59)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_cf16) {
    unsigned Offset60 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset60, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2xcf16) {
    static const MCPhysReg RegList61[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList61)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2xcf16) {
    unsigned Offset62 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset62, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8) {
    static const MCPhysReg RegList63[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList63)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int8) {
    unsigned Offset64 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset64, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i8) {
    static const MCPhysReg RegList65[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList65)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i8) {
    unsigned Offset66 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset66, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int8U) {
    static const MCPhysReg RegList67[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList67)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int8U) {
    unsigned Offset68 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset68, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8) {
    static const MCPhysReg RegList69[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList69)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx8) {
    unsigned Offset70 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset70, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx8U) {
    static const MCPhysReg RegList71[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList71)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx8U) {
    unsigned Offset72 = State.AllocateStack(64, Align(64));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset72, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32v) {
    static const MCPhysReg RegList73[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList73)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32v) {
    unsigned Offset74 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset74, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i32) {
    static const MCPhysReg RegList75[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList75)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i32) {
    unsigned Offset76 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset76, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32Uv) {
    static const MCPhysReg RegList77[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList77)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32Uv) {
    unsigned Offset78 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset78, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32v) {
    static const MCPhysReg RegList79[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList79)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x32v) {
    unsigned Offset80 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset80, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i32) {
    static const MCPhysReg RegList81[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList81)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i32) {
    unsigned Offset82 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset82, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x32Uv) {
    static const MCPhysReg RegList83[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList83)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x32Uv) {
    unsigned Offset84 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset84, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64) {
    static const MCPhysReg RegList85[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList85)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64) {
    unsigned Offset86 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset86, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_4x64) {
    static const MCPhysReg RegList87[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList87)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_4x64) {
    unsigned Offset88 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset88, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i64) {
    static const MCPhysReg RegList89[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList89)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v16i64) {
    unsigned Offset90 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset90, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_bf16) {
    static const MCPhysReg RegList91[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList91)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_bf16) {
    unsigned Offset92 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset92, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxbf16) {
    static const MCPhysReg RegList93[] = {
      Xtensa::v_0, Xtensa::v_1, Xtensa::v_2, Xtensa::v_3, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_30, Xtensa::v_31
    };
    if (unsigned Reg = State.AllocateReg(RegList93)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxbf16) {
    unsigned Offset94 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset94, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN) {
    static const MCPhysReg RegList95[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList95)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN) {
    unsigned Offset96 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset96, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v64i1) {
    static const MCPhysReg RegList97[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList97)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v64i1) {
    unsigned Offset98 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset98, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool2N) {
    static const MCPhysReg RegList99[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList99)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vbool2N) {
    unsigned Offset100 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset100, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v128i1) {
    static const MCPhysReg RegList101[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList101)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v128i1) {
    unsigned Offset102 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset102, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_2) {
    static const MCPhysReg RegList103[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList103)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN_2) {
    unsigned Offset104 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset104, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i1) {
    static const MCPhysReg RegList105[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList105)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i1) {
    unsigned Offset106 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset106, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vbool1) {
    static const MCPhysReg RegList107[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList107)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vbool1) {
    unsigned Offset108 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset108, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v1i1) {
    static const MCPhysReg RegList109[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList109)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v1i1) {
    unsigned Offset110 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset110, LocVT, LocInfo));
    return false;
  }

  if (LocVT == vboolN_4) {
    static const MCPhysReg RegList111[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList111)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == vboolN_4) {
    unsigned Offset112 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset112, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v16i1) {
    static const MCPhysReg RegList113[] = {
      Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15
    };
    if (unsigned Reg = State.AllocateReg(RegList113)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v16i1) {
    unsigned Offset114 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset114, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_valign) {
    static const MCPhysReg RegList115[] = {
      Xtensa::u_0, Xtensa::u_1, Xtensa::u_2, Xtensa::u_3
    };
    if (unsigned Reg = State.AllocateReg(RegList115)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == XTCT_valign) {
    unsigned Offset116 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset116, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64w) {
    static const MCPhysReg RegList117[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList117)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x64w) {
    unsigned Offset118 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset118, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::v32i64) {
    static const MCPhysReg RegList119[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList119)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::v32i64) {
    unsigned Offset120 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset120, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32w) {
    static const MCPhysReg RegList121[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList121)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32w) {
    unsigned Offset122 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset122, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16w) {
    static const MCPhysReg RegList123[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList123)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx16w) {
    unsigned Offset124 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset124, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx16Uw) {
    static const MCPhysReg RegList125[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList125)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx16Uw) {
    unsigned Offset126 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset126, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vec2Nx32w) {
    static const MCPhysReg RegList127[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList127)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vec2Nx32w) {
    unsigned Offset128 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset128, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x64Uw) {
    static const MCPhysReg RegList129[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList129)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x64Uw) {
    unsigned Offset130 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset130, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecN_2x128w) {
    static const MCPhysReg RegList131[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList131)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecN_2x128w) {
    unsigned Offset132 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset132, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int128w) {
    static const MCPhysReg RegList133[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList133)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int128w) {
    unsigned Offset134 = State.AllocateStack(16, Align(16));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset134, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq1_30) {
    static const MCPhysReg RegList135[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList135)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxq1_30) {
    unsigned Offset136 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset136, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNxq9_30) {
    static const MCPhysReg RegList137[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList137)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNxq9_30) {
    unsigned Offset138 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset138, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q1_30) {
    static const MCPhysReg RegList139[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList139)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_q1_30) {
    unsigned Offset140 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset140, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_q9_30) {
    static const MCPhysReg RegList141[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList141)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_q9_30) {
    unsigned Offset142 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset142, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32) {
    static const MCPhysReg RegList143[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList143)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx32) {
    unsigned Offset144 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset144, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx32U) {
    static const MCPhysReg RegList145[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList145)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx32U) {
    unsigned Offset146 = State.AllocateStack(256, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset146, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_vecNx64w) {
    static const MCPhysReg RegList147[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList147)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_vecNx64w) {
    unsigned Offset148 = State.AllocateStack(512, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset148, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64w) {
    static const MCPhysReg RegList149[] = {
      Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7
    };
    if (unsigned Reg = State.AllocateReg(RegList149)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64w) {
    unsigned Offset150 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset150, LocVT, LocInfo));
    return false;
  }

  if (LocVT == XTCT_circb) {
    static const MCPhysReg RegList151[] = {
      Xtensa::c_0, Xtensa::c_1, Xtensa::c_2, Xtensa::c_3
    };
    if (unsigned Reg = State.AllocateReg(RegList151)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == XTCT_circb) {
    unsigned Offset152 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset152, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int32pr) {
    static const MCPhysReg RegList153[] = {
      Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15
    };
    if (unsigned Reg = State.AllocateReg(RegList153)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int32pr) {
    unsigned Offset154 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset154, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_int64pr) {
    static const MCPhysReg RegList155[] = {
      Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15
    };
    if (unsigned Reg = State.AllocateReg(RegList155)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_int64pr) {
    unsigned Offset156 = State.AllocateStack(8, Align(8));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset156, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xb_gsr) {
    static const MCPhysReg RegList157[] = {
      Xtensa::gr_0, Xtensa::gr_1, Xtensa::gr_2, Xtensa::gr_3, Xtensa::gr_4, Xtensa::gr_5, Xtensa::gr_6, Xtensa::gr_7
    };
    if (unsigned Reg = State.AllocateReg(RegList157)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xb_gsr) {
    unsigned Offset158 = State.AllocateStack(128, Align(128));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset158, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool2) {
    static const MCPhysReg RegList159[] = {
      Xtensa::b2_0, Xtensa::b2_1, Xtensa::b2_2, Xtensa::b2_3, Xtensa::b2_4, Xtensa::b2_5, Xtensa::b2_6, Xtensa::b2_7
    };
    if (unsigned Reg = State.AllocateReg(RegList159)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool2) {
    unsigned Offset160 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset160, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool4) {
    static const MCPhysReg RegList161[] = {
      Xtensa::b4_0, Xtensa::b4_1, Xtensa::b4_2, Xtensa::b4_3
    };
    if (unsigned Reg = State.AllocateReg(RegList161)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool4) {
    unsigned Offset162 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset162, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool8) {
    static const MCPhysReg RegList163[] = {
      Xtensa::b8_0, Xtensa::b8_1
    };
    if (unsigned Reg = State.AllocateReg(RegList163)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool8) {
    unsigned Offset164 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset164, LocVT, LocInfo));
    return false;
  }

  if (LocVT == xtbool16) {
    if (unsigned Reg = State.AllocateReg(Xtensa::b16_0)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == xtbool16) {
    unsigned Offset165 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset165, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f16) {
    static const MCPhysReg RegList166[] = {
      Xtensa::v16_0, Xtensa::v16_1, Xtensa::v16_2, Xtensa::v16_3, Xtensa::v16_4, Xtensa::v16_5, Xtensa::v16_6, Xtensa::v16_7, Xtensa::v16_8, Xtensa::v16_9, Xtensa::v16_10, Xtensa::v16_11, Xtensa::v16_12, Xtensa::v16_13, Xtensa::v16_14, Xtensa::v16_15, Xtensa::v16_16, Xtensa::v16_17, Xtensa::v16_18, Xtensa::v16_19, Xtensa::v16_20, Xtensa::v16_21, Xtensa::v16_22, Xtensa::v16_23, Xtensa::v16_24, Xtensa::v16_25, Xtensa::v16_26, Xtensa::v16_27, Xtensa::v16_28, Xtensa::v16_29, Xtensa::v16_30, Xtensa::v16_31
    };
    if (unsigned Reg = State.AllocateReg(RegList166)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f16) {
    unsigned Offset167 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset167, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f32) {
    static const MCPhysReg RegList168[] = {
      Xtensa::v32_0, Xtensa::v32_1, Xtensa::v32_2, Xtensa::v32_3, Xtensa::v32_4, Xtensa::v32_5, Xtensa::v32_6, Xtensa::v32_7, Xtensa::v32_8, Xtensa::v32_9, Xtensa::v32_10, Xtensa::v32_11, Xtensa::v32_12, Xtensa::v32_13, Xtensa::v32_14, Xtensa::v32_15, Xtensa::v32_16, Xtensa::v32_17, Xtensa::v32_18, Xtensa::v32_19, Xtensa::v32_20, Xtensa::v32_21, Xtensa::v32_22, Xtensa::v32_23, Xtensa::v32_24, Xtensa::v32_25, Xtensa::v32_26, Xtensa::v32_27, Xtensa::v32_28, Xtensa::v32_29, Xtensa::v32_30, Xtensa::v32_31
    };
    if (unsigned Reg = State.AllocateReg(RegList168)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f32) {
    unsigned Offset169 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset169, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}


static bool RetCC_Xtensa_OldFPABI(unsigned ValNo, MVT ValVT,
                                  MVT LocVT, CCValAssign::LocInfo LocInfo,
                                  ISD::ArgFlagsTy ArgFlags, CCState &State) {

  if (LocVT == MVT::f64) {
    if (RetCC_Xtensa_ARF64(ValNo, ValVT, LocVT, LocInfo, ArgFlags, State))
      return false;
  }

  if (LocVT == MVT::f64) {
    static const MCPhysReg ShadowRegList1[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5
    };
    unsigned Offset2 = State.AllocateStack(8, Align(8), ShadowRegList1);
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset2, LocVT, LocInfo));
    return false;
  }

  if (LocVT == MVT::f32) {
    static const MCPhysReg RegList3[] = {
      Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5
    };
    if (unsigned Reg = State.AllocateReg(RegList3)) {
      State.addLoc(CCValAssign::getReg(ValNo, ValVT, Reg, LocVT, LocInfo));
      return false;
    }
  }

  if (LocVT == MVT::f32) {
    unsigned Offset4 = State.AllocateStack(4, Align(4));
    State.addLoc(CCValAssign::getMem(ValNo, ValVT, Offset4, LocVT, LocInfo));
    return false;
  }

  return true; // CC didn't match.
}

#else

const MCRegister CC_Xtensa_ArgRegs[] = { Xtensa::a11, Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7, Xtensa::b16_0, Xtensa::b2_0, Xtensa::b2_1, Xtensa::b2_2, Xtensa::b2_3, Xtensa::b2_4, Xtensa::b2_5, Xtensa::b2_6, Xtensa::b2_7, Xtensa::b4_0, Xtensa::b4_1, Xtensa::b4_2, Xtensa::b4_3, Xtensa::b8_0, Xtensa::b8_1, Xtensa::b_0, Xtensa::b_1, Xtensa::b_10, Xtensa::b_11, Xtensa::b_12, Xtensa::b_13, Xtensa::b_14, Xtensa::b_15, Xtensa::b_2, Xtensa::b_3, Xtensa::b_4, Xtensa::b_5, Xtensa::b_6, Xtensa::b_7, Xtensa::b_8, Xtensa::b_9, Xtensa::c_0, Xtensa::c_1, Xtensa::c_2, Xtensa::c_3, Xtensa::gr_0, Xtensa::gr_1, Xtensa::gr_2, Xtensa::gr_3, Xtensa::gr_4, Xtensa::gr_5, Xtensa::gr_6, Xtensa::gr_7, Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::u_0, Xtensa::u_1, Xtensa::u_2, Xtensa::u_3, Xtensa::v16_0, Xtensa::v16_1, Xtensa::v16_10, Xtensa::v16_11, Xtensa::v16_12, Xtensa::v16_13, Xtensa::v16_14, Xtensa::v16_15, Xtensa::v16_16, Xtensa::v16_17, Xtensa::v16_18, Xtensa::v16_19, Xtensa::v16_2, Xtensa::v16_20, Xtensa::v16_21, Xtensa::v16_22, Xtensa::v16_23, Xtensa::v16_24, Xtensa::v16_25, Xtensa::v16_26, Xtensa::v16_27, Xtensa::v16_28, Xtensa::v16_29, Xtensa::v16_3, Xtensa::v16_30, Xtensa::v16_31, Xtensa::v16_4, Xtensa::v16_5, Xtensa::v16_6, Xtensa::v16_7, Xtensa::v16_8, Xtensa::v16_9, Xtensa::v32_0, Xtensa::v32_1, Xtensa::v32_10, Xtensa::v32_11, Xtensa::v32_12, Xtensa::v32_13, Xtensa::v32_14, Xtensa::v32_15, Xtensa::v32_16, Xtensa::v32_17, Xtensa::v32_18, Xtensa::v32_19, Xtensa::v32_2, Xtensa::v32_20, Xtensa::v32_21, Xtensa::v32_22, Xtensa::v32_23, Xtensa::v32_24, Xtensa::v32_25, Xtensa::v32_26, Xtensa::v32_27, Xtensa::v32_28, Xtensa::v32_29, Xtensa::v32_3, Xtensa::v32_30, Xtensa::v32_31, Xtensa::v32_4, Xtensa::v32_5, Xtensa::v32_6, Xtensa::v32_7, Xtensa::v32_8, Xtensa::v32_9, Xtensa::v_0, Xtensa::v_1, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_2, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_3, Xtensa::v_30, Xtensa::v_31, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7 };
const MCRegister CC_Xtensa_OldFPABI_ArgRegs[] = { Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7 };
const MCRegister CC_Xtensa_VarArg_ArgRegs[] = { Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::a6, Xtensa::a7 };
const MCRegister CC_Xtensa_VecVarArg_ArgRegs[] = { 0 };
const MCRegister RetCC_Xtensa_ArgRegs[] = { Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5, Xtensa::b16_0, Xtensa::b2_0, Xtensa::b2_1, Xtensa::b2_2, Xtensa::b2_3, Xtensa::b2_4, Xtensa::b2_5, Xtensa::b2_6, Xtensa::b2_7, Xtensa::b4_0, Xtensa::b4_1, Xtensa::b4_2, Xtensa::b4_3, Xtensa::b8_0, Xtensa::b8_1, Xtensa::b_0, Xtensa::b_1, Xtensa::b_10, Xtensa::b_11, Xtensa::b_12, Xtensa::b_13, Xtensa::b_14, Xtensa::b_15, Xtensa::b_2, Xtensa::b_3, Xtensa::b_4, Xtensa::b_5, Xtensa::b_6, Xtensa::b_7, Xtensa::b_8, Xtensa::b_9, Xtensa::c_0, Xtensa::c_1, Xtensa::c_2, Xtensa::c_3, Xtensa::gr_0, Xtensa::gr_1, Xtensa::gr_2, Xtensa::gr_3, Xtensa::gr_4, Xtensa::gr_5, Xtensa::gr_6, Xtensa::gr_7, Xtensa::pr_0, Xtensa::pr_1, Xtensa::pr_10, Xtensa::pr_11, Xtensa::pr_12, Xtensa::pr_13, Xtensa::pr_14, Xtensa::pr_15, Xtensa::pr_2, Xtensa::pr_3, Xtensa::pr_4, Xtensa::pr_5, Xtensa::pr_6, Xtensa::pr_7, Xtensa::pr_8, Xtensa::pr_9, Xtensa::u_0, Xtensa::u_1, Xtensa::u_2, Xtensa::u_3, Xtensa::v16_0, Xtensa::v16_1, Xtensa::v16_10, Xtensa::v16_11, Xtensa::v16_12, Xtensa::v16_13, Xtensa::v16_14, Xtensa::v16_15, Xtensa::v16_16, Xtensa::v16_17, Xtensa::v16_18, Xtensa::v16_19, Xtensa::v16_2, Xtensa::v16_20, Xtensa::v16_21, Xtensa::v16_22, Xtensa::v16_23, Xtensa::v16_24, Xtensa::v16_25, Xtensa::v16_26, Xtensa::v16_27, Xtensa::v16_28, Xtensa::v16_29, Xtensa::v16_3, Xtensa::v16_30, Xtensa::v16_31, Xtensa::v16_4, Xtensa::v16_5, Xtensa::v16_6, Xtensa::v16_7, Xtensa::v16_8, Xtensa::v16_9, Xtensa::v32_0, Xtensa::v32_1, Xtensa::v32_10, Xtensa::v32_11, Xtensa::v32_12, Xtensa::v32_13, Xtensa::v32_14, Xtensa::v32_15, Xtensa::v32_16, Xtensa::v32_17, Xtensa::v32_18, Xtensa::v32_19, Xtensa::v32_2, Xtensa::v32_20, Xtensa::v32_21, Xtensa::v32_22, Xtensa::v32_23, Xtensa::v32_24, Xtensa::v32_25, Xtensa::v32_26, Xtensa::v32_27, Xtensa::v32_28, Xtensa::v32_29, Xtensa::v32_3, Xtensa::v32_30, Xtensa::v32_31, Xtensa::v32_4, Xtensa::v32_5, Xtensa::v32_6, Xtensa::v32_7, Xtensa::v32_8, Xtensa::v32_9, Xtensa::v_0, Xtensa::v_1, Xtensa::v_10, Xtensa::v_11, Xtensa::v_12, Xtensa::v_13, Xtensa::v_14, Xtensa::v_15, Xtensa::v_16, Xtensa::v_17, Xtensa::v_18, Xtensa::v_19, Xtensa::v_2, Xtensa::v_20, Xtensa::v_21, Xtensa::v_22, Xtensa::v_23, Xtensa::v_24, Xtensa::v_25, Xtensa::v_26, Xtensa::v_27, Xtensa::v_28, Xtensa::v_29, Xtensa::v_3, Xtensa::v_30, Xtensa::v_31, Xtensa::v_4, Xtensa::v_5, Xtensa::v_6, Xtensa::v_7, Xtensa::v_8, Xtensa::v_9, Xtensa::vb_0, Xtensa::vb_1, Xtensa::vb_10, Xtensa::vb_11, Xtensa::vb_12, Xtensa::vb_13, Xtensa::vb_14, Xtensa::vb_15, Xtensa::vb_2, Xtensa::vb_3, Xtensa::vb_4, Xtensa::vb_5, Xtensa::vb_6, Xtensa::vb_7, Xtensa::vb_8, Xtensa::vb_9, Xtensa::wv_0, Xtensa::wv_1, Xtensa::wv_2, Xtensa::wv_3, Xtensa::wv_4, Xtensa::wv_5, Xtensa::wv_6, Xtensa::wv_7 };
const MCRegister RetCC_Xtensa_OldFPABI_ArgRegs[] = { Xtensa::a2, Xtensa::a3, Xtensa::a4, Xtensa::a5 };

#endif // CC_REGISTER_LIST
