def aligned_load_xtbool : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange5_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange5", [add, or, frameindex], []>;

 def : Pat<(xtbool (aligned_load_xtbool (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (XTBOOL_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtbool : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtbool (xtbool XTRF_BR:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (XTBOOL_STOREI XTRF_BR:$a, I32:$b, i32imm:$c)>;

def aligned_load_xtbool2 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xtbool2 (aligned_load_xtbool2 (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (XTBOOL2_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtbool2 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtbool2 (xtbool2 XTRF_BR2:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (XTBOOL2_STOREI XTRF_BR2:$a, I32:$b, i32imm:$c)>;

def aligned_load_xtbool4 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xtbool4 (aligned_load_xtbool4 (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (XTBOOL4_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtbool4 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtbool4 (xtbool4 XTRF_BR4:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (XTBOOL4_STOREI XTRF_BR4:$a, I32:$b, i32imm:$c)>;

def aligned_load_xtbool8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xtbool8 (aligned_load_xtbool8 (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (XTBOOL8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtbool8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtbool8 (xtbool8 XTRF_BR8:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (XTBOOL8_STOREI XTRF_BR8:$a, I32:$b, i32imm:$c)>;

def aligned_load_xtbool16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange6_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange6", [add, or, frameindex], []>;

 def : Pat<(xtbool16 (aligned_load_xtbool16 (SelectAddrImmRange6_cx_pat I32:$b, i32imm:$c))),
          (XTBOOL16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtbool16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtbool16 (xtbool16 XTRF_BR16:$a), (SelectAddrImmRange6_cx_pat I32:$b, i32imm:$c)),
          (XTBOOL16_STOREI XTRF_BR16:$a, I32:$b, i32imm:$c)>;

def aligned_load_XTCT_valign : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange34_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange34", [add, or, frameindex], []>;

 def : Pat<(XTCT_valign (aligned_load_XTCT_valign (SelectAddrImmRange34_cx_pat I32:$b, i32imm:$c))),
          (VALIGN_LOADI I32:$b, i32imm:$c)>;

def aligned_store_XTCT_valign : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_XTCT_valign (XTCT_valign XTRF_VALIGN:$a), (SelectAddrImmRange34_cx_pat I32:$b, i32imm:$c)),
          (VALIGN_STOREI XTRF_VALIGN:$a, I32:$b, i32imm:$c)>;

def aligned_load_vboolN : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange15_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange15", [add, or, frameindex], []>;

 def : Pat<(vboolN (aligned_load_vboolN (SelectAddrImmRange15_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_LOADI I32:$b, i32imm:$c)>;

def aligned_store_vboolN : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_vboolN (vboolN XTRF_VBOOL:$a), (SelectAddrImmRange15_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_vbool2N : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange17_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange17", [add, or, frameindex], []>;

 def : Pat<(vbool2N (aligned_load_vbool2N (SelectAddrImmRange17_cx_pat I32:$b, i32imm:$c))),
          (VBOOL2N_LOADI I32:$b, i32imm:$c)>;

def aligned_store_vbool2N : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_vbool2N (vbool2N XTRF_VBOOL:$a), (SelectAddrImmRange17_cx_pat I32:$b, i32imm:$c)),
          (VBOOL2N_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_XTCT_circb : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange19_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange19", [add, or, frameindex], []>;

 def : Pat<(XTCT_circb (aligned_load_XTCT_circb (SelectAddrImmRange19_cx_pat I32:$b, i32imm:$c))),
          (CIRCB_LOADI I32:$b, i32imm:$c)>;

def aligned_store_XTCT_circb : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_XTCT_circb (XTCT_circb XTRF_CIRCB:$a), (SelectAddrImmRange19_cx_pat I32:$b, i32imm:$c)),
          (CIRCB_STOREI XTRF_CIRCB:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_c32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange56_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange56", [add, or, frameindex], []>;

 def : Pat<(xb_c32v (aligned_load_xb_c32v (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XB_C32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_c32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_c32v (xb_c32v XTRF_VEC:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XB_C32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_4xc32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange31_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange31", [add, or, frameindex], []>;

 def : Pat<(xb_vecN_4xc32v (aligned_load_xb_vecN_4xc32v (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_4XC32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_4xc32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_4xc32v (xb_vecN_4xc32v XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_4XC32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vec2Nx8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx8 (aligned_load_xb_vec2Nx8 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vec2Nx8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vec2Nx8 (xb_vec2Nx8 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX8_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vec2Nx8U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx8U (aligned_load_xb_vec2Nx8U (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX8U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vec2Nx8U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vec2Nx8U (xb_vec2Nx8U XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX8U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange39_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange39", [add, or, frameindex], []>;

 def : Pat<(xb_vecN_2x16 (aligned_load_xb_vecN_2x16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x16 (xb_vecN_2x16 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x16U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x16U (aligned_load_xb_vecN_2x16U (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X16U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x16U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x16U (xb_vecN_2x16U XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X16U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_vboolN_2 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange20_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange20", [add, or, frameindex], []>;

 def : Pat<(vboolN_2 (aligned_load_vboolN_2 (SelectAddrImmRange20_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_2_LOADI I32:$b, i32imm:$c)>;

def aligned_store_vboolN_2 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_vboolN_2 (vboolN_2 XTRF_VBOOL:$a), (SelectAddrImmRange20_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_2_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x64w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange32_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange32", [add, or, frameindex], []>;

 def : Pat<(xb_vecN_2x64w (aligned_load_xb_vecN_2x64w (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X64W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x64w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x64w (xb_vecN_2x64w XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X64W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange29_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange29", [add, or, frameindex], []>;

 def : Pat<(xb_int16 (aligned_load_xb_int16 (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c))),
          (XB_INT16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int16 (xb_int16 XTRF_VEC:$a), (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c)),
          (XB_INT16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int16U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int16U (aligned_load_xb_int16U (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c))),
          (XB_INT16U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int16U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int16U (xb_int16U XTRF_VEC:$a), (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c)),
          (XB_INT16U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx16 (aligned_load_xb_vecNx16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx16 (xb_vecNx16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx16U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx16U (aligned_load_xb_vecNx16U (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX16U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx16U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx16U (xb_vecNx16U XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX16U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int32w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange47_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange47", [add, or, frameindex], []>;

 def : Pat<(xb_int32w (aligned_load_xb_int32w (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_INT32W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int32w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int32w (xb_int32w XTRF_WVEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_INT32W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vec2Nx16w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx16w (aligned_load_xb_vec2Nx16w (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX16W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vec2Nx16w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vec2Nx16w (xb_vec2Nx16w XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX16W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vec2Nx16Uw : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx16Uw (aligned_load_xb_vec2Nx16Uw (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX16UW_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vec2Nx16Uw : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vec2Nx16Uw (xb_vec2Nx16Uw XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX16UW_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vec2Nx32w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange61_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange61", [add, or, frameindex], []>;

 def : Pat<(xb_vec2Nx32w (aligned_load_xb_vec2Nx32w (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX32W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vec2Nx32w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vec2Nx32w (xb_vec2Nx32w XTRF_WVEC:$a), (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX32W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x64Uw : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x64Uw (aligned_load_xb_vecN_2x64Uw (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X64UW_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x64Uw : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x64Uw (xb_vecN_2x64Uw XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X64UW_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x128w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x128w (aligned_load_xb_vecN_2x128w (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X128W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x128w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x128w (xb_vecN_2x128w XTRF_WVEC:$a), (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X128W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int128w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange45_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange45", [add, or, frameindex], []>;

 def : Pat<(xb_int128w (aligned_load_xb_int128w (SelectAddrImmRange45_cx_pat I32:$b, i32imm:$c))),
          (XB_INT128W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int128w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int128w (xb_int128w XTRF_WVEC:$a), (SelectAddrImmRange45_cx_pat I32:$b, i32imm:$c)),
          (XB_INT128W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int256 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange58_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange58", [add, or, frameindex], []>;

 def : Pat<(xb_int256 (aligned_load_xb_int256 (SelectAddrImmRange58_cx_pat I32:$b, i32imm:$c))),
          (XB_INT256_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int256 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int256 (xb_int256 XTRF_VEC:$a), (SelectAddrImmRange58_cx_pat I32:$b, i32imm:$c)),
          (XB_INT256_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_16x256 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_16x256 (aligned_load_xb_vecN_16x256 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_16X256_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_16x256 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_16x256 (xb_vecN_16x256 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_16X256_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int512 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int512 (aligned_load_xb_int512 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_INT512_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int512 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int512 (xb_int512 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_INT512_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_32x512 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_32x512 (aligned_load_xb_vecN_32x512 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_32X512_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_32x512 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_32x512 (xb_vecN_32x512 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_32X512_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNxq1_30 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxq1_30 (aligned_load_xb_vecNxq1_30 (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNXQ1_30_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNxq1_30 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNxq1_30 (xb_vecNxq1_30 XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNXQ1_30_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNxq9_30 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxq9_30 (aligned_load_xb_vecNxq9_30 (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNXQ9_30_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNxq9_30 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNxq9_30 (xb_vecNxq9_30 XTRF_WVEC:$a), (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNXQ9_30_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_q1_30 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_q1_30 (aligned_load_xb_q1_30 (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_Q1_30_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_q1_30 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_q1_30 (xb_q1_30 XTRF_WVEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_Q1_30_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_q9_30 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_q9_30 (aligned_load_xb_q9_30 (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XB_Q9_30_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_q9_30 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_q9_30 (xb_q9_30 XTRF_WVEC:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XB_Q9_30_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx32 (aligned_load_xb_vecNx32 (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX32_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx32 (xb_vecNx32 XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX32_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx32U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx32U (aligned_load_xb_vecNx32U (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX32U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx32U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx32U (xb_vecNx32U XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX32U_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx64w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx64w (aligned_load_xb_vecNx64w (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX64W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx64w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx64w (xb_vecNx64w XTRF_WVEC:$a), (SelectAddrImmRange61_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX64W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int64w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int64w (aligned_load_xb_int64w (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XB_INT64W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int64w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int64w (xb_int64w XTRF_WVEC:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XB_INT64W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int128 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int128 (aligned_load_xb_int128 (SelectAddrImmRange45_cx_pat I32:$b, i32imm:$c))),
          (XB_INT128_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int128 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int128 (xb_int128 XTRF_VEC:$a), (SelectAddrImmRange45_cx_pat I32:$b, i32imm:$c)),
          (XB_INT128_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_8x128 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_8x128 (aligned_load_xb_vecN_8x128 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_8X128_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_8x128 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_8x128 (xb_vecN_8x128 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_8X128_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_f32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(f32 (aligned_load_f32 (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XTFLOAT_LOADI I32:$b, i32imm:$c)>;

def aligned_store_f32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_f32 (f32 XTRF_VEC32:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XTFLOAT_STOREI XTRF_VEC32:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2xf32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xf32 (aligned_load_xb_vecN_2xf32 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2XF32_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2xf32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2xf32 (xb_vecN_2xf32 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2XF32_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2xf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xf16 (aligned_load_xb_vecN_2xf16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2XF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2xf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2xf16 (xb_vecN_2xf16 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2XF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_f16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(f16 (aligned_load_f16 (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c))),
          (XB_F16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_f16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_f16 (f16 XTRF_VEC16:$a), (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c)),
          (XB_F16_STOREI XTRF_VEC16:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNxf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxf16 (aligned_load_xb_vecNxf16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNXF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNxf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNxf16 (xb_vecNxf16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNXF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xtcomplexfloat : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xtcomplexfloat (aligned_load_xtcomplexfloat (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XTCOMPLEXFLOAT_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xtcomplexfloat : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xtcomplexfloat (xtcomplexfloat XTRF_VEC:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XTCOMPLEXFLOAT_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_4xcf32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_4xcf32 (aligned_load_xb_vecN_4xcf32 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_4XCF32_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_4xcf32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_4xcf32 (xb_vecN_4xcf32 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_4XCF32_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_cf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_cf16 (aligned_load_xb_cf16 (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_CF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_cf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_cf16 (xb_cf16 XTRF_VEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_CF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2xcf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xcf16 (aligned_load_xb_vecN_2xcf16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2XCF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2xcf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2xcf16 (xb_vecN_2xcf16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2XCF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_vbool1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(vbool1 (aligned_load_vbool1 (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (VBOOL1_LOADI I32:$b, i32imm:$c)>;

def aligned_store_vbool1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_vbool1 (vbool1 XTRF_VBOOL:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (VBOOL1_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange43_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange43", [add, or, frameindex], []>;

 def : Pat<(xb_int8 (aligned_load_xb_int8 (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c))),
          (XB_INT8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int8 (xb_int8 XTRF_VEC:$a), (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c)),
          (XB_INT8_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int8U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int8U (aligned_load_xb_int8U (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c))),
          (XB_INT8U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int8U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int8U (xb_int8U XTRF_VEC:$a), (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c)),
          (XB_INT8U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx8 (aligned_load_xb_vecNx8 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx8 (xb_vecNx8 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX8_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNx8U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx8U (aligned_load_xb_vecNx8U (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX8U_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNx8U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNx8U (xb_vecNx8U XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX8U_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int32v (aligned_load_xb_int32v (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_INT32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int32v (xb_int32v XTRF_VEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_INT32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int32Uv : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int32Uv (aligned_load_xb_int32Uv (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_INT32UV_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int32Uv : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int32Uv (xb_int32Uv XTRF_VEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_INT32UV_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x32v (aligned_load_xb_vecN_2x32v (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x32v (xb_vecN_2x32v XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_2x32Uv : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x32Uv (aligned_load_xb_vecN_2x32Uv (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X32UV_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_2x32Uv : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_2x32Uv (xb_vecN_2x32Uv XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X32UV_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_vboolN_4 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;

def SelectAddrImmRange22_cx_pat : ComplexPattern<i32, 2, "SelectAddrImmRange22", [add, or, frameindex], []>;

 def : Pat<(vboolN_4 (aligned_load_vboolN_4 (SelectAddrImmRange22_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_4_LOADI I32:$b, i32imm:$c)>;

def aligned_store_vboolN_4 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_vboolN_4 (vboolN_4 XTRF_VBOOL:$a), (SelectAddrImmRange22_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_4_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int64 (aligned_load_xb_int64 (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XB_INT64_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int64 (xb_int64 XTRF_VEC:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XB_INT64_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecN_4x64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_4x64 (aligned_load_xb_vecN_4x64 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_4X64_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecN_4x64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecN_4x64 (xb_vecN_4x64 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_4X64_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_bf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_bf16 (aligned_load_xb_bf16 (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c))),
          (XB_BF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_bf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_bf16 (xb_bf16 XTRF_VEC:$a), (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c)),
          (XB_BF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_vecNxbf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxbf16 (aligned_load_xb_vecNxbf16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNXBF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_vecNxbf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_vecNxbf16 (xb_vecNxbf16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNXBF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int32pr : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int32pr (aligned_load_xb_int32pr (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_INT32PR_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int32pr : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int32pr (xb_int32pr XTRF_B32_PR:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_INT32PR_STOREI XTRF_B32_PR:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_int64pr : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_int64pr (aligned_load_xb_int64pr (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c))),
          (XB_INT64PR_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_int64pr : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_int64pr (xb_int64pr XTRF_B32_PR:$a), (SelectAddrImmRange56_cx_pat I32:$b, i32imm:$c)),
          (XB_INT64PR_STOREI XTRF_B32_PR:$a, I32:$b, i32imm:$c)>;

def aligned_load_xb_gsr : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_gsr (aligned_load_xb_gsr (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_GSR_LOADI I32:$b, i32imm:$c)>;

def aligned_store_xb_gsr : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_xb_gsr (xb_gsr XTRF_GVR:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_GSR_STOREI XTRF_GVR:$a, I32:$b, i32imm:$c)>;

def aligned_load_v64i1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v64i1 (aligned_load_v64i1 (SelectAddrImmRange15_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v64i1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v64i1 (v64i1 XTRF_VBOOL:$a), (SelectAddrImmRange15_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_v128i1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v128i1 (aligned_load_v128i1 (SelectAddrImmRange17_cx_pat I32:$b, i32imm:$c))),
          (VBOOL2N_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v128i1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v128i1 (v128i1 XTRF_VBOOL:$a), (SelectAddrImmRange17_cx_pat I32:$b, i32imm:$c)),
          (VBOOL2N_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_v128i8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v128i8 (aligned_load_v128i8 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VEC2NX8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v128i8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v128i8 (v128i8 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VEC2NX8_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v32i1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32i1 (aligned_load_v32i1 (SelectAddrImmRange20_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_2_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v32i1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v32i1 (v32i1 XTRF_VBOOL:$a), (SelectAddrImmRange20_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_2_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_v32i64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32i64 (aligned_load_v32i64 (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X64W_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v32i64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v32i64 (v32i64 XTRF_WVEC:$a), (SelectAddrImmRange32_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X64W_STOREI XTRF_WVEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v1i16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v1i16 (aligned_load_v1i16 (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c))),
          (XB_INT16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v1i16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v1i16 (v1i16 XTRF_VEC:$a), (SelectAddrImmRange29_cx_pat I32:$b, i32imm:$c)),
          (XB_INT16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v64i16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v64i16 (aligned_load_v64i16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v64i16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v64i16 (v64i16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v32f32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32f32 (aligned_load_v32f32 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2XF32_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v32f32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v32f32 (v32f32 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2XF32_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v32f16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32f16 (aligned_load_v32f16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2XF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v32f16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v32f16 (v32f16 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2XF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v64f16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v64f16 (aligned_load_v64f16 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNXF16_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v64f16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v64f16 (v64f16 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNXF16_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v1i1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v1i1 (aligned_load_v1i1 (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c))),
          (VBOOL1_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v1i1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v1i1 (v1i1 XTRF_VBOOL:$a), (SelectAddrImmRange5_cx_pat I32:$b, i32imm:$c)),
          (VBOOL1_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_v1i8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v1i8 (aligned_load_v1i8 (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c))),
          (XB_INT8_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v1i8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v1i8 (v1i8 XTRF_VEC:$a), (SelectAddrImmRange43_cx_pat I32:$b, i32imm:$c)),
          (XB_INT8_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v1i32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v1i32 (aligned_load_v1i32 (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c))),
          (XB_INT32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v1i32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v1i32 (v1i32 XTRF_VEC:$a), (SelectAddrImmRange47_cx_pat I32:$b, i32imm:$c)),
          (XB_INT32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v32i32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32i32 (aligned_load_v32i32 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X32V_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v32i32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v32i32 (v32i32 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X32V_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def aligned_load_v16i1 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v16i1 (aligned_load_v16i1 (SelectAddrImmRange22_cx_pat I32:$b, i32imm:$c))),
          (VBOOLN_4_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v16i1 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v16i1 (v16i1 XTRF_VBOOL:$a), (SelectAddrImmRange22_cx_pat I32:$b, i32imm:$c)),
          (VBOOLN_4_STOREI XTRF_VBOOL:$a, I32:$b, i32imm:$c)>;

def aligned_load_v16i64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v16i64 (aligned_load_v16i64 (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_4X64_LOADI I32:$b, i32imm:$c)>;

def aligned_store_v16i64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(aligned_store_v16i64 (v16i64 XTRF_VEC:$a), (SelectAddrImmRange31_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_4X64_STOREI XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def unaligned_load_v128i8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v128i8 (unaligned_load_v128i8 I32:$b)),
          (XB_VEC2NX8_A_MTOR_XB_VEC2NX8 I32:$b)>;

def unaligned_store_v128i8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v128i8 (v128i8 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VEC2NX8_A_RTOM_XB_VEC2NX8 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v32i32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32i32 (unaligned_load_v32i32 I32:$b)),
          (XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V I32:$b)>;

def unaligned_store_v32i32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v32i32 (v32i32 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v32i64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32i64 (unaligned_load_v32i64 I32:$b)),
          (XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W I32:$b)>;

def unaligned_store_v32i64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v32i64 (v32i64 XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W XTRF_WVEC:$a, I32:$b)>;

def unaligned_load_v32f16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32f16 (unaligned_load_v32f16 I32:$b)),
          (XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16 I32:$b)>;

def unaligned_store_v32f16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v32f16 (v32f16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v32f32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v32f32 (unaligned_load_v32f32 I32:$b)),
          (XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32 I32:$b)>;

def unaligned_store_v32f32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v32f32 (v32f32 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v16i64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v16i64 (unaligned_load_v16i64 I32:$b)),
          (XB_VECN_4X64_A_MTOR_XB_VECN_4X64 I32:$b)>;

def unaligned_store_v16i64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v16i64 (v16i64 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_4X64_A_RTOM_XB_VECN_4X64 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v64i16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v64i16 (unaligned_load_v64i16 I32:$b)),
          (XB_VECNX16_A_MTOR_XB_VECNX16 I32:$b)>;

def unaligned_store_v64i16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v64i16 (v64i16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNX16_A_RTOM_XB_VECNX16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_v64f16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(v64f16 (unaligned_load_v64f16 I32:$b)),
          (XB_VECNXF16_A_MTOR_XB_VECNXF16 I32:$b)>;

def unaligned_store_v64f16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_v64f16 (v64f16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNXF16_A_RTOM_XB_VECNXF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vec2Nx32w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx32w (unaligned_load_xb_vec2Nx32w I32:$b)),
          (XB_VEC2NX32W_A_MTOR_XB_VEC2NX32W I32:$b)>;

def unaligned_store_xb_vec2Nx32w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vec2Nx32w (xb_vec2Nx32w XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VEC2NX32W_A_RTOM_XB_VEC2NX32W XTRF_WVEC:$a, I32:$b)>;

def unaligned_load_xb_vec2Nx8U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx8U (unaligned_load_xb_vec2Nx8U I32:$b)),
          (XB_VEC2NX8U_A_MTOR_XB_VEC2NX8U I32:$b)>;

def unaligned_store_xb_vec2Nx8U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vec2Nx8U (xb_vec2Nx8U XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VEC2NX8U_A_RTOM_XB_VEC2NX8U XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vec2Nx8 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vec2Nx8 (unaligned_load_xb_vec2Nx8 I32:$b)),
          (XB_VEC2NX8_A_MTOR_XB_VEC2NX8 I32:$b)>;

def unaligned_store_xb_vec2Nx8 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vec2Nx8 (xb_vec2Nx8 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VEC2NX8_A_RTOM_XB_VEC2NX8 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2x128w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x128w (unaligned_load_xb_vecN_2x128w I32:$b)),
          (XB_VECN_2X128W_A_MTOR_XB_VECN_2X128W I32:$b)>;

def unaligned_store_xb_vecN_2x128w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2x128w (xb_vecN_2x128w XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VECN_2X128W_A_RTOM_XB_VECN_2X128W XTRF_WVEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2x32Uv : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x32Uv (unaligned_load_xb_vecN_2x32Uv I32:$b)),
          (XB_VECN_2X32UV_A_MTOR_XB_VECN_2X32UV I32:$b)>;

def unaligned_store_xb_vecN_2x32Uv : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2x32Uv (xb_vecN_2x32Uv XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2X32UV_A_RTOM_XB_VECN_2X32UV XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2x32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x32v (unaligned_load_xb_vecN_2x32v I32:$b)),
          (XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V I32:$b)>;

def unaligned_store_xb_vecN_2x32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2x32v (xb_vecN_2x32v XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2x64w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2x64w (unaligned_load_xb_vecN_2x64w I32:$b)),
          (XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W I32:$b)>;

def unaligned_store_xb_vecN_2x64w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2x64w (xb_vecN_2x64w XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W XTRF_WVEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2xcf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xcf16 (unaligned_load_xb_vecN_2xcf16 I32:$b)),
          (XB_VECN_2XCF16_A_MTOR_XB_VECN_2XCF16 I32:$b)>;

def unaligned_store_xb_vecN_2xcf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2xcf16 (xb_vecN_2xcf16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2XCF16_A_RTOM_XB_VECN_2XCF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2xf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xf16 (unaligned_load_xb_vecN_2xf16 I32:$b)),
          (XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16 I32:$b)>;

def unaligned_store_xb_vecN_2xf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2xf16 (xb_vecN_2xf16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_2xf32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_2xf32 (unaligned_load_xb_vecN_2xf32 I32:$b)),
          (XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32 I32:$b)>;

def unaligned_store_xb_vecN_2xf32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_2xf32 (xb_vecN_2xf32 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_4x64 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_4x64 (unaligned_load_xb_vecN_4x64 I32:$b)),
          (XB_VECN_4X64_A_MTOR_XB_VECN_4X64 I32:$b)>;

def unaligned_store_xb_vecN_4x64 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_4x64 (xb_vecN_4x64 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_4X64_A_RTOM_XB_VECN_4X64 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_4xc32v : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_4xc32v (unaligned_load_xb_vecN_4xc32v I32:$b)),
          (XB_VECN_4XC32V_A_MTOR_XB_VECN_4XC32V I32:$b)>;

def unaligned_store_xb_vecN_4xc32v : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_4xc32v (xb_vecN_4xc32v XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_4XC32V_A_RTOM_XB_VECN_4XC32V XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecN_4xcf32 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecN_4xcf32 (unaligned_load_xb_vecN_4xcf32 I32:$b)),
          (XB_VECN_4XCF32_A_MTOR_XB_VECN_4XCF32 I32:$b)>;

def unaligned_store_xb_vecN_4xcf32 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecN_4xcf32 (xb_vecN_4xcf32 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_4XCF32_A_RTOM_XB_VECN_4XCF32 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecNx16U : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx16U (unaligned_load_xb_vecNx16U I32:$b)),
          (XB_VECNX16U_A_MTOR_XB_VECNX16U I32:$b)>;

def unaligned_store_xb_vecNx16U : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNx16U (xb_vecNx16U XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNX16U_A_RTOM_XB_VECNX16U XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecNx16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx16 (unaligned_load_xb_vecNx16 I32:$b)),
          (XB_VECNX16_A_MTOR_XB_VECNX16 I32:$b)>;

def unaligned_store_xb_vecNx16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNx16 (xb_vecNx16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNX16_A_RTOM_XB_VECNX16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecNx64w : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNx64w (unaligned_load_xb_vecNx64w I32:$b)),
          (XB_VECNX64W_A_MTOR_XB_VECNX64W I32:$b)>;

def unaligned_store_xb_vecNx64w : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNx64w (xb_vecNx64w XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VECNX64W_A_RTOM_XB_VECNX64W XTRF_WVEC:$a, I32:$b)>;

def unaligned_load_xb_vecNxbf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxbf16 (unaligned_load_xb_vecNxbf16 I32:$b)),
          (XB_VECNXBF16_A_MTOR_XB_VECNXBF16 I32:$b)>;

def unaligned_store_xb_vecNxbf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNxbf16 (xb_vecNxbf16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNXBF16_A_RTOM_XB_VECNXBF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecNxf16 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxf16 (unaligned_load_xb_vecNxf16 I32:$b)),
          (XB_VECNXF16_A_MTOR_XB_VECNXF16 I32:$b)>;

def unaligned_store_xb_vecNxf16 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNxf16 (xb_vecNxf16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNXF16_A_RTOM_XB_VECNXF16 XTRF_VEC:$a, I32:$b)>;

def unaligned_load_xb_vecNxq9_30 : PatFrag<(ops node:$ptr), (load node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(xb_vecNxq9_30 (unaligned_load_xb_vecNxq9_30 I32:$b)),
          (XB_VECNXQ9_30_A_MTOR_XB_VECNXQ9_30 I32:$b)>;

def unaligned_store_xb_vecNxq9_30 : PatFrag<(ops node:$val, node:$ptr), (store node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);
}]>;
def : Pat<(unaligned_store_xb_vecNxq9_30 (xb_vecNxq9_30 XTRF_WVEC:$a), (i32 I32:$b)),
          (XB_VECNXQ9_30_A_RTOM_XB_VECNXQ9_30 XTRF_WVEC:$a, I32:$b)>;

def sextload_v32i16 : PatFrag<(ops node:$ptr), (sextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (sextload_v32i16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X16_MTOR_XB_VECN_2X32V I32:$b, i32imm:$c)>;

def anyextload_v32i16 : PatFrag<(ops node:$ptr), (extload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (anyextload_v32i16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X16_MTOR_XB_VECN_2X32V I32:$b, i32imm:$c)>;

def zextload_v32i16 : PatFrag<(ops node:$ptr), (zextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (zextload_v32i16 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECN_2X16U_MTOR_XB_VECN_2X32UV I32:$b, i32imm:$c)>;

def unaligned_sextload_v32i16 : PatFrag<(ops node:$ptr), (sextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (unaligned_sextload_v32i16 I32:$b)),
          (XB_VECN_2X16_A_MTOR_XB_VECN_2X32V I32:$b)>;

def unaligned_anyextload_v32i16 : PatFrag<(ops node:$ptr), (extload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (unaligned_anyextload_v32i16 I32:$b)),
          (XB_VECN_2X16_A_MTOR_XB_VECN_2X32V I32:$b)>;

def unaligned_zextload_v32i16 : PatFrag<(ops node:$ptr), (zextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(v32i32 (unaligned_zextload_v32i16 I32:$b)),
          (XB_VECN_2X16U_A_MTOR_XB_VECN_2X32UV I32:$b)>;

def truncstore_v32i16 : PatFrag<(ops node:$val, node:$ptr), (truncstore node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(truncstore_v32i16 (v32i32 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECN_2X32V_RTOM_XB_VECN_2X16U XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def unaligned_truncstore_v32i16 : PatFrag<(ops node:$val, node:$ptr), (truncstore node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v32i16;
}]>;
def : Pat<(unaligned_truncstore_v32i16 (v32i32 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECN_2X32UV_A_RTOM_XB_VECN_2X16U XTRF_VEC:$a, I32:$b)>;

def sextload_v64i8 : PatFrag<(ops node:$ptr), (sextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (sextload_v64i8 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX8_MTOR_XB_VECNX16 I32:$b, i32imm:$c)>;

def anyextload_v64i8 : PatFrag<(ops node:$ptr), (extload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (anyextload_v64i8 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX8_MTOR_XB_VECNX16 I32:$b, i32imm:$c)>;

def zextload_v64i8 : PatFrag<(ops node:$ptr), (zextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (zextload_v64i8 (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c))),
          (XB_VECNX8U_MTOR_XB_VECNX16U I32:$b, i32imm:$c)>;

def unaligned_sextload_v64i8 : PatFrag<(ops node:$ptr), (sextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (unaligned_sextload_v64i8 I32:$b)),
          (XB_VECNX8_A_MTOR_XB_VECNX16 I32:$b)>;

def unaligned_anyextload_v64i8 : PatFrag<(ops node:$ptr), (extload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (unaligned_anyextload_v64i8 I32:$b)),
          (XB_VECNX8_A_MTOR_XB_VECNX16 I32:$b)>;

def unaligned_zextload_v64i8 : PatFrag<(ops node:$ptr), (zextload node:$ptr), [{
  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(v64i16 (unaligned_zextload_v64i8 I32:$b)),
          (XB_VECNX8U_A_MTOR_XB_VECNX16U I32:$b)>;

def truncstore_v64i8 : PatFrag<(ops node:$val, node:$ptr), (truncstore node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(truncstore_v64i8 (v64i16 XTRF_VEC:$a), (SelectAddrImmRange39_cx_pat I32:$b, i32imm:$c)),
          (XB_VECNX16_RTOM_XB_VECNX8U XTRF_VEC:$a, I32:$b, i32imm:$c)>;

def unaligned_truncstore_v64i8 : PatFrag<(ops node:$val, node:$ptr), (truncstore node:$val, node:$ptr), [{
  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v64i8;
}]>;
def : Pat<(unaligned_truncstore_v64i8 (v64i16 XTRF_VEC:$a), (i32 I32:$b)),
          (XB_VECNX16U_A_RTOM_XB_VECNX8U XTRF_VEC:$a, I32:$b)>;

// Bitcast between custom types and equivalent llvm vector types

def bitcast_vboolN_to_v64i1: Pat<(v64i1 (bitconvert (vboolN XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_v64i1_to_vboolN: Pat<(vboolN (bitconvert (v64i1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_vbool2N_to_v128i1: Pat<(v128i1 (bitconvert (vbool2N XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_v128i1_to_vbool2N: Pat<(vbool2N (bitconvert (v128i1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_xb_vec2Nx8_to_v128i8: Pat<(v128i8 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v128i8: Pat<(v128i8 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_vboolN_2_to_v32i1: Pat<(v32i1 (bitconvert (vboolN_2 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_v32i1_to_vboolN_2: Pat<(vboolN_2 (bitconvert (v32i1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_xb_vecN_2x64w_to_v32i64: Pat<(v32i64 (bitconvert (xb_vecN_2x64w XTRF_WVEC:$a))),
    (COPY XTRF_WVEC:$a)>;

def bitcast_v32i64_to_xb_vecN_2x64w: Pat<(xb_vecN_2x64w (bitconvert (v32i64 XTRF_WVEC:$a))),
    (COPY XTRF_WVEC:$a)>;

def bitcast_xb_vecN_2x64w_to_xb_vecN_2x64Uw: Pat<(xb_vecN_2x64Uw (bitconvert (xb_vecN_2x64w XTRF_WVEC:$a))),
    (COPY XTRF_WVEC:$a)>;

def bitcast_xb_vecN_2x64Uw_to_xb_vecN_2x64w: Pat<(xb_vecN_2x64w (bitconvert (xb_vecN_2x64Uw XTRF_WVEC:$a))),
    (COPY XTRF_WVEC:$a)>;

def bitcast_xb_int16_to_v1i16: Pat<(v1i16 (bitconvert (xb_int16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i16_to_xb_int16: Pat<(xb_int16 (bitconvert (v1i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int16_to_xb_int16U: Pat<(xb_int16U (bitconvert (xb_int16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int16U_to_xb_int16: Pat<(xb_int16 (bitconvert (xb_int16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int16U_to_v1i16: Pat<(v1i16 (bitconvert (xb_int16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i16_to_xb_int16U: Pat<(xb_int16U (bitconvert (v1i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16U_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16U_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf32_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecN_2xf32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vecN_2xf32: Pat<(xb_vecN_2xf32 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf16_to_v32f16: Pat<(v32f16 (bitconvert (xb_vecN_2xf16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f16_to_xb_vecN_2xf16: Pat<(xb_vecN_2xf16 (bitconvert (v32f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNxf16_to_v64f16: Pat<(v64f16 (bitconvert (xb_vecNxf16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vecNxf16: Pat<(xb_vecNxf16 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_vbool1_to_v1i1: Pat<(v1i1 (bitconvert (vbool1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_v1i1_to_vbool1: Pat<(vbool1 (bitconvert (v1i1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_xb_int8_to_v1i8: Pat<(v1i8 (bitconvert (xb_int8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i8_to_xb_int8: Pat<(xb_int8 (bitconvert (v1i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int8_to_xb_int8U: Pat<(xb_int8U (bitconvert (xb_int8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int8U_to_xb_int8: Pat<(xb_int8 (bitconvert (xb_int8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int8U_to_v1i8: Pat<(v1i8 (bitconvert (xb_int8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i8_to_xb_int8U: Pat<(xb_int8U (bitconvert (v1i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int32v_to_v1i32: Pat<(v1i32 (bitconvert (xb_int32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i32_to_xb_int32v: Pat<(xb_int32v (bitconvert (v1i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int32v_to_xb_int32Uv: Pat<(xb_int32Uv (bitconvert (xb_int32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int32Uv_to_xb_int32v: Pat<(xb_int32v (bitconvert (xb_int32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_int32Uv_to_v1i32: Pat<(v1i32 (bitconvert (xb_int32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v1i32_to_xb_int32Uv: Pat<(xb_int32Uv (bitconvert (v1i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32Uv_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32Uv_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_vboolN_4_to_v16i1: Pat<(v16i1 (bitconvert (vboolN_4 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_v16i1_to_vboolN_4: Pat<(vboolN_4 (bitconvert (v16i1 XTRF_VBOOL:$a))),
    (COPY XTRF_VBOOL:$a)>;

def bitcast_xb_vecN_4x64_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecN_4x64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v16i64_to_xb_vecN_4x64: Pat<(xb_vecN_4x64 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v64i16_to_v64f16: Pat<(v64f16 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_v64i16: Pat<(v64i16 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v64f16: Pat<(v64f16 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecNxf16: Pat<(xb_vecNxf16 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNxf16_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecNxf16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecNx16U_to_v64f16: Pat<(v64f16 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v64f16_to_v128i8: Pat<(v128i8 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_v64f16: Pat<(v64f16 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNxf16_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecNxf16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecNxf16: Pat<(xb_vecNxf16 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_v64f16: Pat<(v64f16 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v64f16_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v64f16: Pat<(v64f16 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32i32_to_v32f32: Pat<(v32f32 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_v32i32: Pat<(v32i32 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecN_2xf32: Pat<(xb_vecN_2xf32 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf32_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecN_2xf32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecN_2x32Uv_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32i32_to_v64i16: Pat<(v64i16 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_v32i32: Pat<(v32i32 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecN_2x32Uv_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16U_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32i32_to_v128i8: Pat<(v128i8 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_v32i32: Pat<(v32i32 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_v32i32: Pat<(v32i32 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecN_2x32Uv_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v32i32: Pat<(v32i32 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v64i16_to_v128i8: Pat<(v128i8 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_v64i16: Pat<(v64i16 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_v64i16: Pat<(v64i16 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecNx16U_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v64i16: Pat<(v64i16 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v16i64_to_v32i32: Pat<(v32i32 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_v16i64: Pat<(v16i64 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_4x64_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecN_4x64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecN_4x64: Pat<(xb_vecN_4x64 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v16i64_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v16i64_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32Uv_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32i32_to_v64f16: Pat<(v64f16 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_v32i32: Pat<(v32i32 (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2x32v_to_v64f16: Pat<(v64f16 (bitconvert (xb_vecN_2x32v XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vecN_2x32v: Pat<(xb_vecN_2x32v (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32i32_to_xb_vecNxf16: Pat<(xb_vecNxf16 (bitconvert (v32i32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNxf16_to_v32i32: Pat<(v32i32 (bitconvert (xb_vecNxf16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_xb_vecN_2x32Uv_to_v64f16: Pat<(v64f16 (bitconvert (xb_vecN_2x32Uv XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64f16_to_xb_vecN_2x32Uv: Pat<(xb_vecN_2x32Uv (bitconvert (v64f16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32f32_to_v64i16: Pat<(v64i16 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_v32f32: Pat<(v32f32 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf32_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecN_2xf32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecN_2xf32: Pat<(xb_vecN_2xf32 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v32f32_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16U_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v32f32_to_v128i8: Pat<(v128i8 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_v32f32: Pat<(v32f32 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf32_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecN_2xf32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecN_2xf32: Pat<(xb_vecN_2xf32 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_v32f32: Pat<(v32f32 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v32f32_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v32f32: Pat<(v32f32 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

// Bitcast between custom types and llvm vector types of same bitwidth

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v16i64_to_v32f32: Pat<(v32f32 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_v16i64: Pat<(v16i64 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_4x64_to_v32f32: Pat<(v32f32 (bitconvert (xb_vecN_4x64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v32f32_to_xb_vecN_4x64: Pat<(xb_vecN_4x64 (bitconvert (v32f32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v16i64_to_xb_vecN_2xf32: Pat<(xb_vecN_2xf32 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_2xf32_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecN_2xf32 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v16i64_to_v64i16: Pat<(v64i16 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_v16i64: Pat<(v16i64 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_4x64_to_v64i16: Pat<(v64i16 (bitconvert (xb_vecN_4x64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v64i16_to_xb_vecN_4x64: Pat<(xb_vecN_4x64 (bitconvert (v64i16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v16i64_to_xb_vecNx16: Pat<(xb_vecNx16 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecNx16 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v16i64_to_xb_vecNx16U: Pat<(xb_vecNx16U (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecNx16U_to_v16i64: Pat<(v16i64 (bitconvert (xb_vecNx16U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

def bitcast_v16i64_to_v128i8: Pat<(v128i8 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_v16i64: Pat<(v16i64 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vecN_4x64_to_v128i8: Pat<(v128i8 (bitconvert (xb_vecN_4x64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v128i8_to_xb_vecN_4x64: Pat<(xb_vecN_4x64 (bitconvert (v128i8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_v16i64_to_xb_vec2Nx8: Pat<(xb_vec2Nx8 (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8_to_v16i64: Pat<(v16i64 (bitconvert (xb_vec2Nx8 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Patterns for unsigned custom types

def bitcast_v16i64_to_xb_vec2Nx8U: Pat<(xb_vec2Nx8U (bitconvert (v16i64 XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

def bitcast_xb_vec2Nx8U_to_v16i64: Pat<(v16i64 (bitconvert (xb_vec2Nx8U XTRF_VEC:$a))),
    (COPY XTRF_VEC:$a)>;

// Bitcast between custom types and llvm vector types of same bitwidth

// Bitcast between custom types and llvm vector types of same bitwidth

// Bitcast between custom types and llvm vector types of same bitwidth

def : Pat<(XtensaBranchLink texternalsym:$addr), (CALL8 texternalsym:$addr)>,
      Requires<[IsWindowedABI]>;
def : Pat<(XtensaBranchLink tglobaladdr:$a), (CALL8 pcrel_imm:$a)>,
      Requires<[IsWindowedABI]>;
def : Pat<(XtensaBranchLink I32:$a), (CALLX8 I32:$a)>,
      Requires<[IsWindowedABI]>;

def : Pat<(XtensaOvrlOutCall4 texternalsym:$addr), (CALL4 texternalsym:$addr)>,
      Requires<[IsWindowedABI]>;
def : Pat<(XtensaOvrlOutCall4 tglobaladdr:$a), (CALL4 pcrel_imm:$a)>,
      Requires<[IsWindowedABI]>;
def : Pat<(XtensaBranchLink texternalsym:$addr), (CALL0 texternalsym:$addr)>,
      Requires<[IsCall0ABI]>;
def : Pat<(XtensaBranchLink tglobaladdr:$a), (CALL0 pcrel_imm:$a)>,
      Requires<[IsCall0ABI]>;
def : Pat<(XtensaBranchLink I32:$a), (CALLX0 I32:$a)>,
      Requires<[IsCall0ABI]>;

def : Pat<(atomic_fence (timm), (timm)), (MEMW)>;

