/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* DAG Instruction Selector for the Xtensa target                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

// *** NOTE: This file is #included into the middle of the target
// *** instruction selector class.  These functions are really methods.

// If GET_DAGISEL_DECL is #defined with any value, only function
// declarations will be included when this file is included.
// If GET_DAGISEL_BODY is #defined, its value should be the name of
// the instruction selector class. Function bodies will be emitted
// and each function's name will be qualified with the name of the
// class.
//
// When neither of the GET_DAGISEL* macros is defined, the functions
// are emitted inline.

#if defined(GET_DAGISEL_DECL) && defined(GET_DAGISEL_BODY)
#error GET_DAGISEL_DECL and GET_DAGISEL_BODY cannot be both defined, undef both for inline definitions
#endif

#ifdef GET_DAGISEL_BODY
#define LOCAL_DAGISEL_STRINGIZE(X) LOCAL_DAGISEL_STRINGIZE_(X)
#define LOCAL_DAGISEL_STRINGIZE_(X) #X
static_assert(sizeof(LOCAL_DAGISEL_STRINGIZE(GET_DAGISEL_BODY)) > 1,
   "GET_DAGISEL_BODY is empty: it should be defined with the class name");
#undef LOCAL_DAGISEL_STRINGIZE_
#undef LOCAL_DAGISEL_STRINGIZE
#endif

#if !defined(GET_DAGISEL_DECL) && !defined(GET_DAGISEL_BODY)
#define DAGISEL_INLINE 1
#else
#define DAGISEL_INLINE 0
#endif

#if !DAGISEL_INLINE
#define DAGISEL_CLASS_COLONCOLON GET_DAGISEL_BODY ::
#else
#define DAGISEL_CLASS_COLONCOLON
#endif

#ifdef GET_DAGISEL_DECL
void SelectCode(SDNode *N);
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
void DAGISEL_CLASS_COLONCOLON SelectCode(SDNode *N)
{
  // Some target values are emitted as 2 bytes, TARGET_VAL handles
  // this.
  #define TARGET_VAL(X) X & 255, unsigned(X) >> 8
  static const unsigned char MatcherTable[] = {
/*     0*/ OPC_SwitchOpcode /*48 cases */, 125, TARGET_VAL(ISD::SRA),// ->129
/*     4*/  OPC_Scope, 95, /*->101*/ // 2 children in Scope
/*     6*/   OPC_MoveChild0,
/*     7*/   OPC_SwitchOpcode /*2 cases */, 52, TARGET_VAL(ISD::ADD),// ->63
/*    11*/    OPC_MoveChild0,
/*    12*/    OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*    15*/    OPC_RecordChild0, // #0 = $src
/*    16*/    OPC_CheckChild1Integer, 32, 
/*    18*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*    21*/    OPC_MoveParent,
/*    22*/    OPC_CheckChild1Integer, 0|128,0|128,16/*262144*/, 
/*    26*/    OPC_MoveParent,
/*    27*/    OPC_CheckChild1Integer, 32, 
/*    29*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*    32*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*    35*/    OPC_CheckPatternPredicate, 0, // (Subtarget->hasSext())
/*    37*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*    41*/    OPC_EmitNode1, TARGET_VAL(Xtensa::ADDI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #2
/*    50*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 30, 
/*    54*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SEXT), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
              // Src: (sra:{ *:[i32] } (add:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$src, 16:{ *:[i32] }), 131072:{ *:[i32] }), 16:{ *:[i32] }) - Complexity = 24
              // Dst: (SEXT:{ *:[i32] } (ADDI:{ *:[i32] } AR:{ *:[i32] }:$src, 2:{ *:[i32] }), 15:{ *:[i32] })
/*    63*/   /*SwitchOpcode*/ 34, TARGET_VAL(ISD::SHL),// ->100
/*    66*/    OPC_RecordChild0, // #0 = $b
/*    67*/    OPC_RecordChild1, // #1 = $c
/*    68*/    OPC_MoveChild1,
/*    69*/    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*    72*/    OPC_CheckPredicate, 0, // Predicate_immSEXTShift
/*    74*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*    77*/    OPC_MoveParent,
/*    78*/    OPC_MoveParent,
/*    79*/    OPC_CheckChild1Same, 1,
/*    81*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*    84*/    OPC_CheckPatternPredicate, 0, // (Subtarget->hasSext())
/*    86*/    OPC_EmitConvertToTarget, 1,
/*    88*/    OPC_EmitNodeXForm, 0, 2, // sextShift_xform
/*    91*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SEXT), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 3, 
              // Src: (sra:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSEXTShift>>:$c), (imm:{ *:[i32] })<<P:Predicate_immSEXTShift>>:$c) - Complexity = 14
              // Dst: (SEXT:{ *:[i32] } AR:{ *:[i32] }:$b, (sextShift_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immSEXTShift>>:$c))
/*   100*/   0, // EndSwitchOpcode
/*   101*/  /*Scope*/ 26, /*->128*/
/*   102*/   OPC_RecordChild0, // #0 = $b
/*   103*/   OPC_RecordChild1, // #1 = $c
/*   104*/   OPC_MoveChild1,
/*   105*/   OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*   108*/   OPC_CheckPredicate, 1, // Predicate_immSLLI
/*   110*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*   113*/   OPC_MoveParent,
/*   114*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*   117*/   OPC_EmitConvertToTarget, 1,
/*   119*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SRAI), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
             // Src: (sra:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSLLI>>:$c) - Complexity = 7
             // Dst: (SRAI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSLLI>>:$c)
/*   128*/  0, /*End of Scope*/
/*   129*/ /*SwitchOpcode*/ 50|128,8/*1074*/, TARGET_VAL(ISD::BRCOND),// ->1207
/*   133*/  OPC_RecordNode, // #0 = 'brcond' chained node
/*   134*/  OPC_Scope, 26|128,8/*1050*/, /*->1187*/ // 2 children in Scope
/*   137*/   OPC_MoveChild1,
/*   138*/   OPC_SwitchOpcode /*2 cases */, 83|128,7/*979*/, TARGET_VAL(ISD::SETCC),// ->1122
/*   143*/    OPC_Scope, 26|128,3/*410*/, /*->556*/ // 4 children in Scope
/*   146*/     OPC_MoveChild0,
/*   147*/     OPC_CheckOpcode, TARGET_VAL(ISD::AND),
/*   150*/     OPC_Scope, 58, /*->210*/ // 6 children in Scope
/*   152*/      OPC_MoveChild0,
/*   153*/      OPC_CheckOpcode, TARGET_VAL(ISD::XOR),
/*   156*/      OPC_RecordChild0, // #1 = $lhs
/*   157*/      OPC_CheckChild1Integer, 3, 
/*   159*/      OPC_MoveParent,
/*   160*/      OPC_RecordChild1, // #2 = $rhs
/*   161*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   164*/      OPC_MoveParent,
/*   165*/      OPC_CheckChild1Integer, 0, 
/*   167*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   170*/      OPC_Scope, 18, /*->190*/ // 2 children in Scope
/*   172*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   174*/       OPC_MoveParent,
/*   175*/       OPC_RecordChild2, // #3 = $dst
/*   176*/       OPC_MoveChild2,
/*   177*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   180*/       OPC_MoveParent,
/*   181*/       OPC_EmitMergeInputChains1_0,
/*   182*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BALL), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } (xor:{ *:[i32] } AR:{ *:[i32] }:$lhs, -1:{ *:[i32] }), AR:{ *:[i32] }:$rhs), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   190*/      /*Scope*/ 18, /*->209*/
/*   191*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   193*/       OPC_MoveParent,
/*   194*/       OPC_RecordChild2, // #3 = $dst
/*   195*/       OPC_MoveChild2,
/*   196*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   199*/       OPC_MoveParent,
/*   200*/       OPC_EmitMergeInputChains1_0,
/*   201*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNALL), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } (xor:{ *:[i32] } AR:{ *:[i32] }:$lhs, -1:{ *:[i32] }), AR:{ *:[i32] }:$rhs), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BNALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   209*/      0, /*End of Scope*/
/*   210*/     /*Scope*/ 61, /*->272*/
/*   211*/      OPC_RecordChild0, // #1 = $lhs
/*   212*/      OPC_MoveChild1,
/*   213*/      OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*   216*/      OPC_CheckChild0Integer, 2, 
/*   218*/      OPC_RecordChild1, // #2 = $rhs
/*   219*/      OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*   222*/      OPC_MoveParent,
/*   223*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   226*/      OPC_MoveParent,
/*   227*/      OPC_CheckChild1Integer, 0, 
/*   229*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   232*/      OPC_Scope, 18, /*->252*/ // 2 children in Scope
/*   234*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   236*/       OPC_MoveParent,
/*   237*/       OPC_RecordChild2, // #3 = $dst
/*   238*/       OPC_MoveChild2,
/*   239*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   242*/       OPC_MoveParent,
/*   243*/       OPC_EmitMergeInputChains1_0,
/*   244*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBC), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, (shl:{ *:[i32] } 1:{ *:[i32] }, AR:{ *:[i32] }:$rhs)), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BBC AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   252*/      /*Scope*/ 18, /*->271*/
/*   253*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   255*/       OPC_MoveParent,
/*   256*/       OPC_RecordChild2, // #3 = $dst
/*   257*/       OPC_MoveChild2,
/*   258*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   261*/       OPC_MoveParent,
/*   262*/       OPC_EmitMergeInputChains1_0,
/*   263*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBS), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, (shl:{ *:[i32] } 1:{ *:[i32] }, AR:{ *:[i32] }:$rhs)), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BBS AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   271*/      0, /*End of Scope*/
/*   272*/     /*Scope*/ 39, /*->312*/
/*   273*/      OPC_MoveChild0,
/*   274*/      OPC_CheckOpcode, TARGET_VAL(ISD::SRL),
/*   277*/      OPC_RecordChild0, // #1 = $lhs
/*   278*/      OPC_RecordChild1, // #2 = $rhs
/*   279*/      OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*   282*/      OPC_MoveParent,
/*   283*/      OPC_CheckChild1Integer, 2, 
/*   285*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   288*/      OPC_MoveParent,
/*   289*/      OPC_CheckChild1Integer, 0, 
/*   291*/      OPC_CheckChild2CondCode, ISD::SETEQ,
/*   293*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   296*/      OPC_MoveParent,
/*   297*/      OPC_RecordChild2, // #3 = $dst
/*   298*/      OPC_MoveChild2,
/*   299*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   302*/      OPC_MoveParent,
/*   303*/      OPC_EmitMergeInputChains1_0,
/*   304*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBC), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } (srl:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), 1:{ *:[i32] }), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                // Dst: (BBC AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   312*/     /*Scope*/ 58, /*->371*/
/*   313*/      OPC_RecordChild0, // #1 = $rhs
/*   314*/      OPC_MoveChild1,
/*   315*/      OPC_CheckOpcode, TARGET_VAL(ISD::XOR),
/*   318*/      OPC_RecordChild0, // #2 = $lhs
/*   319*/      OPC_CheckChild1Integer, 3, 
/*   321*/      OPC_MoveParent,
/*   322*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   325*/      OPC_MoveParent,
/*   326*/      OPC_CheckChild1Integer, 0, 
/*   328*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   331*/      OPC_Scope, 18, /*->351*/ // 2 children in Scope
/*   333*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   335*/       OPC_MoveParent,
/*   336*/       OPC_RecordChild2, // #3 = $dst
/*   337*/       OPC_MoveChild2,
/*   338*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   341*/       OPC_MoveParent,
/*   342*/       OPC_EmitMergeInputChains1_0,
/*   343*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BALL), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$rhs, (xor:{ *:[i32] } AR:{ *:[i32] }:$lhs, -1:{ *:[i32] })), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   351*/      /*Scope*/ 18, /*->370*/
/*   352*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   354*/       OPC_MoveParent,
/*   355*/       OPC_RecordChild2, // #3 = $dst
/*   356*/       OPC_MoveChild2,
/*   357*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   360*/       OPC_MoveParent,
/*   361*/       OPC_EmitMergeInputChains1_0,
/*   362*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNALL), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$rhs, (xor:{ *:[i32] } AR:{ *:[i32] }:$lhs, -1:{ *:[i32] })), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BNALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   370*/      0, /*End of Scope*/
/*   371*/     /*Scope*/ 61, /*->433*/
/*   372*/      OPC_MoveChild0,
/*   373*/      OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*   376*/      OPC_CheckChild0Integer, 2, 
/*   378*/      OPC_RecordChild1, // #1 = $rhs
/*   379*/      OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*   382*/      OPC_MoveParent,
/*   383*/      OPC_RecordChild1, // #2 = $lhs
/*   384*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   387*/      OPC_MoveParent,
/*   388*/      OPC_CheckChild1Integer, 0, 
/*   390*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   393*/      OPC_Scope, 18, /*->413*/ // 2 children in Scope
/*   395*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   397*/       OPC_MoveParent,
/*   398*/       OPC_RecordChild2, // #3 = $dst
/*   399*/       OPC_MoveChild2,
/*   400*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   403*/       OPC_MoveParent,
/*   404*/       OPC_EmitMergeInputChains1_0,
/*   405*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBC), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } (shl:{ *:[i32] } 1:{ *:[i32] }, AR:{ *:[i32] }:$rhs), AR:{ *:[i32] }:$lhs), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BBC AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   413*/      /*Scope*/ 18, /*->432*/
/*   414*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   416*/       OPC_MoveParent,
/*   417*/       OPC_RecordChild2, // #3 = $dst
/*   418*/       OPC_MoveChild2,
/*   419*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   422*/       OPC_MoveParent,
/*   423*/       OPC_EmitMergeInputChains1_0,
/*   424*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBS), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } (shl:{ *:[i32] } 1:{ *:[i32] }, AR:{ *:[i32] }:$rhs), AR:{ *:[i32] }:$lhs), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 22
                 // Dst: (BBS AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   432*/      0, /*End of Scope*/
/*   433*/     /*Scope*/ 121, /*->555*/
/*   434*/      OPC_RecordChild0, // #1 = $lhs
/*   435*/      OPC_RecordChild1, // #2 = $rhs
/*   436*/      OPC_Scope, 66, /*->504*/ // 2 children in Scope
/*   438*/       OPC_MoveChild1,
/*   439*/       OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*   442*/       OPC_CheckPredicate, 2, // Predicate_immPowerOf2
/*   444*/       OPC_MoveParent,
/*   445*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   448*/       OPC_MoveParent,
/*   449*/       OPC_CheckChild1Integer, 0, 
/*   451*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   454*/       OPC_Scope, 23, /*->479*/ // 2 children in Scope
/*   456*/        OPC_CheckChild2CondCode, ISD::SETEQ,
/*   458*/        OPC_MoveParent,
/*   459*/        OPC_RecordChild2, // #3 = $dst
/*   460*/        OPC_MoveChild2,
/*   461*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   464*/        OPC_MoveParent,
/*   465*/        OPC_EmitMergeInputChains1_0,
/*   466*/        OPC_EmitConvertToTarget, 2,
/*   468*/        OPC_EmitNodeXForm, 1, 4, // immLog2_xform
/*   471*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBCI), 0|OPFL_Chain,
                      3/*#Ops*/, 1, 5, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immPowerOf2>>:$rhs), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 18
                  // Dst: (BBCI AR:{ *:[i32] }:$lhs, (immLog2_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immPowerOf2>>:$rhs), (bb:{ *:[Other] }):$dst)
/*   479*/       /*Scope*/ 23, /*->503*/
/*   480*/        OPC_CheckChild2CondCode, ISD::SETNE,
/*   482*/        OPC_MoveParent,
/*   483*/        OPC_RecordChild2, // #3 = $dst
/*   484*/        OPC_MoveChild2,
/*   485*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   488*/        OPC_MoveParent,
/*   489*/        OPC_EmitMergeInputChains1_0,
/*   490*/        OPC_EmitConvertToTarget, 2,
/*   492*/        OPC_EmitNodeXForm, 1, 4, // immLog2_xform
/*   495*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBSI), 0|OPFL_Chain,
                      3/*#Ops*/, 1, 5, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immPowerOf2>>:$rhs), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 18
                  // Dst: (BBSI AR:{ *:[i32] }:$lhs, (immLog2_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immPowerOf2>>:$rhs), (bb:{ *:[Other] }):$dst)
/*   503*/       0, /*End of Scope*/
/*   504*/      /*Scope*/ 49, /*->554*/
/*   505*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   508*/       OPC_MoveParent,
/*   509*/       OPC_CheckChild1Integer, 0, 
/*   511*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   514*/       OPC_Scope, 18, /*->534*/ // 2 children in Scope
/*   516*/        OPC_CheckChild2CondCode, ISD::SETEQ,
/*   518*/        OPC_MoveParent,
/*   519*/        OPC_RecordChild2, // #3 = $dst
/*   520*/        OPC_MoveChild2,
/*   521*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   524*/        OPC_MoveParent,
/*   525*/        OPC_EmitMergeInputChains1_0,
/*   526*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNONE), 0|OPFL_Chain,
                      3/*#Ops*/, 2, 1, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 14
                  // Dst: (BNONE AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   534*/       /*Scope*/ 18, /*->553*/
/*   535*/        OPC_CheckChild2CondCode, ISD::SETNE,
/*   537*/        OPC_MoveParent,
/*   538*/        OPC_RecordChild2, // #3 = $dst
/*   539*/        OPC_MoveChild2,
/*   540*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   543*/        OPC_MoveParent,
/*   544*/        OPC_EmitMergeInputChains1_0,
/*   545*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BANY), 0|OPFL_Chain,
                      3/*#Ops*/, 2, 1, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 14
                  // Dst: (BANY AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   553*/       0, /*End of Scope*/
/*   554*/      0, /*End of Scope*/
/*   555*/     0, /*End of Scope*/
/*   556*/    /*Scope*/ 3|128,2/*259*/, /*->817*/
/*   558*/     OPC_RecordChild0, // #1 = $lhs
/*   559*/     OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/*   562*/     OPC_Scope, 61, /*->625*/ // 3 children in Scope
/*   564*/      OPC_CheckChild1Integer, 0, 
/*   566*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   569*/      OPC_Scope, 17, /*->588*/ // 3 children in Scope
/*   571*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   573*/       OPC_MoveParent,
/*   574*/       OPC_RecordChild2, // #2 = $dst
/*   575*/       OPC_MoveChild2,
/*   576*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   579*/       OPC_MoveParent,
/*   580*/       OPC_EmitMergeInputChains1_0,
/*   581*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BEQZ), 0|OPFL_Chain,
                     2/*#Ops*/, 1, 2, 
                 // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, 0:{ *:[i32] }, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 11
                 // Dst: (BEQZ AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   588*/      /*Scope*/ 17, /*->606*/
/*   589*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   591*/       OPC_MoveParent,
/*   592*/       OPC_RecordChild2, // #2 = $dst
/*   593*/       OPC_MoveChild2,
/*   594*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   597*/       OPC_MoveParent,
/*   598*/       OPC_EmitMergeInputChains1_0,
/*   599*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNEZ), 0|OPFL_Chain,
                     2/*#Ops*/, 1, 2, 
                 // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, 0:{ *:[i32] }, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 11
                 // Dst: (BNEZ AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   606*/      /*Scope*/ 17, /*->624*/
/*   607*/       OPC_CheckChild2CondCode, ISD::SETLT,
/*   609*/       OPC_MoveParent,
/*   610*/       OPC_RecordChild2, // #2 = $dst
/*   611*/       OPC_MoveChild2,
/*   612*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   615*/       OPC_MoveParent,
/*   616*/       OPC_EmitMergeInputChains1_0,
/*   617*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLTZ), 0|OPFL_Chain,
                     2/*#Ops*/, 1, 2, 
                 // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, 0:{ *:[i32] }, SETLT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 11
                 // Dst: (BLTZ AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   624*/      0, /*End of Scope*/
/*   625*/     /*Scope*/ 22, /*->648*/
/*   626*/      OPC_CheckChild1Integer, 3, 
/*   628*/      OPC_CheckChild2CondCode, ISD::SETGT,
/*   630*/      OPC_CheckType, TARGET_VAL(MVT::i32),
/*   633*/      OPC_MoveParent,
/*   634*/      OPC_RecordChild2, // #2 = $dst
/*   635*/      OPC_MoveChild2,
/*   636*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   639*/      OPC_MoveParent,
/*   640*/      OPC_EmitMergeInputChains1_0,
/*   641*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGEZ), 0|OPFL_Chain,
                    2/*#Ops*/, 1, 2, 
                // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, -1:{ *:[i32] }, SETGT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 11
                // Dst: (BGEZ AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*   648*/     /*Scope*/ 38|128,1/*166*/, /*->816*/
/*   650*/      OPC_RecordChild1, // #2 = $rhs
/*   651*/      OPC_MoveChild1,
/*   652*/      OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*   655*/      OPC_Scope, 71, /*->728*/ // 4 children in Scope
/*   657*/       OPC_CheckPredicate, 3, // Predicate_immB4CONST
/*   659*/       OPC_MoveParent,
/*   660*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   663*/       OPC_Scope, 20, /*->685*/ // 3 children in Scope
/*   665*/        OPC_CheckChild2CondCode, ISD::SETEQ,
/*   667*/        OPC_MoveParent,
/*   668*/        OPC_RecordChild2, // #3 = $dst
/*   669*/        OPC_MoveChild2,
/*   670*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   673*/        OPC_MoveParent,
/*   674*/        OPC_EmitMergeInputChains1_0,
/*   675*/        OPC_EmitConvertToTarget, 2,
/*   677*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BEQI), 0|OPFL_Chain,
                      3/*#Ops*/, 1, 4, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                  // Dst: (BEQI AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, (bb:{ *:[Other] }):$dst)
/*   685*/       /*Scope*/ 20, /*->706*/
/*   686*/        OPC_CheckChild2CondCode, ISD::SETNE,
/*   688*/        OPC_MoveParent,
/*   689*/        OPC_RecordChild2, // #3 = $dst
/*   690*/        OPC_MoveChild2,
/*   691*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   694*/        OPC_MoveParent,
/*   695*/        OPC_EmitMergeInputChains1_0,
/*   696*/        OPC_EmitConvertToTarget, 2,
/*   698*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNEI), 0|OPFL_Chain,
                      3/*#Ops*/, 1, 4, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } i32:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                  // Dst: (BNEI AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, (bb:{ *:[Other] }):$dst)
/*   706*/       /*Scope*/ 20, /*->727*/
/*   707*/        OPC_CheckChild2CondCode, ISD::SETLT,
/*   709*/        OPC_MoveParent,
/*   710*/        OPC_RecordChild2, // #3 = $dst
/*   711*/        OPC_MoveChild2,
/*   712*/        OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   715*/        OPC_MoveParent,
/*   716*/        OPC_EmitMergeInputChains1_0,
/*   717*/        OPC_EmitConvertToTarget, 2,
/*   719*/        OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLTI), 0|OPFL_Chain,
                      3/*#Ops*/, 1, 4, 3, 
                  // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, SETLT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                  // Dst: (BLTI AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONST>>:$rhs, (bb:{ *:[Other] }):$dst)
/*   727*/       0, /*End of Scope*/
/*   728*/      /*Scope*/ 29, /*->758*/
/*   729*/       OPC_CheckPredicate, 4, // Predicate_immB4CONSTMinus1
/*   731*/       OPC_MoveParent,
/*   732*/       OPC_CheckChild2CondCode, ISD::SETGT,
/*   734*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   737*/       OPC_MoveParent,
/*   738*/       OPC_RecordChild2, // #3 = $dst
/*   739*/       OPC_MoveChild2,
/*   740*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   743*/       OPC_MoveParent,
/*   744*/       OPC_EmitMergeInputChains1_0,
/*   745*/       OPC_EmitConvertToTarget, 2,
/*   747*/       OPC_EmitNodeXForm, 2, 4, // immPlus1_xform
/*   750*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGEI), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 5, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONSTMinus1>>:$rhs, SETGT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                 // Dst: (BGEI AR:{ *:[i32] }:$lhs, (immPlus1_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immB4CONSTMinus1>>:$rhs), (bb:{ *:[Other] }):$dst)
/*   758*/      /*Scope*/ 26, /*->785*/
/*   759*/       OPC_CheckPredicate, 5, // Predicate_immB4CONSTU
/*   761*/       OPC_MoveParent,
/*   762*/       OPC_CheckChild2CondCode, ISD::SETULT,
/*   764*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   767*/       OPC_MoveParent,
/*   768*/       OPC_RecordChild2, // #3 = $dst
/*   769*/       OPC_MoveChild2,
/*   770*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   773*/       OPC_MoveParent,
/*   774*/       OPC_EmitMergeInputChains1_0,
/*   775*/       OPC_EmitConvertToTarget, 2,
/*   777*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLTUI), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 4, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONSTU>>:$rhs, SETULT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                 // Dst: (BLTUI AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONSTU>>:$rhs, (bb:{ *:[Other] }):$dst)
/*   785*/      /*Scope*/ 29, /*->815*/
/*   786*/       OPC_CheckPredicate, 6, // Predicate_immB4CONSTUMinus1
/*   788*/       OPC_MoveParent,
/*   789*/       OPC_CheckChild2CondCode, ISD::SETUGT,
/*   791*/       OPC_CheckType, TARGET_VAL(MVT::i32),
/*   794*/       OPC_MoveParent,
/*   795*/       OPC_RecordChild2, // #3 = $dst
/*   796*/       OPC_MoveChild2,
/*   797*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   800*/       OPC_MoveParent,
/*   801*/       OPC_EmitMergeInputChains1_0,
/*   802*/       OPC_EmitConvertToTarget, 2,
/*   804*/       OPC_EmitNodeXForm, 2, 4, // immPlus1_xform
/*   807*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGEUI), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 5, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, (imm:{ *:[i32] })<<P:Predicate_immB4CONSTUMinus1>>:$rhs, SETUGT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 10
                 // Dst: (BGEUI AR:{ *:[i32] }:$lhs, (immPlus1_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immB4CONSTUMinus1>>:$rhs), (bb:{ *:[Other] }):$dst)
/*   815*/      0, /*End of Scope*/
/*   816*/     0, /*End of Scope*/
/*   817*/    /*Scope*/ 101, /*->919*/
/*   818*/     OPC_MoveChild0,
/*   819*/     OPC_CheckOpcode, TARGET_VAL(ISD::AND),
/*   822*/     OPC_RecordChild0, // #1 = $lhs
/*   823*/     OPC_RecordChild1, // #2 = $rhs
/*   824*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*   827*/     OPC_MoveParent,
/*   828*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*   831*/     OPC_Scope, 42, /*->875*/ // 2 children in Scope
/*   833*/      OPC_CheckChild1Same, 2,
/*   835*/      OPC_Scope, 18, /*->855*/ // 2 children in Scope
/*   837*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   839*/       OPC_MoveParent,
/*   840*/       OPC_RecordChild2, // #3 = $dst
/*   841*/       OPC_MoveChild2,
/*   842*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   845*/       OPC_MoveParent,
/*   846*/       OPC_EmitMergeInputChains1_0,
/*   847*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BALL), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), AR:{ *:[i32] }:$rhs, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 9
                 // Dst: (BALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   855*/      /*Scope*/ 18, /*->874*/
/*   856*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   858*/       OPC_MoveParent,
/*   859*/       OPC_RecordChild2, // #3 = $dst
/*   860*/       OPC_MoveChild2,
/*   861*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   864*/       OPC_MoveParent,
/*   865*/       OPC_EmitMergeInputChains1_0,
/*   866*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNALL), 0|OPFL_Chain,
                     3/*#Ops*/, 1, 2, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), AR:{ *:[i32] }:$rhs, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 9
                 // Dst: (BNALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   874*/      0, /*End of Scope*/
/*   875*/     /*Scope*/ 42, /*->918*/
/*   876*/      OPC_CheckChild1Same, 1,
/*   878*/      OPC_Scope, 18, /*->898*/ // 2 children in Scope
/*   880*/       OPC_CheckChild2CondCode, ISD::SETEQ,
/*   882*/       OPC_MoveParent,
/*   883*/       OPC_RecordChild2, // #3 = $dst
/*   884*/       OPC_MoveChild2,
/*   885*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   888*/       OPC_MoveParent,
/*   889*/       OPC_EmitMergeInputChains1_0,
/*   890*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BALL), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs), AR:{ *:[i32] }:$rhs, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 9
                 // Dst: (BALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   898*/      /*Scope*/ 18, /*->917*/
/*   899*/       OPC_CheckChild2CondCode, ISD::SETNE,
/*   901*/       OPC_MoveParent,
/*   902*/       OPC_RecordChild2, // #3 = $dst
/*   903*/       OPC_MoveChild2,
/*   904*/       OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   907*/       OPC_MoveParent,
/*   908*/       OPC_EmitMergeInputChains1_0,
/*   909*/       OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNALL), 0|OPFL_Chain,
                     3/*#Ops*/, 2, 1, 3, 
                 // Src: (brcond (setcc:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs), AR:{ *:[i32] }:$rhs, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 9
                 // Dst: (BNALL AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   917*/      0, /*End of Scope*/
/*   918*/     0, /*End of Scope*/
/*   919*/    /*Scope*/ 72|128,1/*200*/, /*->1121*/
/*   921*/     OPC_RecordChild0, // #1 = $lhs
/*   922*/     OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/*   925*/     OPC_RecordChild1, // #2 = $rhs
/*   926*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*   929*/     OPC_Scope, 18, /*->949*/ // 10 children in Scope
/*   931*/      OPC_CheckChild2CondCode, ISD::SETEQ,
/*   933*/      OPC_MoveParent,
/*   934*/      OPC_RecordChild2, // #3 = $dst
/*   935*/      OPC_MoveChild2,
/*   936*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   939*/      OPC_MoveParent,
/*   940*/      OPC_EmitMergeInputChains1_0,
/*   941*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BEQ), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETEQ:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BEQ AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   949*/     /*Scope*/ 18, /*->968*/
/*   950*/      OPC_CheckChild2CondCode, ISD::SETNE,
/*   952*/      OPC_MoveParent,
/*   953*/      OPC_RecordChild2, // #3 = $dst
/*   954*/      OPC_MoveChild2,
/*   955*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   958*/      OPC_MoveParent,
/*   959*/      OPC_EmitMergeInputChains1_0,
/*   960*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNE), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETNE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BNE AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   968*/     /*Scope*/ 18, /*->987*/
/*   969*/      OPC_CheckChild2CondCode, ISD::SETLT,
/*   971*/      OPC_MoveParent,
/*   972*/      OPC_RecordChild2, // #3 = $dst
/*   973*/      OPC_MoveChild2,
/*   974*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   977*/      OPC_MoveParent,
/*   978*/      OPC_EmitMergeInputChains1_0,
/*   979*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLT), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BLT AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*   987*/     /*Scope*/ 18, /*->1006*/
/*   988*/      OPC_CheckChild2CondCode, ISD::SETGE,
/*   990*/      OPC_MoveParent,
/*   991*/      OPC_RecordChild2, // #3 = $dst
/*   992*/      OPC_MoveChild2,
/*   993*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*   996*/      OPC_MoveParent,
/*   997*/      OPC_EmitMergeInputChains1_0,
/*   998*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGE), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BGE AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*  1006*/     /*Scope*/ 18, /*->1025*/
/*  1007*/      OPC_CheckChild2CondCode, ISD::SETGT,
/*  1009*/      OPC_MoveParent,
/*  1010*/      OPC_RecordChild2, // #3 = $dst
/*  1011*/      OPC_MoveChild2,
/*  1012*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1015*/      OPC_MoveParent,
/*  1016*/      OPC_EmitMergeInputChains1_0,
/*  1017*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLT), 0|OPFL_Chain,
                    3/*#Ops*/, 2, 1, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BLT AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*  1025*/     /*Scope*/ 18, /*->1044*/
/*  1026*/      OPC_CheckChild2CondCode, ISD::SETLE,
/*  1028*/      OPC_MoveParent,
/*  1029*/      OPC_RecordChild2, // #3 = $dst
/*  1030*/      OPC_MoveChild2,
/*  1031*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1034*/      OPC_MoveParent,
/*  1035*/      OPC_EmitMergeInputChains1_0,
/*  1036*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGE), 0|OPFL_Chain,
                    3/*#Ops*/, 2, 1, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BGE AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*  1044*/     /*Scope*/ 18, /*->1063*/
/*  1045*/      OPC_CheckChild2CondCode, ISD::SETULT,
/*  1047*/      OPC_MoveParent,
/*  1048*/      OPC_RecordChild2, // #3 = $dst
/*  1049*/      OPC_MoveChild2,
/*  1050*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1053*/      OPC_MoveParent,
/*  1054*/      OPC_EmitMergeInputChains1_0,
/*  1055*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLTU), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BLTU AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*  1063*/     /*Scope*/ 18, /*->1082*/
/*  1064*/      OPC_CheckChild2CondCode, ISD::SETUGE,
/*  1066*/      OPC_MoveParent,
/*  1067*/      OPC_RecordChild2, // #3 = $dst
/*  1068*/      OPC_MoveChild2,
/*  1069*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1072*/      OPC_MoveParent,
/*  1073*/      OPC_EmitMergeInputChains1_0,
/*  1074*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGEU), 0|OPFL_Chain,
                    3/*#Ops*/, 1, 2, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BGEU AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*  1082*/     /*Scope*/ 18, /*->1101*/
/*  1083*/      OPC_CheckChild2CondCode, ISD::SETUGT,
/*  1085*/      OPC_MoveParent,
/*  1086*/      OPC_RecordChild2, // #3 = $dst
/*  1087*/      OPC_MoveChild2,
/*  1088*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1091*/      OPC_MoveParent,
/*  1092*/      OPC_EmitMergeInputChains1_0,
/*  1093*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BLTU), 0|OPFL_Chain,
                    3/*#Ops*/, 2, 1, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGT:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BLTU AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*  1101*/     /*Scope*/ 18, /*->1120*/
/*  1102*/      OPC_CheckChild2CondCode, ISD::SETULE,
/*  1104*/      OPC_MoveParent,
/*  1105*/      OPC_RecordChild2, // #3 = $dst
/*  1106*/      OPC_MoveChild2,
/*  1107*/      OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1110*/      OPC_MoveParent,
/*  1111*/      OPC_EmitMergeInputChains1_0,
/*  1112*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BGEU), 0|OPFL_Chain,
                    3/*#Ops*/, 2, 1, 3, 
                // Src: (brcond (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULE:{ *:[Other] }), (bb:{ *:[Other] }):$dst) - Complexity = 6
                // Dst: (BGEU AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, (bb:{ *:[Other] }):$dst)
/*  1120*/     0, /*End of Scope*/
/*  1121*/    0, /*End of Scope*/
/*  1122*/   /*SwitchOpcode*/ 61, TARGET_VAL(ISD::AND),// ->1186
/*  1125*/    OPC_Scope, 31, /*->1158*/ // 2 children in Scope
/*  1127*/     OPC_MoveChild0,
/*  1128*/     OPC_CheckOpcode, TARGET_VAL(ISD::SRL),
/*  1131*/     OPC_RecordChild0, // #1 = $lhs
/*  1132*/     OPC_RecordChild1, // #2 = $rhs
/*  1133*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  1136*/     OPC_MoveParent,
/*  1137*/     OPC_CheckChild1Integer, 2, 
/*  1139*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  1142*/     OPC_MoveParent,
/*  1143*/     OPC_RecordChild2, // #3 = $dst
/*  1144*/     OPC_MoveChild2,
/*  1145*/     OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1148*/     OPC_MoveParent,
/*  1149*/     OPC_EmitMergeInputChains1_0,
/*  1150*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBS), 0|OPFL_Chain,
                   3/*#Ops*/, 1, 2, 3, 
               // Src: (brcond (and:{ *:[i32] } (srl:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), 1:{ *:[i32] }), (bb:{ *:[Other] }):$dst) - Complexity = 14
               // Dst: (BBS AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, (bb:{ *:[Other] }):$dst)
/*  1158*/    /*Scope*/ 26, /*->1185*/
/*  1159*/     OPC_RecordChild0, // #1 = $lhs
/*  1160*/     OPC_CheckChild1Integer, 2, 
/*  1162*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  1165*/     OPC_MoveParent,
/*  1166*/     OPC_RecordChild2, // #2 = $dst
/*  1167*/     OPC_MoveChild2,
/*  1168*/     OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1171*/     OPC_MoveParent,
/*  1172*/     OPC_EmitMergeInputChains1_0,
/*  1173*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  1177*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BBSI), 0|OPFL_Chain,
                   3/*#Ops*/, 1, 3, 2, 
               // Src: (brcond (and:{ *:[i32] } AR:{ *:[i32] }:$lhs, 1:{ *:[i32] }), (bb:{ *:[Other] }):$dst) - Complexity = 11
               // Dst: (BBSI AR:{ *:[i32] }:$lhs, 0:{ *:[i32] }, (bb:{ *:[Other] }):$dst)
/*  1185*/    0, /*End of Scope*/
/*  1186*/   0, // EndSwitchOpcode
/*  1187*/  /*Scope*/ 18, /*->1206*/
/*  1188*/   OPC_RecordChild1, // #1 = $cond
/*  1189*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  1192*/   OPC_RecordChild2, // #2 = $addr
/*  1193*/   OPC_MoveChild2,
/*  1194*/   OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  1197*/   OPC_MoveParent,
/*  1198*/   OPC_EmitMergeInputChains1_0,
/*  1199*/   OPC_MorphNodeTo0, TARGET_VAL(Xtensa::BNEZ), 0|OPFL_Chain,
                 2/*#Ops*/, 1, 2, 
             // Src: (brcond AR:{ *:[i32] }:$cond, (bb:{ *:[Other] }):$addr) - Complexity = 3
             // Dst: (BNEZ AR:{ *:[i32] }:$cond, (bb:{ *:[Other] }):$addr)
/*  1206*/  0, /*End of Scope*/
/*  1207*/ /*SwitchOpcode*/ 111|128,21/*2799*/, TARGET_VAL(ISD::STORE),// ->4010
/*  1211*/  OPC_RecordMemRef,
/*  1212*/  OPC_RecordNode, // #0 = 'st' chained node
/*  1213*/  OPC_Scope, 101, /*->1316*/ // 2 children in Scope
/*  1215*/   OPC_MoveChild1,
/*  1216*/   OPC_CheckOpcode, TARGET_VAL(ISD::SRL),
/*  1219*/   OPC_RecordChild0, // #1 = $val
/*  1220*/   OPC_Scope, 44, /*->1266*/ // 2 children in Scope
/*  1222*/    OPC_CheckChild1Integer, 32, 
/*  1224*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  1227*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  1230*/    OPC_MoveParent,
/*  1231*/    OPC_RecordChild2, // #2 = $addr8:base:offset
/*  1232*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1235*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1237*/    OPC_CheckPredicate, 8, // Predicate_truncstore
/*  1239*/    OPC_CheckPredicate, 9, // Predicate_truncstorei16
/*  1241*/    OPC_CheckComplexPat, /*CP*/0, /*#*/2, // SelectAddr8:$ #3 #4
/*  1244*/    OPC_EmitMergeInputChains1_0,
/*  1245*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 32, 
/*  1249*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRAI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 5,  // Results = #6
/*  1258*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S16I), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 6, 3, 4, 
              // Src: (st (srl:{ *:[i32] } AR:{ *:[i32] }:$val, 16:{ *:[i32] }), (addr8:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstorei16>> - Complexity = 21
              // Dst: (S16I (SRAI:{ *:[i32] } AR:{ *:[i32] }:$val, 16:{ *:[i32] }), AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  1266*/   /*Scope*/ 48, /*->1315*/
/*  1267*/    OPC_RecordChild1, // #2 = $imm
/*  1268*/    OPC_MoveChild1,
/*  1269*/    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  1272*/    OPC_CheckPredicate, 10, // Predicate_imm16_24
/*  1274*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  1277*/    OPC_MoveParent,
/*  1278*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  1281*/    OPC_MoveParent,
/*  1282*/    OPC_RecordChild2, // #3 = $addr8:base:offset
/*  1283*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1286*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1288*/    OPC_CheckPredicate, 8, // Predicate_truncstore
/*  1290*/    OPC_CheckPredicate, 11, // Predicate_truncstorei8
/*  1292*/    OPC_CheckComplexPat, /*CP*/0, /*#*/3, // SelectAddr8:$ #4 #5
/*  1295*/    OPC_EmitMergeInputChains1_0,
/*  1296*/    OPC_EmitConvertToTarget, 2,
/*  1298*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRAI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 6,  // Results = #7
/*  1307*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S8I), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 7, 4, 5, 
              // Src: (st (srl:{ *:[i32] } AR:{ *:[i32] }:$val, (imm:{ *:[i32] })<<P:Predicate_imm16_24>>:$imm), (addr8:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstorei8>> - Complexity = 20
              // Dst: (S8I (SRAI:{ *:[i32] } AR:{ *:[i32] }:$val, (imm:{ *:[i32] })<<P:Predicate_imm16_24>>:$imm), AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  1315*/   0, /*End of Scope*/
/*  1316*/  /*Scope*/ 3|128,21/*2691*/, /*->4009*/
/*  1318*/   OPC_RecordChild1, // #1 = $val
/*  1319*/   OPC_Scope, 61, /*->1382*/ // 85 children in Scope
/*  1321*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  1324*/    OPC_RecordChild2, // #2 = $addr8:base:offset
/*  1325*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1328*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1330*/    OPC_Scope, 34, /*->1366*/ // 2 children in Scope
/*  1332*/     OPC_CheckPredicate, 8, // Predicate_truncstore
/*  1334*/     OPC_Scope, 14, /*->1350*/ // 2 children in Scope
/*  1336*/      OPC_CheckPredicate, 11, // Predicate_truncstorei8
/*  1338*/      OPC_CheckComplexPat, /*CP*/0, /*#*/2, // SelectAddr8:$ #3 #4
/*  1341*/      OPC_EmitMergeInputChains1_0,
/*  1342*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S8I), 0|OPFL_Chain|OPFL_MemRefs,
                    3/*#Ops*/, 1, 3, 4, 
                // Src: (st AR:{ *:[i32] }:$val, (addr8:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstorei8>> - Complexity = 13
                // Dst: (S8I AR:{ *:[i32] }:$val, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  1350*/     /*Scope*/ 14, /*->1365*/
/*  1351*/      OPC_CheckPredicate, 9, // Predicate_truncstorei16
/*  1353*/      OPC_CheckComplexPat, /*CP*/1, /*#*/2, // SelectAddr16:$ #3 #4
/*  1356*/      OPC_EmitMergeInputChains1_0,
/*  1357*/      OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S16I), 0|OPFL_Chain|OPFL_MemRefs,
                    3/*#Ops*/, 1, 3, 4, 
                // Src: (st AR:{ *:[i32] }:$val, (addr16:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstorei16>> - Complexity = 13
                // Dst: (S16I AR:{ *:[i32] }:$val, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  1365*/     0, /*End of Scope*/
/*  1366*/    /*Scope*/ 14, /*->1381*/
/*  1367*/     OPC_CheckPredicate, 12, // Predicate_store
/*  1369*/     OPC_CheckComplexPat, /*CP*/2, /*#*/2, // SelectAddr32:$ #3 #4
/*  1372*/     OPC_EmitMergeInputChains1_0,
/*  1373*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S32I), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st AR:{ *:[i32] }:$val, (addr32:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedstore>><<P:Predicate_store>> - Complexity = 13
               // Dst: (S32I AR:{ *:[i32] }:$val, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  1381*/    0, /*End of Scope*/
/*  1382*/   /*Scope*/ 25, /*->1408*/
/*  1383*/    OPC_CheckChild1Type, TARGET_VAL(xtbool),
/*  1386*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  1387*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1390*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1392*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1394*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtbool
/*  1396*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  1399*/    OPC_EmitMergeInputChains1_0,
/*  1400*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTBOOL_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_BR:{ *:[xtbool] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtbool>> - Complexity = 13
              // Dst: (XTBOOL_STOREI XTRF_BR:{ *:[xtbool] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1408*/   /*Scope*/ 25, /*->1434*/
/*  1409*/    OPC_CheckChild1Type, TARGET_VAL(xtbool2),
/*  1412*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  1413*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1416*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1418*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1420*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtbool2
/*  1422*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  1425*/    OPC_EmitMergeInputChains1_0,
/*  1426*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTBOOL2_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_BR2:{ *:[xtbool2] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtbool2>> - Complexity = 13
              // Dst: (XTBOOL2_STOREI XTRF_BR2:{ *:[xtbool2] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1434*/   /*Scope*/ 25, /*->1460*/
/*  1435*/    OPC_CheckChild1Type, TARGET_VAL(xtbool4),
/*  1438*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  1439*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1442*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1444*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1446*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtbool4
/*  1448*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  1451*/    OPC_EmitMergeInputChains1_0,
/*  1452*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTBOOL4_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_BR4:{ *:[xtbool4] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtbool4>> - Complexity = 13
              // Dst: (XTBOOL4_STOREI XTRF_BR4:{ *:[xtbool4] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1460*/   /*Scope*/ 25, /*->1486*/
/*  1461*/    OPC_CheckChild1Type, TARGET_VAL(xtbool8),
/*  1464*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  1465*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1468*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1470*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1472*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtbool8
/*  1474*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  1477*/    OPC_EmitMergeInputChains1_0,
/*  1478*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTBOOL8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_BR8:{ *:[xtbool8] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtbool8>> - Complexity = 13
              // Dst: (XTBOOL8_STOREI XTRF_BR8:{ *:[xtbool8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1486*/   /*Scope*/ 25, /*->1512*/
/*  1487*/    OPC_CheckChild1Type, TARGET_VAL(xtbool16),
/*  1490*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange6_cx_pat:b:c
/*  1491*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1494*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1496*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1498*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtbool16
/*  1500*/    OPC_CheckComplexPat, /*CP*/4, /*#*/2, // SelectAddrImmRange6:$ #3 #4
/*  1503*/    OPC_EmitMergeInputChains1_0,
/*  1504*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTBOOL16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_BR16:{ *:[xtbool16] }:$a, (SelectAddrImmRange6_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtbool16>> - Complexity = 13
              // Dst: (XTBOOL16_STOREI XTRF_BR16:{ *:[xtbool16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1512*/   /*Scope*/ 25, /*->1538*/
/*  1513*/    OPC_CheckChild1Type, TARGET_VAL(XTCT_valign),
/*  1516*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange34_cx_pat:b:c
/*  1517*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1520*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1522*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1524*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_XTCT_valign
/*  1526*/    OPC_CheckComplexPat, /*CP*/5, /*#*/2, // SelectAddrImmRange34:$ #3 #4
/*  1529*/    OPC_EmitMergeInputChains1_0,
/*  1530*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VALIGN_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VALIGN:{ *:[XTCT_valign] }:$a, (SelectAddrImmRange34_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_XTCT_valign>> - Complexity = 13
              // Dst: (VALIGN_STOREI XTRF_VALIGN:{ *:[XTCT_valign] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1538*/   /*Scope*/ 25, /*->1564*/
/*  1539*/    OPC_CheckChild1Type, TARGET_VAL(vboolN),
/*  1542*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange15_cx_pat:b:c
/*  1543*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1546*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1548*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1550*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_vboolN
/*  1552*/    OPC_CheckComplexPat, /*CP*/6, /*#*/2, // SelectAddrImmRange15:$ #3 #4
/*  1555*/    OPC_EmitMergeInputChains1_0,
/*  1556*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[vboolN] }:$a, (SelectAddrImmRange15_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_vboolN>> - Complexity = 13
              // Dst: (VBOOLN_STOREI XTRF_VBOOL:{ *:[vboolN] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1564*/   /*Scope*/ 25, /*->1590*/
/*  1565*/    OPC_CheckChild1Type, TARGET_VAL(vbool2N),
/*  1568*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange17_cx_pat:b:c
/*  1569*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1572*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1574*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1576*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_vbool2N
/*  1578*/    OPC_CheckComplexPat, /*CP*/7, /*#*/2, // SelectAddrImmRange17:$ #3 #4
/*  1581*/    OPC_EmitMergeInputChains1_0,
/*  1582*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOL2N_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[vbool2N] }:$a, (SelectAddrImmRange17_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_vbool2N>> - Complexity = 13
              // Dst: (VBOOL2N_STOREI XTRF_VBOOL:{ *:[vbool2N] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1590*/   /*Scope*/ 25, /*->1616*/
/*  1591*/    OPC_CheckChild1Type, TARGET_VAL(XTCT_circb),
/*  1594*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange19_cx_pat:b:c
/*  1595*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1598*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1600*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1602*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_XTCT_circb
/*  1604*/    OPC_CheckComplexPat, /*CP*/8, /*#*/2, // SelectAddrImmRange19:$ #3 #4
/*  1607*/    OPC_EmitMergeInputChains1_0,
/*  1608*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::CIRCB_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_CIRCB:{ *:[XTCT_circb] }:$a, (SelectAddrImmRange19_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_XTCT_circb>> - Complexity = 13
              // Dst: (CIRCB_STOREI XTRF_CIRCB:{ *:[XTCT_circb] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1616*/   /*Scope*/ 25, /*->1642*/
/*  1617*/    OPC_CheckChild1Type, TARGET_VAL(xb_c32v),
/*  1620*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  1621*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1624*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1626*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1628*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_c32v
/*  1630*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  1633*/    OPC_EmitMergeInputChains1_0,
/*  1634*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_C32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_c32v] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_c32v>> - Complexity = 13
              // Dst: (XB_C32V_STOREI XTRF_VEC:{ *:[xb_c32v] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1642*/   /*Scope*/ 39, /*->1682*/
/*  1643*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_4xc32v),
/*  1646*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  1647*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1650*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1652*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1654*/    OPC_Scope, 14, /*->1670*/ // 2 children in Scope
/*  1656*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_4xc32v
/*  1658*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  1661*/     OPC_EmitMergeInputChains1_0,
/*  1662*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4XC32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4xc32v] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_4xc32v>> - Complexity = 13
               // Dst: (XB_VECN_4XC32V_STOREI XTRF_VEC:{ *:[xb_vecN_4xc32v] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1670*/    /*Scope*/ 10, /*->1681*/
/*  1671*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_4xc32v
/*  1673*/     OPC_EmitMergeInputChains1_0,
/*  1674*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4XC32V_A_RTOM_XB_VECN_4XC32V), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4xc32v] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_4xc32v>> - Complexity = 4
               // Dst: (XB_VECN_4XC32V_A_RTOM_XB_VECN_4XC32V XTRF_VEC:{ *:[xb_vecN_4xc32v] }:$a, AR:{ *:[i32] }:$b)
/*  1681*/    0, /*End of Scope*/
/*  1682*/   /*Scope*/ 39, /*->1722*/
/*  1683*/    OPC_CheckChild1Type, TARGET_VAL(xb_vec2Nx8),
/*  1686*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  1687*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1690*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1692*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1694*/    OPC_Scope, 14, /*->1710*/ // 2 children in Scope
/*  1696*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vec2Nx8
/*  1698*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  1701*/     OPC_EmitMergeInputChains1_0,
/*  1702*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vec2Nx8] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vec2Nx8>> - Complexity = 13
               // Dst: (XB_VEC2NX8_STOREI XTRF_VEC:{ *:[xb_vec2Nx8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1710*/    /*Scope*/ 10, /*->1721*/
/*  1711*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vec2Nx8
/*  1713*/     OPC_EmitMergeInputChains1_0,
/*  1714*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8_A_RTOM_XB_VEC2NX8), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vec2Nx8] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vec2Nx8>> - Complexity = 4
               // Dst: (XB_VEC2NX8_A_RTOM_XB_VEC2NX8 XTRF_VEC:{ *:[xb_vec2Nx8] }:$a, AR:{ *:[i32] }:$b)
/*  1721*/    0, /*End of Scope*/
/*  1722*/   /*Scope*/ 39, /*->1762*/
/*  1723*/    OPC_CheckChild1Type, TARGET_VAL(xb_vec2Nx8U),
/*  1726*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  1727*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1730*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1732*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1734*/    OPC_Scope, 14, /*->1750*/ // 2 children in Scope
/*  1736*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vec2Nx8U
/*  1738*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  1741*/     OPC_EmitMergeInputChains1_0,
/*  1742*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vec2Nx8U>> - Complexity = 13
               // Dst: (XB_VEC2NX8U_STOREI XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1750*/    /*Scope*/ 10, /*->1761*/
/*  1751*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vec2Nx8U
/*  1753*/     OPC_EmitMergeInputChains1_0,
/*  1754*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8U_A_RTOM_XB_VEC2NX8U), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vec2Nx8U>> - Complexity = 4
               // Dst: (XB_VEC2NX8U_A_RTOM_XB_VEC2NX8U XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a, AR:{ *:[i32] }:$b)
/*  1761*/    0, /*End of Scope*/
/*  1762*/   /*Scope*/ 25, /*->1788*/
/*  1763*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x16),
/*  1766*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  1767*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1770*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1772*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1774*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x16
/*  1776*/    OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  1779*/    OPC_EmitMergeInputChains1_0,
/*  1780*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecN_2x16] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x16>> - Complexity = 13
              // Dst: (XB_VECN_2X16_STOREI XTRF_VEC:{ *:[xb_vecN_2x16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1788*/   /*Scope*/ 25, /*->1814*/
/*  1789*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x16U),
/*  1792*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  1793*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1796*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1798*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1800*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x16U
/*  1802*/    OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  1805*/    OPC_EmitMergeInputChains1_0,
/*  1806*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X16U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecN_2x16U] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x16U>> - Complexity = 13
              // Dst: (XB_VECN_2X16U_STOREI XTRF_VEC:{ *:[xb_vecN_2x16U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1814*/   /*Scope*/ 25, /*->1840*/
/*  1815*/    OPC_CheckChild1Type, TARGET_VAL(vboolN_2),
/*  1818*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange20_cx_pat:b:c
/*  1819*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1822*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1824*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1826*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_vboolN_2
/*  1828*/    OPC_CheckComplexPat, /*CP*/12, /*#*/2, // SelectAddrImmRange20:$ #3 #4
/*  1831*/    OPC_EmitMergeInputChains1_0,
/*  1832*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_2_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[vboolN_2] }:$a, (SelectAddrImmRange20_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_vboolN_2>> - Complexity = 13
              // Dst: (VBOOLN_2_STOREI XTRF_VBOOL:{ *:[vboolN_2] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1840*/   /*Scope*/ 39, /*->1880*/
/*  1841*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x64w),
/*  1844*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  1845*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1848*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1850*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1852*/    OPC_Scope, 14, /*->1868*/ // 2 children in Scope
/*  1854*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x64w
/*  1856*/     OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  1859*/     OPC_EmitMergeInputChains1_0,
/*  1860*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X64W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x64w>> - Complexity = 13
               // Dst: (XB_VECN_2X64W_STOREI XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1868*/    /*Scope*/ 10, /*->1879*/
/*  1869*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2x64w
/*  1871*/     OPC_EmitMergeInputChains1_0,
/*  1872*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2x64w>> - Complexity = 4
               // Dst: (XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a, AR:{ *:[i32] }:$b)
/*  1879*/    0, /*End of Scope*/
/*  1880*/   /*Scope*/ 25, /*->1906*/
/*  1881*/    OPC_CheckChild1Type, TARGET_VAL(xb_int16),
/*  1884*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange29_cx_pat:b:c
/*  1885*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1888*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1890*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1892*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int16
/*  1894*/    OPC_CheckComplexPat, /*CP*/14, /*#*/2, // SelectAddrImmRange29:$ #3 #4
/*  1897*/    OPC_EmitMergeInputChains1_0,
/*  1898*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int16] }:$a, (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int16>> - Complexity = 13
              // Dst: (XB_INT16_STOREI XTRF_VEC:{ *:[xb_int16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1906*/   /*Scope*/ 25, /*->1932*/
/*  1907*/    OPC_CheckChild1Type, TARGET_VAL(xb_int16U),
/*  1910*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange29_cx_pat:b:c
/*  1911*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1914*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1916*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1918*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int16U
/*  1920*/    OPC_CheckComplexPat, /*CP*/14, /*#*/2, // SelectAddrImmRange29:$ #3 #4
/*  1923*/    OPC_EmitMergeInputChains1_0,
/*  1924*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT16U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int16U] }:$a, (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int16U>> - Complexity = 13
              // Dst: (XB_INT16U_STOREI XTRF_VEC:{ *:[xb_int16U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1932*/   /*Scope*/ 39, /*->1972*/
/*  1933*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx16),
/*  1936*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  1937*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1940*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1942*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1944*/    OPC_Scope, 14, /*->1960*/ // 2 children in Scope
/*  1946*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx16
/*  1948*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  1951*/     OPC_EmitMergeInputChains1_0,
/*  1952*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNx16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx16>> - Complexity = 13
               // Dst: (XB_VECNX16_STOREI XTRF_VEC:{ *:[xb_vecNx16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  1960*/    /*Scope*/ 10, /*->1971*/
/*  1961*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNx16
/*  1963*/     OPC_EmitMergeInputChains1_0,
/*  1964*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16_A_RTOM_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNx16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNx16>> - Complexity = 4
               // Dst: (XB_VECNX16_A_RTOM_XB_VECNX16 XTRF_VEC:{ *:[xb_vecNx16] }:$a, AR:{ *:[i32] }:$b)
/*  1971*/    0, /*End of Scope*/
/*  1972*/   /*Scope*/ 39, /*->2012*/
/*  1973*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx16U),
/*  1976*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  1977*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  1980*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  1982*/    OPC_CheckPredicate, 12, // Predicate_store
/*  1984*/    OPC_Scope, 14, /*->2000*/ // 2 children in Scope
/*  1986*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx16U
/*  1988*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  1991*/     OPC_EmitMergeInputChains1_0,
/*  1992*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNx16U] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx16U>> - Complexity = 13
               // Dst: (XB_VECNX16U_STOREI XTRF_VEC:{ *:[xb_vecNx16U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2000*/    /*Scope*/ 10, /*->2011*/
/*  2001*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNx16U
/*  2003*/     OPC_EmitMergeInputChains1_0,
/*  2004*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16U_A_RTOM_XB_VECNX16U), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNx16U] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNx16U>> - Complexity = 4
               // Dst: (XB_VECNX16U_A_RTOM_XB_VECNX16U XTRF_VEC:{ *:[xb_vecNx16U] }:$a, AR:{ *:[i32] }:$b)
/*  2011*/    0, /*End of Scope*/
/*  2012*/   /*Scope*/ 25, /*->2038*/
/*  2013*/    OPC_CheckChild1Type, TARGET_VAL(xb_int32w),
/*  2016*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  2017*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2020*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2022*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2024*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int32w
/*  2026*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  2029*/    OPC_EmitMergeInputChains1_0,
/*  2030*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT32W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_int32w] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int32w>> - Complexity = 13
              // Dst: (XB_INT32W_STOREI XTRF_WVEC:{ *:[xb_int32w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2038*/   /*Scope*/ 25, /*->2064*/
/*  2039*/    OPC_CheckChild1Type, TARGET_VAL(xb_vec2Nx16w),
/*  2042*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2043*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2046*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2048*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2050*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vec2Nx16w
/*  2052*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2055*/    OPC_EmitMergeInputChains1_0,
/*  2056*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX16W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vec2Nx16w] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vec2Nx16w>> - Complexity = 13
              // Dst: (XB_VEC2NX16W_STOREI XTRF_WVEC:{ *:[xb_vec2Nx16w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2064*/   /*Scope*/ 25, /*->2090*/
/*  2065*/    OPC_CheckChild1Type, TARGET_VAL(xb_vec2Nx16Uw),
/*  2068*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2069*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2072*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2074*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2076*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vec2Nx16Uw
/*  2078*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2081*/    OPC_EmitMergeInputChains1_0,
/*  2082*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX16UW_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vec2Nx16Uw] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vec2Nx16Uw>> - Complexity = 13
              // Dst: (XB_VEC2NX16UW_STOREI XTRF_WVEC:{ *:[xb_vec2Nx16Uw] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2090*/   /*Scope*/ 39, /*->2130*/
/*  2091*/    OPC_CheckChild1Type, TARGET_VAL(xb_vec2Nx32w),
/*  2094*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange61_cx_pat:b:c
/*  2095*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2098*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2100*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2102*/    OPC_Scope, 14, /*->2118*/ // 2 children in Scope
/*  2104*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vec2Nx32w
/*  2106*/     OPC_CheckComplexPat, /*CP*/16, /*#*/2, // SelectAddrImmRange61:$ #3 #4
/*  2109*/     OPC_EmitMergeInputChains1_0,
/*  2110*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX32W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[xb_vec2Nx32w] }:$a, (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vec2Nx32w>> - Complexity = 13
               // Dst: (XB_VEC2NX32W_STOREI XTRF_WVEC:{ *:[xb_vec2Nx32w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2118*/    /*Scope*/ 10, /*->2129*/
/*  2119*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vec2Nx32w
/*  2121*/     OPC_EmitMergeInputChains1_0,
/*  2122*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX32W_A_RTOM_XB_VEC2NX32W), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[xb_vec2Nx32w] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vec2Nx32w>> - Complexity = 4
               // Dst: (XB_VEC2NX32W_A_RTOM_XB_VEC2NX32W XTRF_WVEC:{ *:[xb_vec2Nx32w] }:$a, AR:{ *:[i32] }:$b)
/*  2129*/    0, /*End of Scope*/
/*  2130*/   /*Scope*/ 25, /*->2156*/
/*  2131*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x64Uw),
/*  2134*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2135*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2138*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2140*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2142*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x64Uw
/*  2144*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2147*/    OPC_EmitMergeInputChains1_0,
/*  2148*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X64UW_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vecN_2x64Uw] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x64Uw>> - Complexity = 13
              // Dst: (XB_VECN_2X64UW_STOREI XTRF_WVEC:{ *:[xb_vecN_2x64Uw] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2156*/   /*Scope*/ 39, /*->2196*/
/*  2157*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x128w),
/*  2160*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange61_cx_pat:b:c
/*  2161*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2164*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2166*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2168*/    OPC_Scope, 14, /*->2184*/ // 2 children in Scope
/*  2170*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x128w
/*  2172*/     OPC_CheckComplexPat, /*CP*/16, /*#*/2, // SelectAddrImmRange61:$ #3 #4
/*  2175*/     OPC_EmitMergeInputChains1_0,
/*  2176*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X128W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecN_2x128w] }:$a, (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x128w>> - Complexity = 13
               // Dst: (XB_VECN_2X128W_STOREI XTRF_WVEC:{ *:[xb_vecN_2x128w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2184*/    /*Scope*/ 10, /*->2195*/
/*  2185*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2x128w
/*  2187*/     OPC_EmitMergeInputChains1_0,
/*  2188*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X128W_A_RTOM_XB_VECN_2X128W), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecN_2x128w] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2x128w>> - Complexity = 4
               // Dst: (XB_VECN_2X128W_A_RTOM_XB_VECN_2X128W XTRF_WVEC:{ *:[xb_vecN_2x128w] }:$a, AR:{ *:[i32] }:$b)
/*  2195*/    0, /*End of Scope*/
/*  2196*/   /*Scope*/ 25, /*->2222*/
/*  2197*/    OPC_CheckChild1Type, TARGET_VAL(xb_int128w),
/*  2200*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange45_cx_pat:b:c
/*  2201*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2204*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2206*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2208*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int128w
/*  2210*/    OPC_CheckComplexPat, /*CP*/17, /*#*/2, // SelectAddrImmRange45:$ #3 #4
/*  2213*/    OPC_EmitMergeInputChains1_0,
/*  2214*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT128W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_int128w] }:$a, (SelectAddrImmRange45_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int128w>> - Complexity = 13
              // Dst: (XB_INT128W_STOREI XTRF_WVEC:{ *:[xb_int128w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2222*/   /*Scope*/ 25, /*->2248*/
/*  2223*/    OPC_CheckChild1Type, TARGET_VAL(xb_int256),
/*  2226*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange58_cx_pat:b:c
/*  2227*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2230*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2232*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2234*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int256
/*  2236*/    OPC_CheckComplexPat, /*CP*/18, /*#*/2, // SelectAddrImmRange58:$ #3 #4
/*  2239*/    OPC_EmitMergeInputChains1_0,
/*  2240*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT256_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int256] }:$a, (SelectAddrImmRange58_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int256>> - Complexity = 13
              // Dst: (XB_INT256_STOREI XTRF_VEC:{ *:[xb_int256] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2248*/   /*Scope*/ 25, /*->2274*/
/*  2249*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_16x256),
/*  2252*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2253*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2256*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2258*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2260*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_16x256
/*  2262*/    OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2265*/    OPC_EmitMergeInputChains1_0,
/*  2266*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_16X256_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecN_16x256] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_16x256>> - Complexity = 13
              // Dst: (XB_VECN_16X256_STOREI XTRF_VEC:{ *:[xb_vecN_16x256] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2274*/   /*Scope*/ 25, /*->2300*/
/*  2275*/    OPC_CheckChild1Type, TARGET_VAL(xb_int512),
/*  2278*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  2279*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2282*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2284*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2286*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int512
/*  2288*/    OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  2291*/    OPC_EmitMergeInputChains1_0,
/*  2292*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT512_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int512] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int512>> - Complexity = 13
              // Dst: (XB_INT512_STOREI XTRF_VEC:{ *:[xb_int512] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2300*/   /*Scope*/ 25, /*->2326*/
/*  2301*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_32x512),
/*  2304*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2305*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2308*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2310*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2312*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_32x512
/*  2314*/    OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2317*/    OPC_EmitMergeInputChains1_0,
/*  2318*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_32X512_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecN_32x512] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_32x512>> - Complexity = 13
              // Dst: (XB_VECN_32X512_STOREI XTRF_VEC:{ *:[xb_vecN_32x512] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2326*/   /*Scope*/ 25, /*->2352*/
/*  2327*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNxq1_30),
/*  2330*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2331*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2334*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2336*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2338*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNxq1_30
/*  2340*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2343*/    OPC_EmitMergeInputChains1_0,
/*  2344*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXQ1_30_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vecNxq1_30] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNxq1_30>> - Complexity = 13
              // Dst: (XB_VECNXQ1_30_STOREI XTRF_WVEC:{ *:[xb_vecNxq1_30] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2352*/   /*Scope*/ 39, /*->2392*/
/*  2353*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNxq9_30),
/*  2356*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange61_cx_pat:b:c
/*  2357*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2360*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2362*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2364*/    OPC_Scope, 14, /*->2380*/ // 2 children in Scope
/*  2366*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNxq9_30
/*  2368*/     OPC_CheckComplexPat, /*CP*/16, /*#*/2, // SelectAddrImmRange61:$ #3 #4
/*  2371*/     OPC_EmitMergeInputChains1_0,
/*  2372*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXQ9_30_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecNxq9_30] }:$a, (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNxq9_30>> - Complexity = 13
               // Dst: (XB_VECNXQ9_30_STOREI XTRF_WVEC:{ *:[xb_vecNxq9_30] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2380*/    /*Scope*/ 10, /*->2391*/
/*  2381*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNxq9_30
/*  2383*/     OPC_EmitMergeInputChains1_0,
/*  2384*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXQ9_30_A_RTOM_XB_VECNXQ9_30), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecNxq9_30] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNxq9_30>> - Complexity = 4
               // Dst: (XB_VECNXQ9_30_A_RTOM_XB_VECNXQ9_30 XTRF_WVEC:{ *:[xb_vecNxq9_30] }:$a, AR:{ *:[i32] }:$b)
/*  2391*/    0, /*End of Scope*/
/*  2392*/   /*Scope*/ 25, /*->2418*/
/*  2393*/    OPC_CheckChild1Type, TARGET_VAL(xb_q1_30),
/*  2396*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  2397*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2400*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2402*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2404*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_q1_30
/*  2406*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  2409*/    OPC_EmitMergeInputChains1_0,
/*  2410*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_Q1_30_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_q1_30] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_q1_30>> - Complexity = 13
              // Dst: (XB_Q1_30_STOREI XTRF_WVEC:{ *:[xb_q1_30] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2418*/   /*Scope*/ 25, /*->2444*/
/*  2419*/    OPC_CheckChild1Type, TARGET_VAL(xb_q9_30),
/*  2422*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  2423*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2426*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2428*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2430*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_q9_30
/*  2432*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  2435*/    OPC_EmitMergeInputChains1_0,
/*  2436*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_Q9_30_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_q9_30] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_q9_30>> - Complexity = 13
              // Dst: (XB_Q9_30_STOREI XTRF_WVEC:{ *:[xb_q9_30] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2444*/   /*Scope*/ 25, /*->2470*/
/*  2445*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx32),
/*  2448*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2449*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2452*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2454*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2456*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx32
/*  2458*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2461*/    OPC_EmitMergeInputChains1_0,
/*  2462*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX32_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vecNx32] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx32>> - Complexity = 13
              // Dst: (XB_VECNX32_STOREI XTRF_WVEC:{ *:[xb_vecNx32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2470*/   /*Scope*/ 25, /*->2496*/
/*  2471*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx32U),
/*  2474*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  2475*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2478*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2480*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2482*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx32U
/*  2484*/    OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  2487*/    OPC_EmitMergeInputChains1_0,
/*  2488*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX32U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_vecNx32U] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx32U>> - Complexity = 13
              // Dst: (XB_VECNX32U_STOREI XTRF_WVEC:{ *:[xb_vecNx32U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2496*/   /*Scope*/ 39, /*->2536*/
/*  2497*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx64w),
/*  2500*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange61_cx_pat:b:c
/*  2501*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2504*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2506*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2508*/    OPC_Scope, 14, /*->2524*/ // 2 children in Scope
/*  2510*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx64w
/*  2512*/     OPC_CheckComplexPat, /*CP*/16, /*#*/2, // SelectAddrImmRange61:$ #3 #4
/*  2515*/     OPC_EmitMergeInputChains1_0,
/*  2516*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX64W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecNx64w] }:$a, (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx64w>> - Complexity = 13
               // Dst: (XB_VECNX64W_STOREI XTRF_WVEC:{ *:[xb_vecNx64w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2524*/    /*Scope*/ 10, /*->2535*/
/*  2525*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNx64w
/*  2527*/     OPC_EmitMergeInputChains1_0,
/*  2528*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX64W_A_RTOM_XB_VECNX64W), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[xb_vecNx64w] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNx64w>> - Complexity = 4
               // Dst: (XB_VECNX64W_A_RTOM_XB_VECNX64W XTRF_WVEC:{ *:[xb_vecNx64w] }:$a, AR:{ *:[i32] }:$b)
/*  2535*/    0, /*End of Scope*/
/*  2536*/   /*Scope*/ 25, /*->2562*/
/*  2537*/    OPC_CheckChild1Type, TARGET_VAL(xb_int64w),
/*  2540*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  2541*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2544*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2546*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2548*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int64w
/*  2550*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  2553*/    OPC_EmitMergeInputChains1_0,
/*  2554*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT64W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_WVEC:{ *:[xb_int64w] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int64w>> - Complexity = 13
              // Dst: (XB_INT64W_STOREI XTRF_WVEC:{ *:[xb_int64w] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2562*/   /*Scope*/ 25, /*->2588*/
/*  2563*/    OPC_CheckChild1Type, TARGET_VAL(xb_int128),
/*  2566*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange45_cx_pat:b:c
/*  2567*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2570*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2572*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2574*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int128
/*  2576*/    OPC_CheckComplexPat, /*CP*/17, /*#*/2, // SelectAddrImmRange45:$ #3 #4
/*  2579*/    OPC_EmitMergeInputChains1_0,
/*  2580*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT128_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int128] }:$a, (SelectAddrImmRange45_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int128>> - Complexity = 13
              // Dst: (XB_INT128_STOREI XTRF_VEC:{ *:[xb_int128] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2588*/   /*Scope*/ 25, /*->2614*/
/*  2589*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_8x128),
/*  2592*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2593*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2596*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2598*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2600*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_8x128
/*  2602*/    OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2605*/    OPC_EmitMergeInputChains1_0,
/*  2606*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_8X128_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecN_8x128] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_8x128>> - Complexity = 13
              // Dst: (XB_VECN_8X128_STOREI XTRF_VEC:{ *:[xb_vecN_8x128] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2614*/   /*Scope*/ 25, /*->2640*/
/*  2615*/    OPC_CheckChild1Type, TARGET_VAL(MVT::f32),
/*  2618*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  2619*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2622*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2624*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2626*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_f32
/*  2628*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  2631*/    OPC_EmitMergeInputChains1_0,
/*  2632*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTFLOAT_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC32:{ *:[f32] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_f32>> - Complexity = 13
              // Dst: (XTFLOAT_STOREI XTRF_VEC32:{ *:[f32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2640*/   /*Scope*/ 39, /*->2680*/
/*  2641*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2xf32),
/*  2644*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2645*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2648*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2650*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2652*/    OPC_Scope, 14, /*->2668*/ // 2 children in Scope
/*  2654*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2xf32
/*  2656*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2659*/     OPC_EmitMergeInputChains1_0,
/*  2660*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF32_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2xf32>> - Complexity = 13
               // Dst: (XB_VECN_2XF32_STOREI XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2668*/    /*Scope*/ 10, /*->2679*/
/*  2669*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2xf32
/*  2671*/     OPC_EmitMergeInputChains1_0,
/*  2672*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2xf32>> - Complexity = 4
               // Dst: (XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32 XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a, AR:{ *:[i32] }:$b)
/*  2679*/    0, /*End of Scope*/
/*  2680*/   /*Scope*/ 39, /*->2720*/
/*  2681*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2xf16),
/*  2684*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  2685*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2688*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2690*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2692*/    OPC_Scope, 14, /*->2708*/ // 2 children in Scope
/*  2694*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2xf16
/*  2696*/     OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  2699*/     OPC_EmitMergeInputChains1_0,
/*  2700*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2xf16>> - Complexity = 13
               // Dst: (XB_VECN_2XF16_STOREI XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2708*/    /*Scope*/ 10, /*->2719*/
/*  2709*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2xf16
/*  2711*/     OPC_EmitMergeInputChains1_0,
/*  2712*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2xf16>> - Complexity = 4
               // Dst: (XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16 XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a, AR:{ *:[i32] }:$b)
/*  2719*/    0, /*End of Scope*/
/*  2720*/   /*Scope*/ 25, /*->2746*/
/*  2721*/    OPC_CheckChild1Type, TARGET_VAL(MVT::f16),
/*  2724*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange29_cx_pat:b:c
/*  2725*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2728*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2730*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2732*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_f16
/*  2734*/    OPC_CheckComplexPat, /*CP*/14, /*#*/2, // SelectAddrImmRange29:$ #3 #4
/*  2737*/    OPC_EmitMergeInputChains1_0,
/*  2738*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_F16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC16:{ *:[f16] }:$a, (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_f16>> - Complexity = 13
              // Dst: (XB_F16_STOREI XTRF_VEC16:{ *:[f16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2746*/   /*Scope*/ 39, /*->2786*/
/*  2747*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNxf16),
/*  2750*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2751*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2754*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2756*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2758*/    OPC_Scope, 14, /*->2774*/ // 2 children in Scope
/*  2760*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNxf16
/*  2762*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2765*/     OPC_EmitMergeInputChains1_0,
/*  2766*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNxf16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNxf16>> - Complexity = 13
               // Dst: (XB_VECNXF16_STOREI XTRF_VEC:{ *:[xb_vecNxf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2774*/    /*Scope*/ 10, /*->2785*/
/*  2775*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNxf16
/*  2777*/     OPC_EmitMergeInputChains1_0,
/*  2778*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXF16_A_RTOM_XB_VECNXF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNxf16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNxf16>> - Complexity = 4
               // Dst: (XB_VECNXF16_A_RTOM_XB_VECNXF16 XTRF_VEC:{ *:[xb_vecNxf16] }:$a, AR:{ *:[i32] }:$b)
/*  2785*/    0, /*End of Scope*/
/*  2786*/   /*Scope*/ 25, /*->2812*/
/*  2787*/    OPC_CheckChild1Type, TARGET_VAL(xtcomplexfloat),
/*  2790*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  2791*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2794*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2796*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2798*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xtcomplexfloat
/*  2800*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  2803*/    OPC_EmitMergeInputChains1_0,
/*  2804*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XTCOMPLEXFLOAT_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xtcomplexfloat] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xtcomplexfloat>> - Complexity = 13
              // Dst: (XTCOMPLEXFLOAT_STOREI XTRF_VEC:{ *:[xtcomplexfloat] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2812*/   /*Scope*/ 39, /*->2852*/
/*  2813*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_4xcf32),
/*  2816*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2817*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2820*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2822*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2824*/    OPC_Scope, 14, /*->2840*/ // 2 children in Scope
/*  2826*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_4xcf32
/*  2828*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2831*/     OPC_EmitMergeInputChains1_0,
/*  2832*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4XCF32_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4xcf32] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_4xcf32>> - Complexity = 13
               // Dst: (XB_VECN_4XCF32_STOREI XTRF_VEC:{ *:[xb_vecN_4xcf32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2840*/    /*Scope*/ 10, /*->2851*/
/*  2841*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_4xcf32
/*  2843*/     OPC_EmitMergeInputChains1_0,
/*  2844*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4XCF32_A_RTOM_XB_VECN_4XCF32), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4xcf32] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_4xcf32>> - Complexity = 4
               // Dst: (XB_VECN_4XCF32_A_RTOM_XB_VECN_4XCF32 XTRF_VEC:{ *:[xb_vecN_4xcf32] }:$a, AR:{ *:[i32] }:$b)
/*  2851*/    0, /*End of Scope*/
/*  2852*/   /*Scope*/ 25, /*->2878*/
/*  2853*/    OPC_CheckChild1Type, TARGET_VAL(xb_cf16),
/*  2856*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  2857*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2860*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2862*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2864*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_cf16
/*  2866*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  2869*/    OPC_EmitMergeInputChains1_0,
/*  2870*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_CF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_cf16] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_cf16>> - Complexity = 13
              // Dst: (XB_CF16_STOREI XTRF_VEC:{ *:[xb_cf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2878*/   /*Scope*/ 39, /*->2918*/
/*  2879*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2xcf16),
/*  2882*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  2883*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2886*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2888*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2890*/    OPC_Scope, 14, /*->2906*/ // 2 children in Scope
/*  2892*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2xcf16
/*  2894*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  2897*/     OPC_EmitMergeInputChains1_0,
/*  2898*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XCF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xcf16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2xcf16>> - Complexity = 13
               // Dst: (XB_VECN_2XCF16_STOREI XTRF_VEC:{ *:[xb_vecN_2xcf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2906*/    /*Scope*/ 10, /*->2917*/
/*  2907*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2xcf16
/*  2909*/     OPC_EmitMergeInputChains1_0,
/*  2910*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XCF16_A_RTOM_XB_VECN_2XCF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2xcf16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2xcf16>> - Complexity = 4
               // Dst: (XB_VECN_2XCF16_A_RTOM_XB_VECN_2XCF16 XTRF_VEC:{ *:[xb_vecN_2xcf16] }:$a, AR:{ *:[i32] }:$b)
/*  2917*/    0, /*End of Scope*/
/*  2918*/   /*Scope*/ 25, /*->2944*/
/*  2919*/    OPC_CheckChild1Type, TARGET_VAL(vbool1),
/*  2922*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  2923*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2926*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2928*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2930*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_vbool1
/*  2932*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  2935*/    OPC_EmitMergeInputChains1_0,
/*  2936*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOL1_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[vbool1] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_vbool1>> - Complexity = 13
              // Dst: (VBOOL1_STOREI XTRF_VBOOL:{ *:[vbool1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2944*/   /*Scope*/ 25, /*->2970*/
/*  2945*/    OPC_CheckChild1Type, TARGET_VAL(xb_int8),
/*  2948*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange43_cx_pat:b:c
/*  2949*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2952*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2954*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2956*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int8
/*  2958*/    OPC_CheckComplexPat, /*CP*/19, /*#*/2, // SelectAddrImmRange43:$ #3 #4
/*  2961*/    OPC_EmitMergeInputChains1_0,
/*  2962*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int8] }:$a, (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int8>> - Complexity = 13
              // Dst: (XB_INT8_STOREI XTRF_VEC:{ *:[xb_int8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2970*/   /*Scope*/ 25, /*->2996*/
/*  2971*/    OPC_CheckChild1Type, TARGET_VAL(xb_int8U),
/*  2974*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange43_cx_pat:b:c
/*  2975*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  2978*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  2980*/    OPC_CheckPredicate, 12, // Predicate_store
/*  2982*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int8U
/*  2984*/    OPC_CheckComplexPat, /*CP*/19, /*#*/2, // SelectAddrImmRange43:$ #3 #4
/*  2987*/    OPC_EmitMergeInputChains1_0,
/*  2988*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT8U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int8U] }:$a, (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int8U>> - Complexity = 13
              // Dst: (XB_INT8U_STOREI XTRF_VEC:{ *:[xb_int8U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  2996*/   /*Scope*/ 25, /*->3022*/
/*  2997*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx8),
/*  3000*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  3001*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3004*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3006*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3008*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx8
/*  3010*/    OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  3013*/    OPC_EmitMergeInputChains1_0,
/*  3014*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecNx8] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx8>> - Complexity = 13
              // Dst: (XB_VECNX8_STOREI XTRF_VEC:{ *:[xb_vecNx8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3022*/   /*Scope*/ 25, /*->3048*/
/*  3023*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNx8U),
/*  3026*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  3027*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3030*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3032*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3034*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNx8U
/*  3036*/    OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  3039*/    OPC_EmitMergeInputChains1_0,
/*  3040*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX8U_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_vecNx8U] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNx8U>> - Complexity = 13
              // Dst: (XB_VECNX8U_STOREI XTRF_VEC:{ *:[xb_vecNx8U] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3048*/   /*Scope*/ 25, /*->3074*/
/*  3049*/    OPC_CheckChild1Type, TARGET_VAL(xb_int32v),
/*  3052*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  3053*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3056*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3058*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3060*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int32v
/*  3062*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  3065*/    OPC_EmitMergeInputChains1_0,
/*  3066*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int32v] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int32v>> - Complexity = 13
              // Dst: (XB_INT32V_STOREI XTRF_VEC:{ *:[xb_int32v] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3074*/   /*Scope*/ 25, /*->3100*/
/*  3075*/    OPC_CheckChild1Type, TARGET_VAL(xb_int32Uv),
/*  3078*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  3079*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3082*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3084*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3086*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int32Uv
/*  3088*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  3091*/    OPC_EmitMergeInputChains1_0,
/*  3092*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT32UV_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int32Uv] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int32Uv>> - Complexity = 13
              // Dst: (XB_INT32UV_STOREI XTRF_VEC:{ *:[xb_int32Uv] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3100*/   /*Scope*/ 39, /*->3140*/
/*  3101*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x32v),
/*  3104*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3105*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3108*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3110*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3112*/    OPC_Scope, 14, /*->3128*/ // 2 children in Scope
/*  3114*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x32v
/*  3116*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3119*/     OPC_EmitMergeInputChains1_0,
/*  3120*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x32v>> - Complexity = 13
               // Dst: (XB_VECN_2X32V_STOREI XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3128*/    /*Scope*/ 10, /*->3139*/
/*  3129*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2x32v
/*  3131*/     OPC_EmitMergeInputChains1_0,
/*  3132*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2x32v>> - Complexity = 4
               // Dst: (XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a, AR:{ *:[i32] }:$b)
/*  3139*/    0, /*End of Scope*/
/*  3140*/   /*Scope*/ 39, /*->3180*/
/*  3141*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_2x32Uv),
/*  3144*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3145*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3148*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3150*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3152*/    OPC_Scope, 14, /*->3168*/ // 2 children in Scope
/*  3154*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_2x32Uv
/*  3156*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3159*/     OPC_EmitMergeInputChains1_0,
/*  3160*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32UV_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_2x32Uv>> - Complexity = 13
               // Dst: (XB_VECN_2X32UV_STOREI XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3168*/    /*Scope*/ 10, /*->3179*/
/*  3169*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_2x32Uv
/*  3171*/     OPC_EmitMergeInputChains1_0,
/*  3172*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32UV_A_RTOM_XB_VECN_2X32UV), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_2x32Uv>> - Complexity = 4
               // Dst: (XB_VECN_2X32UV_A_RTOM_XB_VECN_2X32UV XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a, AR:{ *:[i32] }:$b)
/*  3179*/    0, /*End of Scope*/
/*  3180*/   /*Scope*/ 25, /*->3206*/
/*  3181*/    OPC_CheckChild1Type, TARGET_VAL(vboolN_4),
/*  3184*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange22_cx_pat:b:c
/*  3185*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3188*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3190*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3192*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_vboolN_4
/*  3194*/    OPC_CheckComplexPat, /*CP*/20, /*#*/2, // SelectAddrImmRange22:$ #3 #4
/*  3197*/    OPC_EmitMergeInputChains1_0,
/*  3198*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_4_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[vboolN_4] }:$a, (SelectAddrImmRange22_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_vboolN_4>> - Complexity = 13
              // Dst: (VBOOLN_4_STOREI XTRF_VBOOL:{ *:[vboolN_4] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3206*/   /*Scope*/ 25, /*->3232*/
/*  3207*/    OPC_CheckChild1Type, TARGET_VAL(xb_int64),
/*  3210*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  3211*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3214*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3216*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3218*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int64
/*  3220*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  3223*/    OPC_EmitMergeInputChains1_0,
/*  3224*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT64_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_int64] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int64>> - Complexity = 13
              // Dst: (XB_INT64_STOREI XTRF_VEC:{ *:[xb_int64] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3232*/   /*Scope*/ 39, /*->3272*/
/*  3233*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecN_4x64),
/*  3236*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3237*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3240*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3242*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3244*/    OPC_Scope, 14, /*->3260*/ // 2 children in Scope
/*  3246*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecN_4x64
/*  3248*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3251*/     OPC_EmitMergeInputChains1_0,
/*  3252*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4X64_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4x64] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecN_4x64>> - Complexity = 13
               // Dst: (XB_VECN_4X64_STOREI XTRF_VEC:{ *:[xb_vecN_4x64] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3260*/    /*Scope*/ 10, /*->3271*/
/*  3261*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecN_4x64
/*  3263*/     OPC_EmitMergeInputChains1_0,
/*  3264*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4X64_A_RTOM_XB_VECN_4X64), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecN_4x64] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecN_4x64>> - Complexity = 4
               // Dst: (XB_VECN_4X64_A_RTOM_XB_VECN_4X64 XTRF_VEC:{ *:[xb_vecN_4x64] }:$a, AR:{ *:[i32] }:$b)
/*  3271*/    0, /*End of Scope*/
/*  3272*/   /*Scope*/ 25, /*->3298*/
/*  3273*/    OPC_CheckChild1Type, TARGET_VAL(xb_bf16),
/*  3276*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange29_cx_pat:b:c
/*  3277*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3280*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3282*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3284*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_bf16
/*  3286*/    OPC_CheckComplexPat, /*CP*/14, /*#*/2, // SelectAddrImmRange29:$ #3 #4
/*  3289*/    OPC_EmitMergeInputChains1_0,
/*  3290*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_BF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[xb_bf16] }:$a, (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_bf16>> - Complexity = 13
              // Dst: (XB_BF16_STOREI XTRF_VEC:{ *:[xb_bf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3298*/   /*Scope*/ 39, /*->3338*/
/*  3299*/    OPC_CheckChild1Type, TARGET_VAL(xb_vecNxbf16),
/*  3302*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3303*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3306*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3308*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3310*/    OPC_Scope, 14, /*->3326*/ // 2 children in Scope
/*  3312*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_vecNxbf16
/*  3314*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3317*/     OPC_EmitMergeInputChains1_0,
/*  3318*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXBF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNxbf16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_vecNxbf16>> - Complexity = 13
               // Dst: (XB_VECNXBF16_STOREI XTRF_VEC:{ *:[xb_vecNxbf16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3326*/    /*Scope*/ 10, /*->3337*/
/*  3327*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_xb_vecNxbf16
/*  3329*/     OPC_EmitMergeInputChains1_0,
/*  3330*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXBF16_A_RTOM_XB_VECNXBF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[xb_vecNxbf16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_xb_vecNxbf16>> - Complexity = 4
               // Dst: (XB_VECNXBF16_A_RTOM_XB_VECNXBF16 XTRF_VEC:{ *:[xb_vecNxbf16] }:$a, AR:{ *:[i32] }:$b)
/*  3337*/    0, /*End of Scope*/
/*  3338*/   /*Scope*/ 25, /*->3364*/
/*  3339*/    OPC_CheckChild1Type, TARGET_VAL(xb_int32pr),
/*  3342*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  3343*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3346*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3348*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3350*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int32pr
/*  3352*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  3355*/    OPC_EmitMergeInputChains1_0,
/*  3356*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT32PR_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_B32_PR:{ *:[xb_int32pr] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int32pr>> - Complexity = 13
              // Dst: (XB_INT32PR_STOREI XTRF_B32_PR:{ *:[xb_int32pr] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3364*/   /*Scope*/ 25, /*->3390*/
/*  3365*/    OPC_CheckChild1Type, TARGET_VAL(xb_int64pr),
/*  3368*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange56_cx_pat:b:c
/*  3369*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3372*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3374*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3376*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_int64pr
/*  3378*/    OPC_CheckComplexPat, /*CP*/9, /*#*/2, // SelectAddrImmRange56:$ #3 #4
/*  3381*/    OPC_EmitMergeInputChains1_0,
/*  3382*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT64PR_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_B32_PR:{ *:[xb_int64pr] }:$a, (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_int64pr>> - Complexity = 13
              // Dst: (XB_INT64PR_STOREI XTRF_B32_PR:{ *:[xb_int64pr] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3390*/   /*Scope*/ 25, /*->3416*/
/*  3391*/    OPC_CheckChild1Type, TARGET_VAL(xb_gsr),
/*  3394*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3395*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3398*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3400*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3402*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_xb_gsr
/*  3404*/    OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3407*/    OPC_EmitMergeInputChains1_0,
/*  3408*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_GSR_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_GVR:{ *:[xb_gsr] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_xb_gsr>> - Complexity = 13
              // Dst: (XB_GSR_STOREI XTRF_GVR:{ *:[xb_gsr] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3416*/   /*Scope*/ 25, /*->3442*/
/*  3417*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v64i1),
/*  3420*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange15_cx_pat:b:c
/*  3421*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3424*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3426*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3428*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v64i1
/*  3430*/    OPC_CheckComplexPat, /*CP*/6, /*#*/2, // SelectAddrImmRange15:$ #3 #4
/*  3433*/    OPC_EmitMergeInputChains1_0,
/*  3434*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[v64i1] }:$a, (SelectAddrImmRange15_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v64i1>> - Complexity = 13
              // Dst: (VBOOLN_STOREI XTRF_VBOOL:{ *:[v64i1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3442*/   /*Scope*/ 25, /*->3468*/
/*  3443*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v128i1),
/*  3446*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange17_cx_pat:b:c
/*  3447*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3450*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3452*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3454*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v128i1
/*  3456*/    OPC_CheckComplexPat, /*CP*/7, /*#*/2, // SelectAddrImmRange17:$ #3 #4
/*  3459*/    OPC_EmitMergeInputChains1_0,
/*  3460*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOL2N_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[v128i1] }:$a, (SelectAddrImmRange17_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v128i1>> - Complexity = 13
              // Dst: (VBOOL2N_STOREI XTRF_VBOOL:{ *:[v128i1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3468*/   /*Scope*/ 39, /*->3508*/
/*  3469*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v128i8),
/*  3472*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3473*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3476*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3478*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3480*/    OPC_Scope, 14, /*->3496*/ // 2 children in Scope
/*  3482*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v128i8
/*  3484*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3487*/     OPC_EmitMergeInputChains1_0,
/*  3488*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v128i8] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v128i8>> - Complexity = 13
               // Dst: (XB_VEC2NX8_STOREI XTRF_VEC:{ *:[v128i8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3496*/    /*Scope*/ 10, /*->3507*/
/*  3497*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v128i8
/*  3499*/     OPC_EmitMergeInputChains1_0,
/*  3500*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VEC2NX8_A_RTOM_XB_VEC2NX8), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v128i8] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v128i8>> - Complexity = 4
               // Dst: (XB_VEC2NX8_A_RTOM_XB_VEC2NX8 XTRF_VEC:{ *:[v128i8] }:$a, AR:{ *:[i32] }:$b)
/*  3507*/    0, /*End of Scope*/
/*  3508*/   /*Scope*/ 25, /*->3534*/
/*  3509*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v32i1),
/*  3512*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange20_cx_pat:b:c
/*  3513*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3516*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3518*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3520*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v32i1
/*  3522*/    OPC_CheckComplexPat, /*CP*/12, /*#*/2, // SelectAddrImmRange20:$ #3 #4
/*  3525*/    OPC_EmitMergeInputChains1_0,
/*  3526*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_2_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[v32i1] }:$a, (SelectAddrImmRange20_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v32i1>> - Complexity = 13
              // Dst: (VBOOLN_2_STOREI XTRF_VBOOL:{ *:[v32i1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3534*/   /*Scope*/ 39, /*->3574*/
/*  3535*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v32i64),
/*  3538*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange32_cx_pat:b:c
/*  3539*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3542*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3544*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3546*/    OPC_Scope, 14, /*->3562*/ // 2 children in Scope
/*  3548*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v32i64
/*  3550*/     OPC_CheckComplexPat, /*CP*/13, /*#*/2, // SelectAddrImmRange32:$ #3 #4
/*  3553*/     OPC_EmitMergeInputChains1_0,
/*  3554*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X64W_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_WVEC:{ *:[v32i64] }:$a, (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v32i64>> - Complexity = 13
               // Dst: (XB_VECN_2X64W_STOREI XTRF_WVEC:{ *:[v32i64] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3562*/    /*Scope*/ 10, /*->3573*/
/*  3563*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v32i64
/*  3565*/     OPC_EmitMergeInputChains1_0,
/*  3566*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_WVEC:{ *:[v32i64] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v32i64>> - Complexity = 4
               // Dst: (XB_VECN_2X64W_A_RTOM_XB_VECN_2X64W XTRF_WVEC:{ *:[v32i64] }:$a, AR:{ *:[i32] }:$b)
/*  3573*/    0, /*End of Scope*/
/*  3574*/   /*Scope*/ 25, /*->3600*/
/*  3575*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v1i16),
/*  3578*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange29_cx_pat:b:c
/*  3579*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3582*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3584*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3586*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v1i16
/*  3588*/    OPC_CheckComplexPat, /*CP*/14, /*#*/2, // SelectAddrImmRange29:$ #3 #4
/*  3591*/    OPC_EmitMergeInputChains1_0,
/*  3592*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[v1i16] }:$a, (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v1i16>> - Complexity = 13
              // Dst: (XB_INT16_STOREI XTRF_VEC:{ *:[v1i16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3600*/   /*Scope*/ 71, /*->3672*/
/*  3601*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v64i16),
/*  3604*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3605*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3608*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3610*/    OPC_Scope, 16, /*->3628*/ // 4 children in Scope
/*  3612*/     OPC_CheckPredicate, 12, // Predicate_store
/*  3614*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v64i16
/*  3616*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3619*/     OPC_EmitMergeInputChains1_0,
/*  3620*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v64i16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v64i16>> - Complexity = 13
               // Dst: (XB_VECNX16_STOREI XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3628*/    /*Scope*/ 16, /*->3645*/
/*  3629*/     OPC_CheckPredicate, 8, // Predicate_truncstore
/*  3631*/     OPC_CheckPredicate, 15, // Predicate_truncstore_v64i8
/*  3633*/     OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  3636*/     OPC_EmitMergeInputChains1_0,
/*  3637*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16_RTOM_XB_VECNX8U), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v64i16] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstore_v64i8>> - Complexity = 13
               // Dst: (XB_VECNX16_RTOM_XB_VECNX8U XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3645*/    /*Scope*/ 12, /*->3658*/
/*  3646*/     OPC_CheckPredicate, 12, // Predicate_store
/*  3648*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v64i16
/*  3650*/     OPC_EmitMergeInputChains1_0,
/*  3651*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16_A_RTOM_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v64i16>> - Complexity = 4
               // Dst: (XB_VECNX16_A_RTOM_XB_VECNX16 XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b)
/*  3658*/    /*Scope*/ 12, /*->3671*/
/*  3659*/     OPC_CheckPredicate, 8, // Predicate_truncstore
/*  3661*/     OPC_CheckPredicate, 16, // Predicate_unaligned_truncstore_v64i8
/*  3663*/     OPC_EmitMergeInputChains1_0,
/*  3664*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNX16U_A_RTOM_XB_VECNX8U), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_unaligned_truncstore_v64i8>> - Complexity = 4
               // Dst: (XB_VECNX16U_A_RTOM_XB_VECNX8U XTRF_VEC:{ *:[v64i16] }:$a, AR:{ *:[i32] }:$b)
/*  3671*/    0, /*End of Scope*/
/*  3672*/   /*Scope*/ 39, /*->3712*/
/*  3673*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v32f32),
/*  3676*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3677*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3680*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3682*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3684*/    OPC_Scope, 14, /*->3700*/ // 2 children in Scope
/*  3686*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v32f32
/*  3688*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3691*/     OPC_EmitMergeInputChains1_0,
/*  3692*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF32_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v32f32] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v32f32>> - Complexity = 13
               // Dst: (XB_VECN_2XF32_STOREI XTRF_VEC:{ *:[v32f32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3700*/    /*Scope*/ 10, /*->3711*/
/*  3701*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v32f32
/*  3703*/     OPC_EmitMergeInputChains1_0,
/*  3704*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v32f32] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v32f32>> - Complexity = 4
               // Dst: (XB_VECN_2XF32_A_RTOM_XB_VECN_2XF32 XTRF_VEC:{ *:[v32f32] }:$a, AR:{ *:[i32] }:$b)
/*  3711*/    0, /*End of Scope*/
/*  3712*/   /*Scope*/ 39, /*->3752*/
/*  3713*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v32f16),
/*  3716*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange39_cx_pat:b:c
/*  3717*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3720*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3722*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3724*/    OPC_Scope, 14, /*->3740*/ // 2 children in Scope
/*  3726*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v32f16
/*  3728*/     OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  3731*/     OPC_EmitMergeInputChains1_0,
/*  3732*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v32f16] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v32f16>> - Complexity = 13
               // Dst: (XB_VECN_2XF16_STOREI XTRF_VEC:{ *:[v32f16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3740*/    /*Scope*/ 10, /*->3751*/
/*  3741*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v32f16
/*  3743*/     OPC_EmitMergeInputChains1_0,
/*  3744*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v32f16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v32f16>> - Complexity = 4
               // Dst: (XB_VECN_2XF16_A_RTOM_XB_VECN_2XF16 XTRF_VEC:{ *:[v32f16] }:$a, AR:{ *:[i32] }:$b)
/*  3751*/    0, /*End of Scope*/
/*  3752*/   /*Scope*/ 39, /*->3792*/
/*  3753*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v64f16),
/*  3756*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3757*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3760*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3762*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3764*/    OPC_Scope, 14, /*->3780*/ // 2 children in Scope
/*  3766*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v64f16
/*  3768*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3771*/     OPC_EmitMergeInputChains1_0,
/*  3772*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXF16_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v64f16] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v64f16>> - Complexity = 13
               // Dst: (XB_VECNXF16_STOREI XTRF_VEC:{ *:[v64f16] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3780*/    /*Scope*/ 10, /*->3791*/
/*  3781*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v64f16
/*  3783*/     OPC_EmitMergeInputChains1_0,
/*  3784*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECNXF16_A_RTOM_XB_VECNXF16), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v64f16] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v64f16>> - Complexity = 4
               // Dst: (XB_VECNXF16_A_RTOM_XB_VECNXF16 XTRF_VEC:{ *:[v64f16] }:$a, AR:{ *:[i32] }:$b)
/*  3791*/    0, /*End of Scope*/
/*  3792*/   /*Scope*/ 25, /*->3818*/
/*  3793*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v1i1),
/*  3796*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange5_cx_pat:b:c
/*  3797*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3800*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3802*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3804*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v1i1
/*  3806*/    OPC_CheckComplexPat, /*CP*/3, /*#*/2, // SelectAddrImmRange5:$ #3 #4
/*  3809*/    OPC_EmitMergeInputChains1_0,
/*  3810*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOL1_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[v1i1] }:$a, (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v1i1>> - Complexity = 13
              // Dst: (VBOOL1_STOREI XTRF_VBOOL:{ *:[v1i1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3818*/   /*Scope*/ 25, /*->3844*/
/*  3819*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v1i8),
/*  3822*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange43_cx_pat:b:c
/*  3823*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3826*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3828*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3830*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v1i8
/*  3832*/    OPC_CheckComplexPat, /*CP*/19, /*#*/2, // SelectAddrImmRange43:$ #3 #4
/*  3835*/    OPC_EmitMergeInputChains1_0,
/*  3836*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT8_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[v1i8] }:$a, (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v1i8>> - Complexity = 13
              // Dst: (XB_INT8_STOREI XTRF_VEC:{ *:[v1i8] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3844*/   /*Scope*/ 25, /*->3870*/
/*  3845*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v1i32),
/*  3848*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange47_cx_pat:b:c
/*  3849*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3852*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3854*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3856*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v1i32
/*  3858*/    OPC_CheckComplexPat, /*CP*/15, /*#*/2, // SelectAddrImmRange47:$ #3 #4
/*  3861*/    OPC_EmitMergeInputChains1_0,
/*  3862*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_INT32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VEC:{ *:[v1i32] }:$a, (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v1i32>> - Complexity = 13
              // Dst: (XB_INT32V_STOREI XTRF_VEC:{ *:[v1i32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3870*/   /*Scope*/ 71, /*->3942*/
/*  3871*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v32i32),
/*  3874*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3875*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3878*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3880*/    OPC_Scope, 16, /*->3898*/ // 4 children in Scope
/*  3882*/     OPC_CheckPredicate, 12, // Predicate_store
/*  3884*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v32i32
/*  3886*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3889*/     OPC_EmitMergeInputChains1_0,
/*  3890*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32V_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v32i32] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v32i32>> - Complexity = 13
               // Dst: (XB_VECN_2X32V_STOREI XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3898*/    /*Scope*/ 16, /*->3915*/
/*  3899*/     OPC_CheckPredicate, 8, // Predicate_truncstore
/*  3901*/     OPC_CheckPredicate, 17, // Predicate_truncstore_v32i16
/*  3903*/     OPC_CheckComplexPat, /*CP*/11, /*#*/2, // SelectAddrImmRange39:$ #3 #4
/*  3906*/     OPC_EmitMergeInputChains1_0,
/*  3907*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32V_RTOM_XB_VECN_2X16U), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v32i32] }:$a, (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_truncstore_v32i16>> - Complexity = 13
               // Dst: (XB_VECN_2X32V_RTOM_XB_VECN_2X16U XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3915*/    /*Scope*/ 12, /*->3928*/
/*  3916*/     OPC_CheckPredicate, 12, // Predicate_store
/*  3918*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v32i32
/*  3920*/     OPC_EmitMergeInputChains1_0,
/*  3921*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v32i32>> - Complexity = 4
               // Dst: (XB_VECN_2X32V_A_RTOM_XB_VECN_2X32V XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b)
/*  3928*/    /*Scope*/ 12, /*->3941*/
/*  3929*/     OPC_CheckPredicate, 8, // Predicate_truncstore
/*  3931*/     OPC_CheckPredicate, 18, // Predicate_unaligned_truncstore_v32i16
/*  3933*/     OPC_EmitMergeInputChains1_0,
/*  3934*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_2X32UV_A_RTOM_XB_VECN_2X16U), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_truncstore>><<P:Predicate_unaligned_truncstore_v32i16>> - Complexity = 4
               // Dst: (XB_VECN_2X32UV_A_RTOM_XB_VECN_2X16U XTRF_VEC:{ *:[v32i32] }:$a, AR:{ *:[i32] }:$b)
/*  3941*/    0, /*End of Scope*/
/*  3942*/   /*Scope*/ 25, /*->3968*/
/*  3943*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v16i1),
/*  3946*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange22_cx_pat:b:c
/*  3947*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3950*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3952*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3954*/    OPC_CheckPredicate, 13, // Predicate_aligned_store_v16i1
/*  3956*/    OPC_CheckComplexPat, /*CP*/20, /*#*/2, // SelectAddrImmRange22:$ #3 #4
/*  3959*/    OPC_EmitMergeInputChains1_0,
/*  3960*/    OPC_MorphNodeTo0, TARGET_VAL(Xtensa::VBOOLN_4_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                  3/*#Ops*/, 1, 3, 4, 
              // Src: (st XTRF_VBOOL:{ *:[v16i1] }:$a, (SelectAddrImmRange22_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v16i1>> - Complexity = 13
              // Dst: (VBOOLN_4_STOREI XTRF_VBOOL:{ *:[v16i1] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3968*/   /*Scope*/ 39, /*->4008*/
/*  3969*/    OPC_CheckChild1Type, TARGET_VAL(MVT::v16i64),
/*  3972*/    OPC_RecordChild2, // #2 = $SelectAddrImmRange31_cx_pat:b:c
/*  3973*/    OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  3976*/    OPC_CheckPredicate, 7, // Predicate_unindexedstore
/*  3978*/    OPC_CheckPredicate, 12, // Predicate_store
/*  3980*/    OPC_Scope, 14, /*->3996*/ // 2 children in Scope
/*  3982*/     OPC_CheckPredicate, 13, // Predicate_aligned_store_v16i64
/*  3984*/     OPC_CheckComplexPat, /*CP*/10, /*#*/2, // SelectAddrImmRange31:$ #3 #4
/*  3987*/     OPC_EmitMergeInputChains1_0,
/*  3988*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4X64_STOREI), 0|OPFL_Chain|OPFL_MemRefs,
                   3/*#Ops*/, 1, 3, 4, 
               // Src: (st XTRF_VEC:{ *:[v16i64] }:$a, (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_aligned_store_v16i64>> - Complexity = 13
               // Dst: (XB_VECN_4X64_STOREI XTRF_VEC:{ *:[v16i64] }:$a, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  3996*/    /*Scope*/ 10, /*->4007*/
/*  3997*/     OPC_CheckPredicate, 14, // Predicate_unaligned_store_v16i64
/*  3999*/     OPC_EmitMergeInputChains1_0,
/*  4000*/     OPC_MorphNodeTo0, TARGET_VAL(Xtensa::XB_VECN_4X64_A_RTOM_XB_VECN_4X64), 0|OPFL_Chain|OPFL_MemRefs,
                   2/*#Ops*/, 1, 2, 
               // Src: (st XTRF_VEC:{ *:[v16i64] }:$a, AR:{ *:[i32] }:$b)<<P:Predicate_unindexedstore>><<P:Predicate_store>><<P:Predicate_unaligned_store_v16i64>> - Complexity = 4
               // Dst: (XB_VECN_4X64_A_RTOM_XB_VECN_4X64 XTRF_VEC:{ *:[v16i64] }:$a, AR:{ *:[i32] }:$b)
/*  4007*/    0, /*End of Scope*/
/*  4008*/   0, /*End of Scope*/
/*  4009*/  0, /*End of Scope*/
/*  4010*/ /*SwitchOpcode*/ 50|128,18/*2354*/, TARGET_VAL(ISD::LOAD),// ->6368
/*  4014*/  OPC_RecordMemRef,
/*  4015*/  OPC_RecordNode, // #0 = 'ld' chained node
/*  4016*/  OPC_Scope, 64|128,10/*1344*/, /*->5363*/ // 3 children in Scope
/*  4019*/   OPC_RecordChild1, // #1 = $addr32fia:osp:b:c
/*  4020*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  4023*/   OPC_CheckPredicate, 19, // Predicate_unindexedload
/*  4025*/   OPC_Scope, 19, /*->4046*/ // 7 children in Scope
/*  4027*/    OPC_CheckPredicate, 20, // Predicate_load
/*  4029*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4032*/    OPC_CheckComplexPat, /*CP*/21, /*#*/1, // SelectAddrFIA:$ #2 #3 #4
/*  4035*/    OPC_EmitMergeInputChains1_0,
/*  4036*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32I_FIA), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 3/*#Ops*/, 2, 3, 4, 
              // Src: (ld:{ *:[i32] } (addr32fia:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>> - Complexity = 16
              // Dst: (L32I_FIA:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4046*/   /*Scope*/ 20, /*->4067*/
/*  4047*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  4049*/    OPC_CheckPredicate, 22, // Predicate_zextloadi8
/*  4051*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4054*/    OPC_CheckComplexPat, /*CP*/0, /*#*/1, // SelectAddr8:$ #2 #3
/*  4057*/    OPC_EmitMergeInputChains1_0,
/*  4058*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L8UI), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[i32] } (addr8:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_zextloadi8>> - Complexity = 13
              // Dst: (L8UI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4067*/   /*Scope*/ 20, /*->4088*/
/*  4068*/    OPC_CheckPredicate, 23, // Predicate_sextload
/*  4070*/    OPC_CheckPredicate, 24, // Predicate_sextloadi16
/*  4072*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4075*/    OPC_CheckComplexPat, /*CP*/1, /*#*/1, // SelectAddr16:$ #2 #3
/*  4078*/    OPC_EmitMergeInputChains1_0,
/*  4079*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L16SI), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[i32] } (addr16:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_sextload>><<P:Predicate_sextloadi16>> - Complexity = 13
              // Dst: (L16SI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4088*/   /*Scope*/ 20, /*->4109*/
/*  4089*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  4091*/    OPC_CheckPredicate, 24, // Predicate_zextloadi16
/*  4093*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4096*/    OPC_CheckComplexPat, /*CP*/1, /*#*/1, // SelectAddr16:$ #2 #3
/*  4099*/    OPC_EmitMergeInputChains1_0,
/*  4100*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L16UI), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[i32] } (addr16:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_zextloadi16>> - Complexity = 13
              // Dst: (L16UI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4109*/   /*Scope*/ 18, /*->4128*/
/*  4110*/    OPC_CheckPredicate, 20, // Predicate_load
/*  4112*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4115*/    OPC_CheckComplexPat, /*CP*/2, /*#*/1, // SelectAddr32:$ #2 #3
/*  4118*/    OPC_EmitMergeInputChains1_0,
/*  4119*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32I), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[i32] } (addr32:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_load>> - Complexity = 13
              // Dst: (L32I:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4128*/   /*Scope*/ 39, /*->4168*/
/*  4129*/    OPC_CheckPredicate, 25, // Predicate_extload
/*  4131*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  4134*/    OPC_Scope, 15, /*->4151*/ // 2 children in Scope
/*  4136*/     OPC_CheckPredicate, 22, // Predicate_extloadi8
/*  4138*/     OPC_CheckComplexPat, /*CP*/0, /*#*/1, // SelectAddr8:$ #2 #3
/*  4141*/     OPC_EmitMergeInputChains1_0,
/*  4142*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L8UI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[i32] } (addr8:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_extloadi8>> - Complexity = 13
               // Dst: (L8UI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4151*/    /*Scope*/ 15, /*->4167*/
/*  4152*/     OPC_CheckPredicate, 24, // Predicate_extloadi16
/*  4154*/     OPC_CheckComplexPat, /*CP*/1, /*#*/1, // SelectAddr16:$ #2 #3
/*  4157*/     OPC_EmitMergeInputChains1_0,
/*  4158*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L16SI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[i32] } (addr16:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_extloadi16>> - Complexity = 13
               // Dst: (L16SI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  4167*/    0, /*End of Scope*/
/*  4168*/   /*Scope*/ 40|128,9/*1192*/, /*->5362*/
/*  4170*/    OPC_CheckPredicate, 20, // Predicate_load
/*  4172*/    OPC_SwitchType /*66 cases */, 15, TARGET_VAL(xtbool),// ->4191
/*  4176*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtbool
/*  4178*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  4181*/     OPC_EmitMergeInputChains1_0,
/*  4182*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTBOOL_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtbool), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtbool] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtbool>> - Complexity = 13
               // Dst: (XTBOOL_LOADI:{ *:[xtbool] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4191*/    /*SwitchType*/ 15, TARGET_VAL(xtbool2),// ->4209
/*  4194*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtbool2
/*  4196*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  4199*/     OPC_EmitMergeInputChains1_0,
/*  4200*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTBOOL2_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtbool2), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtbool2] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtbool2>> - Complexity = 13
               // Dst: (XTBOOL2_LOADI:{ *:[xtbool2] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4209*/    /*SwitchType*/ 15, TARGET_VAL(xtbool4),// ->4227
/*  4212*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtbool4
/*  4214*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  4217*/     OPC_EmitMergeInputChains1_0,
/*  4218*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTBOOL4_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtbool4), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtbool4] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtbool4>> - Complexity = 13
               // Dst: (XTBOOL4_LOADI:{ *:[xtbool4] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4227*/    /*SwitchType*/ 15, TARGET_VAL(xtbool8),// ->4245
/*  4230*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtbool8
/*  4232*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  4235*/     OPC_EmitMergeInputChains1_0,
/*  4236*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTBOOL8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtbool8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtbool8] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtbool8>> - Complexity = 13
               // Dst: (XTBOOL8_LOADI:{ *:[xtbool8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4245*/    /*SwitchType*/ 15, TARGET_VAL(xtbool16),// ->4263
/*  4248*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtbool16
/*  4250*/     OPC_CheckComplexPat, /*CP*/4, /*#*/1, // SelectAddrImmRange6:$ #2 #3
/*  4253*/     OPC_EmitMergeInputChains1_0,
/*  4254*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTBOOL16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtbool16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtbool16] } (SelectAddrImmRange6_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtbool16>> - Complexity = 13
               // Dst: (XTBOOL16_LOADI:{ *:[xtbool16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4263*/    /*SwitchType*/ 15, TARGET_VAL(XTCT_valign),// ->4281
/*  4266*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_XTCT_valign
/*  4268*/     OPC_CheckComplexPat, /*CP*/5, /*#*/1, // SelectAddrImmRange34:$ #2 #3
/*  4271*/     OPC_EmitMergeInputChains1_0,
/*  4272*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VALIGN_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(XTCT_valign), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[XTCT_valign] } (SelectAddrImmRange34_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_XTCT_valign>> - Complexity = 13
               // Dst: (VALIGN_LOADI:{ *:[XTCT_valign] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4281*/    /*SwitchType*/ 15, TARGET_VAL(vboolN),// ->4299
/*  4284*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_vboolN
/*  4286*/     OPC_CheckComplexPat, /*CP*/6, /*#*/1, // SelectAddrImmRange15:$ #2 #3
/*  4289*/     OPC_EmitMergeInputChains1_0,
/*  4290*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(vboolN), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[vboolN] } (SelectAddrImmRange15_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_vboolN>> - Complexity = 13
               // Dst: (VBOOLN_LOADI:{ *:[vboolN] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4299*/    /*SwitchType*/ 15, TARGET_VAL(vbool2N),// ->4317
/*  4302*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_vbool2N
/*  4304*/     OPC_CheckComplexPat, /*CP*/7, /*#*/1, // SelectAddrImmRange17:$ #2 #3
/*  4307*/     OPC_EmitMergeInputChains1_0,
/*  4308*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOL2N_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(vbool2N), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[vbool2N] } (SelectAddrImmRange17_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_vbool2N>> - Complexity = 13
               // Dst: (VBOOL2N_LOADI:{ *:[vbool2N] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4317*/    /*SwitchType*/ 15, TARGET_VAL(XTCT_circb),// ->4335
/*  4320*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_XTCT_circb
/*  4322*/     OPC_CheckComplexPat, /*CP*/8, /*#*/1, // SelectAddrImmRange19:$ #2 #3
/*  4325*/     OPC_EmitMergeInputChains1_0,
/*  4326*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CIRCB_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(XTCT_circb), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[XTCT_circb] } (SelectAddrImmRange19_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_XTCT_circb>> - Complexity = 13
               // Dst: (CIRCB_LOADI:{ *:[XTCT_circb] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4335*/    /*SwitchType*/ 15, TARGET_VAL(xb_c32v),// ->4353
/*  4338*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_c32v
/*  4340*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  4343*/     OPC_EmitMergeInputChains1_0,
/*  4344*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_C32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_c32v), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_c32v] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_c32v>> - Complexity = 13
               // Dst: (XB_C32V_LOADI:{ *:[xb_c32v] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4353*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_4xc32v),// ->4371
/*  4356*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_4xc32v
/*  4358*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4361*/     OPC_EmitMergeInputChains1_0,
/*  4362*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4XC32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4xc32v), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_4xc32v] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_4xc32v>> - Complexity = 13
               // Dst: (XB_VECN_4XC32V_LOADI:{ *:[xb_vecN_4xc32v] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4371*/    /*SwitchType*/ 15, TARGET_VAL(xb_vec2Nx8),// ->4389
/*  4374*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vec2Nx8
/*  4376*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4379*/     OPC_EmitMergeInputChains1_0,
/*  4380*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vec2Nx8] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vec2Nx8>> - Complexity = 13
               // Dst: (XB_VEC2NX8_LOADI:{ *:[xb_vec2Nx8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4389*/    /*SwitchType*/ 15, TARGET_VAL(xb_vec2Nx8U),// ->4407
/*  4392*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vec2Nx8U
/*  4394*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4397*/     OPC_EmitMergeInputChains1_0,
/*  4398*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx8U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vec2Nx8U] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vec2Nx8U>> - Complexity = 13
               // Dst: (XB_VEC2NX8U_LOADI:{ *:[xb_vec2Nx8U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4407*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x16),// ->4425
/*  4410*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x16
/*  4412*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  4415*/     OPC_EmitMergeInputChains1_0,
/*  4416*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x16>> - Complexity = 13
               // Dst: (XB_VECN_2X16_LOADI:{ *:[xb_vecN_2x16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4425*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x16U),// ->4443
/*  4428*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x16U
/*  4430*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  4433*/     OPC_EmitMergeInputChains1_0,
/*  4434*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x16U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x16U] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x16U>> - Complexity = 13
               // Dst: (XB_VECN_2X16U_LOADI:{ *:[xb_vecN_2x16U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4443*/    /*SwitchType*/ 15, TARGET_VAL(vboolN_2),// ->4461
/*  4446*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_vboolN_2
/*  4448*/     OPC_CheckComplexPat, /*CP*/12, /*#*/1, // SelectAddrImmRange20:$ #2 #3
/*  4451*/     OPC_EmitMergeInputChains1_0,
/*  4452*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_2_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(vboolN_2), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[vboolN_2] } (SelectAddrImmRange20_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_vboolN_2>> - Complexity = 13
               // Dst: (VBOOLN_2_LOADI:{ *:[vboolN_2] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4461*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x64w),// ->4479
/*  4464*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x64w
/*  4466*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4469*/     OPC_EmitMergeInputChains1_0,
/*  4470*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X64W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x64w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x64w] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x64w>> - Complexity = 13
               // Dst: (XB_VECN_2X64W_LOADI:{ *:[xb_vecN_2x64w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4479*/    /*SwitchType*/ 15, TARGET_VAL(xb_int16),// ->4497
/*  4482*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int16
/*  4484*/     OPC_CheckComplexPat, /*CP*/14, /*#*/1, // SelectAddrImmRange29:$ #2 #3
/*  4487*/     OPC_EmitMergeInputChains1_0,
/*  4488*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int16] } (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int16>> - Complexity = 13
               // Dst: (XB_INT16_LOADI:{ *:[xb_int16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4497*/    /*SwitchType*/ 15, TARGET_VAL(xb_int16U),// ->4515
/*  4500*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int16U
/*  4502*/     OPC_CheckComplexPat, /*CP*/14, /*#*/1, // SelectAddrImmRange29:$ #2 #3
/*  4505*/     OPC_EmitMergeInputChains1_0,
/*  4506*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT16U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int16U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int16U] } (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int16U>> - Complexity = 13
               // Dst: (XB_INT16U_LOADI:{ *:[xb_int16U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4515*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx16),// ->4533
/*  4518*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx16
/*  4520*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4523*/     OPC_EmitMergeInputChains1_0,
/*  4524*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx16>> - Complexity = 13
               // Dst: (XB_VECNX16_LOADI:{ *:[xb_vecNx16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4533*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx16U),// ->4551
/*  4536*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx16U
/*  4538*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4541*/     OPC_EmitMergeInputChains1_0,
/*  4542*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx16U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx16U] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx16U>> - Complexity = 13
               // Dst: (XB_VECNX16U_LOADI:{ *:[xb_vecNx16U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4551*/    /*SwitchType*/ 15, TARGET_VAL(xb_int32w),// ->4569
/*  4554*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int32w
/*  4556*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  4559*/     OPC_EmitMergeInputChains1_0,
/*  4560*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT32W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int32w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int32w] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int32w>> - Complexity = 13
               // Dst: (XB_INT32W_LOADI:{ *:[xb_int32w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4569*/    /*SwitchType*/ 15, TARGET_VAL(xb_vec2Nx16w),// ->4587
/*  4572*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vec2Nx16w
/*  4574*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4577*/     OPC_EmitMergeInputChains1_0,
/*  4578*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX16W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx16w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vec2Nx16w] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vec2Nx16w>> - Complexity = 13
               // Dst: (XB_VEC2NX16W_LOADI:{ *:[xb_vec2Nx16w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4587*/    /*SwitchType*/ 15, TARGET_VAL(xb_vec2Nx16Uw),// ->4605
/*  4590*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vec2Nx16Uw
/*  4592*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4595*/     OPC_EmitMergeInputChains1_0,
/*  4596*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX16UW_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx16Uw), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vec2Nx16Uw] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vec2Nx16Uw>> - Complexity = 13
               // Dst: (XB_VEC2NX16UW_LOADI:{ *:[xb_vec2Nx16Uw] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4605*/    /*SwitchType*/ 15, TARGET_VAL(xb_vec2Nx32w),// ->4623
/*  4608*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vec2Nx32w
/*  4610*/     OPC_CheckComplexPat, /*CP*/16, /*#*/1, // SelectAddrImmRange61:$ #2 #3
/*  4613*/     OPC_EmitMergeInputChains1_0,
/*  4614*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX32W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx32w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vec2Nx32w] } (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vec2Nx32w>> - Complexity = 13
               // Dst: (XB_VEC2NX32W_LOADI:{ *:[xb_vec2Nx32w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4623*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x64Uw),// ->4641
/*  4626*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x64Uw
/*  4628*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4631*/     OPC_EmitMergeInputChains1_0,
/*  4632*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X64UW_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x64Uw), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x64Uw] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x64Uw>> - Complexity = 13
               // Dst: (XB_VECN_2X64UW_LOADI:{ *:[xb_vecN_2x64Uw] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4641*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x128w),// ->4659
/*  4644*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x128w
/*  4646*/     OPC_CheckComplexPat, /*CP*/16, /*#*/1, // SelectAddrImmRange61:$ #2 #3
/*  4649*/     OPC_EmitMergeInputChains1_0,
/*  4650*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X128W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x128w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x128w] } (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x128w>> - Complexity = 13
               // Dst: (XB_VECN_2X128W_LOADI:{ *:[xb_vecN_2x128w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4659*/    /*SwitchType*/ 15, TARGET_VAL(xb_int128w),// ->4677
/*  4662*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int128w
/*  4664*/     OPC_CheckComplexPat, /*CP*/17, /*#*/1, // SelectAddrImmRange45:$ #2 #3
/*  4667*/     OPC_EmitMergeInputChains1_0,
/*  4668*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT128W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int128w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int128w] } (SelectAddrImmRange45_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int128w>> - Complexity = 13
               // Dst: (XB_INT128W_LOADI:{ *:[xb_int128w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4677*/    /*SwitchType*/ 15, TARGET_VAL(xb_int256),// ->4695
/*  4680*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int256
/*  4682*/     OPC_CheckComplexPat, /*CP*/18, /*#*/1, // SelectAddrImmRange58:$ #2 #3
/*  4685*/     OPC_EmitMergeInputChains1_0,
/*  4686*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT256_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int256), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int256] } (SelectAddrImmRange58_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int256>> - Complexity = 13
               // Dst: (XB_INT256_LOADI:{ *:[xb_int256] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4695*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_16x256),// ->4713
/*  4698*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_16x256
/*  4700*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4703*/     OPC_EmitMergeInputChains1_0,
/*  4704*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_16X256_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_16x256), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_16x256] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_16x256>> - Complexity = 13
               // Dst: (XB_VECN_16X256_LOADI:{ *:[xb_vecN_16x256] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4713*/    /*SwitchType*/ 15, TARGET_VAL(xb_int512),// ->4731
/*  4716*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int512
/*  4718*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  4721*/     OPC_EmitMergeInputChains1_0,
/*  4722*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT512_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int512), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int512] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int512>> - Complexity = 13
               // Dst: (XB_INT512_LOADI:{ *:[xb_int512] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4731*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_32x512),// ->4749
/*  4734*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_32x512
/*  4736*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4739*/     OPC_EmitMergeInputChains1_0,
/*  4740*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_32X512_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_32x512), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_32x512] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_32x512>> - Complexity = 13
               // Dst: (XB_VECN_32X512_LOADI:{ *:[xb_vecN_32x512] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4749*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNxq1_30),// ->4767
/*  4752*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNxq1_30
/*  4754*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4757*/     OPC_EmitMergeInputChains1_0,
/*  4758*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXQ1_30_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxq1_30), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNxq1_30] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNxq1_30>> - Complexity = 13
               // Dst: (XB_VECNXQ1_30_LOADI:{ *:[xb_vecNxq1_30] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4767*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNxq9_30),// ->4785
/*  4770*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNxq9_30
/*  4772*/     OPC_CheckComplexPat, /*CP*/16, /*#*/1, // SelectAddrImmRange61:$ #2 #3
/*  4775*/     OPC_EmitMergeInputChains1_0,
/*  4776*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXQ9_30_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxq9_30), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNxq9_30] } (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNxq9_30>> - Complexity = 13
               // Dst: (XB_VECNXQ9_30_LOADI:{ *:[xb_vecNxq9_30] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4785*/    /*SwitchType*/ 15, TARGET_VAL(xb_q1_30),// ->4803
/*  4788*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_q1_30
/*  4790*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  4793*/     OPC_EmitMergeInputChains1_0,
/*  4794*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_Q1_30_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_q1_30), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_q1_30] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_q1_30>> - Complexity = 13
               // Dst: (XB_Q1_30_LOADI:{ *:[xb_q1_30] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4803*/    /*SwitchType*/ 15, TARGET_VAL(xb_q9_30),// ->4821
/*  4806*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_q9_30
/*  4808*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  4811*/     OPC_EmitMergeInputChains1_0,
/*  4812*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_Q9_30_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_q9_30), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_q9_30] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_q9_30>> - Complexity = 13
               // Dst: (XB_Q9_30_LOADI:{ *:[xb_q9_30] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4821*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx32),// ->4839
/*  4824*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx32
/*  4826*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4829*/     OPC_EmitMergeInputChains1_0,
/*  4830*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX32_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx32] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx32>> - Complexity = 13
               // Dst: (XB_VECNX32_LOADI:{ *:[xb_vecNx32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4839*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx32U),// ->4857
/*  4842*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx32U
/*  4844*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  4847*/     OPC_EmitMergeInputChains1_0,
/*  4848*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX32U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx32U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx32U] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx32U>> - Complexity = 13
               // Dst: (XB_VECNX32U_LOADI:{ *:[xb_vecNx32U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4857*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx64w),// ->4875
/*  4860*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx64w
/*  4862*/     OPC_CheckComplexPat, /*CP*/16, /*#*/1, // SelectAddrImmRange61:$ #2 #3
/*  4865*/     OPC_EmitMergeInputChains1_0,
/*  4866*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX64W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx64w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx64w] } (SelectAddrImmRange61_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx64w>> - Complexity = 13
               // Dst: (XB_VECNX64W_LOADI:{ *:[xb_vecNx64w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4875*/    /*SwitchType*/ 15, TARGET_VAL(xb_int64w),// ->4893
/*  4878*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int64w
/*  4880*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  4883*/     OPC_EmitMergeInputChains1_0,
/*  4884*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT64W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int64w), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int64w] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int64w>> - Complexity = 13
               // Dst: (XB_INT64W_LOADI:{ *:[xb_int64w] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4893*/    /*SwitchType*/ 15, TARGET_VAL(xb_int128),// ->4911
/*  4896*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int128
/*  4898*/     OPC_CheckComplexPat, /*CP*/17, /*#*/1, // SelectAddrImmRange45:$ #2 #3
/*  4901*/     OPC_EmitMergeInputChains1_0,
/*  4902*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT128_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int128), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int128] } (SelectAddrImmRange45_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int128>> - Complexity = 13
               // Dst: (XB_INT128_LOADI:{ *:[xb_int128] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4911*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_8x128),// ->4929
/*  4914*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_8x128
/*  4916*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4919*/     OPC_EmitMergeInputChains1_0,
/*  4920*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_8X128_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_8x128), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_8x128] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_8x128>> - Complexity = 13
               // Dst: (XB_VECN_8X128_LOADI:{ *:[xb_vecN_8x128] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4929*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2xf32),// ->4947
/*  4932*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2xf32
/*  4934*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4937*/     OPC_EmitMergeInputChains1_0,
/*  4938*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF32_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xf32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2xf32] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2xf32>> - Complexity = 13
               // Dst: (XB_VECN_2XF32_LOADI:{ *:[xb_vecN_2xf32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4947*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2xf16),// ->4965
/*  4950*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2xf16
/*  4952*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  4955*/     OPC_EmitMergeInputChains1_0,
/*  4956*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2xf16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2xf16>> - Complexity = 13
               // Dst: (XB_VECN_2XF16_LOADI:{ *:[xb_vecN_2xf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4965*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNxf16),// ->4983
/*  4968*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNxf16
/*  4970*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  4973*/     OPC_EmitMergeInputChains1_0,
/*  4974*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNxf16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNxf16>> - Complexity = 13
               // Dst: (XB_VECNXF16_LOADI:{ *:[xb_vecNxf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  4983*/    /*SwitchType*/ 15, TARGET_VAL(xtcomplexfloat),// ->5001
/*  4986*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xtcomplexfloat
/*  4988*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  4991*/     OPC_EmitMergeInputChains1_0,
/*  4992*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTCOMPLEXFLOAT_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xtcomplexfloat), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xtcomplexfloat] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xtcomplexfloat>> - Complexity = 13
               // Dst: (XTCOMPLEXFLOAT_LOADI:{ *:[xtcomplexfloat] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5001*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_4xcf32),// ->5019
/*  5004*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_4xcf32
/*  5006*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5009*/     OPC_EmitMergeInputChains1_0,
/*  5010*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4XCF32_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4xcf32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_4xcf32] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_4xcf32>> - Complexity = 13
               // Dst: (XB_VECN_4XCF32_LOADI:{ *:[xb_vecN_4xcf32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5019*/    /*SwitchType*/ 15, TARGET_VAL(xb_cf16),// ->5037
/*  5022*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_cf16
/*  5024*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5027*/     OPC_EmitMergeInputChains1_0,
/*  5028*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_CF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_cf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_cf16] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_cf16>> - Complexity = 13
               // Dst: (XB_CF16_LOADI:{ *:[xb_cf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5037*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2xcf16),// ->5055
/*  5040*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2xcf16
/*  5042*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5045*/     OPC_EmitMergeInputChains1_0,
/*  5046*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XCF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xcf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2xcf16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2xcf16>> - Complexity = 13
               // Dst: (XB_VECN_2XCF16_LOADI:{ *:[xb_vecN_2xcf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5055*/    /*SwitchType*/ 15, TARGET_VAL(vbool1),// ->5073
/*  5058*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_vbool1
/*  5060*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  5063*/     OPC_EmitMergeInputChains1_0,
/*  5064*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOL1_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(vbool1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[vbool1] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_vbool1>> - Complexity = 13
               // Dst: (VBOOL1_LOADI:{ *:[vbool1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5073*/    /*SwitchType*/ 15, TARGET_VAL(xb_int8),// ->5091
/*  5076*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int8
/*  5078*/     OPC_CheckComplexPat, /*CP*/19, /*#*/1, // SelectAddrImmRange43:$ #2 #3
/*  5081*/     OPC_EmitMergeInputChains1_0,
/*  5082*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int8] } (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int8>> - Complexity = 13
               // Dst: (XB_INT8_LOADI:{ *:[xb_int8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5091*/    /*SwitchType*/ 15, TARGET_VAL(xb_int8U),// ->5109
/*  5094*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int8U
/*  5096*/     OPC_CheckComplexPat, /*CP*/19, /*#*/1, // SelectAddrImmRange43:$ #2 #3
/*  5099*/     OPC_EmitMergeInputChains1_0,
/*  5100*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT8U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int8U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int8U] } (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int8U>> - Complexity = 13
               // Dst: (XB_INT8U_LOADI:{ *:[xb_int8U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5109*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx8),// ->5127
/*  5112*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx8
/*  5114*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  5117*/     OPC_EmitMergeInputChains1_0,
/*  5118*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx8] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx8>> - Complexity = 13
               // Dst: (XB_VECNX8_LOADI:{ *:[xb_vecNx8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5127*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNx8U),// ->5145
/*  5130*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNx8U
/*  5132*/     OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  5135*/     OPC_EmitMergeInputChains1_0,
/*  5136*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8U_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx8U), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNx8U] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNx8U>> - Complexity = 13
               // Dst: (XB_VECNX8U_LOADI:{ *:[xb_vecNx8U] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5145*/    /*SwitchType*/ 15, TARGET_VAL(xb_int32v),// ->5163
/*  5148*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int32v
/*  5150*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5153*/     OPC_EmitMergeInputChains1_0,
/*  5154*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int32v), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int32v] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int32v>> - Complexity = 13
               // Dst: (XB_INT32V_LOADI:{ *:[xb_int32v] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5163*/    /*SwitchType*/ 15, TARGET_VAL(xb_int32Uv),// ->5181
/*  5166*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int32Uv
/*  5168*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5171*/     OPC_EmitMergeInputChains1_0,
/*  5172*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT32UV_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int32Uv), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int32Uv] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int32Uv>> - Complexity = 13
               // Dst: (XB_INT32UV_LOADI:{ *:[xb_int32Uv] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5181*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x32v),// ->5199
/*  5184*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x32v
/*  5186*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5189*/     OPC_EmitMergeInputChains1_0,
/*  5190*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x32v), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x32v] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x32v>> - Complexity = 13
               // Dst: (XB_VECN_2X32V_LOADI:{ *:[xb_vecN_2x32v] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5199*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_2x32Uv),// ->5217
/*  5202*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_2x32Uv
/*  5204*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5207*/     OPC_EmitMergeInputChains1_0,
/*  5208*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32UV_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x32Uv), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_2x32Uv] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_2x32Uv>> - Complexity = 13
               // Dst: (XB_VECN_2X32UV_LOADI:{ *:[xb_vecN_2x32Uv] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5217*/    /*SwitchType*/ 15, TARGET_VAL(vboolN_4),// ->5235
/*  5220*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_vboolN_4
/*  5222*/     OPC_CheckComplexPat, /*CP*/20, /*#*/1, // SelectAddrImmRange22:$ #2 #3
/*  5225*/     OPC_EmitMergeInputChains1_0,
/*  5226*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_4_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(vboolN_4), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[vboolN_4] } (SelectAddrImmRange22_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_vboolN_4>> - Complexity = 13
               // Dst: (VBOOLN_4_LOADI:{ *:[vboolN_4] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5235*/    /*SwitchType*/ 15, TARGET_VAL(xb_int64),// ->5253
/*  5238*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int64
/*  5240*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  5243*/     OPC_EmitMergeInputChains1_0,
/*  5244*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT64_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int64), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int64] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int64>> - Complexity = 13
               // Dst: (XB_INT64_LOADI:{ *:[xb_int64] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5253*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecN_4x64),// ->5271
/*  5256*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecN_4x64
/*  5258*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5261*/     OPC_EmitMergeInputChains1_0,
/*  5262*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4X64_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4x64), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecN_4x64] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecN_4x64>> - Complexity = 13
               // Dst: (XB_VECN_4X64_LOADI:{ *:[xb_vecN_4x64] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5271*/    /*SwitchType*/ 15, TARGET_VAL(xb_bf16),// ->5289
/*  5274*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_bf16
/*  5276*/     OPC_CheckComplexPat, /*CP*/14, /*#*/1, // SelectAddrImmRange29:$ #2 #3
/*  5279*/     OPC_EmitMergeInputChains1_0,
/*  5280*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_BF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_bf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_bf16] } (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_bf16>> - Complexity = 13
               // Dst: (XB_BF16_LOADI:{ *:[xb_bf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5289*/    /*SwitchType*/ 15, TARGET_VAL(xb_vecNxbf16),// ->5307
/*  5292*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_vecNxbf16
/*  5294*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5297*/     OPC_EmitMergeInputChains1_0,
/*  5298*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXBF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxbf16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_vecNxbf16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_vecNxbf16>> - Complexity = 13
               // Dst: (XB_VECNXBF16_LOADI:{ *:[xb_vecNxbf16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5307*/    /*SwitchType*/ 15, TARGET_VAL(xb_int32pr),// ->5325
/*  5310*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int32pr
/*  5312*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5315*/     OPC_EmitMergeInputChains1_0,
/*  5316*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT32PR_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int32pr), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int32pr] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int32pr>> - Complexity = 13
               // Dst: (XB_INT32PR_LOADI:{ *:[xb_int32pr] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5325*/    /*SwitchType*/ 15, TARGET_VAL(xb_int64pr),// ->5343
/*  5328*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_int64pr
/*  5330*/     OPC_CheckComplexPat, /*CP*/9, /*#*/1, // SelectAddrImmRange56:$ #2 #3
/*  5333*/     OPC_EmitMergeInputChains1_0,
/*  5334*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT64PR_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_int64pr), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_int64pr] } (SelectAddrImmRange56_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_int64pr>> - Complexity = 13
               // Dst: (XB_INT64PR_LOADI:{ *:[xb_int64pr] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5343*/    /*SwitchType*/ 15, TARGET_VAL(xb_gsr),// ->5361
/*  5346*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_xb_gsr
/*  5348*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5351*/     OPC_EmitMergeInputChains1_0,
/*  5352*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_GSR_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_gsr), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[xb_gsr] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_xb_gsr>> - Complexity = 13
               // Dst: (XB_GSR_LOADI:{ *:[xb_gsr] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5361*/    0, // EndSwitchType
/*  5362*/   0, /*End of Scope*/
/*  5363*/  /*Scope*/ 44, /*->5408*/
/*  5364*/   OPC_MoveChild1,
/*  5365*/   OPC_CheckOpcode, TARGET_VAL(XtensaISD::PCRelativeWrapper),
/*  5368*/   OPC_RecordChild0, // #1 = $b
/*  5369*/   OPC_MoveChild0,
/*  5370*/   OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstantPool),
/*  5373*/   OPC_MoveParent,
/*  5374*/   OPC_MoveParent,
/*  5375*/   OPC_CheckPredicate, 19, // Predicate_unindexedload
/*  5377*/   OPC_CheckPredicate, 20, // Predicate_load
/*  5379*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  5382*/   OPC_Scope, 11, /*->5395*/ // 2 children in Scope
/*  5384*/    OPC_CheckPatternPredicate, 1, // (Subtarget->hasL32r()) && (Subtarget->L32RFlix())
/*  5386*/    OPC_EmitMergeInputChains1_0,
/*  5387*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32R), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[i32] } (pcrelwrapper:{ *:[iPTR] } (tconstpool:{ *:[iPTR] }):$b))<<P:Predicate_unindexedload>><<P:Predicate_load>> - Complexity = 10
              // Dst: (L32R:{ *:[i32] } pcrel_imm:{ *:[i32] }:$b)
/*  5395*/   /*Scope*/ 11, /*->5407*/
/*  5396*/    OPC_CheckPatternPredicate, 2, // (Subtarget->hasL32r()) && (!Subtarget->L32RFlix())
/*  5398*/    OPC_EmitMergeInputChains1_0,
/*  5399*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32R_NOFLIX), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[i32] } (pcrelwrapper:{ *:[iPTR] } (tconstpool:{ *:[iPTR] }):$b))<<P:Predicate_unindexedload>><<P:Predicate_load>> - Complexity = 10
              // Dst: (L32R_NOFLIX:{ *:[i32] } pcrel_imm:{ *:[i32] }:$b)
/*  5407*/   0, /*End of Scope*/
/*  5408*/  /*Scope*/ 61|128,7/*957*/, /*->6367*/
/*  5410*/   OPC_RecordChild1, // #1 = $b
/*  5411*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  5414*/   OPC_CheckPredicate, 19, // Predicate_unindexedload
/*  5416*/   OPC_Scope, 28|128,4/*540*/, /*->5959*/ // 15 children in Scope
/*  5419*/    OPC_CheckPredicate, 20, // Predicate_load
/*  5421*/    OPC_SwitchType /*34 cases */, 11, TARGET_VAL(xb_vec2Nx32w),// ->5436
/*  5425*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vec2Nx32w
/*  5427*/     OPC_EmitMergeInputChains1_0,
/*  5428*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX32W_A_MTOR_XB_VEC2NX32W), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx32w), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vec2Nx32w] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vec2Nx32w>> - Complexity = 4
               // Dst: (XB_VEC2NX32W_A_MTOR_XB_VEC2NX32W:{ *:[xb_vec2Nx32w] } AR:{ *:[i32] }:$b)
/*  5436*/    /*SwitchType*/ 11, TARGET_VAL(xb_vec2Nx8U),// ->5450
/*  5439*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vec2Nx8U
/*  5441*/     OPC_EmitMergeInputChains1_0,
/*  5442*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8U_A_MTOR_XB_VEC2NX8U), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vec2Nx8U] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vec2Nx8U>> - Complexity = 4
               // Dst: (XB_VEC2NX8U_A_MTOR_XB_VEC2NX8U:{ *:[xb_vec2Nx8U] } AR:{ *:[i32] }:$b)
/*  5450*/    /*SwitchType*/ 11, TARGET_VAL(xb_vec2Nx8),// ->5464
/*  5453*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vec2Nx8
/*  5455*/     OPC_EmitMergeInputChains1_0,
/*  5456*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8_A_MTOR_XB_VEC2NX8), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vec2Nx8] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vec2Nx8>> - Complexity = 4
               // Dst: (XB_VEC2NX8_A_MTOR_XB_VEC2NX8:{ *:[xb_vec2Nx8] } AR:{ *:[i32] }:$b)
/*  5464*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2x128w),// ->5478
/*  5467*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2x128w
/*  5469*/     OPC_EmitMergeInputChains1_0,
/*  5470*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X128W_A_MTOR_XB_VECN_2X128W), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x128w), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2x128w] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2x128w>> - Complexity = 4
               // Dst: (XB_VECN_2X128W_A_MTOR_XB_VECN_2X128W:{ *:[xb_vecN_2x128w] } AR:{ *:[i32] }:$b)
/*  5478*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2x32Uv),// ->5492
/*  5481*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2x32Uv
/*  5483*/     OPC_EmitMergeInputChains1_0,
/*  5484*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32UV_A_MTOR_XB_VECN_2X32UV), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2x32Uv] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2x32Uv>> - Complexity = 4
               // Dst: (XB_VECN_2X32UV_A_MTOR_XB_VECN_2X32UV:{ *:[xb_vecN_2x32Uv] } AR:{ *:[i32] }:$b)
/*  5492*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2x32v),// ->5506
/*  5495*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2x32v
/*  5497*/     OPC_EmitMergeInputChains1_0,
/*  5498*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2x32v] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2x32v>> - Complexity = 4
               // Dst: (XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V:{ *:[xb_vecN_2x32v] } AR:{ *:[i32] }:$b)
/*  5506*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2x64w),// ->5520
/*  5509*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2x64w
/*  5511*/     OPC_EmitMergeInputChains1_0,
/*  5512*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2x64w), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2x64w] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2x64w>> - Complexity = 4
               // Dst: (XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W:{ *:[xb_vecN_2x64w] } AR:{ *:[i32] }:$b)
/*  5520*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2xcf16),// ->5534
/*  5523*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2xcf16
/*  5525*/     OPC_EmitMergeInputChains1_0,
/*  5526*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XCF16_A_MTOR_XB_VECN_2XCF16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xcf16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2xcf16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2xcf16>> - Complexity = 4
               // Dst: (XB_VECN_2XCF16_A_MTOR_XB_VECN_2XCF16:{ *:[xb_vecN_2xcf16] } AR:{ *:[i32] }:$b)
/*  5534*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2xf16),// ->5548
/*  5537*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2xf16
/*  5539*/     OPC_EmitMergeInputChains1_0,
/*  5540*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xf16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2xf16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2xf16>> - Complexity = 4
               // Dst: (XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16:{ *:[xb_vecN_2xf16] } AR:{ *:[i32] }:$b)
/*  5548*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_2xf32),// ->5562
/*  5551*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_2xf32
/*  5553*/     OPC_EmitMergeInputChains1_0,
/*  5554*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_2xf32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_2xf32>> - Complexity = 4
               // Dst: (XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32:{ *:[xb_vecN_2xf32] } AR:{ *:[i32] }:$b)
/*  5562*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_4x64),// ->5576
/*  5565*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_4x64
/*  5567*/     OPC_EmitMergeInputChains1_0,
/*  5568*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4X64_A_MTOR_XB_VECN_4X64), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_4x64] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_4x64>> - Complexity = 4
               // Dst: (XB_VECN_4X64_A_MTOR_XB_VECN_4X64:{ *:[xb_vecN_4x64] } AR:{ *:[i32] }:$b)
/*  5576*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_4xc32v),// ->5590
/*  5579*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_4xc32v
/*  5581*/     OPC_EmitMergeInputChains1_0,
/*  5582*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4XC32V_A_MTOR_XB_VECN_4XC32V), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4xc32v), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_4xc32v] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_4xc32v>> - Complexity = 4
               // Dst: (XB_VECN_4XC32V_A_MTOR_XB_VECN_4XC32V:{ *:[xb_vecN_4xc32v] } AR:{ *:[i32] }:$b)
/*  5590*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecN_4xcf32),// ->5604
/*  5593*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecN_4xcf32
/*  5595*/     OPC_EmitMergeInputChains1_0,
/*  5596*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4XCF32_A_MTOR_XB_VECN_4XCF32), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecN_4xcf32), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecN_4xcf32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecN_4xcf32>> - Complexity = 4
               // Dst: (XB_VECN_4XCF32_A_MTOR_XB_VECN_4XCF32:{ *:[xb_vecN_4xcf32] } AR:{ *:[i32] }:$b)
/*  5604*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNx16U),// ->5618
/*  5607*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNx16U
/*  5609*/     OPC_EmitMergeInputChains1_0,
/*  5610*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16U_A_MTOR_XB_VECNX16U), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNx16U] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNx16U>> - Complexity = 4
               // Dst: (XB_VECNX16U_A_MTOR_XB_VECNX16U:{ *:[xb_vecNx16U] } AR:{ *:[i32] }:$b)
/*  5618*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNx16),// ->5632
/*  5621*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNx16
/*  5623*/     OPC_EmitMergeInputChains1_0,
/*  5624*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16_A_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNx16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNx16>> - Complexity = 4
               // Dst: (XB_VECNX16_A_MTOR_XB_VECNX16:{ *:[xb_vecNx16] } AR:{ *:[i32] }:$b)
/*  5632*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNx64w),// ->5646
/*  5635*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNx64w
/*  5637*/     OPC_EmitMergeInputChains1_0,
/*  5638*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX64W_A_MTOR_XB_VECNX64W), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNx64w), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNx64w] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNx64w>> - Complexity = 4
               // Dst: (XB_VECNX64W_A_MTOR_XB_VECNX64W:{ *:[xb_vecNx64w] } AR:{ *:[i32] }:$b)
/*  5646*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNxbf16),// ->5660
/*  5649*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNxbf16
/*  5651*/     OPC_EmitMergeInputChains1_0,
/*  5652*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXBF16_A_MTOR_XB_VECNXBF16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxbf16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNxbf16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNxbf16>> - Complexity = 4
               // Dst: (XB_VECNXBF16_A_MTOR_XB_VECNXBF16:{ *:[xb_vecNxbf16] } AR:{ *:[i32] }:$b)
/*  5660*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNxf16),// ->5674
/*  5663*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNxf16
/*  5665*/     OPC_EmitMergeInputChains1_0,
/*  5666*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXF16_A_MTOR_XB_VECNXF16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxf16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNxf16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNxf16>> - Complexity = 4
               // Dst: (XB_VECNXF16_A_MTOR_XB_VECNXF16:{ *:[xb_vecNxf16] } AR:{ *:[i32] }:$b)
/*  5674*/    /*SwitchType*/ 11, TARGET_VAL(xb_vecNxq9_30),// ->5688
/*  5677*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_xb_vecNxq9_30
/*  5679*/     OPC_EmitMergeInputChains1_0,
/*  5680*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXQ9_30_A_MTOR_XB_VECNXQ9_30), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(xb_vecNxq9_30), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[xb_vecNxq9_30] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_xb_vecNxq9_30>> - Complexity = 4
               // Dst: (XB_VECNXQ9_30_A_MTOR_XB_VECNXQ9_30:{ *:[xb_vecNxq9_30] } AR:{ *:[i32] }:$b)
/*  5688*/    /*SwitchType*/ 15, TARGET_VAL(MVT::f32),// ->5706
/*  5691*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_f32
/*  5693*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5696*/     OPC_EmitMergeInputChains1_0,
/*  5697*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XTFLOAT_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::f32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[f32] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_f32>> - Complexity = 13
               // Dst: (XTFLOAT_LOADI:{ *:[f32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5706*/    /*SwitchType*/ 15, TARGET_VAL(MVT::f16),// ->5724
/*  5709*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_f16
/*  5711*/     OPC_CheckComplexPat, /*CP*/14, /*#*/1, // SelectAddrImmRange29:$ #2 #3
/*  5714*/     OPC_EmitMergeInputChains1_0,
/*  5715*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_F16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::f16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[f16] } (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_f16>> - Complexity = 13
               // Dst: (XB_F16_LOADI:{ *:[f16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5724*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v64i1),// ->5742
/*  5727*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v64i1
/*  5729*/     OPC_CheckComplexPat, /*CP*/6, /*#*/1, // SelectAddrImmRange15:$ #2 #3
/*  5732*/     OPC_EmitMergeInputChains1_0,
/*  5733*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v64i1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v64i1] } (SelectAddrImmRange15_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v64i1>> - Complexity = 13
               // Dst: (VBOOLN_LOADI:{ *:[v64i1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5742*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v128i1),// ->5760
/*  5745*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v128i1
/*  5747*/     OPC_CheckComplexPat, /*CP*/7, /*#*/1, // SelectAddrImmRange17:$ #2 #3
/*  5750*/     OPC_EmitMergeInputChains1_0,
/*  5751*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOL2N_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v128i1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v128i1] } (SelectAddrImmRange17_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v128i1>> - Complexity = 13
               // Dst: (VBOOL2N_LOADI:{ *:[v128i1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5760*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v128i8),// ->5778
/*  5763*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v128i8
/*  5765*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5768*/     OPC_EmitMergeInputChains1_0,
/*  5769*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v128i8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v128i8] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v128i8>> - Complexity = 13
               // Dst: (XB_VEC2NX8_LOADI:{ *:[v128i8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5778*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v32i1),// ->5796
/*  5781*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v32i1
/*  5783*/     OPC_CheckComplexPat, /*CP*/12, /*#*/1, // SelectAddrImmRange20:$ #2 #3
/*  5786*/     OPC_EmitMergeInputChains1_0,
/*  5787*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_2_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v32i1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v32i1] } (SelectAddrImmRange20_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v32i1>> - Complexity = 13
               // Dst: (VBOOLN_2_LOADI:{ *:[v32i1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5796*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v32i64),// ->5814
/*  5799*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v32i64
/*  5801*/     OPC_CheckComplexPat, /*CP*/13, /*#*/1, // SelectAddrImmRange32:$ #2 #3
/*  5804*/     OPC_EmitMergeInputChains1_0,
/*  5805*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X64W_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v32i64), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v32i64] } (SelectAddrImmRange32_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v32i64>> - Complexity = 13
               // Dst: (XB_VECN_2X64W_LOADI:{ *:[v32i64] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5814*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v1i16),// ->5832
/*  5817*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v1i16
/*  5819*/     OPC_CheckComplexPat, /*CP*/14, /*#*/1, // SelectAddrImmRange29:$ #2 #3
/*  5822*/     OPC_EmitMergeInputChains1_0,
/*  5823*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v1i16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v1i16] } (SelectAddrImmRange29_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v1i16>> - Complexity = 13
               // Dst: (XB_INT16_LOADI:{ *:[v1i16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5832*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v64i16),// ->5850
/*  5835*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v64i16
/*  5837*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5840*/     OPC_EmitMergeInputChains1_0,
/*  5841*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v64i16), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v64i16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v64i16>> - Complexity = 13
               // Dst: (XB_VECNX16_LOADI:{ *:[v64i16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5850*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v1i1),// ->5868
/*  5853*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v1i1
/*  5855*/     OPC_CheckComplexPat, /*CP*/3, /*#*/1, // SelectAddrImmRange5:$ #2 #3
/*  5858*/     OPC_EmitMergeInputChains1_0,
/*  5859*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOL1_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v1i1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v1i1] } (SelectAddrImmRange5_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v1i1>> - Complexity = 13
               // Dst: (VBOOL1_LOADI:{ *:[v1i1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5868*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v1i8),// ->5886
/*  5871*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v1i8
/*  5873*/     OPC_CheckComplexPat, /*CP*/19, /*#*/1, // SelectAddrImmRange43:$ #2 #3
/*  5876*/     OPC_EmitMergeInputChains1_0,
/*  5877*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT8_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v1i8), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v1i8] } (SelectAddrImmRange43_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v1i8>> - Complexity = 13
               // Dst: (XB_INT8_LOADI:{ *:[v1i8] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5886*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v1i32),// ->5904
/*  5889*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v1i32
/*  5891*/     OPC_CheckComplexPat, /*CP*/15, /*#*/1, // SelectAddrImmRange47:$ #2 #3
/*  5894*/     OPC_EmitMergeInputChains1_0,
/*  5895*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_INT32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v1i32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v1i32] } (SelectAddrImmRange47_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v1i32>> - Complexity = 13
               // Dst: (XB_INT32V_LOADI:{ *:[v1i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5904*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v32i32),// ->5922
/*  5907*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v32i32
/*  5909*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5912*/     OPC_EmitMergeInputChains1_0,
/*  5913*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32V_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v32i32), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v32i32] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v32i32>> - Complexity = 13
               // Dst: (XB_VECN_2X32V_LOADI:{ *:[v32i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5922*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v16i1),// ->5940
/*  5925*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v16i1
/*  5927*/     OPC_CheckComplexPat, /*CP*/20, /*#*/1, // SelectAddrImmRange22:$ #2 #3
/*  5930*/     OPC_EmitMergeInputChains1_0,
/*  5931*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::VBOOLN_4_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v16i1), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v16i1] } (SelectAddrImmRange22_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v16i1>> - Complexity = 13
               // Dst: (VBOOLN_4_LOADI:{ *:[v16i1] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5940*/    /*SwitchType*/ 15, TARGET_VAL(MVT::v16i64),// ->5958
/*  5943*/     OPC_CheckPredicate, 26, // Predicate_aligned_load_v16i64
/*  5945*/     OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  5948*/     OPC_EmitMergeInputChains1_0,
/*  5949*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4X64_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v16i64), 2/*#Ops*/, 2, 3, 
               // Src: (ld:{ *:[v16i64] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v16i64>> - Complexity = 13
               // Dst: (XB_VECN_4X64_LOADI:{ *:[v16i64] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5958*/    0, // EndSwitchType
/*  5959*/   /*Scope*/ 20, /*->5980*/
/*  5960*/    OPC_CheckPredicate, 23, // Predicate_sextload
/*  5962*/    OPC_CheckPredicate, 28, // Predicate_sextload_v32i16
/*  5964*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  5967*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  5970*/    OPC_EmitMergeInputChains1_0,
/*  5971*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v32i32] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_sextload>><<P:Predicate_sextload_v32i16>> - Complexity = 13
              // Dst: (XB_VECN_2X16_MTOR_XB_VECN_2X32V:{ *:[v32i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  5980*/   /*Scope*/ 20, /*->6001*/
/*  5981*/    OPC_CheckPredicate, 25, // Predicate_extload
/*  5983*/    OPC_CheckPredicate, 28, // Predicate_anyextload_v32i16
/*  5985*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  5988*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  5991*/    OPC_EmitMergeInputChains1_0,
/*  5992*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v32i32] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_anyextload_v32i16>> - Complexity = 13
              // Dst: (XB_VECN_2X16_MTOR_XB_VECN_2X32V:{ *:[v32i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6001*/   /*Scope*/ 20, /*->6022*/
/*  6002*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  6004*/    OPC_CheckPredicate, 28, // Predicate_zextload_v32i16
/*  6006*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  6009*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  6012*/    OPC_EmitMergeInputChains1_0,
/*  6013*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16U_MTOR_XB_VECN_2X32UV), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v32i32] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_zextload_v32i16>> - Complexity = 13
              // Dst: (XB_VECN_2X16U_MTOR_XB_VECN_2X32UV:{ *:[v32i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6022*/   /*Scope*/ 20, /*->6043*/
/*  6023*/    OPC_CheckPredicate, 23, // Predicate_sextload
/*  6025*/    OPC_CheckPredicate, 29, // Predicate_sextload_v64i8
/*  6027*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6030*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  6033*/    OPC_EmitMergeInputChains1_0,
/*  6034*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v64i16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_sextload>><<P:Predicate_sextload_v64i8>> - Complexity = 13
              // Dst: (XB_VECNX8_MTOR_XB_VECNX16:{ *:[v64i16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6043*/   /*Scope*/ 20, /*->6064*/
/*  6044*/    OPC_CheckPredicate, 25, // Predicate_extload
/*  6046*/    OPC_CheckPredicate, 29, // Predicate_anyextload_v64i8
/*  6048*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6051*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  6054*/    OPC_EmitMergeInputChains1_0,
/*  6055*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v64i16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_anyextload_v64i8>> - Complexity = 13
              // Dst: (XB_VECNX8_MTOR_XB_VECNX16:{ *:[v64i16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6064*/   /*Scope*/ 20, /*->6085*/
/*  6065*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  6067*/    OPC_CheckPredicate, 29, // Predicate_zextload_v64i8
/*  6069*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6072*/    OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  6075*/    OPC_EmitMergeInputChains1_0,
/*  6076*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8U_MTOR_XB_VECNX16U), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 2/*#Ops*/, 2, 3, 
              // Src: (ld:{ *:[v64i16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_zextload_v64i8>> - Complexity = 13
              // Dst: (XB_VECNX8U_MTOR_XB_VECNX16U:{ *:[v64i16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6085*/   /*Scope*/ 74, /*->6160*/
/*  6086*/    OPC_CheckPredicate, 20, // Predicate_load
/*  6088*/    OPC_SwitchType /*5 cases */, 11, TARGET_VAL(MVT::v128i8),// ->6103
/*  6092*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_v128i8
/*  6094*/     OPC_EmitMergeInputChains1_0,
/*  6095*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VEC2NX8_A_MTOR_XB_VEC2NX8), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[v128i8] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v128i8>> - Complexity = 4
               // Dst: (XB_VEC2NX8_A_MTOR_XB_VEC2NX8:{ *:[v128i8] } AR:{ *:[i32] }:$b)
/*  6103*/    /*SwitchType*/ 11, TARGET_VAL(MVT::v32i32),// ->6117
/*  6106*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_v32i32
/*  6108*/     OPC_EmitMergeInputChains1_0,
/*  6109*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[v32i32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v32i32>> - Complexity = 4
               // Dst: (XB_VECN_2X32V_A_MTOR_XB_VECN_2X32V:{ *:[v32i32] } AR:{ *:[i32] }:$b)
/*  6117*/    /*SwitchType*/ 11, TARGET_VAL(MVT::v32i64),// ->6131
/*  6120*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_v32i64
/*  6122*/     OPC_EmitMergeInputChains1_0,
/*  6123*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v32i64), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[v32i64] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v32i64>> - Complexity = 4
               // Dst: (XB_VECN_2X64W_A_MTOR_XB_VECN_2X64W:{ *:[v32i64] } AR:{ *:[i32] }:$b)
/*  6131*/    /*SwitchType*/ 11, TARGET_VAL(MVT::v16i64),// ->6145
/*  6134*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_v16i64
/*  6136*/     OPC_EmitMergeInputChains1_0,
/*  6137*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_4X64_A_MTOR_XB_VECN_4X64), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[v16i64] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v16i64>> - Complexity = 4
               // Dst: (XB_VECN_4X64_A_MTOR_XB_VECN_4X64:{ *:[v16i64] } AR:{ *:[i32] }:$b)
/*  6145*/    /*SwitchType*/ 11, TARGET_VAL(MVT::v64i16),// ->6159
/*  6148*/     OPC_CheckPredicate, 27, // Predicate_unaligned_load_v64i16
/*  6150*/     OPC_EmitMergeInputChains1_0,
/*  6151*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX16_A_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                   TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 1, 
               // Src: (ld:{ *:[v64i16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v64i16>> - Complexity = 4
               // Dst: (XB_VECNX16_A_MTOR_XB_VECNX16:{ *:[v64i16] } AR:{ *:[i32] }:$b)
/*  6159*/    0, // EndSwitchType
/*  6160*/   /*Scope*/ 16, /*->6177*/
/*  6161*/    OPC_CheckPredicate, 23, // Predicate_sextload
/*  6163*/    OPC_CheckPredicate, 30, // Predicate_unaligned_sextload_v32i16
/*  6165*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  6168*/    OPC_EmitMergeInputChains1_0,
/*  6169*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16_A_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v32i32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_sextload>><<P:Predicate_unaligned_sextload_v32i16>> - Complexity = 4
              // Dst: (XB_VECN_2X16_A_MTOR_XB_VECN_2X32V:{ *:[v32i32] } AR:{ *:[i32] }:$b)
/*  6177*/   /*Scope*/ 16, /*->6194*/
/*  6178*/    OPC_CheckPredicate, 25, // Predicate_extload
/*  6180*/    OPC_CheckPredicate, 30, // Predicate_unaligned_anyextload_v32i16
/*  6182*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  6185*/    OPC_EmitMergeInputChains1_0,
/*  6186*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16_A_MTOR_XB_VECN_2X32V), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v32i32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_unaligned_anyextload_v32i16>> - Complexity = 4
              // Dst: (XB_VECN_2X16_A_MTOR_XB_VECN_2X32V:{ *:[v32i32] } AR:{ *:[i32] }:$b)
/*  6194*/   /*Scope*/ 16, /*->6211*/
/*  6195*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  6197*/    OPC_CheckPredicate, 30, // Predicate_unaligned_zextload_v32i16
/*  6199*/    OPC_CheckType, TARGET_VAL(MVT::v32i32),
/*  6202*/    OPC_EmitMergeInputChains1_0,
/*  6203*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2X16U_A_MTOR_XB_VECN_2X32UV), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v32i32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_unaligned_zextload_v32i16>> - Complexity = 4
              // Dst: (XB_VECN_2X16U_A_MTOR_XB_VECN_2X32UV:{ *:[v32i32] } AR:{ *:[i32] }:$b)
/*  6211*/   /*Scope*/ 16, /*->6228*/
/*  6212*/    OPC_CheckPredicate, 23, // Predicate_sextload
/*  6214*/    OPC_CheckPredicate, 31, // Predicate_unaligned_sextload_v64i8
/*  6216*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6219*/    OPC_EmitMergeInputChains1_0,
/*  6220*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8_A_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v64i16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_sextload>><<P:Predicate_unaligned_sextload_v64i8>> - Complexity = 4
              // Dst: (XB_VECNX8_A_MTOR_XB_VECNX16:{ *:[v64i16] } AR:{ *:[i32] }:$b)
/*  6228*/   /*Scope*/ 16, /*->6245*/
/*  6229*/    OPC_CheckPredicate, 25, // Predicate_extload
/*  6231*/    OPC_CheckPredicate, 31, // Predicate_unaligned_anyextload_v64i8
/*  6233*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6236*/    OPC_EmitMergeInputChains1_0,
/*  6237*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8_A_MTOR_XB_VECNX16), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v64i16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_extload>><<P:Predicate_unaligned_anyextload_v64i8>> - Complexity = 4
              // Dst: (XB_VECNX8_A_MTOR_XB_VECNX16:{ *:[v64i16] } AR:{ *:[i32] }:$b)
/*  6245*/   /*Scope*/ 16, /*->6262*/
/*  6246*/    OPC_CheckPredicate, 21, // Predicate_zextload
/*  6248*/    OPC_CheckPredicate, 31, // Predicate_unaligned_zextload_v64i8
/*  6250*/    OPC_CheckType, TARGET_VAL(MVT::v64i16),
/*  6253*/    OPC_EmitMergeInputChains1_0,
/*  6254*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNX8U_A_MTOR_XB_VECNX16U), 0|OPFL_Chain|OPFL_MemRefs,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 1, 
              // Src: (ld:{ *:[v64i16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_zextload>><<P:Predicate_unaligned_zextload_v64i8>> - Complexity = 4
              // Dst: (XB_VECNX8U_A_MTOR_XB_VECNX16U:{ *:[v64i16] } AR:{ *:[i32] }:$b)
/*  6262*/   /*Scope*/ 103, /*->6366*/
/*  6263*/    OPC_CheckPredicate, 20, // Predicate_load
/*  6265*/    OPC_SwitchType /*3 cases */, 30, TARGET_VAL(MVT::v32f32),// ->6299
/*  6269*/     OPC_Scope, 15, /*->6286*/ // 2 children in Scope
/*  6271*/      OPC_CheckPredicate, 26, // Predicate_aligned_load_v32f32
/*  6273*/      OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  6276*/      OPC_EmitMergeInputChains1_0,
/*  6277*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF32_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v32f32), 2/*#Ops*/, 2, 3, 
                // Src: (ld:{ *:[v32f32] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v32f32>> - Complexity = 13
                // Dst: (XB_VECN_2XF32_LOADI:{ *:[v32f32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6286*/     /*Scope*/ 11, /*->6298*/
/*  6287*/      OPC_CheckPredicate, 27, // Predicate_unaligned_load_v32f32
/*  6289*/      OPC_EmitMergeInputChains1_0,
/*  6290*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 1, 
                // Src: (ld:{ *:[v32f32] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v32f32>> - Complexity = 4
                // Dst: (XB_VECN_2XF32_A_MTOR_XB_VECN_2XF32:{ *:[v32f32] } AR:{ *:[i32] }:$b)
/*  6298*/     0, /*End of Scope*/
/*  6299*/    /*SwitchType*/ 30, TARGET_VAL(MVT::v32f16),// ->6332
/*  6302*/     OPC_Scope, 15, /*->6319*/ // 2 children in Scope
/*  6304*/      OPC_CheckPredicate, 26, // Predicate_aligned_load_v32f16
/*  6306*/      OPC_CheckComplexPat, /*CP*/11, /*#*/1, // SelectAddrImmRange39:$ #2 #3
/*  6309*/      OPC_EmitMergeInputChains1_0,
/*  6310*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v32f16), 2/*#Ops*/, 2, 3, 
                // Src: (ld:{ *:[v32f16] } (SelectAddrImmRange39_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v32f16>> - Complexity = 13
                // Dst: (XB_VECN_2XF16_LOADI:{ *:[v32f16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6319*/     /*Scope*/ 11, /*->6331*/
/*  6320*/      OPC_CheckPredicate, 27, // Predicate_unaligned_load_v32f16
/*  6322*/      OPC_EmitMergeInputChains1_0,
/*  6323*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v32f16), 1/*#Ops*/, 1, 
                // Src: (ld:{ *:[v32f16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v32f16>> - Complexity = 4
                // Dst: (XB_VECN_2XF16_A_MTOR_XB_VECN_2XF16:{ *:[v32f16] } AR:{ *:[i32] }:$b)
/*  6331*/     0, /*End of Scope*/
/*  6332*/    /*SwitchType*/ 30, TARGET_VAL(MVT::v64f16),// ->6365
/*  6335*/     OPC_Scope, 15, /*->6352*/ // 2 children in Scope
/*  6337*/      OPC_CheckPredicate, 26, // Predicate_aligned_load_v64f16
/*  6339*/      OPC_CheckComplexPat, /*CP*/10, /*#*/1, // SelectAddrImmRange31:$ #2 #3
/*  6342*/      OPC_EmitMergeInputChains1_0,
/*  6343*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXF16_LOADI), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v64f16), 2/*#Ops*/, 2, 3, 
                // Src: (ld:{ *:[v64f16] } (SelectAddrImmRange31_cx_pat:{ *:[i32] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c))<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_aligned_load_v64f16>> - Complexity = 13
                // Dst: (XB_VECNXF16_LOADI:{ *:[v64f16] } AR:{ *:[i32] }:$b, i32imm:{ *:[i32] }:$c)
/*  6352*/     /*Scope*/ 11, /*->6364*/
/*  6353*/      OPC_CheckPredicate, 27, // Predicate_unaligned_load_v64f16
/*  6355*/      OPC_EmitMergeInputChains1_0,
/*  6356*/      OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XB_VECNXF16_A_MTOR_XB_VECNXF16), 0|OPFL_Chain|OPFL_MemRefs,
                    TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 1, 
                // Src: (ld:{ *:[v64f16] } AR:{ *:[i32] }:$b)<<P:Predicate_unindexedload>><<P:Predicate_load>><<P:Predicate_unaligned_load_v64f16>> - Complexity = 4
                // Dst: (XB_VECNXF16_A_MTOR_XB_VECNXF16:{ *:[v64f16] } AR:{ *:[i32] }:$b)
/*  6364*/     0, /*End of Scope*/
/*  6365*/    0, // EndSwitchType
/*  6366*/   0, /*End of Scope*/
/*  6367*/  0, /*End of Scope*/
/*  6368*/ /*SwitchOpcode*/ 42, TARGET_VAL(ISD::INTRINSIC_WO_CHAIN),// ->6413
/*  6371*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6374*/  OPC_Scope, 20, /*->6396*/ // 2 children in Scope
/*  6376*/   OPC_CheckChild0Integer, 100|128,2/*356*/, 
/*  6379*/   OPC_RecordChild1, // #0 = $r1
/*  6380*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6383*/   OPC_CheckChild2Integer, 2, 
/*  6385*/   OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  6388*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LOOP_DEC), 0,
                 TARGET_VAL(MVT::i32), 1/*#Ops*/, 0, 
             // Src: (intrinsic_wo_chain:{ *:[i32] } 178:{ *:[iPTR] }, i32:{ *:[i32] }:$r1, 1:{ *:[i32] }) - Complexity = 13
             // Dst: (LOOP_DEC:{ *:[i32] } i32:{ *:[i32] }:$r1)
/*  6396*/  /*Scope*/ 15, /*->6412*/
/*  6397*/   OPC_CheckChild0Integer, 64|128,4/*576*/, 
/*  6400*/   OPC_RecordChild1, // #0 = $rS
/*  6401*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6404*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LOOP_START), 0,
                 TARGET_VAL(MVT::i32), 1/*#Ops*/, 0, 
             // Src: (intrinsic_wo_chain:{ *:[i32] } 288:{ *:[iPTR] }, i32:{ *:[i32] }:$rS) - Complexity = 8
             // Dst: (LOOP_START:{ *:[i32] } i32:{ *:[i32] }:$rS)
/*  6412*/  0, /*End of Scope*/
/*  6413*/ /*SwitchOpcode*/ 28, TARGET_VAL(ISD::ATOMIC_LOAD),// ->6444
/*  6416*/  OPC_RecordMemRef,
/*  6417*/  OPC_RecordNode, // #0 = 'atomic_load' chained node
/*  6418*/  OPC_RecordChild1, // #1 = $addr32:base:offset
/*  6419*/  OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6422*/  OPC_CheckPredicate, 32, // Predicate_atomic_load_32
/*  6424*/  OPC_CheckPredicate, 33, // Predicate_anonymous_4049
/*  6426*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6429*/  OPC_CheckPatternPredicate, 3, // (Subtarget->hasSync())
/*  6431*/  OPC_CheckComplexPat, /*CP*/2, /*#*/1, // SelectAddr32:$ #2 #3
/*  6434*/  OPC_EmitMergeInputChains1_0,
/*  6435*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32AI), 0|OPFL_Chain|OPFL_MemRefs,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 3, 
            // Src: (atomic_load:{ *:[i32] } (addr32:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset))<<P:Predicate_atomic_load_32>><<P:Predicate_anonymous_4049>> - Complexity = 13
            // Dst: (L32AI:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  6444*/ /*SwitchOpcode*/ 26, TARGET_VAL(ISD::ATOMIC_STORE),// ->6473
/*  6447*/  OPC_RecordMemRef,
/*  6448*/  OPC_RecordNode, // #0 = 'atomic_store' chained node
/*  6449*/  OPC_RecordChild1, // #1 = $addr32:base:offset
/*  6450*/  OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6453*/  OPC_RecordChild2, // #2 = $val
/*  6454*/  OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  6457*/  OPC_CheckPredicate, 34, // Predicate_anonymous_4052
/*  6459*/  OPC_CheckPatternPredicate, 3, // (Subtarget->hasSync())
/*  6461*/  OPC_CheckComplexPat, /*CP*/2, /*#*/1, // SelectAddr32:$ #3 #4
/*  6464*/  OPC_EmitMergeInputChains1_0,
/*  6465*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::S32RI), 0|OPFL_Chain|OPFL_MemRefs,
                3/*#Ops*/, 2, 3, 4, 
            // Src: (atomic_store (addr32:{ *:[i32] } AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset), AR:{ *:[i32] }:$val)<<P:Predicate_anonymous_4052>> - Complexity = 13
            // Dst: (S32RI AR:{ *:[i32] }:$val, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  6473*/ /*SwitchOpcode*/ 93|128,3/*477*/, TARGET_VAL(ISD::ADD),// ->6954
/*  6477*/  OPC_Scope, 17, /*->6496*/ // 6 children in Scope
/*  6479*/   OPC_RecordNode, // #0 = $addr32fia:osp:base:offset
/*  6480*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6483*/   OPC_CheckComplexPat, /*CP*/21, /*#*/0, // SelectAddrFIA:$ #1 #2 #3
/*  6486*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFIA), 0,
                 TARGET_VAL(MVT::i32), 3/*#Ops*/, 1, 2, 3, 
             // Src: (addr32fia:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset) - Complexity = 12
             // Dst: (LDAWFIA:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  6496*/  /*Scope*/ 67, /*->6564*/
/*  6497*/   OPC_MoveChild0,
/*  6498*/   OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*  6501*/   OPC_RecordChild0, // #0 = $b
/*  6502*/   OPC_Scope, 19, /*->6523*/ // 3 children in Scope
/*  6504*/    OPC_CheckChild1Integer, 2, 
/*  6506*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6509*/    OPC_MoveParent,
/*  6510*/    OPC_RecordChild1, // #1 = $c
/*  6511*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6514*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (add:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (ADDX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6523*/   /*Scope*/ 19, /*->6543*/
/*  6524*/    OPC_CheckChild1Integer, 4, 
/*  6526*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6529*/    OPC_MoveParent,
/*  6530*/    OPC_RecordChild1, // #1 = $c
/*  6531*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6534*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (add:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (ADDX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6543*/   /*Scope*/ 19, /*->6563*/
/*  6544*/    OPC_CheckChild1Integer, 6, 
/*  6546*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6549*/    OPC_MoveParent,
/*  6550*/    OPC_RecordChild1, // #1 = $c
/*  6551*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6554*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (add:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (ADDX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6563*/   0, /*End of Scope*/
/*  6564*/  /*Scope*/ 57|128,1/*185*/, /*->6751*/
/*  6566*/   OPC_RecordChild0, // #0 = $c
/*  6567*/   OPC_MoveChild1,
/*  6568*/   OPC_Scope, 63, /*->6633*/ // 4 children in Scope
/*  6570*/    OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*  6573*/    OPC_RecordChild0, // #1 = $b
/*  6574*/    OPC_Scope, 18, /*->6594*/ // 3 children in Scope
/*  6576*/     OPC_CheckChild1Integer, 2, 
/*  6578*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6581*/     OPC_MoveParent,
/*  6582*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6585*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] })) - Complexity = 11
               // Dst: (ADDX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6594*/    /*Scope*/ 18, /*->6613*/
/*  6595*/     OPC_CheckChild1Integer, 4, 
/*  6597*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6600*/     OPC_MoveParent,
/*  6601*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6604*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] })) - Complexity = 11
               // Dst: (ADDX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6613*/    /*Scope*/ 18, /*->6632*/
/*  6614*/     OPC_CheckChild1Integer, 6, 
/*  6616*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6619*/     OPC_MoveParent,
/*  6620*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6623*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] })) - Complexity = 11
               // Dst: (ADDX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6632*/    0, /*End of Scope*/
/*  6633*/   /*Scope*/ 38, /*->6672*/
/*  6634*/    OPC_CheckAndImm, 126|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551614*/, 
/*  6645*/    OPC_RecordChild0, // #1 = $c
/*  6646*/    OPC_MoveParent,
/*  6647*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6650*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  6654*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  6663*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -2:{ *:[i32] })) - Complexity = 11
              // Dst: (ADDX2:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 1:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6672*/   /*Scope*/ 38, /*->6711*/
/*  6673*/    OPC_CheckAndImm, 124|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551612*/, 
/*  6684*/    OPC_RecordChild0, // #1 = $c
/*  6685*/    OPC_MoveParent,
/*  6686*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6689*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*  6693*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  6702*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -4:{ *:[i32] })) - Complexity = 11
              // Dst: (ADDX4:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 2:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6711*/   /*Scope*/ 38, /*->6750*/
/*  6712*/    OPC_CheckAndImm, 120|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551608*/, 
/*  6723*/    OPC_RecordChild0, // #1 = $c
/*  6724*/    OPC_MoveParent,
/*  6725*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6728*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 6, 
/*  6732*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  6741*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -8:{ *:[i32] })) - Complexity = 11
              // Dst: (ADDX8:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 3:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6750*/   0, /*End of Scope*/
/*  6751*/  /*Scope*/ 123, /*->6875*/
/*  6752*/   OPC_MoveChild0,
/*  6753*/   OPC_Scope, 39, /*->6794*/ // 3 children in Scope
/*  6755*/    OPC_CheckAndImm, 126|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551614*/, 
/*  6766*/    OPC_RecordChild0, // #0 = $c
/*  6767*/    OPC_MoveParent,
/*  6768*/    OPC_RecordChild1, // #1 = $b
/*  6769*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6772*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  6776*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  6785*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (add:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -2:{ *:[i32] }), AR:{ *:[i32] }:$b) - Complexity = 11
              // Dst: (ADDX2:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 1:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6794*/   /*Scope*/ 39, /*->6834*/
/*  6795*/    OPC_CheckAndImm, 124|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551612*/, 
/*  6806*/    OPC_RecordChild0, // #0 = $c
/*  6807*/    OPC_MoveParent,
/*  6808*/    OPC_RecordChild1, // #1 = $b
/*  6809*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6812*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*  6816*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  6825*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (add:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -4:{ *:[i32] }), AR:{ *:[i32] }:$b) - Complexity = 11
              // Dst: (ADDX4:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 2:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6834*/   /*Scope*/ 39, /*->6874*/
/*  6835*/    OPC_CheckAndImm, 120|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551608*/, 
/*  6846*/    OPC_RecordChild0, // #0 = $c
/*  6847*/    OPC_MoveParent,
/*  6848*/    OPC_RecordChild1, // #1 = $b
/*  6849*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6852*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 6, 
/*  6856*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  6865*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (add:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -8:{ *:[i32] }), AR:{ *:[i32] }:$b) - Complexity = 11
              // Dst: (ADDX8:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 3:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  6874*/   0, /*End of Scope*/
/*  6875*/  /*Scope*/ 16, /*->6892*/
/*  6876*/   OPC_RecordNode, // #0 = $addr
/*  6877*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6880*/   OPC_CheckComplexPat, /*CP*/22, /*#*/0, // SelectADDRspii:$addr #1 #2
/*  6883*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFI), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
             // Src: ADDRspii:{ *:[i32] }:$addr - Complexity = 9
             // Dst: (LDAWFI:{ *:[i32] } ADDRspii:{ *:[i32] }:$addr)
/*  6892*/  /*Scope*/ 60, /*->6953*/
/*  6893*/   OPC_RecordChild0, // #0 = $b
/*  6894*/   OPC_RecordChild1, // #1 = $c
/*  6895*/   OPC_Scope, 42, /*->6939*/ // 2 children in Scope
/*  6897*/    OPC_MoveChild1,
/*  6898*/    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  6901*/    OPC_Scope, 17, /*->6920*/ // 2 children in Scope
/*  6903*/     OPC_CheckPredicate, 35, // Predicate_immADDI
/*  6905*/     OPC_MoveParent,
/*  6906*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6909*/     OPC_EmitConvertToTarget, 1,
/*  6911*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDI), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
               // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDI>>:$c) - Complexity = 7
               // Dst: (ADDI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDI>>:$c)
/*  6920*/    /*Scope*/ 17, /*->6938*/
/*  6921*/     OPC_CheckPredicate, 36, // Predicate_immADDMI
/*  6923*/     OPC_MoveParent,
/*  6924*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6927*/     OPC_EmitConvertToTarget, 1,
/*  6929*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDMI), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
               // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDMI>>:$c) - Complexity = 7
               // Dst: (ADDMI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDMI>>:$c)
/*  6938*/    0, /*End of Scope*/
/*  6939*/   /*Scope*/ 12, /*->6952*/
/*  6940*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6943*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADD), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (add:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
              // Dst: (ADD:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  6952*/   0, /*End of Scope*/
/*  6953*/  0, /*End of Scope*/
/*  6954*/ /*SwitchOpcode*/ 9|128,4/*521*/, TARGET_VAL(ISD::OR),// ->7479
/*  6958*/  OPC_Scope, 17, /*->6977*/ // 6 children in Scope
/*  6960*/   OPC_RecordNode, // #0 = $addr32fia:osp:base:offset
/*  6961*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6964*/   OPC_CheckComplexPat, /*CP*/21, /*#*/0, // SelectAddrFIA:$ #1 #2 #3
/*  6967*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFIA), 0,
                 TARGET_VAL(MVT::i32), 3/*#Ops*/, 1, 2, 3, 
             // Src: (addr32fia:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset) - Complexity = 12
             // Dst: (LDAWFIA:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  6977*/  /*Scope*/ 73, /*->7051*/
/*  6978*/   OPC_MoveChild0,
/*  6979*/   OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*  6982*/   OPC_RecordChild0, // #0 = $b
/*  6983*/   OPC_Scope, 21, /*->7006*/ // 3 children in Scope
/*  6985*/    OPC_CheckChild1Integer, 2, 
/*  6987*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  6990*/    OPC_MoveParent,
/*  6991*/    OPC_RecordChild1, // #1 = $c
/*  6992*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  6994*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  6997*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (or:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] }), AR:{ *:[i32] }:$c)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7006*/   /*Scope*/ 21, /*->7028*/
/*  7007*/    OPC_CheckChild1Integer, 4, 
/*  7009*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7012*/    OPC_MoveParent,
/*  7013*/    OPC_RecordChild1, // #1 = $c
/*  7014*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7016*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7019*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (or:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] }), AR:{ *:[i32] }:$c)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7028*/   /*Scope*/ 21, /*->7050*/
/*  7029*/    OPC_CheckChild1Integer, 6, 
/*  7031*/    OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7034*/    OPC_MoveParent,
/*  7035*/    OPC_RecordChild1, // #1 = $c
/*  7036*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7038*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7041*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (or:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }), AR:{ *:[i32] }:$c)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7050*/   0, /*End of Scope*/
/*  7051*/  /*Scope*/ 69|128,1/*197*/, /*->7250*/
/*  7053*/   OPC_RecordChild0, // #0 = $c
/*  7054*/   OPC_MoveChild1,
/*  7055*/   OPC_Scope, 69, /*->7126*/ // 4 children in Scope
/*  7057*/    OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*  7060*/    OPC_RecordChild0, // #1 = $b
/*  7061*/    OPC_Scope, 20, /*->7083*/ // 3 children in Scope
/*  7063*/     OPC_CheckChild1Integer, 2, 
/*  7065*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7068*/     OPC_MoveParent,
/*  7069*/     OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7071*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7074*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
               // Dst: (ADDX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7083*/    /*Scope*/ 20, /*->7104*/
/*  7084*/     OPC_CheckChild1Integer, 4, 
/*  7086*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7089*/     OPC_MoveParent,
/*  7090*/     OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7092*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7095*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
               // Dst: (ADDX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7104*/    /*Scope*/ 20, /*->7125*/
/*  7105*/     OPC_CheckChild1Integer, 6, 
/*  7107*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7110*/     OPC_MoveParent,
/*  7111*/     OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7113*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7116*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$c, (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
               // Dst: (ADDX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7125*/    0, /*End of Scope*/
/*  7126*/   /*Scope*/ 40, /*->7167*/
/*  7127*/    OPC_CheckAndImm, 126|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551614*/, 
/*  7138*/    OPC_RecordChild0, // #1 = $c
/*  7139*/    OPC_MoveParent,
/*  7140*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7142*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7145*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  7149*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  7158*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -2:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX2:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 1:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7167*/   /*Scope*/ 40, /*->7208*/
/*  7168*/    OPC_CheckAndImm, 124|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551612*/, 
/*  7179*/    OPC_RecordChild0, // #1 = $c
/*  7180*/    OPC_MoveParent,
/*  7181*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7183*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7186*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*  7190*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  7199*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -4:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX4:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 2:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7208*/   /*Scope*/ 40, /*->7249*/
/*  7209*/    OPC_CheckAndImm, 120|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551608*/, 
/*  7220*/    OPC_RecordChild0, // #1 = $c
/*  7221*/    OPC_MoveParent,
/*  7222*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7224*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7227*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 6, 
/*  7231*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2,  // Results = #3
/*  7240*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 0, 
              // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, (and:{ *:[i32] } AR:{ *:[i32] }:$c, -8:{ *:[i32] }))<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX8:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 3:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7249*/   0, /*End of Scope*/
/*  7250*/  /*Scope*/ 1|128,1/*129*/, /*->7381*/
/*  7252*/   OPC_MoveChild0,
/*  7253*/   OPC_Scope, 41, /*->7296*/ // 3 children in Scope
/*  7255*/    OPC_CheckAndImm, 126|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551614*/, 
/*  7266*/    OPC_RecordChild0, // #0 = $c
/*  7267*/    OPC_MoveParent,
/*  7268*/    OPC_RecordChild1, // #1 = $b
/*  7269*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7271*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7274*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  7278*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7287*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (or:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -2:{ *:[i32] }), AR:{ *:[i32] }:$b)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX2:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 1:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7296*/   /*Scope*/ 41, /*->7338*/
/*  7297*/    OPC_CheckAndImm, 124|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551612*/, 
/*  7308*/    OPC_RecordChild0, // #0 = $c
/*  7309*/    OPC_MoveParent,
/*  7310*/    OPC_RecordChild1, // #1 = $b
/*  7311*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7313*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7316*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*  7320*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7329*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (or:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -4:{ *:[i32] }), AR:{ *:[i32] }:$b)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX4:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 2:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7338*/   /*Scope*/ 41, /*->7380*/
/*  7339*/    OPC_CheckAndImm, 120|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551608*/, 
/*  7350*/    OPC_RecordChild0, // #0 = $c
/*  7351*/    OPC_MoveParent,
/*  7352*/    OPC_RecordChild1, // #1 = $b
/*  7353*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7355*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7358*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 6, 
/*  7362*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7371*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (or:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$c, -8:{ *:[i32] }), AR:{ *:[i32] }:$b)<<P:Predicate_or_ncb>> - Complexity = 12
              // Dst: (ADDX8:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$c, 3:{ *:[i32] }), AR:{ *:[i32] }:$b)
/*  7380*/   0, /*End of Scope*/
/*  7381*/  /*Scope*/ 16, /*->7398*/
/*  7382*/   OPC_RecordNode, // #0 = $addr
/*  7383*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7386*/   OPC_CheckComplexPat, /*CP*/22, /*#*/0, // SelectADDRspii:$addr #1 #2
/*  7389*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFI), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
             // Src: ADDRspii:{ *:[i32] }:$addr - Complexity = 9
             // Dst: (LDAWFI:{ *:[i32] } ADDRspii:{ *:[i32] }:$addr)
/*  7398*/  /*Scope*/ 79, /*->7478*/
/*  7399*/   OPC_RecordChild0, // #0 = $b
/*  7400*/   OPC_RecordChild1, // #1 = $c
/*  7401*/   OPC_Scope, 46, /*->7449*/ // 3 children in Scope
/*  7403*/    OPC_MoveChild1,
/*  7404*/    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  7407*/    OPC_Scope, 19, /*->7428*/ // 2 children in Scope
/*  7409*/     OPC_CheckPredicate, 35, // Predicate_immADDI
/*  7411*/     OPC_MoveParent,
/*  7412*/     OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7414*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7417*/     OPC_EmitConvertToTarget, 1,
/*  7419*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDI), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
               // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDI>>:$c)<<P:Predicate_or_ncb>> - Complexity = 8
               // Dst: (ADDI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDI>>:$c)
/*  7428*/    /*Scope*/ 19, /*->7448*/
/*  7429*/     OPC_CheckPredicate, 36, // Predicate_immADDMI
/*  7431*/     OPC_MoveParent,
/*  7432*/     OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7434*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7437*/     OPC_EmitConvertToTarget, 1,
/*  7439*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDMI), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
               // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDMI>>:$c)<<P:Predicate_or_ncb>> - Complexity = 8
               // Dst: (ADDMI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immADDMI>>:$c)
/*  7448*/    0, /*End of Scope*/
/*  7449*/   /*Scope*/ 14, /*->7464*/
/*  7450*/    OPC_CheckPredicate, 37, // Predicate_or_ncb
/*  7452*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7455*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADD), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)<<P:Predicate_or_ncb>> - Complexity = 4
              // Dst: (ADD:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7464*/   /*Scope*/ 12, /*->7477*/
/*  7465*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7468*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::OR), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (or:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
              // Dst: (OR:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7477*/   0, /*End of Scope*/
/*  7478*/  0, /*End of Scope*/
/*  7479*/ /*SwitchOpcode*/ 33, TARGET_VAL(ISD::FrameIndex),// ->7515
/*  7482*/  OPC_RecordNode, // #0 = $addr32fia:osp:base:offset
/*  7483*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7486*/  OPC_Scope, 13, /*->7501*/ // 2 children in Scope
/*  7488*/   OPC_CheckComplexPat, /*CP*/21, /*#*/0, // SelectAddrFIA:$ #1 #2 #3
/*  7491*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFIA), 0,
                 TARGET_VAL(MVT::i32), 3/*#Ops*/, 1, 2, 3, 
             // Src: (addr32fia:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset) - Complexity = 12
             // Dst: (LDAWFIA:{ *:[i32] } AR:{ *:[i32] }:$osp, AR:{ *:[i32] }:$base, i32imm:{ *:[i32] }:$offset)
/*  7501*/  /*Scope*/ 12, /*->7514*/
/*  7502*/   OPC_CheckComplexPat, /*CP*/22, /*#*/0, // SelectADDRspii:$addr #1 #2
/*  7505*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::LDAWFI), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
             // Src: ADDRspii:{ *:[i32] }:$addr - Complexity = 9
             // Dst: (LDAWFI:{ *:[i32] } ADDRspii:{ *:[i32] }:$addr)
/*  7514*/  0, /*End of Scope*/
/*  7515*/ /*SwitchOpcode*/ 96|128,1/*224*/, TARGET_VAL(ISD::SUB),// ->7743
/*  7519*/  OPC_Scope, 62|128,1/*190*/, /*->7712*/ // 3 children in Scope
/*  7522*/   OPC_MoveChild0,
/*  7523*/   OPC_Scope, 66, /*->7591*/ // 4 children in Scope
/*  7525*/    OPC_CheckOpcode, TARGET_VAL(ISD::SHL),
/*  7528*/    OPC_RecordChild0, // #0 = $b
/*  7529*/    OPC_Scope, 19, /*->7550*/ // 3 children in Scope
/*  7531*/     OPC_CheckChild1Integer, 2, 
/*  7533*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7536*/     OPC_MoveParent,
/*  7537*/     OPC_RecordChild1, // #1 = $c
/*  7538*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7541*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX2), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
               // Src: (sub:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
               // Dst: (SUBX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7550*/    /*Scope*/ 19, /*->7570*/
/*  7551*/     OPC_CheckChild1Integer, 4, 
/*  7553*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7556*/     OPC_MoveParent,
/*  7557*/     OPC_RecordChild1, // #1 = $c
/*  7558*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7561*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX4), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
               // Src: (sub:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
               // Dst: (SUBX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7570*/    /*Scope*/ 19, /*->7590*/
/*  7571*/     OPC_CheckChild1Integer, 6, 
/*  7573*/     OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  7576*/     OPC_MoveParent,
/*  7577*/     OPC_RecordChild1, // #1 = $c
/*  7578*/     OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7581*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX8), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
               // Src: (sub:{ *:[i32] } (shl:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
               // Dst: (SUBX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7590*/    0, /*End of Scope*/
/*  7591*/   /*Scope*/ 39, /*->7631*/
/*  7592*/    OPC_CheckAndImm, 126|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551614*/, 
/*  7603*/    OPC_RecordChild0, // #0 = $b
/*  7604*/    OPC_MoveParent,
/*  7605*/    OPC_RecordChild1, // #1 = $c
/*  7606*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7609*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  7613*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7622*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX2), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (sub:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$b, -2:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (SUBX2:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$b, 1:{ *:[i32] }), AR:{ *:[i32] }:$c)
/*  7631*/   /*Scope*/ 39, /*->7671*/
/*  7632*/    OPC_CheckAndImm, 124|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551612*/, 
/*  7643*/    OPC_RecordChild0, // #0 = $b
/*  7644*/    OPC_MoveParent,
/*  7645*/    OPC_RecordChild1, // #1 = $c
/*  7646*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7649*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 4, 
/*  7653*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7662*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX4), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (sub:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$b, -4:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (SUBX4:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$b, 2:{ *:[i32] }), AR:{ *:[i32] }:$c)
/*  7671*/   /*Scope*/ 39, /*->7711*/
/*  7672*/    OPC_CheckAndImm, 120|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,127|128,1/*18446744073709551608*/, 
/*  7683*/    OPC_RecordChild0, // #0 = $b
/*  7684*/    OPC_MoveParent,
/*  7685*/    OPC_RecordChild1, // #1 = $c
/*  7686*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7689*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 6, 
/*  7693*/    OPC_EmitNode1, TARGET_VAL(Xtensa::SRLI), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2,  // Results = #3
/*  7702*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX8), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 1, 
              // Src: (sub:{ *:[i32] } (and:{ *:[i32] } AR:{ *:[i32] }:$b, -8:{ *:[i32] }), AR:{ *:[i32] }:$c) - Complexity = 11
              // Dst: (SUBX8:{ *:[i32] } (SRLI:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }), AR:{ *:[i32] }:$c)
/*  7711*/   0, /*End of Scope*/
/*  7712*/  /*Scope*/ 14, /*->7727*/
/*  7713*/   OPC_CheckChild0Integer, 0, 
/*  7715*/   OPC_RecordChild1, // #0 = $b
/*  7716*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7719*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::NEG), 0,
                 TARGET_VAL(MVT::i32), 1/*#Ops*/, 0, 
             // Src: (sub:{ *:[i32] } 0:{ *:[i32] }, AR:{ *:[i32] }:$b) - Complexity = 8
             // Dst: (NEG:{ *:[i32] } AR:{ *:[i32] }:$b)
/*  7727*/  /*Scope*/ 14, /*->7742*/
/*  7728*/   OPC_RecordChild0, // #0 = $b
/*  7729*/   OPC_RecordChild1, // #1 = $c
/*  7730*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7733*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUB), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
             // Src: (sub:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
             // Dst: (SUB:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7742*/  0, /*End of Scope*/
/*  7743*/ /*SwitchOpcode*/ 112, TARGET_VAL(ISD::AND),// ->7858
/*  7746*/  OPC_Scope, 30, /*->7778*/ // 3 children in Scope
/*  7748*/   OPC_RecordChild0, // #0 = $b
/*  7749*/   OPC_MoveChild1,
/*  7750*/   OPC_CheckOpcode, TARGET_VAL(ISD::XOR),
/*  7753*/   OPC_RecordChild0, // #1 = $c
/*  7754*/   OPC_CheckChild1Integer, 3, 
/*  7756*/   OPC_MoveParent,
/*  7757*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7760*/   OPC_EmitNode1, TARGET_VAL(Xtensa::AND), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #2
/*  7769*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
             // Src: (and:{ *:[i32] } AR:{ *:[i32] }:$b, (xor:{ *:[i32] } AR:{ *:[i32] }:$c, -1:{ *:[i32] })) - Complexity = 11
             // Dst: (XOR:{ *:[i32] } AR:{ *:[i32] }:$b, (AND:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c))
/*  7778*/  /*Scope*/ 30, /*->7809*/
/*  7779*/   OPC_MoveChild0,
/*  7780*/   OPC_CheckOpcode, TARGET_VAL(ISD::XOR),
/*  7783*/   OPC_RecordChild0, // #0 = $c
/*  7784*/   OPC_CheckChild1Integer, 3, 
/*  7786*/   OPC_MoveParent,
/*  7787*/   OPC_RecordChild1, // #1 = $b
/*  7788*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7791*/   OPC_EmitNode1, TARGET_VAL(Xtensa::AND), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0,  // Results = #2
/*  7800*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
             // Src: (and:{ *:[i32] } (xor:{ *:[i32] } AR:{ *:[i32] }:$c, -1:{ *:[i32] }), AR:{ *:[i32] }:$b) - Complexity = 11
             // Dst: (XOR:{ *:[i32] } AR:{ *:[i32] }:$b, (AND:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c))
/*  7809*/  /*Scope*/ 47, /*->7857*/
/*  7810*/   OPC_RecordChild0, // #0 = $b
/*  7811*/   OPC_RecordChild1, // #1 = $c
/*  7812*/   OPC_Scope, 29, /*->7843*/ // 2 children in Scope
/*  7814*/    OPC_MoveChild1,
/*  7815*/    OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  7818*/    OPC_CheckPredicate, 38, // Predicate_immEXTUIMask
/*  7820*/    OPC_MoveParent,
/*  7821*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7824*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  7828*/    OPC_EmitConvertToTarget, 1,
/*  7830*/    OPC_EmitNodeXForm, 3, 3, // extuiMask_xform
/*  7833*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::EXTUI), 0,
                  TARGET_VAL(MVT::i32), 3/*#Ops*/, 0, 2, 4, 
              // Src: (and:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immEXTUIMask>>:$c) - Complexity = 7
              // Dst: (EXTUI:{ *:[i32] } AR:{ *:[i32] }:$b, 0:{ *:[i32] }, (extuiMask_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immEXTUIMask>>:$c))
/*  7843*/   /*Scope*/ 12, /*->7856*/
/*  7844*/    OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7847*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::AND), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
              // Src: (and:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
              // Dst: (AND:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  7856*/   0, /*End of Scope*/
/*  7857*/  0, /*End of Scope*/
/*  7858*/ /*SwitchOpcode*/ 23, TARGET_VAL(ISD::CALLSEQ_START),// ->7884
/*  7861*/  OPC_RecordNode, // #0 = 'callseq_start' chained node
/*  7862*/  OPC_RecordChild1, // #1 = $amt1
/*  7863*/  OPC_MoveChild1,
/*  7864*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7867*/  OPC_MoveParent,
/*  7868*/  OPC_RecordChild2, // #2 = $amt2
/*  7869*/  OPC_MoveChild2,
/*  7870*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7873*/  OPC_MoveParent,
/*  7874*/  OPC_EmitMergeInputChains1_0,
/*  7875*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADJCALLSTACKDOWN), 0|OPFL_Chain|OPFL_GlueOutput,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
            // Src: (callseq_start (timm:{ *:[i32] }):$amt1, (timm:{ *:[i32] }):$amt2) - Complexity = 9
            // Dst: (ADJCALLSTACKDOWN:{ *:[i32] } (timm:{ *:[i32] }):$amt1, (timm:{ *:[i32] }):$amt2)
/*  7884*/ /*SwitchOpcode*/ 24, TARGET_VAL(ISD::CALLSEQ_END),// ->7911
/*  7887*/  OPC_RecordNode, // #0 = 'callseq_end' chained node
/*  7888*/  OPC_CaptureGlueInput,
/*  7889*/  OPC_RecordChild1, // #1 = $amt1
/*  7890*/  OPC_MoveChild1,
/*  7891*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7894*/  OPC_MoveParent,
/*  7895*/  OPC_RecordChild2, // #2 = $amt2
/*  7896*/  OPC_MoveChild2,
/*  7897*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7900*/  OPC_MoveParent,
/*  7901*/  OPC_EmitMergeInputChains1_0,
/*  7902*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADJCALLSTACKUP), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 2, 
            // Src: (callseq_end (timm:{ *:[i32] }):$amt1, (timm:{ *:[i32] }):$amt2) - Complexity = 9
            // Dst: (ADJCALLSTACKUP:{ *:[i32] } (timm:{ *:[i32] }):$amt1, (timm:{ *:[i32] }):$amt2)
/*  7911*/ /*SwitchOpcode*/ 19, TARGET_VAL(ISD::ATOMIC_FENCE),// ->7933
/*  7914*/  OPC_RecordNode, // #0 = 'atomic_fence' chained node
/*  7915*/  OPC_MoveChild1,
/*  7916*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7919*/  OPC_MoveParent,
/*  7920*/  OPC_MoveChild2,
/*  7921*/  OPC_CheckOpcode, TARGET_VAL(ISD::TargetConstant),
/*  7924*/  OPC_MoveParent,
/*  7925*/  OPC_EmitMergeInputChains1_0,
/*  7926*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MEMW), 0|OPFL_Chain,
                TARGET_VAL(MVT::i32), 0/*#Ops*/, 
            // Src: (atomic_fence (timm:{ *:[i32] }), (timm:{ *:[i32] })) - Complexity = 9
            // Dst: (MEMW:{ *:[i32] })
/*  7933*/ /*SwitchOpcode*/ 15, TARGET_VAL(ISD::INTRINSIC_VOID),// ->7951
/*  7936*/  OPC_RecordNode, // #0 = 'intrinsic_void' chained node
/*  7937*/  OPC_CheckChild1Integer, 26|128,4/*538*/, 
/*  7940*/  OPC_RecordChild2, // #1 = $rS
/*  7941*/  OPC_CheckChild2Type, TARGET_VAL(MVT::i32),
/*  7944*/  OPC_EmitMergeInputChains1_0,
/*  7945*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::LOOP_SET), 0|OPFL_Chain,
                1/*#Ops*/, 1, 
            // Src: (intrinsic_void 269:{ *:[iPTR] }, i32:{ *:[i32] }:$rS) - Complexity = 8
            // Dst: (LOOP_SET i32:{ *:[i32] }:$rS)
/*  7951*/ /*SwitchOpcode*/ 67, TARGET_VAL(ISD::MUL),// ->8021
/*  7954*/  OPC_RecordChild0, // #0 = $b
/*  7955*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  7958*/  OPC_Scope, 11, /*->7971*/ // 5 children in Scope
/*  7960*/   OPC_CheckChild1Integer, 6, 
/*  7962*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX2), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 0, 
             // Src: (mul:{ *:[i32] } AR:{ *:[i32] }:$b, 3:{ *:[i32] }) - Complexity = 8
             // Dst: (ADDX2:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$b)
/*  7971*/  /*Scope*/ 11, /*->7983*/
/*  7972*/   OPC_CheckChild1Integer, 10, 
/*  7974*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX4), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 0, 
             // Src: (mul:{ *:[i32] } AR:{ *:[i32] }:$b, 5:{ *:[i32] }) - Complexity = 8
             // Dst: (ADDX4:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$b)
/*  7983*/  /*Scope*/ 11, /*->7995*/
/*  7984*/   OPC_CheckChild1Integer, 14, 
/*  7986*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SUBX8), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 0, 
             // Src: (mul:{ *:[i32] } AR:{ *:[i32] }:$b, 7:{ *:[i32] }) - Complexity = 8
             // Dst: (SUBX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$b)
/*  7995*/  /*Scope*/ 11, /*->8007*/
/*  7996*/   OPC_CheckChild1Integer, 18, 
/*  7998*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ADDX8), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 0, 
             // Src: (mul:{ *:[i32] } AR:{ *:[i32] }:$b, 9:{ *:[i32] }) - Complexity = 8
             // Dst: (ADDX8:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$b)
/*  8007*/  /*Scope*/ 12, /*->8020*/
/*  8008*/   OPC_RecordChild1, // #1 = $c
/*  8009*/   OPC_CheckPatternPredicate, 4, // (Subtarget->hasMul32())
/*  8011*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MULL), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
             // Src: (mul:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
             // Dst: (MULL:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8020*/  0, /*End of Scope*/
/*  8021*/ /*SwitchOpcode*/ 55|128,4/*567*/, TARGET_VAL(ISD::SETCC),// ->8592
/*  8025*/  OPC_RecordChild0, // #0 = $lhs
/*  8026*/  OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/*  8029*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8032*/  OPC_Scope, 56, /*->8090*/ // 2 children in Scope
/*  8034*/   OPC_CheckChild1Integer, 0, 
/*  8036*/   OPC_Scope, 25, /*->8063*/ // 2 children in Scope
/*  8038*/    OPC_CheckChild2CondCode, ISD::SETEQ,
/*  8040*/    OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8042*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8046*/    OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1,  // Results = #2
/*  8054*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
              // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, 0:{ *:[i32] }, SETEQ:{ *:[Other] }) - Complexity = 8
              // Dst: (SALTU:{ *:[i32] } AR:{ *:[i32] }:$lhs, (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8063*/   /*Scope*/ 25, /*->8089*/
/*  8064*/    OPC_CheckChild2CondCode, ISD::SETNE,
/*  8066*/    OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8068*/    OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8072*/    OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1,  // Results = #2
/*  8080*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                  TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 0, 
              // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, 0:{ *:[i32] }, SETNE:{ *:[Other] }) - Complexity = 8
              // Dst: (SALTU:{ *:[i32] } (MOVI:{ *:[i32] } 0:{ *:[i32] }), AR:{ *:[i32] }:$lhs)
/*  8089*/   0, /*End of Scope*/
/*  8090*/  /*Scope*/ 115|128,3/*499*/, /*->8591*/
/*  8092*/   OPC_RecordChild1, // #1 = $rhs
/*  8093*/   OPC_Scope, 36, /*->8131*/ // 10 children in Scope
/*  8095*/    OPC_CheckChild2CondCode, ISD::SETLT,
/*  8097*/    OPC_Scope, 11, /*->8110*/ // 2 children in Scope
/*  8099*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8101*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALT), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLT:{ *:[Other] }) - Complexity = 3
               // Dst: (SALT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs)
/*  8110*/    /*Scope*/ 19, /*->8130*/
/*  8111*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8115*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8119*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLT:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 1:{ *:[i32] }, 0:{ *:[i32] })
/*  8130*/    0, /*End of Scope*/
/*  8131*/   /*Scope*/ 36, /*->8168*/
/*  8132*/    OPC_CheckChild2CondCode, ISD::SETULT,
/*  8134*/    OPC_Scope, 11, /*->8147*/ // 2 children in Scope
/*  8136*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8138*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULT:{ *:[Other] }) - Complexity = 3
               // Dst: (SALTU:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs)
/*  8147*/    /*Scope*/ 19, /*->8167*/
/*  8148*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8152*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8156*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULT:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 1:{ *:[i32] }, 0:{ *:[i32] })
/*  8167*/    0, /*End of Scope*/
/*  8168*/   /*Scope*/ 36, /*->8205*/
/*  8169*/    OPC_CheckChild2CondCode, ISD::SETGT,
/*  8171*/    OPC_Scope, 11, /*->8184*/ // 2 children in Scope
/*  8173*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8175*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALT), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGT:{ *:[Other] }) - Complexity = 3
               // Dst: (SALT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs)
/*  8184*/    /*Scope*/ 19, /*->8204*/
/*  8185*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8189*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8193*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGT:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, 1:{ *:[i32] }, 0:{ *:[i32] })
/*  8204*/    0, /*End of Scope*/
/*  8205*/   /*Scope*/ 36, /*->8242*/
/*  8206*/    OPC_CheckChild2CondCode, ISD::SETUGT,
/*  8208*/    OPC_Scope, 11, /*->8221*/ // 2 children in Scope
/*  8210*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8212*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGT:{ *:[Other] }) - Complexity = 3
               // Dst: (SALTU:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs)
/*  8221*/    /*Scope*/ 19, /*->8241*/
/*  8222*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8226*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8230*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGT:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, 1:{ *:[i32] }, 0:{ *:[i32] })
/*  8241*/    0, /*End of Scope*/
/*  8242*/   /*Scope*/ 57, /*->8300*/
/*  8243*/    OPC_CheckChild2CondCode, ISD::SETEQ,
/*  8245*/    OPC_Scope, 32, /*->8279*/ // 2 children in Scope
/*  8247*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8249*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SUB), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #2
/*  8258*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8262*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 3,  // Results = #4
/*  8270*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETEQ:{ *:[Other] }) - Complexity = 3
               // Dst: (SALTU:{ *:[i32] } (SUB:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8279*/    /*Scope*/ 19, /*->8299*/
/*  8280*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8284*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8288*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_EQ), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETEQ:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_EQ:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 1:{ *:[i32] }, 0:{ *:[i32] })
/*  8299*/    0, /*End of Scope*/
/*  8300*/   /*Scope*/ 57, /*->8358*/
/*  8301*/    OPC_CheckChild2CondCode, ISD::SETNE,
/*  8303*/    OPC_Scope, 32, /*->8337*/ // 2 children in Scope
/*  8305*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8307*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8311*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 2,  // Results = #3
/*  8319*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SUB), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #4
/*  8328*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 3, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETNE:{ *:[Other] }) - Complexity = 3
               // Dst: (SALTU:{ *:[i32] } (MOVI:{ *:[i32] } 0:{ *:[i32] }), (SUB:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs))
/*  8337*/    /*Scope*/ 19, /*->8357*/
/*  8338*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8342*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8346*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_EQ), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETNE:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_EQ:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 0:{ *:[i32] }, 1:{ *:[i32] })
/*  8357*/    0, /*End of Scope*/
/*  8358*/   /*Scope*/ 57, /*->8416*/
/*  8359*/    OPC_CheckChild2CondCode, ISD::SETLE,
/*  8361*/    OPC_Scope, 32, /*->8395*/ // 2 children in Scope
/*  8363*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8365*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SALT), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0,  // Results = #2
/*  8374*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8378*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 3,  // Results = #4
/*  8386*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLE:{ *:[Other] }) - Complexity = 3
               // Dst: (XOR:{ *:[i32] } (SALT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs), (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8395*/    /*Scope*/ 19, /*->8415*/
/*  8396*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8400*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8404*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETLE:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, 0:{ *:[i32] }, 1:{ *:[i32] })
/*  8415*/    0, /*End of Scope*/
/*  8416*/   /*Scope*/ 57, /*->8474*/
/*  8417*/    OPC_CheckChild2CondCode, ISD::SETULE,
/*  8419*/    OPC_Scope, 32, /*->8453*/ // 2 children in Scope
/*  8421*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8423*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 1, 0,  // Results = #2
/*  8432*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8436*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 3,  // Results = #4
/*  8444*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULE:{ *:[Other] }) - Complexity = 3
               // Dst: (XOR:{ *:[i32] } (SALTU:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs), (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8453*/    /*Scope*/ 19, /*->8473*/
/*  8454*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8458*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8462*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETULE:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, 0:{ *:[i32] }, 1:{ *:[i32] })
/*  8473*/    0, /*End of Scope*/
/*  8474*/   /*Scope*/ 57, /*->8532*/
/*  8475*/    OPC_CheckChild2CondCode, ISD::SETGE,
/*  8477*/    OPC_Scope, 32, /*->8511*/ // 2 children in Scope
/*  8479*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8481*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SALT), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #2
/*  8490*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8494*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 3,  // Results = #4
/*  8502*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGE:{ *:[Other] }) - Complexity = 3
               // Dst: (XOR:{ *:[i32] } (SALT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8511*/    /*Scope*/ 19, /*->8531*/
/*  8512*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8516*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8520*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETGE:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 0:{ *:[i32] }, 1:{ *:[i32] })
/*  8531*/    0, /*End of Scope*/
/*  8532*/   /*Scope*/ 57, /*->8590*/
/*  8533*/    OPC_CheckChild2CondCode, ISD::SETUGE,
/*  8535*/    OPC_Scope, 32, /*->8569*/ // 2 children in Scope
/*  8537*/     OPC_CheckPatternPredicate, 5, // (Subtarget->hasSalt())
/*  8539*/     OPC_EmitNode1, TARGET_VAL(Xtensa::SALTU), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1,  // Results = #2
/*  8548*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8552*/     OPC_EmitNode1, TARGET_VAL(Xtensa::MOVI), 0,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 3,  // Results = #4
/*  8560*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                   TARGET_VAL(MVT::i32), 2/*#Ops*/, 2, 4, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGE:{ *:[Other] }) - Complexity = 3
               // Dst: (XOR:{ *:[i32] } (SALTU:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs), (MOVI:{ *:[i32] } 1:{ *:[i32] }))
/*  8569*/    /*Scope*/ 19, /*->8589*/
/*  8570*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 0, 
/*  8574*/     OPC_EmitInteger, TARGET_VAL(MVT::i32), 2, 
/*  8578*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                   TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
               // Src: (setcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, SETUGE:{ *:[Other] }) - Complexity = 3
               // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, 0:{ *:[i32] }, 1:{ *:[i32] })
/*  8589*/    0, /*End of Scope*/
/*  8590*/   0, /*End of Scope*/
/*  8591*/  0, /*End of Scope*/
/*  8592*/ /*SwitchOpcode*/ 26, TARGET_VAL(ISD::SHL),// ->8621
/*  8595*/  OPC_RecordChild0, // #0 = $b
/*  8596*/  OPC_RecordChild1, // #1 = $c
/*  8597*/  OPC_MoveChild1,
/*  8598*/  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  8601*/  OPC_CheckPredicate, 1, // Predicate_immSLLI
/*  8603*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8606*/  OPC_MoveParent,
/*  8607*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8610*/  OPC_EmitConvertToTarget, 1,
/*  8612*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SLLI), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
            // Src: (shl:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSLLI>>:$c) - Complexity = 7
            // Dst: (SLLI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSLLI>>:$c)
/*  8621*/ /*SwitchOpcode*/ 53, TARGET_VAL(ISD::SRL),// ->8677
/*  8624*/  OPC_RecordChild0, // #0 = $b
/*  8625*/  OPC_RecordChild1, // #1 = $c
/*  8626*/  OPC_MoveChild1,
/*  8627*/  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  8630*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8633*/  OPC_Scope, 17, /*->8652*/ // 2 children in Scope
/*  8635*/   OPC_CheckPredicate, 39, // Predicate_immSRLI
/*  8637*/   OPC_MoveParent,
/*  8638*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8641*/   OPC_EmitConvertToTarget, 1,
/*  8643*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SRLI), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 2, 
             // Src: (srl:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSRLI>>:$c) - Complexity = 7
             // Dst: (SRLI:{ *:[i32] } AR:{ *:[i32] }:$b, (imm:{ *:[i32] })<<P:Predicate_immSRLI>>:$c)
/*  8652*/  /*Scope*/ 23, /*->8676*/
/*  8653*/   OPC_CheckPredicate, 40, // Predicate_immEXTUIShift
/*  8655*/   OPC_MoveParent,
/*  8656*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8659*/   OPC_EmitConvertToTarget, 1,
/*  8661*/   OPC_EmitConvertToTarget, 1,
/*  8663*/   OPC_EmitNodeXForm, 4, 3, // extuiShift_xform
/*  8666*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::EXTUI), 0,
                 TARGET_VAL(MVT::i32), 3/*#Ops*/, 0, 2, 4, 
             // Src: (srl:{ *:[i32] } AR:{ *:[i32] }:$src, (imm:{ *:[i32] })<<P:Predicate_immEXTUIShift>>:$imm) - Complexity = 7
             // Dst: (EXTUI:{ *:[i32] } AR:{ *:[i32] }:$src, (imm:{ *:[i32] })<<P:Predicate_immEXTUIShift>>:$imm, (extuiShift_xform:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immEXTUIShift>>:$imm))
/*  8676*/  0, /*End of Scope*/
/*  8677*/ /*SwitchOpcode*/ 26, TARGET_VAL(XtensaISD::LDWSP),// ->8706
/*  8680*/  OPC_RecordNode, // #0 = 'XtensaLdwsp' chained node
/*  8681*/  OPC_RecordChild1, // #1 = $b
/*  8682*/  OPC_MoveChild1,
/*  8683*/  OPC_CheckOpcode, TARGET_VAL(ISD::Constant),
/*  8686*/  OPC_CheckPredicate, 41, // Predicate_immU16
/*  8688*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8691*/  OPC_MoveParent,
/*  8692*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8695*/  OPC_EmitMergeInputChains1_0,
/*  8696*/  OPC_EmitConvertToTarget, 1,
/*  8698*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::L32I_SP), 0|OPFL_Chain,
                TARGET_VAL(MVT::i32), 1/*#Ops*/, 2, 
            // Src: (XtensaLdwsp:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immU16>>:$b) - Complexity = 7
            // Dst: (L32I_SP:{ *:[i32] } (imm:{ *:[i32] }):$b)
/*  8706*/ /*SwitchOpcode*/ 99, TARGET_VAL(XtensaISD::BL),// ->8808
/*  8709*/  OPC_RecordNode, // #0 = 'XtensaBranchLink' chained node
/*  8710*/  OPC_CaptureGlueInput,
/*  8711*/  OPC_RecordChild1, // #1 = $addr
/*  8712*/  OPC_Scope, 63, /*->8777*/ // 2 children in Scope
/*  8714*/   OPC_MoveChild1,
/*  8715*/   OPC_SwitchOpcode /*2 cases */, 27, TARGET_VAL(ISD::TargetExternalSymbol),// ->8746
/*  8719*/    OPC_MoveParent,
/*  8720*/    OPC_Scope, 11, /*->8733*/ // 2 children in Scope
/*  8722*/     OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  8724*/     OPC_EmitMergeInputChains1_0,
/*  8725*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALL8), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
               // Src: (XtensaBranchLink (texternalsym:{ *:[iPTR] }):$addr) - Complexity = 6
               // Dst: (CALL8:{ *:[i32] } (texternalsym:{ *:[i32] }):$addr)
/*  8733*/    /*Scope*/ 11, /*->8745*/
/*  8734*/     OPC_CheckPatternPredicate, 7, // (Subtarget->isCall0ABI())
/*  8736*/     OPC_EmitMergeInputChains1_0,
/*  8737*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALL0), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
               // Src: (XtensaBranchLink (texternalsym:{ *:[iPTR] }):$addr) - Complexity = 6
               // Dst: (CALL0:{ *:[i32] } (texternalsym:{ *:[i32] }):$addr)
/*  8745*/    0, /*End of Scope*/
/*  8746*/   /*SwitchOpcode*/ 27, TARGET_VAL(ISD::TargetGlobalAddress),// ->8776
/*  8749*/    OPC_MoveParent,
/*  8750*/    OPC_Scope, 11, /*->8763*/ // 2 children in Scope
/*  8752*/     OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  8754*/     OPC_EmitMergeInputChains1_0,
/*  8755*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALL8), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
               // Src: (XtensaBranchLink (tglobaladdr:{ *:[iPTR] }):$a) - Complexity = 6
               // Dst: (CALL8:{ *:[i32] } pcrel_imm:{ *:[i32] }:$a)
/*  8763*/    /*Scope*/ 11, /*->8775*/
/*  8764*/     OPC_CheckPatternPredicate, 7, // (Subtarget->isCall0ABI())
/*  8766*/     OPC_EmitMergeInputChains1_0,
/*  8767*/     OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALL0), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                   TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
               // Src: (XtensaBranchLink (tglobaladdr:{ *:[iPTR] }):$a) - Complexity = 6
               // Dst: (CALL0:{ *:[i32] } pcrel_imm:{ *:[i32] }:$a)
/*  8775*/    0, /*End of Scope*/
/*  8776*/   0, // EndSwitchOpcode
/*  8777*/  /*Scope*/ 29, /*->8807*/
/*  8778*/   OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  8781*/   OPC_Scope, 11, /*->8794*/ // 2 children in Scope
/*  8783*/    OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  8785*/    OPC_EmitMergeInputChains1_0,
/*  8786*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALLX8), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
              // Src: (XtensaBranchLink AR:{ *:[i32] }:$a) - Complexity = 3
              // Dst: (CALLX8:{ *:[i32] } AR:{ *:[i32] }:$a)
/*  8794*/   /*Scope*/ 11, /*->8806*/
/*  8795*/    OPC_CheckPatternPredicate, 7, // (Subtarget->isCall0ABI())
/*  8797*/    OPC_EmitMergeInputChains1_0,
/*  8798*/    OPC_MorphNodeTo1, TARGET_VAL(Xtensa::CALLX0), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                  TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
              // Src: (XtensaBranchLink AR:{ *:[i32] }:$a) - Complexity = 3
              // Dst: (CALLX0:{ *:[i32] } AR:{ *:[i32] }:$a)
/*  8806*/   0, /*End of Scope*/
/*  8807*/  0, /*End of Scope*/
/*  8808*/ /*SwitchOpcode*/ 32, TARGET_VAL(XtensaISD::CALL4_OVRL_OUT),// ->8843
/*  8811*/  OPC_RecordNode, // #0 = 'XtensaOvrlOutCall4' chained node
/*  8812*/  OPC_CaptureGlueInput,
/*  8813*/  OPC_RecordChild1, // #1 = $addr
/*  8814*/  OPC_MoveChild1,
/*  8815*/  OPC_SwitchOpcode /*2 cases */, 10, TARGET_VAL(ISD::TargetExternalSymbol),// ->8829
/*  8819*/   OPC_MoveParent,
/*  8820*/   OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  8822*/   OPC_EmitMergeInputChains1_0,
/*  8823*/   OPC_MorphNodeTo0, TARGET_VAL(Xtensa::CALL4), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                 1/*#Ops*/, 1, 
             // Src: (XtensaOvrlOutCall4 (texternalsym:{ *:[iPTR] }):$addr) - Complexity = 6
             // Dst: (CALL4 (texternalsym:{ *:[i32] }):$addr)
/*  8829*/  /*SwitchOpcode*/ 10, TARGET_VAL(ISD::TargetGlobalAddress),// ->8842
/*  8832*/   OPC_MoveParent,
/*  8833*/   OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  8835*/   OPC_EmitMergeInputChains1_0,
/*  8836*/   OPC_MorphNodeTo0, TARGET_VAL(Xtensa::CALL4), 0|OPFL_Chain|OPFL_GlueInput|OPFL_GlueOutput|OPFL_Variadic1,
                 1/*#Ops*/, 1, 
             // Src: (XtensaOvrlOutCall4 (tglobaladdr:{ *:[iPTR] }):$a) - Complexity = 6
             // Dst: (CALL4 pcrel_imm:{ *:[i32] }:$a)
/*  8842*/  0, // EndSwitchOpcode
/*  8843*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::Constant),// ->8862
/*  8846*/  OPC_RecordNode, // #0 = $b
/*  8847*/  OPC_CheckPredicate, 42, // Predicate_immMOVI
/*  8849*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8852*/  OPC_EmitConvertToTarget, 0,
/*  8854*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MOVI), 0,
                TARGET_VAL(MVT::i32), 1/*#Ops*/, 1, 
            // Src: (imm:{ *:[i32] })<<P:Predicate_immMOVI>>:$b - Complexity = 4
            // Dst: (MOVI:{ *:[i32] } (imm:{ *:[i32] })<<P:Predicate_immMOVI>>:$b)
/*  8862*/ /*SwitchOpcode*/ 10, TARGET_VAL(XtensaISD::FRAME_TO_ARGS_OFFSET),// ->8875
/*  8865*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8868*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::FRAME_TO_ARGS_OFFSET), 0,
                TARGET_VAL(MVT::i32), 0/*#Ops*/, 
            // Src: (frametoargsoffset:{ *:[i32] }) - Complexity = 3
            // Dst: (FRAME_TO_ARGS_OFFSET:{ *:[i32] })
/*  8875*/ /*SwitchOpcode*/ 15, TARGET_VAL(XtensaISD::EH_RETURN),// ->8893
/*  8878*/  OPC_RecordNode, // #0 = 'XtensaEhRet' chained node
/*  8879*/  OPC_CaptureGlueInput,
/*  8880*/  OPC_RecordChild1, // #1 = $s
/*  8881*/  OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  8884*/  OPC_RecordChild2, // #2 = $handler
/*  8885*/  OPC_EmitMergeInputChains1_0,
/*  8886*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::EH_RETURN), 0|OPFL_Chain|OPFL_GlueInput,
                2/*#Ops*/, 1, 2, 
            // Src: (XtensaEhRet AR:{ *:[i32] }:$s, AR:{ *:[i32] }:$handler) - Complexity = 3
            // Dst: (EH_RETURN AR:{ *:[i32] }:$s, AR:{ *:[i32] }:$handler)
/*  8893*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::MULHU),// ->8912
/*  8896*/  OPC_RecordChild0, // #0 = $b
/*  8897*/  OPC_RecordChild1, // #1 = $c
/*  8898*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8901*/  OPC_CheckPatternPredicate, 8, // (Subtarget->hasMul32h())
/*  8903*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MULUH), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (mulhu:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (MULUH:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8912*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::MULHS),// ->8931
/*  8915*/  OPC_RecordChild0, // #0 = $b
/*  8916*/  OPC_RecordChild1, // #1 = $c
/*  8917*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8920*/  OPC_CheckPatternPredicate, 8, // (Subtarget->hasMul32h())
/*  8922*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MULSH), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (mulhs:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (MULSH:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8931*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::SDIV),// ->8950
/*  8934*/  OPC_RecordChild0, // #0 = $b
/*  8935*/  OPC_RecordChild1, // #1 = $c
/*  8936*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8939*/  OPC_CheckPatternPredicate, 9, // (Subtarget->hasDiv32())
/*  8941*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::QUOS), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (sdiv:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (QUOS:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8950*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::SREM),// ->8969
/*  8953*/  OPC_RecordChild0, // #0 = $b
/*  8954*/  OPC_RecordChild1, // #1 = $c
/*  8955*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8958*/  OPC_CheckPatternPredicate, 9, // (Subtarget->hasDiv32())
/*  8960*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::REMS), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (srem:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (REMS:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8969*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::UDIV),// ->8988
/*  8972*/  OPC_RecordChild0, // #0 = $b
/*  8973*/  OPC_RecordChild1, // #1 = $c
/*  8974*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8977*/  OPC_CheckPatternPredicate, 9, // (Subtarget->hasDiv32())
/*  8979*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::QUOU), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (udiv:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (QUOU:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  8988*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::UREM),// ->9007
/*  8991*/  OPC_RecordChild0, // #0 = $b
/*  8992*/  OPC_RecordChild1, // #1 = $c
/*  8993*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  8996*/  OPC_CheckPatternPredicate, 9, // (Subtarget->hasDiv32())
/*  8998*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::REMU), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (urem:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (REMU:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  9007*/ /*SwitchOpcode*/ 12, TARGET_VAL(ISD::ABS),// ->9022
/*  9010*/  OPC_RecordChild0, // #0 = $b
/*  9011*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9014*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::ABS), 0,
                TARGET_VAL(MVT::i32), 1/*#Ops*/, 0, 
            // Src: (XtensaAbs:{ *:[i32] } AR:{ *:[i32] }:$b) - Complexity = 3
            // Dst: (ABS:{ *:[i32] } AR:{ *:[i32] }:$b)
/*  9022*/ /*SwitchOpcode*/ 14, TARGET_VAL(ISD::XOR),// ->9039
/*  9025*/  OPC_RecordChild0, // #0 = $b
/*  9026*/  OPC_RecordChild1, // #1 = $c
/*  9027*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9030*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::XOR), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (xor:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c) - Complexity = 3
            // Dst: (XOR:{ *:[i32] } AR:{ *:[i32] }:$b, AR:{ *:[i32] }:$c)
/*  9039*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::SMAX),// ->9058
/*  9042*/  OPC_RecordChild0, // #0 = $a
/*  9043*/  OPC_RecordChild1, // #1 = $b
/*  9044*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9047*/  OPC_CheckPatternPredicate, 10, // (Subtarget->hasMinMax())
/*  9049*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MAX), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (smax:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b) - Complexity = 3
            // Dst: (MAX:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b)
/*  9058*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::SMIN),// ->9077
/*  9061*/  OPC_RecordChild0, // #0 = $a
/*  9062*/  OPC_RecordChild1, // #1 = $b
/*  9063*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9066*/  OPC_CheckPatternPredicate, 10, // (Subtarget->hasMinMax())
/*  9068*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MIN), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (smin:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b) - Complexity = 3
            // Dst: (MIN:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b)
/*  9077*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::UMAX),// ->9096
/*  9080*/  OPC_RecordChild0, // #0 = $a
/*  9081*/  OPC_RecordChild1, // #1 = $b
/*  9082*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9085*/  OPC_CheckPatternPredicate, 10, // (Subtarget->hasMinMax())
/*  9087*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MAXU), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (umax:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b) - Complexity = 3
            // Dst: (MAXU:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b)
/*  9096*/ /*SwitchOpcode*/ 16, TARGET_VAL(ISD::UMIN),// ->9115
/*  9099*/  OPC_RecordChild0, // #0 = $a
/*  9100*/  OPC_RecordChild1, // #1 = $b
/*  9101*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9104*/  OPC_CheckPatternPredicate, 10, // (Subtarget->hasMinMax())
/*  9106*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::MINU), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (umin:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b) - Complexity = 3
            // Dst: (MINU:{ *:[i32] } AR:{ *:[i32] }:$a, AR:{ *:[i32] }:$b)
/*  9115*/ /*SwitchOpcode*/ 17, TARGET_VAL(ISD::CTLZ),// ->9135
/*  9118*/  OPC_RecordChild0, // #0 = $src
/*  9119*/  OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/*  9122*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/*  9125*/  OPC_CheckPatternPredicate, 11, // (Subtarget->hasNsa())
/*  9127*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::NSAU), 0,
                TARGET_VAL(MVT::i32), 1/*#Ops*/, 0, 
            // Src: (ctlz:{ *:[i32] } AR:{ *:[i32] }:$src) - Complexity = 3
            // Dst: (NSAU:{ *:[i32] } AR:{ *:[i32] }:$src)
/*  9135*/ /*SwitchOpcode*/ 44, TARGET_VAL(ISD::SIGN_EXTEND_INREG),// ->9182
/*  9138*/  OPC_RecordChild0, // #0 = $b
/*  9139*/  OPC_MoveChild1,
/*  9140*/  OPC_Scope, 19, /*->9161*/ // 2 children in Scope
/*  9142*/   OPC_CheckValueType, TARGET_VAL(MVT::i8),
/*  9145*/   OPC_MoveParent,
/*  9146*/   OPC_CheckPatternPredicate, 0, // (Subtarget->hasSext())
/*  9148*/   OPC_EmitInteger, TARGET_VAL(MVT::i32), 14, 
/*  9152*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SEXT), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
             // Src: (sext_inreg:{ *:[i32] } AR:{ *:[i32] }:$b, i8:{ *:[Other] }) - Complexity = 3
             // Dst: (SEXT:{ *:[i32] } AR:{ *:[i32] }:$b, 7:{ *:[i32] })
/*  9161*/  /*Scope*/ 19, /*->9181*/
/*  9162*/   OPC_CheckValueType, TARGET_VAL(MVT::i16),
/*  9165*/   OPC_MoveParent,
/*  9166*/   OPC_CheckPatternPredicate, 0, // (Subtarget->hasSext())
/*  9168*/   OPC_EmitInteger, TARGET_VAL(MVT::i32), 30, 
/*  9172*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SEXT), 0,
                 TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
             // Src: (sext_inreg:{ *:[i32] } AR:{ *:[i32] }:$b, i16:{ *:[Other] }) - Complexity = 3
             // Dst: (SEXT:{ *:[i32] } AR:{ *:[i32] }:$b, 15:{ *:[i32] })
/*  9181*/  0, /*End of Scope*/
/*  9182*/ /*SwitchOpcode*/ 7, TARGET_VAL(ISD::TRAP),// ->9192
/*  9185*/  OPC_RecordNode, // #0 = 'trap' chained node
/*  9186*/  OPC_EmitMergeInputChains1_0,
/*  9187*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::ILL), 0|OPFL_Chain,
                0/*#Ops*/, 
            // Src: (trap) - Complexity = 3
            // Dst: (ILL)
/*  9192*/ /*SwitchOpcode*/ 12, TARGET_VAL(ISD::BRIND),// ->9207
/*  9195*/  OPC_RecordNode, // #0 = 'brind' chained node
/*  9196*/  OPC_RecordChild1, // #1 = $a
/*  9197*/  OPC_CheckChild1Type, TARGET_VAL(MVT::i32),
/*  9200*/  OPC_EmitMergeInputChains1_0,
/*  9201*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::JX), 0|OPFL_Chain,
                1/*#Ops*/, 1, 
            // Src: (brind AR:{ *:[i32] }:$a) - Complexity = 3
            // Dst: (JX AR:{ *:[i32] }:$a)
/*  9207*/ /*SwitchOpcode*/ 14, TARGET_VAL(ISD::BR),// ->9224
/*  9210*/  OPC_RecordNode, // #0 = 'br' chained node
/*  9211*/  OPC_RecordChild1, // #1 = $addr
/*  9212*/  OPC_MoveChild1,
/*  9213*/  OPC_CheckOpcode, TARGET_VAL(ISD::BasicBlock),
/*  9216*/  OPC_MoveParent,
/*  9217*/  OPC_EmitMergeInputChains1_0,
/*  9218*/  OPC_MorphNodeTo0, TARGET_VAL(Xtensa::J), 0|OPFL_Chain,
                1/*#Ops*/, 1, 
            // Src: (br (bb:{ *:[Other] }):$addr) - Complexity = 3
            // Dst: (J (bb:{ *:[Other] }):$addr)
/*  9224*/ /*SwitchOpcode*/ 24, TARGET_VAL(XtensaISD::RET),// ->9251
/*  9227*/  OPC_RecordNode, // #0 = 'XtensaRet' chained node
/*  9228*/  OPC_CaptureGlueInput,
/*  9229*/  OPC_Scope, 10, /*->9241*/ // 2 children in Scope
/*  9231*/   OPC_CheckPatternPredicate, 6, // (Subtarget->isWindowedABI())
/*  9233*/   OPC_EmitMergeInputChains1_0,
/*  9234*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::RETW), 0|OPFL_Chain|OPFL_GlueInput|OPFL_Variadic0,
                 TARGET_VAL(MVT::i32), 0/*#Ops*/, 
             // Src: (XtensaRet) - Complexity = 3
             // Dst: (RETW:{ *:[i32] })
/*  9241*/  /*Scope*/ 8, /*->9250*/
/*  9242*/   OPC_CheckPatternPredicate, 7, // (Subtarget->isCall0ABI())
/*  9244*/   OPC_EmitMergeInputChains1_0,
/*  9245*/   OPC_MorphNodeTo0, TARGET_VAL(Xtensa::RET), 0|OPFL_Chain|OPFL_GlueInput|OPFL_Variadic0,
                 0/*#Ops*/, 
             // Src: (XtensaRet) - Complexity = 3
             // Dst: (RET)
/*  9250*/  0, /*End of Scope*/
/*  9251*/ /*SwitchOpcode*/ 120|128,15/*2040*/, TARGET_VAL(ISD::BITCAST),// ->11295
/*  9255*/  OPC_RecordChild0, // #0 = $a
/*  9256*/  OPC_Scope, 14, /*->9272*/ // 39 children in Scope
/*  9258*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v64i1),
/*  9261*/   OPC_CheckType, TARGET_VAL(vboolN),
/*  9264*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(vboolN), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[vboolN] } XTRF_VBOOL:{ *:[v64i1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[vboolN] } XTRF_VBOOL:{ *:[v64i1] }:$a)
/*  9272*/  /*Scope*/ 14, /*->9287*/
/*  9273*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v128i1),
/*  9276*/   OPC_CheckType, TARGET_VAL(vbool2N),
/*  9279*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(vbool2N), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[vbool2N] } XTRF_VBOOL:{ *:[v128i1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[vbool2N] } XTRF_VBOOL:{ *:[v128i1] }:$a)
/*  9287*/  /*Scope*/ 31|128,1/*159*/, /*->9448*/
/*  9289*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v128i8),
/*  9292*/   OPC_SwitchType /*14 cases */, 8, TARGET_VAL(xb_vec2Nx8),// ->9304
/*  9296*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9304*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->9315
/*  9307*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9315*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNxf16),// ->9326
/*  9318*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNxf16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9326*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32v),// ->9337
/*  9329*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9337*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->9348
/*  9340*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9348*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16),// ->9359
/*  9351*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9359*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->9370
/*  9362*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9370*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2xf32),// ->9381
/*  9373*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9381*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_4x64),// ->9392
/*  9384*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9392*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->9403
/*  9395*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9403*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->9414
/*  9406*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9414*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->9425
/*  9417*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9425*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->9436
/*  9428*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9436*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->9447
/*  9439*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[v128i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[v128i8] }:$a)
/*  9447*/   0, // EndSwitchType
/*  9448*/  /*Scope*/ 82, /*->9531*/
/*  9449*/   OPC_CheckChild0Type, TARGET_VAL(xb_vec2Nx8),
/*  9452*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vec2Nx8U),// ->9464
/*  9456*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9464*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->9475
/*  9467*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9475*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->9486
/*  9478*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9486*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->9497
/*  9489*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9497*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->9508
/*  9500*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9508*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->9519
/*  9511*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9519*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->9530
/*  9522*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vec2Nx8] }:$a)
/*  9530*/   0, // EndSwitchType
/*  9531*/  /*Scope*/ 82, /*->9614*/
/*  9532*/   OPC_CheckChild0Type, TARGET_VAL(xb_vec2Nx8U),
/*  9535*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vec2Nx8),// ->9547
/*  9539*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9547*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->9558
/*  9550*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9558*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->9569
/*  9561*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9569*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->9580
/*  9572*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9580*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->9591
/*  9583*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9591*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->9602
/*  9594*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9602*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->9613
/*  9605*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vec2Nx8U] }:$a)
/*  9613*/   0, // EndSwitchType
/*  9614*/  /*Scope*/ 14, /*->9629*/
/*  9615*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v32i1),
/*  9618*/   OPC_CheckType, TARGET_VAL(vboolN_2),
/*  9621*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(vboolN_2), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[vboolN_2] } XTRF_VBOOL:{ *:[v32i1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[vboolN_2] } XTRF_VBOOL:{ *:[v32i1] }:$a)
/*  9629*/  /*Scope*/ 14, /*->9644*/
/*  9630*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v32i64),
/*  9633*/   OPC_CheckType, TARGET_VAL(xb_vecN_2x64w),
/*  9636*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(xb_vecN_2x64w), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[xb_vecN_2x64w] } XTRF_WVEC:{ *:[v32i64] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[xb_vecN_2x64w] } XTRF_WVEC:{ *:[v32i64] }:$a)
/*  9644*/  /*Scope*/ 27, /*->9672*/
/*  9645*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2x64w),
/*  9648*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_vecN_2x64Uw),// ->9660
/*  9652*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x64Uw), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x64Uw] } XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x64Uw] } XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a)
/*  9660*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i64),// ->9671
/*  9663*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i64] } XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i64] } XTRF_WVEC:{ *:[xb_vecN_2x64w] }:$a)
/*  9671*/   0, // EndSwitchType
/*  9672*/  /*Scope*/ 14, /*->9687*/
/*  9673*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2x64Uw),
/*  9676*/   OPC_CheckType, TARGET_VAL(xb_vecN_2x64w),
/*  9679*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(xb_vecN_2x64w), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[xb_vecN_2x64w] } XTRF_WVEC:{ *:[xb_vecN_2x64Uw] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[xb_vecN_2x64w] } XTRF_WVEC:{ *:[xb_vecN_2x64Uw] }:$a)
/*  9687*/  /*Scope*/ 27, /*->9715*/
/*  9688*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v1i16),
/*  9691*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int16),// ->9703
/*  9695*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int16] } XTRF_VEC:{ *:[v1i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int16] } XTRF_VEC:{ *:[v1i16] }:$a)
/*  9703*/   /*SwitchType*/ 8, TARGET_VAL(xb_int16U),// ->9714
/*  9706*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int16U] } XTRF_VEC:{ *:[v1i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int16U] } XTRF_VEC:{ *:[v1i16] }:$a)
/*  9714*/   0, // EndSwitchType
/*  9715*/  /*Scope*/ 27, /*->9743*/
/*  9716*/   OPC_CheckChild0Type, TARGET_VAL(xb_int16),
/*  9719*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int16U),// ->9731
/*  9723*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int16U] } XTRF_VEC:{ *:[xb_int16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int16U] } XTRF_VEC:{ *:[xb_int16] }:$a)
/*  9731*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i16),// ->9742
/*  9734*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i16] } XTRF_VEC:{ *:[xb_int16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i16] } XTRF_VEC:{ *:[xb_int16] }:$a)
/*  9742*/   0, // EndSwitchType
/*  9743*/  /*Scope*/ 27, /*->9771*/
/*  9744*/   OPC_CheckChild0Type, TARGET_VAL(xb_int16U),
/*  9747*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int16),// ->9759
/*  9751*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int16] } XTRF_VEC:{ *:[xb_int16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int16] } XTRF_VEC:{ *:[xb_int16U] }:$a)
/*  9759*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i16),// ->9770
/*  9762*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i16] } XTRF_VEC:{ *:[xb_int16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i16] } XTRF_VEC:{ *:[xb_int16U] }:$a)
/*  9770*/   0, // EndSwitchType
/*  9771*/  /*Scope*/ 31|128,1/*159*/, /*->9932*/
/*  9773*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v64i16),
/*  9776*/   OPC_SwitchType /*14 cases */, 8, TARGET_VAL(xb_vecNx16),// ->9788
/*  9780*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9788*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->9799
/*  9791*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9799*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNxf16),// ->9810
/*  9802*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNxf16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9810*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32v),// ->9821
/*  9813*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9821*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->9832
/*  9824*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9832*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8),// ->9843
/*  9835*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9843*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->9854
/*  9846*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9854*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2xf32),// ->9865
/*  9857*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9865*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_4x64),// ->9876
/*  9868*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9876*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->9887
/*  9879*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9887*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->9898
/*  9890*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9898*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->9909
/*  9901*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9909*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->9920
/*  9912*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9920*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->9931
/*  9923*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[v64i16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[v64i16] }:$a)
/*  9931*/   0, // EndSwitchType
/*  9932*/  /*Scope*/ 82, /*->10015*/
/*  9933*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecNx16),
/*  9936*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vecNx16U),// ->9948
/*  9940*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/*  9948*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->9959
/*  9951*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/*  9959*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->9970
/*  9962*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/*  9970*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->9981
/*  9973*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/*  9981*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->9992
/*  9984*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/*  9992*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->10003
/*  9995*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/* 10003*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->10014
/* 10006*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecNx16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecNx16] }:$a)
/* 10014*/   0, // EndSwitchType
/* 10015*/  /*Scope*/ 82, /*->10098*/
/* 10016*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecNx16U),
/* 10019*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vecNx16),// ->10031
/* 10023*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10031*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10042
/* 10034*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10042*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10053
/* 10045*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10053*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10064
/* 10056*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10064*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->10075
/* 10067*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10075*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->10086
/* 10078*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10086*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->10097
/* 10089*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecNx16U] }:$a)
/* 10097*/   0, // EndSwitchType
/* 10098*/  /*Scope*/ 9|128,1/*137*/, /*->10237*/
/* 10100*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v32f32),
/* 10103*/   OPC_SwitchType /*12 cases */, 8, TARGET_VAL(xb_vecN_2xf32),// ->10115
/* 10107*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10115*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32v),// ->10126
/* 10118*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10126*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->10137
/* 10129*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10137*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16),// ->10148
/* 10140*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10148*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->10159
/* 10151*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10159*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8),// ->10170
/* 10162*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10170*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->10181
/* 10173*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10181*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_4x64),// ->10192
/* 10184*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10192*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10203
/* 10195*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10203*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10214
/* 10206*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10214*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10225
/* 10217*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10225*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->10236
/* 10228*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[v32f32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[v32f32] }:$a)
/* 10236*/   0, // EndSwitchType
/* 10237*/  /*Scope*/ 14, /*->10252*/
/* 10238*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v32f16),
/* 10241*/   OPC_CheckType, TARGET_VAL(xb_vecN_2xf16),
/* 10244*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(xb_vecN_2xf16), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[xb_vecN_2xf16] } XTRF_VEC:{ *:[v32f16] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[xb_vecN_2xf16] } XTRF_VEC:{ *:[v32f16] }:$a)
/* 10252*/  /*Scope*/ 115, /*->10368*/
/* 10253*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v64f16),
/* 10256*/   OPC_SwitchType /*10 cases */, 8, TARGET_VAL(xb_vecNxf16),// ->10268
/* 10260*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNxf16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10268*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16),// ->10279
/* 10271*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10279*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->10290
/* 10282*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10290*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8),// ->10301
/* 10293*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10301*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->10312
/* 10304*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10312*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32v),// ->10323
/* 10315*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10323*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->10334
/* 10326*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10334*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10345
/* 10337*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10345*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10356
/* 10348*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10356*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10367
/* 10359*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[v64f16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[v64f16] }:$a)
/* 10367*/   0, // EndSwitchType
/* 10368*/  /*Scope*/ 14, /*->10383*/
/* 10369*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v1i1),
/* 10372*/   OPC_CheckType, TARGET_VAL(vbool1),
/* 10375*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(vbool1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[vbool1] } XTRF_VBOOL:{ *:[v1i1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[vbool1] } XTRF_VBOOL:{ *:[v1i1] }:$a)
/* 10383*/  /*Scope*/ 27, /*->10411*/
/* 10384*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v1i8),
/* 10387*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int8),// ->10399
/* 10391*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int8] } XTRF_VEC:{ *:[v1i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int8] } XTRF_VEC:{ *:[v1i8] }:$a)
/* 10399*/   /*SwitchType*/ 8, TARGET_VAL(xb_int8U),// ->10410
/* 10402*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int8U] } XTRF_VEC:{ *:[v1i8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int8U] } XTRF_VEC:{ *:[v1i8] }:$a)
/* 10410*/   0, // EndSwitchType
/* 10411*/  /*Scope*/ 27, /*->10439*/
/* 10412*/   OPC_CheckChild0Type, TARGET_VAL(xb_int8),
/* 10415*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int8U),// ->10427
/* 10419*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int8U] } XTRF_VEC:{ *:[xb_int8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int8U] } XTRF_VEC:{ *:[xb_int8] }:$a)
/* 10427*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i8),// ->10438
/* 10430*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i8] } XTRF_VEC:{ *:[xb_int8] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i8] } XTRF_VEC:{ *:[xb_int8] }:$a)
/* 10438*/   0, // EndSwitchType
/* 10439*/  /*Scope*/ 27, /*->10467*/
/* 10440*/   OPC_CheckChild0Type, TARGET_VAL(xb_int8U),
/* 10443*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int8),// ->10455
/* 10447*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int8] } XTRF_VEC:{ *:[xb_int8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int8] } XTRF_VEC:{ *:[xb_int8U] }:$a)
/* 10455*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i8),// ->10466
/* 10458*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i8] } XTRF_VEC:{ *:[xb_int8U] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i8] } XTRF_VEC:{ *:[xb_int8U] }:$a)
/* 10466*/   0, // EndSwitchType
/* 10467*/  /*Scope*/ 27, /*->10495*/
/* 10468*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v1i32),
/* 10471*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int32v),// ->10483
/* 10475*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int32v] } XTRF_VEC:{ *:[v1i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int32v] } XTRF_VEC:{ *:[v1i32] }:$a)
/* 10483*/   /*SwitchType*/ 8, TARGET_VAL(xb_int32Uv),// ->10494
/* 10486*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int32Uv] } XTRF_VEC:{ *:[v1i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int32Uv] } XTRF_VEC:{ *:[v1i32] }:$a)
/* 10494*/   0, // EndSwitchType
/* 10495*/  /*Scope*/ 27, /*->10523*/
/* 10496*/   OPC_CheckChild0Type, TARGET_VAL(xb_int32v),
/* 10499*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int32Uv),// ->10511
/* 10503*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int32Uv] } XTRF_VEC:{ *:[xb_int32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int32Uv] } XTRF_VEC:{ *:[xb_int32v] }:$a)
/* 10511*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i32),// ->10522
/* 10514*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i32] } XTRF_VEC:{ *:[xb_int32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i32] } XTRF_VEC:{ *:[xb_int32v] }:$a)
/* 10522*/   0, // EndSwitchType
/* 10523*/  /*Scope*/ 27, /*->10551*/
/* 10524*/   OPC_CheckChild0Type, TARGET_VAL(xb_int32Uv),
/* 10527*/   OPC_SwitchType /*2 cases */, 8, TARGET_VAL(xb_int32v),// ->10539
/* 10531*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_int32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_int32v] } XTRF_VEC:{ *:[xb_int32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_int32v] } XTRF_VEC:{ *:[xb_int32Uv] }:$a)
/* 10539*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v1i32),// ->10550
/* 10542*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v1i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v1i32] } XTRF_VEC:{ *:[xb_int32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v1i32] } XTRF_VEC:{ *:[xb_int32Uv] }:$a)
/* 10550*/   0, // EndSwitchType
/* 10551*/  /*Scope*/ 31|128,1/*159*/, /*->10712*/
/* 10553*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v32i32),
/* 10556*/   OPC_SwitchType /*14 cases */, 8, TARGET_VAL(xb_vecN_2x32v),// ->10568
/* 10560*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10568*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->10579
/* 10571*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10579*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2xf32),// ->10590
/* 10582*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10590*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16),// ->10601
/* 10593*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10601*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->10612
/* 10604*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10612*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8),// ->10623
/* 10615*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10623*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->10634
/* 10626*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10634*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_4x64),// ->10645
/* 10637*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10645*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNxf16),// ->10656
/* 10648*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNxf16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNxf16] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10656*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10667
/* 10659*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10667*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10678
/* 10670*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10678*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->10689
/* 10681*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10689*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->10700
/* 10692*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10700*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->10711
/* 10703*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[v32i32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[v32i32] }:$a)
/* 10711*/   0, // EndSwitchType
/* 10712*/  /*Scope*/ 82, /*->10795*/
/* 10713*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2x32v),
/* 10716*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vecN_2x32Uv),// ->10728
/* 10720*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10728*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10739
/* 10731*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10739*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10750
/* 10742*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10750*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10761
/* 10753*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10761*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->10772
/* 10764*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10772*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->10783
/* 10775*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10783*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->10794
/* 10786*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecN_2x32v] }:$a)
/* 10794*/   0, // EndSwitchType
/* 10795*/  /*Scope*/ 82, /*->10878*/
/* 10796*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2x32Uv),
/* 10799*/   OPC_SwitchType /*7 cases */, 8, TARGET_VAL(xb_vecN_2x32v),// ->10811
/* 10803*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10811*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10822
/* 10814*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10822*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->10833
/* 10825*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10833*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->10844
/* 10836*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10844*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->10855
/* 10847*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10855*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->10866
/* 10858*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10866*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->10877
/* 10869*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecN_2x32Uv] }:$a)
/* 10877*/   0, // EndSwitchType
/* 10878*/  /*Scope*/ 14, /*->10893*/
/* 10879*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v16i1),
/* 10882*/   OPC_CheckType, TARGET_VAL(vboolN_4),
/* 10885*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(vboolN_4), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[vboolN_4] } XTRF_VBOOL:{ *:[v16i1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[vboolN_4] } XTRF_VBOOL:{ *:[v16i1] }:$a)
/* 10893*/  /*Scope*/ 9|128,1/*137*/, /*->11032*/
/* 10895*/   OPC_CheckChild0Type, TARGET_VAL(MVT::v16i64),
/* 10898*/   OPC_SwitchType /*12 cases */, 8, TARGET_VAL(xb_vecN_4x64),// ->10910
/* 10902*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_4x64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_4x64] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10910*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32v),// ->10921
/* 10913*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32v), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32v] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10921*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2x32Uv),// ->10932
/* 10924*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2x32Uv), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2x32Uv] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10932*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecN_2xf32),// ->10943
/* 10935*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecN_2xf32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecN_2xf32] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10943*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16),// ->10954
/* 10946*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10954*/   /*SwitchType*/ 8, TARGET_VAL(xb_vecNx16U),// ->10965
/* 10957*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vecNx16U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vecNx16U] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10965*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8),// ->10976
/* 10968*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10976*/   /*SwitchType*/ 8, TARGET_VAL(xb_vec2Nx8U),// ->10987
/* 10979*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(xb_vec2Nx8U), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[xb_vec2Nx8U] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10987*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->10998
/* 10990*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 10998*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->11009
/* 11001*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 11009*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->11020
/* 11012*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 11020*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->11031
/* 11023*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[v16i64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[v16i64] }:$a)
/* 11031*/   0, // EndSwitchType
/* 11032*/  /*Scope*/ 14, /*->11047*/
/* 11033*/   OPC_CheckChild0Type, TARGET_VAL(vboolN),
/* 11036*/   OPC_CheckType, TARGET_VAL(MVT::v64i1),
/* 11039*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v64i1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v64i1] } XTRF_VBOOL:{ *:[vboolN] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v64i1] } XTRF_VBOOL:{ *:[vboolN] }:$a)
/* 11047*/  /*Scope*/ 14, /*->11062*/
/* 11048*/   OPC_CheckChild0Type, TARGET_VAL(vbool2N),
/* 11051*/   OPC_CheckType, TARGET_VAL(MVT::v128i1),
/* 11054*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v128i1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v128i1] } XTRF_VBOOL:{ *:[vbool2N] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v128i1] } XTRF_VBOOL:{ *:[vbool2N] }:$a)
/* 11062*/  /*Scope*/ 14, /*->11077*/
/* 11063*/   OPC_CheckChild0Type, TARGET_VAL(vboolN_2),
/* 11066*/   OPC_CheckType, TARGET_VAL(MVT::v32i1),
/* 11069*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v32i1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v32i1] } XTRF_VBOOL:{ *:[vboolN_2] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v32i1] } XTRF_VBOOL:{ *:[vboolN_2] }:$a)
/* 11077*/  /*Scope*/ 14, /*->11092*/
/* 11078*/   OPC_CheckChild0Type, TARGET_VAL(vbool1),
/* 11081*/   OPC_CheckType, TARGET_VAL(MVT::v1i1),
/* 11084*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v1i1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v1i1] } XTRF_VBOOL:{ *:[vbool1] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v1i1] } XTRF_VBOOL:{ *:[vbool1] }:$a)
/* 11092*/  /*Scope*/ 14, /*->11107*/
/* 11093*/   OPC_CheckChild0Type, TARGET_VAL(vboolN_4),
/* 11096*/   OPC_CheckType, TARGET_VAL(MVT::v16i1),
/* 11099*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v16i1), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v16i1] } XTRF_VBOOL:{ *:[vboolN_4] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v16i1] } XTRF_VBOOL:{ *:[vboolN_4] }:$a)
/* 11107*/  /*Scope*/ 60, /*->11168*/
/* 11108*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_4x64),
/* 11111*/   OPC_SwitchType /*5 cases */, 8, TARGET_VAL(MVT::v16i64),// ->11123
/* 11115*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a)
/* 11123*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->11134
/* 11126*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a)
/* 11134*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->11145
/* 11137*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a)
/* 11145*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->11156
/* 11148*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a)
/* 11156*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->11167
/* 11159*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_4x64] }:$a)
/* 11167*/   0, // EndSwitchType
/* 11168*/  /*Scope*/ 49, /*->11218*/
/* 11169*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecNxf16),
/* 11172*/   OPC_SwitchType /*4 cases */, 8, TARGET_VAL(MVT::v64i16),// ->11184
/* 11176*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a)
/* 11184*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->11195
/* 11187*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a)
/* 11195*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32i32),// ->11206
/* 11198*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a)
/* 11206*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64f16),// ->11217
/* 11209*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64f16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64f16] } XTRF_VEC:{ *:[xb_vecNxf16] }:$a)
/* 11217*/   0, // EndSwitchType
/* 11218*/  /*Scope*/ 60, /*->11279*/
/* 11219*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2xf32),
/* 11222*/   OPC_SwitchType /*5 cases */, 8, TARGET_VAL(MVT::v32i32),// ->11234
/* 11226*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32i32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32i32] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a)
/* 11234*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v64i16),// ->11245
/* 11237*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v64i16), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v64i16] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a)
/* 11245*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v128i8),// ->11256
/* 11248*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v128i8), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v128i8] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a)
/* 11256*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v16i64),// ->11267
/* 11259*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v16i64), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v16i64] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a)
/* 11267*/   /*SwitchType*/ 8, TARGET_VAL(MVT::v32f32),// ->11278
/* 11270*/    OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                  TARGET_VAL(MVT::v32f32), 1/*#Ops*/, 0, 
              // Src: (bitconvert:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a) - Complexity = 3
              // Dst: (COPY:{ *:[v32f32] } XTRF_VEC:{ *:[xb_vecN_2xf32] }:$a)
/* 11278*/   0, // EndSwitchType
/* 11279*/  /*Scope*/ 14, /*->11294*/
/* 11280*/   OPC_CheckChild0Type, TARGET_VAL(xb_vecN_2xf16),
/* 11283*/   OPC_CheckType, TARGET_VAL(MVT::v32f16),
/* 11286*/   OPC_MorphNodeTo1, TARGET_VAL(TargetOpcode::COPY), 0,
                 TARGET_VAL(MVT::v32f16), 1/*#Ops*/, 0, 
             // Src: (bitconvert:{ *:[v32f16] } XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a) - Complexity = 3
             // Dst: (COPY:{ *:[v32f16] } XTRF_VEC:{ *:[xb_vecN_2xf16] }:$a)
/* 11294*/  0, /*End of Scope*/
/* 11295*/ /*SwitchOpcode*/ 14, TARGET_VAL(XtensaISD::FRAMEADDR),// ->11312
/* 11298*/  OPC_RecordChild0, // #0 = $level
/* 11299*/  OPC_RecordChild1, // #1 = $sp
/* 11300*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11303*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::FRAMEADDR), 0,
                TARGET_VAL(MVT::i32), 2/*#Ops*/, 0, 1, 
            // Src: (XtensaFrameAddr:{ *:[i32] } AR:{ *:[i32] }:$level, AR:{ *:[i32] }:$sp) - Complexity = 3
            // Dst: (FRAMEADDR:{ *:[i32] } AR:{ *:[i32] }:$level, AR:{ *:[i32] }:$sp)
/* 11312*/ /*SwitchOpcode*/ 19, TARGET_VAL(ISD::SELECT),// ->11334
/* 11315*/  OPC_RecordChild0, // #0 = $cond
/* 11316*/  OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/* 11319*/  OPC_RecordChild1, // #1 = $T
/* 11320*/  OPC_RecordChild2, // #2 = $F
/* 11321*/  OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11324*/  OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_CC), 0,
                TARGET_VAL(MVT::i32), 3/*#Ops*/, 0, 1, 2, 
            // Src: (select:{ *:[i32] } AR:{ *:[i32] }:$cond, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F) - Complexity = 3
            // Dst: (SELECT_CC:{ *:[i32] } AR:{ *:[i32] }:$cond, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11334*/ /*SwitchOpcode*/ 62|128,1/*190*/, TARGET_VAL(ISD::SELECT_CC),// ->11528
/* 11338*/  OPC_RecordChild0, // #0 = $L
/* 11339*/  OPC_CheckChild0Type, TARGET_VAL(MVT::i32),
/* 11342*/  OPC_RecordChild1, // #1 = $R
/* 11343*/  OPC_RecordChild2, // #2 = $T
/* 11344*/  OPC_RecordChild3, // #3 = $F
/* 11345*/  OPC_MoveChild4,
/* 11346*/  OPC_Scope, 17, /*->11365*/ // 10 children in Scope
/* 11348*/   OPC_CheckCondCode, ISD::SETEQ,
/* 11350*/   OPC_MoveParent,
/* 11351*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11354*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_EQ), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETEQ:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_EQ:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11365*/  /*Scope*/ 17, /*->11383*/
/* 11366*/   OPC_CheckCondCode, ISD::SETLT,
/* 11368*/   OPC_MoveParent,
/* 11369*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11372*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETLT:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11383*/  /*Scope*/ 17, /*->11401*/
/* 11384*/   OPC_CheckCondCode, ISD::SETULT,
/* 11386*/   OPC_MoveParent,
/* 11387*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11390*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 2, 3, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETULT:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$L, AR:{ *:[i32] }:$R, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11401*/  /*Scope*/ 17, /*->11419*/
/* 11402*/   OPC_CheckCondCode, ISD::SETNE,
/* 11404*/   OPC_MoveParent,
/* 11405*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11408*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_EQ), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 3, 2, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETNE:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_EQ:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$F, AR:{ *:[i32] }:$T)
/* 11419*/  /*Scope*/ 17, /*->11437*/
/* 11420*/   OPC_CheckCondCode, ISD::SETGT,
/* 11422*/   OPC_MoveParent,
/* 11423*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11426*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETGT:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11437*/  /*Scope*/ 17, /*->11455*/
/* 11438*/   OPC_CheckCondCode, ISD::SETUGT,
/* 11440*/   OPC_MoveParent,
/* 11441*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11444*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 2, 3, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETUGT:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F)
/* 11455*/  /*Scope*/ 17, /*->11473*/
/* 11456*/   OPC_CheckCondCode, ISD::SETLE,
/* 11458*/   OPC_MoveParent,
/* 11459*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11462*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 3, 2, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETLE:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$F, AR:{ *:[i32] }:$T)
/* 11473*/  /*Scope*/ 17, /*->11491*/
/* 11474*/   OPC_CheckCondCode, ISD::SETULE,
/* 11476*/   OPC_MoveParent,
/* 11477*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11480*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 1, 0, 3, 2, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETULE:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$F, AR:{ *:[i32] }:$T)
/* 11491*/  /*Scope*/ 17, /*->11509*/
/* 11492*/   OPC_CheckCondCode, ISD::SETGE,
/* 11494*/   OPC_MoveParent,
/* 11495*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11498*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_LT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 3, 2, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETGE:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_LT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$F, AR:{ *:[i32] }:$T)
/* 11509*/  /*Scope*/ 17, /*->11527*/
/* 11510*/   OPC_CheckCondCode, ISD::SETUGE,
/* 11512*/   OPC_MoveParent,
/* 11513*/   OPC_CheckType, TARGET_VAL(MVT::i32),
/* 11516*/   OPC_MorphNodeTo1, TARGET_VAL(Xtensa::SELECT_ULT), 0,
                 TARGET_VAL(MVT::i32), 4/*#Ops*/, 0, 1, 3, 2, 
             // Src: (selectcc:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$T, AR:{ *:[i32] }:$F, SETUGE:{ *:[Other] }) - Complexity = 3
             // Dst: (SELECT_ULT:{ *:[i32] } AR:{ *:[i32] }:$lhs, AR:{ *:[i32] }:$rhs, AR:{ *:[i32] }:$F, AR:{ *:[i32] }:$T)
/* 11527*/  0, /*End of Scope*/
/* 11528*/ 0, // EndSwitchOpcode
    0
  }; // Total Array size is 11530 bytes

  // Opcode Histogram:
  // #OPC_Scope                                = 104
  // #OPC_RecordNode                           = 23
  // #OPC_RecordChild                          = 273
  // #OPC_RecordMemRef                         = 4
  // #OPC_CaptureGlueInput                     = 5
  // #OPC_MoveChild                            = 85
  // #OPC_MoveParent                           = 172
  // #OPC_CheckSame                            = 0
  // #OPC_CheckChildSame                       = 3
  // #OPC_CheckPatternPredicate                = 42
  // #OPC_CheckPredicate                       = 490
  // #OPC_CheckOpcode                          = 77
  // #OPC_SwitchOpcode                         = 5
  // #OPC_CheckType                            = 152
  // #OPC_SwitchType                           = 29
  // #OPC_CheckChildType                       = 252
  // #OPC_CheckInteger                         = 0
  // #OPC_CheckChildInteger                    = 47
  // #OPC_CheckCondCode                        = 10
  // #OPC_CheckChild2CondCode                  = 49
  // #OPC_CheckValueType                       = 2
  // #OPC_CheckComplexPat                      = 196
  // #OPC_CheckAndImm                          = 15
  // #OPC_CheckOrImm                           = 0
  // #OPC_CheckImmAllOnesV                     = 0
  // #OPC_CheckImmAllZerosV                    = 0
  // #OPC_CheckFoldableChainNode               = 0
  // #OPC_EmitInteger                          = 50
  // #OPC_EmitStringInteger                    = 0
  // #OPC_EmitRegister                         = 0
  // #OPC_EmitConvertToTarget                  = 22
  // #OPC_EmitMergeInputChains                 = 313
  // #OPC_EmitCopyToReg                        = 0
  // #OPC_EmitNode                             = 34
  // #OPC_EmitNodeXForm                        = 7
  // #OPC_CompleteMatch                        = 0
  // #OPC_MorphNodeTo                          = 592

  #undef TARGET_VAL
  SelectCodeCommon(N, MatcherTable,sizeof(MatcherTable));
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
bool CheckPatternPredicate(unsigned PredNo) const override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
bool DAGISEL_CLASS_COLONCOLON CheckPatternPredicate(unsigned PredNo) const
#if DAGISEL_INLINE
  override
#endif
{
  switch (PredNo) {
  default: llvm_unreachable("Invalid predicate in table?");
  case 0: return (Subtarget->hasSext());
  case 1: return (Subtarget->hasL32r()) && (Subtarget->L32RFlix());
  case 2: return (Subtarget->hasL32r()) && (!Subtarget->L32RFlix());
  case 3: return (Subtarget->hasSync());
  case 4: return (Subtarget->hasMul32());
  case 5: return (Subtarget->hasSalt());
  case 6: return (Subtarget->isWindowedABI());
  case 7: return (Subtarget->isCall0ABI());
  case 8: return (Subtarget->hasMul32h());
  case 9: return (Subtarget->hasDiv32());
  case 10: return (Subtarget->hasMinMax());
  case 11: return (Subtarget->hasNsa());
  }
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
bool CheckNodePredicate(SDNode *Node, unsigned PredNo) const override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
bool DAGISEL_CLASS_COLONCOLON CheckNodePredicate(SDNode *Node, unsigned PredNo) const
#if DAGISEL_INLINE
  override
#endif
{
  switch (PredNo) {
  default: llvm_unreachable("Invalid predicate in table?");
  case 0: {
    // Predicate_immSEXTShift
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return 9 <= Imm && Imm <= 24;

  }
  case 1: {
    // Predicate_immSLLI
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return 1 <= Imm && Imm <= 31;

  }
  case 2: {
    // Predicate_immPowerOf2
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isPowerOf2_32(Imm);

  }
  case 3: {
    // Predicate_immB4CONST
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return (Imm == -1 ||
	  (1 <= Imm && Imm <= 8) ||
	  Imm == 10 ||
	  Imm == 12 ||
	  Imm == 16 ||
	  Imm == 32 ||
	  Imm == 64 ||
	  Imm == 128 ||
	  Imm == 256);

  }
  case 4: {
    // Predicate_immB4CONSTMinus1
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return (Imm == -2 ||
	  (0 <= Imm && Imm <= 7) ||
	  Imm == 9 ||
	  Imm == 11 ||
	  Imm == 15 ||
	  Imm == 31 ||
	  Imm == 63 ||
	  Imm == 127 ||
	  Imm == 255);

  }
  case 5: {
    // Predicate_immB4CONSTU
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return ((2 <= Imm && Imm <= 8) ||
	  Imm == 10 ||
	  Imm == 12 ||
	  Imm == 16 ||
	  Imm == 32 ||
	  Imm == 64 ||
	  Imm == 128 ||
	  Imm == 256 ||
	  Imm == 32768 ||
	  Imm == 65536);

  }
  case 6: {
    // Predicate_immB4CONSTUMinus1
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return ((1 <= Imm && Imm <= 7) ||
	  Imm == 9 ||
	  Imm == 11 ||
	  Imm == 15 ||
	  Imm == 31 ||
	  Imm == 63 ||
	  Imm == 127 ||
	  Imm == 255 ||
	  Imm == 32767 ||
	  Imm == 65535);

  }
  case 7: {
    // Predicate_unindexedstore
    SDNode *N = Node;
    (void)N;
if (cast<StoreSDNode>(N)->getAddressingMode() != ISD::UNINDEXED) return false;
return true;

  }
  case 8: {
    // Predicate_truncstore
    SDNode *N = Node;
    (void)N;
 if (!cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 9: {
    // Predicate_truncstorei16
    SDNode *N = Node;
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i16) return false;
 if (!cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 10: {
    // Predicate_imm16_24
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return 16 <= Imm && Imm <= 24;

  }
  case 11: {
    // Predicate_truncstorei8
    SDNode *N = Node;
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i8) return false;
 if (!cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 12: {
    // Predicate_store
    SDNode *N = Node;
    (void)N;
 if (cast<StoreSDNode>(N)->isTruncatingStore()) return false;
return true;

  }
  case 13: {
    // Predicate_aligned_store_xtbool
    // Predicate_aligned_store_xtbool2
    // Predicate_aligned_store_xtbool4
    // Predicate_aligned_store_xtbool8
    // Predicate_aligned_store_xtbool16
    // Predicate_aligned_store_XTCT_valign
    // Predicate_aligned_store_vboolN
    // Predicate_aligned_store_vbool2N
    // Predicate_aligned_store_XTCT_circb
    // Predicate_aligned_store_xb_c32v
    // Predicate_aligned_store_xb_vecN_4xc32v
    // Predicate_aligned_store_xb_vec2Nx8
    // Predicate_aligned_store_xb_vec2Nx8U
    // Predicate_aligned_store_xb_vecN_2x16
    // Predicate_aligned_store_xb_vecN_2x16U
    // Predicate_aligned_store_vboolN_2
    // Predicate_aligned_store_xb_vecN_2x64w
    // Predicate_aligned_store_xb_int16
    // Predicate_aligned_store_xb_int16U
    // Predicate_aligned_store_xb_vecNx16
    // Predicate_aligned_store_xb_vecNx16U
    // Predicate_aligned_store_xb_int32w
    // Predicate_aligned_store_xb_vec2Nx16w
    // Predicate_aligned_store_xb_vec2Nx16Uw
    // Predicate_aligned_store_xb_vec2Nx32w
    // Predicate_aligned_store_xb_vecN_2x64Uw
    // Predicate_aligned_store_xb_vecN_2x128w
    // Predicate_aligned_store_xb_int128w
    // Predicate_aligned_store_xb_int256
    // Predicate_aligned_store_xb_vecN_16x256
    // Predicate_aligned_store_xb_int512
    // Predicate_aligned_store_xb_vecN_32x512
    // Predicate_aligned_store_xb_vecNxq1_30
    // Predicate_aligned_store_xb_vecNxq9_30
    // Predicate_aligned_store_xb_q1_30
    // Predicate_aligned_store_xb_q9_30
    // Predicate_aligned_store_xb_vecNx32
    // Predicate_aligned_store_xb_vecNx32U
    // Predicate_aligned_store_xb_vecNx64w
    // Predicate_aligned_store_xb_int64w
    // Predicate_aligned_store_xb_int128
    // Predicate_aligned_store_xb_vecN_8x128
    // Predicate_aligned_store_f32
    // Predicate_aligned_store_xb_vecN_2xf32
    // Predicate_aligned_store_xb_vecN_2xf16
    // Predicate_aligned_store_f16
    // Predicate_aligned_store_xb_vecNxf16
    // Predicate_aligned_store_xtcomplexfloat
    // Predicate_aligned_store_xb_vecN_4xcf32
    // Predicate_aligned_store_xb_cf16
    // Predicate_aligned_store_xb_vecN_2xcf16
    // Predicate_aligned_store_vbool1
    // Predicate_aligned_store_xb_int8
    // Predicate_aligned_store_xb_int8U
    // Predicate_aligned_store_xb_vecNx8
    // Predicate_aligned_store_xb_vecNx8U
    // Predicate_aligned_store_xb_int32v
    // Predicate_aligned_store_xb_int32Uv
    // Predicate_aligned_store_xb_vecN_2x32v
    // Predicate_aligned_store_xb_vecN_2x32Uv
    // Predicate_aligned_store_vboolN_4
    // Predicate_aligned_store_xb_int64
    // Predicate_aligned_store_xb_vecN_4x64
    // Predicate_aligned_store_xb_bf16
    // Predicate_aligned_store_xb_vecNxbf16
    // Predicate_aligned_store_xb_int32pr
    // Predicate_aligned_store_xb_int64pr
    // Predicate_aligned_store_xb_gsr
    // Predicate_aligned_store_v64i1
    // Predicate_aligned_store_v128i1
    // Predicate_aligned_store_v128i8
    // Predicate_aligned_store_v32i1
    // Predicate_aligned_store_v32i64
    // Predicate_aligned_store_v1i16
    // Predicate_aligned_store_v64i16
    // Predicate_aligned_store_v32f32
    // Predicate_aligned_store_v32f16
    // Predicate_aligned_store_v64f16
    // Predicate_aligned_store_v1i1
    // Predicate_aligned_store_v1i8
    // Predicate_aligned_store_v1i32
    // Predicate_aligned_store_v32i32
    // Predicate_aligned_store_v16i1
    // Predicate_aligned_store_v16i64
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);

  }
  case 14: {
    // Predicate_unaligned_store_xb_vecN_4xc32v
    // Predicate_unaligned_store_xb_vec2Nx8
    // Predicate_unaligned_store_xb_vec2Nx8U
    // Predicate_unaligned_store_xb_vecN_2x64w
    // Predicate_unaligned_store_xb_vecNx16
    // Predicate_unaligned_store_xb_vecNx16U
    // Predicate_unaligned_store_xb_vec2Nx32w
    // Predicate_unaligned_store_xb_vecN_2x128w
    // Predicate_unaligned_store_xb_vecNxq9_30
    // Predicate_unaligned_store_xb_vecNx64w
    // Predicate_unaligned_store_xb_vecN_2xf32
    // Predicate_unaligned_store_xb_vecN_2xf16
    // Predicate_unaligned_store_xb_vecNxf16
    // Predicate_unaligned_store_xb_vecN_4xcf32
    // Predicate_unaligned_store_xb_vecN_2xcf16
    // Predicate_unaligned_store_xb_vecN_2x32v
    // Predicate_unaligned_store_xb_vecN_2x32Uv
    // Predicate_unaligned_store_xb_vecN_4x64
    // Predicate_unaligned_store_xb_vecNxbf16
    // Predicate_unaligned_store_v128i8
    // Predicate_unaligned_store_v32i64
    // Predicate_unaligned_store_v64i16
    // Predicate_unaligned_store_v32f32
    // Predicate_unaligned_store_v32f16
    // Predicate_unaligned_store_v64f16
    // Predicate_unaligned_store_v32i32
    // Predicate_unaligned_store_v16i64
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);

  }
  case 15: {
    // Predicate_truncstore_v64i8
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v64i8;

  }
  case 16: {
    // Predicate_unaligned_truncstore_v64i8
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v64i8;

  }
  case 17: {
    // Predicate_truncstore_v32i16
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v32i16;

  }
  case 18: {
    // Predicate_unaligned_truncstore_v32i16
    SDNode *N = Node;
    (void)N;

  StoreSDNode *St = cast<StoreSDNode>(N);
  Type *Ty = St->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return St->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         St->getMemoryVT() == MVT::v32i16;

  }
  case 19: {
    // Predicate_unindexedload
    SDNode *N = Node;
    (void)N;
if (cast<LoadSDNode>(N)->getAddressingMode() != ISD::UNINDEXED) return false;
return true;

  }
  case 20: {
    // Predicate_load
    SDNode *N = Node;
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::NON_EXTLOAD) return false;
return true;

  }
  case 21: {
    // Predicate_zextload
    SDNode *N = Node;
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::ZEXTLOAD) return false;
return true;

  }
  case 22: {
    // Predicate_zextloadi8
    // Predicate_extloadi8
    SDNode *N = Node;
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i8) return false;
return true;

  }
  case 23: {
    // Predicate_sextload
    SDNode *N = Node;
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::SEXTLOAD) return false;
return true;

  }
  case 24: {
    // Predicate_sextloadi16
    // Predicate_zextloadi16
    // Predicate_extloadi16
    SDNode *N = Node;
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i16) return false;
return true;

  }
  case 25: {
    // Predicate_extload
    SDNode *N = Node;
    (void)N;
if (cast<LoadSDNode>(N)->getExtensionType() != ISD::EXTLOAD) return false;
return true;

  }
  case 26: {
    // Predicate_aligned_load_xtbool
    // Predicate_aligned_load_xtbool2
    // Predicate_aligned_load_xtbool4
    // Predicate_aligned_load_xtbool8
    // Predicate_aligned_load_xtbool16
    // Predicate_aligned_load_XTCT_valign
    // Predicate_aligned_load_vboolN
    // Predicate_aligned_load_vbool2N
    // Predicate_aligned_load_XTCT_circb
    // Predicate_aligned_load_xb_c32v
    // Predicate_aligned_load_xb_vecN_4xc32v
    // Predicate_aligned_load_xb_vec2Nx8
    // Predicate_aligned_load_xb_vec2Nx8U
    // Predicate_aligned_load_xb_vecN_2x16
    // Predicate_aligned_load_xb_vecN_2x16U
    // Predicate_aligned_load_vboolN_2
    // Predicate_aligned_load_xb_vecN_2x64w
    // Predicate_aligned_load_xb_int16
    // Predicate_aligned_load_xb_int16U
    // Predicate_aligned_load_xb_vecNx16
    // Predicate_aligned_load_xb_vecNx16U
    // Predicate_aligned_load_xb_int32w
    // Predicate_aligned_load_xb_vec2Nx16w
    // Predicate_aligned_load_xb_vec2Nx16Uw
    // Predicate_aligned_load_xb_vec2Nx32w
    // Predicate_aligned_load_xb_vecN_2x64Uw
    // Predicate_aligned_load_xb_vecN_2x128w
    // Predicate_aligned_load_xb_int128w
    // Predicate_aligned_load_xb_int256
    // Predicate_aligned_load_xb_vecN_16x256
    // Predicate_aligned_load_xb_int512
    // Predicate_aligned_load_xb_vecN_32x512
    // Predicate_aligned_load_xb_vecNxq1_30
    // Predicate_aligned_load_xb_vecNxq9_30
    // Predicate_aligned_load_xb_q1_30
    // Predicate_aligned_load_xb_q9_30
    // Predicate_aligned_load_xb_vecNx32
    // Predicate_aligned_load_xb_vecNx32U
    // Predicate_aligned_load_xb_vecNx64w
    // Predicate_aligned_load_xb_int64w
    // Predicate_aligned_load_xb_int128
    // Predicate_aligned_load_xb_vecN_8x128
    // Predicate_aligned_load_xb_vecN_2xf32
    // Predicate_aligned_load_xb_vecN_2xf16
    // Predicate_aligned_load_xb_vecNxf16
    // Predicate_aligned_load_xtcomplexfloat
    // Predicate_aligned_load_xb_vecN_4xcf32
    // Predicate_aligned_load_xb_cf16
    // Predicate_aligned_load_xb_vecN_2xcf16
    // Predicate_aligned_load_vbool1
    // Predicate_aligned_load_xb_int8
    // Predicate_aligned_load_xb_int8U
    // Predicate_aligned_load_xb_vecNx8
    // Predicate_aligned_load_xb_vecNx8U
    // Predicate_aligned_load_xb_int32v
    // Predicate_aligned_load_xb_int32Uv
    // Predicate_aligned_load_xb_vecN_2x32v
    // Predicate_aligned_load_xb_vecN_2x32Uv
    // Predicate_aligned_load_vboolN_4
    // Predicate_aligned_load_xb_int64
    // Predicate_aligned_load_xb_vecN_4x64
    // Predicate_aligned_load_xb_bf16
    // Predicate_aligned_load_xb_vecNxbf16
    // Predicate_aligned_load_xb_int32pr
    // Predicate_aligned_load_xb_int64pr
    // Predicate_aligned_load_xb_gsr
    // Predicate_aligned_load_f32
    // Predicate_aligned_load_f16
    // Predicate_aligned_load_v64i1
    // Predicate_aligned_load_v128i1
    // Predicate_aligned_load_v128i8
    // Predicate_aligned_load_v32i1
    // Predicate_aligned_load_v32i64
    // Predicate_aligned_load_v1i16
    // Predicate_aligned_load_v64i16
    // Predicate_aligned_load_v1i1
    // Predicate_aligned_load_v1i8
    // Predicate_aligned_load_v1i32
    // Predicate_aligned_load_v32i32
    // Predicate_aligned_load_v16i1
    // Predicate_aligned_load_v16i64
    // Predicate_aligned_load_v32f32
    // Predicate_aligned_load_v32f16
    // Predicate_aligned_load_v64f16
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty);

  }
  case 27: {
    // Predicate_unaligned_load_xb_vec2Nx32w
    // Predicate_unaligned_load_xb_vec2Nx8U
    // Predicate_unaligned_load_xb_vec2Nx8
    // Predicate_unaligned_load_xb_vecN_2x128w
    // Predicate_unaligned_load_xb_vecN_2x32Uv
    // Predicate_unaligned_load_xb_vecN_2x32v
    // Predicate_unaligned_load_xb_vecN_2x64w
    // Predicate_unaligned_load_xb_vecN_2xcf16
    // Predicate_unaligned_load_xb_vecN_2xf16
    // Predicate_unaligned_load_xb_vecN_2xf32
    // Predicate_unaligned_load_xb_vecN_4x64
    // Predicate_unaligned_load_xb_vecN_4xc32v
    // Predicate_unaligned_load_xb_vecN_4xcf32
    // Predicate_unaligned_load_xb_vecNx16U
    // Predicate_unaligned_load_xb_vecNx16
    // Predicate_unaligned_load_xb_vecNx64w
    // Predicate_unaligned_load_xb_vecNxbf16
    // Predicate_unaligned_load_xb_vecNxf16
    // Predicate_unaligned_load_xb_vecNxq9_30
    // Predicate_unaligned_load_v128i8
    // Predicate_unaligned_load_v32i32
    // Predicate_unaligned_load_v32i64
    // Predicate_unaligned_load_v16i64
    // Predicate_unaligned_load_v64i16
    // Predicate_unaligned_load_v32f32
    // Predicate_unaligned_load_v32f16
    // Predicate_unaligned_load_v64f16
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty);

  }
  case 28: {
    // Predicate_sextload_v32i16
    // Predicate_anyextload_v32i16
    // Predicate_zextload_v32i16
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;

  }
  case 29: {
    // Predicate_sextload_v64i8
    // Predicate_anyextload_v64i8
    // Predicate_zextload_v64i8
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() >= CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;

  }
  case 30: {
    // Predicate_unaligned_sextload_v32i16
    // Predicate_unaligned_anyextload_v32i16
    // Predicate_unaligned_zextload_v32i16
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v32i16;

  }
  case 31: {
    // Predicate_unaligned_sextload_v64i8
    // Predicate_unaligned_anyextload_v64i8
    // Predicate_unaligned_zextload_v64i8
    SDNode *N = Node;
    (void)N;

  LoadSDNode *Ld = cast<LoadSDNode>(N);
  Type *Ty = Ld->getMemoryVT().getTypeForEVT(*CurDAG->getContext());
  return Ld->getAlignment() < CurDAG->getDataLayout().getABITypeAlignment(Ty) &&
         Ld->getMemoryVT() == MVT::v64i8;

  }
  case 32: {
    // Predicate_atomic_load_32
    SDNode *N = Node;
    (void)N;
if (cast<MemSDNode>(N)->getMemoryVT() != MVT::i32) return false;
return true;

  }
  case 33: {
    // Predicate_anonymous_4049
    SDNode *N = Node;
    (void)N;

  AtomicOrdering Ordering = cast<AtomicSDNode>(N)->getSuccessOrdering();
  return isAcquireOrStronger(Ordering);

  }
  case 34: {
    // Predicate_anonymous_4052
    SDNode *N = Node;
    (void)N;

  AtomicOrdering Ordering = cast<AtomicSDNode>(N)->getSuccessOrdering();
  assert(Ordering != AtomicOrdering::AcquireRelease &&
         "unexpected store ordering");
  return isReleaseOrStronger(Ordering);

  }
  case 35: {
    // Predicate_immADDI
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isInt<8>(Imm);

  }
  case 36: {
    // Predicate_immADDMI
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isShiftedInt<8,8>(Imm);

  }
  case 37: {
    // Predicate_or_ncb
    SDNode *N = Node;
    (void)N;

  return CurDAG->haveNoCommonBitsSet(N->getOperand(0), N->getOperand(1));

  }
  case 38: {
    // Predicate_immEXTUIMask
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isMask_32(Imm) && Imm <= 0xffff;

  }
  case 39: {
    // Predicate_immSRLI
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return 1 <= Imm && Imm <= 15;

  }
  case 40: {
    // Predicate_immEXTUIShift
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return 16 <= Imm && Imm <= 31;

  }
  case 41: {
    // Predicate_immU16
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isUInt<16>(Imm);

  }
  case 42: {
    // Predicate_immMOVI
    int64_t Imm = cast<ConstantSDNode>(Node)->getSExtValue();

  return isInt<12>(Imm);

  }
  }
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
bool CheckComplexPattern(SDNode *Root, SDNode *Parent,
      SDValue N, unsigned PatternNo,
      SmallVectorImpl<std::pair<SDValue, SDNode *>> &Result) override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
bool DAGISEL_CLASS_COLONCOLON CheckComplexPattern(SDNode *Root, SDNode *Parent,
      SDValue N, unsigned PatternNo,
      SmallVectorImpl<std::pair<SDValue, SDNode *>> &Result)
#if DAGISEL_INLINE
  override
#endif
{
  unsigned NextRes = Result.size();
  switch (PatternNo) {
  default: llvm_unreachable("Invalid pattern # in table?");
  case 0:
    Result.resize(NextRes+2);
  return SelectAddr8(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 1:
    Result.resize(NextRes+2);
  return SelectAddr16(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 2:
    Result.resize(NextRes+2);
  return SelectAddr32(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 3:
    Result.resize(NextRes+2);
  return SelectAddrImmRange5(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 4:
    Result.resize(NextRes+2);
  return SelectAddrImmRange6(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 5:
    Result.resize(NextRes+2);
  return SelectAddrImmRange34(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 6:
    Result.resize(NextRes+2);
  return SelectAddrImmRange15(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 7:
    Result.resize(NextRes+2);
  return SelectAddrImmRange17(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 8:
    Result.resize(NextRes+2);
  return SelectAddrImmRange19(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 9:
    Result.resize(NextRes+2);
  return SelectAddrImmRange56(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 10:
    Result.resize(NextRes+2);
  return SelectAddrImmRange31(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 11:
    Result.resize(NextRes+2);
  return SelectAddrImmRange39(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 12:
    Result.resize(NextRes+2);
  return SelectAddrImmRange20(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 13:
    Result.resize(NextRes+2);
  return SelectAddrImmRange32(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 14:
    Result.resize(NextRes+2);
  return SelectAddrImmRange29(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 15:
    Result.resize(NextRes+2);
  return SelectAddrImmRange47(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 16:
    Result.resize(NextRes+2);
  return SelectAddrImmRange61(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 17:
    Result.resize(NextRes+2);
  return SelectAddrImmRange45(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 18:
    Result.resize(NextRes+2);
  return SelectAddrImmRange58(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 19:
    Result.resize(NextRes+2);
  return SelectAddrImmRange43(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 20:
    Result.resize(NextRes+2);
  return SelectAddrImmRange22(N, Result[NextRes+0].first, Result[NextRes+1].first);
  case 21:
    Result.resize(NextRes+3);
  return SelectAddrFIA(N, Result[NextRes+0].first, Result[NextRes+1].first, Result[NextRes+2].first);
  case 22:
    Result.resize(NextRes+2);
  return SelectADDRspii(N, Result[NextRes+0].first, Result[NextRes+1].first);
  }
}
#endif // GET_DAGISEL_BODY

#ifdef GET_DAGISEL_DECL
SDValue RunSDNodeXForm(SDValue V, unsigned XFormNo) override;
#endif
#if defined(GET_DAGISEL_BODY) || DAGISEL_INLINE
SDValue DAGISEL_CLASS_COLONCOLON RunSDNodeXForm(SDValue V, unsigned XFormNo)
#if DAGISEL_INLINE
  override
#endif
{
  switch (XFormNo) {
  default: llvm_unreachable("Invalid xform # in table?");
  case 0: {  // sextShift_xform
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  // Transformation function: 31 - imm
  uint32_t value = N->getZExtValue();
  return getI32Imm(31 - value, SDLoc(N));

  }
  case 1: {  // immLog2_xform
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  // Transformation function: log2(imm)
  return getI32Imm(Log2_32(N->getZExtValue()), SDLoc(N));

  }
  case 2: {  // immPlus1_xform
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  // Transformation function: imm + 1
  int64_t value = N->getSExtValue();
  return getI32Imm(value + 1, SDLoc(N));

  }
  case 3: {  // extuiMask_xform
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  uint32_t value = N->getZExtValue();
  return getI32Imm(countTrailingOnes(value), SDLoc(N));

  }
  case 4: {  // extuiShift_xform
    ConstantSDNode *N = cast<ConstantSDNode>(V.getNode());

  // Transformation function: 32 - imm
  uint32_t value = N->getZExtValue();
  return getI32Imm(32 - value, SDLoc(N));

  }
  }
}
#endif // GET_DAGISEL_BODY


#ifdef DAGISEL_INLINE
#undef DAGISEL_INLINE
#endif
#ifdef DAGISEL_CLASS_COLONCOLON
#undef DAGISEL_CLASS_COLONCOLON
#endif
#ifdef GET_DAGISEL_DECL
#undef GET_DAGISEL_DECL
#endif
#ifdef GET_DAGISEL_BODY
#undef GET_DAGISEL_BODY
#endif
