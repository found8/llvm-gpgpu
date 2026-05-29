#ifdef GET_LDST_OP_ACTION
#undef GET_LDST_OP_ACTION

  ,
  // Load/Store Opcode, ExtType, ValMVT, MemMVT, Action(Legal/Expand/Custom)
  {ISD::LOAD, ISD::SEXTLOAD, MVT::v32i32, MVT::v32i16, Legal},
  {ISD::LOAD, ISD::EXTLOAD, MVT::v32i32, MVT::v32i16, Legal},
  {ISD::LOAD, ISD::ZEXTLOAD, MVT::v32i32, MVT::v32i16, Legal},
  {ISD::STORE, 0, MVT::v32i32, MVT::v32i16, Legal},
  {ISD::LOAD, ISD::SEXTLOAD, MVT::v64i16, MVT::v64i8, Legal},
  {ISD::LOAD, ISD::EXTLOAD, MVT::v64i16, MVT::v64i8, Legal},
  {ISD::LOAD, ISD::ZEXTLOAD, MVT::v64i16, MVT::v64i8, Legal},
  {ISD::STORE, 0, MVT::v64i16, MVT::v64i8, Legal},
  {ISD::LOAD, ISD::ZEXTLOAD, MVT::v32i32, MVT::v32i8, Custom},
  {ISD::LOAD, ISD::SEXTLOAD, MVT::v32i32, MVT::v32i8, Custom},
  {ISD::LOAD, ISD::EXTLOAD, MVT::v32i32, MVT::v32i8, Custom},
  {ISD::STORE, 0, MVT::v32i32, MVT::v32i8, Custom},

#endif // GET_LDST_OP_ACTION
