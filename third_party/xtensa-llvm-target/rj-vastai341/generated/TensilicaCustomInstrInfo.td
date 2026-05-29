def AR_REG_LOAD:
     PseudoInstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, i32imm:$c),
                   "AR_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def AR_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, i32imm:$c),
                   "AR_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def AR_REG_MOVE:
     PseudoInstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "AR_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def AR_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins AR:$a, AR:$b, i32imm:$c),
                   "AR_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def B32_PR_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "B32_PR_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def B32_PR_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "B32_PR_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def B32_PR_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b),
                   "B32_PR_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def B32_PR_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_B32_PR:$a, AR:$b, i32imm:$c),
                   "B32_PR_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def BR16_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_BR16:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR16_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR16_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_BR16:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR16_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR16_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR16:$a, AR:$b, i32imm:$c),
                   "BR16_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def BR2_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_BR2:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR2_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR2_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_BR2:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR2_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR2_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR2:$a),
                   (ins XTRF_BR2:$b),
                   "BR2_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def BR2_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR2:$a, AR:$b, i32imm:$c),
                   "BR2_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def BR4_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_BR4:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR4_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR4_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_BR4:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR4_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR4_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR4:$a),
                   (ins XTRF_BR4:$b),
                   "BR4_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def BR4_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR4:$a, AR:$b, i32imm:$c),
                   "BR4_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def BR8_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_BR8:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR8_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR8_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_BR8:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR8_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR8_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR8:$a),
                   (ins XTRF_BR8:$b),
                   "BR8_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def BR8_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR8:$a, AR:$b, i32imm:$c),
                   "BR8_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def BR_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins AR:$b, i32imm:$c),
                   "BR_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def BR_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b),
                   "BR_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def BR_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR:$a, AR:$b, i32imm:$c),
                   "BR_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def CIRCB_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins AR:$b, i32imm:$c),
                   "CIRCB_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def CIRCB_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins AR:$b, i32imm:$c),
                   "CIRCB_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def CIRCB_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins XTRF_CIRCB:$b),
                   "CIRCB_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def CIRCB_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_CIRCB:$a, AR:$b, i32imm:$c),
                   "CIRCB_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def EXTW_NOREORDER:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "# extw\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def GVR_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, i32imm:$c),
                   "GVR_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def GVR_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, i32imm:$c),
                   "GVR_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def GVR_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins XTRF_GVR:$b),
                   "GVR_REG_MOVE",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def GVR_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_GVR:$a, AR:$b, i32imm:$c),
                   "GVR_REG_STORE",
                   []>
{
  let mayLoad = 1;
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def IVP_GATHERANX16T_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx16t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX16UT_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx16t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX16U_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx16\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX16_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx16\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8ST_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx8ut\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8S_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx8u\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8UT_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx8ut\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8U_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx8u\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANXBF16T_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx16t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANXBF16_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx16\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANXF16T_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheranx16t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANXF16_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheranx16\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2X32T_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheran_2x32t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2X32UT_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheran_2x32t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2X32U_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheran_2x32\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2X32_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheran_2x32\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2XF32T_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d, i32imm:$e),
                   "ivp_gatheran_2x32t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2XF32_V:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_gatheran_2x32\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def MEMW_NOREORDER:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "# memw\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def MOVARBR:
  CorePseudoInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_BR:$b),
                   "MOVARBR",
                   []>,
        Requires<[HasBooleans]>;

def MOVARBR16:
  CorePseudoInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_BR16:$b),
                   "MOVARBR16",
                   []>,
        Requires<[HasBooleans]>;

def MOVARBR2:
  CorePseudoInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_BR2:$b),
                   "MOVARBR2",
                   []>,
        Requires<[HasBooleans]>;

def MOVARBR4:
  CorePseudoInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_BR4:$b),
                   "MOVARBR4",
                   []>,
        Requires<[HasBooleans]>;

def MOVARBR8:
  CorePseudoInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_BR8:$b),
                   "MOVARBR8",
                   []>,
        Requires<[HasBooleans]>;

def MOVBR16AR:
  CorePseudoInstTensilica<
                   (outs XTRF_BR16:$a, AR:$c0, AR:$d0),
                   (ins AR:$c1, AR:$d1, AR:$b),
                   "MOVBR16AR",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
}

def MOVBR2AR:
  CorePseudoInstTensilica<
                   (outs XTRF_BR2:$a, AR:$c0, AR:$d0),
                   (ins AR:$c1, AR:$d1, AR:$b),
                   "MOVBR2AR",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
}

def MOVBR4AR:
  CorePseudoInstTensilica<
                   (outs XTRF_BR4:$a, AR:$c0, AR:$d0),
                   (ins AR:$c1, AR:$d1, AR:$b),
                   "MOVBR4AR",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
}

def MOVBR8AR:
  CorePseudoInstTensilica<
                   (outs XTRF_BR8:$a, AR:$c0, AR:$d0),
                   (ins AR:$c1, AR:$d1, AR:$b),
                   "MOVBR8AR",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
}

def MOVBRAR:
  CorePseudoInstTensilica<
                   (outs XTRF_BR:$a, AR:$c0, AR:$d0),
                   (ins AR:$c1, AR:$d1, AR:$b),
                   "MOVBRAR",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
}

def VALIGN_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins AR:$b, i32imm:$c),
                   "VALIGN_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VALIGN_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins AR:$b, i32imm:$c),
                   "VALIGN_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VALIGN_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins XTRF_VALIGN:$b),
                   "VALIGN_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def VALIGN_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VALIGN:$a, AR:$b, i32imm:$c),
                   "VALIGN_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOL_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "VBOOL_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOL_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "VBOOL_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOL_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "VBOOL_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOL_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "VBOOL_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VEC16_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC16_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC16_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC16_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC16_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "VEC16_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def VEC16_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC16:$a, AR:$b, i32imm:$c),
                   "VEC16_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VEC32_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC32_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC32_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC32_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC32_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "VEC32_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def VEC32_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC32:$a, AR:$b, i32imm:$c),
                   "VEC32_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VEC_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "VEC_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VEC_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "VEC_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def VEC_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "VEC_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def WVEC_REG_LOAD:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "WVEC_REG_LOAD",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def WVEC_REG_LOAD_PHYS:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "WVEC_REG_LOAD_PHYS",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def WVEC_REG_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "WVEC_REG_MOVE",
                   []>
{
  let usesCustomInserter = 1;
}

def WVEC_REG_STORE:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "WVEC_REG_STORE",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def ABS_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "abs.h\t$a,$b",
                   []>;

def ABS_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "abs.s\t$a,$b",
                   []>;

def ADD_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "add.a\t$a,$b,$c",
                   []>;

def ADD_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "add.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ADD_H_F16_2XB_VECNXF16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "add.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ADD_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "add.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ADD_S_F32_2XB_VECN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "add.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ADDEXP_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b),
                   "addexp.h\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def ADDEXP_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b),
                   "addexp.s\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def ADDEXPM_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b),
                   "addexpm.h\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def ADDEXPM_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b),
                   "addexpm.s\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def ADDI_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, i32imm:$c),
                   "addi.a\t$a,$b,$c",
                   []>;

def ADDMI_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, i32imm:$c),
                   "addmi.a\t$a,$b,$c",
                   []>;

def ADDX2_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "addx2.a\t$a,$b,$c",
                   []>;

def ADDX4_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "addx4.a\t$a,$b,$c",
                   []>;

def ADDX8_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "addx8.a\t$a,$b,$c",
                   []>;

def ALL4:
           InstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR4:$b),
                   "all4\t$a,$b",
                   []>;

def ALL8:
           InstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR8:$b),
                   "all8\t$a,$b",
                   []>;

def ANDB:
        CoreInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b, XTRF_BR:$c),
                   "andb\t$a,$b,$c",
                   []>,
        Requires<[HasBooleans]>;

def ANDBC:
        CoreInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b, XTRF_BR:$c),
                   "andbc\t$a,$b,$c",
                   []>,
        Requires<[HasBooleans]>;

def ANY4:
           InstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR4:$b),
                   "any4\t$a,$b",
                   []>;

def ANY8:
           InstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR8:$b),
                   "any8\t$a,$b",
                   []>;

def BF:
        CoreInstTensilica<
                   (outs),
                   (ins XTRF_BR:$a, brtarget:$b),
                   "bf\t$a,$b",
                   []>,
        Requires<[HasBooleans]>
{
  let isTerminator = 1;
  let isBranch = 1;
}

def BREAK:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a, i32imm:$b),
                   "break\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def BREAK_N:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "break.n\t$a",
                   []>
{
  let hasSideEffects = 1;
}

def BREAK1:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "break1\t$a",
                   []>
{
  let hasSideEffects = 1;
}

def BSWP:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "bswp\t$a,$b",
                   []>;

def BT:
        CoreInstTensilica<
                   (outs),
                   (ins XTRF_BR:$a, brtarget:$b),
                   "bt\t$a,$b",
                   []>,
        Requires<[HasBooleans]>
{
  let isTerminator = 1;
  let isBranch = 1;
}

def CALL0:
           InstTensilica<
                   (outs),
                   (ins pcrel_imm:$a),
                   "call0\t$a",
                   []>
{
  let Defs = [LR, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, b_0, b_1, b_2, b_3, b_4, b_5, b_6, b_7, b_8, b_9, b_10, b_11, b_12, b_13, b_14, b_15, v_0, v_1, v_2, v_3, v_4, v_5, v_6, v_7, v_8, v_9, v_10, v_11, v_12, v_13, v_14, v_15, v_16, v_17, v_18, v_19, v_20, v_21, v_22, v_23, v_24, v_25, v_26, v_27, v_28, v_29, v_30, v_31, vb_0, vb_1, vb_2, vb_3, vb_4, vb_5, vb_6, vb_7, vb_8, vb_9, vb_10, vb_11, vb_12, vb_13, vb_14, vb_15, u_0, u_1, u_2, u_3, wv_0, wv_1, wv_2, wv_3, wv_4, wv_5, wv_6, wv_7, c_0, c_1, c_2, c_3, pr_0, pr_1, pr_2, pr_3, pr_4, pr_5, pr_6, pr_7, pr_8, pr_9, pr_10, pr_11, pr_12, pr_13, pr_14, pr_15, gr_0, gr_1, gr_2, gr_3, gr_4, gr_5, gr_6, gr_7, b2_0, b2_1, b2_2, b2_3, b2_4, b2_5, b2_6, b2_7, b4_0, b4_1, b4_2, b4_3, b8_0, b8_1, b16_0, v16_0, v16_1, v16_2, v16_3, v16_4, v16_5, v16_6, v16_7, v16_8, v16_9, v16_10, v16_11, v16_12, v16_13, v16_14, v16_15, v16_16, v16_17, v16_18, v16_19, v16_20, v16_21, v16_22, v16_23, v16_24, v16_25, v16_26, v16_27, v16_28, v16_29, v16_30, v16_31, v32_0, v32_1, v32_2, v32_3, v32_4, v32_5, v32_6, v32_7, v32_8, v32_9, v32_10, v32_11, v32_12, v32_13, v32_14, v32_15, v32_16, v32_17, v32_18, v32_19, v32_20, v32_21, v32_22, v32_23, v32_24, v32_25, v32_26, v32_27, v32_28, v32_29, v32_30, v32_31, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7, XTS_CORE_SAR];
  let Uses = [XTS_CORE_INOCDMODE, SP, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let isCall = 1;
}

def CALL4:
           InstTensilica<
                   (outs),
                   (ins pcrel_imm:$a),
                   "call4\t$a",
                   []>
{
  let isCall = 1;
}

def CALL8:
           InstTensilica<
                   (outs),
                   (ins pcrel_imm:$a),
                   "call8\t$a",
                   []>
{
  let Defs = [a8, a9, a10, a11, a12, a13, a14, a15, b_0, b_1, b_2, b_3, b_4, b_5, b_6, b_7, b_8, b_9, b_10, b_11, b_12, b_13, b_14, b_15, v_0, v_1, v_2, v_3, v_4, v_5, v_6, v_7, v_8, v_9, v_10, v_11, v_12, v_13, v_14, v_15, v_16, v_17, v_18, v_19, v_20, v_21, v_22, v_23, v_24, v_25, v_26, v_27, v_28, v_29, v_30, v_31, vb_0, vb_1, vb_2, vb_3, vb_4, vb_5, vb_6, vb_7, vb_8, vb_9, vb_10, vb_11, vb_12, vb_13, vb_14, vb_15, u_0, u_1, u_2, u_3, wv_0, wv_1, wv_2, wv_3, wv_4, wv_5, wv_6, wv_7, c_0, c_1, c_2, c_3, pr_0, pr_1, pr_2, pr_3, pr_4, pr_5, pr_6, pr_7, pr_8, pr_9, pr_10, pr_11, pr_12, pr_13, pr_14, pr_15, gr_0, gr_1, gr_2, gr_3, gr_4, gr_5, gr_6, gr_7, b2_0, b2_1, b2_2, b2_3, b2_4, b2_5, b2_6, b2_7, b4_0, b4_1, b4_2, b4_3, b8_0, b8_1, b16_0, v16_0, v16_1, v16_2, v16_3, v16_4, v16_5, v16_6, v16_7, v16_8, v16_9, v16_10, v16_11, v16_12, v16_13, v16_14, v16_15, v16_16, v16_17, v16_18, v16_19, v16_20, v16_21, v16_22, v16_23, v16_24, v16_25, v16_26, v16_27, v16_28, v16_29, v16_30, v16_31, v32_0, v32_1, v32_2, v32_3, v32_4, v32_5, v32_6, v32_7, v32_8, v32_9, v32_10, v32_11, v32_12, v32_13, v32_14, v32_15, v32_16, v32_17, v32_18, v32_19, v32_20, v32_21, v32_22, v32_23, v32_24, v32_25, v32_26, v32_27, v32_28, v32_29, v32_30, v32_31, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7, XTS_CORE_SAR];
  let Uses = [SP, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let isCall = 1;
}

def CALLX0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "callx0\t$a",
                   []>
{
  let Defs = [LR, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, b_0, b_1, b_2, b_3, b_4, b_5, b_6, b_7, b_8, b_9, b_10, b_11, b_12, b_13, b_14, b_15, v_0, v_1, v_2, v_3, v_4, v_5, v_6, v_7, v_8, v_9, v_10, v_11, v_12, v_13, v_14, v_15, v_16, v_17, v_18, v_19, v_20, v_21, v_22, v_23, v_24, v_25, v_26, v_27, v_28, v_29, v_30, v_31, vb_0, vb_1, vb_2, vb_3, vb_4, vb_5, vb_6, vb_7, vb_8, vb_9, vb_10, vb_11, vb_12, vb_13, vb_14, vb_15, u_0, u_1, u_2, u_3, wv_0, wv_1, wv_2, wv_3, wv_4, wv_5, wv_6, wv_7, c_0, c_1, c_2, c_3, pr_0, pr_1, pr_2, pr_3, pr_4, pr_5, pr_6, pr_7, pr_8, pr_9, pr_10, pr_11, pr_12, pr_13, pr_14, pr_15, gr_0, gr_1, gr_2, gr_3, gr_4, gr_5, gr_6, gr_7, b2_0, b2_1, b2_2, b2_3, b2_4, b2_5, b2_6, b2_7, b4_0, b4_1, b4_2, b4_3, b8_0, b8_1, b16_0, v16_0, v16_1, v16_2, v16_3, v16_4, v16_5, v16_6, v16_7, v16_8, v16_9, v16_10, v16_11, v16_12, v16_13, v16_14, v16_15, v16_16, v16_17, v16_18, v16_19, v16_20, v16_21, v16_22, v16_23, v16_24, v16_25, v16_26, v16_27, v16_28, v16_29, v16_30, v16_31, v32_0, v32_1, v32_2, v32_3, v32_4, v32_5, v32_6, v32_7, v32_8, v32_9, v32_10, v32_11, v32_12, v32_13, v32_14, v32_15, v32_16, v32_17, v32_18, v32_19, v32_20, v32_21, v32_22, v32_23, v32_24, v32_25, v32_26, v32_27, v32_28, v32_29, v32_30, v32_31, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7, XTS_CORE_SAR];
  let Uses = [SP, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let isCall = 1;
}

def CALLX8:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "callx8\t$a",
                   []>
{
  let Defs = [a8, a9, a10, a11, a12, a13, a14, a15, b_0, b_1, b_2, b_3, b_4, b_5, b_6, b_7, b_8, b_9, b_10, b_11, b_12, b_13, b_14, b_15, v_0, v_1, v_2, v_3, v_4, v_5, v_6, v_7, v_8, v_9, v_10, v_11, v_12, v_13, v_14, v_15, v_16, v_17, v_18, v_19, v_20, v_21, v_22, v_23, v_24, v_25, v_26, v_27, v_28, v_29, v_30, v_31, vb_0, vb_1, vb_2, vb_3, vb_4, vb_5, vb_6, vb_7, vb_8, vb_9, vb_10, vb_11, vb_12, vb_13, vb_14, vb_15, u_0, u_1, u_2, u_3, wv_0, wv_1, wv_2, wv_3, wv_4, wv_5, wv_6, wv_7, c_0, c_1, c_2, c_3, pr_0, pr_1, pr_2, pr_3, pr_4, pr_5, pr_6, pr_7, pr_8, pr_9, pr_10, pr_11, pr_12, pr_13, pr_14, pr_15, gr_0, gr_1, gr_2, gr_3, gr_4, gr_5, gr_6, gr_7, b2_0, b2_1, b2_2, b2_3, b2_4, b2_5, b2_6, b2_7, b4_0, b4_1, b4_2, b4_3, b8_0, b8_1, b16_0, v16_0, v16_1, v16_2, v16_3, v16_4, v16_5, v16_6, v16_7, v16_8, v16_9, v16_10, v16_11, v16_12, v16_13, v16_14, v16_15, v16_16, v16_17, v16_18, v16_19, v16_20, v16_21, v16_22, v16_23, v16_24, v16_25, v16_26, v16_27, v16_28, v16_29, v16_30, v16_31, v32_0, v32_1, v32_2, v32_3, v32_4, v32_5, v32_6, v32_7, v32_8, v32_9, v32_10, v32_11, v32_12, v32_13, v32_14, v32_15, v32_16, v32_17, v32_18, v32_19, v32_20, v32_21, v32_22, v32_23, v32_24, v32_25, v32_26, v32_27, v32_28, v32_29, v32_30, v32_31, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7, XTS_CORE_SAR];
  let Uses = [SP, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let isCall = 1;
}

def CIRCB_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins AR:$b, i32imm:$c),
                   "circb_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def CIRCB_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins XTRF_CIRCB:$b),
                   "circb_move",
                   []>
{
  let usesCustomInserter = 1;
}

def CIRCB_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_CIRCB:$a, AR:$b, i32imm:$c),
                   "circb_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def CLSFY_H:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b),
                   "clsfy.h\t$a,$b",
                   []>;

def CLSFY_S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b),
                   "clsfy.s\t$a,$b",
                   []>;

def CMP4:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "cmp4\t$a,$b,$c",
                   []>;

def CONST_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins i32imm:$b),
                   "const.h\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def CONST_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins i32imm:$b),
                   "const.s\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def DHI:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dhi\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DHWB:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dhwb\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DHWBI:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dhwbi\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DII:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dii\t$a,$b",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def DIV0_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "div0.h\t$a,$b",
                   []>;

def DIV0_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "div0.s\t$a,$b",
                   []>;

def DIVN_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "divn.h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def DIVN_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "divn.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def DIWB:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "diwb\t$a,$b",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def DIWBI:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "diwbi\t$a,$b",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def DPFR:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dpfr\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DPFRO:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dpfro\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DPFW:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dpfw\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DPFWO:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "dpfwo\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def DSYNC:
           InstTensilica<
                   (outs),
                   (ins),
                   "dsync\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_XTSYNC, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def ESYNC:
           InstTensilica<
                   (outs),
                   (ins),
                   "esync\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_XTSYNC, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def EXCW:
           InstTensilica<
                   (outs),
                   (ins),
                   "excw\t",
                   []>
{
  let hasSideEffects = 1;
}

def EXTW:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "extw\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def FICEIL_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "ficeil.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FICEIL_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "ficeil.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIFLOOR_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "fifloor.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIFLOOR_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "fifloor.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIRINT_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "firint.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIRINT_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "firint.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIROUND_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "firound.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FIROUND_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "firound.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FITRUNC_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "fitrunc.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FITRUNC_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "fitrunc.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FLOAT_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "float.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FLOAT_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "float.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FLOAT16_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "float16.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def FSYNC:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "fsync\t$a",
                   []>
{
  let hasSideEffects = 1;
}

def IHI:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "ihi\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def III:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "iii\t$a,$b",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def INT16_MTOR_XB_INT16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int16_mtor_xb_int16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT16_MTOR_XB_VECN_2X16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int16_mtor_xb_vecN_2x16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT16_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int16_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT16_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int16_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT32_MTOR_XB_INT32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int32_mtor_xb_int32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT32_MTOR_XB_INT32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int32_mtor_xb_int32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT32_MTOR_XB_INT32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int32_mtor_xb_int32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT32_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int32_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT32_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int32_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT64_MTOR_XB_INT64:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int64_mtor_xb_int64",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT64_MTOR_XB_INT64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int64_mtor_xb_int64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT64_MTOR_XB_VECN_4X64:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int64_mtor_xb_vecN_4x64",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT8_MTOR_XB_INT8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int8_mtor_xb_int8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT8_MTOR_XB_VEC2NX8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int8_mtor_xb_vec2Nx8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT8_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int8_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def INT8_MTOR_XB_VECNX8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "int8_mtor_xb_vecNx8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def IPF:
           InstTensilica<
                   (outs),
                   (ins AR:$a, i32imm:$b),
                   "ipf\t$a,$b",
                   []>
{
  let hasSideEffects = 1;
}

def ISYNC:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "isync\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def IVP_ABS2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_abs2nx8\t$a,$b",
                   []>;

def IVP_ABSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_absn_2x32\t$a,$b",
                   []>;

def IVP_ABSN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_absn_2xf32\t$a,$b",
                   []>;

def IVP_ABSN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_absn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ABSN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_absn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ABSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_absnx16\t$a,$b",
                   []>;

def IVP_ABSNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_absnxbf16\t$a,$b",
                   []>;

def IVP_ABSNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_absnxbf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ABSNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_absnxf16\t$a,$b",
                   []>;

def IVP_ABSNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_absnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ABSSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_abssnx16\t$a,$b",
                   []>;

def IVP_ABSSSUBNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_absssubnx16\t$a,$b,$c",
                   []>;

def IVP_ABSSUB2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_abssub2nx8\t$a,$b,$c",
                   []>;

def IVP_ABSSUBNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_abssubnx16\t$a,$b,$c",
                   []>;

def IVP_ABSSUBU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_abssubu2nx8\t$a,$b,$c",
                   []>;

def IVP_ABSSUBUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_abssubunx16\t$a,$b,$c",
                   []>;

def IVP_ADD2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_add2nx8\t$a,$b,$c",
                   []>;

def IVP_ADDEXPMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_addexpmn_2xf32\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_addexpmn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPMN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_addexpmn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPMNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_addexpmnxf16\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_addexpmnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_addexpn_2xf32\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_addexpn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_addexpn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_addexpnxf16\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDEXPNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_addexpnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDMOD16U:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_addmod16u\t$a,$b,$c",
                   []>;

def IVP_ADDN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addn_2x32\t$a,$b,$c",
                   []>;

def IVP_ADDN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_addn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addnx16\t$a,$b,$c",
                   []>;

def IVP_ADDNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ADDS8SNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_adds8snx16\t$a,$b,$c",
                   []>;

def IVP_ADDS8UNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_adds8unx16\t$a,$b,$c",
                   []>;

def IVP_ADDSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addsn_2x32\t$a,$b,$c",
                   []>;

def IVP_ADDSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addsnx16\t$a,$b,$c",
                   []>;

def IVP_ADDSNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_addsnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_ADDSU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addsu2nx8\t$a,$b,$c",
                   []>;

def IVP_ADDSUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addsun_2x32\t$a,$b,$c",
                   []>;

def IVP_ADDSUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_addsunx16\t$a,$b,$c",
                   []>;

def IVP_AND2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_and2nx8\t$a,$b,$c",
                   []>;

def IVP_ANDB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_andb\t$a,$b,$c",
                   []>;

def IVP_ANDNOTB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_andnotb\t$a,$b,$c",
                   []>;

def IVP_ANDNOTB1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_andnotb1\t$a,$b,$c",
                   []>;

def IVP_AVG2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avg2nx8\t$a,$b,$c",
                   []>;

def IVP_AVGNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgnx16\t$a,$b,$c",
                   []>;

def IVP_AVGR2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgr2nx8\t$a,$b,$c",
                   []>;

def IVP_AVGRNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgrnx16\t$a,$b,$c",
                   []>;

def IVP_AVGRU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgru2nx8\t$a,$b,$c",
                   []>;

def IVP_AVGRUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgrunx16\t$a,$b,$c",
                   []>;

def IVP_AVGU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgu2nx8\t$a,$b,$c",
                   []>;

def IVP_AVGUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_avgunx16\t$a,$b,$c",
                   []>;

def IVP_BABS2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_babs2nx8\t$a,$b,$c",
                   []>;

def IVP_BABSN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_babsn_2x32\t$a,$b,$c",
                   []>;

def IVP_BABSNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_babsnx16\t$a,$b,$c",
                   []>;

def IVP_BABSSUB2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_babssub2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BABSSUBNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_babssubnx16\t$a,$b,$c,$d",
                   []>;

def IVP_BABSSUBU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_babssubu2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BABSSUBUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_babssubunx16\t$a,$b,$c,$d",
                   []>;

def IVP_BADDNORMNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_baddnormnx16\t$a,$b,$c,$d",
                   []>;

def IVP_BMAX2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmax2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BMAXN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmaxn_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_BMAXNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmaxnx16\t$a,$b,$c,$d",
                   []>;

def IVP_BMAXU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmaxu2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BMAXUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmaxun_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_BMAXUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmaxunx16\t$a,$b,$c,$d",
                   []>;

def IVP_BMIN2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bmin2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BMINN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bminn_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_BMINNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bminnx16\t$a,$b,$c,$d",
                   []>;

def IVP_BMINU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bminu2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_BMINUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bminun_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_BMINUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bminunx16\t$a,$b,$c,$d",
                   []>;

def IVP_BNORFS2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins),
                   "ivp_bnorfs2n\t$a",
                   []>
{
  let Uses = [XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
}

def IVP_BORFS2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins),
                   "ivp_borfs2n\t$a",
                   []>
{
  let Uses = [XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
}

def IVP_BSUBNORMNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_bsubnormnx16\t$a,$b,$c,$d",
                   []>;

def IVP_BXORABSSUBU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VBOOL:$e),
                   "ivp_bxorabssubu2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_CLSFYN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_clsfyn_2xf32\t$a,$b",
                   []>;

def IVP_CLSFYN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_clsfyn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CLSFYN_2XF32T_XB_INT32UV_F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_clsfyn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CLSFYNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_clsfynxbf16\t$a,$b",
                   []>;

def IVP_CLSFYNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_clsfynxbf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CLSFYNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_clsfynxf16\t$a,$b",
                   []>;

def IVP_CLSFYNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_clsfynxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONJCF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjcf16\t$a,$b",
                   []>;

def IVP_CONJCF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjcf32\t$a,$b",
                   []>;

def IVP_CONJN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjn_2xf32\t$a,$b",
                   []>;

def IVP_CONJN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_conjn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONJNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjnx16\t$a,$b",
                   []>;

def IVP_CONJNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjnxf16\t$a,$b",
                   []>;

def IVP_CONJNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_conjnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONJSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_conjsnx16\t$a,$b",
                   []>;

def IVP_CONSTN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_constn_2xf32\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_CONSTN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, i32imm:$b, XTRF_VBOOL:$c),
                   "ivp_constn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONSTN_2XF32T_F32_I_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, i32imm:$b, XTRF_VBOOL:$c),
                   "ivp_constn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONSTNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_constnxbf16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_CONSTNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, i32imm:$b, XTRF_VBOOL:$c),
                   "ivp_constnxbf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CONSTNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_constnxf16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_CONSTNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, i32imm:$b, XTRF_VBOOL:$c),
                   "ivp_constnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CVT128U128:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt128u128\t$a,$b",
                   []>;

def IVP_CVT128U64:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt128u64\t$a,$b",
                   []>;

def IVP_CVT128UN_2X64:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt128un_2x64\t$a,$b,$c",
                   []>;

def IVP_CVT16S2NX32WH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt16s2nx32wh\t$a,$b",
                   []>;

def IVP_CVT16S2NX32WL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt16s2nx32wl\t$a,$b",
                   []>;

def IVP_CVT16U2NX32WH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt16u2nx32wh\t$a,$b",
                   []>;

def IVP_CVT16U2NX32WL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt16u2nx32wl\t$a,$b",
                   []>;

def IVP_CVT32S2NX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt32s2nx16\t$a,$b,$c",
                   []>;

def IVP_CVT32S2NX24W:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s2nx24w\t$a,$b",
                   []>;

def IVP_CVT32S2NX32WHH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s2nx32whh\t$a,$b",
                   []>;

def IVP_CVT32S2NX32WHL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s2nx32whl\t$a,$b",
                   []>;

def IVP_CVT32S2NX32WLH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s2nx32wlh\t$a,$b",
                   []>;

def IVP_CVT32S2NX32WLL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s2nx32wll\t$a,$b",
                   []>;

def IVP_CVT32S32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32s32w\t$a,$b",
                   []>;

def IVP_CVT32SNX64WH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32snx64wh\t$a,$b",
                   []>;

def IVP_CVT32SNX64WL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32snx64wl\t$a,$b",
                   []>;

def IVP_CVT32U2NX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt32u2nx16\t$a,$b,$c",
                   []>;

def IVP_CVT32U32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt32u32\t$a,$b",
                   []>;

def IVP_CVT32UNX32H:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt32unx32h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_CVT32UNX32L:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt32unx32l\t$a,$b,$c",
                   []>;

def IVP_CVT32UNX64WH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32unx64wh\t$a,$b",
                   []>;

def IVP_CVT32UNX64WL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt32unx64wl\t$a,$b",
                   []>;

def IVP_CVT64S64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt64s64w\t$a,$b",
                   []>;

def IVP_CVT64SNX32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt64snx32\t$a,$b,$c",
                   []>;

def IVP_CVT64SNX32L:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt64snx32l\t$a,$b",
                   []>;

def IVP_CVT64SNX48W:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt64snx48w\t$a,$b",
                   []>;

def IVP_CVT64U128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt64u128w\t$a,$b",
                   []>;

def IVP_CVT64U64:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt64u64\t$a,$b",
                   []>;

def IVP_CVT64UN_2X128WH:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt64un_2x128wh\t$a,$b",
                   []>;

def IVP_CVT64UN_2X128WL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_cvt64un_2x128wl\t$a,$b",
                   []>;

def IVP_CVT64UNX32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_cvt64unx32\t$a,$b,$c",
                   []>;

def IVP_CVT64UNX32L:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvt64unx32l\t$a,$b",
                   []>;

def IVP_CVTBF16N_2XF32_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvtbf16n_2xf32_1\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTBF16N_2XF32_1_2F32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "ivp_cvtbf16n_2xf32_1\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF16F32:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC32:$b),
                   "ivp_cvtf16f32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF16N_2XF32_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvtf16n_2xf32_0\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF16N_2XF32T_0:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_cvtf16n_2xf32t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF16N_2XF32T_0_F16_F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_cvtf16n_2xf32t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32F16:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC16:$b),
                   "ivp_cvtf32f16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32F16_F32_XB_VECNXF16:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvtf32f16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32NXF16_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvtf32nxf16_0\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32NXF16_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_cvtf32nxf16_1\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32NXF16T_0:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_cvtf32nxf16t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32NXF16T_0_F32_F16_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC16:$b, XTRF_VBOOL:$c),
                   "ivp_cvtf32nxf16t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_CVTF32NXF16T_1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_cvtf32nxf16t_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DECNEGW2NX32W:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1),
                   "ivp_decnegw2nx32w\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DECNEGWN_2X64W:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1),
                   "ivp_decnegwn_2x64w\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DECNEGWNX64W:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1),
                   "ivp_decnegwnx64w\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DIV0N_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_div0n_2xf32\t$a,$b",
                   []>;

def IVP_DIV0N_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_div0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DIV0N_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_div0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DIV0NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_div0nxf16\t$a,$b",
                   []>;

def IVP_DIV0NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_div0nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DIVN_2X32X16S_4STEP:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divn_2x32x16s_4step\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVN_2X32X16S_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divn_2x32x16s_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVN_2X32X16S_4STEPN:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divn_2x32x16s_4stepn\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVN_2X32X16U_4STEP:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divn_2x32x16u_4step\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVN_2X32X16U_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divn_2x32x16u_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVN_2X32X16U_4STEPN:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divn_2x32x16u_4stepn\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVNN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_divnn_2xf32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DIVNN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_divnn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DIVNN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_divnn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DIVNNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_divnnxf16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DIVNNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_divnnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_DIVNX16Q_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divnx16q_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVNX16S_4STEP:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divnx16s_4step\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVNX16S_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divnx16s_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVNX16S_4STEPN:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divnx16s_4stepn\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVNX16SQ_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divnx16sq_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVNX16U_4STEP:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divnx16u_4step\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DIVNX16U_4STEP0:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_divnx16u_4step0\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DIVNX16U_4STEPN:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, i32imm:$d),
                   "ivp_divnx16u_4stepn\t$a0,$b0,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DSEL2NX8I:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_dsel2nx8i\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DSEL2NX8I_H:
           InstTensilica<
                   (outs XTRF_VEC:$b, XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$c, XTRF_VEC:$d, i32imm:$e),
                   "ivp_dsel2nx8i_h\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_DSELN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_dseln_2x32\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DSELN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VBOOL:$f),
                   "ivp_dseln_2x32t\t$a0,$b0,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_DSELNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_dselnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_DSELNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0, XTRF_VEC:$b0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b1, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VBOOL:$f),
                   "ivp_dselnx16t\t$a0,$b0,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
}

def IVP_EQ2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_eq2nx8\t$a,$b,$c",
                   []>;

def IVP_EQN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_eqn_2x32\t$a,$b,$c",
                   []>;

def IVP_EQNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_eqnx16\t$a,$b,$c",
                   []>;

def IVP_EXT0IB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, i32imm:$c),
                   "ivp_ext0ib\t$a,$b,$c",
                   []>;

def IVP_EXTBI2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extbi2nx8\t$a,$b,$c",
                   []>;

def IVP_EXTBIN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extbin_2x32\t$a,$b,$c",
                   []>;

def IVP_EXTBINX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extbinx16\t$a,$b,$c",
                   []>;

def IVP_EXTR2NX8:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extr2nx8\t$a,$b,$c",
                   []>;

def IVP_EXTRACTBH:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_extractbh\t$a,$b",
                   []>;

def IVP_EXTRACTBL:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_extractbl\t$a,$b",
                   []>;

def IVP_EXTRN_2X32:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrn_2x32\t$a,$b,$c",
                   []>;

def IVP_EXTRNX16:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrnx16\t$a,$b,$c",
                   []>;

def IVP_EXTRPR16SPR:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b, i32imm:$c),
                   "ivp_extrpr16spr\t$a,$b,$c",
                   []>;

def IVP_EXTRPR16UPR:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b, i32imm:$c),
                   "ivp_extrpr16upr\t$a,$b,$c",
                   []>;

def IVP_EXTRPR2NX8:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrpr2nx8\t$a,$b,$c",
                   []>;

def IVP_EXTRPR64N_4X64:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrpr64n_4x64\t$a,$b,$c",
                   []>;

def IVP_EXTRPR8SPR:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b, i32imm:$c),
                   "ivp_extrpr8spr\t$a,$b,$c",
                   []>;

def IVP_EXTRPR8UPR:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b, i32imm:$c),
                   "ivp_extrpr8upr\t$a,$b,$c",
                   []>;

def IVP_EXTRPRN_2X32:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrprn_2x32\t$a,$b,$c",
                   []>;

def IVP_EXTRPRNX16:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_extrprnx16\t$a,$b,$c",
                   []>;

def IVP_EXTRPRVRN_2X32:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_VEC:$b, AR:$c),
                   "ivp_extrprvrn_2x32\t$a,$b,$c",
                   []>;

def IVP_EXTRVRN_2X32:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b, AR:$c),
                   "ivp_extrvrn_2x32\t$a,$b,$c",
                   []>;

def IVP_FICEILN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_ficeiln_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FICEILN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_ficeiln_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FICEILN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_ficeiln_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FICEILNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_ficeilnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FICEILNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_ficeilnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIFLOORN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_fifloorn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIFLOORN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_fifloorn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIFLOORN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_fifloorn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIFLOORNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_fifloornxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIFLOORNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_fifloornxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIRINTN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_firintn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIRINTN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_firintn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIRINTN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_firintn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIRINTNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_firintnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIRINTNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_firintnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIROUNDN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_firoundn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIROUNDN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_firoundn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIROUNDN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_firoundn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIROUNDNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_firoundnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FIROUNDNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_firoundnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FITRUNCN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_fitruncn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FITRUNCN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_fitruncn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FITRUNCN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_fitruncn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FITRUNCNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_fitruncnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FITRUNCNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_fitruncnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FLOAT16NX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_float16nx16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FLOAT16NX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_float16nx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FLOATN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_floatn_2x32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FLOATN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_floatn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FLOATN_2X32T_F32_XB_INT32V_I_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_floatn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_FS0LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs0ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS0];
}

def IVP_FS1LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs1ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS1];
}

def IVP_FS2LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs2ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS2];
}

def IVP_FS3LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs3ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS3];
}

def IVP_FS4LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs4ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS4];
}

def IVP_FS5LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs5ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS5];
}

def IVP_FS6LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs6ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS6];
}

def IVP_FS7LTU2NX8:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, XTRF_VEC:$b),
                   "ivp_fs7ltu2nx8\t$a,$b",
                   []>
{
  let Defs = [XTS_IVP_FS7];
}

def IVP_GATHERAN_2X32:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c),
                   "ivp_gatheran_2x32\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERAN_2X32T:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_gatheran_2x32t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX16:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c),
                   "ivp_gatheranx16\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX16T:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_gatheranx16t\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8U:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c),
                   "ivp_gatheranx8u\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERANX8UT:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_gatheranx8ut\t$a,$b,$c,$d",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERDNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_GVR:$b),
                   "ivp_gatherdnx16\t$a,$b",
                   []>
{
  let mayLoad = 1;
}

def IVP_GATHERDNX8S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_GVR:$b),
                   "ivp_gatherdnx8s\t$a,$b",
                   []>
{
  let mayLoad = 1;
}

def IVP_INJB2I2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c, i32imm:$d),
                   "ivp_injb2i2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_INJB2IN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c, i32imm:$d),
                   "ivp_injb2in_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_INJB2INX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c, i32imm:$d),
                   "ivp_injb2inx16\t$a,$b,$c,$d",
                   []>;

def IVP_JOINB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_joinb\t$a,$b,$c",
                   []>;

def IVP_L2A4NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b, XTRF_VALIGN:$c0, AR:$d0),
                   (ins XTRF_VALIGN:$c1, AR:$d1),
                   "ivp_l2a4nx8_ip\t$a,$b,$c0,$d0",
                   []>
{
  let Constraints = "$c0 = $c1, $d0 = $d1";
  let mayLoad = 1;
}

def IVP_L2AU2NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b, AR:$c0),
                   (ins AR:$c1),
                   "ivp_l2au2nx8_ip\t$a,$b,$c0",
                   []>
{
  let Constraints = "$c0 = $c1";
  let mayLoad = 1;
}

def IVP_L2AU2NX8_IPI:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b, AR:$c0),
                   (ins AR:$c1, i32imm:$d),
                   "ivp_l2au2nx8_ipi\t$a,$b,$c0,$d",
                   []>
{
  let Constraints = "$c0 = $c1";
  let mayLoad = 1;
}

def IVP_L2AU2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b, AR:$c0),
                   (ins AR:$c1, AR:$d),
                   "ivp_l2au2nx8_xp\t$a,$b,$c0,$d",
                   []>
{
  let Constraints = "$c0 = $c1";
  let mayLoad = 1;
}

def IVP_L2U2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_l2u2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LA2NX8_IC:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_CIRCB:$d),
                   "ivp_la2nx8_ic\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LA2NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1),
                   "ivp_la2nx8_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LA2NX8_IPI:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, i32imm:$d),
                   "ivp_la2nx8_ipi\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LA2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_la2nx8_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LA_PP:
           InstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins AR:$b),
                   "ivp_la_pp\t$a,$b",
                   []>
{
  let mayLoad = 1;
}

def IVP_LA_PPXU:
           InstTensilica<
                   (outs XTRF_VALIGN:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_la_ppxu\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LALIGN_I:
           InstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lalign_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LALIGN_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lalign_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LAN_2X16S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1),
                   "ivp_lan_2x16s_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAN_2X16S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lan_2x16s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAN_2X16U_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1),
                   "ivp_lan_2x16u_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAN_2X16U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lan_2x16u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LANX8S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1),
                   "ivp_lanx8s_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LANX8S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lanx8s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LANX8U_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1),
                   "ivp_lanx8u_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LANX8U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lanx8u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAPOS_PC:
           InstTensilica<
                   (outs XTRF_VALIGN:$a, AR:$b0),
                   (ins AR:$b1, XTRF_CIRCB:$c),
                   "ivp_lapos_pc\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LAV2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lav2nx8_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAVN_2X16S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lavn_2x16s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAVN_2X16U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lavn_2x16u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAVNX8S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lavnx8s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LAVNX8U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "ivp_lavnx8u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def IVP_LB2N_I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lb2n_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LB2N_IP:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lb2n_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LBN_2_I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lbn_2_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LBN_2_IP:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lbn_2_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LBN_4_I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lbn_4_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LBN_4_IP:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lbn_4_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LBN_I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lbn_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LBN_IP:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lbn_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LE2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_le2nx8\t$a,$b,$c",
                   []>;

def IVP_LEN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_len_2x32\t$a,$b,$c",
                   []>;

def IVP_LENX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_lenx16\t$a,$b,$c",
                   []>;

def IVP_LEU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_leu2nx8\t$a,$b,$c",
                   []>;

def IVP_LEUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_leun_2x32\t$a,$b,$c",
                   []>;

def IVP_LEUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_leunx16\t$a,$b,$c",
                   []>;

def IVP_LS2NX8_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_ls2nx8_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LS2NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_ls2nx8_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LS2NX8_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_ls2nx8_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LS2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_ls2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_16X256_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_16x256_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_16X256_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_16x256_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_16X256_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_16x256_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_16X256_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_16x256_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X16S_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_2x16s_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X16S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_2x16s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X16S_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_2x16s_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X16S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_2x16s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_2x32_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X32_I_F32_P_I:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_2x32_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X32_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_2x32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X32_IP_F32_P_I:
           InstTensilica<
                   (outs XTRF_VEC32:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_2x32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X32_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_2x32_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X32_X_F32_P_I32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_2x32_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_2X32_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_2x32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_2X32_XP_F32_P_I32:
           InstTensilica<
                   (outs XTRF_VEC32:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_2x32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_32X512_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_32x512_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_32X512_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_32x512_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_32X512_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_32x512_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_32X512_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_32x512_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_4X64_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_4x64_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_4X64_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_4x64_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_4X64_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_4x64_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_4X64_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_4x64_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_8X128_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsn_8x128_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_8X128_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsn_8x128_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSN_8X128_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsn_8x128_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSN_8X128_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsn_8x128_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsnx16_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX16_I_F16_P_I:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsnx16_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX16_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsnx16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX16_IP_F16_P_I:
           InstTensilica<
                   (outs XTRF_VEC16:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsnx16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX16_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsnx16_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX16_X_F16_P_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsnx16_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX16_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsnx16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX16_XP_F16_P_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsnx16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX8S_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsnx8s_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX8S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsnx8s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSNX8S_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsnx8s_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSNX8S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsnx8s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSR2NX8_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsr2nx8_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSR2NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsr2nx8_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSR2NX8_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsr2nx8_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSR2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsr2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_2X32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsrn_2x32_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_2X32_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsrn_2x32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_2X32_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsrn_2x32_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_2X32_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsrn_2x32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_32X512_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsrn_32x512_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_32X512_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsrn_32x512_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_32X512_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsrn_32x512_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_32X512_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsrn_32x512_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_4X64_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsrn_4x64_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_4X64_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsrn_4x64_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRN_4X64_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsrn_4x64_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRN_4X64_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsrn_4x64_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRNX16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lsrnx16_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRNX16_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lsrnx16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LSRNX16_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lsrnx16_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LSRNX16_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lsrnx16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LT2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_lt2nx8\t$a,$b,$c",
                   []>;

def IVP_LTN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ltn_2x32\t$a,$b,$c",
                   []>;

def IVP_LTNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ltnx16\t$a,$b,$c",
                   []>;

def IVP_LTR2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltr2n\t$a,$b",
                   []>;

def IVP_LTR2NI:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins i32imm:$b),
                   "ivp_ltr2ni\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_LTRN:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrn\t$a,$b",
                   []>;

def IVP_LTRN_2:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrn_2\t$a,$b",
                   []>;

def IVP_LTRN_2I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins i32imm:$b),
                   "ivp_ltrn_2i\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_LTRN_4:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrn_4\t$a,$b",
                   []>;

def IVP_LTRN_4I:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins i32imm:$b),
                   "ivp_ltrn_4i\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_LTRNI:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins i32imm:$b),
                   "ivp_ltrni\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_LTRS2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrs2n\t$a,$b",
                   []>;

def IVP_LTRSN:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrsn\t$a,$b",
                   []>;

def IVP_LTRSN_2:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrsn_2\t$a,$b",
                   []>;

def IVP_LTRSN_4:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_ltrsn_4\t$a,$b",
                   []>;

def IVP_LTU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ltu2nx8\t$a,$b,$c",
                   []>;

def IVP_LTUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ltun_2x32\t$a,$b,$c",
                   []>;

def IVP_LTUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ltunx16\t$a,$b,$c",
                   []>;

def IVP_LV2NX8_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lv2nx8_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LV2NX8_IC:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, XTRF_CIRCB:$c),
                   "ivp_lv2nx8_ic\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LV2NX8_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lv2nx8_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LV2NX8_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lv2nx8_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LV2NX8_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lv2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVN_2X16S_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lvn_2x16s_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVN_2X16S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lvn_2x16s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVN_2X16S_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lvn_2x16s_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVN_2X16S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lvn_2x16s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVN_2X16U_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lvn_2x16u_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVN_2X16U_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lvn_2x16u_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVN_2X16U_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lvn_2x16u_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVN_2X16U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lvn_2x16u_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVNX8S_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lvnx8s_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVNX8S_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lvnx8s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVNX8S_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lvnx8s_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVNX8S_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lvnx8s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVNX8U_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "ivp_lvnx8u_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVNX8U_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "ivp_lvnx8u_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_LVNX8U_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_lvnx8u_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def IVP_LVNX8U_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "ivp_lvnx8u_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def IVP_MALIGN:
           InstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins XTRF_VALIGN:$b),
                   "ivp_malign\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MAX2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_max2nx8\t$a,$b,$c",
                   []>;

def IVP_MAXN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxn_2x32\t$a,$b,$c",
                   []>;

def IVP_MAXN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_maxn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnumn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnumn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_maxnumn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnumnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnumnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnumnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnumnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnx16\t$a,$b,$c",
                   []>;

def IVP_MAXNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MAXNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MAXU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxu2nx8\t$a,$b,$c",
                   []>;

def IVP_MAXUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxun_2x32\t$a,$b,$c",
                   []>;

def IVP_MAXUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_maxunx16\t$a,$b,$c",
                   []>;

def IVP_MAXUNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_maxunx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_mb\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MIN2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_min2nx8\t$a,$b,$c",
                   []>;

def IVP_MINN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minn_2x32\t$a,$b,$c",
                   []>;

def IVP_MINN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_minn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnumn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnumn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_minnumn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnumnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnumnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnumnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnumnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnx16\t$a,$b,$c",
                   []>;

def IVP_MINNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MINNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MINORMAX2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minormax2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_MINORMAXU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minormaxu2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_MINU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minu2nx8\t$a,$b,$c",
                   []>;

def IVP_MINUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minun_2x32\t$a,$b,$c",
                   []>;

def IVP_MINUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_minunx16\t$a,$b,$c",
                   []>;

def IVP_MINUNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_minunx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MKDADJN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_mkdadjn_2xf32\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKDADJN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_mkdadjn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKDADJN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_mkdadjn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKDADJNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_mkdadjnxf16\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKDADJNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_mkdadjnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKSADJN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_mksadjn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKSADJN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_mksadjn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKSADJN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_mksadjn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKSADJNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_mksadjnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MKSADJNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_mksadjnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MOV2NX8T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mov2nx8t\t$a,$b,$c,$d",
                   []>;

def IVP_MOVAB1:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_movab1\t$a,$b",
                   []>;

def IVP_MOVAC32H:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_CIRCB:$b),
                   "ivp_movac32h\t$a,$b",
                   []>;

def IVP_MOVAC32L:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_CIRCB:$b),
                   "ivp_movac32l\t$a,$b",
                   []>;

def IVP_MOVAV16:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movav16\t$a,$b",
                   []>;

def IVP_MOVAV32:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movav32\t$a,$b",
                   []>;

def IVP_MOVAV8:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movav8\t$a,$b",
                   []>;

def IVP_MOVAVU16:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movavu16\t$a,$b",
                   []>;

def IVP_MOVAVU8:
           InstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movavu8\t$a,$b",
                   []>;

def IVP_MOVBA1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b),
                   "ivp_movba1\t$a,$b",
                   []>;

def IVP_MOVCA64:
           InstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_movca64\t$a,$b,$c",
                   []>;

def IVP_MOVCC:
           InstTensilica<
                   (outs XTRF_CIRCB:$a),
                   (ins XTRF_CIRCB:$b),
                   "ivp_movcc\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVFSV:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a),
                   "ivp_movfsv\t$a",
                   []>
{
  let Defs = [XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
}

def IVP_MOVGATHERD:
           InstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movgatherd\t$a,$b",
                   []>;

def IVP_MOVPA16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "ivp_movpa16\t$a,$b",
                   []>;

def IVP_MOVPINT16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_movpint16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVPRA32:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b),
                   "ivp_movpra32\t$a,$b",
                   []>;

def IVP_MOVPRA64:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_movpra64\t$a,$b,$c",
                   []>;

def IVP_MOVPRPR:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b),
                   "ivp_movprpr\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVQA16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "ivp_movqa16\t$a,$b",
                   []>;

def IVP_MOVQINT16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_movqint16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVSCFV:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a),
                   "ivp_movscfv\t$a",
                   []>
{
  let Defs = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
}

def IVP_MOVSVA64:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "ivp_movsva64\t$a,$b,$c",
                   []>;

def IVP_MOVUVR:
           InstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movuvr\t$a,$b",
                   []>;

def IVP_MOVVA16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "ivp_movva16\t$a,$b",
                   []>;

def IVP_MOVVA32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "ivp_movva32\t$a,$b",
                   []>;

def IVP_MOVVA8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "ivp_movva8\t$a,$b",
                   []>;

def IVP_MOVVFS:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins),
                   "ivp_movvfs\t$a",
                   []>
{
  let Uses = [XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
}

def IVP_MOVVINT16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_movvint16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVVINT8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_movvint8\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVVINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins i32imm:$b),
                   "ivp_movvinx16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVVINX16_F32_I:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins i32imm:$b),
                   "ivp_movvinx16\t$a,$b",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_MOVVPR:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_B32_PR:$b),
                   "ivp_movvpr\t$a,$b",
                   []>;

def IVP_MOVVSCF:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins),
                   "ivp_movvscf\t$a",
                   []>
{
  let Defs = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
}

def IVP_MOVVV:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_2F16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_2F32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_F16_XB_VECNX16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_F32_XB_INT32V:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_XB_INT32V_F32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVVV_XB_VECNX16_F16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b),
                   "ivp_movvv\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MOVWW:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_movww\t$a,$b",
                   []>
{
  let isMoveReg = 1;
}

def IVP_MUL2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_B32_PR:$c),
                   "ivp_mul2n8xr16\t$a,$b,$c",
                   []>;

def IVP_MUL2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mul2nx8\t$a,$b,$c",
                   []>;

def IVP_MULA2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_B32_PR:$c),
                   "ivp_mula2n8xr16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mula2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulai2nr8x16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAI2NX8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulai2nx8x16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulan_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulan_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAN_2X32C_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulan_2x32c_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAN_2X32C_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulan_2x32c_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULAN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulan_2xf32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULAN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulan_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULAN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_mulan_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULANN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulann_2xf32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulann_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_mulann_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulannxf16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulannxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANX16C:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulanx16c\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANX16J:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulanx16j\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANX16PACKL:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulanx16packl\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANX16PACKLT:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulanx16packlt\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULANXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulanxf16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULANXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulanxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULFQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulfq2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULFQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulfqa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULFQAN16XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulfqan16xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULFQN16XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulfqn16xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_muli2nr8x16\t$a,$b,$c,$d",
                   []>;

def IVP_MULI2NX8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_muli2nx8x16\t$a,$b,$c,$d",
                   []>;

def IVP_MULMASN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e),
                   "ivp_mulmasn_2xf32\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMASN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e, XTRF_VBOOL:$f),
                   "ivp_mulmasn_2xf32t\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMASNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e),
                   "ivp_mulmasnxf16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMASNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e, XTRF_VBOOL:$f),
                   "ivp_mulmasnxf16t\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e),
                   "ivp_mulmn_2xf32\t$a,$b,$c,$d,$e",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e, XTRF_VBOOL:$f),
                   "ivp_mulmn_2xf32t\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e),
                   "ivp_mulmnxf16\t$a,$b,$c,$d,$e",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d, i32imm:$e, XTRF_VBOOL:$f),
                   "ivp_mulmnxf16t\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muln_2x16x32_0\t$a,$b,$c",
                   []>;

def IVP_MULN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muln_2x16x32_1\t$a,$b,$c",
                   []>;

def IVP_MULN_2X32C_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muln_2x32c_0\t$a,$b,$c",
                   []>;

def IVP_MULN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muln_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_muln_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_muln_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnx16\t$a,$b,$c",
                   []>;

def IVP_MULNX16C:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnx16c\t$a,$b,$c",
                   []>;

def IVP_MULNX16J:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnx16j\t$a,$b,$c",
                   []>;

def IVP_MULNX16PACKL:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnx16packl\t$a,$b,$c",
                   []>;

def IVP_MULNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULP2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulp2n8xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULP2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulp2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULP2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulp2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULPA2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulpa2n8xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulpa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpa2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPAI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VEC:$f),
                   "ivp_mulpai2nr8x16\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPAN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulpan16xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPD2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpd2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULPDA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpda2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPDANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpdanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPDNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpdnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULPI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VEC:$f),
                   "ivp_mulpi2nr8x16\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULPN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulpn16xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULPNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULPS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulps2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULPSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulpsnx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulq2n8xr8\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULQA2N8DXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulqa2n8dxgr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQA2N8QXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulqa2n8qxgr8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulqa2n8xr8\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQAN16XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulqan16xr8\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQAN8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulqan8xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULQN16XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulqn16xr8\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULQN8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulqn8xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muls2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSGNN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsgnn_2x32\t$a,$b,$c",
                   []>;

def IVP_MULSGNNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsgnnx16\t$a,$b,$c",
                   []>;

def IVP_MULSGNSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsgnsnx16\t$a,$b,$c",
                   []>;

def IVP_MULSN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsn_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsn_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSN_2X32C_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsn_2x32c_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSN_2X32C_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsn_2x32c_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsn_2xf32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_mulsn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSNN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnn_2xf32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsnn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_mulsnn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnnxf16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsnnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNX16C:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnx16c\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNX16J:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnx16j\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNX16PACKL:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnx16packl\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsnxf16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSONEN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsonen_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSONEN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsonen_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSONENXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsonenxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSONENXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_mulsonenxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_MULSUAN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsuan_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUAN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsuan_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUFQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsufq2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULSUFQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsufqa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsun_2x16x32_0\t$a,$b,$c",
                   []>;

def IVP_MULSUN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsun_2x16x32_1\t$a,$b,$c",
                   []>;

def IVP_MULSUP2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsup2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULSUPA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsupa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUPAN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsupan16xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUPN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulsupn16xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULSUQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulsuq2n8xr8\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULSUQA2N8DXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulsuqa2n8dxgr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUQA2N8QXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsuqa2n8qxgr8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulsuqa2n8xr8\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUSN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsusn_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULSUSN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulsusn_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUS2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_B32_PR:$c),
                   "ivp_mulus2n8xr16\t$a,$b,$c",
                   []>;

def IVP_MULUS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulus2nx8\t$a,$b,$c",
                   []>;

def IVP_MULUSA2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_B32_PR:$c),
                   "ivp_mulusa2n8xr16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusa2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSAI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulusai2nr8x16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSAI2NX8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulusai2nx8x16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSAN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusan_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSAN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusan_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSFQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulusfq2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSFQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulusfqa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulusi2nr8x16\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSI2NX8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulusi2nx8x16\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusn_2x16x32_0\t$a,$b,$c",
                   []>;

def IVP_MULUSN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusn_2x16x32_1\t$a,$b,$c",
                   []>;

def IVP_MULUSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusnx16\t$a,$b,$c",
                   []>;

def IVP_MULUSP2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulusp2n8xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSP2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_mulusp2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSP2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulusp2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUSPA2N8XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluspa2n8xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluspa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspa2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPAI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VEC:$f),
                   "ivp_muluspai2nr8x16\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPAN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluspan16xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPD2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspd2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUSPDA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspda2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPDANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspdanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPDNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspdnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUSPI2NR8X16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_B32_PR:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_VEC:$f),
                   "ivp_muluspi2nr8x16\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULUSPN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluspn16xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULUSPNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUSPS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_mulusps2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSPSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluspsnx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulusq2n8xr8\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULUSQA2N8DXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_mulusqa2n8dxgr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSQA2N8QXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulusqa2n8qxgr8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_mulusqa2n8xr8\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluss2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSSN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulussn_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSSN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulussn_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulussnx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSWAN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluswan_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUSWN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluswn_2x32\t$a,$b,$c",
                   []>;

def IVP_MULUSWSN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluswsn_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUU2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluu2nx8\t$a,$b,$c",
                   []>;

def IVP_MULUUA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluua2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUAN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuan_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUAN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuan_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUFQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluufq2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULUUFQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluufqa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluun_2x16x32_0\t$a,$b,$c",
                   []>;

def IVP_MULUUN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluun_2x16x32_1\t$a,$b,$c",
                   []>;

def IVP_MULUUNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluunx16\t$a,$b,$c",
                   []>;

def IVP_MULUUP2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluup2n8xr8\t$a,$b,$c,$d",
                   []>;

def IVP_MULUUP2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluup2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUUPA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluupa2n8xr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupa2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPAN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluupan16xr16\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPD2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupd2nx8\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUUPDA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupda2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPDANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupdanx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPDNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupdnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUUPN16XR16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_B32_PR:$d),
                   "ivp_muluupn16xr16\t$a,$b,$c,$d",
                   []>;

def IVP_MULUUPNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupnx16\t$a,$b,$c,$d,$e",
                   []>;

def IVP_MULUUPS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluups2nx8\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUPSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e),
                   "ivp_muluupsnx16\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUQ2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_muluuq2n8xr8\t$a,$b,$c,$d,$e,$f",
                   []>;

def IVP_MULUUQA2N8DXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_muluuqa2n8dxgr8\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUQA2N8QXGR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuqa2n8qxgr8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUQA2N8XR8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VEC:$e, XTRF_B32_PR:$f),
                   "ivp_muluuqa2n8xr8\t$a0,$b,$c,$d,$e,$f",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluus2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUSN_2X16X32_0:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluusn_2x16x32_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUSN_2X16X32_1:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluusn_2x16x32_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluusnx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUWAN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuwan_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULUUWN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuwn_2x32\t$a,$b,$c",
                   []>;

def IVP_MULUUWSN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_muluuwsn_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULWAN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulwan_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_MULWN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulwn_2x32\t$a,$b,$c",
                   []>;

def IVP_MULWSN_2X32:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_mulwsn_2x32\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEG2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_neg2nx8\t$a,$b",
                   []>;

def IVP_NEGN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negn_2x32\t$a,$b",
                   []>;

def IVP_NEGN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negn_2xf32\t$a,$b",
                   []>;

def IVP_NEGN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_negn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEGN_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_negn_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEGNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negnx16\t$a,$b",
                   []>;

def IVP_NEGNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_negnx16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEGNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negnxbf16\t$a,$b",
                   []>;

def IVP_NEGNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_negnxbf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEGNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negnxf16\t$a,$b",
                   []>;

def IVP_NEGNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_negnxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEGSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negsn_2x32\t$a,$b",
                   []>;

def IVP_NEGSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_negsnx16\t$a,$b",
                   []>;

def IVP_NEGSNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_negsnx16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEQ2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_neq2nx8\t$a,$b,$c",
                   []>;

def IVP_NEQN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_neqn_2x32\t$a,$b,$c",
                   []>;

def IVP_NEQNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_neqnx16\t$a,$b,$c",
                   []>;

def IVP_NEXP01N_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nexp01n_2xf32\t$a,$b",
                   []>;

def IVP_NEXP01N_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_nexp01n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEXP01N_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_nexp01n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEXP01NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nexp01nxf16\t$a,$b",
                   []>;

def IVP_NEXP01NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_nexp01nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NEXP0NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nexp0nxf16\t$a,$b",
                   []>;

def IVP_NEXP0NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_nexp0nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_NOT2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_not2nx8\t$a,$b",
                   []>;

def IVP_NOTB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_notb\t$a,$b",
                   []>;

def IVP_NOTB1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_notb1\t$a,$b",
                   []>;

def IVP_NSAN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nsan_2x32\t$a,$b",
                   []>;

def IVP_NSANX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nsanx16\t$a,$b",
                   []>;

def IVP_NSAUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nsaun_2x32\t$a,$b",
                   []>;

def IVP_NSAUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_nsaunx16\t$a,$b",
                   []>;

def IVP_OEQN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oeqn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oeqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_oeqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQNXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oeqnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQNXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oeqnxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oeqnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OEQNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oeqnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLEN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_olen_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLEN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_olen_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLEN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_olen_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLENXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_olenxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLENXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_olenxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLENXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_olenxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLENXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_olenxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oltn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oltn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_oltn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTNXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oltnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTNXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oltnxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_oltnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OLTNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_oltnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_OR2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_or2nx8\t$a,$b,$c",
                   []>;

def IVP_OR2NX8_3F16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ivp_or2nx8\t$a,$b,$c",
                   []>;

def IVP_OR2NX8_3F32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ivp_or2nx8\t$a,$b,$c",
                   []>;

def IVP_ORB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_orb\t$a,$b,$c",
                   []>;

def IVP_ORNOTB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_ornotb\t$a,$b,$c",
                   []>;

def IVP_ORNOTB1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_ornotb1\t$a,$b,$c",
                   []>;

def IVP_PACKHN_2X64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packhn_2x64w\t$a,$b",
                   []>;

def IVP_PACKL2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packl2nx32w\t$a,$b",
                   []>;

def IVP_PACKL2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packl2nx32w_1\t$a,$b",
                   []>;

def IVP_PACKLN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packln_2x128w\t$a,$b",
                   []>;

def IVP_PACKLNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packlnx64w\t$a,$b",
                   []>;

def IVP_PACKMNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packmnx64w\t$a,$b",
                   []>;

def IVP_PACKPNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packpnx64w\t$a,$b",
                   []>;

def IVP_PACKQNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b),
                   "ivp_packqnx64w\t$a,$b",
                   []>;

def IVP_PACKV2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packv2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKV2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packv2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKV2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packv2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVN_2X64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvn_2x64w\t$a,$b,$c",
                   []>;

def IVP_PACKVNR2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnr2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKVNR2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnr2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKVNR2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnr2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVNRN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnrn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVNRN_2X64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnrn_2x64w\t$a,$b,$c",
                   []>;

def IVP_PACKVNRNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnrnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVNRNX64W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnrnx64w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVNX64W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvnx64w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVR2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvr2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKVR2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvr2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKVR2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvr2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVRN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVRN_2X64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrn_2x64w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNR2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnr2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNR2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnr2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKVRNR2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnr2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVRNRN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnrn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNRN_2X64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnrn_2x64w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNRNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnrnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNRNX64W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnrnx64w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVRNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVRNX64W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrnx64w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVRSNRN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrsnrn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVRSNRNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrsnrnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVRU2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvru2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKVRU2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvru2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKVRU2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvru2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVRUNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, AR:$c),
                   "ivp_packvrunx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVSNRN_2X128W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvsnrn_2x128w\t$a,$b,$c",
                   []>;

def IVP_PACKVSNRNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvsnrnx64w\t$a,$b,$c",
                   []>;

def IVP_PACKVU2NX32W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvu2nx32w\t$a,$b,$c",
                   []>;

def IVP_PACKVU2NX32W_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvu2nx32w_0\t$a,$b,$c",
                   []>;

def IVP_PACKVU2NX32W_1:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvu2nx32w_1\t$a,$b,$c",
                   []>;

def IVP_PACKVUNX64W:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_WVEC:$b, XTRF_VEC:$c),
                   "ivp_packvunx64w\t$a,$b,$c",
                   []>;

def IVP_POLYOFFN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c, i32imm:$d),
                   "ivp_polyoffn_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_POLYOFFNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c, i32imm:$d),
                   "ivp_polyoffnx16\t$a,$b,$c,$d",
                   []>;

def IVP_POPC2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_popc2nx8\t$a,$b",
                   []>;

def IVP_RADD2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_radd2nx8\t$a,$b",
                   []>;

def IVP_RADD2NX8T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_radd2nx8t\t$a,$b,$c",
                   []>;

def IVP_RADDN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_raddn_2x32\t$a,$b",
                   []>;

def IVP_RADDN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_raddn_2x32t\t$a,$b,$c",
                   []>;

def IVP_RADDNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_raddnx16\t$a,$b",
                   []>;

def IVP_RADDNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_raddnx16t\t$a,$b,$c",
                   []>;

def IVP_RADDSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_raddsnx16\t$a,$b",
                   []>;

def IVP_RADDSNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_raddsnx16t\t$a,$b,$c",
                   []>;

def IVP_RADDU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_raddu2nx8\t$a,$b",
                   []>;

def IVP_RADDU2NX8T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_raddu2nx8t\t$a,$b,$c",
                   []>;

def IVP_RADDUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_raddunx16\t$a,$b",
                   []>;

def IVP_RADDUNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_raddunx16t\t$a,$b,$c",
                   []>;

def IVP_RANDB2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_randb2n\t$a,$b",
                   []>;

def IVP_RANDBN:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_randbn\t$a,$b",
                   []>;

def IVP_RANDBN_2:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_randbn_2\t$a,$b",
                   []>;

def IVP_RBMAX2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmax2nx8\t$a,$b,$c",
                   []>;

def IVP_RBMAXN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxn_2x32\t$a,$b,$c",
                   []>;

def IVP_RBMAXNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC32:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxnumn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMAXNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC32:$b),
                   (ins XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_rbmaxnumn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMAXNUMNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC16:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxnumnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMAXNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC16:$b),
                   (ins XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_rbmaxnumnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMAXNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxnx16\t$a,$b,$c",
                   []>;

def IVP_RBMAXU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxu2nx8\t$a,$b,$c",
                   []>;

def IVP_RBMAXUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxun_2x32\t$a,$b,$c",
                   []>;

def IVP_RBMAXUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmaxunx16\t$a,$b,$c",
                   []>;

def IVP_RBMIN2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbmin2nx8\t$a,$b,$c",
                   []>;

def IVP_RBMINN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminn_2x32\t$a,$b,$c",
                   []>;

def IVP_RBMINNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC32:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminnumn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMINNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC32:$b),
                   (ins XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_rbminnumn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMINNUMNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC16:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminnumnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMINNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC16:$b),
                   (ins XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_rbminnumnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RBMINNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminnx16\t$a,$b,$c",
                   []>;

def IVP_RBMINU2NX8:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminu2nx8\t$a,$b,$c",
                   []>;

def IVP_RBMINUN_2X32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminun_2x32\t$a,$b,$c",
                   []>;

def IVP_RBMINUNX16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "ivp_rbminunx16\t$a,$b,$c",
                   []>;

def IVP_RECIP0N_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_recip0n_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIP0N_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_recip0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIP0N_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_recip0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIP0NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_recip0nxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIP0NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_recip0nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIPQLIN_2XF32_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_recipqlin_2xf32_0\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIPQLIN_2XF32_1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_recipqlin_2xf32_1\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIPQLIN_2XF32T_0:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_recipqlin_2xf32t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RECIPQLIN_2XF32T_1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_recipqlin_2xf32t_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_REP2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rep2nx8\t$a,$b,$c",
                   []>;

def IVP_REP2NX8_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rep2nx8_s3\t$a,$b,$c",
                   []>;

def IVP_REP2NX8_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rep2nx8_s3_generic",
                   []>;

def IVP_REPN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_2x32\t$a,$b,$c",
                   []>;

def IVP_REPN_2X32_XB_VECN_2XCF16_F16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "ivp_repn_2x32\t$a,$b,$c",
                   []>;

def IVP_REPN_2X32_XB_VECN_2XF32_F32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "ivp_repn_2x32\t$a,$b,$c",
                   []>;

def IVP_REPN_2X32_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_2x32_s3\t$a,$b,$c",
                   []>;

def IVP_REPN_2X32_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_2x32_s3_generic",
                   []>;

def IVP_REPN_4X64:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_4x64\t$a,$b,$c",
                   []>;

def IVP_REPN_4X64_XB_VECN_4XCF32_F32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "ivp_repn_4x64\t$a,$b,$c",
                   []>;

def IVP_REPN_4X64_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_4x64_s3\t$a,$b,$c",
                   []>;

def IVP_REPN_4X64_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_4x64_s3_generic",
                   []>;

def IVP_REPN_8X128:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_8x128\t$a,$b,$c",
                   []>;

def IVP_REPN_8X128_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_8x128_s3\t$a,$b,$c",
                   []>;

def IVP_REPN_8X128_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repn_8x128_s3_generic",
                   []>;

def IVP_REPNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repnx16\t$a,$b,$c",
                   []>;

def IVP_REPNX16_XB_VECNXBF16_F32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "ivp_repnx16\t$a,$b,$c",
                   []>;

def IVP_REPNX16_XB_VECNXF16_F16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "ivp_repnx16\t$a,$b,$c",
                   []>;

def IVP_REPNX16_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repnx16_s3\t$a,$b,$c",
                   []>;

def IVP_REPNX16_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_repnx16_s3_generic",
                   []>;

def IVP_RMAX2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmax2nx8\t$a,$b",
                   []>;

def IVP_RMAXN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxn_2x32\t$a,$b",
                   []>;

def IVP_RMAXNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxnumn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMAXNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rmaxnumn_2xf32t\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMAXNUMNXF16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxnumnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMAXNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rmaxnumnxf16t\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMAXNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxnx16\t$a,$b",
                   []>;

def IVP_RMAXNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rmaxnx16t\t$a,$b,$c",
                   []>;

def IVP_RMAXU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxu2nx8\t$a,$b",
                   []>;

def IVP_RMAXUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxun_2x32\t$a,$b",
                   []>;

def IVP_RMAXUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmaxunx16\t$a,$b",
                   []>;

def IVP_RMAXUNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rmaxunx16t\t$a,$b,$c",
                   []>;

def IVP_RMIN2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rmin2nx8\t$a,$b",
                   []>;

def IVP_RMINN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminn_2x32\t$a,$b",
                   []>;

def IVP_RMINNUMN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminnumn_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMINNUMN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rminnumn_2xf32t\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMINNUMNXF16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminnumnxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMINNUMNXF16T:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rminnumnxf16t\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RMINNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminnx16\t$a,$b",
                   []>;

def IVP_RMINNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rminnx16t\t$a,$b,$c",
                   []>;

def IVP_RMINU2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminu2nx8\t$a,$b",
                   []>;

def IVP_RMINUN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminun_2x32\t$a,$b",
                   []>;

def IVP_RMINUNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rminunx16\t$a,$b",
                   []>;

def IVP_RMINUNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rminunx16t\t$a,$b,$c",
                   []>;

def IVP_RORB2N:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_rorb2n\t$a,$b",
                   []>;

def IVP_RORBN:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_rorbn\t$a,$b",
                   []>;

def IVP_RORBN_2:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "ivp_rorbn_2\t$a,$b",
                   []>;

def IVP_ROTRI2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rotri2nx8\t$a,$b,$c",
                   []>;

def IVP_ROTRIN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rotrin_2x32\t$a,$b,$c",
                   []>;

def IVP_ROTRINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_rotrinx16\t$a,$b,$c",
                   []>;

def IVP_ROTRN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_rotrn_2x32\t$a,$b,$c",
                   []>;

def IVP_ROTRNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_rotrnx16\t$a,$b,$c",
                   []>;

def IVP_RSQRT0N_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rsqrt0n_2xf32\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRT0N_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rsqrt0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRT0N_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_rsqrt0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRT0NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rsqrt0nxf16\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRT0NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rsqrt0nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRTQLIN_2XF32_0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_rsqrtqlin_2xf32_0\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRTQLIN_2XF32_1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b),
                   "ivp_rsqrtqlin_2xf32_1\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRTQLIN_2XF32T_0:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rsqrtqlin_2xf32t_0\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_RSQRTQLIN_2XF32T_1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_rsqrtqlin_2xf32t_1\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SA2NX8_IC:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, XTRF_CIRCB:$d),
                   "ivp_sa2nx8_ic\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SA2NX8_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "ivp_sa2nx8_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SALIGN_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VALIGN:$a, AR:$b, i32imm:$c),
                   "ivp_salign_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SALIGN_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VALIGN:$a, i32imm:$c),
                   "ivp_salign_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SALIGNVRNX16_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_salignvrnx16_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAN_2X16S_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "ivp_san_2x16s_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAN_2X16U_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "ivp_san_2x16u_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SANX8S_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "ivp_sanx8s_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SANX8U_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "ivp_sanx8u_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SANZPOS_FP:
           InstTensilica<
                   (outs XTRF_VALIGN:$a0),
                   (ins XTRF_VALIGN:$a1, AR:$b, AR:$c),
                   "ivp_sanzpos_fp\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
}

def IVP_SAPOS_FP:
           InstTensilica<
                   (outs XTRF_VALIGN:$a0),
                   (ins XTRF_VALIGN:$a1, AR:$b),
                   "ivp_sapos_fp\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
}

def IVP_SAPOS_FPXP:
           InstTensilica<
                   (outs XTRF_VALIGN:$a0, AR:$b0),
                   (ins XTRF_VALIGN:$a1, AR:$b1, AR:$c),
                   "ivp_sapos_fpxp\t$a0,$b0,$c",
                   []>
{
  let Constraints = "$a0 = $a1, $b0 = $b1";
  let mayStore = 1;
}

def IVP_SAV2NX8_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_sav2nx8_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAVN_2X16S_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_savn_2x16s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAVN_2X16U_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_savn_2x16u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAVNX8S_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_savnx8s_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SAVNX8U_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "ivp_savnx8u_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SB2N_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "ivp_sb2n_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SB2N_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VBOOL:$a, i32imm:$c),
                   "ivp_sb2n_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SBN_2_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "ivp_sbn_2_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SBN_2_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VBOOL:$a, i32imm:$c),
                   "ivp_sbn_2_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SBN_4_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "ivp_sbn_4_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SBN_4_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VBOOL:$a, i32imm:$c),
                   "ivp_sbn_4_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SBN_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "ivp_sbn_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SBN_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VBOOL:$a, i32imm:$c),
                   "ivp_sbn_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SCATTERINCNX16:
           InstTensilica<
                   (outs),
                   (ins AR:$a, XTRF_VEC:$b),
                   "ivp_scatterincnx16\t$a,$b",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERINCNX16T:
           InstTensilica<
                   (outs),
                   (ins AR:$a, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_scatterincnx16t\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERN_2X32:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c),
                   "ivp_scattern_2x32\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERN_2X32T:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_scattern_2x32t\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERNX16:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c),
                   "ivp_scatternx16\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERNX16T:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_scatternx16t\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERNX8U:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c),
                   "ivp_scatternx8u\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERNX8UT:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_scatternx8ut\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SCATTERW:
           InstTensilica<
                   (outs),
                   (ins),
                   "ivp_scatterw\t",
                   []>
{
  let hasSideEffects = 1;
}

def IVP_SEL2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_sel2nx8\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_sel2nx8i\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_XB_CF16_2F16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c, i32imm:$d),
                   "ivp_sel2nx8i\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_XTCOMPLEXFLOAT_2F32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, i32imm:$d),
                   "ivp_sel2nx8i\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_S0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_sel2nx8i_s0\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_S2:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_sel2nx8i_s2\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_S4:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_sel2nx8i_s4\t$a,$b,$c,$d",
                   []>;

def IVP_SEL2NX8I_S4_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, i32imm:$d),
                   "ivp_sel2nx8i_s4_generic",
                   []>;

def IVP_SELN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_seln_2x32\t$a,$b,$c,$d",
                   []>;

def IVP_SELN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VBOOL:$e),
                   "ivp_seln_2x32t\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SELNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d),
                   "ivp_selnx16\t$a,$b,$c,$d",
                   []>;

def IVP_SELNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VEC:$d, XTRF_VBOOL:$e),
                   "ivp_selnx16t\t$a0,$b,$c,$d,$e",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SELS2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_sels2nx8\t$a,$b,$c",
                   []>;

def IVP_SELS2NX8_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_sels2nx8_s3\t$a,$b,$c",
                   []>;

def IVP_SELS2NX8_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_sels2nx8_s3_generic",
                   []>;

def IVP_SELSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SELSN_2X32_2F32_I:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "ivp_selsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SELSN_2X32_F32_XTCOMPLEXFLOAT_I:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SELSN_2X32_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_2x32_s3\t$a,$b,$c",
                   []>;

def IVP_SELSN_2X32_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_2x32_s3_generic",
                   []>;

def IVP_SELSN_4X64:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_4x64\t$a,$b,$c",
                   []>;

def IVP_SELSN_4X64_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_4x64_s3\t$a,$b,$c",
                   []>;

def IVP_SELSN_4X64_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_4x64_s3_generic",
                   []>;

def IVP_SELSN_8X128:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_8x128\t$a,$b,$c",
                   []>;

def IVP_SELSN_8X128_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_8x128_s3\t$a,$b,$c",
                   []>;

def IVP_SELSN_8X128_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsn_8x128_s3_generic",
                   []>;

def IVP_SELSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsnx16\t$a,$b,$c",
                   []>;

def IVP_SELSNX16_F16_XB_CF16_I:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsnx16\t$a,$b,$c",
                   []>;

def IVP_SELSNX16_XB_BF16_F32_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "ivp_selsnx16\t$a,$b,$c",
                   []>;

def IVP_SELSNX16_S3:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsnx16_s3\t$a,$b,$c",
                   []>;

def IVP_SELSNX16_S3_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_selsnx16_s3_generic",
                   []>;

def IVP_SEQ2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins),
                   "ivp_seq2nx8\t$a",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_SEQN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins),
                   "ivp_seqn_2x32\t$a",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_SEQNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins),
                   "ivp_seqnx16\t$a",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def IVP_SHFL2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_shfl2nx8\t$a,$b,$c",
                   []>;

def IVP_SHFL2NX8I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_shfl2nx8i\t$a,$b,$c",
                   []>;

def IVP_SHFL2NX8I_S0:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_shfl2nx8i_s0\t$a,$b,$c",
                   []>;

def IVP_SHFL2NX8I_S0_GENERIC:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_shfl2nx8i_s0_generic",
                   []>;

def IVP_SHFL2NX8I_S2:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_shfl2nx8i_s2\t$a,$b,$c",
                   []>;

def IVP_SHFL2NX8I_S4:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_shfl2nx8i_s4\t$a,$b,$c",
                   []>;

def IVP_SHFLN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_shfln_2x32\t$a,$b,$c",
                   []>;

def IVP_SHFLNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_shflnx16\t$a,$b,$c",
                   []>;

def IVP_SLAN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_slan_2x32\t$a,$b,$c",
                   []>;

def IVP_SLANX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_slanx16\t$a,$b,$c",
                   []>;

def IVP_SLLI2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_slli2nx8\t$a,$b,$c",
                   []>;

def IVP_SLLIN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_sllin_2x32\t$a,$b,$c",
                   []>;

def IVP_SLLINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_sllinx16\t$a,$b,$c",
                   []>;

def IVP_SLLN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_slln_2x32\t$a,$b,$c",
                   []>;

def IVP_SLLNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sllnx16\t$a,$b,$c",
                   []>;

def IVP_SLSIN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_slsin_2x32\t$a,$b,$c",
                   []>;

def IVP_SLSINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_slsinx16\t$a,$b,$c",
                   []>;

def IVP_SLSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_slsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SLSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_slsnx16\t$a,$b,$c",
                   []>;

def IVP_SQRP2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrp2nx8\t$a,$b,$c",
                   []>;

def IVP_SQRPA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpa2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRPANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRPD2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpd2nx8\t$a,$b,$c",
                   []>;

def IVP_SQRPDA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpda2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRPDANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpdanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRPDNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpdnx16\t$a,$b,$c",
                   []>;

def IVP_SQRPNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpnx16\t$a,$b,$c",
                   []>;

def IVP_SQRPS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrps2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRPSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrpsnx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRT0N_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_sqrt0n_2xf32\t$a,$b",
                   []>;

def IVP_SQRT0N_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_sqrt0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRT0N_2XF32T_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "ivp_sqrt0n_2xf32t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRT0NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "ivp_sqrt0nxf16\t$a,$b",
                   []>;

def IVP_SQRT0NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VBOOL:$c),
                   "ivp_sqrt0nxf16t\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUP2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrup2nx8\t$a,$b,$c",
                   []>;

def IVP_SQRUPA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupa2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUPANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUPD2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupd2nx8\t$a,$b,$c",
                   []>;

def IVP_SQRUPDA2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupda2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUPDANX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupdanx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUPDNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupdnx16\t$a,$b,$c",
                   []>;

def IVP_SQRUPNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupnx16\t$a,$b,$c",
                   []>;

def IVP_SQRUPS2NX8:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrups2nx8\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQRUPSNX16:
           InstTensilica<
                   (outs XTRF_WVEC:$a0),
                   (ins XTRF_WVEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sqrupsnx16\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SQZ2N:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_sqz2n\t$a,$b,$c",
                   []>;

def IVP_SQZN:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_sqzn\t$a,$b,$c",
                   []>;

def IVP_SQZN_2:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_sqzn_2\t$a,$b,$c",
                   []>;

def IVP_SRAI2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srai2nx8\t$a,$b,$c",
                   []>;

def IVP_SRAIN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srain_2x32\t$a,$b,$c",
                   []>;

def IVP_SRAINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srainx16\t$a,$b,$c",
                   []>;

def IVP_SRAN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sran_2x32\t$a,$b,$c",
                   []>;

def IVP_SRANX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sranx16\t$a,$b,$c",
                   []>;

def IVP_SRLI2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srli2nx8\t$a,$b,$c",
                   []>;

def IVP_SRLIN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srlin_2x32\t$a,$b,$c",
                   []>;

def IVP_SRLINX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_srlinx16\t$a,$b,$c",
                   []>;

def IVP_SRLN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_srln_2x32\t$a,$b,$c",
                   []>;

def IVP_SRLNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_srlnx16\t$a,$b,$c",
                   []>;

def IVP_SRSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_srsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SRSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_srsnx16\t$a,$b,$c",
                   []>;

def IVP_SS2NX8_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ss2nx8_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SS2NX8_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ss2nx8_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SS2NX8_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ss2nx8_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SS2NX8_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ss2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_16X256_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_16x256_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_16X256_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_16x256_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_16X256_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_16x256_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_16X256_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_16x256_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X16S_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_2x16s_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X16S_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_2x16s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X16S_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_2x16s_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X16S_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_2x16s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X32_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_2x32_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X32_I_F32_P_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC32:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_2x32_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X32_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_2x32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X32_IP_F32_P_I:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC32:$a, i32imm:$c),
                   "ivp_ssn_2x32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X32_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_2x32_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X32_X_F32_P_I32:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC32:$a, AR:$b, AR:$c),
                   "ivp_ssn_2x32_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_2X32_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_2x32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_2X32_XP_F32_P_I32:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC32:$a, AR:$c),
                   "ivp_ssn_2x32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_32X512_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_32x512_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_32X512_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_32x512_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_32X512_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_32x512_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_32X512_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_32x512_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_4X64_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_4x64_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_4X64_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_4x64_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_4X64_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_4x64_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_4X64_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_4x64_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_8X128_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssn_8x128_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_8X128_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssn_8x128_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSN_8X128_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssn_8x128_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSN_8X128_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssn_8x128_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX16_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssnx16_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX16_I_F16_P_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC16:$a, AR:$b, i32imm:$c),
                   "ivp_ssnx16_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX16_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssnx16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX16_IP_F16_P_I:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC16:$a, i32imm:$c),
                   "ivp_ssnx16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX16_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssnx16_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX16_X_F16_P_I32:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC16:$a, AR:$b, AR:$c),
                   "ivp_ssnx16_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX16_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssnx16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX16_XP_F16_P_I32:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC16:$a, AR:$c),
                   "ivp_ssnx16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX8S_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_ssnx8s_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX8S_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_ssnx8s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SSNX8S_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_ssnx8s_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SSNX8S_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_ssnx8s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SUB2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_sub2nx8\t$a,$b,$c",
                   []>;

def IVP_SUBN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subn_2x32\t$a,$b,$c",
                   []>;

def IVP_SUBN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SUBN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBN_2XF32T_3F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_subn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subnx16\t$a,$b,$c",
                   []>;

def IVP_SUBNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SUBNXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBNXBF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subnxbf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBNXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBNXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subnxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_SUBSN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subsn_2x32\t$a,$b,$c",
                   []>;

def IVP_SUBSNX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_subsnx16\t$a,$b,$c",
                   []>;

def IVP_SUBSNX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_subsnx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def IVP_SV2NX8_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_sv2nx8_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SV2NX8_IC:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, XTRF_CIRCB:$c),
                   "ivp_sv2nx8_ic\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SV2NX8_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_sv2nx8_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SV2NX8_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_sv2nx8_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SV2NX8_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_sv2nx8_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SV2NX8T_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_sv2nx8t_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SV2NX8T_IC:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, XTRF_CIRCB:$c, XTRF_VBOOL:$d),
                   "ivp_sv2nx8t_ic\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SV2NX8T_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_sv2nx8t_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SV2NX8T_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "ivp_sv2nx8t_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SV2NX8T_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "ivp_sv2nx8t_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVINTLARNX16_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d, i32imm:$e),
                   "ivp_svintlarnx16_xp\t$a,$b0,$c0,$d,$e",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def IVP_SVN_2X16S_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_svn_2x16s_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16S_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_svn_2x16s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16S_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_svn_2x16s_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16S_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_svn_2x16s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16ST_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16st_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16ST_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16st_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16ST_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16st_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16ST_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16st_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16U_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_svn_2x16u_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16U_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_svn_2x16u_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16U_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_svn_2x16u_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16U_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_svn_2x16u_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16UT_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16ut_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16UT_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16ut_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVN_2X16UT_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16ut_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVN_2X16UT_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svn_2x16ut_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8S_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_svnx8s_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8S_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_svnx8s_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8S_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_svnx8s_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8S_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_svnx8s_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8ST_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8st_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8ST_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8st_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8ST_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8st_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8ST_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8st_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8U_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "ivp_svnx8u_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8U_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "ivp_svnx8u_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8U_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "ivp_svnx8u_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8U_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "ivp_svnx8u_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8UT_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8ut_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8UT_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8ut_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_SVNX8UT_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8ut_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def IVP_SVNX8UT_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "ivp_svnx8ut_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def IVP_TRUNC16NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_trunc16nxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_TRUNC16NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_trunc16nxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_TRUNCN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_truncn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_TRUNCN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_truncn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_TRUNCN_2XF32T_XB_INT32V_F32_I_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC32:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_truncn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ueqn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ueqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_ueqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQNXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ueqnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQNXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ueqnxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ueqnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UEQNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ueqnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UFLOAT16NX16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_ufloat16nx16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UFLOAT16NX16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_ufloat16nx16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UFLOATN_2X32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_ufloatn_2x32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UFLOATN_2X32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_ufloatn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UFLOATN_2X32T_F32_XB_INT32UV_I_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_ufloatn_2x32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ulen_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ulen_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_ulen_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULENXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ulenxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULENXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ulenxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULENXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ulenxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULENXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ulenxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEQN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_uleqn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEQN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_uleqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEQN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_uleqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEQNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_uleqnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULEQNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_uleqnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ultn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ultn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_ultn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTNXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ultnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTNXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ultnxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ultnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ultnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTQN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ultqn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTQN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ultqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTQN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_ultqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTQNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_ultqnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_ULTQNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_ultqnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNEQN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_uneqn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNEQN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_uneqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNEQN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_uneqn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNEQNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_uneqnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNEQNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_uneqnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNN_2XF32:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_unn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNN_2XF32T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_unn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNN_2XF32T_VBOOLN_2_2F32_VBOOL1:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c, XTRF_VBOOL:$d),
                   "ivp_unn_2xf32t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNNXBF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_unnxbf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNNXBF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_unnxbf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNNXF16:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_unnxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNNXF16T:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, XTRF_VBOOL:$d),
                   "ivp_unnxf16t\t$a,$b,$c,$d",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UNSQZ2N:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_unsqz2n\t$a,$b,$c",
                   []>;

def IVP_UNSQZN:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_unsqzn\t$a,$b,$c",
                   []>;

def IVP_UNSQZN_2:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b),
                   (ins XTRF_VBOOL:$c),
                   "ivp_unsqzn_2\t$a,$b,$c",
                   []>;

def IVP_UTRUNC16NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_utrunc16nxf16\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UTRUNC16NXF16T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_utrunc16nxf16t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UTRUNCN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ivp_utruncn_2xf32\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UTRUNCN_2XF32T:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_utruncn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_UTRUNCN_2XF32T_XB_INT32UV_F32_I_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC:$a0),
                   (ins XTRF_VEC:$a1, XTRF_VEC32:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "ivp_utruncn_2xf32t\t$a0,$b,$c,$d",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def IVP_XOR2NX8:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "ivp_xor2nx8\t$a,$b,$c",
                   []>;

def IVP_XOR2NX8_3F16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ivp_xor2nx8\t$a,$b,$c",
                   []>;

def IVP_XOR2NX8_3F32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ivp_xor2nx8\t$a,$b,$c",
                   []>;

def IVP_XORB:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b, XTRF_VBOOL:$c),
                   "ivp_xorb\t$a,$b,$c",
                   []>;

def IVP_ZALIGN:
           InstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins),
                   "ivp_zalign\t$a",
                   []>
{
  let isReMaterializable = 1;
  let isAsCheapAsAMove = 1;
}

def L32DIS_ENI:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "l32dis.eni\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSSTACK, XTS_CORE_ISB];
  let mayLoad = 1;
}

def L32DIS_EPC:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "l32dis.epc\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSSTACK, XTS_CORE_ISB, XTS_CORE_PSDI];
  let mayLoad = 1;
}

def L32DIS_IT:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b),
                   "l32dis.it\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_ISB];
  let mayLoad = 1;
}

def L32DIS_IT4:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b),
                   "l32dis.it4\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_ISB];
  let mayLoad = 1;
}

def LOOP_W15:
           InstTensilica<
                   (outs),
                   (ins AR:$a, brtarget:$b),
                   "loop.w15\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_LCOUNT];
  let isTerminator = 1;
  let isNotDuplicable = 1;
}

def LOOPGTZ_W15:
           InstTensilica<
                   (outs),
                   (ins AR:$a, brtarget:$b),
                   "loopgtz.w15\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_LCOUNT];
  let isTerminator = 1;
  let isNotDuplicable = 1;
}

def LOOPNEZ_W15:
           InstTensilica<
                   (outs),
                   (ins AR:$a, brtarget:$b),
                   "loopnez.w15\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_LCOUNT];
  let isTerminator = 1;
  let isNotDuplicable = 1;
}

def MADD_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "madd.h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MADD_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "madd.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MADDN_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "maddn.h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MADDN_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "maddn.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MAX_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "max.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MAX_H_F16_2XB_VECNXF16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "max.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MAX_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "max.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MAX_S_F32_2XB_VECN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "max.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MAXNUM_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "maxnum.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MAXNUM_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "maxnum.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MEMW:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "memw\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def MIN_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "min.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MIN_H_F16_2XB_VECNXF16:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "min.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MIN_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "min.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MIN_S_F32_2XB_VECN_2XF32:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "min.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MINNUM_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "minnum.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MINNUM_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "minnum.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MKDADJ_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b),
                   "mkdadj.h\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MKDADJ_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b),
                   "mkdadj.s\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MKSADJ_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "mksadj.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MKSADJ_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "mksadj.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MOV_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "mov.a\t$a,$b",
                   []>;

def MOV_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "mov.s\t$a,$b",
                   []>;

def MOVEQZ_S:
        CoreInstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, AR:$c),
                   "moveqz.s\t$a0,$b,$c",
                   []>,
        Requires<[HardwareF32]>
{
  let Constraints = "$a0 = $a1";
  let isSelect = 1;
}

def MOVEQZ_S_2F16_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, AR:$c),
                   "moveqz.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let isCommutable = 1;
  let isSelect = 1;
}

def MOVF:
        CoreInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b, XTRF_BR:$c),
                   "movf\t$a0,$b,$c",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$a0 = $a1";
}

def MOVF_S:
        CoreInstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "movf.s\t$a0,$b,$c",
                   []>,
        Requires<[HardwareF32]>
{
  let Constraints = "$a0 = $a1";
}

def MOVF_S_2F16_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VBOOL:$c),
                   "movf.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let isCommutable = 1;
}

def MOVGEZ_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, AR:$c),
                   "movgez.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MOVGEZ_S_2F16_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, AR:$c),
                   "movgez.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MOVLTZ_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, AR:$c),
                   "movltz.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MOVLTZ_S_2F16_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, AR:$c),
                   "movltz.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MOVNEZ_S:
        CoreInstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, AR:$c),
                   "movnez.s\t$a0,$b,$c",
                   []>,
        Requires<[HardwareF32]>
{
  let Constraints = "$a0 = $a1";
  let isSelect = 1;
}

def MOVNEZ_S_2F16_I32:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, AR:$c),
                   "movnez.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let isCommutable = 1;
  let isSelect = 1;
}

def MOVT:
        CoreInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b, XTRF_BR:$c),
                   "movt\t$a0,$b,$c",
                   []>,
        Requires<[HasBooleans]>
{
  let Constraints = "$a0 = $a1";
}

def MOVT_S:
        CoreInstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VBOOL:$c),
                   "movt.s\t$a0,$b,$c",
                   []>,
        Requires<[HardwareF32]>
{
  let Constraints = "$a0 = $a1";
}

def MOVT_S_2F16_VBOOL1:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VBOOL:$c),
                   "movt.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let isCommutable = 1;
}

def MSUB_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "msub.h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MSUB_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "msub.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MSUBN_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a0),
                   (ins XTRF_VEC16:$a1, XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "msubn.h\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MSUBN_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a0),
                   (ins XTRF_VEC32:$a1, XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "msubn.s\t$a0,$b,$c",
                   []>
{
  let Constraints = "$a0 = $a1";
}

def MUL_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "mul.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MUL_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "mul.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MULSONE_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "mulsone.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def MULSONE_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "mulsone.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def NEG_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "neg.h\t$a,$b",
                   []>;

def NEG_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "neg.s\t$a,$b",
                   []>;

def NEXP0_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "nexp0.h\t$a,$b",
                   []>;

def NEXP01_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "nexp01.h\t$a,$b",
                   []>;

def NEXP01_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "nexp01.s\t$a,$b",
                   []>;

def OEQ_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "oeq.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def OEQ_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "oeq.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def OLE_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ole.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def OLE_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ole.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def OLT_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "olt.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def OLT_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "olt.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ORB:
        CoreInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b, XTRF_BR:$c),
                   "orb\t$a,$b,$c",
                   []>,
        Requires<[HasBooleans]>;

def ORBC:
        CoreInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b, XTRF_BR:$c),
                   "orbc\t$a,$b,$c",
                   []>,
        Requires<[HasBooleans]>;

def RECIP0_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "recip0.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RECIP0_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "recip0.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RECIPQLI_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "recipqli.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RER:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "rer\t$a,$b",
                   []>
{
  let Uses = [XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_CURRENTPRIORITY, XTS_CORE_ERACCESS, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_SECONDFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY];
  let hasSideEffects = 1;
}

def RFDO:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "rfdo\t$a",
                   []>
{
  let Defs = [XTS_CORE_INOCDMODE];
  let Uses = [XTS_CORE_INOCDMODE, XTS_CORE_EPC];
  let isTerminator = 1;
  let isBranch = 1;
  let isBarrier = 1;
}

def RFR:
        CoreInstTensilica<
                   (outs AR:$a),
                   (ins XTRF_VEC32:$b),
                   "rfr\t$a,$b",
                   []>,
        Requires<[HardwareF32]>;

def RFRD:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "rfrd\t",
                   []>,
        Requires<[HardwareF32]>;

def RFRD_L:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "rfrd.l\t",
                   []>,
        Requires<[HardwareF32]>;

def RSQRT0_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "rsqrt0.h\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RSQRT0_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "rsqrt0.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RSQRTQLI_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "rsqrtqli.s\t$a,$b",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def RSR_ATOMCTL:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.atomctl\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_ATOMCTL, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_BR:
        CoreInstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.br\t$a",
                   []>,
        Requires<[HasBooleans]>
{
  let Uses = [b16_0];
}

def RSR_CCOMPARE0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ccompare0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE0];
  let hasSideEffects = 1;
}

def RSR_CCOMPARE1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ccompare1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE1];
  let hasSideEffects = 1;
}

def RSR_CCOMPARE2:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ccompare2\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE2];
  let hasSideEffects = 1;
}

def RSR_CONFIGID0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.configid0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_CONFIGID1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.configid1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_CPENABLE:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.cpenable\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CPENABLE];
  let hasSideEffects = 1;
}

def RSR_DBREAKA0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dbreaka0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKA0];
  let hasSideEffects = 1;
}

def RSR_DBREAKA1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dbreaka1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKA1];
  let hasSideEffects = 1;
}

def RSR_DBREAKC0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dbreakc0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0];
  let hasSideEffects = 1;
}

def RSR_DBREAKC1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dbreakc1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1];
  let hasSideEffects = 1;
}

def RSR_DDR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ddr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DDR];
  let hasSideEffects = 1;
}

def RSR_DRAM0CFG:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dram0cfg\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_DRAM0CFG];
  let hasSideEffects = 1;
}

def RSR_DRAM1CFG:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.dram1cfg\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_DRAM1CFG];
  let hasSideEffects = 1;
}

def RSR_EPC:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.epc\t$a",
                   []>
{
  let Uses = [XTS_CORE_EPC, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_ERACCESS:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.eraccess\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_ERACCESS];
  let hasSideEffects = 1;
}

def RSR_EXCCAUSE:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.exccause\t$a",
                   []>
{
  let Uses = [XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_EXCVADDR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.excvaddr\t$a",
                   []>
{
  let Uses = [XTS_CORE_EXCVADDR, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_IBREAKA0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ibreaka0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKA0];
  let hasSideEffects = 1;
}

def RSR_IBREAKA1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ibreaka1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKA1];
  let hasSideEffects = 1;
}

def RSR_IBREAKC0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ibreakc0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKC0];
  let hasSideEffects = 1;
}

def RSR_IBREAKC1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ibreakc1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKC1];
  let hasSideEffects = 1;
}

def RSR_IEEXTERN:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ieextern\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_IEVEC:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ievec\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_ISB:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.isb\t$a",
                   []>
{
  let Uses = [XTS_CORE_ISB, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_ISL:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.isl\t$a",
                   []>
{
  let Uses = [XTS_CORE_ISL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_KSL:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ksl\t$a",
                   []>
{
  let Uses = [XTS_CORE_KSL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_MECR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mecr\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_MEMCTL:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.memctl\t$a",
                   []>
{
  let Uses = [XTS_CORE_MEMCTL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_MESR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mesr\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_MESRCLR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mesrclr\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_MEVADDR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mevaddr\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def RSR_MISC0:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.misc0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MISC0];
  let hasSideEffects = 1;
}

def RSR_MISC1:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.misc1\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MISC1];
  let hasSideEffects = 1;
}

def RSR_MPUCFG:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mpucfg\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MPUNUMENTRIES];
  let hasSideEffects = 1;
}

def RSR_MPUENB:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.mpuenb\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MPUENB];
  let hasSideEffects = 1;
}

def RSR_MS:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.ms\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_MS_DE, XTS_CORE_REV8AR, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_OPMODE:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.opmode\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
}

def RSR_PREFCTL:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.prefctl\t$a",
                   []>
{
  let Uses = [XTS_PREFCTL];
}

def RSR_PRID:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.prid\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
}

def RSR_VECBASE:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.vecbase\t$a",
                   []>
{
  let Uses = [XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def RSR_WB:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rsr.wb\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_WB_S, XTS_CORE_WB_N, XTS_CORE_WB_C, XTS_CORE_WB_P];
  let hasSideEffects = 1;
}

def RSYNC:
           InstTensilica<
                   (outs),
                   (ins),
                   "rsync\t",
                   []>
{
  let Defs = [XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_XTSYNC, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def RUR_FCR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rur.fcr\t$a",
                   []>
{
  let Defs = [XTS_ROUNDMODE, XTS_STICKYENABLE];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYENABLE];
}

def RUR_FSR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rur.fsr\t$a",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS];
}

def RUR_THREADPTR:
           InstTensilica<
                   (outs AR:$a),
                   (ins),
                   "rur.threadptr\t$a",
                   []>
{
  let Uses = [XTS_CORE_THREADPTR];
}

def S32DIS_H:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "s32dis.h\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS, XTS_CORE_LCOUNT];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_PSDI, XTS_CORE_VECBASE, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let isTerminator = 1;
  let isBranch = 1;
}

def S32DIS_HDI:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "s32dis.hdi\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS, XTS_CORE_LCOUNT];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_VECBASE, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let isTerminator = 1;
  let isBranch = 1;
}

def S32DIS_HNC:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "s32dis.hnc\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS, XTS_CORE_LCOUNT];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_PSDI, XTS_CORE_VECBASE, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let isTerminator = 1;
  let isBranch = 1;
}

def S32DIS_HNI:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "s32dis.hni\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS, XTS_CORE_LCOUNT];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_VECBASE, XTS_CORE_PSRING, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_PSSS, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let isTerminator = 1;
  let isBranch = 1;
}

def S32NB:
           InstTensilica<
                   (outs),
                   (ins AR:$a, AR:$b, i32imm:$c),
                   "s32nb\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def S32SI_X4:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b),
                   "s32si.x4\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_VECBASE, XTS_CORE_PSDI, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let mayStore = 1;
}

def S32SI_X8:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, AR:$b),
                   "s32si.x8\t$a0,$b",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_VECBASE, XTS_CORE_PSDI, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDFAIRNESS];
  let mayStore = 1;
}

def SIMCALL:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "simcall\t$a",
                   []>
{
  let hasSideEffects = 1;
}

def SQRT0_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "sqrt0.h\t$a,$b",
                   []>;

def SQRT0_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "sqrt0.s\t$a,$b",
                   []>;

def SUB_A:
           InstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, AR:$c),
                   "sub.a\t$a,$b,$c",
                   []>;

def SUB_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "sub.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def SUB_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "sub.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_ROUNDMODE, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def SYSCALL:
           InstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "syscall\t$a",
                   []>
{
  let hasSideEffects = 1;
}

def TRUNC_H:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "trunc.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def TRUNC_S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "trunc.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def TRUNC16_H:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "trunc16.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UEQ_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ueq.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UEQ_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ueq.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UFLOAT_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ufloat.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UFLOAT_S:
           InstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ufloat.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UFLOAT16_H:
           InstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC:$b, i32imm:$c),
                   "ufloat16.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UINT16_MTOR_XB_INT16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint16_mtor_xb_int16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT16_MTOR_XB_VECN_2X16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint16_mtor_xb_vecN_2x16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT16_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint16_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT16_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint16_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_LOADI:
     PseudoInstTensilica<
                   (outs AR:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint32_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_MOVE:
     PseudoInstTensilica<
                   (outs AR:$a),
                   (ins AR:$b),
                   "uint32_move",
                   []>
{
  let usesCustomInserter = 1;
}

def UINT32_MTOR_XB_INT32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint32_mtor_xb_int32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_MTOR_XB_INT32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint32_mtor_xb_int32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint32_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint32_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT32_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins AR:$a, AR:$b, i32imm:$c),
                   "uint32_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def UINT8_MTOR_XB_INT8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint8_mtor_xb_int8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT8_MTOR_XB_VEC2NX8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint8_mtor_xb_vec2Nx8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT8_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint8_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT8_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint8_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def UINT8_MTOR_XB_VECNX8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "uint8_mtor_xb_vecNx8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def ULE_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ule.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULE_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ule.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULEQ_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "uleq.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULEQ_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "uleq.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULT_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ult.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULT_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ult.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULTQ_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "ultq.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def ULTQ_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "ultq.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UN_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "un.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UN_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "un.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UNEQ_H:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC16:$b, XTRF_VEC16:$c),
                   "uneq.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UNEQ_S:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VEC32:$b, XTRF_VEC32:$c),
                   "uneq.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UTRUNC_H:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "utrunc.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UTRUNC_S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC32:$b, i32imm:$c),
                   "utrunc.s\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def UTRUNC16_H:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC16:$b, i32imm:$c),
                   "utrunc16.h\t$a,$b,$c",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
  let Uses = [XTS_STICKYFLAGS, XTS_STICKYENABLE];
  let mayRaiseFPException = 1;
}

def VALIGN_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins AR:$b, i32imm:$c),
                   "valign_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VALIGN_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "valign_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VALIGN_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VALIGN:$a),
                   (ins XTRF_VALIGN:$b),
                   "valign_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VALIGN_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VALIGN:$a, AR:$b, i32imm:$c),
                   "valign_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VALIGN_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VALIGN:$b, i32imm:$c),
                   "valign_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VAS_CVT8NXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvt8nxbf16\t$a,$b,$c,$d",
                   []>;

def VAS_CVT8NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvt8nxf16\t$a,$b,$c,$d",
                   []>;

def VAS_CVTBF162NX8S:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtbf162nx8s\t$a,$b,$c",
                   []>;

def VAS_CVTBF162NX8U:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtbf162nx8u\t$a,$b,$c",
                   []>;

def VAS_CVTBF162NXF8E4M3:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtbf162nxf8e4m3\t$a,$b,$c",
                   []>;

def VAS_CVTBF162NXF8E5M2:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtbf162nxf8e5m2\t$a,$b,$c",
                   []>;

def VAS_CVTF162NX8S:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf162nx8s\t$a,$b,$c",
                   []>;

def VAS_CVTF162NX8U:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf162nx8u\t$a,$b,$c",
                   []>;

def VAS_CVTF162NXF8E4M3:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf162nxf8e4m3\t$a,$b,$c",
                   []>;

def VAS_CVTF162NXF8E5M2:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf162nxf8e5m2\t$a,$b,$c",
                   []>;

def VAS_CVTF32NXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf32nxbf16\t$a,$b,$c",
                   []>;

def VAS_CVTF32NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VEC:$b),
                   (ins XTRF_VEC:$c),
                   "vas_cvtf32nxf16\t$a,$b,$c",
                   []>;

def VAS_CVTF8E4M3NXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvtf8e4m3nxbf16\t$a,$b,$c,$d",
                   []>;

def VAS_CVTF8E4M3NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvtf8e4m3nxf16\t$a,$b,$c,$d",
                   []>;

def VAS_CVTF8E5M2NXBF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvtf8e5m2nxbf16\t$a,$b,$c,$d",
                   []>;

def VAS_CVTF8E5M2NXF16:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c, AR:$d),
                   "vas_cvtf8e5m2nxf16\t$a,$b,$c,$d",
                   []>;

def VAS_GEN2DVBOOL_1B:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, AR:$c),
                   "vas_gen2dvbool_1b\t$a,$b,$c",
                   []>;

def VAS_GEN2DVBOOL_2B:
           InstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, AR:$c),
                   "vas_gen2dvbool_2b\t$a,$b,$c",
                   []>;

def VAS_LAN_2XBF16_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, i32imm:$d),
                   "vas_lan_2xbf16_ip\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def VAS_LAN_2XBF16_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, AR:$d),
                   "vas_lan_2xbf16_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayLoad = 1;
}

def VAS_LDPR32_I:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "vas_ldpr32_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LDPR32_IP:
           InstTensilica<
                   (outs XTRF_B32_PR:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vas_ldpr32_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_LDPR32_X:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, AR:$c),
                   "vas_ldpr32_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LDPR32_XP:
           InstTensilica<
                   (outs XTRF_B32_PR:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "vas_ldpr32_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_LDPR64_I:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "vas_ldpr64_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LDPR64_IP:
           InstTensilica<
                   (outs XTRF_B32_PR:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vas_ldpr64_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_LDPR64_X:
           InstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, AR:$c),
                   "vas_ldpr64_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LDPR64_XP:
           InstTensilica<
                   (outs XTRF_B32_PR:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "vas_ldpr64_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_LVN_2XBF16_I:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "vas_lvn_2xbf16_i\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LVN_2XBF16_IP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vas_lvn_2xbf16_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_LVN_2XBF16_X:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "vas_lvn_2xbf16_x\t$a,$b,$c",
                   []>
{
  let mayLoad = 1;
}

def VAS_LVN_2XBF16_XP:
           InstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "vas_lvn_2xbf16_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
}

def VAS_SADD2NX8S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "vas_sadd2nx8s\t$a,$b,$c",
                   []>;

def VAS_SANX8US_IP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a),
                   "vas_sanx8us_ip\t$a,$b0,$c0",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def VAS_SAVNX8US_XP:
           InstTensilica<
                   (outs XTRF_VALIGN:$b0, AR:$c0),
                   (ins XTRF_VALIGN:$b1, AR:$c1, XTRF_VEC:$a, AR:$d),
                   "vas_savnx8us_xp\t$a,$b0,$c0,$d",
                   []>
{
  let Constraints = "$b0 = $b1, $c0 = $c1";
  let mayStore = 1;
}

def VAS_SSUB2NX8S:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "vas_ssub2nx8s\t$a,$b,$c",
                   []>;

def VAS_SSUB2NX8U:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "vas_ssub2nx8u\t$a,$b,$c",
                   []>;

def VAS_SSUBN_2X32U:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "vas_ssubn_2x32u\t$a,$b,$c",
                   []>;

def VAS_SSUBNX16U:
           InstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b, XTRF_VEC:$c),
                   "vas_ssubnx16u\t$a,$b,$c",
                   []>;

def VAS_SVNX8US_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "vas_svnx8us_i\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def VAS_SVNX8US_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c),
                   "vas_svnx8us_ip\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def VAS_SVNX8US_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "vas_svnx8us_x\t$a,$b,$c",
                   []>
{
  let mayStore = 1;
}

def VAS_SVNX8US_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c),
                   "vas_svnx8us_xp\t$a,$b0,$c",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def VAS_SVNX8UST_I:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c, XTRF_VBOOL:$d),
                   "vas_svnx8ust_i\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def VAS_SVNX8UST_IP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, i32imm:$c, XTRF_VBOOL:$d),
                   "vas_svnx8ust_ip\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def VAS_SVNX8UST_X:
           InstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c, XTRF_VBOOL:$d),
                   "vas_svnx8ust_x\t$a,$b,$c,$d",
                   []>
{
  let mayStore = 1;
}

def VAS_SVNX8UST_XP:
           InstTensilica<
                   (outs AR:$b0),
                   (ins AR:$b1, XTRF_VEC:$a, AR:$c, XTRF_VBOOL:$d),
                   "vas_svnx8ust_xp\t$a,$b0,$c,$d",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayStore = 1;
}

def VBOOL1_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "vbool1_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOL1_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "vbool1_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOL1_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "vbool1_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOL2N_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "vbool2N_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOL2N_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vbool2N_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOL2N_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "vbool2N_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOL2N_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "vbool2N_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOL2N_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VBOOL:$b, i32imm:$c),
                   "vbool2N_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_2_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "vboolN_2_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_2_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vboolN_2_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_2_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "vboolN_2_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOLN_2_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "vboolN_2_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_2_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VBOOL:$b, i32imm:$c),
                   "vboolN_2_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_4_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "vboolN_4_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_4_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vboolN_4_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_4_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "vboolN_4_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOLN_4_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "vboolN_4_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_4_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VBOOL:$b, i32imm:$c),
                   "vboolN_4_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins AR:$b, i32imm:$c),
                   "vboolN_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "vboolN_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VBOOL:$a),
                   (ins XTRF_VBOOL:$b),
                   "vboolN_move",
                   []>
{
  let usesCustomInserter = 1;
}

def VBOOLN_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VBOOL:$a, AR:$b, i32imm:$c),
                   "vboolN_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def VBOOLN_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VBOOL:$b, i32imm:$c),
                   "vboolN_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def WAITI:
        CoreInstTensilica<
                   (outs),
                   (ins i32imm:$a),
                   "waiti\t$a",
                   []>
{
  let Defs = [XTS_CORE_PSDI, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_LCOUNT, XTS_CORE_PC, XTS_CORE_DDR, XTS_CORE_IEEXTERN, XTS_CORE_IEVEC, XTS_CORE_CCOUNT, XTS_CORE_MESR, XTS_CORE_MESRCLR, XTS_CORE_MECR, XTS_CORE_MEVADDR, XTS_CORE_XTSYNC, XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_EPC, XTS_CORE_PSDIEXC, XTS_CORE_PSDI, XTS_CORE_PSRING, XTS_CORE_PSSTACK, XTS_CORE_PSENTRYNR, XTS_CORE_WB_S, XTS_CORE_WB_P, XTS_CORE_WB_C, XTS_CORE_WB_N, XTS_CORE_WB_T, XTS_CORE_WB_M, XTS_CORE_REV8AR, XTS_CORE_MS_DISPST, XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_EXCVADDR, XTS_CORE_ISB, XTS_CORE_ISL, XTS_CORE_KSL, XTS_CORE_PSSS, XTS_CORE_MS_DE, XTS_CORE_INOCDMODE, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_SECONDPRIORITY, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDFAIRNESS, XTS_CORE_CURRENTPRIORITY, XTS_CORE_LBEG, XTS_CORE_LEND, XTS_CORE_MEMCTL, XTS_CORE_SAR, XTS_CORE_THREADPTR, XTS_CORE_MISC0, XTS_CORE_MISC1, XTS_CORE_MPUNUMENTRIES, XTS_CORE_DBREAKA0, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_DBREAKA1, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_IBREAKA0, XTS_CORE_IBREAKC0, XTS_CORE_IBREAKA1, XTS_CORE_IBREAKC1, XTS_CORE_CCOMPARE0, XTS_CORE_CCOMPARE1, XTS_CORE_CCOMPARE2, XTS_DRAM0CFG, XTS_DRAM1CFG, XTS_PREFCTL, XTS_CORE_MPUENB, XTS_CORE_CPENABLE, XTS_CORE_ATOMCTL, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_ERACCESS, XTS_ROUNDMODE, XTS_STICKYFLAGS, XTS_STICKYENABLE, XTS_IVP_FS0, XTS_IVP_FS1, XTS_IVP_FS2, XTS_IVP_FS3, XTS_IVP_FS4, XTS_IVP_FS5, XTS_IVP_FS6, XTS_IVP_FS7];
  let hasSideEffects = 1;
}

def WER:
           InstTensilica<
                   (outs),
                   (ins AR:$a, AR:$b),
                   "wer\t$a,$b",
                   []>
{
  let Defs = [XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_CURRENTPRIORITY, XTS_CORE_ERI_RAW_INTERLOCK, XTS_CORE_SECONDFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY];
  let Uses = [XTS_CORE_ACTIVEFAIRNESS, XTS_CORE_ACTIVEINTERRUPT, XTS_CORE_ACTIVEPRIORITY, XTS_CORE_CURRENTPRIORITY, XTS_CORE_ERACCESS, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_SECONDFAIRNESS, XTS_CORE_SECONDINTERRUPT, XTS_CORE_SECONDPRIORITY];
  let hasSideEffects = 1;
}

def WFR:
        CoreInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b),
                   "wfr\t$a,$b",
                   []>,
        Requires<[HardwareF32]>;

def WFRD:
        CoreInstTensilica<
                   (outs),
                   (ins),
                   "wfrd\t",
                   []>,
        Requires<[HardwareF32]>;

def WSR_ATOMCTL:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.atomctl\t$a",
                   []>
{
  let Defs = [XTS_CORE_ATOMCTL, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_BR:
        CoreInstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.br\t$a",
                   []>,
        Requires<[HasBooleans]>
{
  let Defs = [b16_0];
}

def WSR_CCOMPARE0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ccompare0\t$a",
                   []>
{
  let Defs = [XTS_CORE_CCOMPARE0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_CCOMPARE1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ccompare1\t$a",
                   []>
{
  let Defs = [XTS_CORE_CCOMPARE1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_CCOMPARE2:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ccompare2\t$a",
                   []>
{
  let Defs = [XTS_CORE_CCOMPARE2];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_CONFIGID0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.configid0\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_CPENABLE:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.cpenable\t$a",
                   []>
{
  let Defs = [XTS_CORE_CPENABLE];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DBREAKA0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dbreaka0\t$a",
                   []>
{
  let Defs = [XTS_CORE_DBREAKA0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DBREAKA1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dbreaka1\t$a",
                   []>
{
  let Defs = [XTS_CORE_DBREAKA1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DBREAKC0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dbreakc0\t$a",
                   []>
{
  let Defs = [XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DBREAKC1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dbreakc1\t$a",
                   []>
{
  let Defs = [XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DDR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ddr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC, XTS_CORE_DDR];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DRAM0CFG:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dram0cfg\t$a",
                   []>
{
  let Defs = [XTS_DRAM0CFG];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_DRAM1CFG:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.dram1cfg\t$a",
                   []>
{
  let Defs = [XTS_DRAM1CFG];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_EPC:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.epc\t$a",
                   []>
{
  let Defs = [XTS_CORE_EPC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_ERACCESS:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.eraccess\t$a",
                   []>
{
  let Defs = [XTS_CORE_ERACCESS];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_EXCCAUSE:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.exccause\t$a",
                   []>
{
  let Defs = [XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_EXCVADDR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.excvaddr\t$a",
                   []>
{
  let Defs = [XTS_CORE_EXCVADDR];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IBREAKA0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ibreaka0\t$a",
                   []>
{
  let Defs = [XTS_CORE_IBREAKA0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IBREAKA1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ibreaka1\t$a",
                   []>
{
  let Defs = [XTS_CORE_IBREAKA1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IBREAKC0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ibreakc0\t$a",
                   []>
{
  let Defs = [XTS_CORE_IBREAKC0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IBREAKC1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ibreakc1\t$a",
                   []>
{
  let Defs = [XTS_CORE_IBREAKC1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IEEXTERN:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ieextern\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_IEVEC:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ievec\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_ISB:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.isb\t$a",
                   []>
{
  let Defs = [XTS_CORE_ISB];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_ISL:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.isl\t$a",
                   []>
{
  let Defs = [XTS_CORE_ISL];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_KSL:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ksl\t$a",
                   []>
{
  let Defs = [XTS_CORE_KSL];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MECR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mecr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MEMCTL:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.memctl\t$a",
                   []>
{
  let Defs = [XTS_CORE_MEMCTL];
  let Uses = [XTS_CORE_MEMCTL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MESR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mesr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MESRCLR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mesrclr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MEVADDR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mevaddr\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MISC0:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.misc0\t$a",
                   []>
{
  let Defs = [XTS_CORE_MISC0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MISC1:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.misc1\t$a",
                   []>
{
  let Defs = [XTS_CORE_MISC1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MMID:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mmid\t$a",
                   []>
{
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MPUCFG:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mpucfg\t$a",
                   []>
{
  let Defs = [XTS_CORE_MPUNUMENTRIES];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MPUNUMENTRIES];
  let hasSideEffects = 1;
}

def WSR_MPUENB:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.mpuenb\t$a",
                   []>
{
  let Defs = [XTS_CORE_MPUENB, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_MS:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.ms\t$a",
                   []>
{
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_MS_DE, XTS_CORE_REV8AR];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_MS_DE, XTS_CORE_REV8AR, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_OPMODE:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.opmode\t$a",
                   []>
{
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_PREFCTL:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.prefctl\t$a",
                   []>
{
  let Defs = [XTS_PREFCTL];
}

def WSR_VECBASE:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.vecbase\t$a",
                   []>
{
  let Defs = [XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK];
  let Uses = [XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WSR_WB:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wsr.wb\t$a",
                   []>
{
  let Defs = [XTS_CORE_WB_S, XTS_CORE_WB_N, XTS_CORE_WB_C, XTS_CORE_WB_P];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def WUR_FCR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wur.fcr\t$a",
                   []>
{
  let Defs = [XTS_ROUNDMODE, XTS_STICKYENABLE];
}

def WUR_FSR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wur.fsr\t$a",
                   []>
{
  let Defs = [XTS_STICKYFLAGS];
}

def WUR_THREADPTR:
           InstTensilica<
                   (outs),
                   (ins AR:$a),
                   "wur.threadptr\t$a",
                   []>
{
  let Defs = [XTS_CORE_THREADPTR];
}

def XB_BF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_bf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_bf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_bf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_bf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_bf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_BF16_MTOR_XB_VECNXBF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_bf16_mtor_xb_vecNxbf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_bf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_bf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_bf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_BF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_bf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_c32v_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_c32v_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_c32v_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_c32v_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_c32v_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_C32V_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_c32v_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_c32v_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_c32v_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_C32V_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_c32v_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_cf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_cf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_cf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_cf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_cf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_CF16_MTOR_XB_VECN_2XCF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_cf16_mtor_xb_vecN_2xcf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_cf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_cf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_cf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_CF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_cf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_F16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_f16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_F16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_f16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_F16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, AR:$c),
                   "xb_f16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_F16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_f16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_F16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins XTRF_VEC16:$b),
                   "xb_f16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_F16_MTOR_XB_VECNXF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_f16_mtor_xb_vecNxf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_F16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC16:$a, AR:$b, i32imm:$c),
                   "xb_f16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_F16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC16:$b, i32imm:$c),
                   "xb_f16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_F16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC16:$a, AR:$b, AR:$c),
                   "xb_f16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_F16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC16:$b, AR:$c),
                   "xb_f16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_GSR_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_gsr_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_GSR_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_GVR:$a),
                   (ins XTRF_GVR:$b),
                   "xb_gsr_move",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_GSR_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_GVR:$a, AR:$b, i32imm:$c),
                   "xb_gsr_storei",
                   []>
{
  let mayLoad = 1;
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int128_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int128_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int128_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int128_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int128_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT128_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int128_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int128_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int128_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT128_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int128_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT128W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int128w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT128W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_int128w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT128W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_int128w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int16U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int16U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int16U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int16U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int16U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT16U_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int16U_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_RTOM_UINT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16U_rtom_uint16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_RTOM_XB_INT8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16U_rtom_xb_int8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int16U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int16U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int16U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT16_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int16_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_RTOM_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16_rtom_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_RTOM_XB_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16_rtom_xb_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int256_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int256_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int256_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int256_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int256_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT256_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int256_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int256_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int256_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT256_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int256_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32Uv_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int32Uv_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int32Uv_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int32Uv_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int32Uv_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT32UV_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32Uv_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32Uv_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_RTOM_UINT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32Uv_rtom_uint32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32Uv_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int32Uv_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int32Uv_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32UV_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int32Uv_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32PR_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32pr_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32PR_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b),
                   "xb_int32pr_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT32PR_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_B32_PR:$a, AR:$b, i32imm:$c),
                   "xb_int32pr_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32v_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int32v_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int32v_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int32v_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int32v_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT32V_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32v_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32v_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_RTOM_UINT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32v_rtom_uint32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int32v_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int32v_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int32v_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32V_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int32v_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int32w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT32W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_int32w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT32W_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_int32w_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT32W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_int32w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int512_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int512_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int512_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int512_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int512_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT512_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int512_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int512_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int512_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT512_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int512_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int64_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int64_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int64_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int64_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int64_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT64_MTOR_XB_VECN_4X64:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int64_mtor_xb_vecN_4x64",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_RTOM_INT64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int64_rtom_int64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int64_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int64_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int64_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int64_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64PR_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int64pr_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64PR_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_B32_PR:$a),
                   (ins XTRF_B32_PR:$b),
                   "xb_int64pr_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT64PR_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_B32_PR:$a, AR:$b, i32imm:$c),
                   "xb_int64pr_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int64w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT64W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_int64w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT64W_RTOM_INT64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_int64w_rtom_int64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT64W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_int64w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int8U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int8U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int8U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int8U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT8U_MTOR_XB_INT16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8U_mtor_xb_int16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_MTOR_XB_INT16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8U_mtor_xb_int16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_MTOR_XB_VEC2NX8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8U_mtor_xb_vec2Nx8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_RTOM_UINT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int8U_rtom_uint8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int8U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int8U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int8U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int8U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_int8_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_int8_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_int8_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_int8_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_INT8_MTOR_XB_INT16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8_mtor_xb_int16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_MTOR_XB_VEC2NX8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_int8_mtor_xb_vec2Nx8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_RTOM_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int8_rtom_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_int8_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_int8_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_int8_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_INT8_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_int8_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_Q1_30_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_q1_30_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_Q1_30_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_q1_30_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_Q1_30_MTOR_XB_Q9_30:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_q1_30_mtor_xb_q9_30",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_Q1_30_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_q1_30_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_Q9_30_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_q9_30_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_Q9_30_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_q9_30_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_Q9_30_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_q9_30_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16UW_A_MTOR_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vec2Nx16Uw_a_mtor_xb_vec2Nx32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16UW_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx16Uw_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16UW_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vec2Nx16Uw_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VEC2NX16UW_MTOR_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx16Uw_mtor_xb_vec2Nx32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16UW_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx16Uw_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16W_A_MTOR_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vec2Nx16w_a_mtor_xb_vec2Nx32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx16w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vec2Nx16w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VEC2NX16W_MTOR_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx16w_mtor_xb_vec2Nx32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX16W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx16w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_A_MTOR_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vec2Nx32w_a_mtor_xb_vec2Nx32w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_A_RTOM_XB_VEC2NX16UW:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vec2Nx32w_a_rtom_xb_vec2Nx16Uw",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_A_RTOM_XB_VEC2NX16W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vec2Nx32w_a_rtom_xb_vec2Nx16w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_A_RTOM_XB_VEC2NX32W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vec2Nx32w_a_rtom_xb_vec2Nx32w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx32w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vec2Nx32w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx32w_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_RTOM_XB_VEC2NX16UW:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx32w_rtom_xb_vec2Nx16Uw",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_RTOM_XB_VEC2NX16W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx32w_rtom_xb_vec2Nx16w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX32W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx32w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_A_MTOR_XB_VEC2NX8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vec2Nx8U_a_mtor_xb_vec2Nx8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_A_RTOM_XB_VEC2NX8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vec2Nx8U_a_rtom_xb_vec2Nx8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx8U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vec2Nx8U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vec2Nx8U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vec2Nx8U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vec2Nx8U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_MTOR_XB_INT8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx8U_mtor_xb_int8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_RTOM_UINT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8U_rtom_uint8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_RTOM_XB_INT8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8U_rtom_xb_int8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vec2Nx8U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vec2Nx8U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vec2Nx8U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_A_MTOR_XB_VEC2NX8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vec2Nx8_a_mtor_xb_vec2Nx8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_A_RTOM_XB_VEC2NX8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vec2Nx8_a_rtom_xb_vec2Nx8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx8_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vec2Nx8_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vec2Nx8_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vec2Nx8_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vec2Nx8_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_MTOR_XB_INT8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vec2Nx8_mtor_xb_int8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_RTOM_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8_rtom_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_RTOM_XB_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8_rtom_xb_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vec2Nx8_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vec2Nx8_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vec2Nx8_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VEC2NX8_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vec2Nx8_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_16x256_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_16x256_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_16x256_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_16x256_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_16x256_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_MTOR_XB_INT256:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_16x256_mtor_xb_int256",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_RTOM_XB_INT256:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_16x256_rtom_xb_int256",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_16x256_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_16x256_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_16x256_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_16X256_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_16x256_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X128W_A_MTOR_XB_VECN_2X128W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x128w_a_mtor_xb_vecN_2x128w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X128W_A_RTOM_XB_VECN_2X128W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecN_2x128w_a_rtom_xb_vecN_2x128w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X128W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x128w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X128W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecN_2x128w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X128W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x128w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_A_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x16U_a_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2x16U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2x16U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2x16U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2x16U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_MTOR_XB_INT16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_mtor_xb_int16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_RTOM_UINT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_rtom_uint16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_RTOM_XB_INT16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_rtom_xb_int16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2x16U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2x16U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2x16U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_A_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x16_a_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2x16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2x16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2x16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2x16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_MTOR_XB_INT16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16_mtor_xb_int16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x16_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_RTOM_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16_rtom_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_RTOM_XB_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16_rtom_xb_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2x16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2x16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2x16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_A_MTOR_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x32Uv_a_mtor_xb_vecN_2x32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_A_RTOM_XB_VECN_2X16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2x32Uv_a_rtom_xb_vecN_2x16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_A_RTOM_XB_VECN_2X32UV:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2x32Uv_a_rtom_xb_vecN_2x32Uv",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2x32Uv_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2x32Uv_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2x32Uv_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2x32Uv_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_MTOR_XB_INT32UV:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_mtor_xb_int32Uv",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_UINT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_uint16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_UINT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_uint32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_UINT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_uint8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_XB_INT16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_xb_int16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_XB_INT32UV:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_xb_int32Uv",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_RTOM_XB_VECN_2X16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_rtom_xb_vecN_2x16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2x32Uv_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2x32Uv_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32UV_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2x32Uv_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x32v_a_mtor_xb_vecN_2x32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_A_RTOM_XB_VECN_2X16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2x32v_a_rtom_xb_vecN_2x16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2x32v_a_rtom_xb_vecN_2x32v",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2x32v_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2x32v_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2x32v_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2x32v_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_MTOR_XB_INT32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_mtor_xb_int32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_INT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_int32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_UINT32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_uint32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_XB_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_xb_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_XB_INT32V:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_xb_int32v",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_XB_VECN_2X16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_xb_vecN_2x16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_RTOM_XB_VECN_2X16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_rtom_xb_vecN_2x16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x32v_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2x32v_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2x32v_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X32V_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2x32v_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64UW_A_MTOR_XB_VECN_2X64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x64Uw_a_mtor_xb_vecN_2x64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64UW_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x64Uw_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64UW_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecN_2x64Uw_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X64UW_MTOR_XB_VECN_2X64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x64Uw_mtor_xb_vecN_2x64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64UW_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x64Uw_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2x64w_a_mtor_xb_vecN_2x64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_A_RTOM_XB_VECN_2X64UW:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecN_2x64w_a_rtom_xb_vecN_2x64Uw",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecN_2x64w_a_rtom_xb_vecN_2x64w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2x64w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecN_2x64w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_RTOM_XB_INT64W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x64w_rtom_xb_int64w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_RTOM_XB_VECN_2X64UW:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x64w_rtom_xb_vecN_2x64Uw",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2X64W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2x64w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XC32V_MTOR_XB_C32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xc32v_mtor_xb_c32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_A_MTOR_XB_VECN_2XCF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2xcf16_a_mtor_xb_vecN_2xcf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_A_RTOM_XB_VECN_2XCF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2xcf16_a_rtom_xb_vecN_2xcf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xcf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2xcf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2xcf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2xcf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2xcf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_MTOR_XB_CF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xcf16_mtor_xb_cf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_RTOM_XB_CF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xcf16_rtom_xb_cf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xcf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2xcf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2xcf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2xcf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XCF32_MTOR_XTCOMPLEXFLOAT:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xcf32_mtor_xtcomplexfloat",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2xf16_a_mtor_xb_vecN_2xf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2xf16_a_rtom_xb_vecN_2xf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2xf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2xf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2xf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2xf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_MTOR_XB_F16:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xf16_mtor_xb_f16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_RTOM_XB_F16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xf16_rtom_xb_f16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2xf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2xf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2xf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_2xf32_a_mtor_xb_vecN_2xf32",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_2xf32_a_rtom_xb_vecN_2xf32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xf32_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_2xf32_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_2xf32_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_2xf32_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_2xf32_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_MTOR_XTFLOAT:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_2xf32_mtor_xtfloat",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_RTOM_XTFLOAT:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xf32_rtom_xtfloat",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_2xf32_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_2xf32_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_2xf32_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_2XF32_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_2xf32_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_32x512_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_32x512_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_32x512_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_32x512_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_32x512_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_MTOR_XB_INT512:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_32x512_mtor_xb_int512",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_RTOM_XB_INT512:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_32x512_rtom_xb_int512",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_32x512_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_32x512_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_32x512_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_32X512_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_32x512_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_A_MTOR_XB_VECN_4X64:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_4x64_a_mtor_xb_vecN_4x64",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_A_RTOM_XB_VECN_4X64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_4x64_a_rtom_xb_vecN_4x64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4x64_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_4x64_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_4x64_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_4x64_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_4x64_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_MTOR_XB_INT64:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4x64_mtor_xb_int64",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_RTOM_INT64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4x64_rtom_int64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_RTOM_XB_INT64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4x64_rtom_xb_int64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4x64_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_4x64_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_4x64_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4X64_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_4x64_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_A_MTOR_XB_VECN_4XC32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_4xc32v_a_mtor_xb_vecN_4xc32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_A_RTOM_XB_VECN_4XC32V:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_4xc32v_a_rtom_xb_vecN_4xc32v",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4xc32v_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_4xc32v_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_4xc32v_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_4xc32v_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_4xc32v_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_MTOR_XB_C32V:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4xc32v_mtor_xb_c32v",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_RTOM_XB_C32V:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4xc32v_rtom_xb_c32v",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4xc32v_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_4xc32v_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_4xc32v_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XC32V_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_4xc32v_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_A_MTOR_XB_VECN_4XCF32:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecN_4xcf32_a_mtor_xb_vecN_4xcf32",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_A_RTOM_XB_VECN_4XCF32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecN_4xcf32_a_rtom_xb_vecN_4xcf32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4xcf32_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_4xcf32_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_4xcf32_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_4xcf32_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_4xcf32_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_MTOR_XTCOMPLEXFLOAT:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_4xcf32_mtor_xtcomplexfloat",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_RTOM_XTCOMPLEXFLOAT:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4xcf32_rtom_xtcomplexfloat",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_4xcf32_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_4xcf32_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_4xcf32_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_4XCF32_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_4xcf32_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_8x128_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecN_8x128_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecN_8x128_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecN_8x128_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecN_8x128_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_MTOR_XB_INT128:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecN_8x128_mtor_xb_int128",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_RTOM_XB_INT128:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_8x128_rtom_xb_int128",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecN_8x128_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecN_8x128_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecN_8x128_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECN_8X128_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecN_8x128_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_A_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNx16U_a_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_A_RTOM_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNx16U_a_rtom_xb_vecNx16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_A_RTOM_XB_VECNX8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNx16U_a_rtom_xb_vecNx8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx16U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNx16U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNx16U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNx16U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNx16U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX16U_MTOR_XB_INT16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx16U_mtor_xb_int16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_RTOM_UINT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_rtom_uint16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_RTOM_UINT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_rtom_uint8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_RTOM_XB_INT16U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_rtom_xb_int16U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_RTOM_XB_INT8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_rtom_xb_int8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_RTOM_XB_VECNX8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_rtom_xb_vecNx8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNx16U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNx16U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNx16U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_A_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNx16_a_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_A_RTOM_XB_VECNX16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNx16_a_rtom_xb_vecNx16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_A_RTOM_XB_VECNX8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNx16_a_rtom_xb_vecNx8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNx16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNx16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNx16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNx16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX16_MTOR_XB_INT16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx16_mtor_xb_int16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_XB_INT16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_xb_int16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_XB_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_xb_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_XB_VECNX8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_xb_vecNx8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_RTOM_XB_VECNX8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_rtom_xb_vecNx8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNx16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNx16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNx16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32U_A_MTOR_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecNx32U_a_mtor_xb_vecNx64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx32U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecNx32U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX32U_MTOR_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx32U_mtor_xb_vecNx64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx32U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32_A_MTOR_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecNx32_a_mtor_xb_vecNx64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx32_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecNx32_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX32_MTOR_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx32_mtor_xb_vecNx64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX32_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx32_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_A_MTOR_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecNx64w_a_mtor_xb_vecNx64w",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_A_RTOM_XB_VECNX32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecNx64w_a_rtom_xb_vecNx32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_A_RTOM_XB_VECNX32U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecNx64w_a_rtom_xb_vecNx32U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_A_RTOM_XB_VECNX64W:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecNx64w_a_rtom_xb_vecNx64w",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx64w_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecNx64w_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX64W_RTOM_INT64:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx64w_rtom_int64",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_RTOM_XB_VECNX32:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx64w_rtom_xb_vecNx32",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_RTOM_XB_VECNX32U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx64w_rtom_xb_vecNx32U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX64W_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx64w_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_A_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNx8U_a_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8U_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNx8U_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNx8U_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNx8U_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNx8U_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX8U_MTOR_XB_INT8U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8U_mtor_xb_int8U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8U_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8U_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_RTOM_UINT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8U_rtom_uint8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_RTOM_XB_INT8U:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8U_rtom_xb_int8U",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8U_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNx8U_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNx8U_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8U_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNx8U_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_A_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNx8_a_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNx8_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNx8_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNx8_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNx8_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNX8_MTOR_XB_INT8:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8_mtor_xb_int8",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_MTOR_XB_VECNX16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8_mtor_xb_vecNx16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_MTOR_XB_VECNX16U:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNx8_mtor_xb_vecNx16U",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_RTOM_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8_rtom_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_RTOM_XB_INT8:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8_rtom_xb_int8",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNx8_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNx8_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNx8_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNX8_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNx8_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_A_MTOR_XB_VECNXBF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNxbf16_a_mtor_xb_vecNxbf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_A_RTOM_XB_VECNXBF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNxbf16_a_rtom_xb_vecNxbf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxbf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNxbf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNxbf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNxbf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNxbf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_MTOR_XB_BF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxbf16_mtor_xb_bf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_RTOM_XB_BF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxbf16_rtom_xb_bf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxbf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNxbf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNxbf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXBF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNxbf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXCF16_MTOR_XB_CF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxcf16_mtor_xb_cf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_A_MTOR_XB_VECNXF16:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b),
                   "xb_vecNxf16_a_mtor_xb_vecNxf16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_A_RTOM_XB_VECNXF16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b),
                   "xb_vecNxf16_a_rtom_xb_vecNxf16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxf16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xb_vecNxf16_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xb_vecNxf16_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xb_vecNxf16_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xb_vecNxf16_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNXF16_MTOR_XB_F16:
     PseudoInstTensilica<
                   (outs XTRF_VEC16:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxf16_mtor_xb_f16",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_RTOM_XB_F16:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxf16_rtom_xb_f16",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxf16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xb_vecNxf16_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xb_vecNxf16_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXF16_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xb_vecNxf16_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ1_30_A_MTOR_XB_VECNXQ9_30:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecNxq1_30_a_mtor_xb_vecNxq9_30",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ1_30_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxq1_30_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ1_30_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecNxq1_30_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNXQ1_30_MTOR_XB_VECNXQ9_30:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxq1_30_mtor_xb_vecNxq9_30",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ1_30_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxq1_30_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_A_MTOR_XB_VECNXQ9_30:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b),
                   "xb_vecNxq9_30_a_mtor_xb_vecNxq9_30",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_A_RTOM_XB_VECNXQ1_30:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecNxq9_30_a_rtom_xb_vecNxq1_30",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_A_RTOM_XB_VECNXQ9_30:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b),
                   "xb_vecNxq9_30_a_rtom_xb_vecNxq9_30",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xb_vecNxq9_30_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_WVEC:$a),
                   (ins XTRF_WVEC:$b),
                   "xb_vecNxq9_30_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_RTOM_XB_Q1_30:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxq9_30_rtom_xb_q1_30",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_RTOM_XB_VECNXQ1_30:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxq9_30_rtom_xb_vecNxq1_30",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XB_VECNXQ9_30_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_WVEC:$a, AR:$b, i32imm:$c),
                   "xb_vecNxq9_30_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XORB:
           InstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b, XTRF_BR:$c),
                   "xorb\t$a,$b,$c",
                   []>;

def XSR_ATOMCTL:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.atomctl\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_ATOMCTL, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_ATOMCTL];
  let hasSideEffects = 1;
}

def XSR_BR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.br\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [b16_0];
  let Uses = [b16_0];
}

def XSR_CCOMPARE0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ccompare0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_CCOMPARE0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE0];
  let hasSideEffects = 1;
}

def XSR_CCOMPARE1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ccompare1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_CCOMPARE1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE1];
  let hasSideEffects = 1;
}

def XSR_CCOMPARE2:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ccompare2\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_CCOMPARE2];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOMPARE2];
  let hasSideEffects = 1;
}

def XSR_CCOUNT:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ccount\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC, XTS_CORE_CCOUNT];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CCOUNT];
  let hasSideEffects = 1;
}

def XSR_CPENABLE:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.cpenable\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_CPENABLE];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_CPENABLE];
  let hasSideEffects = 1;
}

def XSR_DBREAKA0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dbreaka0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_DBREAKA0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKA0];
  let hasSideEffects = 1;
}

def XSR_DBREAKA1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dbreaka1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_DBREAKA1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKA1];
  let hasSideEffects = 1;
}

def XSR_DBREAKC0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dbreakc0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKC0, XTS_CORE_DBREAKC_SG0];
  let hasSideEffects = 1;
}

def XSR_DBREAKC1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dbreakc1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DBREAKC1, XTS_CORE_DBREAKC_SG1];
  let hasSideEffects = 1;
}

def XSR_DDR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ddr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC, XTS_CORE_DDR];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_DDR];
  let hasSideEffects = 1;
}

def XSR_DRAM0CFG:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dram0cfg\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_DRAM0CFG];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_DRAM0CFG];
  let hasSideEffects = 1;
}

def XSR_DRAM1CFG:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.dram1cfg\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_DRAM1CFG];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_DRAM1CFG];
  let hasSideEffects = 1;
}

def XSR_EPC:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.epc\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_EPC];
  let Uses = [XTS_CORE_EPC, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_ERACCESS:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.eraccess\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_ERACCESS];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_ERACCESS];
  let hasSideEffects = 1;
}

def XSR_EXCCAUSE:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.exccause\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF];
  let Uses = [XTS_CORE_EXCCAUSE, XTS_CORE_EXCINF, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_EXCVADDR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.excvaddr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_EXCVADDR];
  let Uses = [XTS_CORE_EXCVADDR, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_IBREAKA0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ibreaka0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_IBREAKA0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKA0];
  let hasSideEffects = 1;
}

def XSR_IBREAKA1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ibreaka1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_IBREAKA1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKA1];
  let hasSideEffects = 1;
}

def XSR_IBREAKC0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ibreakc0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_IBREAKC0, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKC0];
  let hasSideEffects = 1;
}

def XSR_IBREAKC1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ibreakc1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_IBREAKC1, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_IBREAKC1];
  let hasSideEffects = 1;
}

def XSR_IEEXTERN:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ieextern\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_IEVEC:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ievec\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_ISB:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.isb\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_ISB];
  let Uses = [XTS_CORE_ISB, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_ISL:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.isl\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_ISL];
  let Uses = [XTS_CORE_ISL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_KSL:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ksl\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_KSL];
  let Uses = [XTS_CORE_KSL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_MECR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.mecr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_MEMCTL:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.memctl\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MEMCTL];
  let Uses = [XTS_CORE_MEMCTL, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_MESR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.mesr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_MESRCLR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.mesrclr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_MEVADDR:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.mevaddr\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_XTSYNC];
  let hasSideEffects = 1;
}

def XSR_MISC0:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.misc0\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MISC0];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MISC0];
  let hasSideEffects = 1;
}

def XSR_MISC1:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.misc1\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MISC1];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MISC1];
  let hasSideEffects = 1;
}

def XSR_MPUENB:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.mpuenb\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MPUENB, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_MPUENB];
  let hasSideEffects = 1;
}

def XSR_MS:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ms\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_MS_DISPST, XTS_CORE_MS_DE, XTS_CORE_REV8AR];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_MS_DE, XTS_CORE_REV8AR, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_OPMODE:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.opmode\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
}

def XSR_PREFCTL:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.prefctl\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_PREFCTL];
  let Uses = [XTS_PREFCTL];
}

def XSR_PS:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.ps\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_PSENTRYNR, XTS_CORE_PSSS, XTS_CORE_PSSTACK, XTS_CORE_PSRING, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_XTSYNC];
  let Uses = [XTS_CORE_PSENTRYNR, XTS_CORE_PSSS, XTS_CORE_PSSTACK, XTS_CORE_PSRING, XTS_CORE_PSDI, XTS_CORE_PSDIEXC, XTS_CORE_INOCDMODE, XTS_CORE_MS_DISPST];
  let hasSideEffects = 1;
}

def XSR_VECBASE:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.vecbase\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK];
  let Uses = [XTS_CORE_VECBASE, XTS_CORE_VECBASELOCK, XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE];
  let hasSideEffects = 1;
}

def XSR_WB:
           InstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1),
                   "xsr.wb\t$a0",
                   []>
{
  let Constraints = "$a0 = $a1";
  let Defs = [XTS_CORE_WB_S, XTS_CORE_WB_N, XTS_CORE_WB_C, XTS_CORE_WB_P];
  let Uses = [XTS_CORE_MS_DISPST, XTS_CORE_PSRING, XTS_CORE_INOCDMODE, XTS_CORE_WB_S, XTS_CORE_WB_N, XTS_CORE_WB_C, XTS_CORE_WB_P];
  let hasSideEffects = 1;
}

def XTBOOL16_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_BR16:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtbool16_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTBOOL16_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR16:$a, AR:$b, i32imm:$c),
                   "xtbool16_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTBOOL2_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_BR2:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtbool2_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTBOOL2_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR2:$a),
                   (ins XTRF_BR2:$b),
                   "xtbool2_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTBOOL2_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR2:$a, AR:$b, i32imm:$c),
                   "xtbool2_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTBOOL4_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_BR4:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtbool4_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTBOOL4_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR4:$a),
                   (ins XTRF_BR4:$b),
                   "xtbool4_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTBOOL4_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR4:$a, AR:$b, i32imm:$c),
                   "xtbool4_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTBOOL8_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_BR8:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtbool8_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTBOOL8_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR8:$a),
                   (ins XTRF_BR8:$b),
                   "xtbool8_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTBOOL8_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR8:$a, AR:$b, i32imm:$c),
                   "xtbool8_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTBOOL_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtbool_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTBOOL_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_BR:$a),
                   (ins XTRF_BR:$b),
                   "xtbool_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTBOOL_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_BR:$a, AR:$b, i32imm:$c),
                   "xtbool_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtcomplexfloat_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xtcomplexfloat_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, AR:$c),
                   "xtcomplexfloat_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xtcomplexfloat_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins XTRF_VEC:$b),
                   "xtcomplexfloat_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_MTOR_XB_VECN_4XCF32:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtcomplexfloat_mtor_xb_vecN_4xcf32",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, i32imm:$c),
                   "xtcomplexfloat_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, i32imm:$c),
                   "xtcomplexfloat_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC:$a, AR:$b, AR:$c),
                   "xtcomplexfloat_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTCOMPLEXFLOAT_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC:$b, AR:$c),
                   "xtcomplexfloat_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_LOADI:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtfloat_loadi",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_LOADIP:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a, AR:$b0),
                   (ins AR:$b1, i32imm:$c),
                   "xtfloat_loadip",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_LOADX:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins AR:$b, AR:$c),
                   "xtfloat_loadx",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_LOADXP:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a, AR:$b0),
                   (ins AR:$b1, AR:$c),
                   "xtfloat_loadxp",
                   []>
{
  let Constraints = "$b0 = $b1";
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_MOVE:
     PseudoInstTensilica<
                   (outs XTRF_VEC32:$a),
                   (ins XTRF_VEC32:$b),
                   "xtfloat_move",
                   []>
{
  let usesCustomInserter = 1;
}

def XTFLOAT_MTOR_XB_VECN_2XF32:
     PseudoInstTensilica<
                   (outs XTRF_VEC:$a),
                   (ins AR:$b, i32imm:$c),
                   "xtfloat_mtor_xb_vecN_2xf32",
                   []>
{
  let mayLoad = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_STOREI:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC32:$a, AR:$b, i32imm:$c),
                   "xtfloat_storei",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_STOREIP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC32:$b, i32imm:$c),
                   "xtfloat_storeip",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_STOREX:
     PseudoInstTensilica<
                   (outs),
                   (ins XTRF_VEC32:$a, AR:$b, AR:$c),
                   "xtfloat_storex",
                   []>
{
  let mayStore = 1;
  let usesCustomInserter = 1;
}

def XTFLOAT_STOREXP:
     PseudoInstTensilica<
                   (outs AR:$a0),
                   (ins AR:$a1, XTRF_VEC32:$b, AR:$c),
                   "xtfloat_storexp",
                   []>
{
  let Constraints = "$a0 = $a1";
  let mayStore = 1;
  let usesCustomInserter = 1;
}

