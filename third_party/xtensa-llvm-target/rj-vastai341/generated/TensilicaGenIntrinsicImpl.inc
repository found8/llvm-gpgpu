/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Intrinsic Function Source Fragment                                         *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

// Target mapping
#ifdef GET_INTRINSIC_TARGET_DATA
struct IntrinsicTargetInfo {
  llvm::StringLiteral Name;
  size_t Offset;
  size_t Count;
};
static constexpr IntrinsicTargetInfo TargetInfos[] = {
  {llvm::StringLiteral(""), 0, 0},
  {llvm::StringLiteral("Tensilica"), 0, 4820},
};
#endif

// Intrinsic ID to name table
#ifdef GET_INTRINSIC_NAME_TABLE
  // Note that entry #0 is the invalid intrinsic!
  "llvm.Tensilica.ABS",
  "llvm.Tensilica.ABS.H",
  "llvm.Tensilica.ABS.S",
  "llvm.Tensilica.ADD",
  "llvm.Tensilica.ADD.A",
  "llvm.Tensilica.ADD.H",
  "llvm.Tensilica.ADD.N",
  "llvm.Tensilica.ADD.S",
  "llvm.Tensilica.ADDEXP.H",
  "llvm.Tensilica.ADDEXP.S",
  "llvm.Tensilica.ADDEXPM.H",
  "llvm.Tensilica.ADDEXPM.S",
  "llvm.Tensilica.ADDI",
  "llvm.Tensilica.ADDI.A",
  "llvm.Tensilica.ADDI.N",
  "llvm.Tensilica.ADDMI",
  "llvm.Tensilica.ADDMI.A",
  "llvm.Tensilica.ADDX2",
  "llvm.Tensilica.ADDX2.A",
  "llvm.Tensilica.ADDX4",
  "llvm.Tensilica.ADDX4.A",
  "llvm.Tensilica.ADDX8",
  "llvm.Tensilica.ADDX8.A",
  "llvm.Tensilica.ALL4",
  "llvm.Tensilica.ALL8",
  "llvm.Tensilica.AND",
  "llvm.Tensilica.ANDB",
  "llvm.Tensilica.ANDBC",
  "llvm.Tensilica.ANY4",
  "llvm.Tensilica.ANY8",
  "llvm.Tensilica.AR.REG.LOAD",
  "llvm.Tensilica.AR.REG.LOAD.PHYS",
  "llvm.Tensilica.AR.REG.MOVE",
  "llvm.Tensilica.AR.REG.STORE",
  "llvm.Tensilica.B32.PR.REG.LOAD",
  "llvm.Tensilica.B32.PR.REG.LOAD.PHYS",
  "llvm.Tensilica.B32.PR.REG.MOVE",
  "llvm.Tensilica.B32.PR.REG.STORE",
  "llvm.Tensilica.BR.REG.LOAD",
  "llvm.Tensilica.BR.REG.LOAD.PHYS",
  "llvm.Tensilica.BR.REG.MOVE",
  "llvm.Tensilica.BR.REG.STORE",
  "llvm.Tensilica.BR16.REG.LOAD",
  "llvm.Tensilica.BR16.REG.LOAD.PHYS",
  "llvm.Tensilica.BR16.REG.STORE",
  "llvm.Tensilica.BR2.REG.LOAD",
  "llvm.Tensilica.BR2.REG.LOAD.PHYS",
  "llvm.Tensilica.BR2.REG.MOVE",
  "llvm.Tensilica.BR2.REG.STORE",
  "llvm.Tensilica.BR4.REG.LOAD",
  "llvm.Tensilica.BR4.REG.LOAD.PHYS",
  "llvm.Tensilica.BR4.REG.MOVE",
  "llvm.Tensilica.BR4.REG.STORE",
  "llvm.Tensilica.BR8.REG.LOAD",
  "llvm.Tensilica.BR8.REG.LOAD.PHYS",
  "llvm.Tensilica.BR8.REG.MOVE",
  "llvm.Tensilica.BR8.REG.STORE",
  "llvm.Tensilica.BREAK",
  "llvm.Tensilica.BREAK.N",
  "llvm.Tensilica.BREAK1",
  "llvm.Tensilica.BSWP",
  "llvm.Tensilica.CIRCB.REG.LOAD",
  "llvm.Tensilica.CIRCB.REG.LOAD.PHYS",
  "llvm.Tensilica.CIRCB.REG.MOVE",
  "llvm.Tensilica.CIRCB.REG.STORE",
  "llvm.Tensilica.CLAMPS",
  "llvm.Tensilica.CLREX",
  "llvm.Tensilica.CLSFY.H",
  "llvm.Tensilica.CLSFY.S",
  "llvm.Tensilica.CMP4",
  "llvm.Tensilica.CONST.H",
  "llvm.Tensilica.CONST.S",
  "llvm.Tensilica.CONST16",
  "llvm.Tensilica.COPYSIGN.H",
  "llvm.Tensilica.COPYSIGN.S",
  "llvm.Tensilica.DEPBITS",
  "llvm.Tensilica.DHI",
  "llvm.Tensilica.DHWB",
  "llvm.Tensilica.DHWBI",
  "llvm.Tensilica.DII",
  "llvm.Tensilica.DIV.H",
  "llvm.Tensilica.DIV.S",
  "llvm.Tensilica.DIV0.H",
  "llvm.Tensilica.DIV0.S",
  "llvm.Tensilica.DIVN.H",
  "llvm.Tensilica.DIVN.S",
  "llvm.Tensilica.DIWB",
  "llvm.Tensilica.DIWBI",
  "llvm.Tensilica.DIWBUI.P",
  "llvm.Tensilica.DPFR",
  "llvm.Tensilica.DPFRO",
  "llvm.Tensilica.DPFW",
  "llvm.Tensilica.DPFWO",
  "llvm.Tensilica.DSYNC",
  "llvm.Tensilica.ESYNC",
  "llvm.Tensilica.EXCW",
  "llvm.Tensilica.EXIT",
  "llvm.Tensilica.EXTUI",
  "llvm.Tensilica.EXTW",
  "llvm.Tensilica.EXTW.noreorder",
  "llvm.Tensilica.FICEIL.H",
  "llvm.Tensilica.FICEIL.S",
  "llvm.Tensilica.FIFLOOR.H",
  "llvm.Tensilica.FIFLOOR.S",
  "llvm.Tensilica.FIRINT.H",
  "llvm.Tensilica.FIRINT.S",
  "llvm.Tensilica.FIROUND.H",
  "llvm.Tensilica.FIROUND.S",
  "llvm.Tensilica.FITRUNC.H",
  "llvm.Tensilica.FITRUNC.S",
  "llvm.Tensilica.FLOAT.H",
  "llvm.Tensilica.FLOAT.S",
  "llvm.Tensilica.FLOAT16.H",
  "llvm.Tensilica.FSQRT.H",
  "llvm.Tensilica.FSQRT.S",
  "llvm.Tensilica.FSYNC",
  "llvm.Tensilica.GETEX",
  "llvm.Tensilica.GVR.REG.LOAD",
  "llvm.Tensilica.GVR.REG.LOAD.PHYS",
  "llvm.Tensilica.GVR.REG.MOVE",
  "llvm.Tensilica.GVR.REG.STORE",
  "llvm.Tensilica.HALT",
  "llvm.Tensilica.HALT.N",
  "llvm.Tensilica.IHI",
  "llvm.Tensilica.III",
  "llvm.Tensilica.ILL",
  "llvm.Tensilica.ILL.N",
  "llvm.Tensilica.IPF",
  "llvm.Tensilica.ISYNC",
  "llvm.Tensilica.IVP.ABS16",
  "llvm.Tensilica.IVP.ABS2NX8",
  "llvm.Tensilica.IVP.ABS32",
  "llvm.Tensilica.IVP.ABS8",
  "llvm.Tensilica.IVP.ABSF32T",
  "llvm.Tensilica.IVP.ABSN.2X32",
  "llvm.Tensilica.IVP.ABSN.2XF32",
  "llvm.Tensilica.IVP.ABSN.2XF32T",
  "llvm.Tensilica.IVP.ABSNX16",
  "llvm.Tensilica.IVP.ABSNXBF16",
  "llvm.Tensilica.IVP.ABSNXBF16T",
  "llvm.Tensilica.IVP.ABSNXF16",
  "llvm.Tensilica.IVP.ABSNXF16T",
  "llvm.Tensilica.IVP.ABSS16",
  "llvm.Tensilica.IVP.ABSSNX16",
  "llvm.Tensilica.IVP.ABSSSUB16",
  "llvm.Tensilica.IVP.ABSSSUBNX16",
  "llvm.Tensilica.IVP.ABSSUB16",
  "llvm.Tensilica.IVP.ABSSUB2NX8",
  "llvm.Tensilica.IVP.ABSSUB8",
  "llvm.Tensilica.IVP.ABSSUBNX16",
  "llvm.Tensilica.IVP.ABSSUBU16U",
  "llvm.Tensilica.IVP.ABSSUBU2NX8",
  "llvm.Tensilica.IVP.ABSSUBU2NX8U",
  "llvm.Tensilica.IVP.ABSSUBU8U",
  "llvm.Tensilica.IVP.ABSSUBUNX16",
  "llvm.Tensilica.IVP.ABSSUBUNX16U",
  "llvm.Tensilica.IVP.ADD16",
  "llvm.Tensilica.IVP.ADD16T",
  "llvm.Tensilica.IVP.ADD16U",
  "llvm.Tensilica.IVP.ADD16UT",
  "llvm.Tensilica.IVP.ADD2NX8",
  "llvm.Tensilica.IVP.ADD2NX8T",
  "llvm.Tensilica.IVP.ADD2NX8U",
  "llvm.Tensilica.IVP.ADD2NX8UT",
  "llvm.Tensilica.IVP.ADD32",
  "llvm.Tensilica.IVP.ADD32T",
  "llvm.Tensilica.IVP.ADD32U",
  "llvm.Tensilica.IVP.ADD32UT",
  "llvm.Tensilica.IVP.ADD8",
  "llvm.Tensilica.IVP.ADD8T",
  "llvm.Tensilica.IVP.ADD8U",
  "llvm.Tensilica.IVP.ADD8UT",
  "llvm.Tensilica.IVP.ADDC32",
  "llvm.Tensilica.IVP.ADDCF16",
  "llvm.Tensilica.IVP.ADDCF32",
  "llvm.Tensilica.IVP.ADDCF32T",
  "llvm.Tensilica.IVP.ADDEXPF32T",
  "llvm.Tensilica.IVP.ADDEXPMF32T",
  "llvm.Tensilica.IVP.ADDEXPMN.2XF32",
  "llvm.Tensilica.IVP.ADDEXPMN.2XF32T",
  "llvm.Tensilica.IVP.ADDEXPMNXF16",
  "llvm.Tensilica.IVP.ADDEXPMNXF16T",
  "llvm.Tensilica.IVP.ADDEXPN.2XF32",
  "llvm.Tensilica.IVP.ADDEXPN.2XF32T",
  "llvm.Tensilica.IVP.ADDEXPNXF16",
  "llvm.Tensilica.IVP.ADDEXPNXF16T",
  "llvm.Tensilica.IVP.ADDF32T",
  "llvm.Tensilica.IVP.ADDMOD16U",
  "llvm.Tensilica.IVP.ADDN.2X32",
  "llvm.Tensilica.IVP.ADDN.2X32T",
  "llvm.Tensilica.IVP.ADDN.2X32U",
  "llvm.Tensilica.IVP.ADDN.2X32UT",
  "llvm.Tensilica.IVP.ADDN.2XC32",
  "llvm.Tensilica.IVP.ADDN.2XCF16",
  "llvm.Tensilica.IVP.ADDN.2XCF16T",
  "llvm.Tensilica.IVP.ADDN.2XCF32",
  "llvm.Tensilica.IVP.ADDN.2XCF32T",
  "llvm.Tensilica.IVP.ADDN.2XF32",
  "llvm.Tensilica.IVP.ADDN.2XF32T",
  "llvm.Tensilica.IVP.ADDN.4XC32",
  "llvm.Tensilica.IVP.ADDN.4XCF32",
  "llvm.Tensilica.IVP.ADDN.4XCF32T",
  "llvm.Tensilica.IVP.ADDNX16",
  "llvm.Tensilica.IVP.ADDNX16T",
  "llvm.Tensilica.IVP.ADDNX16U",
  "llvm.Tensilica.IVP.ADDNX16UT",
  "llvm.Tensilica.IVP.ADDNXBF16",
  "llvm.Tensilica.IVP.ADDNXBF16T",
  "llvm.Tensilica.IVP.ADDNXCF16",
  "llvm.Tensilica.IVP.ADDNXCF16T",
  "llvm.Tensilica.IVP.ADDNXF16",
  "llvm.Tensilica.IVP.ADDNXF16T",
  "llvm.Tensilica.IVP.ADDS16",
  "llvm.Tensilica.IVP.ADDS16T",
  "llvm.Tensilica.IVP.ADDS32",
  "llvm.Tensilica.IVP.ADDS8S16",
  "llvm.Tensilica.IVP.ADDS8SNX16",
  "llvm.Tensilica.IVP.ADDS8U16",
  "llvm.Tensilica.IVP.ADDS8UNX16",
  "llvm.Tensilica.IVP.ADDSN.2X32",
  "llvm.Tensilica.IVP.ADDSNX16",
  "llvm.Tensilica.IVP.ADDSNX16T",
  "llvm.Tensilica.IVP.ADDSU16U",
  "llvm.Tensilica.IVP.ADDSU2NX8",
  "llvm.Tensilica.IVP.ADDSU2NX8U",
  "llvm.Tensilica.IVP.ADDSU32U",
  "llvm.Tensilica.IVP.ADDSU8U",
  "llvm.Tensilica.IVP.ADDSUN.2X32",
  "llvm.Tensilica.IVP.ADDSUN.2X32U",
  "llvm.Tensilica.IVP.ADDSUNX16",
  "llvm.Tensilica.IVP.ADDSUNX16U",
  "llvm.Tensilica.IVP.ADDW2NX8",
  "llvm.Tensilica.IVP.ADDWA2NX8",
  "llvm.Tensilica.IVP.ADDWANX16",
  "llvm.Tensilica.IVP.ADDWNX16",
  "llvm.Tensilica.IVP.ADDWS2NX8",
  "llvm.Tensilica.IVP.ADDWSNX16",
  "llvm.Tensilica.IVP.ADDWU2NX8",
  "llvm.Tensilica.IVP.ADDWU2NX8U",
  "llvm.Tensilica.IVP.ADDWUA2NX8",
  "llvm.Tensilica.IVP.ADDWUA2NX8U",
  "llvm.Tensilica.IVP.ADDWUANX16",
  "llvm.Tensilica.IVP.ADDWUANX16U",
  "llvm.Tensilica.IVP.ADDWUNX16",
  "llvm.Tensilica.IVP.ADDWUNX16U",
  "llvm.Tensilica.IVP.ADDWUS2NX8",
  "llvm.Tensilica.IVP.ADDWUS2NX8U",
  "llvm.Tensilica.IVP.ADDWUSNX16",
  "llvm.Tensilica.IVP.ADDWUSNX16U",
  "llvm.Tensilica.IVP.AND16",
  "llvm.Tensilica.IVP.AND16U",
  "llvm.Tensilica.IVP.AND2NX8",
  "llvm.Tensilica.IVP.AND2NX8U",
  "llvm.Tensilica.IVP.AND32",
  "llvm.Tensilica.IVP.AND32U",
  "llvm.Tensilica.IVP.AND64",
  "llvm.Tensilica.IVP.AND8",
  "llvm.Tensilica.IVP.AND8U",
  "llvm.Tensilica.IVP.ANDB",
  "llvm.Tensilica.IVP.ANDB1",
  "llvm.Tensilica.IVP.ANDB2N",
  "llvm.Tensilica.IVP.ANDBN",
  "llvm.Tensilica.IVP.ANDBN.2",
  "llvm.Tensilica.IVP.ANDBN.4",
  "llvm.Tensilica.IVP.ANDN.2X32",
  "llvm.Tensilica.IVP.ANDN.2X32U",
  "llvm.Tensilica.IVP.ANDN.4X64",
  "llvm.Tensilica.IVP.ANDNOTB",
  "llvm.Tensilica.IVP.ANDNOTB1",
  "llvm.Tensilica.IVP.ANDNOTB2N",
  "llvm.Tensilica.IVP.ANDNOTBN",
  "llvm.Tensilica.IVP.ANDNOTBN.2",
  "llvm.Tensilica.IVP.ANDNOTBN.4",
  "llvm.Tensilica.IVP.ANDNX16",
  "llvm.Tensilica.IVP.ANDNX16U",
  "llvm.Tensilica.IVP.AVG16",
  "llvm.Tensilica.IVP.AVG2NX8",
  "llvm.Tensilica.IVP.AVG8",
  "llvm.Tensilica.IVP.AVGNX16",
  "llvm.Tensilica.IVP.AVGR16",
  "llvm.Tensilica.IVP.AVGR2NX8",
  "llvm.Tensilica.IVP.AVGR8",
  "llvm.Tensilica.IVP.AVGRNX16",
  "llvm.Tensilica.IVP.AVGRU16U",
  "llvm.Tensilica.IVP.AVGRU2NX8",
  "llvm.Tensilica.IVP.AVGRU2NX8U",
  "llvm.Tensilica.IVP.AVGRU8U",
  "llvm.Tensilica.IVP.AVGRUNX16",
  "llvm.Tensilica.IVP.AVGRUNX16U",
  "llvm.Tensilica.IVP.AVGU16U",
  "llvm.Tensilica.IVP.AVGU2NX8",
  "llvm.Tensilica.IVP.AVGU2NX8U",
  "llvm.Tensilica.IVP.AVGU8U",
  "llvm.Tensilica.IVP.AVGUNX16",
  "llvm.Tensilica.IVP.AVGUNX16U",
  "llvm.Tensilica.IVP.BABS2NX8",
  "llvm.Tensilica.IVP.BABSN.2X32",
  "llvm.Tensilica.IVP.BABSNX16",
  "llvm.Tensilica.IVP.BABSSUB2NX8",
  "llvm.Tensilica.IVP.BABSSUBNX16",
  "llvm.Tensilica.IVP.BABSSUBU2NX8",
  "llvm.Tensilica.IVP.BABSSUBU2NX8U",
  "llvm.Tensilica.IVP.BABSSUBUNX16",
  "llvm.Tensilica.IVP.BABSSUBUNX16U",
  "llvm.Tensilica.IVP.BADDNORMNX16",
  "llvm.Tensilica.IVP.BMAX2NX8",
  "llvm.Tensilica.IVP.BMAXN.2X32",
  "llvm.Tensilica.IVP.BMAXNX16",
  "llvm.Tensilica.IVP.BMAXU2NX8",
  "llvm.Tensilica.IVP.BMAXU2NX8U",
  "llvm.Tensilica.IVP.BMAXUN.2X32",
  "llvm.Tensilica.IVP.BMAXUNX16",
  "llvm.Tensilica.IVP.BMAXUNX16U",
  "llvm.Tensilica.IVP.BMIN2NX8",
  "llvm.Tensilica.IVP.BMINN.2X32",
  "llvm.Tensilica.IVP.BMINNX16",
  "llvm.Tensilica.IVP.BMINU2NX8",
  "llvm.Tensilica.IVP.BMINU2NX8U",
  "llvm.Tensilica.IVP.BMINUN.2X32",
  "llvm.Tensilica.IVP.BMINUNX16",
  "llvm.Tensilica.IVP.BMINUNX16U",
  "llvm.Tensilica.IVP.BNORFS2N",
  "llvm.Tensilica.IVP.BORFS2N",
  "llvm.Tensilica.IVP.BSUBNORMNX16",
  "llvm.Tensilica.IVP.BXORABSSUBU2NX8",
  "llvm.Tensilica.IVP.BXORABSSUBU2NX8U",
  "llvm.Tensilica.IVP.CIMAGCF16",
  "llvm.Tensilica.IVP.CIMAGCF32",
  "llvm.Tensilica.IVP.CIMAGN.2XCF32",
  "llvm.Tensilica.IVP.CIMAGNXCF16",
  "llvm.Tensilica.IVP.CLSFYF32T",
  "llvm.Tensilica.IVP.CLSFYN.2XF32",
  "llvm.Tensilica.IVP.CLSFYN.2XF32T",
  "llvm.Tensilica.IVP.CLSFYNXBF16",
  "llvm.Tensilica.IVP.CLSFYNXBF16T",
  "llvm.Tensilica.IVP.CLSFYNXF16",
  "llvm.Tensilica.IVP.CLSFYNXF16T",
  "llvm.Tensilica.IVP.CMPLXF16",
  "llvm.Tensilica.IVP.CMPLXF32",
  "llvm.Tensilica.IVP.CMPLXN.2XF32",
  "llvm.Tensilica.IVP.CMPLXNXF16",
  "llvm.Tensilica.IVP.CONJCF16",
  "llvm.Tensilica.IVP.CONJCF16T",
  "llvm.Tensilica.IVP.CONJCF32",
  "llvm.Tensilica.IVP.CONJCF32T",
  "llvm.Tensilica.IVP.CONJN.2XCF16",
  "llvm.Tensilica.IVP.CONJN.2XCF16T",
  "llvm.Tensilica.IVP.CONJN.2XCF32",
  "llvm.Tensilica.IVP.CONJN.2XCF32T",
  "llvm.Tensilica.IVP.CONJN.2XF32",
  "llvm.Tensilica.IVP.CONJN.2XF32T",
  "llvm.Tensilica.IVP.CONJN.4XCF32",
  "llvm.Tensilica.IVP.CONJN.4XCF32T",
  "llvm.Tensilica.IVP.CONJNX16",
  "llvm.Tensilica.IVP.CONJNXCF16",
  "llvm.Tensilica.IVP.CONJNXCF16T",
  "llvm.Tensilica.IVP.CONJNXF16",
  "llvm.Tensilica.IVP.CONJNXF16T",
  "llvm.Tensilica.IVP.CONJSNX16",
  "llvm.Tensilica.IVP.CONSTCF16",
  "llvm.Tensilica.IVP.CONSTCF32",
  "llvm.Tensilica.IVP.CONSTF32T",
  "llvm.Tensilica.IVP.CONSTN.2XCF16",
  "llvm.Tensilica.IVP.CONSTN.2XCF32",
  "llvm.Tensilica.IVP.CONSTN.2XF32",
  "llvm.Tensilica.IVP.CONSTN.2XF32T",
  "llvm.Tensilica.IVP.CONSTN.4XCF32",
  "llvm.Tensilica.IVP.CONSTNXBF16",
  "llvm.Tensilica.IVP.CONSTNXBF16T",
  "llvm.Tensilica.IVP.CONSTNXCF16",
  "llvm.Tensilica.IVP.CONSTNXF16",
  "llvm.Tensilica.IVP.CONSTNXF16T",
  "llvm.Tensilica.IVP.COPYSIGNN.2XF32",
  "llvm.Tensilica.IVP.CREALCF16",
  "llvm.Tensilica.IVP.CREALCF32",
  "llvm.Tensilica.IVP.CREALN.2XCF32",
  "llvm.Tensilica.IVP.CREALNXCF16",
  "llvm.Tensilica.IVP.CVT128U128",
  "llvm.Tensilica.IVP.CVT128U64",
  "llvm.Tensilica.IVP.CVT128UN.2X64",
  "llvm.Tensilica.IVP.CVT16S2NX32WH",
  "llvm.Tensilica.IVP.CVT16S2NX32WL",
  "llvm.Tensilica.IVP.CVT16U2NX32WH",
  "llvm.Tensilica.IVP.CVT16U2NX32WL",
  "llvm.Tensilica.IVP.CVT32S2NX16",
  "llvm.Tensilica.IVP.CVT32S2NX24W",
  "llvm.Tensilica.IVP.CVT32S2NX32WHH",
  "llvm.Tensilica.IVP.CVT32S2NX32WHL",
  "llvm.Tensilica.IVP.CVT32S2NX32WLH",
  "llvm.Tensilica.IVP.CVT32S2NX32WLL",
  "llvm.Tensilica.IVP.CVT32S32W",
  "llvm.Tensilica.IVP.CVT32SNX64WH",
  "llvm.Tensilica.IVP.CVT32SNX64WL",
  "llvm.Tensilica.IVP.CVT32U2NX16",
  "llvm.Tensilica.IVP.CVT32U32",
  "llvm.Tensilica.IVP.CVT32UNX32H",
  "llvm.Tensilica.IVP.CVT32UNX32L",
  "llvm.Tensilica.IVP.CVT32UNX64WH",
  "llvm.Tensilica.IVP.CVT32UNX64WL",
  "llvm.Tensilica.IVP.CVT64S64W",
  "llvm.Tensilica.IVP.CVT64SNX32",
  "llvm.Tensilica.IVP.CVT64SNX32L",
  "llvm.Tensilica.IVP.CVT64SNX48W",
  "llvm.Tensilica.IVP.CVT64U128W",
  "llvm.Tensilica.IVP.CVT64U64",
  "llvm.Tensilica.IVP.CVT64UN.2X128WH",
  "llvm.Tensilica.IVP.CVT64UN.2X128WL",
  "llvm.Tensilica.IVP.CVT64UNX32",
  "llvm.Tensilica.IVP.CVT64UNX32L",
  "llvm.Tensilica.IVP.CVTBF16N.2XF32.1",
  "llvm.Tensilica.IVP.CVTCF32",
  "llvm.Tensilica.IVP.CVTF16F32",
  "llvm.Tensilica.IVP.CVTF16F32T",
  "llvm.Tensilica.IVP.CVTF16N.2XF32.0",
  "llvm.Tensilica.IVP.CVTF16N.2XF32T.0",
  "llvm.Tensilica.IVP.CVTF32F16",
  "llvm.Tensilica.IVP.CVTF32F16T",
  "llvm.Tensilica.IVP.CVTF32NXF16.0",
  "llvm.Tensilica.IVP.CVTF32NXF16.1",
  "llvm.Tensilica.IVP.CVTF32NXF16T.0",
  "llvm.Tensilica.IVP.CVTF32NXF16T.1",
  "llvm.Tensilica.IVP.DECNEGW2NX32W",
  "llvm.Tensilica.IVP.DECNEGWN.2X64W",
  "llvm.Tensilica.IVP.DECNEGWNX64W",
  "llvm.Tensilica.IVP.DIV0F32T",
  "llvm.Tensilica.IVP.DIV0N.2XF32",
  "llvm.Tensilica.IVP.DIV0N.2XF32T",
  "llvm.Tensilica.IVP.DIV0NXF16",
  "llvm.Tensilica.IVP.DIV0NXF16T",
  "llvm.Tensilica.IVP.DIVCF16",
  "llvm.Tensilica.IVP.DIVCF32",
  "llvm.Tensilica.IVP.DIVN.2X32X16",
  "llvm.Tensilica.IVP.DIVN.2X32X16S.4STEP",
  "llvm.Tensilica.IVP.DIVN.2X32X16S.4STEP0",
  "llvm.Tensilica.IVP.DIVN.2X32X16S.4STEPN",
  "llvm.Tensilica.IVP.DIVN.2X32X16U",
  "llvm.Tensilica.IVP.DIVN.2X32X16U.4STEP",
  "llvm.Tensilica.IVP.DIVN.2X32X16U.4STEP0",
  "llvm.Tensilica.IVP.DIVN.2X32X16U.4STEPN",
  "llvm.Tensilica.IVP.DIVN.2XCF16",
  "llvm.Tensilica.IVP.DIVN.2XCF16T",
  "llvm.Tensilica.IVP.DIVN.2XCF32",
  "llvm.Tensilica.IVP.DIVN.2XCF32T",
  "llvm.Tensilica.IVP.DIVN.2XF32",
  "llvm.Tensilica.IVP.DIVN.2XF32T",
  "llvm.Tensilica.IVP.DIVN.4XCF32",
  "llvm.Tensilica.IVP.DIVN.4XCF32T",
  "llvm.Tensilica.IVP.DIVNF32T",
  "llvm.Tensilica.IVP.DIVNN.2XF32",
  "llvm.Tensilica.IVP.DIVNN.2XF32T",
  "llvm.Tensilica.IVP.DIVNNXF16",
  "llvm.Tensilica.IVP.DIVNNXF16T",
  "llvm.Tensilica.IVP.DIVNX16",
  "llvm.Tensilica.IVP.DIVNX16Q",
  "llvm.Tensilica.IVP.DIVNX16Q.4STEP0",
  "llvm.Tensilica.IVP.DIVNX16S.4STEP",
  "llvm.Tensilica.IVP.DIVNX16S.4STEP0",
  "llvm.Tensilica.IVP.DIVNX16S.4STEPN",
  "llvm.Tensilica.IVP.DIVNX16SQ",
  "llvm.Tensilica.IVP.DIVNX16SQ.4STEP0",
  "llvm.Tensilica.IVP.DIVNX16U",
  "llvm.Tensilica.IVP.DIVNX16U.4STEP",
  "llvm.Tensilica.IVP.DIVNX16U.4STEP0",
  "llvm.Tensilica.IVP.DIVNX16U.4STEPN",
  "llvm.Tensilica.IVP.DIVNXCF16",
  "llvm.Tensilica.IVP.DIVNXCF16T",
  "llvm.Tensilica.IVP.DIVNXF16",
  "llvm.Tensilica.IVP.DIVNXF16T",
  "llvm.Tensilica.IVP.DSEL2NX8I",
  "llvm.Tensilica.IVP.DSEL2NX8I.H",
  "llvm.Tensilica.IVP.DSEL2NX8UI",
  "llvm.Tensilica.IVP.DSEL2NX8UI.H",
  "llvm.Tensilica.IVP.DSELN.2X32",
  "llvm.Tensilica.IVP.DSELN.2X32I",
  "llvm.Tensilica.IVP.DSELN.2X32I.H",
  "llvm.Tensilica.IVP.DSELN.2X32T",
  "llvm.Tensilica.IVP.DSELN.2X32U",
  "llvm.Tensilica.IVP.DSELN.2X32UI",
  "llvm.Tensilica.IVP.DSELN.2X32UI.H",
  "llvm.Tensilica.IVP.DSELN.2X32UT",
  "llvm.Tensilica.IVP.DSELN.2XCF16I",
  "llvm.Tensilica.IVP.DSELN.2XF32",
  "llvm.Tensilica.IVP.DSELN.2XF32I",
  "llvm.Tensilica.IVP.DSELN.2XF32I.H",
  "llvm.Tensilica.IVP.DSELN.2XF32T",
  "llvm.Tensilica.IVP.DSELN.4X64I",
  "llvm.Tensilica.IVP.DSELN.4X64I.H",
  "llvm.Tensilica.IVP.DSELN.4XCF32I",
  "llvm.Tensilica.IVP.DSELN.4XCF32I.H",
  "llvm.Tensilica.IVP.DSELNX16",
  "llvm.Tensilica.IVP.DSELNX16I",
  "llvm.Tensilica.IVP.DSELNX16I.H",
  "llvm.Tensilica.IVP.DSELNX16T",
  "llvm.Tensilica.IVP.DSELNX16U",
  "llvm.Tensilica.IVP.DSELNX16UI",
  "llvm.Tensilica.IVP.DSELNX16UI.H",
  "llvm.Tensilica.IVP.DSELNX16UT",
  "llvm.Tensilica.IVP.DSELNXBF16I",
  "llvm.Tensilica.IVP.DSELNXBF16I.H",
  "llvm.Tensilica.IVP.DSELNXF16",
  "llvm.Tensilica.IVP.DSELNXF16I",
  "llvm.Tensilica.IVP.DSELNXF16I.H",
  "llvm.Tensilica.IVP.DSELNXF16T",
  "llvm.Tensilica.IVP.EQ16",
  "llvm.Tensilica.IVP.EQ16U",
  "llvm.Tensilica.IVP.EQ2NX8",
  "llvm.Tensilica.IVP.EQ2NX8U",
  "llvm.Tensilica.IVP.EQ32",
  "llvm.Tensilica.IVP.EQ32U",
  "llvm.Tensilica.IVP.EQ8",
  "llvm.Tensilica.IVP.EQ8U",
  "llvm.Tensilica.IVP.EQN.2X32",
  "llvm.Tensilica.IVP.EQN.2X32U",
  "llvm.Tensilica.IVP.EQNX16",
  "llvm.Tensilica.IVP.EQNX16U",
  "llvm.Tensilica.IVP.EXT0IB",
  "llvm.Tensilica.IVP.EXTBI2NX8",
  "llvm.Tensilica.IVP.EXTBIN.2X32",
  "llvm.Tensilica.IVP.EXTBINX16",
  "llvm.Tensilica.IVP.EXTR2NX8",
  "llvm.Tensilica.IVP.EXTRACTB2N",
  "llvm.Tensilica.IVP.EXTRACTBH",
  "llvm.Tensilica.IVP.EXTRACTBH2N",
  "llvm.Tensilica.IVP.EXTRACTBHN",
  "llvm.Tensilica.IVP.EXTRACTBHN.2",
  "llvm.Tensilica.IVP.EXTRACTBL",
  "llvm.Tensilica.IVP.EXTRACTBL2N",
  "llvm.Tensilica.IVP.EXTRACTBLN",
  "llvm.Tensilica.IVP.EXTRACTBLN.2",
  "llvm.Tensilica.IVP.EXTRACTBN",
  "llvm.Tensilica.IVP.EXTRACTBN.2",
  "llvm.Tensilica.IVP.EXTRACTN.2XCF16.FROMNXCF16.V0",
  "llvm.Tensilica.IVP.EXTRACTN.2XCF16.FROMNXCF16.V1",
  "llvm.Tensilica.IVP.EXTRACTN.4XCF32.FROMN.2XCF32.V0",
  "llvm.Tensilica.IVP.EXTRACTN.4XCF32.FROMN.2XCF32.V1",
  "llvm.Tensilica.IVP.EXTRN.2X32",
  "llvm.Tensilica.IVP.EXTRNX16",
  "llvm.Tensilica.IVP.EXTRPR16SPR",
  "llvm.Tensilica.IVP.EXTRPR16UPR",
  "llvm.Tensilica.IVP.EXTRPR2NX8",
  "llvm.Tensilica.IVP.EXTRPR64N.2X32",
  "llvm.Tensilica.IVP.EXTRPR64N.4X64",
  "llvm.Tensilica.IVP.EXTRPR8SPR",
  "llvm.Tensilica.IVP.EXTRPR8UPR",
  "llvm.Tensilica.IVP.EXTRPRN.2X32",
  "llvm.Tensilica.IVP.EXTRPRNX16",
  "llvm.Tensilica.IVP.EXTRPRVRN.2X32",
  "llvm.Tensilica.IVP.EXTRVRN.2X32",
  "llvm.Tensilica.IVP.FICEILCF16",
  "llvm.Tensilica.IVP.FICEILCF32",
  "llvm.Tensilica.IVP.FICEILF32T",
  "llvm.Tensilica.IVP.FICEILN.2XCF16",
  "llvm.Tensilica.IVP.FICEILN.2XCF32",
  "llvm.Tensilica.IVP.FICEILN.2XF32",
  "llvm.Tensilica.IVP.FICEILN.2XF32T",
  "llvm.Tensilica.IVP.FICEILN.4XCF32",
  "llvm.Tensilica.IVP.FICEILNXCF16",
  "llvm.Tensilica.IVP.FICEILNXF16",
  "llvm.Tensilica.IVP.FICEILNXF16T",
  "llvm.Tensilica.IVP.FIFLOORCF16",
  "llvm.Tensilica.IVP.FIFLOORCF32",
  "llvm.Tensilica.IVP.FIFLOORF32T",
  "llvm.Tensilica.IVP.FIFLOORN.2XCF16",
  "llvm.Tensilica.IVP.FIFLOORN.2XCF32",
  "llvm.Tensilica.IVP.FIFLOORN.2XF32",
  "llvm.Tensilica.IVP.FIFLOORN.2XF32T",
  "llvm.Tensilica.IVP.FIFLOORN.4XCF32",
  "llvm.Tensilica.IVP.FIFLOORNXCF16",
  "llvm.Tensilica.IVP.FIFLOORNXF16",
  "llvm.Tensilica.IVP.FIFLOORNXF16T",
  "llvm.Tensilica.IVP.FIRINTCF16",
  "llvm.Tensilica.IVP.FIRINTCF32",
  "llvm.Tensilica.IVP.FIRINTF32T",
  "llvm.Tensilica.IVP.FIRINTN.2XCF16",
  "llvm.Tensilica.IVP.FIRINTN.2XCF32",
  "llvm.Tensilica.IVP.FIRINTN.2XF32",
  "llvm.Tensilica.IVP.FIRINTN.2XF32T",
  "llvm.Tensilica.IVP.FIRINTN.4XCF32",
  "llvm.Tensilica.IVP.FIRINTNXCF16",
  "llvm.Tensilica.IVP.FIRINTNXF16",
  "llvm.Tensilica.IVP.FIRINTNXF16T",
  "llvm.Tensilica.IVP.FIROUNDCF16",
  "llvm.Tensilica.IVP.FIROUNDCF32",
  "llvm.Tensilica.IVP.FIROUNDF32T",
  "llvm.Tensilica.IVP.FIROUNDN.2XCF16",
  "llvm.Tensilica.IVP.FIROUNDN.2XCF32",
  "llvm.Tensilica.IVP.FIROUNDN.2XF32",
  "llvm.Tensilica.IVP.FIROUNDN.2XF32T",
  "llvm.Tensilica.IVP.FIROUNDN.4XCF32",
  "llvm.Tensilica.IVP.FIROUNDNXCF16",
  "llvm.Tensilica.IVP.FIROUNDNXF16",
  "llvm.Tensilica.IVP.FIROUNDNXF16T",
  "llvm.Tensilica.IVP.FITRUNCCF16",
  "llvm.Tensilica.IVP.FITRUNCCF32",
  "llvm.Tensilica.IVP.FITRUNCF32T",
  "llvm.Tensilica.IVP.FITRUNCN.2XCF16",
  "llvm.Tensilica.IVP.FITRUNCN.2XCF32",
  "llvm.Tensilica.IVP.FITRUNCN.2XF32",
  "llvm.Tensilica.IVP.FITRUNCN.2XF32T",
  "llvm.Tensilica.IVP.FITRUNCN.4XCF32",
  "llvm.Tensilica.IVP.FITRUNCNXCF16",
  "llvm.Tensilica.IVP.FITRUNCNXF16",
  "llvm.Tensilica.IVP.FITRUNCNXF16T",
  "llvm.Tensilica.IVP.FLOAT16NX16",
  "llvm.Tensilica.IVP.FLOAT16NX16T",
  "llvm.Tensilica.IVP.FLOAT32T",
  "llvm.Tensilica.IVP.FLOATN.2X32",
  "llvm.Tensilica.IVP.FLOATN.2X32T",
  "llvm.Tensilica.IVP.FS0LTU2NX8",
  "llvm.Tensilica.IVP.FS1LTU2NX8",
  "llvm.Tensilica.IVP.FS2LTU2NX8",
  "llvm.Tensilica.IVP.FS3LTU2NX8",
  "llvm.Tensilica.IVP.FS4LTU2NX8",
  "llvm.Tensilica.IVP.FS5LTU2NX8",
  "llvm.Tensilica.IVP.FS6LTU2NX8",
  "llvm.Tensilica.IVP.FS7LTU2NX8",
  "llvm.Tensilica.IVP.FSQRTN.2XF32",
  "llvm.Tensilica.IVP.FSQRTN.2XF32T",
  "llvm.Tensilica.IVP.FSQRTNXF16",
  "llvm.Tensilica.IVP.FSQRTNXF16T",
  "llvm.Tensilica.IVP.GATHERAN.2X32",
  "llvm.Tensilica.IVP.GATHERAN.2X32.V",
  "llvm.Tensilica.IVP.GATHERAN.2X32T",
  "llvm.Tensilica.IVP.GATHERAN.2X32T.V",
  "llvm.Tensilica.IVP.GATHERAN.2X32U",
  "llvm.Tensilica.IVP.GATHERAN.2X32U.V",
  "llvm.Tensilica.IVP.GATHERAN.2X32UT",
  "llvm.Tensilica.IVP.GATHERAN.2X32UT.V",
  "llvm.Tensilica.IVP.GATHERAN.2XF32",
  "llvm.Tensilica.IVP.GATHERAN.2XF32.V",
  "llvm.Tensilica.IVP.GATHERAN.2XF32T",
  "llvm.Tensilica.IVP.GATHERAN.2XF32T.V",
  "llvm.Tensilica.IVP.GATHERANX16",
  "llvm.Tensilica.IVP.GATHERANX16.V",
  "llvm.Tensilica.IVP.GATHERANX16T",
  "llvm.Tensilica.IVP.GATHERANX16T.V",
  "llvm.Tensilica.IVP.GATHERANX16U",
  "llvm.Tensilica.IVP.GATHERANX16U.V",
  "llvm.Tensilica.IVP.GATHERANX16UT",
  "llvm.Tensilica.IVP.GATHERANX16UT.V",
  "llvm.Tensilica.IVP.GATHERANX8S",
  "llvm.Tensilica.IVP.GATHERANX8S.V",
  "llvm.Tensilica.IVP.GATHERANX8ST",
  "llvm.Tensilica.IVP.GATHERANX8ST.V",
  "llvm.Tensilica.IVP.GATHERANX8U",
  "llvm.Tensilica.IVP.GATHERANX8U.V",
  "llvm.Tensilica.IVP.GATHERANX8UT",
  "llvm.Tensilica.IVP.GATHERANX8UT.V",
  "llvm.Tensilica.IVP.GATHERANXBF16",
  "llvm.Tensilica.IVP.GATHERANXBF16.V",
  "llvm.Tensilica.IVP.GATHERANXBF16T",
  "llvm.Tensilica.IVP.GATHERANXBF16T.V",
  "llvm.Tensilica.IVP.GATHERANXF16",
  "llvm.Tensilica.IVP.GATHERANXF16.V",
  "llvm.Tensilica.IVP.GATHERANXF16T",
  "llvm.Tensilica.IVP.GATHERANXF16T.V",
  "llvm.Tensilica.IVP.GATHERD2NX8",
  "llvm.Tensilica.IVP.GATHERD2NX8.H",
  "llvm.Tensilica.IVP.GATHERD2NX8.L",
  "llvm.Tensilica.IVP.GATHERD2NX8U",
  "llvm.Tensilica.IVP.GATHERD2NX8U.H",
  "llvm.Tensilica.IVP.GATHERD2NX8U.L",
  "llvm.Tensilica.IVP.GATHERDN.2X32",
  "llvm.Tensilica.IVP.GATHERDN.2X32U",
  "llvm.Tensilica.IVP.GATHERDN.2XF32",
  "llvm.Tensilica.IVP.GATHERDNX16",
  "llvm.Tensilica.IVP.GATHERDNX16U",
  "llvm.Tensilica.IVP.GATHERDNX8S",
  "llvm.Tensilica.IVP.GATHERDNX8U",
  "llvm.Tensilica.IVP.GATHERDNXBF16",
  "llvm.Tensilica.IVP.GATHERDNXF16",
  "llvm.Tensilica.IVP.GE16",
  "llvm.Tensilica.IVP.GE2NX8",
  "llvm.Tensilica.IVP.GE32",
  "llvm.Tensilica.IVP.GE8",
  "llvm.Tensilica.IVP.GEN.2X32",
  "llvm.Tensilica.IVP.GENX16",
  "llvm.Tensilica.IVP.GEU16U",
  "llvm.Tensilica.IVP.GEU2NX8U",
  "llvm.Tensilica.IVP.GEU32U",
  "llvm.Tensilica.IVP.GEU8U",
  "llvm.Tensilica.IVP.GEUN.2X32U",
  "llvm.Tensilica.IVP.GEUNX16U",
  "llvm.Tensilica.IVP.GT16",
  "llvm.Tensilica.IVP.GT2NX8",
  "llvm.Tensilica.IVP.GT32",
  "llvm.Tensilica.IVP.GT8",
  "llvm.Tensilica.IVP.GTN.2X32",
  "llvm.Tensilica.IVP.GTNX16",
  "llvm.Tensilica.IVP.GTU16U",
  "llvm.Tensilica.IVP.GTU2NX8U",
  "llvm.Tensilica.IVP.GTU32U",
  "llvm.Tensilica.IVP.GTU8U",
  "llvm.Tensilica.IVP.GTUN.2X32U",
  "llvm.Tensilica.IVP.GTUNX16U",
  "llvm.Tensilica.IVP.INJB2I2NX8",
  "llvm.Tensilica.IVP.INJB2IN.2X32",
  "llvm.Tensilica.IVP.INJB2INX16",
  "llvm.Tensilica.IVP.INJBI2NX8",
  "llvm.Tensilica.IVP.INJBIN.2X32",
  "llvm.Tensilica.IVP.INJBINX16",
  "llvm.Tensilica.IVP.JOINB",
  "llvm.Tensilica.IVP.JOINBN",
  "llvm.Tensilica.IVP.JOINBN.2",
  "llvm.Tensilica.IVP.JOINBN.4",
  "llvm.Tensilica.IVP.JOINN.2XCF32.FROMN.4XCF32",
  "llvm.Tensilica.IVP.JOINNXCF16.FROMN.2XCF16",
  "llvm.Tensilica.IVP.L2A2NX16.IP",
  "llvm.Tensilica.IVP.L2A2NX16U.IP",
  "llvm.Tensilica.IVP.L2A2NXF16.IP",
  "llvm.Tensilica.IVP.L2A4NX8.IP",
  "llvm.Tensilica.IVP.L2A4NX8U.IP",
  "llvm.Tensilica.IVP.L2AN.2X64.IP",
  "llvm.Tensilica.IVP.L2AN.2XCF32.IP",
  "llvm.Tensilica.IVP.L2ANX32.IP",
  "llvm.Tensilica.IVP.L2ANX32U.IP",
  "llvm.Tensilica.IVP.L2ANXF32.IP",
  "llvm.Tensilica.IVP.L2AU2NX8.IP",
  "llvm.Tensilica.IVP.L2AU2NX8.IPI",
  "llvm.Tensilica.IVP.L2AU2NX8.XP",
  "llvm.Tensilica.IVP.L2AU2NX8U.IP",
  "llvm.Tensilica.IVP.L2AU2NX8U.IPI",
  "llvm.Tensilica.IVP.L2AU2NX8U.XP",
  "llvm.Tensilica.IVP.L2AUN.2X32.IP",
  "llvm.Tensilica.IVP.L2AUN.2X32.IPI",
  "llvm.Tensilica.IVP.L2AUN.2X32.XP",
  "llvm.Tensilica.IVP.L2AUN.2X32U.IP",
  "llvm.Tensilica.IVP.L2AUN.2X32U.IPI",
  "llvm.Tensilica.IVP.L2AUN.2X32U.XP",
  "llvm.Tensilica.IVP.L2AUN.2XF32.IP",
  "llvm.Tensilica.IVP.L2AUN.2XF32.IPI",
  "llvm.Tensilica.IVP.L2AUN.2XF32.XP",
  "llvm.Tensilica.IVP.L2AUN.4X64.IP",
  "llvm.Tensilica.IVP.L2AUN.4X64.IPI",
  "llvm.Tensilica.IVP.L2AUN.4X64.XP",
  "llvm.Tensilica.IVP.L2AUN.4XCF32.IP",
  "llvm.Tensilica.IVP.L2AUN.4XCF32.IPI",
  "llvm.Tensilica.IVP.L2AUN.4XCF32.XP",
  "llvm.Tensilica.IVP.L2AUNX16.IP",
  "llvm.Tensilica.IVP.L2AUNX16.IPI",
  "llvm.Tensilica.IVP.L2AUNX16.XP",
  "llvm.Tensilica.IVP.L2AUNX16U.IP",
  "llvm.Tensilica.IVP.L2AUNX16U.IPI",
  "llvm.Tensilica.IVP.L2AUNX16U.XP",
  "llvm.Tensilica.IVP.L2AUNXF16.IP",
  "llvm.Tensilica.IVP.L2AUNXF16.IPI",
  "llvm.Tensilica.IVP.L2AUNXF16.XP",
  "llvm.Tensilica.IVP.L2U2NX8.XP",
  "llvm.Tensilica.IVP.L2U2NX8U.XP",
  "llvm.Tensilica.IVP.L2UN.2X32.XP",
  "llvm.Tensilica.IVP.L2UN.2X32U.XP",
  "llvm.Tensilica.IVP.L2UN.2XF32.XP",
  "llvm.Tensilica.IVP.L2UN.4X64.XP",
  "llvm.Tensilica.IVP.L2UN.4XCF32.XP",
  "llvm.Tensilica.IVP.L2UNX16.XP",
  "llvm.Tensilica.IVP.L2UNX16U.XP",
  "llvm.Tensilica.IVP.L2UNXF16.XP",
  "llvm.Tensilica.IVP.LA.PP",
  "llvm.Tensilica.IVP.LA.PPXU",
  "llvm.Tensilica.IVP.LA2NX16UW.IP",
  "llvm.Tensilica.IVP.LA2NX16UW.PP",
  "llvm.Tensilica.IVP.LA2NX16W.IP",
  "llvm.Tensilica.IVP.LA2NX16W.PP",
  "llvm.Tensilica.IVP.LA2NX32W.IP",
  "llvm.Tensilica.IVP.LA2NX32W.PP",
  "llvm.Tensilica.IVP.LA2NX8.IC",
  "llvm.Tensilica.IVP.LA2NX8.IP",
  "llvm.Tensilica.IVP.LA2NX8.IPI",
  "llvm.Tensilica.IVP.LA2NX8.PP",
  "llvm.Tensilica.IVP.LA2NX8.PPXU",
  "llvm.Tensilica.IVP.LA2NX8.XP",
  "llvm.Tensilica.IVP.LA2NX8U.IC",
  "llvm.Tensilica.IVP.LA2NX8U.IP",
  "llvm.Tensilica.IVP.LA2NX8U.IPI",
  "llvm.Tensilica.IVP.LA2NX8U.PP",
  "llvm.Tensilica.IVP.LA2NX8U.PPXU",
  "llvm.Tensilica.IVP.LA2NX8U.XP",
  "llvm.Tensilica.IVP.LALIGN.I",
  "llvm.Tensilica.IVP.LALIGN.IP",
  "llvm.Tensilica.IVP.LAN.16X256.PP",
  "llvm.Tensilica.IVP.LAN.16X256.PPXU",
  "llvm.Tensilica.IVP.LAN.2X128W.IP",
  "llvm.Tensilica.IVP.LAN.2X128W.PP",
  "llvm.Tensilica.IVP.LAN.2X16S.IP",
  "llvm.Tensilica.IVP.LAN.2X16S.PP",
  "llvm.Tensilica.IVP.LAN.2X16S.PPXU",
  "llvm.Tensilica.IVP.LAN.2X16S.XP",
  "llvm.Tensilica.IVP.LAN.2X16U.IP",
  "llvm.Tensilica.IVP.LAN.2X16U.PP",
  "llvm.Tensilica.IVP.LAN.2X16U.PPXU",
  "llvm.Tensilica.IVP.LAN.2X16U.XP",
  "llvm.Tensilica.IVP.LAN.2X32.IC",
  "llvm.Tensilica.IVP.LAN.2X32.IP",
  "llvm.Tensilica.IVP.LAN.2X32.IPI",
  "llvm.Tensilica.IVP.LAN.2X32.PP",
  "llvm.Tensilica.IVP.LAN.2X32.PPXU",
  "llvm.Tensilica.IVP.LAN.2X32.XP",
  "llvm.Tensilica.IVP.LAN.2X32U.IC",
  "llvm.Tensilica.IVP.LAN.2X32U.IP",
  "llvm.Tensilica.IVP.LAN.2X32U.IPI",
  "llvm.Tensilica.IVP.LAN.2X32U.PP",
  "llvm.Tensilica.IVP.LAN.2X32U.PPXU",
  "llvm.Tensilica.IVP.LAN.2X32U.XP",
  "llvm.Tensilica.IVP.LAN.2X64UW.IP",
  "llvm.Tensilica.IVP.LAN.2X64UW.PP",
  "llvm.Tensilica.IVP.LAN.2X64W.IP",
  "llvm.Tensilica.IVP.LAN.2X64W.PP",
  "llvm.Tensilica.IVP.LAN.2XC32.IP",
  "llvm.Tensilica.IVP.LAN.2XC32.PP",
  "llvm.Tensilica.IVP.LAN.2XC32.PPXU",
  "llvm.Tensilica.IVP.LAN.2XCF16.IC",
  "llvm.Tensilica.IVP.LAN.2XCF16.IP",
  "llvm.Tensilica.IVP.LAN.2XCF16.PP",
  "llvm.Tensilica.IVP.LAN.2XCF16.PPXU",
  "llvm.Tensilica.IVP.LAN.2XCF16.XP",
  "llvm.Tensilica.IVP.LAN.2XCF32.IP",
  "llvm.Tensilica.IVP.LAN.2XCF32.PP",
  "llvm.Tensilica.IVP.LAN.2XCF32.PPXU",
  "llvm.Tensilica.IVP.LAN.2XF16.IP",
  "llvm.Tensilica.IVP.LAN.2XF16.PP",
  "llvm.Tensilica.IVP.LAN.2XF16.PPXU",
  "llvm.Tensilica.IVP.LAN.2XF16.XP",
  "llvm.Tensilica.IVP.LAN.2XF32.IC",
  "llvm.Tensilica.IVP.LAN.2XF32.IP",
  "llvm.Tensilica.IVP.LAN.2XF32.IPI",
  "llvm.Tensilica.IVP.LAN.2XF32.PP",
  "llvm.Tensilica.IVP.LAN.2XF32.PPXU",
  "llvm.Tensilica.IVP.LAN.2XF32.XP",
  "llvm.Tensilica.IVP.LAN.32X512.PP",
  "llvm.Tensilica.IVP.LAN.32X512.PPXU",
  "llvm.Tensilica.IVP.LAN.4X64.IC",
  "llvm.Tensilica.IVP.LAN.4X64.IP",
  "llvm.Tensilica.IVP.LAN.4X64.IPI",
  "llvm.Tensilica.IVP.LAN.4X64.PP",
  "llvm.Tensilica.IVP.LAN.4X64.PPXU",
  "llvm.Tensilica.IVP.LAN.4X64.XP",
  "llvm.Tensilica.IVP.LAN.4XC32.IC",
  "llvm.Tensilica.IVP.LAN.4XC32.IP",
  "llvm.Tensilica.IVP.LAN.4XC32.PP",
  "llvm.Tensilica.IVP.LAN.4XC32.PPXU",
  "llvm.Tensilica.IVP.LAN.4XC32.XP",
  "llvm.Tensilica.IVP.LAN.4XCF32.IC",
  "llvm.Tensilica.IVP.LAN.4XCF32.IP",
  "llvm.Tensilica.IVP.LAN.4XCF32.PP",
  "llvm.Tensilica.IVP.LAN.4XCF32.PPXU",
  "llvm.Tensilica.IVP.LAN.4XCF32.XP",
  "llvm.Tensilica.IVP.LAN.8X128.PP",
  "llvm.Tensilica.IVP.LAN.8X128.PPXU",
  "llvm.Tensilica.IVP.LANX16.IC",
  "llvm.Tensilica.IVP.LANX16.IP",
  "llvm.Tensilica.IVP.LANX16.IPI",
  "llvm.Tensilica.IVP.LANX16.PP",
  "llvm.Tensilica.IVP.LANX16.PPXU",
  "llvm.Tensilica.IVP.LANX16.XP",
  "llvm.Tensilica.IVP.LANX16U.IC",
  "llvm.Tensilica.IVP.LANX16U.IP",
  "llvm.Tensilica.IVP.LANX16U.IPI",
  "llvm.Tensilica.IVP.LANX16U.PP",
  "llvm.Tensilica.IVP.LANX16U.PPXU",
  "llvm.Tensilica.IVP.LANX16U.XP",
  "llvm.Tensilica.IVP.LANX32UW.IP",
  "llvm.Tensilica.IVP.LANX32UW.PP",
  "llvm.Tensilica.IVP.LANX32W.IP",
  "llvm.Tensilica.IVP.LANX32W.PP",
  "llvm.Tensilica.IVP.LANX64W.IP",
  "llvm.Tensilica.IVP.LANX64W.PP",
  "llvm.Tensilica.IVP.LANX8S.IP",
  "llvm.Tensilica.IVP.LANX8S.PP",
  "llvm.Tensilica.IVP.LANX8S.PPXU",
  "llvm.Tensilica.IVP.LANX8S.XP",
  "llvm.Tensilica.IVP.LANX8U.IP",
  "llvm.Tensilica.IVP.LANX8U.PP",
  "llvm.Tensilica.IVP.LANX8U.PPXU",
  "llvm.Tensilica.IVP.LANX8U.XP",
  "llvm.Tensilica.IVP.LANXBF16.IC",
  "llvm.Tensilica.IVP.LANXBF16.IP",
  "llvm.Tensilica.IVP.LANXBF16.PP",
  "llvm.Tensilica.IVP.LANXBF16.PPXU",
  "llvm.Tensilica.IVP.LANXBF16.XP",
  "llvm.Tensilica.IVP.LANXCF16.IP",
  "llvm.Tensilica.IVP.LANXCF16.PP",
  "llvm.Tensilica.IVP.LANXCF16.PPXU",
  "llvm.Tensilica.IVP.LANXF16.IC",
  "llvm.Tensilica.IVP.LANXF16.IP",
  "llvm.Tensilica.IVP.LANXF16.IPI",
  "llvm.Tensilica.IVP.LANXF16.PP",
  "llvm.Tensilica.IVP.LANXF16.PPXU",
  "llvm.Tensilica.IVP.LANXF16.XP",
  "llvm.Tensilica.IVP.LANXQ1.30.IP",
  "llvm.Tensilica.IVP.LANXQ1.30.PP",
  "llvm.Tensilica.IVP.LANXQ9.30.IP",
  "llvm.Tensilica.IVP.LANXQ9.30.PP",
  "llvm.Tensilica.IVP.LAPOS.PC",
  "llvm.Tensilica.IVP.LAPOS2NX8.PC",
  "llvm.Tensilica.IVP.LAPOS2NX8U.PC",
  "llvm.Tensilica.IVP.LAPOSN.16X256.PC",
  "llvm.Tensilica.IVP.LAPOSN.2X16S.PC",
  "llvm.Tensilica.IVP.LAPOSN.2X16U.PC",
  "llvm.Tensilica.IVP.LAPOSN.2X32.PC",
  "llvm.Tensilica.IVP.LAPOSN.2X32U.PC",
  "llvm.Tensilica.IVP.LAPOSN.2XC32.PC",
  "llvm.Tensilica.IVP.LAPOSN.2XCF16.PC",
  "llvm.Tensilica.IVP.LAPOSN.2XCF32.PC",
  "llvm.Tensilica.IVP.LAPOSN.2XF16.PC",
  "llvm.Tensilica.IVP.LAPOSN.2XF32.PC",
  "llvm.Tensilica.IVP.LAPOSN.32X512.PC",
  "llvm.Tensilica.IVP.LAPOSN.4X64.PC",
  "llvm.Tensilica.IVP.LAPOSN.4XC32.PC",
  "llvm.Tensilica.IVP.LAPOSN.4XCF32.PC",
  "llvm.Tensilica.IVP.LAPOSN.8X128.PC",
  "llvm.Tensilica.IVP.LAPOSNX16.PC",
  "llvm.Tensilica.IVP.LAPOSNX16U.PC",
  "llvm.Tensilica.IVP.LAPOSNX8S.PC",
  "llvm.Tensilica.IVP.LAPOSNX8U.PC",
  "llvm.Tensilica.IVP.LAPOSNXBF16.PC",
  "llvm.Tensilica.IVP.LAPOSNXCF16.PC",
  "llvm.Tensilica.IVP.LAPOSNXF16.PC",
  "llvm.Tensilica.IVP.LAT2NX8.XP",
  "llvm.Tensilica.IVP.LATNX16.XP",
  "llvm.Tensilica.IVP.LAV2NX16UW.XP",
  "llvm.Tensilica.IVP.LAV2NX16W.XP",
  "llvm.Tensilica.IVP.LAV2NX32W.XP",
  "llvm.Tensilica.IVP.LAV2NX8.XP",
  "llvm.Tensilica.IVP.LAV2NX8U.XP",
  "llvm.Tensilica.IVP.LAVN.2X128W.XP",
  "llvm.Tensilica.IVP.LAVN.2X16S.XP",
  "llvm.Tensilica.IVP.LAVN.2X16U.XP",
  "llvm.Tensilica.IVP.LAVN.2X32.XP",
  "llvm.Tensilica.IVP.LAVN.2X32U.XP",
  "llvm.Tensilica.IVP.LAVN.2X64UW.XP",
  "llvm.Tensilica.IVP.LAVN.2X64W.XP",
  "llvm.Tensilica.IVP.LAVN.2XCF16.XP",
  "llvm.Tensilica.IVP.LAVN.2XF16.XP",
  "llvm.Tensilica.IVP.LAVN.2XF32.XP",
  "llvm.Tensilica.IVP.LAVN.4X64.XP",
  "llvm.Tensilica.IVP.LAVN.4XC32.XP",
  "llvm.Tensilica.IVP.LAVN.4XCF32.XP",
  "llvm.Tensilica.IVP.LAVNX16.XP",
  "llvm.Tensilica.IVP.LAVNX16U.XP",
  "llvm.Tensilica.IVP.LAVNX32UW.XP",
  "llvm.Tensilica.IVP.LAVNX32W.XP",
  "llvm.Tensilica.IVP.LAVNX64W.XP",
  "llvm.Tensilica.IVP.LAVNX8S.XP",
  "llvm.Tensilica.IVP.LAVNX8U.XP",
  "llvm.Tensilica.IVP.LAVNXBF16.XP",
  "llvm.Tensilica.IVP.LAVNXF16.XP",
  "llvm.Tensilica.IVP.LAVNXQ1.30.XP",
  "llvm.Tensilica.IVP.LAVNXQ9.30.XP",
  "llvm.Tensilica.IVP.LB2N.I",
  "llvm.Tensilica.IVP.LB2N.IP",
  "llvm.Tensilica.IVP.LBN.2.I",
  "llvm.Tensilica.IVP.LBN.2.IP",
  "llvm.Tensilica.IVP.LBN.4.I",
  "llvm.Tensilica.IVP.LBN.4.IP",
  "llvm.Tensilica.IVP.LBN.I",
  "llvm.Tensilica.IVP.LBN.IP",
  "llvm.Tensilica.IVP.LE16",
  "llvm.Tensilica.IVP.LE2NX8",
  "llvm.Tensilica.IVP.LE32",
  "llvm.Tensilica.IVP.LE8",
  "llvm.Tensilica.IVP.LEN.2X32",
  "llvm.Tensilica.IVP.LENX16",
  "llvm.Tensilica.IVP.LEU16U",
  "llvm.Tensilica.IVP.LEU2NX8",
  "llvm.Tensilica.IVP.LEU2NX8U",
  "llvm.Tensilica.IVP.LEU32U",
  "llvm.Tensilica.IVP.LEU8U",
  "llvm.Tensilica.IVP.LEUN.2X32",
  "llvm.Tensilica.IVP.LEUN.2X32U",
  "llvm.Tensilica.IVP.LEUNX16",
  "llvm.Tensilica.IVP.LEUNX16U",
  "llvm.Tensilica.IVP.LS2NX8.I",
  "llvm.Tensilica.IVP.LS2NX8.IP",
  "llvm.Tensilica.IVP.LS2NX8.X",
  "llvm.Tensilica.IVP.LS2NX8.XP",
  "llvm.Tensilica.IVP.LS2NX8U.I",
  "llvm.Tensilica.IVP.LS2NX8U.IP",
  "llvm.Tensilica.IVP.LS2NX8U.X",
  "llvm.Tensilica.IVP.LS2NX8U.XP",
  "llvm.Tensilica.IVP.LSCF.I",
  "llvm.Tensilica.IVP.LSFAST9.I",
  "llvm.Tensilica.IVP.LSN.16X256.I",
  "llvm.Tensilica.IVP.LSN.16X256.IP",
  "llvm.Tensilica.IVP.LSN.16X256.X",
  "llvm.Tensilica.IVP.LSN.16X256.XP",
  "llvm.Tensilica.IVP.LSN.2X16S.I",
  "llvm.Tensilica.IVP.LSN.2X16S.IP",
  "llvm.Tensilica.IVP.LSN.2X16S.X",
  "llvm.Tensilica.IVP.LSN.2X16S.XP",
  "llvm.Tensilica.IVP.LSN.2X16U.I",
  "llvm.Tensilica.IVP.LSN.2X16U.IP",
  "llvm.Tensilica.IVP.LSN.2X16U.X",
  "llvm.Tensilica.IVP.LSN.2X16U.XP",
  "llvm.Tensilica.IVP.LSN.2X32.I",
  "llvm.Tensilica.IVP.LSN.2X32.IP",
  "llvm.Tensilica.IVP.LSN.2X32.X",
  "llvm.Tensilica.IVP.LSN.2X32.XP",
  "llvm.Tensilica.IVP.LSN.2X32U.I",
  "llvm.Tensilica.IVP.LSN.2X32U.IP",
  "llvm.Tensilica.IVP.LSN.2X32U.X",
  "llvm.Tensilica.IVP.LSN.2X32U.XP",
  "llvm.Tensilica.IVP.LSN.2XF32.I",
  "llvm.Tensilica.IVP.LSN.2XF32.IP",
  "llvm.Tensilica.IVP.LSN.2XF32.X",
  "llvm.Tensilica.IVP.LSN.2XF32.XP",
  "llvm.Tensilica.IVP.LSN.32X512.I",
  "llvm.Tensilica.IVP.LSN.32X512.IP",
  "llvm.Tensilica.IVP.LSN.32X512.X",
  "llvm.Tensilica.IVP.LSN.32X512.XP",
  "llvm.Tensilica.IVP.LSN.4X64.I",
  "llvm.Tensilica.IVP.LSN.4X64.IP",
  "llvm.Tensilica.IVP.LSN.4X64.X",
  "llvm.Tensilica.IVP.LSN.4X64.XP",
  "llvm.Tensilica.IVP.LSN.4XCF32.I",
  "llvm.Tensilica.IVP.LSN.4XCF32.IP",
  "llvm.Tensilica.IVP.LSN.4XCF32.X",
  "llvm.Tensilica.IVP.LSN.4XCF32.XP",
  "llvm.Tensilica.IVP.LSN.8X128.I",
  "llvm.Tensilica.IVP.LSN.8X128.IP",
  "llvm.Tensilica.IVP.LSN.8X128.X",
  "llvm.Tensilica.IVP.LSN.8X128.XP",
  "llvm.Tensilica.IVP.LSNX16.I",
  "llvm.Tensilica.IVP.LSNX16.IP",
  "llvm.Tensilica.IVP.LSNX16.X",
  "llvm.Tensilica.IVP.LSNX16.XP",
  "llvm.Tensilica.IVP.LSNX16U.I",
  "llvm.Tensilica.IVP.LSNX16U.IP",
  "llvm.Tensilica.IVP.LSNX16U.X",
  "llvm.Tensilica.IVP.LSNX16U.XP",
  "llvm.Tensilica.IVP.LSNX8S.I",
  "llvm.Tensilica.IVP.LSNX8S.IP",
  "llvm.Tensilica.IVP.LSNX8S.X",
  "llvm.Tensilica.IVP.LSNX8S.XP",
  "llvm.Tensilica.IVP.LSNX8U.I",
  "llvm.Tensilica.IVP.LSNX8U.IP",
  "llvm.Tensilica.IVP.LSNX8U.X",
  "llvm.Tensilica.IVP.LSNX8U.XP",
  "llvm.Tensilica.IVP.LSNXBF16.I",
  "llvm.Tensilica.IVP.LSNXBF16.IP",
  "llvm.Tensilica.IVP.LSNXBF16.X",
  "llvm.Tensilica.IVP.LSNXBF16.XP",
  "llvm.Tensilica.IVP.LSNXF16.I",
  "llvm.Tensilica.IVP.LSNXF16.IP",
  "llvm.Tensilica.IVP.LSNXF16.X",
  "llvm.Tensilica.IVP.LSNXF16.XP",
  "llvm.Tensilica.IVP.LSR2NX8.I",
  "llvm.Tensilica.IVP.LSR2NX8.IP",
  "llvm.Tensilica.IVP.LSR2NX8.X",
  "llvm.Tensilica.IVP.LSR2NX8.XP",
  "llvm.Tensilica.IVP.LSR2NX8U.I",
  "llvm.Tensilica.IVP.LSR2NX8U.IP",
  "llvm.Tensilica.IVP.LSR2NX8U.X",
  "llvm.Tensilica.IVP.LSR2NX8U.XP",
  "llvm.Tensilica.IVP.LSRN.2X32.I",
  "llvm.Tensilica.IVP.LSRN.2X32.IP",
  "llvm.Tensilica.IVP.LSRN.2X32.X",
  "llvm.Tensilica.IVP.LSRN.2X32.XP",
  "llvm.Tensilica.IVP.LSRN.2X32U.I",
  "llvm.Tensilica.IVP.LSRN.2X32U.IP",
  "llvm.Tensilica.IVP.LSRN.2X32U.X",
  "llvm.Tensilica.IVP.LSRN.2X32U.XP",
  "llvm.Tensilica.IVP.LSRN.2XC32.I",
  "llvm.Tensilica.IVP.LSRN.2XC32.IP",
  "llvm.Tensilica.IVP.LSRN.2XC32.X",
  "llvm.Tensilica.IVP.LSRN.2XC32.XP",
  "llvm.Tensilica.IVP.LSRN.2XCF16.I",
  "llvm.Tensilica.IVP.LSRN.2XCF16.IP",
  "llvm.Tensilica.IVP.LSRN.2XCF16.X",
  "llvm.Tensilica.IVP.LSRN.2XCF16.XP",
  "llvm.Tensilica.IVP.LSRN.2XCF32.I",
  "llvm.Tensilica.IVP.LSRN.2XCF32.IP",
  "llvm.Tensilica.IVP.LSRN.2XCF32.X",
  "llvm.Tensilica.IVP.LSRN.2XCF32.XP",
  "llvm.Tensilica.IVP.LSRN.2XF32.I",
  "llvm.Tensilica.IVP.LSRN.2XF32.IP",
  "llvm.Tensilica.IVP.LSRN.2XF32.X",
  "llvm.Tensilica.IVP.LSRN.2XF32.XP",
  "llvm.Tensilica.IVP.LSRN.32X512.I",
  "llvm.Tensilica.IVP.LSRN.32X512.IP",
  "llvm.Tensilica.IVP.LSRN.32X512.X",
  "llvm.Tensilica.IVP.LSRN.32X512.XP",
  "llvm.Tensilica.IVP.LSRN.4X64.I",
  "llvm.Tensilica.IVP.LSRN.4X64.IP",
  "llvm.Tensilica.IVP.LSRN.4X64.X",
  "llvm.Tensilica.IVP.LSRN.4X64.XP",
  "llvm.Tensilica.IVP.LSRN.4XC32.I",
  "llvm.Tensilica.IVP.LSRN.4XC32.IP",
  "llvm.Tensilica.IVP.LSRN.4XC32.X",
  "llvm.Tensilica.IVP.LSRN.4XC32.XP",
  "llvm.Tensilica.IVP.LSRN.4XCF32.I",
  "llvm.Tensilica.IVP.LSRN.4XCF32.IP",
  "llvm.Tensilica.IVP.LSRN.4XCF32.X",
  "llvm.Tensilica.IVP.LSRN.4XCF32.XP",
  "llvm.Tensilica.IVP.LSRNX16.I",
  "llvm.Tensilica.IVP.LSRNX16.IP",
  "llvm.Tensilica.IVP.LSRNX16.X",
  "llvm.Tensilica.IVP.LSRNX16.XP",
  "llvm.Tensilica.IVP.LSRNX16U.I",
  "llvm.Tensilica.IVP.LSRNX16U.IP",
  "llvm.Tensilica.IVP.LSRNX16U.X",
  "llvm.Tensilica.IVP.LSRNX16U.XP",
  "llvm.Tensilica.IVP.LSRNXBF16.I",
  "llvm.Tensilica.IVP.LSRNXBF16.IP",
  "llvm.Tensilica.IVP.LSRNXBF16.X",
  "llvm.Tensilica.IVP.LSRNXBF16.XP",
  "llvm.Tensilica.IVP.LSRNXF16.I",
  "llvm.Tensilica.IVP.LSRNXF16.IP",
  "llvm.Tensilica.IVP.LSRNXF16.X",
  "llvm.Tensilica.IVP.LSRNXF16.XP",
  "llvm.Tensilica.IVP.LT16",
  "llvm.Tensilica.IVP.LT2NX8",
  "llvm.Tensilica.IVP.LT32",
  "llvm.Tensilica.IVP.LT8",
  "llvm.Tensilica.IVP.LTN.2X32",
  "llvm.Tensilica.IVP.LTNX16",
  "llvm.Tensilica.IVP.LTR2N",
  "llvm.Tensilica.IVP.LTR2NI",
  "llvm.Tensilica.IVP.LTRN",
  "llvm.Tensilica.IVP.LTRN.2",
  "llvm.Tensilica.IVP.LTRN.2I",
  "llvm.Tensilica.IVP.LTRN.4",
  "llvm.Tensilica.IVP.LTRN.4I",
  "llvm.Tensilica.IVP.LTRNI",
  "llvm.Tensilica.IVP.LTRS2N",
  "llvm.Tensilica.IVP.LTRSN",
  "llvm.Tensilica.IVP.LTRSN.2",
  "llvm.Tensilica.IVP.LTRSN.4",
  "llvm.Tensilica.IVP.LTU16U",
  "llvm.Tensilica.IVP.LTU2NX8",
  "llvm.Tensilica.IVP.LTU2NX8U",
  "llvm.Tensilica.IVP.LTU32U",
  "llvm.Tensilica.IVP.LTU8U",
  "llvm.Tensilica.IVP.LTUN.2X32",
  "llvm.Tensilica.IVP.LTUN.2X32U",
  "llvm.Tensilica.IVP.LTUNX16",
  "llvm.Tensilica.IVP.LTUNX16U",
  "llvm.Tensilica.IVP.LV2NX8.I",
  "llvm.Tensilica.IVP.LV2NX8.IC",
  "llvm.Tensilica.IVP.LV2NX8.IP",
  "llvm.Tensilica.IVP.LV2NX8.X",
  "llvm.Tensilica.IVP.LV2NX8.XP",
  "llvm.Tensilica.IVP.LV2NX8T.I",
  "llvm.Tensilica.IVP.LV2NX8T.IP",
  "llvm.Tensilica.IVP.LV2NX8T.X",
  "llvm.Tensilica.IVP.LV2NX8T.XP",
  "llvm.Tensilica.IVP.LV2NX8U.I",
  "llvm.Tensilica.IVP.LV2NX8U.IC",
  "llvm.Tensilica.IVP.LV2NX8U.IP",
  "llvm.Tensilica.IVP.LV2NX8U.X",
  "llvm.Tensilica.IVP.LV2NX8U.XP",
  "llvm.Tensilica.IVP.LV2NX8UT.I",
  "llvm.Tensilica.IVP.LV2NX8UT.IP",
  "llvm.Tensilica.IVP.LV2NX8UT.X",
  "llvm.Tensilica.IVP.LV2NX8UT.XP",
  "llvm.Tensilica.IVP.LVN.2X16S.I",
  "llvm.Tensilica.IVP.LVN.2X16S.IP",
  "llvm.Tensilica.IVP.LVN.2X16S.X",
  "llvm.Tensilica.IVP.LVN.2X16S.XP",
  "llvm.Tensilica.IVP.LVN.2X16ST.I",
  "llvm.Tensilica.IVP.LVN.2X16ST.IP",
  "llvm.Tensilica.IVP.LVN.2X16ST.X",
  "llvm.Tensilica.IVP.LVN.2X16ST.XP",
  "llvm.Tensilica.IVP.LVN.2X16U.I",
  "llvm.Tensilica.IVP.LVN.2X16U.IP",
  "llvm.Tensilica.IVP.LVN.2X16U.X",
  "llvm.Tensilica.IVP.LVN.2X16U.XP",
  "llvm.Tensilica.IVP.LVN.2X16UT.I",
  "llvm.Tensilica.IVP.LVN.2X16UT.IP",
  "llvm.Tensilica.IVP.LVN.2X16UT.X",
  "llvm.Tensilica.IVP.LVN.2X16UT.XP",
  "llvm.Tensilica.IVP.LVN.2X32.I",
  "llvm.Tensilica.IVP.LVN.2X32.IC",
  "llvm.Tensilica.IVP.LVN.2X32.IP",
  "llvm.Tensilica.IVP.LVN.2X32.X",
  "llvm.Tensilica.IVP.LVN.2X32.XP",
  "llvm.Tensilica.IVP.LVN.2X32T.I",
  "llvm.Tensilica.IVP.LVN.2X32T.IP",
  "llvm.Tensilica.IVP.LVN.2X32T.X",
  "llvm.Tensilica.IVP.LVN.2X32T.XP",
  "llvm.Tensilica.IVP.LVN.2X32U.I",
  "llvm.Tensilica.IVP.LVN.2X32U.IC",
  "llvm.Tensilica.IVP.LVN.2X32U.IP",
  "llvm.Tensilica.IVP.LVN.2X32U.X",
  "llvm.Tensilica.IVP.LVN.2X32U.XP",
  "llvm.Tensilica.IVP.LVN.2X32UT.I",
  "llvm.Tensilica.IVP.LVN.2X32UT.IP",
  "llvm.Tensilica.IVP.LVN.2X32UT.X",
  "llvm.Tensilica.IVP.LVN.2X32UT.XP",
  "llvm.Tensilica.IVP.LVN.2XC32.I",
  "llvm.Tensilica.IVP.LVN.2XC32.IP",
  "llvm.Tensilica.IVP.LVN.2XCF16.I",
  "llvm.Tensilica.IVP.LVN.2XCF16.IC",
  "llvm.Tensilica.IVP.LVN.2XCF16.IP",
  "llvm.Tensilica.IVP.LVN.2XCF16.X",
  "llvm.Tensilica.IVP.LVN.2XCF16.XP",
  "llvm.Tensilica.IVP.LVN.2XCF32.I",
  "llvm.Tensilica.IVP.LVN.2XCF32.IP",
  "llvm.Tensilica.IVP.LVN.2XF16.I",
  "llvm.Tensilica.IVP.LVN.2XF16.IP",
  "llvm.Tensilica.IVP.LVN.2XF16.X",
  "llvm.Tensilica.IVP.LVN.2XF16.XP",
  "llvm.Tensilica.IVP.LVN.2XF16T.I",
  "llvm.Tensilica.IVP.LVN.2XF16T.IP",
  "llvm.Tensilica.IVP.LVN.2XF16T.X",
  "llvm.Tensilica.IVP.LVN.2XF16T.XP",
  "llvm.Tensilica.IVP.LVN.2XF32.I",
  "llvm.Tensilica.IVP.LVN.2XF32.IC",
  "llvm.Tensilica.IVP.LVN.2XF32.IP",
  "llvm.Tensilica.IVP.LVN.2XF32.X",
  "llvm.Tensilica.IVP.LVN.2XF32.XP",
  "llvm.Tensilica.IVP.LVN.2XF32T.I",
  "llvm.Tensilica.IVP.LVN.2XF32T.IP",
  "llvm.Tensilica.IVP.LVN.2XF32T.X",
  "llvm.Tensilica.IVP.LVN.2XF32T.XP",
  "llvm.Tensilica.IVP.LVN.4X64.I",
  "llvm.Tensilica.IVP.LVN.4X64.IC",
  "llvm.Tensilica.IVP.LVN.4X64.IP",
  "llvm.Tensilica.IVP.LVN.4X64.X",
  "llvm.Tensilica.IVP.LVN.4X64.XP",
  "llvm.Tensilica.IVP.LVN.4XC32.I",
  "llvm.Tensilica.IVP.LVN.4XC32.IC",
  "llvm.Tensilica.IVP.LVN.4XC32.IP",
  "llvm.Tensilica.IVP.LVN.4XC32.X",
  "llvm.Tensilica.IVP.LVN.4XC32.XP",
  "llvm.Tensilica.IVP.LVN.4XCF32.I",
  "llvm.Tensilica.IVP.LVN.4XCF32.IC",
  "llvm.Tensilica.IVP.LVN.4XCF32.IP",
  "llvm.Tensilica.IVP.LVN.4XCF32.X",
  "llvm.Tensilica.IVP.LVN.4XCF32.XP",
  "llvm.Tensilica.IVP.LVNX16.I",
  "llvm.Tensilica.IVP.LVNX16.IC",
  "llvm.Tensilica.IVP.LVNX16.IP",
  "llvm.Tensilica.IVP.LVNX16.X",
  "llvm.Tensilica.IVP.LVNX16.XP",
  "llvm.Tensilica.IVP.LVNX16T.I",
  "llvm.Tensilica.IVP.LVNX16T.IP",
  "llvm.Tensilica.IVP.LVNX16T.X",
  "llvm.Tensilica.IVP.LVNX16T.XP",
  "llvm.Tensilica.IVP.LVNX16U.I",
  "llvm.Tensilica.IVP.LVNX16U.IC",
  "llvm.Tensilica.IVP.LVNX16U.IP",
  "llvm.Tensilica.IVP.LVNX16U.X",
  "llvm.Tensilica.IVP.LVNX16U.XP",
  "llvm.Tensilica.IVP.LVNX16UT.I",
  "llvm.Tensilica.IVP.LVNX16UT.IP",
  "llvm.Tensilica.IVP.LVNX16UT.X",
  "llvm.Tensilica.IVP.LVNX16UT.XP",
  "llvm.Tensilica.IVP.LVNX8S.I",
  "llvm.Tensilica.IVP.LVNX8S.IP",
  "llvm.Tensilica.IVP.LVNX8S.X",
  "llvm.Tensilica.IVP.LVNX8S.XP",
  "llvm.Tensilica.IVP.LVNX8ST.I",
  "llvm.Tensilica.IVP.LVNX8ST.IP",
  "llvm.Tensilica.IVP.LVNX8ST.X",
  "llvm.Tensilica.IVP.LVNX8ST.XP",
  "llvm.Tensilica.IVP.LVNX8U.I",
  "llvm.Tensilica.IVP.LVNX8U.IP",
  "llvm.Tensilica.IVP.LVNX8U.X",
  "llvm.Tensilica.IVP.LVNX8U.XP",
  "llvm.Tensilica.IVP.LVNX8UT.I",
  "llvm.Tensilica.IVP.LVNX8UT.IP",
  "llvm.Tensilica.IVP.LVNX8UT.X",
  "llvm.Tensilica.IVP.LVNX8UT.XP",
  "llvm.Tensilica.IVP.LVNXBF16.I",
  "llvm.Tensilica.IVP.LVNXBF16.IC",
  "llvm.Tensilica.IVP.LVNXBF16.IP",
  "llvm.Tensilica.IVP.LVNXBF16.X",
  "llvm.Tensilica.IVP.LVNXBF16.XP",
  "llvm.Tensilica.IVP.LVNXCF16.I",
  "llvm.Tensilica.IVP.LVNXCF16.IP",
  "llvm.Tensilica.IVP.LVNXF16.I",
  "llvm.Tensilica.IVP.LVNXF16.IC",
  "llvm.Tensilica.IVP.LVNXF16.IP",
  "llvm.Tensilica.IVP.LVNXF16.X",
  "llvm.Tensilica.IVP.LVNXF16.XP",
  "llvm.Tensilica.IVP.LVNXF16T.I",
  "llvm.Tensilica.IVP.LVNXF16T.IP",
  "llvm.Tensilica.IVP.LVNXF16T.X",
  "llvm.Tensilica.IVP.LVNXF16T.XP",
  "llvm.Tensilica.IVP.MAGCF16",
  "llvm.Tensilica.IVP.MAGCF32",
  "llvm.Tensilica.IVP.MAGN.2XCF32",
  "llvm.Tensilica.IVP.MAGNXCF16",
  "llvm.Tensilica.IVP.MALIGN",
  "llvm.Tensilica.IVP.MAX16",
  "llvm.Tensilica.IVP.MAX16T",
  "llvm.Tensilica.IVP.MAX2NX8",
  "llvm.Tensilica.IVP.MAX32",
  "llvm.Tensilica.IVP.MAX8",
  "llvm.Tensilica.IVP.MAXF32T",
  "llvm.Tensilica.IVP.MAXN.2X32",
  "llvm.Tensilica.IVP.MAXN.2XF32",
  "llvm.Tensilica.IVP.MAXN.2XF32T",
  "llvm.Tensilica.IVP.MAXNUMF32T",
  "llvm.Tensilica.IVP.MAXNUMN.2XF32",
  "llvm.Tensilica.IVP.MAXNUMN.2XF32T",
  "llvm.Tensilica.IVP.MAXNUMNXBF16",
  "llvm.Tensilica.IVP.MAXNUMNXBF16T",
  "llvm.Tensilica.IVP.MAXNUMNXF16",
  "llvm.Tensilica.IVP.MAXNUMNXF16T",
  "llvm.Tensilica.IVP.MAXNX16",
  "llvm.Tensilica.IVP.MAXNX16T",
  "llvm.Tensilica.IVP.MAXNXBF16",
  "llvm.Tensilica.IVP.MAXNXBF16T",
  "llvm.Tensilica.IVP.MAXNXF16",
  "llvm.Tensilica.IVP.MAXNXF16T",
  "llvm.Tensilica.IVP.MAXU16U",
  "llvm.Tensilica.IVP.MAXU16UT",
  "llvm.Tensilica.IVP.MAXU2NX8",
  "llvm.Tensilica.IVP.MAXU2NX8U",
  "llvm.Tensilica.IVP.MAXU32U",
  "llvm.Tensilica.IVP.MAXU8U",
  "llvm.Tensilica.IVP.MAXUN.2X32",
  "llvm.Tensilica.IVP.MAXUN.2X32U",
  "llvm.Tensilica.IVP.MAXUNX16",
  "llvm.Tensilica.IVP.MAXUNX16T",
  "llvm.Tensilica.IVP.MAXUNX16U",
  "llvm.Tensilica.IVP.MAXUNX16UT",
  "llvm.Tensilica.IVP.MB",
  "llvm.Tensilica.IVP.MIN16",
  "llvm.Tensilica.IVP.MIN16T",
  "llvm.Tensilica.IVP.MIN2NX8",
  "llvm.Tensilica.IVP.MIN32",
  "llvm.Tensilica.IVP.MIN8",
  "llvm.Tensilica.IVP.MINF32T",
  "llvm.Tensilica.IVP.MINN.2X32",
  "llvm.Tensilica.IVP.MINN.2XF32",
  "llvm.Tensilica.IVP.MINN.2XF32T",
  "llvm.Tensilica.IVP.MINNUMF32T",
  "llvm.Tensilica.IVP.MINNUMN.2XF32",
  "llvm.Tensilica.IVP.MINNUMN.2XF32T",
  "llvm.Tensilica.IVP.MINNUMNXBF16",
  "llvm.Tensilica.IVP.MINNUMNXBF16T",
  "llvm.Tensilica.IVP.MINNUMNXF16",
  "llvm.Tensilica.IVP.MINNUMNXF16T",
  "llvm.Tensilica.IVP.MINNX16",
  "llvm.Tensilica.IVP.MINNX16T",
  "llvm.Tensilica.IVP.MINNXBF16",
  "llvm.Tensilica.IVP.MINNXBF16T",
  "llvm.Tensilica.IVP.MINNXF16",
  "llvm.Tensilica.IVP.MINNXF16T",
  "llvm.Tensilica.IVP.MINORMAX2NX8",
  "llvm.Tensilica.IVP.MINORMAXU2NX8",
  "llvm.Tensilica.IVP.MINU16U",
  "llvm.Tensilica.IVP.MINU16UT",
  "llvm.Tensilica.IVP.MINU2NX8",
  "llvm.Tensilica.IVP.MINU2NX8U",
  "llvm.Tensilica.IVP.MINU32U",
  "llvm.Tensilica.IVP.MINU8U",
  "llvm.Tensilica.IVP.MINUN.2X32",
  "llvm.Tensilica.IVP.MINUN.2X32U",
  "llvm.Tensilica.IVP.MINUNX16",
  "llvm.Tensilica.IVP.MINUNX16T",
  "llvm.Tensilica.IVP.MINUNX16U",
  "llvm.Tensilica.IVP.MINUNX16UT",
  "llvm.Tensilica.IVP.MKDADJF32T",
  "llvm.Tensilica.IVP.MKDADJN.2XF32",
  "llvm.Tensilica.IVP.MKDADJN.2XF32T",
  "llvm.Tensilica.IVP.MKDADJNXF16",
  "llvm.Tensilica.IVP.MKDADJNXF16T",
  "llvm.Tensilica.IVP.MKSADJF32T",
  "llvm.Tensilica.IVP.MKSADJN.2XF32",
  "llvm.Tensilica.IVP.MKSADJN.2XF32T",
  "llvm.Tensilica.IVP.MKSADJNXF16",
  "llvm.Tensilica.IVP.MKSADJNXF16T",
  "llvm.Tensilica.IVP.MOV1.FROM2N",
  "llvm.Tensilica.IVP.MOV128.FROMN.8X128",
  "llvm.Tensilica.IVP.MOV128.FROMNX16",
  "llvm.Tensilica.IVP.MOV128W.FROMN.2X128W",
  "llvm.Tensilica.IVP.MOV128W.FROMNX64W",
  "llvm.Tensilica.IVP.MOV16.FROMNX16",
  "llvm.Tensilica.IVP.MOV16U.FROMNX16",
  "llvm.Tensilica.IVP.MOV16U.FROMNX16U",
  "llvm.Tensilica.IVP.MOV256.FROMN.16X256",
  "llvm.Tensilica.IVP.MOV256.FROMNX16",
  "llvm.Tensilica.IVP.MOV2N.FROM1",
  "llvm.Tensilica.IVP.MOV2N.FROMN",
  "llvm.Tensilica.IVP.MOV2N.FROMN.2",
  "llvm.Tensilica.IVP.MOV2N.FROMN.4",
  "llvm.Tensilica.IVP.MOV2NX16UW.FROMNX64W",
  "llvm.Tensilica.IVP.MOV2NX16W.FROMNX48",
  "llvm.Tensilica.IVP.MOV2NX32W.FROMNX64W",
  "llvm.Tensilica.IVP.MOV2NX8.FROM8",
  "llvm.Tensilica.IVP.MOV2NX8.FROMNX16",
  "llvm.Tensilica.IVP.MOV2NX8T",
  "llvm.Tensilica.IVP.MOV2NX8U.FROM8U",
  "llvm.Tensilica.IVP.MOV2NX8U.FROMNX16",
  "llvm.Tensilica.IVP.MOV2NX8UT",
  "llvm.Tensilica.IVP.MOV32.FROMF32",
  "llvm.Tensilica.IVP.MOV32.FROMN.2X32",
  "llvm.Tensilica.IVP.MOV32.FROMNX16",
  "llvm.Tensilica.IVP.MOV32PR.FROM64PR",
  "llvm.Tensilica.IVP.MOV32U.FROMN.2X32U",
  "llvm.Tensilica.IVP.MOV32U.FROMNX16",
  "llvm.Tensilica.IVP.MOV512.FROMN.32X512",
  "llvm.Tensilica.IVP.MOV512.FROMNX16",
  "llvm.Tensilica.IVP.MOV64.FROMN.4X64",
  "llvm.Tensilica.IVP.MOV64.FROMNX16",
  "llvm.Tensilica.IVP.MOV64PR.FROM32PR",
  "llvm.Tensilica.IVP.MOV64W.FROMN.2X64W",
  "llvm.Tensilica.IVP.MOV64W.FROMNX64W",
  "llvm.Tensilica.IVP.MOV8.FROM2NX8",
  "llvm.Tensilica.IVP.MOV8.FROMNX16",
  "llvm.Tensilica.IVP.MOV8U.FROM2NX8U",
  "llvm.Tensilica.IVP.MOV8U.FROMNX16",
  "llvm.Tensilica.IVP.MOVAB1",
  "llvm.Tensilica.IVP.MOVAC32H",
  "llvm.Tensilica.IVP.MOVAC32L",
  "llvm.Tensilica.IVP.MOVAV16",
  "llvm.Tensilica.IVP.MOVAV32",
  "llvm.Tensilica.IVP.MOVAV8",
  "llvm.Tensilica.IVP.MOVAVU16",
  "llvm.Tensilica.IVP.MOVAVU8",
  "llvm.Tensilica.IVP.MOVBA1",
  "llvm.Tensilica.IVP.MOVC32.FROMN.4XC32",
  "llvm.Tensilica.IVP.MOVCA64",
  "llvm.Tensilica.IVP.MOVCC",
  "llvm.Tensilica.IVP.MOVCF16.FROMN.2XCF16",
  "llvm.Tensilica.IVP.MOVCF32.FROMN.2X32",
  "llvm.Tensilica.IVP.MOVCF32.FROMN.4XCF32",
  "llvm.Tensilica.IVP.MOVF16.FROMNX16",
  "llvm.Tensilica.IVP.MOVF16.FROMNXF16",
  "llvm.Tensilica.IVP.MOVF32.FROM32",
  "llvm.Tensilica.IVP.MOVF32.FROMN.2XF32",
  "llvm.Tensilica.IVP.MOVF32.FROMNX16",
  "llvm.Tensilica.IVP.MOVFSV",
  "llvm.Tensilica.IVP.MOVGATHERD",
  "llvm.Tensilica.IVP.MOVN.16X256.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2.FROM2N",
  "llvm.Tensilica.IVP.MOVN.2X128W.FROM128W",
  "llvm.Tensilica.IVP.MOVN.2X128W.FROMNX64W",
  "llvm.Tensilica.IVP.MOVN.2X16S.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2X16U.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2X32.FROM32",
  "llvm.Tensilica.IVP.MOVN.2X32.FROMCF32",
  "llvm.Tensilica.IVP.MOVN.2X32.FROMN.2XF32",
  "llvm.Tensilica.IVP.MOVN.2X32.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2X32T",
  "llvm.Tensilica.IVP.MOVN.2X32U.FROM32U",
  "llvm.Tensilica.IVP.MOVN.2X32U.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2X32UT",
  "llvm.Tensilica.IVP.MOVN.2X64W.FROMNX64W",
  "llvm.Tensilica.IVP.MOVN.2XCF16.FROMCF16",
  "llvm.Tensilica.IVP.MOVN.2XCF16.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2XCF16T",
  "llvm.Tensilica.IVP.MOVN.2XCF32T",
  "llvm.Tensilica.IVP.MOVN.2XF16.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2XF16T",
  "llvm.Tensilica.IVP.MOVN.2XF32.FROMF32",
  "llvm.Tensilica.IVP.MOVN.2XF32.FROMN.2X32",
  "llvm.Tensilica.IVP.MOVN.2XF32.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.2XF32T",
  "llvm.Tensilica.IVP.MOVN.32X512.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.4.FROM2N",
  "llvm.Tensilica.IVP.MOVN.4X64.FROM64",
  "llvm.Tensilica.IVP.MOVN.4X64.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.4X64T",
  "llvm.Tensilica.IVP.MOVN.4XC32.FROMC32",
  "llvm.Tensilica.IVP.MOVN.4XC32.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.4XCF32.FROMCF32",
  "llvm.Tensilica.IVP.MOVN.4XCF32.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.4XCF32T",
  "llvm.Tensilica.IVP.MOVN.8X128.FROMNX16",
  "llvm.Tensilica.IVP.MOVN.FROM2N",
  "llvm.Tensilica.IVP.MOVNX16.FROM128",
  "llvm.Tensilica.IVP.MOVNX16.FROM16",
  "llvm.Tensilica.IVP.MOVNX16.FROM16U",
  "llvm.Tensilica.IVP.MOVNX16.FROM256",
  "llvm.Tensilica.IVP.MOVNX16.FROM2NX8",
  "llvm.Tensilica.IVP.MOVNX16.FROM2NX8U",
  "llvm.Tensilica.IVP.MOVNX16.FROM32",
  "llvm.Tensilica.IVP.MOVNX16.FROM32U",
  "llvm.Tensilica.IVP.MOVNX16.FROM512",
  "llvm.Tensilica.IVP.MOVNX16.FROM64",
  "llvm.Tensilica.IVP.MOVNX16.FROM8",
  "llvm.Tensilica.IVP.MOVNX16.FROM8U",
  "llvm.Tensilica.IVP.MOVNX16.FROMC32",
  "llvm.Tensilica.IVP.MOVNX16.FROMCF16",
  "llvm.Tensilica.IVP.MOVNX16.FROMCF32",
  "llvm.Tensilica.IVP.MOVNX16.FROMF16",
  "llvm.Tensilica.IVP.MOVNX16.FROMF32",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.16X256",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2X16S",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2X16U",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2X32",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2X32U",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2XCF16",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2XF16",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.2XF32",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.32X512",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.4X64",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.4XC32",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.4XCF32",
  "llvm.Tensilica.IVP.MOVNX16.FROMN.8X128",
  "llvm.Tensilica.IVP.MOVNX16.FROMNX16U",
  "llvm.Tensilica.IVP.MOVNX16.FROMNX8S",
  "llvm.Tensilica.IVP.MOVNX16.FROMNX8U",
  "llvm.Tensilica.IVP.MOVNX16.FROMNXBF16",
  "llvm.Tensilica.IVP.MOVNX16.FROMNXF16",
  "llvm.Tensilica.IVP.MOVNX16T",
  "llvm.Tensilica.IVP.MOVNX16U.FROM16U",
  "llvm.Tensilica.IVP.MOVNX16U.FROMNX16",
  "llvm.Tensilica.IVP.MOVNX16UT",
  "llvm.Tensilica.IVP.MOVNX32.FROMNX48",
  "llvm.Tensilica.IVP.MOVNX32UW.FROMNX64W",
  "llvm.Tensilica.IVP.MOVNX32W.FROMNX64W",
  "llvm.Tensilica.IVP.MOVNX48.FROM2NX16W",
  "llvm.Tensilica.IVP.MOVNX64W.FROM128W",
  "llvm.Tensilica.IVP.MOVNX64W.FROM2NX16UW",
  "llvm.Tensilica.IVP.MOVNX64W.FROM2NX32W",
  "llvm.Tensilica.IVP.MOVNX64W.FROM64W",
  "llvm.Tensilica.IVP.MOVNX64W.FROMN.2X128W",
  "llvm.Tensilica.IVP.MOVNX64W.FROMN.2X64W",
  "llvm.Tensilica.IVP.MOVNX64W.FROMNX32UW",
  "llvm.Tensilica.IVP.MOVNX64W.FROMNX32W",
  "llvm.Tensilica.IVP.MOVNX64W.FROMNXQ9.30",
  "llvm.Tensilica.IVP.MOVNX64W.FROMQ9.30",
  "llvm.Tensilica.IVP.MOVNX8S.FROMNX16",
  "llvm.Tensilica.IVP.MOVNX8U.FROMNX16",
  "llvm.Tensilica.IVP.MOVNXBF16.FROMNX16",
  "llvm.Tensilica.IVP.MOVNXBF16T",
  "llvm.Tensilica.IVP.MOVNXCF16T",
  "llvm.Tensilica.IVP.MOVNXF16.FROMF16",
  "llvm.Tensilica.IVP.MOVNXF16.FROMNX16",
  "llvm.Tensilica.IVP.MOVNXF16T",
  "llvm.Tensilica.IVP.MOVNXQ9.30.FROMNX64W",
  "llvm.Tensilica.IVP.MOVNXQ9.30.FROMQ9.30",
  "llvm.Tensilica.IVP.MOVPA16",
  "llvm.Tensilica.IVP.MOVPINT16",
  "llvm.Tensilica.IVP.MOVPRA32",
  "llvm.Tensilica.IVP.MOVPRA64",
  "llvm.Tensilica.IVP.MOVPRPR",
  "llvm.Tensilica.IVP.MOVQA16",
  "llvm.Tensilica.IVP.MOVQINT16",
  "llvm.Tensilica.IVP.MOVSCA2NX8",
  "llvm.Tensilica.IVP.MOVSCA2NX8U",
  "llvm.Tensilica.IVP.MOVSCAN.2X32",
  "llvm.Tensilica.IVP.MOVSCAN.2X32U",
  "llvm.Tensilica.IVP.MOVSCAN.4X64",
  "llvm.Tensilica.IVP.MOVSCANX16",
  "llvm.Tensilica.IVP.MOVSCANX16U",
  "llvm.Tensilica.IVP.MOVSCFV",
  "llvm.Tensilica.IVP.MOVSVA64",
  "llvm.Tensilica.IVP.MOVUVR",
  "llvm.Tensilica.IVP.MOVVA16",
  "llvm.Tensilica.IVP.MOVVA32",
  "llvm.Tensilica.IVP.MOVVA8",
  "llvm.Tensilica.IVP.MOVVFS",
  "llvm.Tensilica.IVP.MOVVI16",
  "llvm.Tensilica.IVP.MOVVI16U",
  "llvm.Tensilica.IVP.MOVVI32",
  "llvm.Tensilica.IVP.MOVVI32U",
  "llvm.Tensilica.IVP.MOVVI64",
  "llvm.Tensilica.IVP.MOVVICF16",
  "llvm.Tensilica.IVP.MOVVICF32",
  "llvm.Tensilica.IVP.MOVVIF32",
  "llvm.Tensilica.IVP.MOVVIN.2X32",
  "llvm.Tensilica.IVP.MOVVIN.2X32U",
  "llvm.Tensilica.IVP.MOVVIN.2XCF16",
  "llvm.Tensilica.IVP.MOVVIN.2XCF32",
  "llvm.Tensilica.IVP.MOVVIN.2XF32",
  "llvm.Tensilica.IVP.MOVVIN.4X64",
  "llvm.Tensilica.IVP.MOVVIN.4XCF32",
  "llvm.Tensilica.IVP.MOVVINT16",
  "llvm.Tensilica.IVP.MOVVINT8",
  "llvm.Tensilica.IVP.MOVVINX16",
  "llvm.Tensilica.IVP.MOVVINX16U",
  "llvm.Tensilica.IVP.MOVVINXCF16",
  "llvm.Tensilica.IVP.MOVVPR",
  "llvm.Tensilica.IVP.MOVVSCF",
  "llvm.Tensilica.IVP.MOVVV",
  "llvm.Tensilica.IVP.MOVWW",
  "llvm.Tensilica.IVP.MUL16",
  "llvm.Tensilica.IVP.MUL16PACKL",
  "llvm.Tensilica.IVP.MUL16PACKP",
  "llvm.Tensilica.IVP.MUL16PACKQ",
  "llvm.Tensilica.IVP.MUL16UPACKL",
  "llvm.Tensilica.IVP.MUL2N8XR16",
  "llvm.Tensilica.IVP.MUL2NX8",
  "llvm.Tensilica.IVP.MUL32",
  "llvm.Tensilica.IVP.MUL4T2N8XR8",
  "llvm.Tensilica.IVP.MUL4TA2N8XR8",
  "llvm.Tensilica.IVP.MUL4TAN16XR8",
  "llvm.Tensilica.IVP.MUL4TN16XR8",
  "llvm.Tensilica.IVP.MULA16",
  "llvm.Tensilica.IVP.MULA16PACKL",
  "llvm.Tensilica.IVP.MULA16PACKLT",
  "llvm.Tensilica.IVP.MULA16PACKP",
  "llvm.Tensilica.IVP.MULA16PACKPT",
  "llvm.Tensilica.IVP.MULA16PACKQ",
  "llvm.Tensilica.IVP.MULA16PACKQT",
  "llvm.Tensilica.IVP.MULA16UPACKL",
  "llvm.Tensilica.IVP.MULA16UPACKLT",
  "llvm.Tensilica.IVP.MULA2N8XR16",
  "llvm.Tensilica.IVP.MULA2NX8",
  "llvm.Tensilica.IVP.MULA32",
  "llvm.Tensilica.IVP.MULACF16",
  "llvm.Tensilica.IVP.MULACF32",
  "llvm.Tensilica.IVP.MULAF32T",
  "llvm.Tensilica.IVP.MULAHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULAI2NR8UX16",
  "llvm.Tensilica.IVP.MULAI2NR8X16",
  "llvm.Tensilica.IVP.MULAI2NX8X16",
  "llvm.Tensilica.IVP.MULAN.2X16X32.0",
  "llvm.Tensilica.IVP.MULAN.2X16X32.1",
  "llvm.Tensilica.IVP.MULAN.2X32",
  "llvm.Tensilica.IVP.MULAN.2X32C",
  "llvm.Tensilica.IVP.MULAN.2X32C.0",
  "llvm.Tensilica.IVP.MULAN.2X32C.1",
  "llvm.Tensilica.IVP.MULAN.2X32J",
  "llvm.Tensilica.IVP.MULAN.2XCF16",
  "llvm.Tensilica.IVP.MULAN.2XCF16T",
  "llvm.Tensilica.IVP.MULAN.2XCF32",
  "llvm.Tensilica.IVP.MULAN.2XCF32T",
  "llvm.Tensilica.IVP.MULAN.2XF32",
  "llvm.Tensilica.IVP.MULAN.2XF32T",
  "llvm.Tensilica.IVP.MULAN.4XCF32",
  "llvm.Tensilica.IVP.MULAN.4XCF32T",
  "llvm.Tensilica.IVP.MULANF32T",
  "llvm.Tensilica.IVP.MULANN.2XF32",
  "llvm.Tensilica.IVP.MULANN.2XF32T",
  "llvm.Tensilica.IVP.MULANNXF16",
  "llvm.Tensilica.IVP.MULANNXF16T",
  "llvm.Tensilica.IVP.MULANX16",
  "llvm.Tensilica.IVP.MULANX16C",
  "llvm.Tensilica.IVP.MULANX16J",
  "llvm.Tensilica.IVP.MULANX16PACKL",
  "llvm.Tensilica.IVP.MULANX16PACKLT",
  "llvm.Tensilica.IVP.MULANX16PACKP",
  "llvm.Tensilica.IVP.MULANX16PACKPT",
  "llvm.Tensilica.IVP.MULANX16PACKQ",
  "llvm.Tensilica.IVP.MULANX16PACKQT",
  "llvm.Tensilica.IVP.MULANX16UPACKL",
  "llvm.Tensilica.IVP.MULANX16UPACKLT",
  "llvm.Tensilica.IVP.MULANXCF16",
  "llvm.Tensilica.IVP.MULANXCF16T",
  "llvm.Tensilica.IVP.MULANXF16",
  "llvm.Tensilica.IVP.MULANXF16T",
  "llvm.Tensilica.IVP.MULCF16",
  "llvm.Tensilica.IVP.MULCF32",
  "llvm.Tensilica.IVP.MULCF32.SCALAR.PSEUDO",
  "llvm.Tensilica.IVP.MULF32T",
  "llvm.Tensilica.IVP.MULFQ2N8XR8",
  "llvm.Tensilica.IVP.MULFQA2N8XR8",
  "llvm.Tensilica.IVP.MULFQAN16XR8",
  "llvm.Tensilica.IVP.MULFQN16XR8",
  "llvm.Tensilica.IVP.MULHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULI2NR8UX16",
  "llvm.Tensilica.IVP.MULI2NR8X16",
  "llvm.Tensilica.IVP.MULI2NX8X16",
  "llvm.Tensilica.IVP.MULJACF16",
  "llvm.Tensilica.IVP.MULJACF32",
  "llvm.Tensilica.IVP.MULJAN.2XCF16",
  "llvm.Tensilica.IVP.MULJAN.2XCF16T",
  "llvm.Tensilica.IVP.MULJAN.2XCF32",
  "llvm.Tensilica.IVP.MULJAN.2XCF32T",
  "llvm.Tensilica.IVP.MULJAN.4XCF32",
  "llvm.Tensilica.IVP.MULJAN.4XCF32T",
  "llvm.Tensilica.IVP.MULJANXCF16",
  "llvm.Tensilica.IVP.MULJANXCF16T",
  "llvm.Tensilica.IVP.MULJCF16",
  "llvm.Tensilica.IVP.MULJCF32",
  "llvm.Tensilica.IVP.MULJN.2XCF16",
  "llvm.Tensilica.IVP.MULJN.2XCF16T",
  "llvm.Tensilica.IVP.MULJN.2XCF32",
  "llvm.Tensilica.IVP.MULJN.2XCF32T",
  "llvm.Tensilica.IVP.MULJN.4XCF32",
  "llvm.Tensilica.IVP.MULJN.4XCF32T",
  "llvm.Tensilica.IVP.MULJNXCF16",
  "llvm.Tensilica.IVP.MULJNXCF16T",
  "llvm.Tensilica.IVP.MULJSCF16",
  "llvm.Tensilica.IVP.MULJSCF32",
  "llvm.Tensilica.IVP.MULJSN.2XCF16",
  "llvm.Tensilica.IVP.MULJSN.2XCF16T",
  "llvm.Tensilica.IVP.MULJSN.2XCF32",
  "llvm.Tensilica.IVP.MULJSN.2XCF32T",
  "llvm.Tensilica.IVP.MULJSN.4XCF32",
  "llvm.Tensilica.IVP.MULJSN.4XCF32T",
  "llvm.Tensilica.IVP.MULJSNXCF16",
  "llvm.Tensilica.IVP.MULJSNXCF16T",
  "llvm.Tensilica.IVP.MULMASCF16",
  "llvm.Tensilica.IVP.MULMASCF32",
  "llvm.Tensilica.IVP.MULMASN.2XCF16",
  "llvm.Tensilica.IVP.MULMASN.2XCF16T",
  "llvm.Tensilica.IVP.MULMASN.2XCF32",
  "llvm.Tensilica.IVP.MULMASN.2XCF32T",
  "llvm.Tensilica.IVP.MULMASN.2XF32",
  "llvm.Tensilica.IVP.MULMASN.2XF32T",
  "llvm.Tensilica.IVP.MULMASN.4XCF32",
  "llvm.Tensilica.IVP.MULMASN.4XCF32T",
  "llvm.Tensilica.IVP.MULMASNXCF16",
  "llvm.Tensilica.IVP.MULMASNXCF16T",
  "llvm.Tensilica.IVP.MULMASNXF16",
  "llvm.Tensilica.IVP.MULMASNXF16T",
  "llvm.Tensilica.IVP.MULMCF16",
  "llvm.Tensilica.IVP.MULMCF32",
  "llvm.Tensilica.IVP.MULMN.2XCF16",
  "llvm.Tensilica.IVP.MULMN.2XCF16T",
  "llvm.Tensilica.IVP.MULMN.2XCF32",
  "llvm.Tensilica.IVP.MULMN.2XCF32T",
  "llvm.Tensilica.IVP.MULMN.2XF32",
  "llvm.Tensilica.IVP.MULMN.2XF32T",
  "llvm.Tensilica.IVP.MULMN.4XCF32",
  "llvm.Tensilica.IVP.MULMN.4XCF32T",
  "llvm.Tensilica.IVP.MULMNXCF16",
  "llvm.Tensilica.IVP.MULMNXCF16T",
  "llvm.Tensilica.IVP.MULMNXF16",
  "llvm.Tensilica.IVP.MULMNXF16T",
  "llvm.Tensilica.IVP.MULN.2X16X32.0",
  "llvm.Tensilica.IVP.MULN.2X16X32.1",
  "llvm.Tensilica.IVP.MULN.2X32",
  "llvm.Tensilica.IVP.MULN.2X32C",
  "llvm.Tensilica.IVP.MULN.2X32C.0",
  "llvm.Tensilica.IVP.MULN.2X32J",
  "llvm.Tensilica.IVP.MULN.2XCF16",
  "llvm.Tensilica.IVP.MULN.2XCF16T",
  "llvm.Tensilica.IVP.MULN.2XCF32",
  "llvm.Tensilica.IVP.MULN.2XCF32.SCALAR.PSEUDO",
  "llvm.Tensilica.IVP.MULN.2XCF32T",
  "llvm.Tensilica.IVP.MULN.2XCF32T.SCALAR.PSEUDO",
  "llvm.Tensilica.IVP.MULN.2XF32",
  "llvm.Tensilica.IVP.MULN.2XF32T",
  "llvm.Tensilica.IVP.MULN.4XCF32",
  "llvm.Tensilica.IVP.MULN.4XCF32.SCALAR.PSEUDO",
  "llvm.Tensilica.IVP.MULN.4XCF32T",
  "llvm.Tensilica.IVP.MULN.4XCF32T.SCALAR.PSEUDO",
  "llvm.Tensilica.IVP.MULNX16",
  "llvm.Tensilica.IVP.MULNX16C",
  "llvm.Tensilica.IVP.MULNX16J",
  "llvm.Tensilica.IVP.MULNX16PACKL",
  "llvm.Tensilica.IVP.MULNX16PACKP",
  "llvm.Tensilica.IVP.MULNX16PACKQ",
  "llvm.Tensilica.IVP.MULNX16UPACKL",
  "llvm.Tensilica.IVP.MULNXBF16",
  "llvm.Tensilica.IVP.MULNXBF16T",
  "llvm.Tensilica.IVP.MULNXCF16",
  "llvm.Tensilica.IVP.MULNXCF16T",
  "llvm.Tensilica.IVP.MULNXF16",
  "llvm.Tensilica.IVP.MULNXF16T",
  "llvm.Tensilica.IVP.MULP2N8XR16",
  "llvm.Tensilica.IVP.MULP2N8XR8",
  "llvm.Tensilica.IVP.MULP2NX8",
  "llvm.Tensilica.IVP.MULPA2N8XR16",
  "llvm.Tensilica.IVP.MULPA2N8XR8",
  "llvm.Tensilica.IVP.MULPA2NX8",
  "llvm.Tensilica.IVP.MULPAI2NR8X16",
  "llvm.Tensilica.IVP.MULPAN16XR16",
  "llvm.Tensilica.IVP.MULPANX16",
  "llvm.Tensilica.IVP.MULPD2NX8",
  "llvm.Tensilica.IVP.MULPDA2NX8",
  "llvm.Tensilica.IVP.MULPDANX16",
  "llvm.Tensilica.IVP.MULPDNX16",
  "llvm.Tensilica.IVP.MULPI2NR8X16",
  "llvm.Tensilica.IVP.MULPN16XR16",
  "llvm.Tensilica.IVP.MULPNX16",
  "llvm.Tensilica.IVP.MULPS2NX8",
  "llvm.Tensilica.IVP.MULPSNX16",
  "llvm.Tensilica.IVP.MULQ2N8DXGR8",
  "llvm.Tensilica.IVP.MULQ2N8DXR8",
  "llvm.Tensilica.IVP.MULQ2N8OXR8",
  "llvm.Tensilica.IVP.MULQ2N8QXGR8",
  "llvm.Tensilica.IVP.MULQ2N8QXR8",
  "llvm.Tensilica.IVP.MULQ2N8XR8",
  "llvm.Tensilica.IVP.MULQA2N8DXGR8",
  "llvm.Tensilica.IVP.MULQA2N8DXR8",
  "llvm.Tensilica.IVP.MULQA2N8OXR8",
  "llvm.Tensilica.IVP.MULQA2N8QXGR8",
  "llvm.Tensilica.IVP.MULQA2N8QXR8",
  "llvm.Tensilica.IVP.MULQA2N8XR8",
  "llvm.Tensilica.IVP.MULQAN16XR8",
  "llvm.Tensilica.IVP.MULQAN8XR16",
  "llvm.Tensilica.IVP.MULQN16XR8",
  "llvm.Tensilica.IVP.MULQN8XR16",
  "llvm.Tensilica.IVP.MULRLNX16",
  "llvm.Tensilica.IVP.MULS16",
  "llvm.Tensilica.IVP.MULS16PACKL",
  "llvm.Tensilica.IVP.MULS16PACKP",
  "llvm.Tensilica.IVP.MULS16PACKQ",
  "llvm.Tensilica.IVP.MULS16UPACKL",
  "llvm.Tensilica.IVP.MULS2NX8",
  "llvm.Tensilica.IVP.MULS32",
  "llvm.Tensilica.IVP.MULSCF16",
  "llvm.Tensilica.IVP.MULSCF32",
  "llvm.Tensilica.IVP.MULSF32T",
  "llvm.Tensilica.IVP.MULSGN16",
  "llvm.Tensilica.IVP.MULSGN32",
  "llvm.Tensilica.IVP.MULSGNN.2X32",
  "llvm.Tensilica.IVP.MULSGNNX16",
  "llvm.Tensilica.IVP.MULSGNS16",
  "llvm.Tensilica.IVP.MULSGNSNX16",
  "llvm.Tensilica.IVP.MULSHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSN.2X16X32.0",
  "llvm.Tensilica.IVP.MULSN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSN.2X32",
  "llvm.Tensilica.IVP.MULSN.2X32C",
  "llvm.Tensilica.IVP.MULSN.2X32C.0",
  "llvm.Tensilica.IVP.MULSN.2X32C.1",
  "llvm.Tensilica.IVP.MULSN.2X32J",
  "llvm.Tensilica.IVP.MULSN.2XCF16",
  "llvm.Tensilica.IVP.MULSN.2XCF16T",
  "llvm.Tensilica.IVP.MULSN.2XCF32",
  "llvm.Tensilica.IVP.MULSN.2XCF32T",
  "llvm.Tensilica.IVP.MULSN.2XF32",
  "llvm.Tensilica.IVP.MULSN.2XF32T",
  "llvm.Tensilica.IVP.MULSN.4XCF32",
  "llvm.Tensilica.IVP.MULSN.4XCF32T",
  "llvm.Tensilica.IVP.MULSNF32T",
  "llvm.Tensilica.IVP.MULSNN.2XF32",
  "llvm.Tensilica.IVP.MULSNN.2XF32T",
  "llvm.Tensilica.IVP.MULSNNXF16",
  "llvm.Tensilica.IVP.MULSNNXF16T",
  "llvm.Tensilica.IVP.MULSNX16",
  "llvm.Tensilica.IVP.MULSNX16C",
  "llvm.Tensilica.IVP.MULSNX16J",
  "llvm.Tensilica.IVP.MULSNX16PACKL",
  "llvm.Tensilica.IVP.MULSNX16PACKP",
  "llvm.Tensilica.IVP.MULSNX16PACKQ",
  "llvm.Tensilica.IVP.MULSNX16UPACKL",
  "llvm.Tensilica.IVP.MULSNXCF16",
  "llvm.Tensilica.IVP.MULSNXCF16T",
  "llvm.Tensilica.IVP.MULSNXF16",
  "llvm.Tensilica.IVP.MULSNXF16T",
  "llvm.Tensilica.IVP.MULSONEN.2XF32",
  "llvm.Tensilica.IVP.MULSONEN.2XF32T",
  "llvm.Tensilica.IVP.MULSONENXF16",
  "llvm.Tensilica.IVP.MULSONENXF16T",
  "llvm.Tensilica.IVP.MULSU4T2N8XR8",
  "llvm.Tensilica.IVP.MULSU4TA2N8XR8",
  "llvm.Tensilica.IVP.MULSUAHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSUAN.2X16X32.0",
  "llvm.Tensilica.IVP.MULSUAN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSUFQ2N8XR8",
  "llvm.Tensilica.IVP.MULSUFQA2N8XR8",
  "llvm.Tensilica.IVP.MULSUHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSUN.2X16X32.0",
  "llvm.Tensilica.IVP.MULSUN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSUP2N8XR8",
  "llvm.Tensilica.IVP.MULSUPA2N8XR8",
  "llvm.Tensilica.IVP.MULSUPAN16XR16",
  "llvm.Tensilica.IVP.MULSUPN16XR16",
  "llvm.Tensilica.IVP.MULSUQ2N8DXGR8",
  "llvm.Tensilica.IVP.MULSUQ2N8DXR8",
  "llvm.Tensilica.IVP.MULSUQ2N8OXR8",
  "llvm.Tensilica.IVP.MULSUQ2N8QXGR8",
  "llvm.Tensilica.IVP.MULSUQ2N8QXR8",
  "llvm.Tensilica.IVP.MULSUQ2N8XR8",
  "llvm.Tensilica.IVP.MULSUQA2N8DXGR8",
  "llvm.Tensilica.IVP.MULSUQA2N8DXR8",
  "llvm.Tensilica.IVP.MULSUQA2N8OXR8",
  "llvm.Tensilica.IVP.MULSUQA2N8QXGR8",
  "llvm.Tensilica.IVP.MULSUQA2N8QXR8",
  "llvm.Tensilica.IVP.MULSUQA2N8XR8",
  "llvm.Tensilica.IVP.MULSUSHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULSUSN.2X16X32.0",
  "llvm.Tensilica.IVP.MULSUSN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUS2N8XR16",
  "llvm.Tensilica.IVP.MULUS2NX8",
  "llvm.Tensilica.IVP.MULUS2NX8U",
  "llvm.Tensilica.IVP.MULUS32U",
  "llvm.Tensilica.IVP.MULUS4T2N8XR8",
  "llvm.Tensilica.IVP.MULUS4TA2N8XR8",
  "llvm.Tensilica.IVP.MULUS8U",
  "llvm.Tensilica.IVP.MULUSA2N8XR16",
  "llvm.Tensilica.IVP.MULUSA2NX8",
  "llvm.Tensilica.IVP.MULUSA2NX8U",
  "llvm.Tensilica.IVP.MULUSA32U",
  "llvm.Tensilica.IVP.MULUSA8U",
  "llvm.Tensilica.IVP.MULUSAHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSAI2NR8X16",
  "llvm.Tensilica.IVP.MULUSAI2NX8X16",
  "llvm.Tensilica.IVP.MULUSAN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUSAN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSAN.2X32",
  "llvm.Tensilica.IVP.MULUSAN.2X32U",
  "llvm.Tensilica.IVP.MULUSANX16",
  "llvm.Tensilica.IVP.MULUSFQ2N8XR8",
  "llvm.Tensilica.IVP.MULUSFQA2N8XR8",
  "llvm.Tensilica.IVP.MULUSHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSI2NR8X16",
  "llvm.Tensilica.IVP.MULUSI2NX8X16",
  "llvm.Tensilica.IVP.MULUSN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUSN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSN.2X32",
  "llvm.Tensilica.IVP.MULUSN.2X32U",
  "llvm.Tensilica.IVP.MULUSNX16",
  "llvm.Tensilica.IVP.MULUSP2N8XR16",
  "llvm.Tensilica.IVP.MULUSP2N8XR8",
  "llvm.Tensilica.IVP.MULUSP2NX8",
  "llvm.Tensilica.IVP.MULUSPA2N8XR16",
  "llvm.Tensilica.IVP.MULUSPA2N8XR8",
  "llvm.Tensilica.IVP.MULUSPA2NX8",
  "llvm.Tensilica.IVP.MULUSPAI2NR8X16",
  "llvm.Tensilica.IVP.MULUSPAN16XR16",
  "llvm.Tensilica.IVP.MULUSPANX16",
  "llvm.Tensilica.IVP.MULUSPD2NX8",
  "llvm.Tensilica.IVP.MULUSPDA2NX8",
  "llvm.Tensilica.IVP.MULUSPDANX16",
  "llvm.Tensilica.IVP.MULUSPDNX16",
  "llvm.Tensilica.IVP.MULUSPI2NR8X16",
  "llvm.Tensilica.IVP.MULUSPN16XR16",
  "llvm.Tensilica.IVP.MULUSPNX16",
  "llvm.Tensilica.IVP.MULUSPS2NX8",
  "llvm.Tensilica.IVP.MULUSPSNX16",
  "llvm.Tensilica.IVP.MULUSQ2N8DXGR8",
  "llvm.Tensilica.IVP.MULUSQ2N8DXR8",
  "llvm.Tensilica.IVP.MULUSQ2N8OXR8",
  "llvm.Tensilica.IVP.MULUSQ2N8QXGR8",
  "llvm.Tensilica.IVP.MULUSQ2N8QXR8",
  "llvm.Tensilica.IVP.MULUSQ2N8XR8",
  "llvm.Tensilica.IVP.MULUSQA2N8DXGR8",
  "llvm.Tensilica.IVP.MULUSQA2N8DXR8",
  "llvm.Tensilica.IVP.MULUSQA2N8OXR8",
  "llvm.Tensilica.IVP.MULUSQA2N8QXGR8",
  "llvm.Tensilica.IVP.MULUSQA2N8QXR8",
  "llvm.Tensilica.IVP.MULUSQA2N8XR8",
  "llvm.Tensilica.IVP.MULUSS16U",
  "llvm.Tensilica.IVP.MULUSS2NX8",
  "llvm.Tensilica.IVP.MULUSS2NX8U",
  "llvm.Tensilica.IVP.MULUSS32U",
  "llvm.Tensilica.IVP.MULUSS8U",
  "llvm.Tensilica.IVP.MULUSSHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSSN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUSSN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUSSN.2X32",
  "llvm.Tensilica.IVP.MULUSSN.2X32U",
  "llvm.Tensilica.IVP.MULUSSNX16",
  "llvm.Tensilica.IVP.MULUSSNX16U",
  "llvm.Tensilica.IVP.MULUSW32U",
  "llvm.Tensilica.IVP.MULUSWA32U",
  "llvm.Tensilica.IVP.MULUSWAN.2X32",
  "llvm.Tensilica.IVP.MULUSWAN.2X32U",
  "llvm.Tensilica.IVP.MULUSWN.2X32",
  "llvm.Tensilica.IVP.MULUSWN.2X32U",
  "llvm.Tensilica.IVP.MULUSWS32U",
  "llvm.Tensilica.IVP.MULUSWSN.2X32",
  "llvm.Tensilica.IVP.MULUSWSN.2X32U",
  "llvm.Tensilica.IVP.MULUU16U",
  "llvm.Tensilica.IVP.MULUU2NX8",
  "llvm.Tensilica.IVP.MULUU2NX8U",
  "llvm.Tensilica.IVP.MULUU32U",
  "llvm.Tensilica.IVP.MULUU4T2N8XR8",
  "llvm.Tensilica.IVP.MULUU4TA2N8XR8",
  "llvm.Tensilica.IVP.MULUU8U",
  "llvm.Tensilica.IVP.MULUUA16U",
  "llvm.Tensilica.IVP.MULUUA2NX8",
  "llvm.Tensilica.IVP.MULUUA2NX8U",
  "llvm.Tensilica.IVP.MULUUA32U",
  "llvm.Tensilica.IVP.MULUUA8U",
  "llvm.Tensilica.IVP.MULUUAHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUAN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUUAN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUAN.2X32",
  "llvm.Tensilica.IVP.MULUUAN.2X32U",
  "llvm.Tensilica.IVP.MULUUANX16",
  "llvm.Tensilica.IVP.MULUUANX16U",
  "llvm.Tensilica.IVP.MULUUFQ2N8XR8",
  "llvm.Tensilica.IVP.MULUUFQA2N8XR8",
  "llvm.Tensilica.IVP.MULUUHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUUN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUN.2X32",
  "llvm.Tensilica.IVP.MULUUN.2X32U",
  "llvm.Tensilica.IVP.MULUUNX16",
  "llvm.Tensilica.IVP.MULUUNX16U",
  "llvm.Tensilica.IVP.MULUUP2N8XR8",
  "llvm.Tensilica.IVP.MULUUP2NX8",
  "llvm.Tensilica.IVP.MULUUPA2N8XR8",
  "llvm.Tensilica.IVP.MULUUPA2NX8",
  "llvm.Tensilica.IVP.MULUUPAN16XR16",
  "llvm.Tensilica.IVP.MULUUPANX16",
  "llvm.Tensilica.IVP.MULUUPD2NX8",
  "llvm.Tensilica.IVP.MULUUPDA2NX8",
  "llvm.Tensilica.IVP.MULUUPDANX16",
  "llvm.Tensilica.IVP.MULUUPDNX16",
  "llvm.Tensilica.IVP.MULUUPN16XR16",
  "llvm.Tensilica.IVP.MULUUPNX16",
  "llvm.Tensilica.IVP.MULUUPS2NX8",
  "llvm.Tensilica.IVP.MULUUPSNX16",
  "llvm.Tensilica.IVP.MULUUQ2N8DXGR8",
  "llvm.Tensilica.IVP.MULUUQ2N8DXR8",
  "llvm.Tensilica.IVP.MULUUQ2N8OXR8",
  "llvm.Tensilica.IVP.MULUUQ2N8QXGR8",
  "llvm.Tensilica.IVP.MULUUQ2N8QXR8",
  "llvm.Tensilica.IVP.MULUUQ2N8XR8",
  "llvm.Tensilica.IVP.MULUUQA2N8DXGR8",
  "llvm.Tensilica.IVP.MULUUQA2N8DXR8",
  "llvm.Tensilica.IVP.MULUUQA2N8OXR8",
  "llvm.Tensilica.IVP.MULUUQA2N8QXGR8",
  "llvm.Tensilica.IVP.MULUUQA2N8QXR8",
  "llvm.Tensilica.IVP.MULUUQA2N8XR8",
  "llvm.Tensilica.IVP.MULUUS16U",
  "llvm.Tensilica.IVP.MULUUS2NX8",
  "llvm.Tensilica.IVP.MULUUS2NX8U",
  "llvm.Tensilica.IVP.MULUUS32U",
  "llvm.Tensilica.IVP.MULUUS8U",
  "llvm.Tensilica.IVP.MULUUSHN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUSN.2X16X32.0",
  "llvm.Tensilica.IVP.MULUUSN.2X16X32.1",
  "llvm.Tensilica.IVP.MULUUSN.2X32",
  "llvm.Tensilica.IVP.MULUUSN.2X32U",
  "llvm.Tensilica.IVP.MULUUSNX16",
  "llvm.Tensilica.IVP.MULUUSNX16U",
  "llvm.Tensilica.IVP.MULUUW32U",
  "llvm.Tensilica.IVP.MULUUWA32U",
  "llvm.Tensilica.IVP.MULUUWAN.2X32",
  "llvm.Tensilica.IVP.MULUUWAN.2X32U",
  "llvm.Tensilica.IVP.MULUUWN.2X32",
  "llvm.Tensilica.IVP.MULUUWN.2X32U",
  "llvm.Tensilica.IVP.MULUUWS32U",
  "llvm.Tensilica.IVP.MULUUWSN.2X32",
  "llvm.Tensilica.IVP.MULUUWSN.2X32U",
  "llvm.Tensilica.IVP.MULUUZSQ2N8OXR8",
  "llvm.Tensilica.IVP.MULUUZSQ2N8QXR8",
  "llvm.Tensilica.IVP.MULUUZSQA2N8OXR8",
  "llvm.Tensilica.IVP.MULUUZSQA2N8QXR8",
  "llvm.Tensilica.IVP.MULW32",
  "llvm.Tensilica.IVP.MULWA32",
  "llvm.Tensilica.IVP.MULWAN.2X32",
  "llvm.Tensilica.IVP.MULWN.2X32",
  "llvm.Tensilica.IVP.MULWS32",
  "llvm.Tensilica.IVP.MULWSN.2X32",
  "llvm.Tensilica.IVP.MULZSQ2N8OXR8",
  "llvm.Tensilica.IVP.MULZSQ2N8QXR8",
  "llvm.Tensilica.IVP.MULZSQA2N8OXR8",
  "llvm.Tensilica.IVP.MULZSQA2N8QXR8",
  "llvm.Tensilica.IVP.NEG16",
  "llvm.Tensilica.IVP.NEG16T",
  "llvm.Tensilica.IVP.NEG16U",
  "llvm.Tensilica.IVP.NEG16UT",
  "llvm.Tensilica.IVP.NEG2NX8",
  "llvm.Tensilica.IVP.NEG2NX8U",
  "llvm.Tensilica.IVP.NEG32",
  "llvm.Tensilica.IVP.NEG32U",
  "llvm.Tensilica.IVP.NEG8",
  "llvm.Tensilica.IVP.NEG8U",
  "llvm.Tensilica.IVP.NEGC32",
  "llvm.Tensilica.IVP.NEGCF16",
  "llvm.Tensilica.IVP.NEGCF32",
  "llvm.Tensilica.IVP.NEGCF32T",
  "llvm.Tensilica.IVP.NEGF32T",
  "llvm.Tensilica.IVP.NEGN.2X32",
  "llvm.Tensilica.IVP.NEGN.2X32U",
  "llvm.Tensilica.IVP.NEGN.2XC32",
  "llvm.Tensilica.IVP.NEGN.2XCF16",
  "llvm.Tensilica.IVP.NEGN.2XCF16T",
  "llvm.Tensilica.IVP.NEGN.2XCF32",
  "llvm.Tensilica.IVP.NEGN.2XCF32T",
  "llvm.Tensilica.IVP.NEGN.2XF32",
  "llvm.Tensilica.IVP.NEGN.2XF32T",
  "llvm.Tensilica.IVP.NEGN.4XC32",
  "llvm.Tensilica.IVP.NEGN.4XCF32",
  "llvm.Tensilica.IVP.NEGN.4XCF32T",
  "llvm.Tensilica.IVP.NEGNX16",
  "llvm.Tensilica.IVP.NEGNX16T",
  "llvm.Tensilica.IVP.NEGNX16U",
  "llvm.Tensilica.IVP.NEGNX16UT",
  "llvm.Tensilica.IVP.NEGNXBF16",
  "llvm.Tensilica.IVP.NEGNXBF16T",
  "llvm.Tensilica.IVP.NEGNXCF16",
  "llvm.Tensilica.IVP.NEGNXCF16T",
  "llvm.Tensilica.IVP.NEGNXF16",
  "llvm.Tensilica.IVP.NEGNXF16T",
  "llvm.Tensilica.IVP.NEGS16",
  "llvm.Tensilica.IVP.NEGS16T",
  "llvm.Tensilica.IVP.NEGS32",
  "llvm.Tensilica.IVP.NEGSN.2X32",
  "llvm.Tensilica.IVP.NEGSNX16",
  "llvm.Tensilica.IVP.NEGSNX16T",
  "llvm.Tensilica.IVP.NEQ16",
  "llvm.Tensilica.IVP.NEQ16U",
  "llvm.Tensilica.IVP.NEQ2NX8",
  "llvm.Tensilica.IVP.NEQ2NX8U",
  "llvm.Tensilica.IVP.NEQ32",
  "llvm.Tensilica.IVP.NEQ32U",
  "llvm.Tensilica.IVP.NEQ8",
  "llvm.Tensilica.IVP.NEQ8U",
  "llvm.Tensilica.IVP.NEQN.2X32",
  "llvm.Tensilica.IVP.NEQN.2X32U",
  "llvm.Tensilica.IVP.NEQNX16",
  "llvm.Tensilica.IVP.NEQNX16U",
  "llvm.Tensilica.IVP.NEXP01F32T",
  "llvm.Tensilica.IVP.NEXP01N.2XF32",
  "llvm.Tensilica.IVP.NEXP01N.2XF32T",
  "llvm.Tensilica.IVP.NEXP01NXF16",
  "llvm.Tensilica.IVP.NEXP01NXF16T",
  "llvm.Tensilica.IVP.NEXP0NXF16",
  "llvm.Tensilica.IVP.NEXP0NXF16T",
  "llvm.Tensilica.IVP.NOT16",
  "llvm.Tensilica.IVP.NOT16U",
  "llvm.Tensilica.IVP.NOT2NX8",
  "llvm.Tensilica.IVP.NOT2NX8U",
  "llvm.Tensilica.IVP.NOT32",
  "llvm.Tensilica.IVP.NOT32U",
  "llvm.Tensilica.IVP.NOT64",
  "llvm.Tensilica.IVP.NOTB",
  "llvm.Tensilica.IVP.NOTB1",
  "llvm.Tensilica.IVP.NOTB2N",
  "llvm.Tensilica.IVP.NOTBN",
  "llvm.Tensilica.IVP.NOTBN.2",
  "llvm.Tensilica.IVP.NOTBN.4",
  "llvm.Tensilica.IVP.NOTN.2X32",
  "llvm.Tensilica.IVP.NOTN.2X32U",
  "llvm.Tensilica.IVP.NOTN.4X64",
  "llvm.Tensilica.IVP.NOTNX16",
  "llvm.Tensilica.IVP.NOTNX16U",
  "llvm.Tensilica.IVP.NSA16",
  "llvm.Tensilica.IVP.NSA32",
  "llvm.Tensilica.IVP.NSAN.2X32",
  "llvm.Tensilica.IVP.NSANX16",
  "llvm.Tensilica.IVP.NSAU16U",
  "llvm.Tensilica.IVP.NSAU32U",
  "llvm.Tensilica.IVP.NSAUN.2X32",
  "llvm.Tensilica.IVP.NSAUN.2X32U",
  "llvm.Tensilica.IVP.NSAUNX16",
  "llvm.Tensilica.IVP.NSAUNX16U",
  "llvm.Tensilica.IVP.OEQCF16",
  "llvm.Tensilica.IVP.OEQCF32",
  "llvm.Tensilica.IVP.OEQF32T",
  "llvm.Tensilica.IVP.OEQN.2XCF16",
  "llvm.Tensilica.IVP.OEQN.2XCF16T",
  "llvm.Tensilica.IVP.OEQN.2XCF32",
  "llvm.Tensilica.IVP.OEQN.2XCF32T",
  "llvm.Tensilica.IVP.OEQN.2XF32",
  "llvm.Tensilica.IVP.OEQN.2XF32T",
  "llvm.Tensilica.IVP.OEQNXBF16",
  "llvm.Tensilica.IVP.OEQNXBF16T",
  "llvm.Tensilica.IVP.OEQNXCF16",
  "llvm.Tensilica.IVP.OEQNXCF16T",
  "llvm.Tensilica.IVP.OEQNXF16",
  "llvm.Tensilica.IVP.OEQNXF16T",
  "llvm.Tensilica.IVP.OGEN.2XF32",
  "llvm.Tensilica.IVP.OGENXBF16",
  "llvm.Tensilica.IVP.OGENXF16",
  "llvm.Tensilica.IVP.OGTN.2XF32",
  "llvm.Tensilica.IVP.OGTNXBF16",
  "llvm.Tensilica.IVP.OGTNXF16",
  "llvm.Tensilica.IVP.OLEF32T",
  "llvm.Tensilica.IVP.OLEN.2XF32",
  "llvm.Tensilica.IVP.OLEN.2XF32T",
  "llvm.Tensilica.IVP.OLENXBF16",
  "llvm.Tensilica.IVP.OLENXBF16T",
  "llvm.Tensilica.IVP.OLENXF16",
  "llvm.Tensilica.IVP.OLENXF16T",
  "llvm.Tensilica.IVP.OLTF32T",
  "llvm.Tensilica.IVP.OLTN.2XF32",
  "llvm.Tensilica.IVP.OLTN.2XF32T",
  "llvm.Tensilica.IVP.OLTNXBF16",
  "llvm.Tensilica.IVP.OLTNXBF16T",
  "llvm.Tensilica.IVP.OLTNXF16",
  "llvm.Tensilica.IVP.OLTNXF16T",
  "llvm.Tensilica.IVP.OPERATOR.SLL16.32S",
  "llvm.Tensilica.IVP.OPERATOR.SLL16.32U",
  "llvm.Tensilica.IVP.OPERATOR.SLL16U.32S",
  "llvm.Tensilica.IVP.OPERATOR.SLL16U.32U",
  "llvm.Tensilica.IVP.OPERATOR.SLLNX16.32S",
  "llvm.Tensilica.IVP.OPERATOR.SLLNX16.32U",
  "llvm.Tensilica.IVP.OPERATOR.SLLNX16U.32S",
  "llvm.Tensilica.IVP.OPERATOR.SLLNX16U.32U",
  "llvm.Tensilica.IVP.OPERATOR.SRA16.32S",
  "llvm.Tensilica.IVP.OPERATOR.SRA16.32U",
  "llvm.Tensilica.IVP.OPERATOR.SRANX16.32S",
  "llvm.Tensilica.IVP.OPERATOR.SRANX16.32U",
  "llvm.Tensilica.IVP.OPERATOR.SRL16U.32S",
  "llvm.Tensilica.IVP.OPERATOR.SRL16U.32U",
  "llvm.Tensilica.IVP.OPERATOR.SRLNX16U.32S",
  "llvm.Tensilica.IVP.OPERATOR.SRLNX16U.32U",
  "llvm.Tensilica.IVP.OR16",
  "llvm.Tensilica.IVP.OR16U",
  "llvm.Tensilica.IVP.OR2NX8",
  "llvm.Tensilica.IVP.OR2NX8U",
  "llvm.Tensilica.IVP.OR32",
  "llvm.Tensilica.IVP.OR32U",
  "llvm.Tensilica.IVP.OR64",
  "llvm.Tensilica.IVP.OR8",
  "llvm.Tensilica.IVP.OR8U",
  "llvm.Tensilica.IVP.ORB",
  "llvm.Tensilica.IVP.ORB1",
  "llvm.Tensilica.IVP.ORB2N",
  "llvm.Tensilica.IVP.ORBN",
  "llvm.Tensilica.IVP.ORBN.2",
  "llvm.Tensilica.IVP.ORBN.4",
  "llvm.Tensilica.IVP.ORN.2X32",
  "llvm.Tensilica.IVP.ORN.2X32U",
  "llvm.Tensilica.IVP.ORN.4X64",
  "llvm.Tensilica.IVP.ORNOTB",
  "llvm.Tensilica.IVP.ORNOTB1",
  "llvm.Tensilica.IVP.ORNOTB2N",
  "llvm.Tensilica.IVP.ORNOTBN",
  "llvm.Tensilica.IVP.ORNOTBN.2",
  "llvm.Tensilica.IVP.ORNOTBN.4",
  "llvm.Tensilica.IVP.ORNX16",
  "llvm.Tensilica.IVP.ORNX16U",
  "llvm.Tensilica.IVP.PACKHN.2X64W",
  "llvm.Tensilica.IVP.PACKL2NX32W",
  "llvm.Tensilica.IVP.PACKL2NX32W.0",
  "llvm.Tensilica.IVP.PACKL2NX32W.1",
  "llvm.Tensilica.IVP.PACKLN.2X128W",
  "llvm.Tensilica.IVP.PACKLN.2X64W",
  "llvm.Tensilica.IVP.PACKLNX64W",
  "llvm.Tensilica.IVP.PACKLWN.2X128W",
  "llvm.Tensilica.IVP.PACKMNX64W",
  "llvm.Tensilica.IVP.PACKPNX64W",
  "llvm.Tensilica.IVP.PACKQNX64W",
  "llvm.Tensilica.IVP.PACKV2NX32W",
  "llvm.Tensilica.IVP.PACKV2NX32W.0",
  "llvm.Tensilica.IVP.PACKV2NX32W.1",
  "llvm.Tensilica.IVP.PACKVN.2X128W",
  "llvm.Tensilica.IVP.PACKVN.2X64W",
  "llvm.Tensilica.IVP.PACKVNR2NX32W",
  "llvm.Tensilica.IVP.PACKVNR2NX32W.0",
  "llvm.Tensilica.IVP.PACKVNR2NX32W.1",
  "llvm.Tensilica.IVP.PACKVNRN.2X128W",
  "llvm.Tensilica.IVP.PACKVNRN.2X64W",
  "llvm.Tensilica.IVP.PACKVNRNX64W",
  "llvm.Tensilica.IVP.PACKVNRNX64W.0",
  "llvm.Tensilica.IVP.PACKVNRNX64W.1",
  "llvm.Tensilica.IVP.PACKVNX64W",
  "llvm.Tensilica.IVP.PACKVNX64W.0",
  "llvm.Tensilica.IVP.PACKVNX64W.1",
  "llvm.Tensilica.IVP.PACKVR2NX32W",
  "llvm.Tensilica.IVP.PACKVR2NX32W.0",
  "llvm.Tensilica.IVP.PACKVR2NX32W.1",
  "llvm.Tensilica.IVP.PACKVRN.2X128W",
  "llvm.Tensilica.IVP.PACKVRN.2X64W",
  "llvm.Tensilica.IVP.PACKVRNR2NX32W",
  "llvm.Tensilica.IVP.PACKVRNR2NX32W.0",
  "llvm.Tensilica.IVP.PACKVRNR2NX32W.1",
  "llvm.Tensilica.IVP.PACKVRNRN.2X128W",
  "llvm.Tensilica.IVP.PACKVRNRN.2X64W",
  "llvm.Tensilica.IVP.PACKVRNRNX64W",
  "llvm.Tensilica.IVP.PACKVRNRNX64W.0",
  "llvm.Tensilica.IVP.PACKVRNRNX64W.1",
  "llvm.Tensilica.IVP.PACKVRNX64W",
  "llvm.Tensilica.IVP.PACKVRNX64W.0",
  "llvm.Tensilica.IVP.PACKVRNX64W.1",
  "llvm.Tensilica.IVP.PACKVRSNRN.2X128W",
  "llvm.Tensilica.IVP.PACKVRSNRNX64W",
  "llvm.Tensilica.IVP.PACKVRU2NX32W",
  "llvm.Tensilica.IVP.PACKVRU2NX32W.0",
  "llvm.Tensilica.IVP.PACKVRU2NX32W.1",
  "llvm.Tensilica.IVP.PACKVRUNX64W",
  "llvm.Tensilica.IVP.PACKVSNRN.2X128W",
  "llvm.Tensilica.IVP.PACKVSNRNX64W",
  "llvm.Tensilica.IVP.PACKVU2NX32W",
  "llvm.Tensilica.IVP.PACKVU2NX32W.0",
  "llvm.Tensilica.IVP.PACKVU2NX32W.1",
  "llvm.Tensilica.IVP.PACKVUNX64W",
  "llvm.Tensilica.IVP.POLYOFFN.2X32",
  "llvm.Tensilica.IVP.POLYOFFNX16",
  "llvm.Tensilica.IVP.POPC2NX8",
  "llvm.Tensilica.IVP.POPC2NX8U",
  "llvm.Tensilica.IVP.QUONX16",
  "llvm.Tensilica.IVP.QUONX16U",
  "llvm.Tensilica.IVP.RADD2NX8",
  "llvm.Tensilica.IVP.RADD2NX8T",
  "llvm.Tensilica.IVP.RADD8V2NX8",
  "llvm.Tensilica.IVP.RADDA16V2NX32W",
  "llvm.Tensilica.IVP.RADDA16VNX16",
  "llvm.Tensilica.IVP.RADDA16VNX16U",
  "llvm.Tensilica.IVP.RADDA32VN.2X32",
  "llvm.Tensilica.IVP.RADDA32VNX64W",
  "llvm.Tensilica.IVP.RADDA8V2NX8",
  "llvm.Tensilica.IVP.RADDAU16V2NX32W",
  "llvm.Tensilica.IVP.RADDAU32VNX64W",
  "llvm.Tensilica.IVP.RADDN.2X32",
  "llvm.Tensilica.IVP.RADDN.2X32T",
  "llvm.Tensilica.IVP.RADDN.2X32U",
  "llvm.Tensilica.IVP.RADDN.2X32UT",
  "llvm.Tensilica.IVP.RADDN.2XCF16",
  "llvm.Tensilica.IVP.RADDN.2XCF32",
  "llvm.Tensilica.IVP.RADDN.2XF32",
  "llvm.Tensilica.IVP.RADDN.4XCF32",
  "llvm.Tensilica.IVP.RADDNX16",
  "llvm.Tensilica.IVP.RADDNX16T",
  "llvm.Tensilica.IVP.RADDNXBF16",
  "llvm.Tensilica.IVP.RADDNXCF16",
  "llvm.Tensilica.IVP.RADDNXF16",
  "llvm.Tensilica.IVP.RADDSNX16",
  "llvm.Tensilica.IVP.RADDSNX16T",
  "llvm.Tensilica.IVP.RADDU2NX8",
  "llvm.Tensilica.IVP.RADDU2NX8T",
  "llvm.Tensilica.IVP.RADDU8V2NX8U",
  "llvm.Tensilica.IVP.RADDUA32VN.2X32U",
  "llvm.Tensilica.IVP.RADDUA8V2NX8U",
  "llvm.Tensilica.IVP.RADDUNX16",
  "llvm.Tensilica.IVP.RADDUNX16T",
  "llvm.Tensilica.IVP.RAND2NX8",
  "llvm.Tensilica.IVP.RAND2NX8U",
  "llvm.Tensilica.IVP.RAND32VN.2X32",
  "llvm.Tensilica.IVP.RANDA16VNX16",
  "llvm.Tensilica.IVP.RANDA32VN.2X32",
  "llvm.Tensilica.IVP.RANDA8V2NX8",
  "llvm.Tensilica.IVP.RANDB2N",
  "llvm.Tensilica.IVP.RANDBN",
  "llvm.Tensilica.IVP.RANDBN.2",
  "llvm.Tensilica.IVP.RANDNX16",
  "llvm.Tensilica.IVP.RANDNX16U",
  "llvm.Tensilica.IVP.RANDU32VN.2X32U",
  "llvm.Tensilica.IVP.RANDUA16VNX16U",
  "llvm.Tensilica.IVP.RANDUA32VN.2X32U",
  "llvm.Tensilica.IVP.RANDUA8V2NX8U",
  "llvm.Tensilica.IVP.RBMAX2NX8",
  "llvm.Tensilica.IVP.RBMAXN.2X32",
  "llvm.Tensilica.IVP.RBMAXNUMN.2XF32",
  "llvm.Tensilica.IVP.RBMAXNUMN.2XF32T",
  "llvm.Tensilica.IVP.RBMAXNUMNXF16",
  "llvm.Tensilica.IVP.RBMAXNUMNXF16T",
  "llvm.Tensilica.IVP.RBMAXNX16",
  "llvm.Tensilica.IVP.RBMAXU2NX8",
  "llvm.Tensilica.IVP.RBMAXU2NX8U",
  "llvm.Tensilica.IVP.RBMAXUN.2X32",
  "llvm.Tensilica.IVP.RBMAXUN.2X32U",
  "llvm.Tensilica.IVP.RBMAXUNX16",
  "llvm.Tensilica.IVP.RBMAXUNX16U",
  "llvm.Tensilica.IVP.RBMIN2NX8",
  "llvm.Tensilica.IVP.RBMINN.2X32",
  "llvm.Tensilica.IVP.RBMINNUMN.2XF32",
  "llvm.Tensilica.IVP.RBMINNUMN.2XF32T",
  "llvm.Tensilica.IVP.RBMINNUMNXF16",
  "llvm.Tensilica.IVP.RBMINNUMNXF16T",
  "llvm.Tensilica.IVP.RBMINNX16",
  "llvm.Tensilica.IVP.RBMINU2NX8",
  "llvm.Tensilica.IVP.RBMINU2NX8U",
  "llvm.Tensilica.IVP.RBMINUN.2X32",
  "llvm.Tensilica.IVP.RBMINUN.2X32U",
  "llvm.Tensilica.IVP.RBMINUNX16",
  "llvm.Tensilica.IVP.RBMINUNX16U",
  "llvm.Tensilica.IVP.RECIP0F32T",
  "llvm.Tensilica.IVP.RECIP0N.2XF32",
  "llvm.Tensilica.IVP.RECIP0N.2XF32T",
  "llvm.Tensilica.IVP.RECIP0NXF16",
  "llvm.Tensilica.IVP.RECIP0NXF16T",
  "llvm.Tensilica.IVP.RECIPCF16",
  "llvm.Tensilica.IVP.RECIPCF32",
  "llvm.Tensilica.IVP.RECIPN.2XCF16",
  "llvm.Tensilica.IVP.RECIPN.2XCF16T",
  "llvm.Tensilica.IVP.RECIPN.2XCF32",
  "llvm.Tensilica.IVP.RECIPN.2XCF32T",
  "llvm.Tensilica.IVP.RECIPN.2XF32",
  "llvm.Tensilica.IVP.RECIPN.2XF32T",
  "llvm.Tensilica.IVP.RECIPN.4XCF32",
  "llvm.Tensilica.IVP.RECIPN.4XCF32T",
  "llvm.Tensilica.IVP.RECIPNXCF16",
  "llvm.Tensilica.IVP.RECIPNXCF16T",
  "llvm.Tensilica.IVP.RECIPNXF16",
  "llvm.Tensilica.IVP.RECIPNXF16T",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32.0",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32.1",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32T",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32T.0",
  "llvm.Tensilica.IVP.RECIPQLIN.2XF32T.1",
  "llvm.Tensilica.IVP.REMNX16",
  "llvm.Tensilica.IVP.REMNX16U",
  "llvm.Tensilica.IVP.REP2NX8",
  "llvm.Tensilica.IVP.REP2NX8.S3",
  "llvm.Tensilica.IVP.REP2NX8T",
  "llvm.Tensilica.IVP.REP2NX8U",
  "llvm.Tensilica.IVP.REP2NX8UT",
  "llvm.Tensilica.IVP.REPN.2X32",
  "llvm.Tensilica.IVP.REPN.2X32.S3",
  "llvm.Tensilica.IVP.REPN.2X32T",
  "llvm.Tensilica.IVP.REPN.2X32U",
  "llvm.Tensilica.IVP.REPN.2X32UT",
  "llvm.Tensilica.IVP.REPN.2XCF16",
  "llvm.Tensilica.IVP.REPN.2XF32",
  "llvm.Tensilica.IVP.REPN.2XF32T",
  "llvm.Tensilica.IVP.REPN.4X64",
  "llvm.Tensilica.IVP.REPN.4X64.S3",
  "llvm.Tensilica.IVP.REPN.4XC32",
  "llvm.Tensilica.IVP.REPN.4XCF32",
  "llvm.Tensilica.IVP.REPN.8X128",
  "llvm.Tensilica.IVP.REPN.8X128.S3",
  "llvm.Tensilica.IVP.REPNX16",
  "llvm.Tensilica.IVP.REPNX16.S3",
  "llvm.Tensilica.IVP.REPNX16T",
  "llvm.Tensilica.IVP.REPNX16U",
  "llvm.Tensilica.IVP.REPNX16UT",
  "llvm.Tensilica.IVP.REPNXBF16",
  "llvm.Tensilica.IVP.REPNXF16",
  "llvm.Tensilica.IVP.REPNXF16T",
  "llvm.Tensilica.IVP.RMAX2NX8",
  "llvm.Tensilica.IVP.RMAXA16VNX16",
  "llvm.Tensilica.IVP.RMAXA32VN.2X32",
  "llvm.Tensilica.IVP.RMAXA8V2NX8",
  "llvm.Tensilica.IVP.RMAXN.2X32",
  "llvm.Tensilica.IVP.RMAXN.2XF32",
  "llvm.Tensilica.IVP.RMAXNUMN.2XF32",
  "llvm.Tensilica.IVP.RMAXNUMN.2XF32T",
  "llvm.Tensilica.IVP.RMAXNUMNXBF16",
  "llvm.Tensilica.IVP.RMAXNUMNXF16",
  "llvm.Tensilica.IVP.RMAXNUMNXF16T",
  "llvm.Tensilica.IVP.RMAXNX16",
  "llvm.Tensilica.IVP.RMAXNX16T",
  "llvm.Tensilica.IVP.RMAXNXBF16",
  "llvm.Tensilica.IVP.RMAXNXF16",
  "llvm.Tensilica.IVP.RMAXU2NX8",
  "llvm.Tensilica.IVP.RMAXU2NX8U",
  "llvm.Tensilica.IVP.RMAXUA16VNX16U",
  "llvm.Tensilica.IVP.RMAXUA32VN.2X32U",
  "llvm.Tensilica.IVP.RMAXUA8V2NX8U",
  "llvm.Tensilica.IVP.RMAXUN.2X32",
  "llvm.Tensilica.IVP.RMAXUN.2X32U",
  "llvm.Tensilica.IVP.RMAXUNX16",
  "llvm.Tensilica.IVP.RMAXUNX16T",
  "llvm.Tensilica.IVP.RMAXUNX16U",
  "llvm.Tensilica.IVP.RMAXUNX16UT",
  "llvm.Tensilica.IVP.RMIN2NX8",
  "llvm.Tensilica.IVP.RMINA16VNX16",
  "llvm.Tensilica.IVP.RMINA32VN.2X32",
  "llvm.Tensilica.IVP.RMINA8V2NX8",
  "llvm.Tensilica.IVP.RMINN.2X32",
  "llvm.Tensilica.IVP.RMINN.2XF32",
  "llvm.Tensilica.IVP.RMINNUMN.2XF32",
  "llvm.Tensilica.IVP.RMINNUMN.2XF32T",
  "llvm.Tensilica.IVP.RMINNUMNXBF16",
  "llvm.Tensilica.IVP.RMINNUMNXF16",
  "llvm.Tensilica.IVP.RMINNUMNXF16T",
  "llvm.Tensilica.IVP.RMINNX16",
  "llvm.Tensilica.IVP.RMINNX16T",
  "llvm.Tensilica.IVP.RMINNXBF16",
  "llvm.Tensilica.IVP.RMINNXF16",
  "llvm.Tensilica.IVP.RMINU2NX8",
  "llvm.Tensilica.IVP.RMINU2NX8U",
  "llvm.Tensilica.IVP.RMINUA16VNX16U",
  "llvm.Tensilica.IVP.RMINUA32VN.2X32U",
  "llvm.Tensilica.IVP.RMINUA8V2NX8U",
  "llvm.Tensilica.IVP.RMINUN.2X32",
  "llvm.Tensilica.IVP.RMINUN.2X32U",
  "llvm.Tensilica.IVP.RMINUNX16",
  "llvm.Tensilica.IVP.RMINUNX16T",
  "llvm.Tensilica.IVP.RMINUNX16U",
  "llvm.Tensilica.IVP.RMINUNX16UT",
  "llvm.Tensilica.IVP.ROR2NX8",
  "llvm.Tensilica.IVP.ROR2NX8U",
  "llvm.Tensilica.IVP.ROR32VN.2X32",
  "llvm.Tensilica.IVP.RORA16VNX16",
  "llvm.Tensilica.IVP.RORA32VN.2X32",
  "llvm.Tensilica.IVP.RORA8V2NX8",
  "llvm.Tensilica.IVP.RORB2N",
  "llvm.Tensilica.IVP.RORBN",
  "llvm.Tensilica.IVP.RORBN.2",
  "llvm.Tensilica.IVP.RORNX16",
  "llvm.Tensilica.IVP.RORNX16U",
  "llvm.Tensilica.IVP.RORU32VN.2X32U",
  "llvm.Tensilica.IVP.RORUA16VNX16U",
  "llvm.Tensilica.IVP.RORUA32VN.2X32U",
  "llvm.Tensilica.IVP.RORUA8V2NX8U",
  "llvm.Tensilica.IVP.ROTR16",
  "llvm.Tensilica.IVP.ROTR16U",
  "llvm.Tensilica.IVP.ROTR32",
  "llvm.Tensilica.IVP.ROTR32U",
  "llvm.Tensilica.IVP.ROTRI16",
  "llvm.Tensilica.IVP.ROTRI16U",
  "llvm.Tensilica.IVP.ROTRI2NX8",
  "llvm.Tensilica.IVP.ROTRI2NX8U",
  "llvm.Tensilica.IVP.ROTRI32",
  "llvm.Tensilica.IVP.ROTRI32U",
  "llvm.Tensilica.IVP.ROTRI8",
  "llvm.Tensilica.IVP.ROTRI8U",
  "llvm.Tensilica.IVP.ROTRIN.2X32",
  "llvm.Tensilica.IVP.ROTRIN.2X32U",
  "llvm.Tensilica.IVP.ROTRINX16",
  "llvm.Tensilica.IVP.ROTRINX16U",
  "llvm.Tensilica.IVP.ROTRN.2X32",
  "llvm.Tensilica.IVP.ROTRN.2X32U",
  "llvm.Tensilica.IVP.ROTRNX16",
  "llvm.Tensilica.IVP.ROTRNX16U",
  "llvm.Tensilica.IVP.RSQRT0F32T",
  "llvm.Tensilica.IVP.RSQRT0N.2XF32",
  "llvm.Tensilica.IVP.RSQRT0N.2XF32T",
  "llvm.Tensilica.IVP.RSQRT0NXF16",
  "llvm.Tensilica.IVP.RSQRT0NXF16T",
  "llvm.Tensilica.IVP.RSQRTN.2XF32",
  "llvm.Tensilica.IVP.RSQRTN.2XF32T",
  "llvm.Tensilica.IVP.RSQRTNXF16",
  "llvm.Tensilica.IVP.RSQRTNXF16T",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32.0",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32.1",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32T",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32T.0",
  "llvm.Tensilica.IVP.RSQRTQLIN.2XF32T.1",
  "llvm.Tensilica.IVP.RXOR2NX8",
  "llvm.Tensilica.IVP.RXOR2NX8U",
  "llvm.Tensilica.IVP.RXOR32VN.2X32",
  "llvm.Tensilica.IVP.RXORA16VNX16",
  "llvm.Tensilica.IVP.RXORA16VNX16.rinit",
  "llvm.Tensilica.IVP.RXORA16VNX16U.rinit",
  "llvm.Tensilica.IVP.RXORA32VN.2X32",
  "llvm.Tensilica.IVP.RXORA32VN.2X32.rinit",
  "llvm.Tensilica.IVP.RXORA32VN.2X32U.rinit",
  "llvm.Tensilica.IVP.RXORA8V2NX8",
  "llvm.Tensilica.IVP.RXORA8V2NX8.rinit",
  "llvm.Tensilica.IVP.RXORA8V2NX8U.rinit",
  "llvm.Tensilica.IVP.RXORNX16",
  "llvm.Tensilica.IVP.RXORNX16U",
  "llvm.Tensilica.IVP.RXORU32VN.2X32U",
  "llvm.Tensilica.IVP.RXORUA16VNX16U",
  "llvm.Tensilica.IVP.RXORUA32VN.2X32U",
  "llvm.Tensilica.IVP.RXORUA8V2NX8U",
  "llvm.Tensilica.IVP.SA2NX16UW.IP",
  "llvm.Tensilica.IVP.SA2NX16W.IP",
  "llvm.Tensilica.IVP.SA2NX32W.IP",
  "llvm.Tensilica.IVP.SA2NX8.IC",
  "llvm.Tensilica.IVP.SA2NX8.IP",
  "llvm.Tensilica.IVP.SA2NX8U.IC",
  "llvm.Tensilica.IVP.SA2NX8U.IP",
  "llvm.Tensilica.IVP.SALIGN.I",
  "llvm.Tensilica.IVP.SALIGN.IP",
  "llvm.Tensilica.IVP.SALIGNVRNX16.XP",
  "llvm.Tensilica.IVP.SALIGNVRNX16U.XP",
  "llvm.Tensilica.IVP.SAN.2X128W.IP",
  "llvm.Tensilica.IVP.SAN.2X16S.IP",
  "llvm.Tensilica.IVP.SAN.2X16U.IP",
  "llvm.Tensilica.IVP.SAN.2X32.IC",
  "llvm.Tensilica.IVP.SAN.2X32.IP",
  "llvm.Tensilica.IVP.SAN.2X32U.IC",
  "llvm.Tensilica.IVP.SAN.2X32U.IP",
  "llvm.Tensilica.IVP.SAN.2X64UW.IP",
  "llvm.Tensilica.IVP.SAN.2X64W.IP",
  "llvm.Tensilica.IVP.SAN.2XC32.IP",
  "llvm.Tensilica.IVP.SAN.2XCF16.IC",
  "llvm.Tensilica.IVP.SAN.2XCF16.IP",
  "llvm.Tensilica.IVP.SAN.2XCF32.IP",
  "llvm.Tensilica.IVP.SAN.2XF16.IP",
  "llvm.Tensilica.IVP.SAN.2XF32.IC",
  "llvm.Tensilica.IVP.SAN.2XF32.IP",
  "llvm.Tensilica.IVP.SAN.4X64.IC",
  "llvm.Tensilica.IVP.SAN.4X64.IP",
  "llvm.Tensilica.IVP.SAN.4XC32.IC",
  "llvm.Tensilica.IVP.SAN.4XC32.IP",
  "llvm.Tensilica.IVP.SAN.4XCF32.IC",
  "llvm.Tensilica.IVP.SAN.4XCF32.IP",
  "llvm.Tensilica.IVP.SANX16.IC",
  "llvm.Tensilica.IVP.SANX16.IP",
  "llvm.Tensilica.IVP.SANX16U.IC",
  "llvm.Tensilica.IVP.SANX16U.IP",
  "llvm.Tensilica.IVP.SANX32UW.IP",
  "llvm.Tensilica.IVP.SANX32W.IP",
  "llvm.Tensilica.IVP.SANX64W.IP",
  "llvm.Tensilica.IVP.SANX8S.IP",
  "llvm.Tensilica.IVP.SANX8U.IP",
  "llvm.Tensilica.IVP.SANXBF16.IC",
  "llvm.Tensilica.IVP.SANXBF16.IP",
  "llvm.Tensilica.IVP.SANXCF16.IP",
  "llvm.Tensilica.IVP.SANXF16.IC",
  "llvm.Tensilica.IVP.SANXF16.IP",
  "llvm.Tensilica.IVP.SANXQ1.30.IP",
  "llvm.Tensilica.IVP.SANXQ9.30.IP",
  "llvm.Tensilica.IVP.SANZPOS.FP",
  "llvm.Tensilica.IVP.SANZPOS2NX8.FP",
  "llvm.Tensilica.IVP.SANZPOS2NX8U.FP",
  "llvm.Tensilica.IVP.SANZPOSN.16X256.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2X16S.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2X16U.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2X32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2X32U.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2XC32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2XCF16.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2XCF32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2XF16.FP",
  "llvm.Tensilica.IVP.SANZPOSN.2XF32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.32X512.FP",
  "llvm.Tensilica.IVP.SANZPOSN.4X64.FP",
  "llvm.Tensilica.IVP.SANZPOSN.4XC32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.4XCF32.FP",
  "llvm.Tensilica.IVP.SANZPOSN.8X128.FP",
  "llvm.Tensilica.IVP.SANZPOSNX16.FP",
  "llvm.Tensilica.IVP.SANZPOSNX16U.FP",
  "llvm.Tensilica.IVP.SANZPOSNX8S.FP",
  "llvm.Tensilica.IVP.SANZPOSNX8U.FP",
  "llvm.Tensilica.IVP.SANZPOSNXBF16.FP",
  "llvm.Tensilica.IVP.SANZPOSNXCF16.FP",
  "llvm.Tensilica.IVP.SANZPOSNXF16.FP",
  "llvm.Tensilica.IVP.SAPOS.FP",
  "llvm.Tensilica.IVP.SAPOS.FPXP",
  "llvm.Tensilica.IVP.SAPOS2NX16UW.FP",
  "llvm.Tensilica.IVP.SAPOS2NX16W.FP",
  "llvm.Tensilica.IVP.SAPOS2NX32W.FP",
  "llvm.Tensilica.IVP.SAPOS2NX8.FP",
  "llvm.Tensilica.IVP.SAPOS2NX8.FPXP",
  "llvm.Tensilica.IVP.SAPOS2NX8U.FP",
  "llvm.Tensilica.IVP.SAPOS2NX8U.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.16X256.FP",
  "llvm.Tensilica.IVP.SAPOSN.16X256.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2X128W.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X16S.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X16S.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2X16U.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X16U.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2X32.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2X32U.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X32U.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2X64UW.FP",
  "llvm.Tensilica.IVP.SAPOSN.2X64W.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XC32.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XC32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2XCF16.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XCF16.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2XCF32.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XCF32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2XF16.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XF16.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.2XF32.FP",
  "llvm.Tensilica.IVP.SAPOSN.2XF32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.32X512.FP",
  "llvm.Tensilica.IVP.SAPOSN.32X512.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.4X64.FP",
  "llvm.Tensilica.IVP.SAPOSN.4X64.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.4XC32.FP",
  "llvm.Tensilica.IVP.SAPOSN.4XC32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.4XCF32.FP",
  "llvm.Tensilica.IVP.SAPOSN.4XCF32.FPXP",
  "llvm.Tensilica.IVP.SAPOSN.8X128.FP",
  "llvm.Tensilica.IVP.SAPOSN.8X128.FPXP",
  "llvm.Tensilica.IVP.SAPOSNX16.FP",
  "llvm.Tensilica.IVP.SAPOSNX16.FPXP",
  "llvm.Tensilica.IVP.SAPOSNX16U.FP",
  "llvm.Tensilica.IVP.SAPOSNX16U.FPXP",
  "llvm.Tensilica.IVP.SAPOSNX32UW.FP",
  "llvm.Tensilica.IVP.SAPOSNX32W.FP",
  "llvm.Tensilica.IVP.SAPOSNX64W.FP",
  "llvm.Tensilica.IVP.SAPOSNX8S.FP",
  "llvm.Tensilica.IVP.SAPOSNX8S.FPXP",
  "llvm.Tensilica.IVP.SAPOSNX8U.FP",
  "llvm.Tensilica.IVP.SAPOSNX8U.FPXP",
  "llvm.Tensilica.IVP.SAPOSNXBF16.FP",
  "llvm.Tensilica.IVP.SAPOSNXBF16.FPXP",
  "llvm.Tensilica.IVP.SAPOSNXCF16.FP",
  "llvm.Tensilica.IVP.SAPOSNXCF16.FPXP",
  "llvm.Tensilica.IVP.SAPOSNXF16.FP",
  "llvm.Tensilica.IVP.SAPOSNXF16.FPXP",
  "llvm.Tensilica.IVP.SAPOSNXQ1.30.FP",
  "llvm.Tensilica.IVP.SAPOSNXQ9.30.FP",
  "llvm.Tensilica.IVP.SAV2NX16UW.XP",
  "llvm.Tensilica.IVP.SAV2NX16W.XP",
  "llvm.Tensilica.IVP.SAV2NX32W.XP",
  "llvm.Tensilica.IVP.SAV2NX8.XP",
  "llvm.Tensilica.IVP.SAV2NX8U.XP",
  "llvm.Tensilica.IVP.SAVN.2X128W.XP",
  "llvm.Tensilica.IVP.SAVN.2X16S.XP",
  "llvm.Tensilica.IVP.SAVN.2X16U.XP",
  "llvm.Tensilica.IVP.SAVN.2X32.XP",
  "llvm.Tensilica.IVP.SAVN.2X32U.XP",
  "llvm.Tensilica.IVP.SAVN.2X64UW.XP",
  "llvm.Tensilica.IVP.SAVN.2X64W.XP",
  "llvm.Tensilica.IVP.SAVN.2XCF16.XP",
  "llvm.Tensilica.IVP.SAVN.2XF16.XP",
  "llvm.Tensilica.IVP.SAVN.2XF32.XP",
  "llvm.Tensilica.IVP.SAVN.4X64.XP",
  "llvm.Tensilica.IVP.SAVN.4XC32.XP",
  "llvm.Tensilica.IVP.SAVN.4XCF32.XP",
  "llvm.Tensilica.IVP.SAVNX16.XP",
  "llvm.Tensilica.IVP.SAVNX16U.XP",
  "llvm.Tensilica.IVP.SAVNX32UW.XP",
  "llvm.Tensilica.IVP.SAVNX32W.XP",
  "llvm.Tensilica.IVP.SAVNX64W.XP",
  "llvm.Tensilica.IVP.SAVNX8S.XP",
  "llvm.Tensilica.IVP.SAVNX8U.XP",
  "llvm.Tensilica.IVP.SAVNXBF16.XP",
  "llvm.Tensilica.IVP.SAVNXF16.XP",
  "llvm.Tensilica.IVP.SAVNXQ1.30.XP",
  "llvm.Tensilica.IVP.SAVNXQ9.30.XP",
  "llvm.Tensilica.IVP.SB2N.I",
  "llvm.Tensilica.IVP.SB2N.IP",
  "llvm.Tensilica.IVP.SBN.2.I",
  "llvm.Tensilica.IVP.SBN.2.IP",
  "llvm.Tensilica.IVP.SBN.4.I",
  "llvm.Tensilica.IVP.SBN.4.IP",
  "llvm.Tensilica.IVP.SBN.I",
  "llvm.Tensilica.IVP.SBN.IP",
  "llvm.Tensilica.IVP.SCATTER2NX8.H",
  "llvm.Tensilica.IVP.SCATTER2NX8.L",
  "llvm.Tensilica.IVP.SCATTER2NX8T.H",
  "llvm.Tensilica.IVP.SCATTER2NX8T.L",
  "llvm.Tensilica.IVP.SCATTER2NX8U.H",
  "llvm.Tensilica.IVP.SCATTER2NX8U.L",
  "llvm.Tensilica.IVP.SCATTER2NX8UT.H",
  "llvm.Tensilica.IVP.SCATTER2NX8UT.L",
  "llvm.Tensilica.IVP.SCATTERINCNX16",
  "llvm.Tensilica.IVP.SCATTERINCNX16T",
  "llvm.Tensilica.IVP.SCATTERINCNX16U",
  "llvm.Tensilica.IVP.SCATTERINCNX16UT",
  "llvm.Tensilica.IVP.SCATTERN.2X32",
  "llvm.Tensilica.IVP.SCATTERN.2X32T",
  "llvm.Tensilica.IVP.SCATTERN.2X32U",
  "llvm.Tensilica.IVP.SCATTERN.2X32UT",
  "llvm.Tensilica.IVP.SCATTERN.2XF32",
  "llvm.Tensilica.IVP.SCATTERN.2XF32T",
  "llvm.Tensilica.IVP.SCATTERNX16",
  "llvm.Tensilica.IVP.SCATTERNX16T",
  "llvm.Tensilica.IVP.SCATTERNX16U",
  "llvm.Tensilica.IVP.SCATTERNX16UT",
  "llvm.Tensilica.IVP.SCATTERNX8U",
  "llvm.Tensilica.IVP.SCATTERNX8UT",
  "llvm.Tensilica.IVP.SCATTERNXBF16",
  "llvm.Tensilica.IVP.SCATTERNXBF16T",
  "llvm.Tensilica.IVP.SCATTERNXF16",
  "llvm.Tensilica.IVP.SCATTERNXF16T",
  "llvm.Tensilica.IVP.SCATTERW",
  "llvm.Tensilica.IVP.SEL2NX8",
  "llvm.Tensilica.IVP.SEL2NX8I",
  "llvm.Tensilica.IVP.SEL2NX8I.S0",
  "llvm.Tensilica.IVP.SEL2NX8I.S2",
  "llvm.Tensilica.IVP.SEL2NX8I.S4",
  "llvm.Tensilica.IVP.SEL2NX8T",
  "llvm.Tensilica.IVP.SEL2NX8U",
  "llvm.Tensilica.IVP.SEL2NX8UI",
  "llvm.Tensilica.IVP.SEL2NX8UT",
  "llvm.Tensilica.IVP.SELN.2X32",
  "llvm.Tensilica.IVP.SELN.2X32I",
  "llvm.Tensilica.IVP.SELN.2X32T",
  "llvm.Tensilica.IVP.SELN.2X32U",
  "llvm.Tensilica.IVP.SELN.2X32UI",
  "llvm.Tensilica.IVP.SELN.2X32UT",
  "llvm.Tensilica.IVP.SELN.2XF32",
  "llvm.Tensilica.IVP.SELN.2XF32I",
  "llvm.Tensilica.IVP.SELN.2XF32T",
  "llvm.Tensilica.IVP.SELN.4X64I",
  "llvm.Tensilica.IVP.SELN.4XCF32I",
  "llvm.Tensilica.IVP.SELNX16",
  "llvm.Tensilica.IVP.SELNX16I",
  "llvm.Tensilica.IVP.SELNX16T",
  "llvm.Tensilica.IVP.SELNX16U",
  "llvm.Tensilica.IVP.SELNX16UI",
  "llvm.Tensilica.IVP.SELNX16UT",
  "llvm.Tensilica.IVP.SELNXBF16",
  "llvm.Tensilica.IVP.SELNXBF16I",
  "llvm.Tensilica.IVP.SELNXF16",
  "llvm.Tensilica.IVP.SELNXF16I",
  "llvm.Tensilica.IVP.SELNXF16T",
  "llvm.Tensilica.IVP.SELS2NX8",
  "llvm.Tensilica.IVP.SELS2NX8.S3",
  "llvm.Tensilica.IVP.SELS2NX8U",
  "llvm.Tensilica.IVP.SELSN.2X32",
  "llvm.Tensilica.IVP.SELSN.2X32.S3",
  "llvm.Tensilica.IVP.SELSN.2X32U",
  "llvm.Tensilica.IVP.SELSN.2XCF16",
  "llvm.Tensilica.IVP.SELSN.2XF32",
  "llvm.Tensilica.IVP.SELSN.4X64",
  "llvm.Tensilica.IVP.SELSN.4X64.S3",
  "llvm.Tensilica.IVP.SELSN.4XC32",
  "llvm.Tensilica.IVP.SELSN.4XCF32",
  "llvm.Tensilica.IVP.SELSN.8X128",
  "llvm.Tensilica.IVP.SELSN.8X128.S3",
  "llvm.Tensilica.IVP.SELSNX16",
  "llvm.Tensilica.IVP.SELSNX16.S3",
  "llvm.Tensilica.IVP.SELSNX16U",
  "llvm.Tensilica.IVP.SELSNXBF16",
  "llvm.Tensilica.IVP.SELSNXF16",
  "llvm.Tensilica.IVP.SEQ2NX8",
  "llvm.Tensilica.IVP.SEQ2NX8U",
  "llvm.Tensilica.IVP.SEQN.2X32",
  "llvm.Tensilica.IVP.SEQN.2X32U",
  "llvm.Tensilica.IVP.SEQNX16",
  "llvm.Tensilica.IVP.SEQNX16U",
  "llvm.Tensilica.IVP.SHFL2NX8",
  "llvm.Tensilica.IVP.SHFL2NX8I",
  "llvm.Tensilica.IVP.SHFL2NX8I.S0",
  "llvm.Tensilica.IVP.SHFL2NX8I.S2",
  "llvm.Tensilica.IVP.SHFL2NX8I.S4",
  "llvm.Tensilica.IVP.SHFL2NX8U",
  "llvm.Tensilica.IVP.SHFL2NX8UI",
  "llvm.Tensilica.IVP.SHFLN.2X32",
  "llvm.Tensilica.IVP.SHFLN.2X32I",
  "llvm.Tensilica.IVP.SHFLN.2X32U",
  "llvm.Tensilica.IVP.SHFLN.2X32UI",
  "llvm.Tensilica.IVP.SHFLN.2XCF16I",
  "llvm.Tensilica.IVP.SHFLN.2XF32",
  "llvm.Tensilica.IVP.SHFLN.2XF32I",
  "llvm.Tensilica.IVP.SHFLN.4X64I",
  "llvm.Tensilica.IVP.SHFLN.4XCF32I",
  "llvm.Tensilica.IVP.SHFLNX16",
  "llvm.Tensilica.IVP.SHFLNX16I",
  "llvm.Tensilica.IVP.SHFLNX16U",
  "llvm.Tensilica.IVP.SHFLNX16UI",
  "llvm.Tensilica.IVP.SHFLNXBF16",
  "llvm.Tensilica.IVP.SHFLNXBF16I",
  "llvm.Tensilica.IVP.SHFLNXF16",
  "llvm.Tensilica.IVP.SHFLNXF16I",
  "llvm.Tensilica.IVP.SLA16",
  "llvm.Tensilica.IVP.SLA32",
  "llvm.Tensilica.IVP.SLAN.2X32",
  "llvm.Tensilica.IVP.SLANX16",
  "llvm.Tensilica.IVP.SLL16",
  "llvm.Tensilica.IVP.SLL16U",
  "llvm.Tensilica.IVP.SLL32",
  "llvm.Tensilica.IVP.SLL32U",
  "llvm.Tensilica.IVP.SLLI16",
  "llvm.Tensilica.IVP.SLLI16U",
  "llvm.Tensilica.IVP.SLLI2NX8",
  "llvm.Tensilica.IVP.SLLI2NX8U",
  "llvm.Tensilica.IVP.SLLI32",
  "llvm.Tensilica.IVP.SLLI32U",
  "llvm.Tensilica.IVP.SLLI8",
  "llvm.Tensilica.IVP.SLLI8U",
  "llvm.Tensilica.IVP.SLLIC32",
  "llvm.Tensilica.IVP.SLLIN.2X32",
  "llvm.Tensilica.IVP.SLLIN.2X32U",
  "llvm.Tensilica.IVP.SLLIN.2XC32",
  "llvm.Tensilica.IVP.SLLIN.4XC32",
  "llvm.Tensilica.IVP.SLLINX16",
  "llvm.Tensilica.IVP.SLLINX16U",
  "llvm.Tensilica.IVP.SLLN.2X32",
  "llvm.Tensilica.IVP.SLLN.2X32U",
  "llvm.Tensilica.IVP.SLLNX16",
  "llvm.Tensilica.IVP.SLLNX16U",
  "llvm.Tensilica.IVP.SLS16",
  "llvm.Tensilica.IVP.SLS32",
  "llvm.Tensilica.IVP.SLSI16",
  "llvm.Tensilica.IVP.SLSI32",
  "llvm.Tensilica.IVP.SLSIC32",
  "llvm.Tensilica.IVP.SLSIN.2X32",
  "llvm.Tensilica.IVP.SLSIN.2XC32",
  "llvm.Tensilica.IVP.SLSIN.4XC32",
  "llvm.Tensilica.IVP.SLSINX16",
  "llvm.Tensilica.IVP.SLSN.2X32",
  "llvm.Tensilica.IVP.SLSNX16",
  "llvm.Tensilica.IVP.SQRP16",
  "llvm.Tensilica.IVP.SQRP2NX8",
  "llvm.Tensilica.IVP.SQRPA16",
  "llvm.Tensilica.IVP.SQRPA2NX8",
  "llvm.Tensilica.IVP.SQRPANX16",
  "llvm.Tensilica.IVP.SQRPD16",
  "llvm.Tensilica.IVP.SQRPD2NX8",
  "llvm.Tensilica.IVP.SQRPDA16",
  "llvm.Tensilica.IVP.SQRPDA2NX8",
  "llvm.Tensilica.IVP.SQRPDANX16",
  "llvm.Tensilica.IVP.SQRPDNX16",
  "llvm.Tensilica.IVP.SQRPNX16",
  "llvm.Tensilica.IVP.SQRPS16",
  "llvm.Tensilica.IVP.SQRPS2NX8",
  "llvm.Tensilica.IVP.SQRPSNX16",
  "llvm.Tensilica.IVP.SQRT0F32T",
  "llvm.Tensilica.IVP.SQRT0N.2XF32",
  "llvm.Tensilica.IVP.SQRT0N.2XF32T",
  "llvm.Tensilica.IVP.SQRT0NXF16",
  "llvm.Tensilica.IVP.SQRT0NXF16T",
  "llvm.Tensilica.IVP.SQRTN.2XF32",
  "llvm.Tensilica.IVP.SQRTN.2XF32T",
  "llvm.Tensilica.IVP.SQRTNXF16",
  "llvm.Tensilica.IVP.SQRTNXF16T",
  "llvm.Tensilica.IVP.SQRUP16U",
  "llvm.Tensilica.IVP.SQRUP2NX8",
  "llvm.Tensilica.IVP.SQRUP2NX8U",
  "llvm.Tensilica.IVP.SQRUPA16U",
  "llvm.Tensilica.IVP.SQRUPA2NX8",
  "llvm.Tensilica.IVP.SQRUPA2NX8U",
  "llvm.Tensilica.IVP.SQRUPANX16",
  "llvm.Tensilica.IVP.SQRUPANX16U",
  "llvm.Tensilica.IVP.SQRUPD16U",
  "llvm.Tensilica.IVP.SQRUPD2NX8",
  "llvm.Tensilica.IVP.SQRUPD2NX8U",
  "llvm.Tensilica.IVP.SQRUPDA16U",
  "llvm.Tensilica.IVP.SQRUPDA2NX8",
  "llvm.Tensilica.IVP.SQRUPDA2NX8U",
  "llvm.Tensilica.IVP.SQRUPDANX16",
  "llvm.Tensilica.IVP.SQRUPDANX16U",
  "llvm.Tensilica.IVP.SQRUPDNX16",
  "llvm.Tensilica.IVP.SQRUPDNX16U",
  "llvm.Tensilica.IVP.SQRUPNX16",
  "llvm.Tensilica.IVP.SQRUPNX16U",
  "llvm.Tensilica.IVP.SQRUPS16U",
  "llvm.Tensilica.IVP.SQRUPS2NX8",
  "llvm.Tensilica.IVP.SQRUPS2NX8U",
  "llvm.Tensilica.IVP.SQRUPSNX16",
  "llvm.Tensilica.IVP.SQRUPSNX16U",
  "llvm.Tensilica.IVP.SQZ2N",
  "llvm.Tensilica.IVP.SQZN",
  "llvm.Tensilica.IVP.SQZN.2",
  "llvm.Tensilica.IVP.SRA16",
  "llvm.Tensilica.IVP.SRA32",
  "llvm.Tensilica.IVP.SRAI16",
  "llvm.Tensilica.IVP.SRAI2NX8",
  "llvm.Tensilica.IVP.SRAI2NX8U",
  "llvm.Tensilica.IVP.SRAI32",
  "llvm.Tensilica.IVP.SRAI8",
  "llvm.Tensilica.IVP.SRAI8U",
  "llvm.Tensilica.IVP.SRAIC32",
  "llvm.Tensilica.IVP.SRAIN.2X32",
  "llvm.Tensilica.IVP.SRAIN.2XC32",
  "llvm.Tensilica.IVP.SRAIN.4XC32",
  "llvm.Tensilica.IVP.SRAINX16",
  "llvm.Tensilica.IVP.SRAN.2X32",
  "llvm.Tensilica.IVP.SRANX16",
  "llvm.Tensilica.IVP.SRL16",
  "llvm.Tensilica.IVP.SRL16U",
  "llvm.Tensilica.IVP.SRL32",
  "llvm.Tensilica.IVP.SRL32U",
  "llvm.Tensilica.IVP.SRLI16",
  "llvm.Tensilica.IVP.SRLI16U",
  "llvm.Tensilica.IVP.SRLI2NX8",
  "llvm.Tensilica.IVP.SRLI2NX8U",
  "llvm.Tensilica.IVP.SRLI32",
  "llvm.Tensilica.IVP.SRLI32U",
  "llvm.Tensilica.IVP.SRLI8",
  "llvm.Tensilica.IVP.SRLI8U",
  "llvm.Tensilica.IVP.SRLIN.2X32",
  "llvm.Tensilica.IVP.SRLIN.2X32U",
  "llvm.Tensilica.IVP.SRLINX16",
  "llvm.Tensilica.IVP.SRLINX16U",
  "llvm.Tensilica.IVP.SRLN.2X32",
  "llvm.Tensilica.IVP.SRLN.2X32U",
  "llvm.Tensilica.IVP.SRLNX16",
  "llvm.Tensilica.IVP.SRLNX16U",
  "llvm.Tensilica.IVP.SRS16",
  "llvm.Tensilica.IVP.SRS32",
  "llvm.Tensilica.IVP.SRSN.2X32",
  "llvm.Tensilica.IVP.SRSNX16",
  "llvm.Tensilica.IVP.SS2NX8.I",
  "llvm.Tensilica.IVP.SS2NX8.IP",
  "llvm.Tensilica.IVP.SS2NX8.X",
  "llvm.Tensilica.IVP.SS2NX8.XP",
  "llvm.Tensilica.IVP.SS2NX8U.I",
  "llvm.Tensilica.IVP.SS2NX8U.IP",
  "llvm.Tensilica.IVP.SS2NX8U.X",
  "llvm.Tensilica.IVP.SS2NX8U.XP",
  "llvm.Tensilica.IVP.SSCF.I",
  "llvm.Tensilica.IVP.SSFAST9.I",
  "llvm.Tensilica.IVP.SSN.16X256.I",
  "llvm.Tensilica.IVP.SSN.16X256.IP",
  "llvm.Tensilica.IVP.SSN.16X256.X",
  "llvm.Tensilica.IVP.SSN.16X256.XP",
  "llvm.Tensilica.IVP.SSN.2X16S.I",
  "llvm.Tensilica.IVP.SSN.2X16S.IP",
  "llvm.Tensilica.IVP.SSN.2X16S.X",
  "llvm.Tensilica.IVP.SSN.2X16S.XP",
  "llvm.Tensilica.IVP.SSN.2X16U.I",
  "llvm.Tensilica.IVP.SSN.2X16U.IP",
  "llvm.Tensilica.IVP.SSN.2X16U.X",
  "llvm.Tensilica.IVP.SSN.2X16U.XP",
  "llvm.Tensilica.IVP.SSN.2X32.I",
  "llvm.Tensilica.IVP.SSN.2X32.IP",
  "llvm.Tensilica.IVP.SSN.2X32.X",
  "llvm.Tensilica.IVP.SSN.2X32.XP",
  "llvm.Tensilica.IVP.SSN.2X32U.I",
  "llvm.Tensilica.IVP.SSN.2X32U.IP",
  "llvm.Tensilica.IVP.SSN.2X32U.X",
  "llvm.Tensilica.IVP.SSN.2X32U.XP",
  "llvm.Tensilica.IVP.SSN.2XF32.I",
  "llvm.Tensilica.IVP.SSN.2XF32.IP",
  "llvm.Tensilica.IVP.SSN.2XF32.X",
  "llvm.Tensilica.IVP.SSN.2XF32.XP",
  "llvm.Tensilica.IVP.SSN.32X512.I",
  "llvm.Tensilica.IVP.SSN.32X512.IP",
  "llvm.Tensilica.IVP.SSN.32X512.X",
  "llvm.Tensilica.IVP.SSN.32X512.XP",
  "llvm.Tensilica.IVP.SSN.4X64.I",
  "llvm.Tensilica.IVP.SSN.4X64.IP",
  "llvm.Tensilica.IVP.SSN.4X64.X",
  "llvm.Tensilica.IVP.SSN.4X64.XP",
  "llvm.Tensilica.IVP.SSN.4XC32.I",
  "llvm.Tensilica.IVP.SSN.4XC32.IP",
  "llvm.Tensilica.IVP.SSN.4XC32.X",
  "llvm.Tensilica.IVP.SSN.4XC32.XP",
  "llvm.Tensilica.IVP.SSN.4XCF32.I",
  "llvm.Tensilica.IVP.SSN.4XCF32.IP",
  "llvm.Tensilica.IVP.SSN.4XCF32.X",
  "llvm.Tensilica.IVP.SSN.4XCF32.XP",
  "llvm.Tensilica.IVP.SSN.8X128.I",
  "llvm.Tensilica.IVP.SSN.8X128.IP",
  "llvm.Tensilica.IVP.SSN.8X128.X",
  "llvm.Tensilica.IVP.SSN.8X128.XP",
  "llvm.Tensilica.IVP.SSNX16.I",
  "llvm.Tensilica.IVP.SSNX16.IP",
  "llvm.Tensilica.IVP.SSNX16.X",
  "llvm.Tensilica.IVP.SSNX16.XP",
  "llvm.Tensilica.IVP.SSNX16U.I",
  "llvm.Tensilica.IVP.SSNX16U.IP",
  "llvm.Tensilica.IVP.SSNX16U.X",
  "llvm.Tensilica.IVP.SSNX16U.XP",
  "llvm.Tensilica.IVP.SSNX8S.I",
  "llvm.Tensilica.IVP.SSNX8S.IP",
  "llvm.Tensilica.IVP.SSNX8S.X",
  "llvm.Tensilica.IVP.SSNX8S.XP",
  "llvm.Tensilica.IVP.SSNX8U.I",
  "llvm.Tensilica.IVP.SSNX8U.IP",
  "llvm.Tensilica.IVP.SSNX8U.X",
  "llvm.Tensilica.IVP.SSNX8U.XP",
  "llvm.Tensilica.IVP.SSNXBF16.I",
  "llvm.Tensilica.IVP.SSNXBF16.IP",
  "llvm.Tensilica.IVP.SSNXBF16.X",
  "llvm.Tensilica.IVP.SSNXBF16.XP",
  "llvm.Tensilica.IVP.SSNXF16.I",
  "llvm.Tensilica.IVP.SSNXF16.IP",
  "llvm.Tensilica.IVP.SSNXF16.X",
  "llvm.Tensilica.IVP.SSNXF16.XP",
  "llvm.Tensilica.IVP.SUB16",
  "llvm.Tensilica.IVP.SUB16T",
  "llvm.Tensilica.IVP.SUB16U",
  "llvm.Tensilica.IVP.SUB16UT",
  "llvm.Tensilica.IVP.SUB2NX8",
  "llvm.Tensilica.IVP.SUB2NX8T",
  "llvm.Tensilica.IVP.SUB2NX8U",
  "llvm.Tensilica.IVP.SUB2NX8UT",
  "llvm.Tensilica.IVP.SUB32",
  "llvm.Tensilica.IVP.SUB32T",
  "llvm.Tensilica.IVP.SUB32U",
  "llvm.Tensilica.IVP.SUB32UT",
  "llvm.Tensilica.IVP.SUB8",
  "llvm.Tensilica.IVP.SUB8T",
  "llvm.Tensilica.IVP.SUB8U",
  "llvm.Tensilica.IVP.SUB8UT",
  "llvm.Tensilica.IVP.SUBC32",
  "llvm.Tensilica.IVP.SUBCF16",
  "llvm.Tensilica.IVP.SUBCF32",
  "llvm.Tensilica.IVP.SUBCF32T",
  "llvm.Tensilica.IVP.SUBF32T",
  "llvm.Tensilica.IVP.SUBN.2X32",
  "llvm.Tensilica.IVP.SUBN.2X32T",
  "llvm.Tensilica.IVP.SUBN.2X32U",
  "llvm.Tensilica.IVP.SUBN.2X32UT",
  "llvm.Tensilica.IVP.SUBN.2XC32",
  "llvm.Tensilica.IVP.SUBN.2XCF16",
  "llvm.Tensilica.IVP.SUBN.2XCF16T",
  "llvm.Tensilica.IVP.SUBN.2XCF32",
  "llvm.Tensilica.IVP.SUBN.2XCF32T",
  "llvm.Tensilica.IVP.SUBN.2XF32",
  "llvm.Tensilica.IVP.SUBN.2XF32T",
  "llvm.Tensilica.IVP.SUBN.4XC32",
  "llvm.Tensilica.IVP.SUBN.4XCF32",
  "llvm.Tensilica.IVP.SUBN.4XCF32T",
  "llvm.Tensilica.IVP.SUBNX16",
  "llvm.Tensilica.IVP.SUBNX16T",
  "llvm.Tensilica.IVP.SUBNX16U",
  "llvm.Tensilica.IVP.SUBNX16UT",
  "llvm.Tensilica.IVP.SUBNXBF16",
  "llvm.Tensilica.IVP.SUBNXBF16T",
  "llvm.Tensilica.IVP.SUBNXCF16",
  "llvm.Tensilica.IVP.SUBNXCF16T",
  "llvm.Tensilica.IVP.SUBNXF16",
  "llvm.Tensilica.IVP.SUBNXF16T",
  "llvm.Tensilica.IVP.SUBS16",
  "llvm.Tensilica.IVP.SUBS16T",
  "llvm.Tensilica.IVP.SUBS32",
  "llvm.Tensilica.IVP.SUBSN.2X32",
  "llvm.Tensilica.IVP.SUBSNX16",
  "llvm.Tensilica.IVP.SUBSNX16T",
  "llvm.Tensilica.IVP.SUBW2NX8",
  "llvm.Tensilica.IVP.SUBWA2NX8",
  "llvm.Tensilica.IVP.SUBWANX16",
  "llvm.Tensilica.IVP.SUBWNX16",
  "llvm.Tensilica.IVP.SUBWU2NX8",
  "llvm.Tensilica.IVP.SUBWU2NX8U",
  "llvm.Tensilica.IVP.SUBWUA2NX8",
  "llvm.Tensilica.IVP.SUBWUA2NX8U",
  "llvm.Tensilica.IVP.SUBWUANX16",
  "llvm.Tensilica.IVP.SUBWUANX16U",
  "llvm.Tensilica.IVP.SUBWUNX16",
  "llvm.Tensilica.IVP.SUBWUNX16U",
  "llvm.Tensilica.IVP.SV2NX8.I",
  "llvm.Tensilica.IVP.SV2NX8.IC",
  "llvm.Tensilica.IVP.SV2NX8.IP",
  "llvm.Tensilica.IVP.SV2NX8.X",
  "llvm.Tensilica.IVP.SV2NX8.XP",
  "llvm.Tensilica.IVP.SV2NX8T.I",
  "llvm.Tensilica.IVP.SV2NX8T.IC",
  "llvm.Tensilica.IVP.SV2NX8T.IP",
  "llvm.Tensilica.IVP.SV2NX8T.X",
  "llvm.Tensilica.IVP.SV2NX8T.XP",
  "llvm.Tensilica.IVP.SV2NX8U.I",
  "llvm.Tensilica.IVP.SV2NX8U.IC",
  "llvm.Tensilica.IVP.SV2NX8U.IP",
  "llvm.Tensilica.IVP.SV2NX8U.X",
  "llvm.Tensilica.IVP.SV2NX8U.XP",
  "llvm.Tensilica.IVP.SV2NX8UT.I",
  "llvm.Tensilica.IVP.SV2NX8UT.IC",
  "llvm.Tensilica.IVP.SV2NX8UT.IP",
  "llvm.Tensilica.IVP.SV2NX8UT.X",
  "llvm.Tensilica.IVP.SV2NX8UT.XP",
  "llvm.Tensilica.IVP.SVINTLARNX16.XP",
  "llvm.Tensilica.IVP.SVN.2X16S.I",
  "llvm.Tensilica.IVP.SVN.2X16S.IP",
  "llvm.Tensilica.IVP.SVN.2X16S.X",
  "llvm.Tensilica.IVP.SVN.2X16S.XP",
  "llvm.Tensilica.IVP.SVN.2X16ST.I",
  "llvm.Tensilica.IVP.SVN.2X16ST.IP",
  "llvm.Tensilica.IVP.SVN.2X16ST.X",
  "llvm.Tensilica.IVP.SVN.2X16ST.XP",
  "llvm.Tensilica.IVP.SVN.2X16U.I",
  "llvm.Tensilica.IVP.SVN.2X16U.IP",
  "llvm.Tensilica.IVP.SVN.2X16U.X",
  "llvm.Tensilica.IVP.SVN.2X16U.XP",
  "llvm.Tensilica.IVP.SVN.2X16UT.I",
  "llvm.Tensilica.IVP.SVN.2X16UT.IP",
  "llvm.Tensilica.IVP.SVN.2X16UT.X",
  "llvm.Tensilica.IVP.SVN.2X16UT.XP",
  "llvm.Tensilica.IVP.SVN.2X32.I",
  "llvm.Tensilica.IVP.SVN.2X32.IC",
  "llvm.Tensilica.IVP.SVN.2X32.IP",
  "llvm.Tensilica.IVP.SVN.2X32.X",
  "llvm.Tensilica.IVP.SVN.2X32.XP",
  "llvm.Tensilica.IVP.SVN.2X32T.I",
  "llvm.Tensilica.IVP.SVN.2X32T.IC",
  "llvm.Tensilica.IVP.SVN.2X32T.IP",
  "llvm.Tensilica.IVP.SVN.2X32T.X",
  "llvm.Tensilica.IVP.SVN.2X32T.XP",
  "llvm.Tensilica.IVP.SVN.2X32U.I",
  "llvm.Tensilica.IVP.SVN.2X32U.IC",
  "llvm.Tensilica.IVP.SVN.2X32U.IP",
  "llvm.Tensilica.IVP.SVN.2X32U.X",
  "llvm.Tensilica.IVP.SVN.2X32U.XP",
  "llvm.Tensilica.IVP.SVN.2X32UT.I",
  "llvm.Tensilica.IVP.SVN.2X32UT.IC",
  "llvm.Tensilica.IVP.SVN.2X32UT.IP",
  "llvm.Tensilica.IVP.SVN.2X32UT.X",
  "llvm.Tensilica.IVP.SVN.2X32UT.XP",
  "llvm.Tensilica.IVP.SVN.2XC32.I",
  "llvm.Tensilica.IVP.SVN.2XC32.IP",
  "llvm.Tensilica.IVP.SVN.2XC32T.I",
  "llvm.Tensilica.IVP.SVN.2XC32T.IP",
  "llvm.Tensilica.IVP.SVN.2XCF16.I",
  "llvm.Tensilica.IVP.SVN.2XCF16.IC",
  "llvm.Tensilica.IVP.SVN.2XCF16.IP",
  "llvm.Tensilica.IVP.SVN.2XCF16.X",
  "llvm.Tensilica.IVP.SVN.2XCF16.XP",
  "llvm.Tensilica.IVP.SVN.2XCF16T.I",
  "llvm.Tensilica.IVP.SVN.2XCF16T.IC",
  "llvm.Tensilica.IVP.SVN.2XCF16T.IP",
  "llvm.Tensilica.IVP.SVN.2XCF16T.X",
  "llvm.Tensilica.IVP.SVN.2XCF16T.XP",
  "llvm.Tensilica.IVP.SVN.2XCF32.I",
  "llvm.Tensilica.IVP.SVN.2XCF32.IP",
  "llvm.Tensilica.IVP.SVN.2XCF32T.I",
  "llvm.Tensilica.IVP.SVN.2XCF32T.IP",
  "llvm.Tensilica.IVP.SVN.2XF16.I",
  "llvm.Tensilica.IVP.SVN.2XF16.IP",
  "llvm.Tensilica.IVP.SVN.2XF16.X",
  "llvm.Tensilica.IVP.SVN.2XF16.XP",
  "llvm.Tensilica.IVP.SVN.2XF16T.I",
  "llvm.Tensilica.IVP.SVN.2XF16T.IP",
  "llvm.Tensilica.IVP.SVN.2XF16T.X",
  "llvm.Tensilica.IVP.SVN.2XF16T.XP",
  "llvm.Tensilica.IVP.SVN.2XF32.I",
  "llvm.Tensilica.IVP.SVN.2XF32.IC",
  "llvm.Tensilica.IVP.SVN.2XF32.IP",
  "llvm.Tensilica.IVP.SVN.2XF32.X",
  "llvm.Tensilica.IVP.SVN.2XF32.XP",
  "llvm.Tensilica.IVP.SVN.2XF32T.I",
  "llvm.Tensilica.IVP.SVN.2XF32T.IC",
  "llvm.Tensilica.IVP.SVN.2XF32T.IP",
  "llvm.Tensilica.IVP.SVN.2XF32T.X",
  "llvm.Tensilica.IVP.SVN.2XF32T.XP",
  "llvm.Tensilica.IVP.SVN.4X64.I",
  "llvm.Tensilica.IVP.SVN.4X64.IC",
  "llvm.Tensilica.IVP.SVN.4X64.IP",
  "llvm.Tensilica.IVP.SVN.4X64.X",
  "llvm.Tensilica.IVP.SVN.4X64.XP",
  "llvm.Tensilica.IVP.SVN.4X64T.I",
  "llvm.Tensilica.IVP.SVN.4X64T.IC",
  "llvm.Tensilica.IVP.SVN.4X64T.IP",
  "llvm.Tensilica.IVP.SVN.4X64T.X",
  "llvm.Tensilica.IVP.SVN.4X64T.XP",
  "llvm.Tensilica.IVP.SVN.4XC32.I",
  "llvm.Tensilica.IVP.SVN.4XC32.IC",
  "llvm.Tensilica.IVP.SVN.4XC32.IP",
  "llvm.Tensilica.IVP.SVN.4XC32.X",
  "llvm.Tensilica.IVP.SVN.4XC32.XP",
  "llvm.Tensilica.IVP.SVN.4XC32T.I",
  "llvm.Tensilica.IVP.SVN.4XC32T.IC",
  "llvm.Tensilica.IVP.SVN.4XC32T.IP",
  "llvm.Tensilica.IVP.SVN.4XC32T.X",
  "llvm.Tensilica.IVP.SVN.4XC32T.XP",
  "llvm.Tensilica.IVP.SVN.4XCF32.I",
  "llvm.Tensilica.IVP.SVN.4XCF32.IC",
  "llvm.Tensilica.IVP.SVN.4XCF32.IP",
  "llvm.Tensilica.IVP.SVN.4XCF32.X",
  "llvm.Tensilica.IVP.SVN.4XCF32.XP",
  "llvm.Tensilica.IVP.SVN.4XCF32T.I",
  "llvm.Tensilica.IVP.SVN.4XCF32T.IC",
  "llvm.Tensilica.IVP.SVN.4XCF32T.IP",
  "llvm.Tensilica.IVP.SVN.4XCF32T.X",
  "llvm.Tensilica.IVP.SVN.4XCF32T.XP",
  "llvm.Tensilica.IVP.SVNX16.I",
  "llvm.Tensilica.IVP.SVNX16.IC",
  "llvm.Tensilica.IVP.SVNX16.IP",
  "llvm.Tensilica.IVP.SVNX16.X",
  "llvm.Tensilica.IVP.SVNX16.XP",
  "llvm.Tensilica.IVP.SVNX16T.I",
  "llvm.Tensilica.IVP.SVNX16T.IC",
  "llvm.Tensilica.IVP.SVNX16T.IP",
  "llvm.Tensilica.IVP.SVNX16T.X",
  "llvm.Tensilica.IVP.SVNX16T.XP",
  "llvm.Tensilica.IVP.SVNX16U.I",
  "llvm.Tensilica.IVP.SVNX16U.IC",
  "llvm.Tensilica.IVP.SVNX16U.IP",
  "llvm.Tensilica.IVP.SVNX16U.X",
  "llvm.Tensilica.IVP.SVNX16U.XP",
  "llvm.Tensilica.IVP.SVNX16UT.I",
  "llvm.Tensilica.IVP.SVNX16UT.IC",
  "llvm.Tensilica.IVP.SVNX16UT.IP",
  "llvm.Tensilica.IVP.SVNX16UT.X",
  "llvm.Tensilica.IVP.SVNX16UT.XP",
  "llvm.Tensilica.IVP.SVNX8S.I",
  "llvm.Tensilica.IVP.SVNX8S.IP",
  "llvm.Tensilica.IVP.SVNX8S.X",
  "llvm.Tensilica.IVP.SVNX8S.XP",
  "llvm.Tensilica.IVP.SVNX8ST.I",
  "llvm.Tensilica.IVP.SVNX8ST.IP",
  "llvm.Tensilica.IVP.SVNX8ST.X",
  "llvm.Tensilica.IVP.SVNX8ST.XP",
  "llvm.Tensilica.IVP.SVNX8U.I",
  "llvm.Tensilica.IVP.SVNX8U.IP",
  "llvm.Tensilica.IVP.SVNX8U.X",
  "llvm.Tensilica.IVP.SVNX8U.XP",
  "llvm.Tensilica.IVP.SVNX8UT.I",
  "llvm.Tensilica.IVP.SVNX8UT.IP",
  "llvm.Tensilica.IVP.SVNX8UT.X",
  "llvm.Tensilica.IVP.SVNX8UT.XP",
  "llvm.Tensilica.IVP.SVNXBF16.I",
  "llvm.Tensilica.IVP.SVNXBF16.IC",
  "llvm.Tensilica.IVP.SVNXBF16.IP",
  "llvm.Tensilica.IVP.SVNXBF16.X",
  "llvm.Tensilica.IVP.SVNXBF16.XP",
  "llvm.Tensilica.IVP.SVNXBF16T.I",
  "llvm.Tensilica.IVP.SVNXBF16T.IC",
  "llvm.Tensilica.IVP.SVNXBF16T.IP",
  "llvm.Tensilica.IVP.SVNXBF16T.X",
  "llvm.Tensilica.IVP.SVNXBF16T.XP",
  "llvm.Tensilica.IVP.SVNXCF16.I",
  "llvm.Tensilica.IVP.SVNXCF16.IP",
  "llvm.Tensilica.IVP.SVNXCF16T.I",
  "llvm.Tensilica.IVP.SVNXCF16T.IP",
  "llvm.Tensilica.IVP.SVNXF16.I",
  "llvm.Tensilica.IVP.SVNXF16.IC",
  "llvm.Tensilica.IVP.SVNXF16.IP",
  "llvm.Tensilica.IVP.SVNXF16.X",
  "llvm.Tensilica.IVP.SVNXF16.XP",
  "llvm.Tensilica.IVP.SVNXF16T.I",
  "llvm.Tensilica.IVP.SVNXF16T.IC",
  "llvm.Tensilica.IVP.SVNXF16T.IP",
  "llvm.Tensilica.IVP.SVNXF16T.X",
  "llvm.Tensilica.IVP.SVNXF16T.XP",
  "llvm.Tensilica.IVP.TRUNC16NXF16",
  "llvm.Tensilica.IVP.TRUNC16NXF16T",
  "llvm.Tensilica.IVP.TRUNCF32T",
  "llvm.Tensilica.IVP.TRUNCN.2XF32",
  "llvm.Tensilica.IVP.TRUNCN.2XF32T",
  "llvm.Tensilica.IVP.UEQF32T",
  "llvm.Tensilica.IVP.UEQN.2XF32",
  "llvm.Tensilica.IVP.UEQN.2XF32T",
  "llvm.Tensilica.IVP.UEQNXBF16",
  "llvm.Tensilica.IVP.UEQNXBF16T",
  "llvm.Tensilica.IVP.UEQNXF16",
  "llvm.Tensilica.IVP.UEQNXF16T",
  "llvm.Tensilica.IVP.UFLOAT16NX16",
  "llvm.Tensilica.IVP.UFLOAT16NX16T",
  "llvm.Tensilica.IVP.UFLOAT32UT",
  "llvm.Tensilica.IVP.UFLOATN.2X32",
  "llvm.Tensilica.IVP.UFLOATN.2X32T",
  "llvm.Tensilica.IVP.ULEF32T",
  "llvm.Tensilica.IVP.ULEN.2XF32",
  "llvm.Tensilica.IVP.ULEN.2XF32T",
  "llvm.Tensilica.IVP.ULENXBF16",
  "llvm.Tensilica.IVP.ULENXBF16T",
  "llvm.Tensilica.IVP.ULENXF16",
  "llvm.Tensilica.IVP.ULENXF16T",
  "llvm.Tensilica.IVP.ULEQF32T",
  "llvm.Tensilica.IVP.ULEQN.2XF32",
  "llvm.Tensilica.IVP.ULEQN.2XF32T",
  "llvm.Tensilica.IVP.ULEQNXF16",
  "llvm.Tensilica.IVP.ULEQNXF16T",
  "llvm.Tensilica.IVP.ULTF32T",
  "llvm.Tensilica.IVP.ULTN.2XF32",
  "llvm.Tensilica.IVP.ULTN.2XF32T",
  "llvm.Tensilica.IVP.ULTNXBF16",
  "llvm.Tensilica.IVP.ULTNXBF16T",
  "llvm.Tensilica.IVP.ULTNXF16",
  "llvm.Tensilica.IVP.ULTNXF16T",
  "llvm.Tensilica.IVP.ULTQF32T",
  "llvm.Tensilica.IVP.ULTQN.2XF32",
  "llvm.Tensilica.IVP.ULTQN.2XF32T",
  "llvm.Tensilica.IVP.ULTQNXF16",
  "llvm.Tensilica.IVP.ULTQNXF16T",
  "llvm.Tensilica.IVP.UNEQCF16",
  "llvm.Tensilica.IVP.UNEQCF32",
  "llvm.Tensilica.IVP.UNEQF32T",
  "llvm.Tensilica.IVP.UNEQN.2XCF16",
  "llvm.Tensilica.IVP.UNEQN.2XCF16T",
  "llvm.Tensilica.IVP.UNEQN.2XCF32",
  "llvm.Tensilica.IVP.UNEQN.2XCF32T",
  "llvm.Tensilica.IVP.UNEQN.2XF32",
  "llvm.Tensilica.IVP.UNEQN.2XF32T",
  "llvm.Tensilica.IVP.UNEQNXCF16",
  "llvm.Tensilica.IVP.UNEQNXCF16T",
  "llvm.Tensilica.IVP.UNEQNXF16",
  "llvm.Tensilica.IVP.UNEQNXF16T",
  "llvm.Tensilica.IVP.UNF32T",
  "llvm.Tensilica.IVP.UNN.2XF32",
  "llvm.Tensilica.IVP.UNN.2XF32T",
  "llvm.Tensilica.IVP.UNNXBF16",
  "llvm.Tensilica.IVP.UNNXBF16T",
  "llvm.Tensilica.IVP.UNNXF16",
  "llvm.Tensilica.IVP.UNNXF16T",
  "llvm.Tensilica.IVP.UNPKS2NX8.0",
  "llvm.Tensilica.IVP.UNPKS2NX8.1",
  "llvm.Tensilica.IVP.UNPKS2NX8.H",
  "llvm.Tensilica.IVP.UNPKS2NX8.L",
  "llvm.Tensilica.IVP.UNPKSNX16.0",
  "llvm.Tensilica.IVP.UNPKSNX16.1",
  "llvm.Tensilica.IVP.UNPKSNX16.H",
  "llvm.Tensilica.IVP.UNPKSNX16.L",
  "llvm.Tensilica.IVP.UNPKU2NX8.0",
  "llvm.Tensilica.IVP.UNPKU2NX8.1",
  "llvm.Tensilica.IVP.UNPKU2NX8.H",
  "llvm.Tensilica.IVP.UNPKU2NX8.L",
  "llvm.Tensilica.IVP.UNPKU2NX8U.0",
  "llvm.Tensilica.IVP.UNPKU2NX8U.1",
  "llvm.Tensilica.IVP.UNPKU2NX8U.H",
  "llvm.Tensilica.IVP.UNPKU2NX8U.L",
  "llvm.Tensilica.IVP.UNPKUNX16.0",
  "llvm.Tensilica.IVP.UNPKUNX16.1",
  "llvm.Tensilica.IVP.UNPKUNX16.H",
  "llvm.Tensilica.IVP.UNPKUNX16.L",
  "llvm.Tensilica.IVP.UNPKUNX16U.0",
  "llvm.Tensilica.IVP.UNPKUNX16U.1",
  "llvm.Tensilica.IVP.UNPKUNX16U.H",
  "llvm.Tensilica.IVP.UNPKUNX16U.L",
  "llvm.Tensilica.IVP.UNSQZ2N",
  "llvm.Tensilica.IVP.UNSQZN",
  "llvm.Tensilica.IVP.UNSQZN.2",
  "llvm.Tensilica.IVP.UTRUNC16NXF16",
  "llvm.Tensilica.IVP.UTRUNC16NXF16T",
  "llvm.Tensilica.IVP.UTRUNCF32T",
  "llvm.Tensilica.IVP.UTRUNCN.2XF32",
  "llvm.Tensilica.IVP.UTRUNCN.2XF32T",
  "llvm.Tensilica.IVP.XOR16",
  "llvm.Tensilica.IVP.XOR16U",
  "llvm.Tensilica.IVP.XOR2NX8",
  "llvm.Tensilica.IVP.XOR2NX8U",
  "llvm.Tensilica.IVP.XOR32",
  "llvm.Tensilica.IVP.XOR32U",
  "llvm.Tensilica.IVP.XOR64",
  "llvm.Tensilica.IVP.XOR8",
  "llvm.Tensilica.IVP.XOR8U",
  "llvm.Tensilica.IVP.XORB",
  "llvm.Tensilica.IVP.XORB1",
  "llvm.Tensilica.IVP.XORB2N",
  "llvm.Tensilica.IVP.XORBN",
  "llvm.Tensilica.IVP.XORBN.2",
  "llvm.Tensilica.IVP.XORBN.4",
  "llvm.Tensilica.IVP.XORN.2X32",
  "llvm.Tensilica.IVP.XORN.2X32U",
  "llvm.Tensilica.IVP.XORN.4X64",
  "llvm.Tensilica.IVP.XORNX16",
  "llvm.Tensilica.IVP.XORNX16U",
  "llvm.Tensilica.IVP.ZALIGN",
  "llvm.Tensilica.IVP.ZERO2NX24",
  "llvm.Tensilica.IVP.ZERO2NX8",
  "llvm.Tensilica.IVP.ZERO2NX8U",
  "llvm.Tensilica.IVP.ZERON.16X256",
  "llvm.Tensilica.IVP.ZERON.2X16S",
  "llvm.Tensilica.IVP.ZERON.2X16U",
  "llvm.Tensilica.IVP.ZERON.2X32",
  "llvm.Tensilica.IVP.ZERON.2X32U",
  "llvm.Tensilica.IVP.ZERON.2X64W",
  "llvm.Tensilica.IVP.ZERON.2XC32",
  "llvm.Tensilica.IVP.ZERON.2XCF16",
  "llvm.Tensilica.IVP.ZERON.2XCF32",
  "llvm.Tensilica.IVP.ZERON.2XF16",
  "llvm.Tensilica.IVP.ZERON.2XF32",
  "llvm.Tensilica.IVP.ZERON.32X512",
  "llvm.Tensilica.IVP.ZERON.4X64",
  "llvm.Tensilica.IVP.ZERON.4XC32",
  "llvm.Tensilica.IVP.ZERON.4XCF32",
  "llvm.Tensilica.IVP.ZERON.8X128",
  "llvm.Tensilica.IVP.ZERONX16",
  "llvm.Tensilica.IVP.ZERONX16U",
  "llvm.Tensilica.IVP.ZERONX48",
  "llvm.Tensilica.IVP.ZERONX8S",
  "llvm.Tensilica.IVP.ZERONX8U",
  "llvm.Tensilica.IVP.ZERONXBF16",
  "llvm.Tensilica.IVP.ZERONXCF16",
  "llvm.Tensilica.IVP.ZERONXF16",
  "llvm.Tensilica.L16SI",
  "llvm.Tensilica.L16UI",
  "llvm.Tensilica.L32AI",
  "llvm.Tensilica.L32DIS.ENI",
  "llvm.Tensilica.L32DIS.EPC",
  "llvm.Tensilica.L32DIS.IT",
  "llvm.Tensilica.L32DIS.IT4",
  "llvm.Tensilica.L32EX",
  "llvm.Tensilica.L32I",
  "llvm.Tensilica.L32I.N",
  "llvm.Tensilica.L8UI",
  "llvm.Tensilica.LDCT",
  "llvm.Tensilica.LDCW",
  "llvm.Tensilica.LDDR32.P",
  "llvm.Tensilica.LICT",
  "llvm.Tensilica.LICW",
  "llvm.Tensilica.MADD.H",
  "llvm.Tensilica.MADD.S",
  "llvm.Tensilica.MADDN.H",
  "llvm.Tensilica.MADDN.S",
  "llvm.Tensilica.MAX",
  "llvm.Tensilica.MAX.H",
  "llvm.Tensilica.MAX.S",
  "llvm.Tensilica.MAXNUM.H",
  "llvm.Tensilica.MAXNUM.S",
  "llvm.Tensilica.MAXU",
  "llvm.Tensilica.MEMW",
  "llvm.Tensilica.MEMW.noreorder",
  "llvm.Tensilica.MIN",
  "llvm.Tensilica.MIN.H",
  "llvm.Tensilica.MIN.S",
  "llvm.Tensilica.MINNUM.H",
  "llvm.Tensilica.MINNUM.S",
  "llvm.Tensilica.MINU",
  "llvm.Tensilica.MKDADJ.H",
  "llvm.Tensilica.MKDADJ.S",
  "llvm.Tensilica.MKSADJ.H",
  "llvm.Tensilica.MKSADJ.S",
  "llvm.Tensilica.MOV.A",
  "llvm.Tensilica.MOV.N",
  "llvm.Tensilica.MOV.S",
  "llvm.Tensilica.MOVEQZ",
  "llvm.Tensilica.MOVEQZ.H",
  "llvm.Tensilica.MOVEQZ.S",
  "llvm.Tensilica.MOVF",
  "llvm.Tensilica.MOVF.H",
  "llvm.Tensilica.MOVF.S",
  "llvm.Tensilica.MOVGEZ",
  "llvm.Tensilica.MOVGEZ.H",
  "llvm.Tensilica.MOVGEZ.S",
  "llvm.Tensilica.MOVI",
  "llvm.Tensilica.MOVI.N",
  "llvm.Tensilica.MOVLTZ",
  "llvm.Tensilica.MOVLTZ.H",
  "llvm.Tensilica.MOVLTZ.S",
  "llvm.Tensilica.MOVNEZ",
  "llvm.Tensilica.MOVNEZ.H",
  "llvm.Tensilica.MOVNEZ.S",
  "llvm.Tensilica.MOVSP",
  "llvm.Tensilica.MOVT",
  "llvm.Tensilica.MOVT.H",
  "llvm.Tensilica.MOVT.S",
  "llvm.Tensilica.MSUB.H",
  "llvm.Tensilica.MSUB.S",
  "llvm.Tensilica.MSUBN.H",
  "llvm.Tensilica.MSUBN.S",
  "llvm.Tensilica.MUL.H",
  "llvm.Tensilica.MUL.S",
  "llvm.Tensilica.MUL16S",
  "llvm.Tensilica.MUL16U",
  "llvm.Tensilica.MULL",
  "llvm.Tensilica.MULSH",
  "llvm.Tensilica.MULSONE.H",
  "llvm.Tensilica.MULSONE.S",
  "llvm.Tensilica.MULUH",
  "llvm.Tensilica.NEG",
  "llvm.Tensilica.NEG.H",
  "llvm.Tensilica.NEG.S",
  "llvm.Tensilica.NEXP0.H",
  "llvm.Tensilica.NEXP01.H",
  "llvm.Tensilica.NEXP01.S",
  "llvm.Tensilica.NOP",
  "llvm.Tensilica.NOP.N",
  "llvm.Tensilica.NSA",
  "llvm.Tensilica.NSAU",
  "llvm.Tensilica.OEQ.H",
  "llvm.Tensilica.OEQ.S",
  "llvm.Tensilica.OEQA.H",
  "llvm.Tensilica.OGE.H",
  "llvm.Tensilica.OGEA.H",
  "llvm.Tensilica.OGT.H",
  "llvm.Tensilica.OGTA.H",
  "llvm.Tensilica.OLE.H",
  "llvm.Tensilica.OLE.S",
  "llvm.Tensilica.OLEA.H",
  "llvm.Tensilica.OLT.H",
  "llvm.Tensilica.OLT.S",
  "llvm.Tensilica.OLTA.H",
  "llvm.Tensilica.OR",
  "llvm.Tensilica.ORB",
  "llvm.Tensilica.ORBC",
  "llvm.Tensilica.PPTLB",
  "llvm.Tensilica.QUOS",
  "llvm.Tensilica.QUOU",
  "llvm.Tensilica.RBTB0",
  "llvm.Tensilica.RBTB1",
  "llvm.Tensilica.RBTB2",
  "llvm.Tensilica.RECIP.H",
  "llvm.Tensilica.RECIP.S",
  "llvm.Tensilica.RECIP0.H",
  "llvm.Tensilica.RECIP0.S",
  "llvm.Tensilica.RECIPQLI.S",
  "llvm.Tensilica.REMS",
  "llvm.Tensilica.REMU",
  "llvm.Tensilica.RER",
  "llvm.Tensilica.RFR",
  "llvm.Tensilica.ROTW",
  "llvm.Tensilica.RPTLB0",
  "llvm.Tensilica.RPTLB1",
  "llvm.Tensilica.RSQRT.H",
  "llvm.Tensilica.RSQRT.S",
  "llvm.Tensilica.RSQRT0.H",
  "llvm.Tensilica.RSQRT0.S",
  "llvm.Tensilica.RSQRTQLI.S",
  "llvm.Tensilica.RSR.ATOMCTL",
  "llvm.Tensilica.RSR.CCOMPARE0",
  "llvm.Tensilica.RSR.CCOMPARE1",
  "llvm.Tensilica.RSR.CCOMPARE2",
  "llvm.Tensilica.RSR.CCOUNT",
  "llvm.Tensilica.RSR.CONFIGID0",
  "llvm.Tensilica.RSR.CONFIGID1",
  "llvm.Tensilica.RSR.CPENABLE",
  "llvm.Tensilica.RSR.DBREAKA0",
  "llvm.Tensilica.RSR.DBREAKA1",
  "llvm.Tensilica.RSR.DBREAKC0",
  "llvm.Tensilica.RSR.DBREAKC1",
  "llvm.Tensilica.RSR.DDR",
  "llvm.Tensilica.RSR.DRAM0CFG",
  "llvm.Tensilica.RSR.DRAM1CFG",
  "llvm.Tensilica.RSR.EPC",
  "llvm.Tensilica.RSR.ERACCESS",
  "llvm.Tensilica.RSR.EXCCAUSE",
  "llvm.Tensilica.RSR.EXCVADDR",
  "llvm.Tensilica.RSR.IBREAKA0",
  "llvm.Tensilica.RSR.IBREAKA1",
  "llvm.Tensilica.RSR.IBREAKC0",
  "llvm.Tensilica.RSR.IBREAKC1",
  "llvm.Tensilica.RSR.IEEXTERN",
  "llvm.Tensilica.RSR.IEVEC",
  "llvm.Tensilica.RSR.ISB",
  "llvm.Tensilica.RSR.ISL",
  "llvm.Tensilica.RSR.KSL",
  "llvm.Tensilica.RSR.LBEG",
  "llvm.Tensilica.RSR.LCOUNT",
  "llvm.Tensilica.RSR.LEND",
  "llvm.Tensilica.RSR.MECR",
  "llvm.Tensilica.RSR.MEMCTL",
  "llvm.Tensilica.RSR.MESR",
  "llvm.Tensilica.RSR.MESRCLR",
  "llvm.Tensilica.RSR.MEVADDR",
  "llvm.Tensilica.RSR.MISC0",
  "llvm.Tensilica.RSR.MISC1",
  "llvm.Tensilica.RSR.MPUCFG",
  "llvm.Tensilica.RSR.MPUENB",
  "llvm.Tensilica.RSR.MS",
  "llvm.Tensilica.RSR.OPMODE",
  "llvm.Tensilica.RSR.PREFCTL",
  "llvm.Tensilica.RSR.PRID",
  "llvm.Tensilica.RSR.PS",
  "llvm.Tensilica.RSR.SAR",
  "llvm.Tensilica.RSR.VECBASE",
  "llvm.Tensilica.RSR.WB",
  "llvm.Tensilica.RSYNC",
  "llvm.Tensilica.RUR.FCR",
  "llvm.Tensilica.RUR.FSR",
  "llvm.Tensilica.RUR.THREADPTR",
  "llvm.Tensilica.S16I",
  "llvm.Tensilica.S32EX",
  "llvm.Tensilica.S32I",
  "llvm.Tensilica.S32I.N",
  "llvm.Tensilica.S32NB",
  "llvm.Tensilica.S32RI",
  "llvm.Tensilica.S32SI.X4",
  "llvm.Tensilica.S32SI.X8",
  "llvm.Tensilica.S32STK",
  "llvm.Tensilica.S8I",
  "llvm.Tensilica.SALT",
  "llvm.Tensilica.SALTU",
  "llvm.Tensilica.SDCT",
  "llvm.Tensilica.SDCW",
  "llvm.Tensilica.SDDR32.P",
  "llvm.Tensilica.SETW",
  "llvm.Tensilica.SEXT",
  "llvm.Tensilica.SICT",
  "llvm.Tensilica.SICW",
  "llvm.Tensilica.SIMCALL",
  "llvm.Tensilica.SLL",
  "llvm.Tensilica.SLLI",
  "llvm.Tensilica.SPILLW",
  "llvm.Tensilica.SQRT.H",
  "llvm.Tensilica.SQRT.S",
  "llvm.Tensilica.SQRT0.H",
  "llvm.Tensilica.SQRT0.S",
  "llvm.Tensilica.SRA",
  "llvm.Tensilica.SRAI",
  "llvm.Tensilica.SRC",
  "llvm.Tensilica.SRL",
  "llvm.Tensilica.SRLI",
  "llvm.Tensilica.SSA8B",
  "llvm.Tensilica.SSA8L",
  "llvm.Tensilica.SSAI",
  "llvm.Tensilica.SSAI.SRC",
  "llvm.Tensilica.SSL",
  "llvm.Tensilica.SSL.SLL",
  "llvm.Tensilica.SSR",
  "llvm.Tensilica.SSR.SRA",
  "llvm.Tensilica.SSR.SRC",
  "llvm.Tensilica.SSR.SRL",
  "llvm.Tensilica.SUB",
  "llvm.Tensilica.SUB.A",
  "llvm.Tensilica.SUB.H",
  "llvm.Tensilica.SUB.S",
  "llvm.Tensilica.SUBX2",
  "llvm.Tensilica.SUBX4",
  "llvm.Tensilica.SUBX8",
  "llvm.Tensilica.SYSCALL",
  "llvm.Tensilica.TOSSW",
  "llvm.Tensilica.TRUNC.H",
  "llvm.Tensilica.TRUNC.S",
  "llvm.Tensilica.TRUNC16.H",
  "llvm.Tensilica.TenLAV",
  "llvm.Tensilica.TenSAV",
  "llvm.Tensilica.UEQ.H",
  "llvm.Tensilica.UEQ.S",
  "llvm.Tensilica.UFLOAT.H",
  "llvm.Tensilica.UFLOAT.S",
  "llvm.Tensilica.UFLOAT16.H",
  "llvm.Tensilica.ULE.H",
  "llvm.Tensilica.ULE.S",
  "llvm.Tensilica.ULEQ.H",
  "llvm.Tensilica.ULEQ.S",
  "llvm.Tensilica.ULT.H",
  "llvm.Tensilica.ULT.S",
  "llvm.Tensilica.ULTQ.H",
  "llvm.Tensilica.ULTQ.S",
  "llvm.Tensilica.UN.H",
  "llvm.Tensilica.UN.S",
  "llvm.Tensilica.UNEQ.H",
  "llvm.Tensilica.UNEQ.S",
  "llvm.Tensilica.UNEQA.H",
  "llvm.Tensilica.UTRUNC.H",
  "llvm.Tensilica.UTRUNC.S",
  "llvm.Tensilica.UTRUNC16.H",
  "llvm.Tensilica.VALIGN.REG.LOAD",
  "llvm.Tensilica.VALIGN.REG.LOAD.PHYS",
  "llvm.Tensilica.VALIGN.REG.MOVE",
  "llvm.Tensilica.VALIGN.REG.STORE",
  "llvm.Tensilica.VAS.CVT8NXBF16",
  "llvm.Tensilica.VAS.CVT8NXF16",
  "llvm.Tensilica.VAS.CVTBF162NX8S",
  "llvm.Tensilica.VAS.CVTBF162NX8U",
  "llvm.Tensilica.VAS.CVTBF162NXF8E4M3",
  "llvm.Tensilica.VAS.CVTBF162NXF8E5M2",
  "llvm.Tensilica.VAS.CVTF162NX8S",
  "llvm.Tensilica.VAS.CVTF162NX8U",
  "llvm.Tensilica.VAS.CVTF162NXF8E4M3",
  "llvm.Tensilica.VAS.CVTF162NXF8E5M2",
  "llvm.Tensilica.VAS.CVTF32NXBF16",
  "llvm.Tensilica.VAS.CVTF32NXF16",
  "llvm.Tensilica.VAS.CVTF8E4M3NXBF16",
  "llvm.Tensilica.VAS.CVTF8E4M3NXF16",
  "llvm.Tensilica.VAS.CVTF8E5M2NXBF16",
  "llvm.Tensilica.VAS.CVTF8E5M2NXF16",
  "llvm.Tensilica.VAS.GEN2DVBOOL.1B",
  "llvm.Tensilica.VAS.GEN2DVBOOL.2B",
  "llvm.Tensilica.VAS.LAN.2XBF16.IP",
  "llvm.Tensilica.VAS.LAN.2XBF16.XP",
  "llvm.Tensilica.VAS.LDPR32.I",
  "llvm.Tensilica.VAS.LDPR32.IP",
  "llvm.Tensilica.VAS.LDPR32.X",
  "llvm.Tensilica.VAS.LDPR32.XP",
  "llvm.Tensilica.VAS.LDPR64.I",
  "llvm.Tensilica.VAS.LDPR64.IP",
  "llvm.Tensilica.VAS.LDPR64.X",
  "llvm.Tensilica.VAS.LDPR64.XP",
  "llvm.Tensilica.VAS.LVN.2XBF16.I",
  "llvm.Tensilica.VAS.LVN.2XBF16.IP",
  "llvm.Tensilica.VAS.LVN.2XBF16.X",
  "llvm.Tensilica.VAS.LVN.2XBF16.XP",
  "llvm.Tensilica.VAS.SADD2NX8S",
  "llvm.Tensilica.VAS.SANX8US.IP",
  "llvm.Tensilica.VAS.SAVNX8US.XP",
  "llvm.Tensilica.VAS.SSUB2NX8S",
  "llvm.Tensilica.VAS.SSUB2NX8U",
  "llvm.Tensilica.VAS.SSUBN.2X32U",
  "llvm.Tensilica.VAS.SSUBNX16U",
  "llvm.Tensilica.VAS.SVNX8US.I",
  "llvm.Tensilica.VAS.SVNX8US.IP",
  "llvm.Tensilica.VAS.SVNX8US.X",
  "llvm.Tensilica.VAS.SVNX8US.XP",
  "llvm.Tensilica.VAS.SVNX8UST.I",
  "llvm.Tensilica.VAS.SVNX8UST.IP",
  "llvm.Tensilica.VAS.SVNX8UST.X",
  "llvm.Tensilica.VAS.SVNX8UST.XP",
  "llvm.Tensilica.VBOOL.REG.LOAD",
  "llvm.Tensilica.VBOOL.REG.LOAD.PHYS",
  "llvm.Tensilica.VBOOL.REG.MOVE",
  "llvm.Tensilica.VBOOL.REG.STORE",
  "llvm.Tensilica.VEC.REG.LOAD",
  "llvm.Tensilica.VEC.REG.LOAD.PHYS",
  "llvm.Tensilica.VEC.REG.MOVE",
  "llvm.Tensilica.VEC.REG.STORE",
  "llvm.Tensilica.VEC16.REG.LOAD",
  "llvm.Tensilica.VEC16.REG.LOAD.PHYS",
  "llvm.Tensilica.VEC16.REG.MOVE",
  "llvm.Tensilica.VEC16.REG.STORE",
  "llvm.Tensilica.VEC32.REG.LOAD",
  "llvm.Tensilica.VEC32.REG.LOAD.PHYS",
  "llvm.Tensilica.VEC32.REG.MOVE",
  "llvm.Tensilica.VEC32.REG.STORE",
  "llvm.Tensilica.WAITI",
  "llvm.Tensilica.WBTB0",
  "llvm.Tensilica.WBTB1",
  "llvm.Tensilica.WBTB2",
  "llvm.Tensilica.WER",
  "llvm.Tensilica.WFR",
  "llvm.Tensilica.WPTLB",
  "llvm.Tensilica.WSR.ATOMCTL",
  "llvm.Tensilica.WSR.CCOMPARE0",
  "llvm.Tensilica.WSR.CCOMPARE1",
  "llvm.Tensilica.WSR.CCOMPARE2",
  "llvm.Tensilica.WSR.CCOUNT",
  "llvm.Tensilica.WSR.CONFIGID0",
  "llvm.Tensilica.WSR.CPENABLE",
  "llvm.Tensilica.WSR.DBREAKA0",
  "llvm.Tensilica.WSR.DBREAKA1",
  "llvm.Tensilica.WSR.DBREAKC0",
  "llvm.Tensilica.WSR.DBREAKC1",
  "llvm.Tensilica.WSR.DDR",
  "llvm.Tensilica.WSR.DRAM0CFG",
  "llvm.Tensilica.WSR.DRAM1CFG",
  "llvm.Tensilica.WSR.EPC",
  "llvm.Tensilica.WSR.ERACCESS",
  "llvm.Tensilica.WSR.EXCCAUSE",
  "llvm.Tensilica.WSR.EXCVADDR",
  "llvm.Tensilica.WSR.IBREAKA0",
  "llvm.Tensilica.WSR.IBREAKA1",
  "llvm.Tensilica.WSR.IBREAKC0",
  "llvm.Tensilica.WSR.IBREAKC1",
  "llvm.Tensilica.WSR.IEEXTERN",
  "llvm.Tensilica.WSR.IEVEC",
  "llvm.Tensilica.WSR.ISB",
  "llvm.Tensilica.WSR.ISL",
  "llvm.Tensilica.WSR.KSL",
  "llvm.Tensilica.WSR.LBEG",
  "llvm.Tensilica.WSR.LCOUNT",
  "llvm.Tensilica.WSR.LEND",
  "llvm.Tensilica.WSR.MECR",
  "llvm.Tensilica.WSR.MEMCTL",
  "llvm.Tensilica.WSR.MESR",
  "llvm.Tensilica.WSR.MESRCLR",
  "llvm.Tensilica.WSR.MEVADDR",
  "llvm.Tensilica.WSR.MISC0",
  "llvm.Tensilica.WSR.MISC1",
  "llvm.Tensilica.WSR.MMID",
  "llvm.Tensilica.WSR.MPUCFG",
  "llvm.Tensilica.WSR.MPUENB",
  "llvm.Tensilica.WSR.MS",
  "llvm.Tensilica.WSR.OPMODE",
  "llvm.Tensilica.WSR.PREFCTL",
  "llvm.Tensilica.WSR.PS",
  "llvm.Tensilica.WSR.SAR",
  "llvm.Tensilica.WSR.SAR.SRC",
  "llvm.Tensilica.WSR.VECBASE",
  "llvm.Tensilica.WSR.WB",
  "llvm.Tensilica.WUR.FCR",
  "llvm.Tensilica.WUR.FSR",
  "llvm.Tensilica.WUR.THREADPTR",
  "llvm.Tensilica.WVEC.REG.LOAD",
  "llvm.Tensilica.WVEC.REG.LOAD.PHYS",
  "llvm.Tensilica.WVEC.REG.MOVE",
  "llvm.Tensilica.WVEC.REG.STORE",
  "llvm.Tensilica.XOR",
  "llvm.Tensilica.XORB",
  "llvm.Tensilica.XPS",
  "llvm.Tensilica.XSR.ATOMCTL",
  "llvm.Tensilica.XSR.CCOMPARE0",
  "llvm.Tensilica.XSR.CCOMPARE1",
  "llvm.Tensilica.XSR.CCOMPARE2",
  "llvm.Tensilica.XSR.CCOUNT",
  "llvm.Tensilica.XSR.CPENABLE",
  "llvm.Tensilica.XSR.DBREAKA0",
  "llvm.Tensilica.XSR.DBREAKA1",
  "llvm.Tensilica.XSR.DBREAKC0",
  "llvm.Tensilica.XSR.DBREAKC1",
  "llvm.Tensilica.XSR.DDR",
  "llvm.Tensilica.XSR.DRAM0CFG",
  "llvm.Tensilica.XSR.DRAM1CFG",
  "llvm.Tensilica.XSR.EPC",
  "llvm.Tensilica.XSR.ERACCESS",
  "llvm.Tensilica.XSR.EXCCAUSE",
  "llvm.Tensilica.XSR.EXCVADDR",
  "llvm.Tensilica.XSR.IBREAKA0",
  "llvm.Tensilica.XSR.IBREAKA1",
  "llvm.Tensilica.XSR.IBREAKC0",
  "llvm.Tensilica.XSR.IBREAKC1",
  "llvm.Tensilica.XSR.IEEXTERN",
  "llvm.Tensilica.XSR.IEVEC",
  "llvm.Tensilica.XSR.ISB",
  "llvm.Tensilica.XSR.ISL",
  "llvm.Tensilica.XSR.KSL",
  "llvm.Tensilica.XSR.LBEG",
  "llvm.Tensilica.XSR.LCOUNT",
  "llvm.Tensilica.XSR.LEND",
  "llvm.Tensilica.XSR.MECR",
  "llvm.Tensilica.XSR.MEMCTL",
  "llvm.Tensilica.XSR.MESR",
  "llvm.Tensilica.XSR.MESRCLR",
  "llvm.Tensilica.XSR.MEVADDR",
  "llvm.Tensilica.XSR.MISC0",
  "llvm.Tensilica.XSR.MISC1",
  "llvm.Tensilica.XSR.MPUENB",
  "llvm.Tensilica.XSR.MS",
  "llvm.Tensilica.XSR.OPMODE",
  "llvm.Tensilica.XSR.PREFCTL",
  "llvm.Tensilica.XSR.PS",
  "llvm.Tensilica.XSR.SAR",
  "llvm.Tensilica.XSR.VECBASE",
  "llvm.Tensilica.XSR.WB",
  "llvm.Tensilica.circb.loadi",
  "llvm.Tensilica.circb.move",
  "llvm.Tensilica.circb.storei",
  "llvm.Tensilica.int16.mtor.xb.int16",
  "llvm.Tensilica.int16.mtor.xb.vecN.2x16",
  "llvm.Tensilica.int16.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.int16.mtor.xb.vecNx16",
  "llvm.Tensilica.int16.rtor.xb.f16",
  "llvm.Tensilica.int16.rtor.xb.int16",
  "llvm.Tensilica.int16.rtor.xb.int16U",
  "llvm.Tensilica.int16.rtor.xb.int32pr",
  "llvm.Tensilica.int16.rtor.xb.int32w",
  "llvm.Tensilica.int16.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.int16.rtor.xb.vec2Nx8",
  "llvm.Tensilica.int16.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.int16.rtor.xb.vecN.2x16",
  "llvm.Tensilica.int16.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.int16.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.int16.rtor.xb.vecNx16",
  "llvm.Tensilica.int16.rtor.xb.vecNx16U",
  "llvm.Tensilica.int16.rtor.xb.vecNxf16",
  "llvm.Tensilica.int32.mtor.xb.int32Uv",
  "llvm.Tensilica.int32.mtor.xb.int32v",
  "llvm.Tensilica.int32.mtor.xb.int32w",
  "llvm.Tensilica.int32.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.int32.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.int32.rtor.vbool1",
  "llvm.Tensilica.int32.rtor.xb.f16",
  "llvm.Tensilica.int32.rtor.xb.int16",
  "llvm.Tensilica.int32.rtor.xb.int16U",
  "llvm.Tensilica.int32.rtor.xb.int32Uv",
  "llvm.Tensilica.int32.rtor.xb.int32pr",
  "llvm.Tensilica.int32.rtor.xb.int32v",
  "llvm.Tensilica.int32.rtor.xb.int32w",
  "llvm.Tensilica.int32.rtor.xb.int64w",
  "llvm.Tensilica.int32.rtor.xb.int8",
  "llvm.Tensilica.int32.rtor.xb.int8U",
  "llvm.Tensilica.int32.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.int32.rtor.xb.vec2Nx8",
  "llvm.Tensilica.int32.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.int32.rtor.xb.vecN.2x16",
  "llvm.Tensilica.int32.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.int32.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.int32.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.int32.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.int32.rtor.xb.vecNx16",
  "llvm.Tensilica.int32.rtor.xb.vecNx16U",
  "llvm.Tensilica.int32.rtor.xb.vecNx64w",
  "llvm.Tensilica.int32.rtor.xb.vecNx8",
  "llvm.Tensilica.int32.rtor.xb.vecNx8U",
  "llvm.Tensilica.int32.rtor.xb.vecNxf16",
  "llvm.Tensilica.int32.rtor.xtbool",
  "llvm.Tensilica.int32.rtor.xtbool16",
  "llvm.Tensilica.int32.rtor.xtbool2",
  "llvm.Tensilica.int32.rtor.xtbool4",
  "llvm.Tensilica.int32.rtor.xtbool8",
  "llvm.Tensilica.int64.mtor.xb.int64",
  "llvm.Tensilica.int64.mtor.xb.int64w",
  "llvm.Tensilica.int64.mtor.xb.vecN.4x64",
  "llvm.Tensilica.int64.rtor.xb.int64",
  "llvm.Tensilica.int64.rtor.xb.int64w",
  "llvm.Tensilica.int64.rtor.xb.vecN.4x64",
  "llvm.Tensilica.int8.mtor.xb.int8",
  "llvm.Tensilica.int8.mtor.xb.vec2Nx8",
  "llvm.Tensilica.int8.mtor.xb.vecNx16",
  "llvm.Tensilica.int8.mtor.xb.vecNx8",
  "llvm.Tensilica.int8.rtor.xb.f16",
  "llvm.Tensilica.int8.rtor.xb.int16",
  "llvm.Tensilica.int8.rtor.xb.int16U",
  "llvm.Tensilica.int8.rtor.xb.int32pr",
  "llvm.Tensilica.int8.rtor.xb.int8",
  "llvm.Tensilica.int8.rtor.xb.int8U",
  "llvm.Tensilica.int8.rtor.xb.vec2Nx8",
  "llvm.Tensilica.int8.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.int8.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.int8.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.int8.rtor.xb.vecNx16",
  "llvm.Tensilica.int8.rtor.xb.vecNx16U",
  "llvm.Tensilica.int8.rtor.xb.vecNx8",
  "llvm.Tensilica.uint16.mtor.xb.int16U",
  "llvm.Tensilica.uint16.mtor.xb.vecN.2x16U",
  "llvm.Tensilica.uint16.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint16.mtor.xb.vecNx16U",
  "llvm.Tensilica.uint16.rtor.xb.f16",
  "llvm.Tensilica.uint16.rtor.xb.int16",
  "llvm.Tensilica.uint16.rtor.xb.int16U",
  "llvm.Tensilica.uint16.rtor.xb.int32pr",
  "llvm.Tensilica.uint16.rtor.xb.int32w",
  "llvm.Tensilica.uint16.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.uint16.rtor.xb.vec2Nx8",
  "llvm.Tensilica.uint16.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.uint16.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.uint16.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint16.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.uint16.rtor.xb.vecNx16",
  "llvm.Tensilica.uint16.rtor.xb.vecNx16U",
  "llvm.Tensilica.uint16.rtor.xb.vecNxf16",
  "llvm.Tensilica.uint32.loadi",
  "llvm.Tensilica.uint32.move",
  "llvm.Tensilica.uint32.mtor.xb.int32Uv",
  "llvm.Tensilica.uint32.mtor.xb.int32v",
  "llvm.Tensilica.uint32.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint32.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.uint32.rtor.vbool1",
  "llvm.Tensilica.uint32.rtor.xb.f16",
  "llvm.Tensilica.uint32.rtor.xb.int16",
  "llvm.Tensilica.uint32.rtor.xb.int16U",
  "llvm.Tensilica.uint32.rtor.xb.int32Uv",
  "llvm.Tensilica.uint32.rtor.xb.int32pr",
  "llvm.Tensilica.uint32.rtor.xb.int32v",
  "llvm.Tensilica.uint32.rtor.xb.int32w",
  "llvm.Tensilica.uint32.rtor.xb.int64w",
  "llvm.Tensilica.uint32.rtor.xb.int8",
  "llvm.Tensilica.uint32.rtor.xb.int8U",
  "llvm.Tensilica.uint32.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.uint32.rtor.xb.vec2Nx8",
  "llvm.Tensilica.uint32.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.uint32.rtor.xb.vecN.2x16",
  "llvm.Tensilica.uint32.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.uint32.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint32.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.uint32.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.uint32.rtor.xb.vecNx16",
  "llvm.Tensilica.uint32.rtor.xb.vecNx16U",
  "llvm.Tensilica.uint32.rtor.xb.vecNx64w",
  "llvm.Tensilica.uint32.rtor.xb.vecNx8",
  "llvm.Tensilica.uint32.rtor.xb.vecNx8U",
  "llvm.Tensilica.uint32.rtor.xb.vecNxf16",
  "llvm.Tensilica.uint32.rtor.xtbool",
  "llvm.Tensilica.uint32.rtor.xtbool16",
  "llvm.Tensilica.uint32.rtor.xtbool2",
  "llvm.Tensilica.uint32.rtor.xtbool4",
  "llvm.Tensilica.uint32.rtor.xtbool8",
  "llvm.Tensilica.uint32.storei",
  "llvm.Tensilica.uint64.rtor.xb.int64",
  "llvm.Tensilica.uint8.mtor.xb.int8U",
  "llvm.Tensilica.uint8.mtor.xb.vec2Nx8U",
  "llvm.Tensilica.uint8.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint8.mtor.xb.vecNx16U",
  "llvm.Tensilica.uint8.mtor.xb.vecNx8U",
  "llvm.Tensilica.uint8.rtor.xb.f16",
  "llvm.Tensilica.uint8.rtor.xb.int16",
  "llvm.Tensilica.uint8.rtor.xb.int16U",
  "llvm.Tensilica.uint8.rtor.xb.int32pr",
  "llvm.Tensilica.uint8.rtor.xb.int8",
  "llvm.Tensilica.uint8.rtor.xb.int8U",
  "llvm.Tensilica.uint8.rtor.xb.vec2Nx8",
  "llvm.Tensilica.uint8.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.uint8.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.uint8.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.uint8.rtor.xb.vecNx16",
  "llvm.Tensilica.uint8.rtor.xb.vecNx16U",
  "llvm.Tensilica.uint8.rtor.xb.vecNx8U",
  "llvm.Tensilica.unknown",
  "llvm.Tensilica.valign.loadi",
  "llvm.Tensilica.valign.loadip",
  "llvm.Tensilica.valign.move",
  "llvm.Tensilica.valign.storei",
  "llvm.Tensilica.valign.storeip",
  "llvm.Tensilica.vbool1.loadi",
  "llvm.Tensilica.vbool1.move",
  "llvm.Tensilica.vbool1.rtor.int32",
  "llvm.Tensilica.vbool1.rtor.uint32",
  "llvm.Tensilica.vbool1.rtor.vbool2N",
  "llvm.Tensilica.vbool1.rtor.vboolN",
  "llvm.Tensilica.vbool1.rtor.vboolN.2",
  "llvm.Tensilica.vbool1.rtor.vboolN.4",
  "llvm.Tensilica.vbool1.storei",
  "llvm.Tensilica.vbool2N.loadi",
  "llvm.Tensilica.vbool2N.loadip",
  "llvm.Tensilica.vbool2N.move",
  "llvm.Tensilica.vbool2N.storei",
  "llvm.Tensilica.vbool2N.storeip",
  "llvm.Tensilica.vboolN.2.loadi",
  "llvm.Tensilica.vboolN.2.loadip",
  "llvm.Tensilica.vboolN.2.move",
  "llvm.Tensilica.vboolN.2.storei",
  "llvm.Tensilica.vboolN.2.storeip",
  "llvm.Tensilica.vboolN.4.loadi",
  "llvm.Tensilica.vboolN.4.loadip",
  "llvm.Tensilica.vboolN.4.move",
  "llvm.Tensilica.vboolN.4.storei",
  "llvm.Tensilica.vboolN.4.storeip",
  "llvm.Tensilica.vboolN.loadi",
  "llvm.Tensilica.vboolN.loadip",
  "llvm.Tensilica.vboolN.move",
  "llvm.Tensilica.vboolN.storei",
  "llvm.Tensilica.vboolN.storeip",
  "llvm.Tensilica.xb.bf16.loadi",
  "llvm.Tensilica.xb.bf16.loadip",
  "llvm.Tensilica.xb.bf16.loadx",
  "llvm.Tensilica.xb.bf16.loadxp",
  "llvm.Tensilica.xb.bf16.move",
  "llvm.Tensilica.xb.bf16.mtor.xb.vecNxbf16",
  "llvm.Tensilica.xb.bf16.rtor.xb.vecNxbf16",
  "llvm.Tensilica.xb.bf16.storei",
  "llvm.Tensilica.xb.bf16.storeip",
  "llvm.Tensilica.xb.bf16.storex",
  "llvm.Tensilica.xb.bf16.storexp",
  "llvm.Tensilica.xb.c32v.loadi",
  "llvm.Tensilica.xb.c32v.loadip",
  "llvm.Tensilica.xb.c32v.loadx",
  "llvm.Tensilica.xb.c32v.loadxp",
  "llvm.Tensilica.xb.c32v.move",
  "llvm.Tensilica.xb.c32v.rtor.xb.vecN.2xc32v",
  "llvm.Tensilica.xb.c32v.rtor.xb.vecN.4xc32v",
  "llvm.Tensilica.xb.c32v.storei",
  "llvm.Tensilica.xb.c32v.storeip",
  "llvm.Tensilica.xb.c32v.storex",
  "llvm.Tensilica.xb.c32v.storexp",
  "llvm.Tensilica.xb.cf16.loadi",
  "llvm.Tensilica.xb.cf16.loadip",
  "llvm.Tensilica.xb.cf16.loadx",
  "llvm.Tensilica.xb.cf16.loadxp",
  "llvm.Tensilica.xb.cf16.move",
  "llvm.Tensilica.xb.cf16.mtor.xb.vecN.2xcf16",
  "llvm.Tensilica.xb.cf16.mtor.xb.vecNxcf16",
  "llvm.Tensilica.xb.cf16.rtor.xb.vecN.2xcf16",
  "llvm.Tensilica.xb.cf16.rtor.xb.vecNxcf16",
  "llvm.Tensilica.xb.cf16.storei",
  "llvm.Tensilica.xb.cf16.storeip",
  "llvm.Tensilica.xb.cf16.storex",
  "llvm.Tensilica.xb.cf16.storexp",
  "llvm.Tensilica.xb.f16.loadi",
  "llvm.Tensilica.xb.f16.loadip",
  "llvm.Tensilica.xb.f16.loadx",
  "llvm.Tensilica.xb.f16.loadxp",
  "llvm.Tensilica.xb.f16.move",
  "llvm.Tensilica.xb.f16.mtor.xb.vecNxf16",
  "llvm.Tensilica.xb.f16.rtor.int16",
  "llvm.Tensilica.xb.f16.rtor.int32",
  "llvm.Tensilica.xb.f16.rtor.uint16",
  "llvm.Tensilica.xb.f16.rtor.uint32",
  "llvm.Tensilica.xb.f16.rtor.xb.int16",
  "llvm.Tensilica.xb.f16.rtor.xb.int16U",
  "llvm.Tensilica.xb.f16.rtor.xb.int32Uv",
  "llvm.Tensilica.xb.f16.rtor.xb.int32v",
  "llvm.Tensilica.xb.f16.rtor.xb.vecN.2xcf16",
  "llvm.Tensilica.xb.f16.rtor.xb.vecN.2xf16",
  "llvm.Tensilica.xb.f16.rtor.xb.vecNxcf16",
  "llvm.Tensilica.xb.f16.rtor.xb.vecNxf16",
  "llvm.Tensilica.xb.f16.rtor.xtfloat",
  "llvm.Tensilica.xb.f16.storei",
  "llvm.Tensilica.xb.f16.storeip",
  "llvm.Tensilica.xb.f16.storex",
  "llvm.Tensilica.xb.f16.storexp",
  "llvm.Tensilica.xb.gsr.loadi",
  "llvm.Tensilica.xb.gsr.move",
  "llvm.Tensilica.xb.gsr.storei",
  "llvm.Tensilica.xb.int128.loadi",
  "llvm.Tensilica.xb.int128.loadip",
  "llvm.Tensilica.xb.int128.loadx",
  "llvm.Tensilica.xb.int128.loadxp",
  "llvm.Tensilica.xb.int128.move",
  "llvm.Tensilica.xb.int128.rtor.xb.vecN.8x128",
  "llvm.Tensilica.xb.int128.storei",
  "llvm.Tensilica.xb.int128.storeip",
  "llvm.Tensilica.xb.int128.storex",
  "llvm.Tensilica.xb.int128.storexp",
  "llvm.Tensilica.xb.int128w.loadi",
  "llvm.Tensilica.xb.int128w.move",
  "llvm.Tensilica.xb.int128w.rtor.xb.int32Uv",
  "llvm.Tensilica.xb.int128w.storei",
  "llvm.Tensilica.xb.int16.loadi",
  "llvm.Tensilica.xb.int16.loadip",
  "llvm.Tensilica.xb.int16.loadx",
  "llvm.Tensilica.xb.int16.loadxp",
  "llvm.Tensilica.xb.int16.move",
  "llvm.Tensilica.xb.int16.mtor.xb.vecNx16",
  "llvm.Tensilica.xb.int16.rtom.int16",
  "llvm.Tensilica.xb.int16.rtom.xb.int8",
  "llvm.Tensilica.xb.int16.rtor.int16",
  "llvm.Tensilica.xb.int16.rtor.int32",
  "llvm.Tensilica.xb.int16.rtor.xb.f16",
  "llvm.Tensilica.xb.int16.rtor.xb.int16U",
  "llvm.Tensilica.xb.int16.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int16.rtor.xb.int8",
  "llvm.Tensilica.xb.int16.rtor.xb.vecNx16",
  "llvm.Tensilica.xb.int16.storei",
  "llvm.Tensilica.xb.int16.storeip",
  "llvm.Tensilica.xb.int16.storex",
  "llvm.Tensilica.xb.int16.storexp",
  "llvm.Tensilica.xb.int16U.loadi",
  "llvm.Tensilica.xb.int16U.loadip",
  "llvm.Tensilica.xb.int16U.loadx",
  "llvm.Tensilica.xb.int16U.loadxp",
  "llvm.Tensilica.xb.int16U.move",
  "llvm.Tensilica.xb.int16U.mtor.xb.vecNx16U",
  "llvm.Tensilica.xb.int16U.rtom.uint16",
  "llvm.Tensilica.xb.int16U.rtom.xb.int8U",
  "llvm.Tensilica.xb.int16U.rtor.uint16",
  "llvm.Tensilica.xb.int16U.rtor.uint32",
  "llvm.Tensilica.xb.int16U.rtor.xb.f16",
  "llvm.Tensilica.xb.int16U.rtor.xb.int16",
  "llvm.Tensilica.xb.int16U.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int16U.rtor.xb.int8U",
  "llvm.Tensilica.xb.int16U.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.xb.int16U.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.int16U.storei",
  "llvm.Tensilica.xb.int16U.storeip",
  "llvm.Tensilica.xb.int16U.storex",
  "llvm.Tensilica.xb.int16U.storexp",
  "llvm.Tensilica.xb.int256.loadi",
  "llvm.Tensilica.xb.int256.loadip",
  "llvm.Tensilica.xb.int256.loadx",
  "llvm.Tensilica.xb.int256.loadxp",
  "llvm.Tensilica.xb.int256.move",
  "llvm.Tensilica.xb.int256.storei",
  "llvm.Tensilica.xb.int256.storeip",
  "llvm.Tensilica.xb.int256.storex",
  "llvm.Tensilica.xb.int256.storexp",
  "llvm.Tensilica.xb.int32Uv.loadi",
  "llvm.Tensilica.xb.int32Uv.loadip",
  "llvm.Tensilica.xb.int32Uv.loadx",
  "llvm.Tensilica.xb.int32Uv.loadxp",
  "llvm.Tensilica.xb.int32Uv.move",
  "llvm.Tensilica.xb.int32Uv.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.int32Uv.rtom.int32",
  "llvm.Tensilica.xb.int32Uv.rtom.uint32",
  "llvm.Tensilica.xb.int32Uv.rtor.int32",
  "llvm.Tensilica.xb.int32Uv.rtor.uint32",
  "llvm.Tensilica.xb.int32Uv.rtor.xb.f16",
  "llvm.Tensilica.xb.int32Uv.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int32Uv.rtor.xb.int32v",
  "llvm.Tensilica.xb.int32Uv.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.int32Uv.storei",
  "llvm.Tensilica.xb.int32Uv.storeip",
  "llvm.Tensilica.xb.int32Uv.storex",
  "llvm.Tensilica.xb.int32Uv.storexp",
  "llvm.Tensilica.xb.int32pr.loadi",
  "llvm.Tensilica.xb.int32pr.move",
  "llvm.Tensilica.xb.int32pr.storei",
  "llvm.Tensilica.xb.int32v.loadi",
  "llvm.Tensilica.xb.int32v.loadip",
  "llvm.Tensilica.xb.int32v.loadx",
  "llvm.Tensilica.xb.int32v.loadxp",
  "llvm.Tensilica.xb.int32v.move",
  "llvm.Tensilica.xb.int32v.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.int32v.rtom.int32",
  "llvm.Tensilica.xb.int32v.rtom.uint32",
  "llvm.Tensilica.xb.int32v.rtor.int32",
  "llvm.Tensilica.xb.int32v.rtor.uint32",
  "llvm.Tensilica.xb.int32v.rtor.xb.f16",
  "llvm.Tensilica.xb.int32v.rtor.xb.int32Uv",
  "llvm.Tensilica.xb.int32v.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int32v.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.int32v.storei",
  "llvm.Tensilica.xb.int32v.storeip",
  "llvm.Tensilica.xb.int32v.storex",
  "llvm.Tensilica.xb.int32v.storexp",
  "llvm.Tensilica.xb.int32w.loadi",
  "llvm.Tensilica.xb.int32w.move",
  "llvm.Tensilica.xb.int32w.rtom.int32",
  "llvm.Tensilica.xb.int32w.rtor.int32",
  "llvm.Tensilica.xb.int32w.storei",
  "llvm.Tensilica.xb.int512.loadi",
  "llvm.Tensilica.xb.int512.loadip",
  "llvm.Tensilica.xb.int512.loadx",
  "llvm.Tensilica.xb.int512.loadxp",
  "llvm.Tensilica.xb.int512.move",
  "llvm.Tensilica.xb.int512.storei",
  "llvm.Tensilica.xb.int512.storeip",
  "llvm.Tensilica.xb.int512.storex",
  "llvm.Tensilica.xb.int512.storexp",
  "llvm.Tensilica.xb.int64.loadi",
  "llvm.Tensilica.xb.int64.loadip",
  "llvm.Tensilica.xb.int64.loadx",
  "llvm.Tensilica.xb.int64.loadxp",
  "llvm.Tensilica.xb.int64.move",
  "llvm.Tensilica.xb.int64.mtor.xb.vecN.4x64",
  "llvm.Tensilica.xb.int64.rtom.int64",
  "llvm.Tensilica.xb.int64.rtor.int64",
  "llvm.Tensilica.xb.int64.rtor.xb.vecN.4x64",
  "llvm.Tensilica.xb.int64.storei",
  "llvm.Tensilica.xb.int64.storeip",
  "llvm.Tensilica.xb.int64.storex",
  "llvm.Tensilica.xb.int64.storexp",
  "llvm.Tensilica.xb.int64pr.loadi",
  "llvm.Tensilica.xb.int64pr.move",
  "llvm.Tensilica.xb.int64pr.storei",
  "llvm.Tensilica.xb.int64w.loadi",
  "llvm.Tensilica.xb.int64w.move",
  "llvm.Tensilica.xb.int64w.rtom.int64",
  "llvm.Tensilica.xb.int64w.rtor.int64",
  "llvm.Tensilica.xb.int64w.rtor.xb.int16U",
  "llvm.Tensilica.xb.int64w.storei",
  "llvm.Tensilica.xb.int8.loadi",
  "llvm.Tensilica.xb.int8.loadip",
  "llvm.Tensilica.xb.int8.loadx",
  "llvm.Tensilica.xb.int8.loadxp",
  "llvm.Tensilica.xb.int8.move",
  "llvm.Tensilica.xb.int8.mtor.xb.int16",
  "llvm.Tensilica.xb.int8.mtor.xb.vec2Nx8",
  "llvm.Tensilica.xb.int8.rtom.int8",
  "llvm.Tensilica.xb.int8.rtor.int8",
  "llvm.Tensilica.xb.int8.rtor.xb.int16",
  "llvm.Tensilica.xb.int8.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int8.rtor.xb.int8U",
  "llvm.Tensilica.xb.int8.rtor.xb.vec2Nx8",
  "llvm.Tensilica.xb.int8.storei",
  "llvm.Tensilica.xb.int8.storeip",
  "llvm.Tensilica.xb.int8.storex",
  "llvm.Tensilica.xb.int8.storexp",
  "llvm.Tensilica.xb.int8U.loadi",
  "llvm.Tensilica.xb.int8U.loadip",
  "llvm.Tensilica.xb.int8U.loadx",
  "llvm.Tensilica.xb.int8U.loadxp",
  "llvm.Tensilica.xb.int8U.move",
  "llvm.Tensilica.xb.int8U.mtor.xb.int16",
  "llvm.Tensilica.xb.int8U.mtor.xb.int16U",
  "llvm.Tensilica.xb.int8U.mtor.xb.vec2Nx8U",
  "llvm.Tensilica.xb.int8U.rtom.uint8",
  "llvm.Tensilica.xb.int8U.rtor.uint8",
  "llvm.Tensilica.xb.int8U.rtor.xb.int16",
  "llvm.Tensilica.xb.int8U.rtor.xb.int16U",
  "llvm.Tensilica.xb.int8U.rtor.xb.int32pr",
  "llvm.Tensilica.xb.int8U.rtor.xb.int8",
  "llvm.Tensilica.xb.int8U.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.xb.int8U.rtor.xb.vecNx8U",
  "llvm.Tensilica.xb.int8U.storei",
  "llvm.Tensilica.xb.int8U.storeip",
  "llvm.Tensilica.xb.int8U.storex",
  "llvm.Tensilica.xb.int8U.storexp",
  "llvm.Tensilica.xb.q1.30.loadi",
  "llvm.Tensilica.xb.q1.30.move",
  "llvm.Tensilica.xb.q1.30.mtor.xb.q9.30",
  "llvm.Tensilica.xb.q1.30.rtor.xb.q9.30",
  "llvm.Tensilica.xb.q1.30.storei",
  "llvm.Tensilica.xb.q9.30.loadi",
  "llvm.Tensilica.xb.q9.30.move",
  "llvm.Tensilica.xb.q9.30.storei",
  "llvm.Tensilica.xb.vec2Nx16Uw.a.mtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16Uw.loadi",
  "llvm.Tensilica.xb.vec2Nx16Uw.move",
  "llvm.Tensilica.xb.vec2Nx16Uw.mtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16Uw.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16Uw.storei",
  "llvm.Tensilica.xb.vec2Nx16w.a.mtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16w.loadi",
  "llvm.Tensilica.xb.vec2Nx16w.move",
  "llvm.Tensilica.xb.vec2Nx16w.mtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16w.rtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx16w.storei",
  "llvm.Tensilica.xb.vec2Nx32w.a.mtor.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx16Uw",
  "llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx16w",
  "llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx32w",
  "llvm.Tensilica.xb.vec2Nx32w.loadi",
  "llvm.Tensilica.xb.vec2Nx32w.move",
  "llvm.Tensilica.xb.vec2Nx32w.rtom.int32",
  "llvm.Tensilica.xb.vec2Nx32w.rtom.xb.vec2Nx16Uw",
  "llvm.Tensilica.xb.vec2Nx32w.rtom.xb.vec2Nx16w",
  "llvm.Tensilica.xb.vec2Nx32w.rtor.int32",
  "llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx16Uw",
  "llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx16w",
  "llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.xb.vec2Nx32w.storei",
  "llvm.Tensilica.xb.vec2Nx8.a.mtor.var.xb.vec2Nx8",
  "llvm.Tensilica.xb.vec2Nx8.a.mtor.xb.vec2Nx8",
  "llvm.Tensilica.xb.vec2Nx8.a.rtom.var.xb.vec2Nx8",
  "llvm.Tensilica.xb.vec2Nx8.a.rtom.xb.vec2Nx8",
  "llvm.Tensilica.xb.vec2Nx8.loadi",
  "llvm.Tensilica.xb.vec2Nx8.loadip",
  "llvm.Tensilica.xb.vec2Nx8.loadx",
  "llvm.Tensilica.xb.vec2Nx8.loadxp",
  "llvm.Tensilica.xb.vec2Nx8.move",
  "llvm.Tensilica.xb.vec2Nx8.mtor.xb.int8",
  "llvm.Tensilica.xb.vec2Nx8.rtom.int8",
  "llvm.Tensilica.xb.vec2Nx8.rtom.xb.int8",
  "llvm.Tensilica.xb.vec2Nx8.rtor.int8",
  "llvm.Tensilica.xb.vec2Nx8.rtor.xb.int8",
  "llvm.Tensilica.xb.vec2Nx8.rtor.xb.vec2Nx8U",
  "llvm.Tensilica.xb.vec2Nx8.storei",
  "llvm.Tensilica.xb.vec2Nx8.storeip",
  "llvm.Tensilica.xb.vec2Nx8.storex",
  "llvm.Tensilica.xb.vec2Nx8.storexp",
  "llvm.Tensilica.xb.vec2Nx8U.a.mtor.xb.vec2Nx8U",
  "llvm.Tensilica.xb.vec2Nx8U.a.rtom.xb.vec2Nx8U",
  "llvm.Tensilica.xb.vec2Nx8U.loadi",
  "llvm.Tensilica.xb.vec2Nx8U.loadip",
  "llvm.Tensilica.xb.vec2Nx8U.loadx",
  "llvm.Tensilica.xb.vec2Nx8U.loadxp",
  "llvm.Tensilica.xb.vec2Nx8U.move",
  "llvm.Tensilica.xb.vec2Nx8U.mtor.xb.int8U",
  "llvm.Tensilica.xb.vec2Nx8U.rtom.uint8",
  "llvm.Tensilica.xb.vec2Nx8U.rtom.xb.int8U",
  "llvm.Tensilica.xb.vec2Nx8U.rtor.uint8",
  "llvm.Tensilica.xb.vec2Nx8U.rtor.xb.int8U",
  "llvm.Tensilica.xb.vec2Nx8U.rtor.xb.vec2Nx8",
  "llvm.Tensilica.xb.vec2Nx8U.storei",
  "llvm.Tensilica.xb.vec2Nx8U.storeip",
  "llvm.Tensilica.xb.vec2Nx8U.storex",
  "llvm.Tensilica.xb.vec2Nx8U.storexp",
  "llvm.Tensilica.xb.vecN.16x256.loadi",
  "llvm.Tensilica.xb.vecN.16x256.loadip",
  "llvm.Tensilica.xb.vecN.16x256.loadx",
  "llvm.Tensilica.xb.vecN.16x256.loadxp",
  "llvm.Tensilica.xb.vecN.16x256.move",
  "llvm.Tensilica.xb.vecN.16x256.mtor.xb.int256",
  "llvm.Tensilica.xb.vecN.16x256.rtom.xb.int256",
  "llvm.Tensilica.xb.vecN.16x256.rtor.xb.int256",
  "llvm.Tensilica.xb.vecN.16x256.storei",
  "llvm.Tensilica.xb.vecN.16x256.storeip",
  "llvm.Tensilica.xb.vecN.16x256.storex",
  "llvm.Tensilica.xb.vecN.16x256.storexp",
  "llvm.Tensilica.xb.vecN.2x128w.a.mtor.xb.vecN.2x128w",
  "llvm.Tensilica.xb.vecN.2x128w.a.rtom.xb.vecN.2x128w",
  "llvm.Tensilica.xb.vecN.2x128w.loadi",
  "llvm.Tensilica.xb.vecN.2x128w.move",
  "llvm.Tensilica.xb.vecN.2x128w.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x128w.storei",
  "llvm.Tensilica.xb.vecN.2x16.a.mtor.var.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16.a.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16.loadi",
  "llvm.Tensilica.xb.vecN.2x16.loadip",
  "llvm.Tensilica.xb.vecN.2x16.loadx",
  "llvm.Tensilica.xb.vecN.2x16.loadxp",
  "llvm.Tensilica.xb.vecN.2x16.move",
  "llvm.Tensilica.xb.vecN.2x16.mtor.xb.int16",
  "llvm.Tensilica.xb.vecN.2x16.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16.rtom.int16",
  "llvm.Tensilica.xb.vecN.2x16.rtom.xb.int16",
  "llvm.Tensilica.xb.vecN.2x16.rtor.int16",
  "llvm.Tensilica.xb.vecN.2x16.rtor.xb.int16",
  "llvm.Tensilica.xb.vecN.2x16.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16.storei",
  "llvm.Tensilica.xb.vecN.2x16.storeip",
  "llvm.Tensilica.xb.vecN.2x16.storex",
  "llvm.Tensilica.xb.vecN.2x16.storexp",
  "llvm.Tensilica.xb.vecN.2x16U.a.mtor.var.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16U.a.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16U.loadi",
  "llvm.Tensilica.xb.vecN.2x16U.loadip",
  "llvm.Tensilica.xb.vecN.2x16U.loadx",
  "llvm.Tensilica.xb.vecN.2x16U.loadxp",
  "llvm.Tensilica.xb.vecN.2x16U.move",
  "llvm.Tensilica.xb.vecN.2x16U.mtor.xb.int16U",
  "llvm.Tensilica.xb.vecN.2x16U.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16U.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16U.rtom.uint16",
  "llvm.Tensilica.xb.vecN.2x16U.rtom.xb.int16U",
  "llvm.Tensilica.xb.vecN.2x16U.rtor.uint16",
  "llvm.Tensilica.xb.vecN.2x16U.rtor.xb.int16U",
  "llvm.Tensilica.xb.vecN.2x16U.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x16U.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x16U.storei",
  "llvm.Tensilica.xb.vecN.2x16U.storeip",
  "llvm.Tensilica.xb.vecN.2x16U.storex",
  "llvm.Tensilica.xb.vecN.2x16U.storexp",
  "llvm.Tensilica.xb.vecN.2x32Uv.a.mtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.var.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x32Uv.loadi",
  "llvm.Tensilica.xb.vecN.2x32Uv.loadip",
  "llvm.Tensilica.xb.vecN.2x32Uv.loadx",
  "llvm.Tensilica.xb.vecN.2x32Uv.loadxp",
  "llvm.Tensilica.xb.vecN.2x32Uv.move",
  "llvm.Tensilica.xb.vecN.2x32Uv.mtor.xb.int32Uv",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.int32",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint16",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint32",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint8",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.int16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.int32Uv",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.int32",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint16",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint32",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint8",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.int16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.int32Uv",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x128w",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2x32Uv.storei",
  "llvm.Tensilica.xb.vecN.2x32Uv.storeip",
  "llvm.Tensilica.xb.vecN.2x32Uv.storex",
  "llvm.Tensilica.xb.vecN.2x32Uv.storexp",
  "llvm.Tensilica.xb.vecN.2x32v.a.mtor.var.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x32v.a.mtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x32v.a.rtom.var.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x32v.a.rtom.xb.vecN.2x16",
  "llvm.Tensilica.xb.vecN.2x32v.a.rtom.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2x32v.loadi",
  "llvm.Tensilica.xb.vecN.2x32v.loadip",
  "llvm.Tensilica.xb.vecN.2x32v.loadx",
  "llvm.Tensilica.xb.vecN.2x32v.loadxp",
  "llvm.Tensilica.xb.vecN.2x32v.move",
  "llvm.Tensilica.xb.vecN.2x32v.mtor.xb.int32v",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.int16",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.int32",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.uint32",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.xb.int16",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.xb.int32v",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.xb.vecN.2x16",
  "llvm.Tensilica.xb.vecN.2x32v.rtom.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.int16",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.int32",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.uint32",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.int16",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.int32v",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x128w",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x16",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x16U",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2x32v.storei",
  "llvm.Tensilica.xb.vecN.2x32v.storeip",
  "llvm.Tensilica.xb.vecN.2x32v.storex",
  "llvm.Tensilica.xb.vecN.2x32v.storexp",
  "llvm.Tensilica.xb.vecN.2x64Uw.a.mtor.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64Uw.loadi",
  "llvm.Tensilica.xb.vecN.2x64Uw.move",
  "llvm.Tensilica.xb.vecN.2x64Uw.mtor.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64Uw.rtor.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64Uw.storei",
  "llvm.Tensilica.xb.vecN.2x64w.a.mtor.var.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64w.a.mtor.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64w.a.rtom.var.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64w.a.rtom.xb.vecN.2x64Uw",
  "llvm.Tensilica.xb.vecN.2x64w.a.rtom.xb.vecN.2x64w",
  "llvm.Tensilica.xb.vecN.2x64w.loadi",
  "llvm.Tensilica.xb.vecN.2x64w.move",
  "llvm.Tensilica.xb.vecN.2x64w.rtom.xb.int64w",
  "llvm.Tensilica.xb.vecN.2x64w.rtom.xb.vecN.2x64Uw",
  "llvm.Tensilica.xb.vecN.2x64w.rtor.xb.int64w",
  "llvm.Tensilica.xb.vecN.2x64w.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2x64w.rtor.xb.vecN.2x64Uw",
  "llvm.Tensilica.xb.vecN.2x64w.storei",
  "llvm.Tensilica.xb.vecN.2xc32v.a.mtor.xb.vecN.2xc32v",
  "llvm.Tensilica.xb.vecN.2xc32v.a.rtom.xb.vecN.2xc32v",
  "llvm.Tensilica.xb.vecN.2xc32v.loadi",
  "llvm.Tensilica.xb.vecN.2xc32v.move",
  "llvm.Tensilica.xb.vecN.2xc32v.mtor.xb.c32v",
  "llvm.Tensilica.xb.vecN.2xc32v.rtom.xb.c32v",
  "llvm.Tensilica.xb.vecN.2xc32v.rtor.xb.c32v",
  "llvm.Tensilica.xb.vecN.2xc32v.storei",
  "llvm.Tensilica.xb.vecN.2xcf16.a.mtor.xb.vecN.2xcf16",
  "llvm.Tensilica.xb.vecN.2xcf16.a.rtom.xb.vecN.2xcf16",
  "llvm.Tensilica.xb.vecN.2xcf16.loadi",
  "llvm.Tensilica.xb.vecN.2xcf16.loadip",
  "llvm.Tensilica.xb.vecN.2xcf16.loadx",
  "llvm.Tensilica.xb.vecN.2xcf16.loadxp",
  "llvm.Tensilica.xb.vecN.2xcf16.move",
  "llvm.Tensilica.xb.vecN.2xcf16.mtor.xb.cf16",
  "llvm.Tensilica.xb.vecN.2xcf16.rtom.xb.cf16",
  "llvm.Tensilica.xb.vecN.2xcf16.rtor.xb.cf16",
  "llvm.Tensilica.xb.vecN.2xcf16.storei",
  "llvm.Tensilica.xb.vecN.2xcf16.storeip",
  "llvm.Tensilica.xb.vecN.2xcf16.storex",
  "llvm.Tensilica.xb.vecN.2xcf16.storexp",
  "llvm.Tensilica.xb.vecN.2xcf32.a.mtor.xb.vecN.2xcf32",
  "llvm.Tensilica.xb.vecN.2xcf32.a.rtom.xb.vecN.2xcf32",
  "llvm.Tensilica.xb.vecN.2xcf32.loadi",
  "llvm.Tensilica.xb.vecN.2xcf32.move",
  "llvm.Tensilica.xb.vecN.2xcf32.mtor.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.2xcf32.rtom.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.2xcf32.rtor.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.2xcf32.storei",
  "llvm.Tensilica.xb.vecN.2xf16.a.mtor.var.xb.vecN.2xf16",
  "llvm.Tensilica.xb.vecN.2xf16.a.mtor.xb.vecN.2xf16",
  "llvm.Tensilica.xb.vecN.2xf16.a.rtom.var.xb.vecN.2xf16",
  "llvm.Tensilica.xb.vecN.2xf16.a.rtom.xb.vecN.2xf16",
  "llvm.Tensilica.xb.vecN.2xf16.loadi",
  "llvm.Tensilica.xb.vecN.2xf16.loadip",
  "llvm.Tensilica.xb.vecN.2xf16.loadx",
  "llvm.Tensilica.xb.vecN.2xf16.loadxp",
  "llvm.Tensilica.xb.vecN.2xf16.move",
  "llvm.Tensilica.xb.vecN.2xf16.mtor.xb.f16",
  "llvm.Tensilica.xb.vecN.2xf16.rtom.xb.f16",
  "llvm.Tensilica.xb.vecN.2xf16.rtor.xb.f16",
  "llvm.Tensilica.xb.vecN.2xf16.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2xf16.storei",
  "llvm.Tensilica.xb.vecN.2xf16.storeip",
  "llvm.Tensilica.xb.vecN.2xf16.storex",
  "llvm.Tensilica.xb.vecN.2xf16.storexp",
  "llvm.Tensilica.xb.vecN.2xf32.a.mtor.var.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2xf32.a.mtor.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2xf32.a.rtom.var.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2xf32.a.rtom.xb.vecN.2xf32",
  "llvm.Tensilica.xb.vecN.2xf32.loadi",
  "llvm.Tensilica.xb.vecN.2xf32.loadip",
  "llvm.Tensilica.xb.vecN.2xf32.loadx",
  "llvm.Tensilica.xb.vecN.2xf32.loadxp",
  "llvm.Tensilica.xb.vecN.2xf32.move",
  "llvm.Tensilica.xb.vecN.2xf32.mtor.xtfloat",
  "llvm.Tensilica.xb.vecN.2xf32.rtom.xtfloat",
  "llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2x32Uv",
  "llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2x32v",
  "llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2xf16",
  "llvm.Tensilica.xb.vecN.2xf32.rtor.xtfloat",
  "llvm.Tensilica.xb.vecN.2xf32.storei",
  "llvm.Tensilica.xb.vecN.2xf32.storeip",
  "llvm.Tensilica.xb.vecN.2xf32.storex",
  "llvm.Tensilica.xb.vecN.2xf32.storexp",
  "llvm.Tensilica.xb.vecN.32x512.loadi",
  "llvm.Tensilica.xb.vecN.32x512.loadip",
  "llvm.Tensilica.xb.vecN.32x512.loadx",
  "llvm.Tensilica.xb.vecN.32x512.loadxp",
  "llvm.Tensilica.xb.vecN.32x512.move",
  "llvm.Tensilica.xb.vecN.32x512.mtor.xb.int512",
  "llvm.Tensilica.xb.vecN.32x512.rtom.xb.int512",
  "llvm.Tensilica.xb.vecN.32x512.rtor.xb.int512",
  "llvm.Tensilica.xb.vecN.32x512.storei",
  "llvm.Tensilica.xb.vecN.32x512.storeip",
  "llvm.Tensilica.xb.vecN.32x512.storex",
  "llvm.Tensilica.xb.vecN.32x512.storexp",
  "llvm.Tensilica.xb.vecN.4x64.a.mtor.var.xb.vecN.4x64",
  "llvm.Tensilica.xb.vecN.4x64.a.mtor.xb.vecN.4x64",
  "llvm.Tensilica.xb.vecN.4x64.a.rtom.var.xb.vecN.4x64",
  "llvm.Tensilica.xb.vecN.4x64.a.rtom.xb.vecN.4x64",
  "llvm.Tensilica.xb.vecN.4x64.loadi",
  "llvm.Tensilica.xb.vecN.4x64.loadip",
  "llvm.Tensilica.xb.vecN.4x64.loadx",
  "llvm.Tensilica.xb.vecN.4x64.loadxp",
  "llvm.Tensilica.xb.vecN.4x64.move",
  "llvm.Tensilica.xb.vecN.4x64.mtor.xb.int64",
  "llvm.Tensilica.xb.vecN.4x64.rtom.int64",
  "llvm.Tensilica.xb.vecN.4x64.rtom.xb.int64",
  "llvm.Tensilica.xb.vecN.4x64.rtor.int64",
  "llvm.Tensilica.xb.vecN.4x64.rtor.xb.int64",
  "llvm.Tensilica.xb.vecN.4x64.storei",
  "llvm.Tensilica.xb.vecN.4x64.storeip",
  "llvm.Tensilica.xb.vecN.4x64.storex",
  "llvm.Tensilica.xb.vecN.4x64.storexp",
  "llvm.Tensilica.xb.vecN.4xc32v.a.mtor.xb.vecN.4xc32v",
  "llvm.Tensilica.xb.vecN.4xc32v.a.rtom.xb.vecN.4xc32v",
  "llvm.Tensilica.xb.vecN.4xc32v.loadi",
  "llvm.Tensilica.xb.vecN.4xc32v.loadip",
  "llvm.Tensilica.xb.vecN.4xc32v.loadx",
  "llvm.Tensilica.xb.vecN.4xc32v.loadxp",
  "llvm.Tensilica.xb.vecN.4xc32v.move",
  "llvm.Tensilica.xb.vecN.4xc32v.mtor.xb.c32v",
  "llvm.Tensilica.xb.vecN.4xc32v.rtom.xb.c32v",
  "llvm.Tensilica.xb.vecN.4xc32v.rtor.xb.c32v",
  "llvm.Tensilica.xb.vecN.4xc32v.storei",
  "llvm.Tensilica.xb.vecN.4xc32v.storeip",
  "llvm.Tensilica.xb.vecN.4xc32v.storex",
  "llvm.Tensilica.xb.vecN.4xc32v.storexp",
  "llvm.Tensilica.xb.vecN.4xcf32.a.mtor.xb.vecN.4xcf32",
  "llvm.Tensilica.xb.vecN.4xcf32.a.rtom.xb.vecN.4xcf32",
  "llvm.Tensilica.xb.vecN.4xcf32.loadi",
  "llvm.Tensilica.xb.vecN.4xcf32.loadip",
  "llvm.Tensilica.xb.vecN.4xcf32.loadx",
  "llvm.Tensilica.xb.vecN.4xcf32.loadxp",
  "llvm.Tensilica.xb.vecN.4xcf32.move",
  "llvm.Tensilica.xb.vecN.4xcf32.mtor.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.4xcf32.rtom.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.4xcf32.rtor.xtcomplexfloat",
  "llvm.Tensilica.xb.vecN.4xcf32.storei",
  "llvm.Tensilica.xb.vecN.4xcf32.storeip",
  "llvm.Tensilica.xb.vecN.4xcf32.storex",
  "llvm.Tensilica.xb.vecN.4xcf32.storexp",
  "llvm.Tensilica.xb.vecN.8x128.loadi",
  "llvm.Tensilica.xb.vecN.8x128.loadip",
  "llvm.Tensilica.xb.vecN.8x128.loadx",
  "llvm.Tensilica.xb.vecN.8x128.loadxp",
  "llvm.Tensilica.xb.vecN.8x128.move",
  "llvm.Tensilica.xb.vecN.8x128.mtor.xb.int128",
  "llvm.Tensilica.xb.vecN.8x128.rtom.xb.int128",
  "llvm.Tensilica.xb.vecN.8x128.rtor.xb.int128",
  "llvm.Tensilica.xb.vecN.8x128.storei",
  "llvm.Tensilica.xb.vecN.8x128.storeip",
  "llvm.Tensilica.xb.vecN.8x128.storex",
  "llvm.Tensilica.xb.vecN.8x128.storexp",
  "llvm.Tensilica.xb.vecNx16.a.mtor.var.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx16.a.mtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx16.a.rtom.var.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx16.a.rtom.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx16.a.rtom.xb.vecNx8",
  "llvm.Tensilica.xb.vecNx16.loadi",
  "llvm.Tensilica.xb.vecNx16.loadip",
  "llvm.Tensilica.xb.vecNx16.loadx",
  "llvm.Tensilica.xb.vecNx16.loadxp",
  "llvm.Tensilica.xb.vecNx16.move",
  "llvm.Tensilica.xb.vecNx16.mtor.xb.int16",
  "llvm.Tensilica.xb.vecNx16.rtom.int16",
  "llvm.Tensilica.xb.vecNx16.rtom.int8",
  "llvm.Tensilica.xb.vecNx16.rtom.xb.int16",
  "llvm.Tensilica.xb.vecNx16.rtom.xb.int8",
  "llvm.Tensilica.xb.vecNx16.rtom.xb.vecNx8",
  "llvm.Tensilica.xb.vecNx16.rtom.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16.rtor.int16",
  "llvm.Tensilica.xb.vecNx16.rtor.int32",
  "llvm.Tensilica.xb.vecNx16.rtor.int8",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.int16",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.int8",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx8",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16.rtor.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNx16.storei",
  "llvm.Tensilica.xb.vecNx16.storeip",
  "llvm.Tensilica.xb.vecNx16.storex",
  "llvm.Tensilica.xb.vecNx16.storexp",
  "llvm.Tensilica.xb.vecNx16U.a.mtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx16U.a.rtom.var.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16U.a.rtom.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx16U.a.rtom.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16U.loadi",
  "llvm.Tensilica.xb.vecNx16U.loadip",
  "llvm.Tensilica.xb.vecNx16U.loadx",
  "llvm.Tensilica.xb.vecNx16U.loadxp",
  "llvm.Tensilica.xb.vecNx16U.move",
  "llvm.Tensilica.xb.vecNx16U.mtor.xb.int16U",
  "llvm.Tensilica.xb.vecNx16U.rtom.uint16",
  "llvm.Tensilica.xb.vecNx16U.rtom.uint8",
  "llvm.Tensilica.xb.vecNx16U.rtom.xb.int16U",
  "llvm.Tensilica.xb.vecNx16U.rtom.xb.int8U",
  "llvm.Tensilica.xb.vecNx16U.rtom.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16U.rtor.uint16",
  "llvm.Tensilica.xb.vecNx16U.rtor.uint32",
  "llvm.Tensilica.xb.vecNx16U.rtor.uint8",
  "llvm.Tensilica.xb.vecNx16U.rtor.xb.int16U",
  "llvm.Tensilica.xb.vecNx16U.rtor.xb.int8U",
  "llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNx8U",
  "llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNx16U.storei",
  "llvm.Tensilica.xb.vecNx16U.storeip",
  "llvm.Tensilica.xb.vecNx16U.storex",
  "llvm.Tensilica.xb.vecNx16U.storexp",
  "llvm.Tensilica.xb.vecNx32.a.mtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32.loadi",
  "llvm.Tensilica.xb.vecNx32.move",
  "llvm.Tensilica.xb.vecNx32.mtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32.rtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32.storei",
  "llvm.Tensilica.xb.vecNx32U.a.mtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32U.loadi",
  "llvm.Tensilica.xb.vecNx32U.move",
  "llvm.Tensilica.xb.vecNx32U.mtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32U.rtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx32U.storei",
  "llvm.Tensilica.xb.vecNx64w.a.mtor.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx32",
  "llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx32U",
  "llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx64w",
  "llvm.Tensilica.xb.vecNx64w.loadi",
  "llvm.Tensilica.xb.vecNx64w.move",
  "llvm.Tensilica.xb.vecNx64w.rtom.int64",
  "llvm.Tensilica.xb.vecNx64w.rtom.xb.vecNx32",
  "llvm.Tensilica.xb.vecNx64w.rtom.xb.vecNx32U",
  "llvm.Tensilica.xb.vecNx64w.rtor.int64",
  "llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx32",
  "llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx32U",
  "llvm.Tensilica.xb.vecNx64w.storei",
  "llvm.Tensilica.xb.vecNx8.a.mtor.var.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8.a.mtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8.loadi",
  "llvm.Tensilica.xb.vecNx8.loadip",
  "llvm.Tensilica.xb.vecNx8.loadx",
  "llvm.Tensilica.xb.vecNx8.loadxp",
  "llvm.Tensilica.xb.vecNx8.move",
  "llvm.Tensilica.xb.vecNx8.mtor.xb.int8",
  "llvm.Tensilica.xb.vecNx8.mtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8.mtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8.rtom.int8",
  "llvm.Tensilica.xb.vecNx8.rtom.xb.int8",
  "llvm.Tensilica.xb.vecNx8.rtor.int8",
  "llvm.Tensilica.xb.vecNx8.rtor.xb.int8",
  "llvm.Tensilica.xb.vecNx8.rtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8.storei",
  "llvm.Tensilica.xb.vecNx8.storeip",
  "llvm.Tensilica.xb.vecNx8.storex",
  "llvm.Tensilica.xb.vecNx8.storexp",
  "llvm.Tensilica.xb.vecNx8U.a.mtor.var.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8U.a.mtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8U.loadi",
  "llvm.Tensilica.xb.vecNx8U.loadip",
  "llvm.Tensilica.xb.vecNx8U.loadx",
  "llvm.Tensilica.xb.vecNx8U.loadxp",
  "llvm.Tensilica.xb.vecNx8U.move",
  "llvm.Tensilica.xb.vecNx8U.mtor.xb.int8U",
  "llvm.Tensilica.xb.vecNx8U.mtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8U.mtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8U.rtom.uint8",
  "llvm.Tensilica.xb.vecNx8U.rtom.xb.int8U",
  "llvm.Tensilica.xb.vecNx8U.rtor.uint8",
  "llvm.Tensilica.xb.vecNx8U.rtor.xb.int8U",
  "llvm.Tensilica.xb.vecNx8U.rtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNx8U.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNx8U.storei",
  "llvm.Tensilica.xb.vecNx8U.storeip",
  "llvm.Tensilica.xb.vecNx8U.storex",
  "llvm.Tensilica.xb.vecNx8U.storexp",
  "llvm.Tensilica.xb.vecNxbf16.a.mtor.xb.vecNxbf16",
  "llvm.Tensilica.xb.vecNxbf16.a.rtom.xb.vecNxbf16",
  "llvm.Tensilica.xb.vecNxbf16.loadi",
  "llvm.Tensilica.xb.vecNxbf16.loadip",
  "llvm.Tensilica.xb.vecNxbf16.loadx",
  "llvm.Tensilica.xb.vecNxbf16.loadxp",
  "llvm.Tensilica.xb.vecNxbf16.move",
  "llvm.Tensilica.xb.vecNxbf16.mtor.xb.bf16",
  "llvm.Tensilica.xb.vecNxbf16.rtom.xb.bf16",
  "llvm.Tensilica.xb.vecNxbf16.rtor.xb.bf16",
  "llvm.Tensilica.xb.vecNxbf16.storei",
  "llvm.Tensilica.xb.vecNxbf16.storeip",
  "llvm.Tensilica.xb.vecNxbf16.storex",
  "llvm.Tensilica.xb.vecNxbf16.storexp",
  "llvm.Tensilica.xb.vecNxcf16.a.mtor.xb.vecNxcf16",
  "llvm.Tensilica.xb.vecNxcf16.a.rtom.xb.vecNxcf16",
  "llvm.Tensilica.xb.vecNxcf16.loadi",
  "llvm.Tensilica.xb.vecNxcf16.move",
  "llvm.Tensilica.xb.vecNxcf16.mtor.xb.cf16",
  "llvm.Tensilica.xb.vecNxcf16.rtom.xb.cf16",
  "llvm.Tensilica.xb.vecNxcf16.rtor.xb.cf16",
  "llvm.Tensilica.xb.vecNxcf16.storei",
  "llvm.Tensilica.xb.vecNxf16.a.mtor.var.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNxf16.a.mtor.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNxf16.a.rtom.var.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNxf16.a.rtom.xb.vecNxf16",
  "llvm.Tensilica.xb.vecNxf16.loadi",
  "llvm.Tensilica.xb.vecNxf16.loadip",
  "llvm.Tensilica.xb.vecNxf16.loadx",
  "llvm.Tensilica.xb.vecNxf16.loadxp",
  "llvm.Tensilica.xb.vecNxf16.move",
  "llvm.Tensilica.xb.vecNxf16.mtor.xb.f16",
  "llvm.Tensilica.xb.vecNxf16.rtom.xb.f16",
  "llvm.Tensilica.xb.vecNxf16.rtor.xb.f16",
  "llvm.Tensilica.xb.vecNxf16.rtor.xb.vecNx16",
  "llvm.Tensilica.xb.vecNxf16.rtor.xb.vecNx16U",
  "llvm.Tensilica.xb.vecNxf16.rtor.xtfloat",
  "llvm.Tensilica.xb.vecNxf16.storei",
  "llvm.Tensilica.xb.vecNxf16.storeip",
  "llvm.Tensilica.xb.vecNxf16.storex",
  "llvm.Tensilica.xb.vecNxf16.storexp",
  "llvm.Tensilica.xb.vecNxq1.30.a.mtor.xb.vecNxq9.30",
  "llvm.Tensilica.xb.vecNxq1.30.loadi",
  "llvm.Tensilica.xb.vecNxq1.30.move",
  "llvm.Tensilica.xb.vecNxq1.30.mtor.xb.vecNxq9.30",
  "llvm.Tensilica.xb.vecNxq1.30.rtor.xb.vecNxq9.30",
  "llvm.Tensilica.xb.vecNxq1.30.storei",
  "llvm.Tensilica.xb.vecNxq9.30.a.mtor.xb.vecNxq9.30",
  "llvm.Tensilica.xb.vecNxq9.30.a.rtom.xb.vecNxq1.30",
  "llvm.Tensilica.xb.vecNxq9.30.a.rtom.xb.vecNxq9.30",
  "llvm.Tensilica.xb.vecNxq9.30.loadi",
  "llvm.Tensilica.xb.vecNxq9.30.move",
  "llvm.Tensilica.xb.vecNxq9.30.rtom.xb.q1.30",
  "llvm.Tensilica.xb.vecNxq9.30.rtom.xb.vecNxq1.30",
  "llvm.Tensilica.xb.vecNxq9.30.rtor.xb.q1.30",
  "llvm.Tensilica.xb.vecNxq9.30.rtor.xb.vecNxq1.30",
  "llvm.Tensilica.xb.vecNxq9.30.storei",
  "llvm.Tensilica.xtbool.loadi",
  "llvm.Tensilica.xtbool.move",
  "llvm.Tensilica.xtbool.rtor.int32",
  "llvm.Tensilica.xtbool.rtor.uint32",
  "llvm.Tensilica.xtbool.storei",
  "llvm.Tensilica.xtbool16.loadi",
  "llvm.Tensilica.xtbool16.rtor.int32",
  "llvm.Tensilica.xtbool16.rtor.uint32",
  "llvm.Tensilica.xtbool16.storei",
  "llvm.Tensilica.xtbool2.and",
  "llvm.Tensilica.xtbool2.loadi",
  "llvm.Tensilica.xtbool2.move",
  "llvm.Tensilica.xtbool2.not",
  "llvm.Tensilica.xtbool2.or",
  "llvm.Tensilica.xtbool2.rtor.int32",
  "llvm.Tensilica.xtbool2.rtor.uint32",
  "llvm.Tensilica.xtbool2.storei",
  "llvm.Tensilica.xtbool2.xor",
  "llvm.Tensilica.xtbool4.and",
  "llvm.Tensilica.xtbool4.loadi",
  "llvm.Tensilica.xtbool4.move",
  "llvm.Tensilica.xtbool4.not",
  "llvm.Tensilica.xtbool4.or",
  "llvm.Tensilica.xtbool4.rtor.int32",
  "llvm.Tensilica.xtbool4.rtor.uint32",
  "llvm.Tensilica.xtbool4.storei",
  "llvm.Tensilica.xtbool4.xor",
  "llvm.Tensilica.xtbool8.and",
  "llvm.Tensilica.xtbool8.loadi",
  "llvm.Tensilica.xtbool8.move",
  "llvm.Tensilica.xtbool8.not",
  "llvm.Tensilica.xtbool8.or",
  "llvm.Tensilica.xtbool8.rtor.int32",
  "llvm.Tensilica.xtbool8.rtor.uint32",
  "llvm.Tensilica.xtbool8.storei",
  "llvm.Tensilica.xtbool8.xor",
  "llvm.Tensilica.xtcomplexfloat.loadi",
  "llvm.Tensilica.xtcomplexfloat.loadip",
  "llvm.Tensilica.xtcomplexfloat.loadx",
  "llvm.Tensilica.xtcomplexfloat.loadxp",
  "llvm.Tensilica.xtcomplexfloat.move",
  "llvm.Tensilica.xtcomplexfloat.mtor.xb.vecN.2xcf32",
  "llvm.Tensilica.xtcomplexfloat.mtor.xb.vecN.4xcf32",
  "llvm.Tensilica.xtcomplexfloat.rtor.xb.vecN.2xcf32",
  "llvm.Tensilica.xtcomplexfloat.rtor.xb.vecN.4xcf32",
  "llvm.Tensilica.xtcomplexfloat.storei",
  "llvm.Tensilica.xtcomplexfloat.storeip",
  "llvm.Tensilica.xtcomplexfloat.storex",
  "llvm.Tensilica.xtcomplexfloat.storexp",
  "llvm.Tensilica.xtfloat.loadi",
  "llvm.Tensilica.xtfloat.loadip",
  "llvm.Tensilica.xtfloat.loadx",
  "llvm.Tensilica.xtfloat.loadxp",
  "llvm.Tensilica.xtfloat.move",
  "llvm.Tensilica.xtfloat.mtor.xb.vecN.2xf32",
  "llvm.Tensilica.xtfloat.rtor.xb.bf16",
  "llvm.Tensilica.xtfloat.rtor.xb.f16",
  "llvm.Tensilica.xtfloat.rtor.xb.vecN.2xcf32",
  "llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32",
  "llvm.Tensilica.xtfloat.rtor.xb.vecN.4xcf32",
  "llvm.Tensilica.xtfloat.rtor.xb.vecNxbf16",
  "llvm.Tensilica.xtfloat.rtor.xb.vecNxf16",
  "llvm.Tensilica.xtfloat.storei",
  "llvm.Tensilica.xtfloat.storeip",
  "llvm.Tensilica.xtfloat.storex",
  "llvm.Tensilica.xtfloat.storexp",
#endif

// Intrinsic ID to overload bitset
#ifdef GET_INTRINSIC_OVERLOAD_TABLE
static const uint8_t OTable[] = {
  0,
  0,
  0,
  0 | (1<<7),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<6) | (1<<7),
  0 | (1<<1),
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0,
  0 | (1<<6) | (1<<7),
  0 | (1<<1),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0),
  0,
  0,
  0,
  0,
  0,
  0 | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4),
  0,
  0 | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0,
  0,
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<1) | (1<<2) | (1<<3),
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<5) | (1<<6) | (1<<7),
  0,
  0,
  0,
  0,
  0 | (1<<7),
  0 | (1<<0),
  0,
  0 | (1<<6) | (1<<7),
  0 | (1<<1),
  0,
  0 | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4),
  0,
  0,
  0,
  0,
  0,
  0,
  0 | (1<<3) | (1<<4) | (1<<6),
  0,
  0,
  0,
  0,
  0,
  0 | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4),
  0,
  0 | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0,
  0,
  0,
  0 | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0,
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0),
  0 | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4),
  0,
  0,
  0,
  0 | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1),
  0,
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4) | (1<<5),
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<5) | (1<<6),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<2),
  0,
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4),
  0 | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0,
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4),
  0 | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<1),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<4) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0,
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0,
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3),
  0 | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<2) | (1<<3) | (1<<4),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5),
  0 | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1) | (1<<2) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<6) | (1<<7),
  0 | (1<<2) | (1<<3) | (1<<7),
  0 | (1<<0) | (1<<3) | (1<<5),
  0 | (1<<3) | (1<<6),
  0 | (1<<4) | (1<<7),
  0 | (1<<5) | (1<<7),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<4) | (1<<5),
  0 | (1<<0) | (1<<1) | (1<<2) | (1<<3) | (1<<4) | (1<<5) | (1<<6) | (1<<7),
  0 | (1<<1),
  0 | (1<<1) | (1<<2) | (1<<3) | (1<<4)
};

return (OTable[id/8] & (1 << (id%8))) != 0;
#endif

// Global intrinsic function declaration type table.
#ifdef GET_INTRINSIC_GENERATOR_GLOBAL
static const unsigned IIT_Table[] = {
  0x44, 0x66, 0x77, 0x444, 0x444, 0x666, 0x444, 
  0x777, 0x666, 0x777, 0x666, 0x777, 0x444, 0x444, 0x444, 
  0x444, 0x444, 0x444, 0x444, 0x444, 0x444, 0x444, 0x444, 
  (1U<<31) | 68, (1U<<31) | 140, 0x444, (1U<<31) | 0, (1U<<31) | 0, (1U<<31) | 68, (1U<<31) | 140, 0x44f4, 
  0x44f4, 0x44, 0x44f40, (1U<<31) | 675, (1U<<31) | 675, (1U<<31) | 9121, (1U<<31) | 674, (1U<<31) | 191, 
  (1U<<31) | 191, (1U<<31) | 2, (1U<<31) | 190, (1U<<31) | 226, (1U<<31) | 226, (1U<<31) | 225, (1U<<31) | 198, (1U<<31) | 198, 
  (1U<<31) | 15, (1U<<31) | 197, (1U<<31) | 212, (1U<<31) | 212, (1U<<31) | 75, (1U<<31) | 211, (1U<<31) | 219, (1U<<31) | 219, 
  (1U<<31) | 147, (1U<<31) | 218, 0x440, 0x40, 0x40, 0x44, (1U<<31) | 262, (1U<<31) | 262, 
  (1U<<31) | 4153, (1U<<31) | 261, 0x444, 0x0, (1U<<31) | 3169, (1U<<31) | 3843, 0x444, 0x46, 
  0x47, 0x444, 0x666, 0x777, 0x44444, 0x44f0, 0x44f0, 0x44f0, 
  0x44f0, 0x666, 0x777, 0x66, 0x77, 0x6666, 0x7777, 0x44f0, 
  0x44f0, 0xcf4f, 0x44f0, 0x44f0, 0x44f0, 0x44f0, 0x0, 0x0, 
  0x0, 0x0, 0x4444, 0x0, 0x0, 0x66, 0x77, 0x66, 
  0x77, 0x66, 0x77, 0x66, 0x77, 0x66, 0x77, (1U<<31) | 2793, 
  (1U<<31) | 2798, (1U<<31) | 2053, 0x66, 0x77, 0x40, 0x44, (1U<<31) | 682, (1U<<31) | 682, 
  (1U<<31) | 9177, (1U<<31) | 681, 0x40, 0x0, 0x440, 0x440, 0x0, 0x0, 
  0x440, 0x0, (1U<<31) | 6396, (1U<<31) | 5379, (1U<<31) | 8298, (1U<<31) | 8132, (1U<<31) | 7982, (1U<<31) | 8520, 
  (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 6593, (1U<<31) | 8980, (1U<<31) | 3800, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 6396, 
  (1U<<31) | 6593, (1U<<31) | 6394, (1U<<31) | 6612, (1U<<31) | 6394, (1U<<31) | 5395, (1U<<31) | 8137, (1U<<31) | 6612, (1U<<31) | 6472, 
  (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8203, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 6394, (1U<<31) | 8013, (1U<<31) | 6472, 
  (1U<<31) | 8024, (1U<<31) | 5395, (1U<<31) | 4002, (1U<<31) | 5612, (1U<<31) | 4088, (1U<<31) | 8319, (1U<<31) | 8084, (1U<<31) | 8404, 
  (1U<<31) | 8095, (1U<<31) | 8137, (1U<<31) | 8062, (1U<<31) | 8203, (1U<<31) | 8073, (1U<<31) | 4779, (1U<<31) | 7806, (1U<<31) | 7685, 
  (1U<<31) | 8035, (1U<<31) | 7982, (1U<<31) | 7982, (1U<<31) | 7540, (1U<<31) | 6132, (1U<<31) | 7660, (1U<<31) | 3746, (1U<<31) | 7540, 
  (1U<<31) | 6132, (1U<<31) | 7660, (1U<<31) | 3746, (1U<<31) | 7981, 0x443, (1U<<31) | 8562, (1U<<31) | 6244, (1U<<31) | 8735, 
  (1U<<31) | 6314, (1U<<31) | 4835, (1U<<31) | 7861, (1U<<31) | 6206, (1U<<31) | 7788, (1U<<31) | 6186, (1U<<31) | 7540, (1U<<31) | 6130, 
  (1U<<31) | 4806, (1U<<31) | 7738, (1U<<31) | 8850, (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 6972, (1U<<31) | 3699, (1U<<31) | 8985, 
  (1U<<31) | 3798, (1U<<31) | 7911, (1U<<31) | 3764, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 6394, (1U<<31) | 8013, (1U<<31) | 8319, 
  (1U<<31) | 6394, (1U<<31) | 6612, (1U<<31) | 6394, (1U<<31) | 6612, (1U<<31) | 8562, (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 6472, 
  (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8404, (1U<<31) | 8203, (1U<<31) | 8562, (1U<<31) | 8735, (1U<<31) | 6612, (1U<<31) | 6972, 
  (1U<<31) | 5435, (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 6666, (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 5435, (1U<<31) | 5645, 
  (1U<<31) | 5433, (1U<<31) | 5643, (1U<<31) | 6664, (1U<<31) | 7002, (1U<<31) | 6666, (1U<<31) | 7004, (1U<<31) | 5433, (1U<<31) | 5643, 
  (1U<<31) | 6664, (1U<<31) | 7002, (1U<<31) | 6394, (1U<<31) | 6472, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8319, (1U<<31) | 8404, 
  (1U<<31) | 8893, (1U<<31) | 8137, (1U<<31) | 8203, (1U<<31) | 3959, (1U<<31) | 8055, (1U<<31) | 3959, (1U<<31) | 3457, (1U<<31) | 6105, 
  (1U<<31) | 8868, (1U<<31) | 8562, (1U<<31) | 8735, (1U<<31) | 8931, (1U<<31) | 3959, (1U<<31) | 8055, (1U<<31) | 3959, (1U<<31) | 3457, 
  (1U<<31) | 6105, (1U<<31) | 8868, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 6394, (1U<<31) | 5395, (1U<<31) | 8137, (1U<<31) | 6612, 
  (1U<<31) | 6394, (1U<<31) | 5395, (1U<<31) | 8137, (1U<<31) | 6612, (1U<<31) | 6472, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8203, 
  (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 6472, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8203, (1U<<31) | 6612, (1U<<31) | 6972, 
  (1U<<31) | 5384, (1U<<31) | 8517, (1U<<31) | 6590, (1U<<31) | 5392, (1U<<31) | 6609, (1U<<31) | 5392, (1U<<31) | 5609, (1U<<31) | 6609, 
  (1U<<31) | 6969, (1U<<31) | 6609, (1U<<31) | 5392, (1U<<31) | 8559, (1U<<31) | 6609, (1U<<31) | 5609, (1U<<31) | 5609, (1U<<31) | 8732, 
  (1U<<31) | 6609, (1U<<31) | 6969, (1U<<31) | 5392, (1U<<31) | 8559, (1U<<31) | 6609, (1U<<31) | 5609, (1U<<31) | 5609, (1U<<31) | 8732, 
  (1U<<31) | 6609, (1U<<31) | 6969, (1U<<31) | 3853, (1U<<31) | 3853, (1U<<31) | 6609, (1U<<31) | 3988, (1U<<31) | 4074, (1U<<31) | 7795, 
  (1U<<31) | 7674, (1U<<31) | 7764, (1U<<31) | 7887, (1U<<31) | 7995, (1U<<31) | 7569, (1U<<31) | 6150, (1U<<31) | 8980, (1U<<31) | 3780, 
  (1U<<31) | 7638, (1U<<31) | 3726, (1U<<31) | 3155, (1U<<31) | 3809, (1U<<31) | 7547, (1U<<31) | 7667, (1U<<31) | 7808, (1U<<31) | 8046, 
  (1U<<31) | 7687, (1U<<31) | 8037, (1U<<31) | 7854, (1U<<31) | 6208, (1U<<31) | 7781, (1U<<31) | 6188, (1U<<31) | 7533, (1U<<31) | 6132, 
  (1U<<31) | 7740, (1U<<31) | 8852, (1U<<31) | 6593, (1U<<31) | 7904, (1U<<31) | 3766, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 6593, 
  (1U<<31) | 2695, (1U<<31) | 2628, (1U<<31) | 7918, (1U<<31) | 2703, (1U<<31) | 2687, (1U<<31) | 2464, (1U<<31) | 5924, (1U<<31) | 2636, 
  (1U<<31) | 3069, (1U<<31) | 3449, (1U<<31) | 2741, (1U<<31) | 2547, (1U<<31) | 3421, (1U<<31) | 7540, (1U<<31) | 7795, (1U<<31) | 7674, 
  (1U<<31) | 7764, (1U<<31) | 7887, (1U<<31) | 7477, (1U<<31) | 5520, (1U<<31) | 5426, (1U<<31) | 7124, (1U<<31) | 7124, (1U<<31) | 7124, 
  (1U<<31) | 7124, (1U<<31) | 6657, (1U<<31) | 7139, (1U<<31) | 7149, (1U<<31) | 7149, (1U<<31) | 7149, (1U<<31) | 7149, (1U<<31) | 7059, 
  (1U<<31) | 7443, (1U<<31) | 7443, (1U<<31) | 6657, (1U<<31) | 8289, (1U<<31) | 8534, (1U<<31) | 8536, (1U<<31) | 7443, (1U<<31) | 7443, 
  (1U<<31) | 7452, (1U<<31) | 8552, (1U<<31) | 8490, (1U<<31) | 7433, (1U<<31) | 7452, (1U<<31) | 5520, (1U<<31) | 6345, (1U<<31) | 6345, 
  (1U<<31) | 8552, (1U<<31) | 8490, (1U<<31) | 7574, (1U<<31) | 737, 0x76, (1U<<31) | 7975, (1U<<31) | 7559, (1U<<31) | 6141, 
  0x67, (1U<<31) | 7964, (1U<<31) | 7646, (1U<<31) | 7646, (1U<<31) | 6168, (1U<<31) | 6168, (1U<<31) | 7139, (1U<<31) | 6350, 
  (1U<<31) | 7433, (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7806, (1U<<31) | 7685, 
  (1U<<31) | 2170, (1U<<31) | 2181, (1U<<31) | 2153, (1U<<31) | 2181, (1U<<31) | 2271, (1U<<31) | 2282, (1U<<31) | 2254, (1U<<31) | 2282, 
  (1U<<31) | 7861, (1U<<31) | 6206, (1U<<31) | 7788, (1U<<31) | 6186, (1U<<31) | 7540, (1U<<31) | 6130, (1U<<31) | 7738, (1U<<31) | 8850, 
  (1U<<31) | 7981, (1U<<31) | 7538, (1U<<31) | 6130, (1U<<31) | 7658, (1U<<31) | 3744, (1U<<31) | 6619, (1U<<31) | 6979, (1U<<31) | 2243, 
  (1U<<31) | 2129, (1U<<31) | 2142, (1U<<31) | 2129, (1U<<31) | 6619, (1U<<31) | 2142, (1U<<31) | 6979, (1U<<31) | 2241, (1U<<31) | 2243, 
  (1U<<31) | 2241, (1U<<31) | 7911, (1U<<31) | 3764, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 1779, (1U<<31) | 1766, (1U<<31) | 1836, 
  (1U<<31) | 1823, (1U<<31) | 6825, (1U<<31) | 2885, (1U<<31) | 2896, (1U<<31) | 3599, (1U<<31) | 6837, (1U<<31) | 2966, (1U<<31) | 2977, 
  (1U<<31) | 3617, (1U<<31) | 2726, (1U<<31) | 6759, (1U<<31) | 2489, (1U<<31) | 2500, (1U<<31) | 3561, (1U<<31) | 3033, (1U<<31) | 3044, 
  (1U<<31) | 2659, (1U<<31) | 2670, (1U<<31) | 5489, (1U<<31) | 2142, (1U<<31) | 2129, (1U<<31) | 4020, (1U<<31) | 5501, (1U<<31) | 2243, 
  (1U<<31) | 2241, (1U<<31) | 4038, (1U<<31) | 3108, (1U<<31) | 3119, (1U<<31) | 5533, (1U<<31) | 2600, (1U<<31) | 2611, (1U<<31) | 4056, 
  (1U<<31) | 6410, (1U<<31) | 6488, (1U<<31) | 5385, (1U<<31) | 5602, (1U<<31) | 8312, (1U<<31) | 8397, (1U<<31) | 8130, (1U<<31) | 8196, 
  (1U<<31) | 8518, (1U<<31) | 8707, (1U<<31) | 6591, (1U<<31) | 6962, (1U<<31) | 882, (1U<<31) | 1739, (1U<<31) | 2867, (1U<<31) | 2096, 
  (1U<<31) | 1734, (1U<<31) | 3951, (1U<<31) | 3954, (1U<<31) | 3954, (1U<<31) | 3523, (1U<<31) | 6328, (1U<<31) | 3954, (1U<<31) | 3954, 
  (1U<<31) | 3523, (1U<<31) | 6328, (1U<<31) | 3520, (1U<<31) | 6325, (1U<<31) | 7897, (1U<<31) | 7897, (1U<<31) | 7774, (1U<<31) | 7774, 
  (1U<<31) | 2841, (1U<<31) | 2091, (1U<<31) | 3132, (1U<<31) | 3132, (1U<<31) | 1796, (1U<<31) | 2915, (1U<<31) | 2200, (1U<<31) | 3132, 
  (1U<<31) | 3132, (1U<<31) | 2909, (1U<<31) | 2194, (1U<<31) | 2909, (1U<<31) | 2841, (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 7982, 
  (1U<<31) | 7854, (1U<<31) | 7781, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7740, (1U<<31) | 7904, (1U<<31) | 7653, (1U<<31) | 3746, 
  (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 7982, (1U<<31) | 7854, (1U<<31) | 7781, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7740, 
  (1U<<31) | 7904, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 7982, (1U<<31) | 7854, (1U<<31) | 7781, 
  (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7740, (1U<<31) | 7904, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7808, (1U<<31) | 7687, 
  (1U<<31) | 7982, (1U<<31) | 7854, (1U<<31) | 7781, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7740, (1U<<31) | 7904, (1U<<31) | 7653, 
  (1U<<31) | 3746, (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 7982, (1U<<31) | 7854, (1U<<31) | 7781, (1U<<31) | 7533, (1U<<31) | 6132, 
  (1U<<31) | 7740, (1U<<31) | 7904, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 2164, (1U<<31) | 3349, (1U<<31) | 7942, (1U<<31) | 2873, 
  (1U<<31) | 5999, (1U<<31) | 5378, (1U<<31) | 5378, (1U<<31) | 5378, (1U<<31) | 5378, (1U<<31) | 5378, (1U<<31) | 5378, (1U<<31) | 5378, 
  (1U<<31) | 5378, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 8637, (1U<<31) | 2925, (1U<<31) | 6298, 
  (1U<<31) | 2024, (1U<<31) | 8637, (1U<<31) | 2925, (1U<<31) | 6298, (1U<<31) | 2024, (1U<<31) | 8637, (1U<<31) | 2925, (1U<<31) | 6298, 
  (1U<<31) | 2024, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, (1U<<31) | 862, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, 
  (1U<<31) | 862, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, (1U<<31) | 862, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, 
  (1U<<31) | 862, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, (1U<<31) | 862, (1U<<31) | 6930, (1U<<31) | 2206, (1U<<31) | 3683, 
  (1U<<31) | 862, (1U<<31) | 9175, (1U<<31) | 9126, (1U<<31) | 9128, (1U<<31) | 9182, (1U<<31) | 9133, (1U<<31) | 9135, (1U<<31) | 9160, 
  (1U<<31) | 9165, (1U<<31) | 9150, (1U<<31) | 9140, (1U<<31) | 9145, (1U<<31) | 9140, (1U<<31) | 9145, (1U<<31) | 9170, (1U<<31) | 9155, 
  (1U<<31) | 6410, (1U<<31) | 5385, (1U<<31) | 8312, (1U<<31) | 8130, (1U<<31) | 8518, (1U<<31) | 6591, (1U<<31) | 6488, (1U<<31) | 5602, 
  (1U<<31) | 8397, (1U<<31) | 8196, (1U<<31) | 8707, (1U<<31) | 6962, (1U<<31) | 6410, (1U<<31) | 5385, (1U<<31) | 8312, (1U<<31) | 8130, 
  (1U<<31) | 8518, (1U<<31) | 6591, (1U<<31) | 6488, (1U<<31) | 5602, (1U<<31) | 8397, (1U<<31) | 8196, (1U<<31) | 8707, (1U<<31) | 6962, 
  (1U<<31) | 896, (1U<<31) | 2016, (1U<<31) | 854, (1U<<31) | 896, (1U<<31) | 2016, (1U<<31) | 854, (1U<<31) | 3464, (1U<<31) | 3464, 
  (1U<<31) | 6098, (1U<<31) | 8861, (1U<<31) | 7745, (1U<<31) | 7868, (1U<<31) | 5042, (1U<<31) | 5068, (1U<<31) | 5192, (1U<<31) | 4978, 
  (1U<<31) | 5004, (1U<<31) | 5332, (1U<<31) | 5218, (1U<<31) | 5280, (1U<<31) | 5306, (1U<<31) | 5154, (1U<<31) | 4854, (1U<<31) | 965, 
  (1U<<31) | 965, (1U<<31) | 4864, (1U<<31) | 976, (1U<<31) | 976, (1U<<31) | 4924, (1U<<31) | 1042, (1U<<31) | 1042, (1U<<31) | 4934, 
  (1U<<31) | 1053, (1U<<31) | 1053, (1U<<31) | 4894, (1U<<31) | 1009, (1U<<31) | 1009, (1U<<31) | 4944, (1U<<31) | 1064, (1U<<31) | 1064, 
  (1U<<31) | 4914, (1U<<31) | 1031, (1U<<31) | 1031, (1U<<31) | 4874, (1U<<31) | 987, (1U<<31) | 987, (1U<<31) | 4884, (1U<<31) | 998, 
  (1U<<31) | 998, (1U<<31) | 4904, (1U<<31) | 1020, (1U<<31) | 1020, (1U<<31) | 1136, (1U<<31) | 1145, (1U<<31) | 1406, (1U<<31) | 1415, 
  (1U<<31) | 1271, (1U<<31) | 1442, (1U<<31) | 1307, (1U<<31) | 1199, (1U<<31) | 1208, (1U<<31) | 1289, (1U<<31) | 1863, (1U<<31) | 1000, 
  (1U<<31) | 5094, (1U<<31) | 1863, (1U<<31) | 5094, (1U<<31) | 1863, (1U<<31) | 5094, (1U<<31) | 1863, (1U<<31) | 4335, (1U<<31) | 4992, 
  (1U<<31) | 1500, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1500, (1U<<31) | 4349, (1U<<31) | 5018, (1U<<31) | 1513, (1U<<31) | 1863, 
  (1U<<31) | 1000, (1U<<31) | 1513, (1U<<31) | 233, (1U<<31) | 1000, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 5106, (1U<<31) | 1863, 
  (1U<<31) | 5268, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1682, (1U<<31) | 5294, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1695, 
  (1U<<31) | 4447, (1U<<31) | 5268, (1U<<31) | 1682, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1682, (1U<<31) | 4461, (1U<<31) | 5294, 
  (1U<<31) | 1695, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1695, (1U<<31) | 5030, (1U<<31) | 1863, (1U<<31) | 5030, (1U<<31) | 1863, 
  (1U<<31) | 4966, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 4433, (1U<<31) | 5244, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1669, 
  (1U<<31) | 5232, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 5168, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1630, (1U<<31) | 4391, 
  (1U<<31) | 5142, (1U<<31) | 1617, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1617, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 4475, 
  (1U<<31) | 5320, (1U<<31) | 1708, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1708, (1U<<31) | 4321, (1U<<31) | 4954, (1U<<31) | 1863, 
  (1U<<31) | 1000, (1U<<31) | 1487, (1U<<31) | 4419, (1U<<31) | 5206, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1656, (1U<<31) | 1863, 
  (1U<<31) | 1000, (1U<<31) | 4363, (1U<<31) | 5056, (1U<<31) | 1539, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1539, (1U<<31) | 4377, 
  (1U<<31) | 5082, (1U<<31) | 1552, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1552, (1U<<31) | 5130, (1U<<31) | 1863, (1U<<31) | 5130, 
  (1U<<31) | 1863, (1U<<31) | 5130, (1U<<31) | 1863, (1U<<31) | 5056, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1539, (1U<<31) | 5082, 
  (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1552, (1U<<31) | 4489, (1U<<31) | 5346, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 1721, 
  (1U<<31) | 5256, (1U<<31) | 1863, (1U<<31) | 1000, (1U<<31) | 4405, (1U<<31) | 5180, (1U<<31) | 1643, (1U<<31) | 1863, (1U<<31) | 1000, 
  (1U<<31) | 1643, (1U<<31) | 5118, (1U<<31) | 1863, (1U<<31) | 5118, (1U<<31) | 1863, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, 
  (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, 
  (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, 
  (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 4181, (1U<<31) | 3887, (1U<<31) | 3305, 
  (1U<<31) | 1565, (1U<<31) | 1565, (1U<<31) | 1565, (1U<<31) | 1500, (1U<<31) | 1513, (1U<<31) | 1578, (1U<<31) | 1682, (1U<<31) | 1695, 
  (1U<<31) | 1682, (1U<<31) | 1695, (1U<<31) | 1526, (1U<<31) | 1526, (1U<<31) | 1669, (1U<<31) | 1630, (1U<<31) | 1617, (1U<<31) | 1708, 
  (1U<<31) | 1487, (1U<<31) | 1656, (1U<<31) | 1539, (1U<<31) | 1552, (1U<<31) | 1604, (1U<<31) | 1604, (1U<<31) | 1604, (1U<<31) | 1539, 
  (1U<<31) | 1552, (1U<<31) | 1721, (1U<<31) | 1643, (1U<<31) | 1591, (1U<<31) | 1591, (1U<<31) | 255, (1U<<31) | 1100, (1U<<31) | 318, 
  (1U<<31) | 1172, (1U<<31) | 633, (1U<<31) | 1424, (1U<<31) | 248, (1U<<31) | 1083, (1U<<31) | 6410, (1U<<31) | 5385, (1U<<31) | 8312, 
  (1U<<31) | 8130, (1U<<31) | 8518, (1U<<31) | 6591, (1U<<31) | 6488, (1U<<31) | 5385, (1U<<31) | 5602, (1U<<31) | 8397, (1U<<31) | 8196, 
  (1U<<31) | 8518, (1U<<31) | 8707, (1U<<31) | 6591, (1U<<31) | 6962, (1U<<31) | 577, (1U<<31) | 1352, (1U<<31) | 577, (1U<<31) | 1352, 
  (1U<<31) | 584, (1U<<31) | 1361, (1U<<31) | 584, (1U<<31) | 1361, 0x44f0, 0x44f0, (1U<<31) | 409, (1U<<31) | 1217, 
  (1U<<31) | 409, (1U<<31) | 1217, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 612, (1U<<31) | 1397, 
  (1U<<31) | 612, (1U<<31) | 1397, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 612, (1U<<31) | 1397, 
  (1U<<31) | 612, (1U<<31) | 1397, 0x44f7, (1U<<31) | 1092, 0x44f7, (1U<<31) | 1092, (1U<<31) | 423, (1U<<31) | 1235, 
  (1U<<31) | 423, (1U<<31) | 1235, (1U<<31) | 640, (1U<<31) | 1433, (1U<<31) | 640, (1U<<31) | 1433, (1U<<31) | 528, (1U<<31) | 1298, 
  (1U<<31) | 528, (1U<<31) | 1298, (1U<<31) | 493, (1U<<31) | 1253, (1U<<31) | 493, (1U<<31) | 1253, (1U<<31) | 332, (1U<<31) | 1181, 
  (1U<<31) | 332, (1U<<31) | 1181, (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 332, (1U<<31) | 1181, 
  (1U<<31) | 332, (1U<<31) | 1181, (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 654, (1U<<31) | 1451, 
  (1U<<31) | 654, (1U<<31) | 1451, 0x44f6, (1U<<31) | 1075, 0x44f6, (1U<<31) | 1075, (1U<<31) | 290, (1U<<31) | 1136, 
  (1U<<31) | 290, (1U<<31) | 1136, (1U<<31) | 297, (1U<<31) | 1145, (1U<<31) | 297, (1U<<31) | 1145, (1U<<31) | 619, (1U<<31) | 1406, 
  (1U<<31) | 619, (1U<<31) | 1406, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 283, (1U<<31) | 1127, 
  (1U<<31) | 283, (1U<<31) | 1127, (1U<<31) | 556, (1U<<31) | 1334, (1U<<31) | 556, (1U<<31) | 1334, (1U<<31) | 542, (1U<<31) | 1316, 
  (1U<<31) | 542, (1U<<31) | 1316, (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 430, (1U<<31) | 1244, 
  (1U<<31) | 430, (1U<<31) | 1244, (1U<<31) | 647, (1U<<31) | 1442, (1U<<31) | 647, (1U<<31) | 1442, (1U<<31) | 276, (1U<<31) | 1118, 
  (1U<<31) | 276, (1U<<31) | 1118, (1U<<31) | 535, (1U<<31) | 1307, (1U<<31) | 535, (1U<<31) | 1307, (1U<<31) | 346, (1U<<31) | 1199, 
  (1U<<31) | 346, (1U<<31) | 1199, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 661, (1U<<31) | 1460, 
  (1U<<31) | 661, (1U<<31) | 1460, (1U<<31) | 521, (1U<<31) | 1289, (1U<<31) | 521, (1U<<31) | 1289, (1U<<31) | 6410, (1U<<31) | 5385, 
  (1U<<31) | 8312, (1U<<31) | 8130, (1U<<31) | 8518, (1U<<31) | 6591, (1U<<31) | 884, (1U<<31) | 884, (1U<<31) | 850, (1U<<31) | 2012, 
  (1U<<31) | 2012, (1U<<31) | 2994, (1U<<31) | 2994, (1U<<31) | 850, (1U<<31) | 884, (1U<<31) | 850, (1U<<31) | 2012, (1U<<31) | 2994, 
  (1U<<31) | 6488, (1U<<31) | 5385, (1U<<31) | 5602, (1U<<31) | 8397, (1U<<31) | 8196, (1U<<31) | 8518, (1U<<31) | 8707, (1U<<31) | 6591, 
  (1U<<31) | 6962, (1U<<31) | 290, (1U<<31) | 4201, (1U<<31) | 1136, (1U<<31) | 290, (1U<<31) | 1136, (1U<<31) | 3848, (1U<<31) | 3865, 
  (1U<<31) | 3848, (1U<<31) | 3865, (1U<<31) | 297, (1U<<31) | 4211, (1U<<31) | 1145, (1U<<31) | 297, (1U<<31) | 1145, (1U<<31) | 3857, 
  (1U<<31) | 3876, (1U<<31) | 3857, (1U<<31) | 3876, (1U<<31) | 619, (1U<<31) | 1406, (1U<<31) | 619, (1U<<31) | 1406, (1U<<31) | 5802, 
  (1U<<31) | 5890, (1U<<31) | 5802, (1U<<31) | 5890, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 5811, 
  (1U<<31) | 5901, (1U<<31) | 5811, (1U<<31) | 5901, (1U<<31) | 619, (1U<<31) | 4281, (1U<<31) | 1406, (1U<<31) | 619, (1U<<31) | 1406, 
  (1U<<31) | 5802, (1U<<31) | 5890, (1U<<31) | 5802, (1U<<31) | 5890, (1U<<31) | 626, (1U<<31) | 4291, (1U<<31) | 1415, (1U<<31) | 626, 
  (1U<<31) | 1415, (1U<<31) | 5811, (1U<<31) | 5901, (1U<<31) | 5811, (1U<<31) | 5901, (1U<<31) | 283, (1U<<31) | 1127, (1U<<31) | 556, 
  (1U<<31) | 4271, (1U<<31) | 1334, (1U<<31) | 556, (1U<<31) | 1334, (1U<<31) | 542, (1U<<31) | 1316, (1U<<31) | 514, (1U<<31) | 1280, 
  (1U<<31) | 514, (1U<<31) | 1280, (1U<<31) | 5775, (1U<<31) | 5879, (1U<<31) | 5775, (1U<<31) | 5879, (1U<<31) | 507, (1U<<31) | 4241, 
  (1U<<31) | 1271, (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 5766, (1U<<31) | 5868, (1U<<31) | 5766, (1U<<31) | 5868, (1U<<31) | 647, 
  (1U<<31) | 4301, (1U<<31) | 1442, (1U<<31) | 647, (1U<<31) | 1442, (1U<<31) | 276, (1U<<31) | 4191, (1U<<31) | 1118, (1U<<31) | 276, 
  (1U<<31) | 1118, (1U<<31) | 535, (1U<<31) | 4261, (1U<<31) | 1307, (1U<<31) | 535, (1U<<31) | 1307, (1U<<31) | 346, (1U<<31) | 4221, 
  (1U<<31) | 1199, (1U<<31) | 346, (1U<<31) | 1199, (1U<<31) | 3202, (1U<<31) | 3272, (1U<<31) | 3202, (1U<<31) | 3272, (1U<<31) | 353, 
  (1U<<31) | 4231, (1U<<31) | 1208, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 3211, (1U<<31) | 3283, (1U<<31) | 3211, (1U<<31) | 3283, 
  (1U<<31) | 346, (1U<<31) | 1199, (1U<<31) | 346, (1U<<31) | 1199, (1U<<31) | 3202, (1U<<31) | 3272, (1U<<31) | 3202, (1U<<31) | 3272, 
  (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 3211, (1U<<31) | 3283, (1U<<31) | 3211, (1U<<31) | 3283, 
  (1U<<31) | 661, (1U<<31) | 4311, (1U<<31) | 1460, (1U<<31) | 661, (1U<<31) | 1460, (1U<<31) | 563, (1U<<31) | 1343, (1U<<31) | 521, 
  (1U<<31) | 4251, (1U<<31) | 1289, (1U<<31) | 521, (1U<<31) | 1289, (1U<<31) | 3220, (1U<<31) | 3294, (1U<<31) | 3220, (1U<<31) | 3294, 
  (1U<<31) | 7795, (1U<<31) | 7674, (1U<<31) | 7764, (1U<<31) | 7887, (1U<<31) | 3142, (1U<<31) | 6394, (1U<<31) | 8013, (1U<<31) | 5395, 
  (1U<<31) | 8319, (1U<<31) | 8137, (1U<<31) | 7981, (1U<<31) | 8562, (1U<<31) | 7540, (1U<<31) | 6130, (1U<<31) | 7981, (1U<<31) | 7540, 
  (1U<<31) | 6130, (1U<<31) | 8985, (1U<<31) | 3798, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 8985, 
  (1U<<31) | 3798, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 6472, (1U<<31) | 8024, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8404, 
  (1U<<31) | 8203, (1U<<31) | 8562, (1U<<31) | 8735, (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 6972, (1U<<31) | 3699, (1U<<31) | 3961, 
  (1U<<31) | 6394, (1U<<31) | 8013, (1U<<31) | 5395, (1U<<31) | 8319, (1U<<31) | 8137, (1U<<31) | 7981, (1U<<31) | 8562, (1U<<31) | 7540, 
  (1U<<31) | 6130, (1U<<31) | 7981, (1U<<31) | 7540, (1U<<31) | 6130, (1U<<31) | 8985, (1U<<31) | 3798, (1U<<31) | 7660, (1U<<31) | 3744, 
  (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 8985, (1U<<31) | 3798, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 3991, (1U<<31) | 4077, 
  (1U<<31) | 6472, (1U<<31) | 8024, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8404, (1U<<31) | 8203, (1U<<31) | 8562, (1U<<31) | 8735, 
  (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 6972, (1U<<31) | 3699, (1U<<31) | 7982, (1U<<31) | 7540, (1U<<31) | 6132, (1U<<31) | 7660, 
  (1U<<31) | 3746, (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 4131, (1U<<31) | 7497, 
  (1U<<31) | 6749, (1U<<31) | 7181, (1U<<31) | 7413, (1U<<31) | 6580, (1U<<31) | 6585, (1U<<31) | 6952, (1U<<31) | 7236, (1U<<31) | 6722, 
  (1U<<31) | 8003, (1U<<31) | 3471, (1U<<31) | 6049, (1U<<31) | 8812, (1U<<31) | 7398, (1U<<31) | 7393, (1U<<31) | 7403, (1U<<31) | 8115, 
  (1U<<31) | 6557, (1U<<31) | 3991, (1U<<31) | 8162, (1U<<31) | 6562, (1U<<31) | 4077, (1U<<31) | 3839, (1U<<31) | 8512, (1U<<31) | 6815, 
  (1U<<31) | 9116, (1U<<31) | 8697, (1U<<31) | 6820, (1U<<31) | 7261, (1U<<31) | 6732, (1U<<31) | 8926, (1U<<31) | 6849, (1U<<31) | 9095, 
  (1U<<31) | 6365, (1U<<31) | 7438, (1U<<31) | 5548, (1U<<31) | 6795, (1U<<31) | 5685, (1U<<31) | 6800, (1U<<31) | 7920, (1U<<31) | 4149, 
  (1U<<31) | 4149, (1U<<31) | 6519, (1U<<31) | 8425, (1U<<31) | 5362, (1U<<31) | 6519, (1U<<31) | 5362, (1U<<31) | 2745, (1U<<31) | 4801, 
  (1U<<31) | 185, (1U<<31) | 4153, (1U<<31) | 7847, (1U<<31) | 8504, (1U<<31) | 7731, (1U<<31) | 6532, (1U<<31) | 7613, (1U<<31) | 8280, 
  (1U<<31) | 7510, (1U<<31) | 6536, (1U<<31) | 5358, (1U<<31) | 5561, (1U<<31) | 6727, (1U<<31) | 4106, (1U<<31) | 7201, (1U<<31) | 7408, 
  (1U<<31) | 6567, (1U<<31) | 6572, (1U<<31) | 8351, (1U<<31) | 7709, (1U<<31) | 7564, (1U<<31) | 6832, (1U<<31) | 6246, (1U<<31) | 8411, 
  (1U<<31) | 6844, (1U<<31) | 6316, (1U<<31) | 7378, (1U<<31) | 7820, (1U<<31) | 6790, (1U<<31) | 6208, (1U<<31) | 6188, (1U<<31) | 6771, 
  (1U<<31) | 6159, (1U<<31) | 3823, (1U<<31) | 8499, (1U<<31) | 6766, (1U<<31) | 6132, (1U<<31) | 6737, (1U<<31) | 4136, (1U<<31) | 8900, 
  (1U<<31) | 6854, (1U<<31) | 8875, (1U<<31) | 4786, (1U<<31) | 6540, (1U<<31) | 7699, (1U<<31) | 6785, (1U<<31) | 8852, (1U<<31) | 6754, 
  (1U<<31) | 3954, (1U<<31) | 7472, (1U<<31) | 6433, (1U<<31) | 6495, (1U<<31) | 7221, (1U<<31) | 5496, (1U<<31) | 5657, (1U<<31) | 8284, 
  (1U<<31) | 8369, (1U<<31) | 7246, (1U<<31) | 8888, (1U<<31) | 8125, (1U<<31) | 8177, (1U<<31) | 4796, (1U<<31) | 7799, (1U<<31) | 7678, 
  (1U<<31) | 3173, (1U<<31) | 3819, (1U<<31) | 7231, (1U<<31) | 5712, (1U<<31) | 5741, (1U<<31) | 8467, (1U<<31) | 8670, (1U<<31) | 7842, 
  (1U<<31) | 7595, (1U<<31) | 7526, (1U<<31) | 7256, (1U<<31) | 8921, (1U<<31) | 4825, (1U<<31) | 7726, (1U<<31) | 7492, (1U<<31) | 6957, 
  (1U<<31) | 8224, (1U<<31) | 8248, (1U<<31) | 8960, (1U<<31) | 7633, (1U<<31) | 3539, (1U<<31) | 6500, (1U<<31) | 6692, (1U<<31) | 3701, 
  (1U<<31) | 7423, (1U<<31) | 7428, (1U<<31) | 7423, (1U<<31) | 7074, (1U<<31) | 7211, (1U<<31) | 7089, (1U<<31) | 7144, (1U<<31) | 7462, 
  (1U<<31) | 7186, (1U<<31) | 6360, (1U<<31) | 7353, (1U<<31) | 7343, (1U<<31) | 7308, (1U<<31) | 7333, (1U<<31) | 6805, (1U<<31) | 6810, 
  (1U<<31) | 6863, (1U<<31) | 3800, (1U<<31) | 3766, (1U<<31) | 3181, (1U<<31) | 6780, (1U<<31) | 3746, (1U<<31) | 7418, (1U<<31) | 7323, 
  (1U<<31) | 2092, (1U<<31) | 2092, (1U<<31) | 3134, (1U<<31) | 813, (1U<<31) | 9121, (1U<<31) | 2092, (1U<<31) | 2092, (1U<<31) | 24, 
  (1U<<31) | 28, (1U<<31) | 2842, (1U<<31) | 2929, (1U<<31) | 3151, (1U<<31) | 116, (1U<<31) | 120, (1U<<31) | 8268, (1U<<31) | 808, 
  (1U<<31) | 6527, (1U<<31) | 2092, (1U<<31) | 2842, (1U<<31) | 1735, (1U<<31) | 5359, (1U<<31) | 2054, (1U<<31) | 2073, (1U<<31) | 2794, 
  (1U<<31) | 2818, (1U<<31) | 3002, (1U<<31) | 2695, (1U<<31) | 2628, 0x47, (1U<<31) | 2842, (1U<<31) | 2929, (1U<<31) | 2703, 
  (1U<<31) | 2687, (1U<<31) | 2464, (1U<<31) | 3010, (1U<<31) | 2636, (1U<<31) | 2092, (1U<<31) | 1735, (1U<<31) | 2092, (1U<<31) | 2210, 
  (1U<<31) | 2741, (1U<<31) | 9111, (1U<<31) | 8269, (1U<<31) | 5379, (1U<<31) | 7139, (1U<<31) | 6403, (1U<<31) | 6394, (1U<<31) | 6394, 
  (1U<<31) | 6394, (1U<<31) | 6472, (1U<<31) | 9020, (1U<<31) | 5435, (1U<<31) | 8305, (1U<<31) | 9009, (1U<<31) | 9007, (1U<<31) | 9068, 
  (1U<<31) | 9070, (1U<<31) | 6401, (1U<<31) | 6392, (1U<<31) | 8013, (1U<<31) | 6392, (1U<<31) | 8013, (1U<<31) | 6392, (1U<<31) | 8013, 
  (1U<<31) | 6470, (1U<<31) | 8024, (1U<<31) | 9018, (1U<<31) | 5433, (1U<<31) | 8303, (1U<<31) | 7804, (1U<<31) | 7683, (1U<<31) | 7981, 
  (1U<<31) | 8463, (1U<<31) | 6673, (1U<<31) | 6673, (1U<<31) | 6598, (1U<<31) | 8463, (1U<<31) | 8463, (1U<<31) | 8525, (1U<<31) | 8525, 
  (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 7859, (1U<<31) | 6206, (1U<<31) | 7786, (1U<<31) | 6186, (1U<<31) | 7538, 
  (1U<<31) | 6130, (1U<<31) | 7736, (1U<<31) | 8850, (1U<<31) | 7981, (1U<<31) | 7538, (1U<<31) | 6130, (1U<<31) | 7658, (1U<<31) | 3744, 
  (1U<<31) | 6664, (1U<<31) | 6664, (1U<<31) | 6664, (1U<<31) | 6620, (1U<<31) | 3537, (1U<<31) | 6620, (1U<<31) | 3537, (1U<<31) | 6620, 
  (1U<<31) | 3537, (1U<<31) | 6980, (1U<<31) | 3699, (1U<<31) | 7909, (1U<<31) | 3764, (1U<<31) | 7658, (1U<<31) | 3744, (1U<<31) | 7806, 
  (1U<<31) | 7685, (1U<<31) | 7685, (1U<<31) | 7981, (1U<<31) | 9009, (1U<<31) | 9007, (1U<<31) | 9068, (1U<<31) | 9070, (1U<<31) | 8465, 
  (1U<<31) | 6675, (1U<<31) | 6675, (1U<<31) | 6600, (1U<<31) | 7804, (1U<<31) | 7683, (1U<<31) | 7859, (1U<<31) | 6206, (1U<<31) | 7786, 
  (1U<<31) | 6186, (1U<<31) | 7736, (1U<<31) | 8850, (1U<<31) | 7909, (1U<<31) | 3764, (1U<<31) | 7806, (1U<<31) | 7685, (1U<<31) | 7861, 
  (1U<<31) | 6206, (1U<<31) | 7788, (1U<<31) | 6186, (1U<<31) | 7738, (1U<<31) | 8850, (1U<<31) | 7911, (1U<<31) | 3764, (1U<<31) | 7804, 
  (1U<<31) | 7683, (1U<<31) | 7859, (1U<<31) | 6206, (1U<<31) | 7786, (1U<<31) | 6186, (1U<<31) | 7736, (1U<<31) | 8850, (1U<<31) | 7909, 
  (1U<<31) | 3764, (1U<<31) | 764, (1U<<31) | 731, (1U<<31) | 775, (1U<<31) | 5845, (1U<<31) | 753, (1U<<31) | 5832, (1U<<31) | 709, 
  (1U<<31) | 5819, (1U<<31) | 742, (1U<<31) | 8769, (1U<<31) | 786, (1U<<31) | 3259, (1U<<31) | 720, (1U<<31) | 3246, (1U<<31) | 766, 
  (1U<<31) | 733, (1U<<31) | 777, (1U<<31) | 5845, (1U<<31) | 755, (1U<<31) | 5832, (1U<<31) | 711, (1U<<31) | 5819, (1U<<31) | 744, 
  (1U<<31) | 8769, (1U<<31) | 788, (1U<<31) | 3259, (1U<<31) | 722, (1U<<31) | 3246, (1U<<31) | 8465, (1U<<31) | 8465, (1U<<31) | 8527, 
  (1U<<31) | 8527, (1U<<31) | 8527, (1U<<31) | 8527, (1U<<31) | 7861, (1U<<31) | 6206, (1U<<31) | 7788, (1U<<31) | 7788, (1U<<31) | 6186, 
  (1U<<31) | 6186, (1U<<31) | 7540, (1U<<31) | 6130, (1U<<31) | 7738, (1U<<31) | 7738, (1U<<31) | 8850, (1U<<31) | 8850, (1U<<31) | 6666, 
  (1U<<31) | 6666, (1U<<31) | 6666, (1U<<31) | 6612, (1U<<31) | 6612, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 8985, (1U<<31) | 3798, 
  (1U<<31) | 7911, (1U<<31) | 3764, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 9009, (1U<<31) | 9009, (1U<<31) | 5404, (1U<<31) | 9007, 
  (1U<<31) | 9007, (1U<<31) | 5402, (1U<<31) | 6642, (1U<<31) | 9068, (1U<<31) | 6629, (1U<<31) | 5404, (1U<<31) | 5402, (1U<<31) | 6629, 
  (1U<<31) | 6631, (1U<<31) | 6644, (1U<<31) | 9070, (1U<<31) | 6631, (1U<<31) | 5402, (1U<<31) | 6629, (1U<<31) | 5417, (1U<<31) | 5417, 
  (1U<<31) | 5435, (1U<<31) | 5435, (1U<<31) | 5435, (1U<<31) | 8994, (1U<<31) | 5415, (1U<<31) | 5415, (1U<<31) | 5433, (1U<<31) | 5433, 
  (1U<<31) | 5433, (1U<<31) | 8992, (1U<<31) | 9053, (1U<<31) | 9100, (1U<<31) | 9055, (1U<<31) | 9102, (1U<<31) | 9070, (1U<<31) | 6401, 
  (1U<<31) | 6392, (1U<<31) | 6392, (1U<<31) | 6392, (1U<<31) | 6470, (1U<<31) | 5433, (1U<<31) | 8303, (1U<<31) | 7804, (1U<<31) | 7683, 
  (1U<<31) | 7981, (1U<<31) | 6394, (1U<<31) | 8319, (1U<<31) | 8562, (1U<<31) | 6612, (1U<<31) | 6394, (1U<<31) | 6612, (1U<<31) | 8463, 
  (1U<<31) | 8463, (1U<<31) | 8463, (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 8525, (1U<<31) | 7859, 
  (1U<<31) | 6206, (1U<<31) | 7786, (1U<<31) | 6186, (1U<<31) | 7538, (1U<<31) | 6130, (1U<<31) | 7736, (1U<<31) | 8850, (1U<<31) | 7981, 
  (1U<<31) | 7538, (1U<<31) | 6130, (1U<<31) | 7658, (1U<<31) | 3744, (1U<<31) | 6664, (1U<<31) | 6664, (1U<<31) | 6664, (1U<<31) | 6620, 
  (1U<<31) | 6620, (1U<<31) | 6620, (1U<<31) | 6980, (1U<<31) | 7909, (1U<<31) | 3764, (1U<<31) | 7658, (1U<<31) | 3744, (1U<<31) | 7540, 
  (1U<<31) | 6130, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 9009, (1U<<31) | 9007, (1U<<31) | 8666, (1U<<31) | 8666, (1U<<31) | 8666, 
  (1U<<31) | 9009, (1U<<31) | 9007, (1U<<31) | 8668, (1U<<31) | 8668, (1U<<31) | 8668, (1U<<31) | 9009, (1U<<31) | 9007, (1U<<31) | 9079, 
  (1U<<31) | 9081, (1U<<31) | 5584, (1U<<31) | 5584, (1U<<31) | 5595, (1U<<31) | 5595, (1U<<31) | 5595, (1U<<31) | 9029, (1U<<31) | 5582, 
  (1U<<31) | 5582, (1U<<31) | 5593, (1U<<31) | 5593, (1U<<31) | 5593, (1U<<31) | 9027, (1U<<31) | 8666, (1U<<31) | 8666, (1U<<31) | 8666, 
  (1U<<31) | 9020, (1U<<31) | 5477, (1U<<31) | 5477, (1U<<31) | 8337, (1U<<31) | 9044, (1U<<31) | 9042, (1U<<31) | 8146, (1U<<31) | 9018, 
  (1U<<31) | 5475, (1U<<31) | 5475, (1U<<31) | 8335, (1U<<31) | 8144, (1U<<31) | 8472, (1U<<31) | 6673, (1U<<31) | 6598, (1U<<31) | 8472, 
  (1U<<31) | 8472, (1U<<31) | 8578, (1U<<31) | 8578, (1U<<31) | 6706, (1U<<31) | 9044, (1U<<31) | 9042, (1U<<31) | 8474, (1U<<31) | 6675, 
  (1U<<31) | 6600, (1U<<31) | 8474, (1U<<31) | 8474, (1U<<31) | 8580, (1U<<31) | 8580, (1U<<31) | 6708, (1U<<31) | 9044, (1U<<31) | 9044, 
  (1U<<31) | 5444, (1U<<31) | 9042, (1U<<31) | 9042, (1U<<31) | 5442, (1U<<31) | 6642, (1U<<31) | 9079, (1U<<31) | 6684, (1U<<31) | 5444, 
  (1U<<31) | 5442, (1U<<31) | 6684, (1U<<31) | 6686, (1U<<31) | 6644, (1U<<31) | 9081, (1U<<31) | 6686, (1U<<31) | 5442, (1U<<31) | 6684, 
  (1U<<31) | 5466, (1U<<31) | 5466, (1U<<31) | 5477, (1U<<31) | 5477, (1U<<31) | 5477, (1U<<31) | 9029, (1U<<31) | 5464, (1U<<31) | 5464, 
  (1U<<31) | 5475, (1U<<31) | 5475, (1U<<31) | 5475, (1U<<31) | 9027, (1U<<31) | 6424, (1U<<31) | 5475, (1U<<31) | 5475, (1U<<31) | 8335, 
  (1U<<31) | 8144, (1U<<31) | 8472, (1U<<31) | 8472, (1U<<31) | 8472, (1U<<31) | 8578, (1U<<31) | 8578, (1U<<31) | 6706, (1U<<31) | 6706, 
  (1U<<31) | 8328, (1U<<31) | 8326, (1U<<31) | 8587, (1U<<31) | 8587, (1U<<31) | 8589, (1U<<31) | 8589, (1U<<31) | 8326, (1U<<31) | 8587, 
  (1U<<31) | 8587, (1U<<31) | 6481, (1U<<31) | 5435, (1U<<31) | 5645, (1U<<31) | 8390, (1U<<31) | 9044, (1U<<31) | 9042, (1U<<31) | 8189, 
  (1U<<31) | 6479, (1U<<31) | 5433, (1U<<31) | 5643, (1U<<31) | 8388, (1U<<31) | 8187, (1U<<31) | 8675, (1U<<31) | 8675, (1U<<31) | 8675, 
  (1U<<31) | 8525, (1U<<31) | 8714, (1U<<31) | 6664, (1U<<31) | 7002, (1U<<31) | 9044, (1U<<31) | 9042, (1U<<31) | 8677, (1U<<31) | 8677, 
  (1U<<31) | 8677, (1U<<31) | 8527, (1U<<31) | 8716, (1U<<31) | 6666, (1U<<31) | 7004, (1U<<31) | 9044, (1U<<31) | 5621, (1U<<31) | 9042, 
  (1U<<31) | 5619, (1U<<31) | 9068, (1U<<31) | 6989, (1U<<31) | 5621, (1U<<31) | 5619, (1U<<31) | 6989, (1U<<31) | 6991, (1U<<31) | 9070, 
  (1U<<31) | 6991, (1U<<31) | 5619, (1U<<31) | 6989, (1U<<31) | 5634, (1U<<31) | 5634, (1U<<31) | 5645, (1U<<31) | 5645, (1U<<31) | 5645, 
  (1U<<31) | 9029, (1U<<31) | 5632, (1U<<31) | 5632, (1U<<31) | 5643, (1U<<31) | 5643, (1U<<31) | 5643, (1U<<31) | 9027, (1U<<31) | 6479, 
  (1U<<31) | 5433, (1U<<31) | 5643, (1U<<31) | 8388, (1U<<31) | 8187, (1U<<31) | 8675, (1U<<31) | 8675, (1U<<31) | 8675, (1U<<31) | 8525, 
  (1U<<31) | 8714, (1U<<31) | 6664, (1U<<31) | 7002, (1U<<31) | 8381, (1U<<31) | 8379, (1U<<31) | 8543, (1U<<31) | 8723, (1U<<31) | 8545, 
  (1U<<31) | 8725, (1U<<31) | 8379, (1U<<31) | 8543, (1U<<31) | 8723, (1U<<31) | 9044, (1U<<31) | 9044, (1U<<31) | 9042, (1U<<31) | 9042, 
  (1U<<31) | 8296, (1U<<31) | 8294, (1U<<31) | 8543, (1U<<31) | 8545, (1U<<31) | 8294, (1U<<31) | 8543, (1U<<31) | 9009, (1U<<31) | 9009, 
  (1U<<31) | 9007, (1U<<31) | 9007, (1U<<31) | 6396, (1U<<31) | 8015, (1U<<31) | 6474, (1U<<31) | 8026, (1U<<31) | 5379, (1U<<31) | 5604, 
  (1U<<31) | 8298, (1U<<31) | 8383, (1U<<31) | 8132, (1U<<31) | 8191, (1U<<31) | 4781, (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 8037, 
  (1U<<31) | 7982, (1U<<31) | 8520, (1U<<31) | 8709, (1U<<31) | 4837, (1U<<31) | 7854, (1U<<31) | 6208, (1U<<31) | 7781, (1U<<31) | 6188, 
  (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 4808, (1U<<31) | 7740, (1U<<31) | 8852, (1U<<31) | 6593, (1U<<31) | 3539, (1U<<31) | 6964, 
  (1U<<31) | 3701, (1U<<31) | 8980, (1U<<31) | 3800, (1U<<31) | 7904, (1U<<31) | 3766, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 6396, 
  (1U<<31) | 8015, (1U<<31) | 8298, (1U<<31) | 8520, (1U<<31) | 6593, (1U<<31) | 3539, (1U<<31) | 6410, (1U<<31) | 6488, (1U<<31) | 5385, 
  (1U<<31) | 5602, (1U<<31) | 8312, (1U<<31) | 8397, (1U<<31) | 8130, (1U<<31) | 8196, (1U<<31) | 8518, (1U<<31) | 8707, (1U<<31) | 6591, 
  (1U<<31) | 6962, (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7653, (1U<<31) | 3746, 
  (1U<<31) | 6396, (1U<<31) | 6474, (1U<<31) | 5379, (1U<<31) | 5604, (1U<<31) | 8298, (1U<<31) | 8383, (1U<<31) | 8895, (1U<<31) | 3961, 
  (1U<<31) | 8057, (1U<<31) | 3961, (1U<<31) | 3459, (1U<<31) | 6100, (1U<<31) | 8863, (1U<<31) | 8520, (1U<<31) | 8709, (1U<<31) | 8933, 
  (1U<<31) | 6593, (1U<<31) | 6964, (1U<<31) | 6396, (1U<<31) | 8298, (1U<<31) | 8520, (1U<<31) | 6593, (1U<<31) | 6465, (1U<<31) | 8374, 
  (1U<<31) | 8520, (1U<<31) | 8702, (1U<<31) | 6593, (1U<<31) | 6957, (1U<<31) | 7813, (1U<<31) | 7692, (1U<<31) | 7988, (1U<<31) | 7852, 
  (1U<<31) | 6197, (1U<<31) | 7779, (1U<<31) | 6177, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7902, 
  (1U<<31) | 3755, (1U<<31) | 7651, (1U<<31) | 3735, (1U<<31) | 7531, (1U<<31) | 8978, (1U<<31) | 7651, (1U<<31) | 7531, (1U<<31) | 8978, 
  (1U<<31) | 7651, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, (1U<<31) | 3735, 
  (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, (1U<<31) | 3735, (1U<<31) | 2066, 
  (1U<<31) | 2066, (1U<<31) | 2085, (1U<<31) | 2085, (1U<<31) | 2136, (1U<<31) | 2136, (1U<<31) | 2248, (1U<<31) | 2248, (1U<<31) | 2066, 
  (1U<<31) | 2066, (1U<<31) | 2136, (1U<<31) | 2136, (1U<<31) | 2085, (1U<<31) | 2085, (1U<<31) | 2248, (1U<<31) | 2248, (1U<<31) | 6394, 
  (1U<<31) | 6472, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8319, (1U<<31) | 8404, (1U<<31) | 8893, (1U<<31) | 8137, (1U<<31) | 8203, 
  (1U<<31) | 3959, (1U<<31) | 8055, (1U<<31) | 3959, (1U<<31) | 3457, (1U<<31) | 6105, (1U<<31) | 8868, (1U<<31) | 8562, (1U<<31) | 8735, 
  (1U<<31) | 8931, (1U<<31) | 3959, (1U<<31) | 8055, (1U<<31) | 3959, (1U<<31) | 3457, (1U<<31) | 6105, (1U<<31) | 8868, (1U<<31) | 6612, 
  (1U<<31) | 6972, (1U<<31) | 6370, (1U<<31) | 7114, (1U<<31) | 7124, (1U<<31) | 7124, (1U<<31) | 6370, (1U<<31) | 6370, (1U<<31) | 7383, 
  (1U<<31) | 7191, (1U<<31) | 7383, (1U<<31) | 7383, (1U<<31) | 7383, (1U<<31) | 5513, (1U<<31) | 6715, (1U<<31) | 6715, (1U<<31) | 8481, 
  (1U<<31) | 8451, (1U<<31) | 5513, (1U<<31) | 6715, (1U<<31) | 6715, (1U<<31) | 8481, (1U<<31) | 8451, (1U<<31) | 6742, (1U<<31) | 8488, 
  (1U<<31) | 8488, (1U<<31) | 6742, (1U<<31) | 8488, (1U<<31) | 8488, (1U<<31) | 2312, (1U<<31) | 2324, (1U<<31) | 2324, (1U<<31) | 2349, 
  (1U<<31) | 2047, (1U<<31) | 2312, (1U<<31) | 2330, (1U<<31) | 2330, (1U<<31) | 2349, (1U<<31) | 2047, (1U<<31) | 2413, (1U<<31) | 2425, 
  (1U<<31) | 2425, (1U<<31) | 2413, (1U<<31) | 2425, (1U<<31) | 2425, (1U<<31) | 2349, (1U<<31) | 2413, (1U<<31) | 2318, (1U<<31) | 2330, 
  (1U<<31) | 2330, (1U<<31) | 2419, (1U<<31) | 8481, (1U<<31) | 6742, (1U<<31) | 5667, (1U<<31) | 7011, (1U<<31) | 7011, (1U<<31) | 7018, 
  (1U<<31) | 797, (1U<<31) | 702, (1U<<31) | 5379, (1U<<31) | 5604, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 5484, (1U<<31) | 4013, 
  (1U<<31) | 5548, (1U<<31) | 7094, (1U<<31) | 6519, (1U<<31) | 6872, (1U<<31) | 8425, (1U<<31) | 7358, (1U<<31) | 5362, (1U<<31) | 7094, 
  (1U<<31) | 7358, (1U<<31) | 8512, (1U<<31) | 6235, (1U<<31) | 8697, (1U<<31) | 6307, (1U<<31) | 7847, (1U<<31) | 7769, (1U<<31) | 7510, 
  (1U<<31) | 7731, (1U<<31) | 6815, (1U<<31) | 3592, (1U<<31) | 8973, (1U<<31) | 7892, (1U<<31) | 7613, (1U<<31) | 6580, (1U<<31) | 3528, 
  (1U<<31) | 5652, (1U<<31) | 4099, (1U<<31) | 5685, (1U<<31) | 8617, (1U<<31) | 5566, (1U<<31) | 7040, (1U<<31) | 3710, (1U<<31) | 5548, 
  (1U<<31) | 5685, (1U<<31) | 8512, (1U<<31) | 6519, (1U<<31) | 8425, (1U<<31) | 5362, (1U<<31) | 4131, (1U<<31) | 3775, (1U<<31) | 6217, 
  (1U<<31) | 6580, (1U<<31) | 6952, (1U<<31) | 8697, (1U<<31) | 6872, (1U<<31) | 8617, (1U<<31) | 5566, (1U<<31) | 5545, (1U<<31) | 8509, 
  (1U<<31) | 7507, (1U<<31) | 6112, (1U<<31) | 7610, (1U<<31) | 3717, (1U<<31) | 6577, (1U<<31) | 5682, (1U<<31) | 5682, (1U<<31) | 8694, 
  (1U<<31) | 8694, (1U<<31) | 6949, (1U<<31) | 6949, (1U<<31) | 5545, (1U<<31) | 8509, (1U<<31) | 7507, (1U<<31) | 6112, (1U<<31) | 7610, 
  (1U<<31) | 3717, (1U<<31) | 6577, (1U<<31) | 5682, (1U<<31) | 5682, (1U<<31) | 8694, (1U<<31) | 8694, (1U<<31) | 6949, (1U<<31) | 6949, 
  (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7808, (1U<<31) | 7687, (1U<<31) | 7854, 
  (1U<<31) | 6208, (1U<<31) | 7781, (1U<<31) | 6188, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7740, (1U<<31) | 8852, (1U<<31) | 7904, 
  (1U<<31) | 3766, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7533, (1U<<31) | 7533, (1U<<31) | 7540, (1U<<31) | 6132, (1U<<31) | 6132, 
  (1U<<31) | 6132, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 1773, (1U<<31) | 1773, (1U<<31) | 3914, (1U<<31) | 1830, (1U<<31) | 3941, 
  (1U<<31) | 2890, (1U<<31) | 2890, (1U<<31) | 6009, (1U<<31) | 2971, (1U<<31) | 6039, (1U<<31) | 2731, (1U<<31) | 2494, (1U<<31) | 5922, 
  (1U<<31) | 3038, (1U<<31) | 3038, (1U<<31) | 924, (1U<<31) | 2664, (1U<<31) | 2457, (1U<<31) | 2457, (1U<<31) | 2136, (1U<<31) | 2136, 
  (1U<<31) | 3332, (1U<<31) | 2248, (1U<<31) | 3369, (1U<<31) | 3094, (1U<<31) | 2586, (1U<<31) | 3419, (1U<<31) | 5548, (1U<<31) | 6519, 
  (1U<<31) | 8425, (1U<<31) | 5362, (1U<<31) | 8512, (1U<<31) | 7510, (1U<<31) | 7510, (1U<<31) | 6115, (1U<<31) | 8973, (1U<<31) | 7613, 
  (1U<<31) | 3720, (1U<<31) | 6580, (1U<<31) | 3528, (1U<<31) | 8973, (1U<<31) | 7613, (1U<<31) | 5685, (1U<<31) | 5685, (1U<<31) | 6872, 
  (1U<<31) | 8617, (1U<<31) | 5566, (1U<<31) | 8697, (1U<<31) | 8697, (1U<<31) | 6952, (1U<<31) | 3692, (1U<<31) | 6952, (1U<<31) | 3692, 
  (1U<<31) | 5548, (1U<<31) | 6519, (1U<<31) | 8425, (1U<<31) | 5362, (1U<<31) | 8512, (1U<<31) | 7510, (1U<<31) | 7510, (1U<<31) | 6115, 
  (1U<<31) | 8973, (1U<<31) | 7613, (1U<<31) | 3720, (1U<<31) | 6580, (1U<<31) | 3528, (1U<<31) | 8973, (1U<<31) | 7613, (1U<<31) | 5685, 
  (1U<<31) | 5685, (1U<<31) | 6872, (1U<<31) | 8617, (1U<<31) | 5566, (1U<<31) | 8697, (1U<<31) | 8697, (1U<<31) | 6952, (1U<<31) | 3692, 
  (1U<<31) | 6952, (1U<<31) | 3692, (1U<<31) | 5548, (1U<<31) | 5685, (1U<<31) | 8512, (1U<<31) | 6519, (1U<<31) | 8425, (1U<<31) | 5362, 
  (1U<<31) | 4131, (1U<<31) | 3775, (1U<<31) | 6217, (1U<<31) | 6580, (1U<<31) | 6952, (1U<<31) | 8697, (1U<<31) | 6872, (1U<<31) | 8617, 
  (1U<<31) | 5566, (1U<<31) | 6394, (1U<<31) | 6417, (1U<<31) | 8319, (1U<<31) | 8344, (1U<<31) | 2066, (1U<<31) | 2085, (1U<<31) | 1773, 
  (1U<<31) | 1830, (1U<<31) | 2811, (1U<<31) | 2835, (1U<<31) | 2757, (1U<<31) | 2771, (1U<<31) | 2890, (1U<<31) | 2971, (1U<<31) | 2136, 
  (1U<<31) | 2248, (1U<<31) | 8562, (1U<<31) | 8598, (1U<<31) | 6612, (1U<<31) | 6699, (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, 
  (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 7533, (1U<<31) | 7533, 
  (1U<<31) | 7540, (1U<<31) | 6132, (1U<<31) | 6132, (1U<<31) | 6132, (1U<<31) | 5548, (1U<<31) | 5685, (1U<<31) | 8512, (1U<<31) | 6519, 
  (1U<<31) | 116, (1U<<31) | 120, (1U<<31) | 8425, (1U<<31) | 2842, (1U<<31) | 2929, (1U<<31) | 5362, (1U<<31) | 24, (1U<<31) | 28, 
  (1U<<31) | 6580, (1U<<31) | 6952, (1U<<31) | 8697, (1U<<31) | 6872, (1U<<31) | 8617, (1U<<31) | 5566, (1U<<31) | 7102, (1U<<31) | 7102, 
  (1U<<31) | 7102, (1U<<31) | 4512, (1U<<31) | 5366, (1U<<31) | 4535, (1U<<31) | 5570, (1U<<31) | 232, (1U<<31) | 818, (1U<<31) | 2110, 
  (1U<<31) | 2222, (1U<<31) | 7164, (1U<<31) | 8429, (1U<<31) | 8644, (1U<<31) | 4696, (1U<<31) | 8429, (1U<<31) | 4719, (1U<<31) | 8644, 
  (1U<<31) | 6333, (1U<<31) | 6333, (1U<<31) | 4842, (1U<<31) | 4673, (1U<<31) | 7830, (1U<<31) | 7752, (1U<<31) | 7583, (1U<<31) | 4604, 
  (1U<<31) | 7514, (1U<<31) | 4742, (1U<<31) | 8909, (1U<<31) | 4167, (1U<<31) | 4813, (1U<<31) | 4650, (1U<<31) | 7714, (1U<<31) | 4558, 
  (1U<<31) | 6545, (1U<<31) | 4581, (1U<<31) | 6937, (1U<<31) | 7366, (1U<<31) | 7366, (1U<<31) | 7366, (1U<<31) | 6545, (1U<<31) | 6937, 
  (1U<<31) | 4765, (1U<<31) | 8948, (1U<<31) | 7875, (1U<<31) | 4627, (1U<<31) | 7621, (1U<<31) | 7281, (1U<<31) | 7281, (1U<<31) | 239, 
  (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, 
  (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, 
  (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, (1U<<31) | 239, 
  (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, 
  (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, 
  (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1554, 
  (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, 
  (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, 
  (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1861, 
  (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, 
  (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1554, (1U<<31) | 1861, (1U<<31) | 1861, (1U<<31) | 2299, (1U<<31) | 2299, (1U<<31) | 2299, 
  (1U<<31) | 1753, (1U<<31) | 1810, (1U<<31) | 2336, (1U<<31) | 2854, (1U<<31) | 2941, (1U<<31) | 2854, (1U<<31) | 2941, (1U<<31) | 2034, 
  (1U<<31) | 2034, (1U<<31) | 2707, (1U<<31) | 2533, (1U<<31) | 2476, (1U<<31) | 3014, (1U<<31) | 938, (1U<<31) | 2640, (1U<<31) | 2110, 
  (1U<<31) | 2222, (1U<<31) | 2400, (1U<<31) | 2400, (1U<<31) | 2400, (1U<<31) | 2110, (1U<<31) | 2222, (1U<<31) | 3073, (1U<<31) | 2559, 
  (1U<<31) | 2387, (1U<<31) | 2387, (1U<<31) | 254, (1U<<31) | 888, (1U<<31) | 317, (1U<<31) | 2008, (1U<<31) | 632, (1U<<31) | 2990, 
  (1U<<31) | 247, (1U<<31) | 846, (1U<<31) | 6882, (1U<<31) | 6882, (1U<<31) | 4111, (1U<<31) | 4111, (1U<<31) | 6890, (1U<<31) | 6890, 
  (1U<<31) | 4121, (1U<<31) | 4121, (1U<<31) | 6876, (1U<<31) | 3635, (1U<<31) | 6876, (1U<<31) | 3635, (1U<<31) | 8621, (1U<<31) | 6278, 
  (1U<<31) | 8629, (1U<<31) | 6288, (1U<<31) | 8613, (1U<<31) | 6268, (1U<<31) | 6898, (1U<<31) | 3643, (1U<<31) | 6906, (1U<<31) | 3653, 
  (1U<<31) | 6906, (1U<<31) | 3653, (1U<<31) | 6922, (1U<<31) | 3673, (1U<<31) | 6914, (1U<<31) | 3663, 0x0, (1U<<31) | 5406, 
  (1U<<31) | 1771, (1U<<31) | 1771, (1U<<31) | 1771, (1U<<31) | 1771, (1U<<31) | 4000, (1U<<31) | 5455, (1U<<31) | 1828, (1U<<31) | 4086, 
  (1U<<31) | 8569, (1U<<31) | 2888, (1U<<31) | 6242, (1U<<31) | 8596, (1U<<31) | 2969, (1U<<31) | 6255, (1U<<31) | 8495, (1U<<31) | 2492, 
  (1U<<31) | 6222, (1U<<31) | 3036, (1U<<31) | 2662, (1U<<31) | 6620, (1U<<31) | 2134, (1U<<31) | 3535, (1U<<31) | 6697, (1U<<31) | 2246, 
  (1U<<31) | 3548, (1U<<31) | 6859, (1U<<31) | 3111, (1U<<31) | 6776, (1U<<31) | 2603, (1U<<31) | 3579, (1U<<31) | 1790, (1U<<31) | 1790, 
  (1U<<31) | 1847, (1U<<31) | 2879, (1U<<31) | 2879, (1U<<31) | 2960, (1U<<31) | 2720, (1U<<31) | 2463, (1U<<31) | 3027, (1U<<31) | 3027, 
  (1U<<31) | 918, (1U<<31) | 2653, (1U<<31) | 2451, (1U<<31) | 2451, (1U<<31) | 2123, (1U<<31) | 2123, (1U<<31) | 2235, (1U<<31) | 3086, 
  (1U<<31) | 2546, (1U<<31) | 5359, (1U<<31) | 5567, (1U<<31) | 8422, (1U<<31) | 8606, (1U<<31) | 6516, (1U<<31) | 6869, (1U<<31) | 5395, 
  (1U<<31) | 1773, (1U<<31) | 1773, (1U<<31) | 1773, (1U<<31) | 1773, (1U<<31) | 5457, (1U<<31) | 1830, (1U<<31) | 8562, (1U<<31) | 2890, 
  (1U<<31) | 8598, (1U<<31) | 2971, (1U<<31) | 2731, (1U<<31) | 8497, (1U<<31) | 2494, (1U<<31) | 3038, (1U<<31) | 2664, (1U<<31) | 6612, 
  (1U<<31) | 2136, (1U<<31) | 6699, (1U<<31) | 2248, (1U<<31) | 6861, (1U<<31) | 3094, (1U<<31) | 6778, (1U<<31) | 2586, (1U<<31) | 6394, 
  (1U<<31) | 8319, (1U<<31) | 8562, (1U<<31) | 6612, (1U<<31) | 6394, (1U<<31) | 6417, (1U<<31) | 8319, (1U<<31) | 8344, (1U<<31) | 2066, 
  (1U<<31) | 2085, (1U<<31) | 1773, (1U<<31) | 1830, (1U<<31) | 2811, (1U<<31) | 2835, (1U<<31) | 2757, (1U<<31) | 2771, (1U<<31) | 904, 
  (1U<<31) | 2890, (1U<<31) | 2971, (1U<<31) | 951, (1U<<31) | 924, (1U<<31) | 2136, (1U<<31) | 2248, (1U<<31) | 8562, (1U<<31) | 8598, 
  (1U<<31) | 6612, (1U<<31) | 6699, (1U<<31) | 6394, (1U<<31) | 8319, (1U<<31) | 2066, (1U<<31) | 2811, (1U<<31) | 904, (1U<<31) | 2890, 
  (1U<<31) | 951, (1U<<31) | 924, (1U<<31) | 2136, (1U<<31) | 8562, (1U<<31) | 6612, (1U<<31) | 6403, (1U<<31) | 5435, (1U<<31) | 6401, 
  (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 6403, (1U<<31) | 5435, (1U<<31) | 6401, (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 6666, 
  (1U<<31) | 6666, (1U<<31) | 6401, (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 7982, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, 
  (1U<<31) | 3746, (1U<<31) | 7533, (1U<<31) | 6132, (1U<<31) | 7653, (1U<<31) | 3746, (1U<<31) | 6481, (1U<<31) | 5645, (1U<<31) | 5645, 
  (1U<<31) | 6479, (1U<<31) | 5643, (1U<<31) | 5643, (1U<<31) | 7002, (1U<<31) | 7002, (1U<<31) | 6481, (1U<<31) | 5645, (1U<<31) | 5645, 
  (1U<<31) | 6479, (1U<<31) | 5643, (1U<<31) | 5643, (1U<<31) | 7002, (1U<<31) | 7002, (1U<<31) | 7004, (1U<<31) | 7004, (1U<<31) | 7004, 
  (1U<<31) | 7004, (1U<<31) | 6479, (1U<<31) | 5643, (1U<<31) | 5643, (1U<<31) | 7002, (1U<<31) | 7002, (1U<<31) | 3924, (1U<<31) | 3342, 
  (1U<<31) | 5992, (1U<<31) | 6394, (1U<<31) | 8319, (1U<<31) | 2066, (1U<<31) | 1773, (1U<<31) | 1830, (1U<<31) | 2811, (1U<<31) | 2757, 
  (1U<<31) | 2771, (1U<<31) | 904, (1U<<31) | 2890, (1U<<31) | 951, (1U<<31) | 924, (1U<<31) | 2136, (1U<<31) | 8562, (1U<<31) | 6612, 
  (1U<<31) | 6394, (1U<<31) | 6417, (1U<<31) | 8319, (1U<<31) | 8344, (1U<<31) | 2066, (1U<<31) | 2085, (1U<<31) | 1773, (1U<<31) | 1830, 
  (1U<<31) | 2811, (1U<<31) | 2835, (1U<<31) | 2757, (1U<<31) | 2771, (1U<<31) | 2890, (1U<<31) | 2971, (1U<<31) | 2136, (1U<<31) | 2248, 
  (1U<<31) | 8562, (1U<<31) | 8598, (1U<<31) | 6612, (1U<<31) | 6699, (1U<<31) | 6394, (1U<<31) | 8319, (1U<<31) | 8562, (1U<<31) | 6612, 
  (1U<<31) | 289, (1U<<31) | 1745, (1U<<31) | 289, (1U<<31) | 1745, (1U<<31) | 296, (1U<<31) | 1802, (1U<<31) | 296, (1U<<31) | 1802, 
  0x44f0, 0x44f0, (1U<<31) | 415, (1U<<31) | 2363, (1U<<31) | 415, (1U<<31) | 2363, (1U<<31) | 618, (1U<<31) | 2846, 
  (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 618, (1U<<31) | 2846, 
  (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 506, (1U<<31) | 2468, 
  (1U<<31) | 506, (1U<<31) | 2468, (1U<<31) | 429, (1U<<31) | 2379, (1U<<31) | 429, (1U<<31) | 2379, (1U<<31) | 646, (1U<<31) | 3006, 
  (1U<<31) | 646, (1U<<31) | 3006, (1U<<31) | 275, (1U<<31) | 930, (1U<<31) | 275, (1U<<31) | 930, (1U<<31) | 534, (1U<<31) | 2632, 
  (1U<<31) | 534, (1U<<31) | 2632, (1U<<31) | 499, (1U<<31) | 2443, (1U<<31) | 499, (1U<<31) | 2443, (1U<<31) | 345, (1U<<31) | 2102, 
  (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 345, (1U<<31) | 2102, 
  (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 660, (1U<<31) | 3065, 
  (1U<<31) | 660, (1U<<31) | 3065, (1U<<31) | 520, (1U<<31) | 2551, (1U<<31) | 520, (1U<<31) | 2551, (1U<<31) | 6394, (1U<<31) | 8013, 
  (1U<<31) | 6472, (1U<<31) | 8024, (1U<<31) | 5395, (1U<<31) | 4002, (1U<<31) | 5612, (1U<<31) | 4088, (1U<<31) | 8319, (1U<<31) | 8084, 
  (1U<<31) | 8404, (1U<<31) | 8095, (1U<<31) | 8137, (1U<<31) | 8062, (1U<<31) | 8203, (1U<<31) | 8073, (1U<<31) | 4779, (1U<<31) | 7806, 
  (1U<<31) | 7685, (1U<<31) | 8035, (1U<<31) | 7981, (1U<<31) | 8562, (1U<<31) | 6244, (1U<<31) | 8735, (1U<<31) | 6314, (1U<<31) | 4835, 
  (1U<<31) | 7861, (1U<<31) | 6206, (1U<<31) | 7788, (1U<<31) | 6186, (1U<<31) | 7540, (1U<<31) | 6130, (1U<<31) | 4806, (1U<<31) | 7738, 
  (1U<<31) | 8850, (1U<<31) | 6612, (1U<<31) | 3537, (1U<<31) | 6972, (1U<<31) | 3699, (1U<<31) | 8985, (1U<<31) | 3798, (1U<<31) | 7911, 
  (1U<<31) | 3764, (1U<<31) | 7660, (1U<<31) | 3744, (1U<<31) | 6394, (1U<<31) | 8013, (1U<<31) | 8319, (1U<<31) | 8562, (1U<<31) | 6612, 
  (1U<<31) | 3537, (1U<<31) | 5435, (1U<<31) | 5433, (1U<<31) | 6664, (1U<<31) | 6666, (1U<<31) | 5435, (1U<<31) | 5645, (1U<<31) | 5433, 
  (1U<<31) | 5643, (1U<<31) | 6664, (1U<<31) | 7002, (1U<<31) | 6666, (1U<<31) | 7004, (1U<<31) | 289, (1U<<31) | 4503, (1U<<31) | 1745, 
  (1U<<31) | 289, (1U<<31) | 1745, (1U<<31) | 3847, (1U<<31) | 3966, (1U<<31) | 3904, (1U<<31) | 3847, (1U<<31) | 3904, (1U<<31) | 296, 
  (1U<<31) | 4526, (1U<<31) | 1802, (1U<<31) | 296, (1U<<31) | 1802, (1U<<31) | 3856, (1U<<31) | 3977, (1U<<31) | 3931, (1U<<31) | 3856, 
  (1U<<31) | 3931, (1U<<31) | 688, (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 5801, (1U<<31) | 5982, 
  (1U<<31) | 5801, (1U<<31) | 5982, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 5810, (1U<<31) | 6019, 
  (1U<<31) | 5810, (1U<<31) | 6019, (1U<<31) | 618, (1U<<31) | 4687, (1U<<31) | 2846, (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 5801, 
  (1U<<31) | 6076, (1U<<31) | 5982, (1U<<31) | 5801, (1U<<31) | 5982, (1U<<31) | 625, (1U<<31) | 4710, (1U<<31) | 2933, (1U<<31) | 625, 
  (1U<<31) | 2933, (1U<<31) | 5810, (1U<<31) | 6087, (1U<<31) | 6019, (1U<<31) | 5810, (1U<<31) | 6019, (1U<<31) | 282, (1U<<31) | 957, 
  (1U<<31) | 5756, (1U<<31) | 5858, (1U<<31) | 555, (1U<<31) | 4664, (1U<<31) | 2699, (1U<<31) | 555, (1U<<31) | 2699, (1U<<31) | 5792, 
  (1U<<31) | 6065, (1U<<31) | 5972, (1U<<31) | 5792, (1U<<31) | 5972, (1U<<31) | 541, (1U<<31) | 2683, (1U<<31) | 5783, (1U<<31) | 5962, 
  (1U<<31) | 513, (1U<<31) | 2525, (1U<<31) | 513, (1U<<31) | 2525, (1U<<31) | 5774, (1U<<31) | 5952, (1U<<31) | 5774, (1U<<31) | 5952, 
  (1U<<31) | 506, (1U<<31) | 4595, (1U<<31) | 2468, (1U<<31) | 506, (1U<<31) | 2468, (1U<<31) | 5765, (1U<<31) | 6054, (1U<<31) | 5912, 
  (1U<<31) | 5765, (1U<<31) | 5912, (1U<<31) | 646, (1U<<31) | 4733, (1U<<31) | 3006, (1U<<31) | 646, (1U<<31) | 3006, (1U<<31) | 8760, 
  (1U<<31) | 8839, (1U<<31) | 8802, (1U<<31) | 8760, (1U<<31) | 8802, (1U<<31) | 275, (1U<<31) | 4158, (1U<<31) | 930, (1U<<31) | 275, 
  (1U<<31) | 930, (1U<<31) | 8742, (1U<<31) | 8817, (1U<<31) | 8782, (1U<<31) | 8742, (1U<<31) | 8782, (1U<<31) | 534, (1U<<31) | 4641, 
  (1U<<31) | 2632, (1U<<31) | 534, (1U<<31) | 2632, (1U<<31) | 8751, (1U<<31) | 8828, (1U<<31) | 8792, (1U<<31) | 8751, (1U<<31) | 8792, 
  (1U<<31) | 345, (1U<<31) | 4549, (1U<<31) | 2102, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 3201, (1U<<31) | 3476, (1U<<31) | 3322, 
  (1U<<31) | 3201, (1U<<31) | 3322, (1U<<31) | 352, (1U<<31) | 4572, (1U<<31) | 2214, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 3210, 
  (1U<<31) | 3487, (1U<<31) | 3359, (1U<<31) | 3210, (1U<<31) | 3359, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 345, (1U<<31) | 2102, 
  (1U<<31) | 3201, (1U<<31) | 3322, (1U<<31) | 3201, (1U<<31) | 3322, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 352, (1U<<31) | 2214, 
  (1U<<31) | 3210, (1U<<31) | 3359, (1U<<31) | 3210, (1U<<31) | 3359, (1U<<31) | 660, (1U<<31) | 4756, (1U<<31) | 3065, (1U<<31) | 660, 
  (1U<<31) | 3065, (1U<<31) | 3237, (1U<<31) | 3509, (1U<<31) | 3439, (1U<<31) | 3237, (1U<<31) | 3439, (1U<<31) | 562, (1U<<31) | 2737, 
  (1U<<31) | 3228, (1U<<31) | 3429, (1U<<31) | 520, (1U<<31) | 4618, (1U<<31) | 2551, (1U<<31) | 520, (1U<<31) | 2551, (1U<<31) | 3219, 
  (1U<<31) | 3498, (1U<<31) | 3389, (1U<<31) | 3219, (1U<<31) | 3389, (1U<<31) | 2572, (1U<<31) | 3399, (1U<<31) | 7924, (1U<<31) | 2513, 
  (1U<<31) | 5932, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, (1U<<31) | 3735, 
  (1U<<31) | 2265, (1U<<31) | 3379, (1U<<31) | 7950, (1U<<31) | 2954, (1U<<31) | 6029, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, 
  (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, (1U<<31) | 3735, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 7651, 
  (1U<<31) | 3735, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, (1U<<31) | 3735, 
  (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 7651, (1U<<31) | 3735, (1U<<31) | 7813, (1U<<31) | 7692, (1U<<31) | 7988, 
  (1U<<31) | 7852, (1U<<31) | 6197, (1U<<31) | 7779, (1U<<31) | 6177, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 7902, (1U<<31) | 3755, 
  (1U<<31) | 7651, (1U<<31) | 3735, (1U<<31) | 7988, (1U<<31) | 7531, (1U<<31) | 6121, (1U<<31) | 8978, (1U<<31) | 3789, (1U<<31) | 7651, 
  (1U<<31) | 3735, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 6832, (1U<<31) | 6832, (1U<<31) | 6832, 
  (1U<<31) | 6832, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 5496, (1U<<31) | 5662, (1U<<31) | 5662, (1U<<31) | 5662, 
  (1U<<31) | 5662, (1U<<31) | 6832, (1U<<31) | 6832, (1U<<31) | 6832, (1U<<31) | 6832, (1U<<31) | 7045, (1U<<31) | 7045, (1U<<31) | 7045, 
  (1U<<31) | 7045, (1U<<31) | 3924, (1U<<31) | 3342, (1U<<31) | 5992, (1U<<31) | 2578, (1U<<31) | 3409, (1U<<31) | 7933, (1U<<31) | 2519, 
  (1U<<31) | 5942, (1U<<31) | 6394, (1U<<31) | 6472, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8319, (1U<<31) | 8404, (1U<<31) | 8893, 
  (1U<<31) | 8137, (1U<<31) | 8203, (1U<<31) | 3959, (1U<<31) | 8055, (1U<<31) | 3959, (1U<<31) | 3457, (1U<<31) | 6105, (1U<<31) | 8868, 
  (1U<<31) | 8562, (1U<<31) | 8735, (1U<<31) | 8931, (1U<<31) | 6612, (1U<<31) | 6972, (1U<<31) | 3144, (1U<<31) | 7095, (1U<<31) | 5359, 
  (1U<<31) | 5567, (1U<<31) | 7233, (1U<<31) | 5699, (1U<<31) | 5728, (1U<<31) | 8422, (1U<<31) | 8606, (1U<<31) | 6342, (1U<<31) | 4832, 
  (1U<<31) | 7839, (1U<<31) | 7761, (1U<<31) | 7580, (1U<<31) | 7511, (1U<<31) | 7258, (1U<<31) | 8906, (1U<<31) | 4803, (1U<<31) | 7723, 
  (1U<<31) | 7494, (1U<<31) | 6516, (1U<<31) | 6869, (1U<<31) | 7359, (1U<<31) | 8221, (1U<<31) | 8245, (1U<<31) | 8957, (1U<<31) | 7884, 
  (1U<<31) | 7614, 0x44f3, 0x44f3, 0x44f4, 0x4f4, 0x4f4, 0x444, 0x444, 
  0x4f4, 0x44f4, 0x44f4, 0x44f2, 0x4f4, 0x4f4, 0xcf4f, 0x44, 
  0x44, 0x6666, 0x7777, 0x6666, 0x7777, 0x444, 0x666, 0x777, 
  0x666, 0x777, 0x444, 0x0, 0x0, 0x444, 0x666, 0x777, 
  0x666, 0x777, 0x444, 0x666, 0x777, 0x66, 0x77, 0x44, 
  0x44, 0x77, 0x4444, 0x4666, 0x4777, (1U<<31) | 7, (1U<<31) | 7958, (1U<<31) | 7982, 
  0x4444, 0x4666, 0x4777, 0x44, 0x44, 0x4444, 0x4666, 0x4777, 
  0x4444, 0x4666, 0x4777, 0x444, (1U<<31) | 7, (1U<<31) | 7958, (1U<<31) | 7982, 0x6666, 
  0x7777, 0x6666, 0x7777, 0x666, 0x777, 0x334, 0x334, 0x444, 
  0x444, 0x666, 0x777, 0x444, 0x44, 0x66, 0x77, 0x66, 
  0x66, 0x77, 0x0, 0x0, 0x44, 0x44, (1U<<31) | 3160, (1U<<31) | 3814, 
  0x664, (1U<<31) | 3160, 0x664, (1U<<31) | 3160, 0x664, (1U<<31) | 3160, (1U<<31) | 3814, 0x664, 
  (1U<<31) | 3160, (1U<<31) | 3814, 0x664, 0x444, (1U<<31) | 0, (1U<<31) | 0, 0x44, 0x444, 
  0x444, 0x4f4, 0x4f4, 0x4f4, 0x66, 0x77, 0x66, 0x77, 
  0x77, 0x444, 0x444, 0x44, 0x74, 0x40, 0x44, 0x44, 
  0x66, 0x77, 0x66, 0x77, 0x77, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 
  0x4, 0x4, 0x4, 0x4, 0x4, 0x0, 0x4, 0x4, 
  0x4, 0x44f30, 0x4f44, 0x44f40, 0x44f40, 0x44f40, 0x44f40, 0x4f44, 
  0x4f44, 0x44f40, 0x44f20, 0x444, 0x444, 0x4f40, 0x4f40, 0xcf4f, 
  0x40, 0x444, 0x440, 0x440, 0x40, 0x44, 0x444, 0x0, 
  0x66, 0x77, 0x66, 0x77, 0x44, 0x444, 0x444, 0x44, 
  0x444, 0x40, 0x40, 0x40, 0x4444, 0x40, 0x444, 0x40, 
  0x444, 0x4444, 0x444, 0x444, 0x444, 0x666, 0x777, 0x444, 
  0x444, 0x444, 0x40, 0x0, (1U<<31) | 836, (1U<<31) | 872, (1U<<31) | 826, (1U<<31) | 205, 
  (1U<<31) | 204, (1U<<31) | 3160, (1U<<31) | 3814, (1U<<31) | 2817, (1U<<31) | 2822, (1U<<31) | 2072, (1U<<31) | 3160, (1U<<31) | 3814, 
  (1U<<31) | 3160, (1U<<31) | 3814, (1U<<31) | 3160, (1U<<31) | 3814, (1U<<31) | 3160, (1U<<31) | 3814, (1U<<31) | 3160, (1U<<31) | 3814, 
  (1U<<31) | 3160, (1U<<31) | 3814, 0x664, (1U<<31) | 841, (1U<<31) | 877, (1U<<31) | 831, (1U<<31) | 233, (1U<<31) | 233, 
  (1U<<31) | 3142, (1U<<31) | 232, (1U<<31) | 3100, (1U<<31) | 2592, (1U<<31) | 5553, (1U<<31) | 5690, (1U<<31) | 5553, (1U<<31) | 5553, 
  (1U<<31) | 5525, (1U<<31) | 5674, (1U<<31) | 5525, (1U<<31) | 5525, (1U<<31) | 8965, (1U<<31) | 7643, (1U<<31) | 3092, (1U<<31) | 2584, 
  (1U<<31) | 3092, (1U<<31) | 2584, (1U<<31) | 180, (1U<<31) | 180, (1U<<31) | 1617, (1U<<31) | 1617, (1U<<31) | 668, (1U<<31) | 1469, 
  (1U<<31) | 668, (1U<<31) | 1469, (1U<<31) | 675, (1U<<31) | 1478, (1U<<31) | 675, (1U<<31) | 1478, (1U<<31) | 507, (1U<<31) | 1271, 
  (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 5395, (1U<<31) | 6545, (1U<<31) | 2110, (1U<<31) | 5395, (1U<<31) | 5612, (1U<<31) | 8735, 
  (1U<<31) | 6972, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 3201, (1U<<31) | 3322, (1U<<31) | 3201, 
  (1U<<31) | 3322, (1U<<31) | 255, (1U<<31) | 255, (1U<<31) | 3961, (1U<<31) | 254, (1U<<31) | 290, (1U<<31) | 290, (1U<<31) | 5379, 
  (1U<<31) | 289, 0x44f6, 0x44f6, 0x66, 0x44f60, 0x44f7, 0x44f7, 0x77, 
  0x44f70, 0x40, 0x4f40, 0x4f40, 0x4f40, 0x440, 0x47, 0x440, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 
  0x40, 0x40, 0x40, 0x40, 0x40, 0x4444, 0x40, 0x40, 
  0x40, 0x40, 0x40, (1U<<31) | 381, (1U<<31) | 381, (1U<<31) | 7139, (1U<<31) | 380, 0x444, 
  (1U<<31) | 0, 0x444, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 
  0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 
  0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 
  0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 
  0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 
  0x44, 0x44, 0x44, 0x44, 0x44, 0x44, (1U<<31) | 262, (1U<<31) | 4153, 
  (1U<<31) | 261, (1U<<31) | 332, (1U<<31) | 304, (1U<<31) | 619, (1U<<31) | 346, 0x36, (1U<<31) | 108, (1U<<31) | 112, 
  (1U<<31) | 160, (1U<<31) | 124, (1U<<31) | 128, (1U<<31) | 92, (1U<<31) | 96, (1U<<31) | 100, (1U<<31) | 156, (1U<<31) | 136, 
  (1U<<31) | 116, (1U<<31) | 120, (1U<<31) | 132, (1U<<31) | 612, (1U<<31) | 605, (1U<<31) | 360, (1U<<31) | 626, (1U<<31) | 619, 
  (1U<<31) | 2745, 0x46, (1U<<31) | 2054, (1U<<31) | 2073, (1U<<31) | 2818, (1U<<31) | 3134, (1U<<31) | 2794, (1U<<31) | 2295, 
  (1U<<31) | 2431, (1U<<31) | 2753, (1U<<31) | 2767, (1U<<31) | 2308, (1U<<31) | 1735, (1U<<31) | 1806, (1U<<31) | 1857, (1U<<31) | 1986, 
  (1U<<31) | 2929, (1U<<31) | 2842, (1U<<31) | 2464, (1U<<31) | 2092, (1U<<31) | 2210, (1U<<31) | 2409, (1U<<31) | 2781, (1U<<31) | 2789, 
  (1U<<31) | 2547, (1U<<31) | 164, (1U<<31) | 804, (1U<<31) | 168, (1U<<31) | 172, (1U<<31) | 176, (1U<<31) | 640, (1U<<31) | 486, 
  (1U<<31) | 647, (1U<<31) | 3147, (1U<<31) | 3138, (1U<<31) | 3151, (1U<<31) | 577, (1U<<31) | 290, (1U<<31) | 346, (1U<<31) | 591, 
  0x26, (1U<<31) | 32, (1U<<31) | 36, (1U<<31) | 88, (1U<<31) | 48, (1U<<31) | 52, (1U<<31) | 24, (1U<<31) | 28, 
  (1U<<31) | 84, (1U<<31) | 64, (1U<<31) | 40, (1U<<31) | 44, (1U<<31) | 56, (1U<<31) | 339, (1U<<31) | 311, (1U<<31) | 626, 
  (1U<<31) | 353, 0x36, (1U<<31) | 108, (1U<<31) | 112, (1U<<31) | 160, (1U<<31) | 124, (1U<<31) | 128, (1U<<31) | 92, 
  (1U<<31) | 96, (1U<<31) | 104, (1U<<31) | 156, (1U<<31) | 136, (1U<<31) | 116, (1U<<31) | 120, (1U<<31) | 132, 0x44f4, 
  0x44, (1U<<31) | 612, (1U<<31) | 605, (1U<<31) | 626, (1U<<31) | 619, (1U<<31) | 2745, 0x46, (1U<<31) | 2054, 
  (1U<<31) | 2073, (1U<<31) | 2818, (1U<<31) | 3134, (1U<<31) | 2794, (1U<<31) | 2295, (1U<<31) | 2431, (1U<<31) | 2753, (1U<<31) | 2767, 
  (1U<<31) | 2308, (1U<<31) | 1735, (1U<<31) | 1806, (1U<<31) | 1857, (1U<<31) | 1986, (1U<<31) | 2929, (1U<<31) | 2842, (1U<<31) | 2464, 
  (1U<<31) | 2092, (1U<<31) | 2210, (1U<<31) | 2409, (1U<<31) | 2781, (1U<<31) | 2789, (1U<<31) | 2547, (1U<<31) | 164, (1U<<31) | 804, 
  (1U<<31) | 168, (1U<<31) | 172, (1U<<31) | 176, 0x44f40, (1U<<31) | 3147, (1U<<31) | 584, (1U<<31) | 297, (1U<<31) | 626, 
  (1U<<31) | 353, (1U<<31) | 598, 0x26, (1U<<31) | 32, (1U<<31) | 36, (1U<<31) | 88, (1U<<31) | 48, (1U<<31) | 52, 
  (1U<<31) | 24, (1U<<31) | 28, (1U<<31) | 84, (1U<<31) | 64, (1U<<31) | 40, (1U<<31) | 44, (1U<<31) | 60, 0x0, 
  (1U<<31) | 233, (1U<<31) | 1000, (1U<<31) | 3142, (1U<<31) | 232, (1U<<31) | 818, (1U<<31) | 570, (1U<<31) | 8057, (1U<<31) | 7920, 
  (1U<<31) | 7920, (1U<<31) | 8003, (1U<<31) | 7970, (1U<<31) | 8008, (1U<<31) | 8106, (1U<<31) | 569, (1U<<31) | 255, (1U<<31) | 1100, 
  (1U<<31) | 3961, (1U<<31) | 254, (1U<<31) | 888, (1U<<31) | 318, (1U<<31) | 1172, (1U<<31) | 6100, (1U<<31) | 317, (1U<<31) | 2008, 
  (1U<<31) | 633, (1U<<31) | 1424, (1U<<31) | 8863, (1U<<31) | 632, (1U<<31) | 2990, (1U<<31) | 248, (1U<<31) | 1083, (1U<<31) | 3459, 
  (1U<<31) | 247, (1U<<31) | 846, (1U<<31) | 654, (1U<<31) | 1451, (1U<<31) | 654, (1U<<31) | 1451, (1U<<31) | 8938, (1U<<31) | 661, 
  (1U<<31) | 8943, (1U<<31) | 653, (1U<<31) | 3057, (1U<<31) | 653, (1U<<31) | 3057, (1U<<31) | 269, (1U<<31) | 1109, (1U<<31) | 269, 
  (1U<<31) | 1109, (1U<<31) | 4781, (1U<<31) | 4791, (1U<<31) | 4786, (1U<<31) | 268, (1U<<31) | 910, (1U<<31) | 268, (1U<<31) | 910, 
  (1U<<31) | 549, (1U<<31) | 1325, (1U<<31) | 549, (1U<<31) | 1325, (1U<<31) | 7808, (1U<<31) | 556, (1U<<31) | 563, (1U<<31) | 7820, 
  (1U<<31) | 7825, (1U<<31) | 548, (1U<<31) | 2691, (1U<<31) | 548, (1U<<31) | 2691, 0x44f6, (1U<<31) | 1075, 0x44f6, 
  (1U<<31) | 1075, 0x66, (1U<<31) | 521, 0x63, 0x64, 0x63, 0x64, (1U<<31) | 3165, 
  (1U<<31) | 3169, (1U<<31) | 3197, (1U<<31) | 3193, (1U<<31) | 3185, (1U<<31) | 3177, (1U<<31) | 3189, (1U<<31) | 3181, 0x67, 
  0x44f60, 0x46cf4f, 0x44f60, 0x46cf4f, (1U<<31) | 682, (1U<<31) | 9177, (1U<<31) | 681, (1U<<31) | 493, 
  (1U<<31) | 1253, (1U<<31) | 493, (1U<<31) | 1253, (1U<<31) | 7482, (1U<<31) | 7487, (1U<<31) | 492, (1U<<31) | 2435, (1U<<31) | 492, 
  (1U<<31) | 2435, (1U<<31) | 402, (1U<<31) | 7206, (1U<<31) | 7216, (1U<<31) | 401, (1U<<31) | 332, (1U<<31) | 1181, (1U<<31) | 332, 
  (1U<<31) | 1181, (1U<<31) | 6396, (1U<<31) | 346, (1U<<31) | 331, (1U<<31) | 331, (1U<<31) | 6380, (1U<<31) | 6384, (1U<<31) | 6388, 
  (1U<<31) | 6419, (1U<<31) | 6443, (1U<<31) | 6438, (1U<<31) | 6433, (1U<<31) | 331, (1U<<31) | 2058, (1U<<31) | 331, (1U<<31) | 2058, 
  (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 339, (1U<<31) | 1190, (1U<<31) | 6474, (1U<<31) | 353, (1U<<31) | 338, (1U<<31) | 338, 
  (1U<<31) | 6448, (1U<<31) | 6452, (1U<<31) | 6456, (1U<<31) | 6465, (1U<<31) | 6510, (1U<<31) | 6505, (1U<<31) | 6460, (1U<<31) | 6500, 
  (1U<<31) | 338, (1U<<31) | 2077, (1U<<31) | 338, (1U<<31) | 2077, (1U<<31) | 409, (1U<<31) | 1217, (1U<<31) | 409, (1U<<31) | 1217, 
  (1U<<31) | 7226, (1U<<31) | 408, (1U<<31) | 2355, (1U<<31) | 408, (1U<<31) | 2355, (1U<<31) | 612, (1U<<31) | 1397, (1U<<31) | 612, 
  (1U<<31) | 1397, (1U<<31) | 8383, (1U<<31) | 626, (1U<<31) | 611, (1U<<31) | 611, (1U<<31) | 8361, (1U<<31) | 8361, (1U<<31) | 8365, 
  (1U<<31) | 8416, (1U<<31) | 8374, (1U<<31) | 8411, (1U<<31) | 611, (1U<<31) | 2827, (1U<<31) | 611, (1U<<31) | 2827, (1U<<31) | 668, 
  (1U<<31) | 9090, (1U<<31) | 667, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 605, (1U<<31) | 1388, (1U<<31) | 8298, (1U<<31) | 619, 
  (1U<<31) | 604, (1U<<31) | 604, (1U<<31) | 8272, (1U<<31) | 8272, (1U<<31) | 8276, (1U<<31) | 8330, (1U<<31) | 8356, (1U<<31) | 8351, 
  (1U<<31) | 604, (1U<<31) | 2803, (1U<<31) | 604, (1U<<31) | 2803, (1U<<31) | 360, (1U<<31) | 7054, (1U<<31) | 359, (1U<<31) | 7050, 
  (1U<<31) | 359, (1U<<31) | 423, (1U<<31) | 1235, (1U<<31) | 423, (1U<<31) | 1235, (1U<<31) | 7251, (1U<<31) | 422, (1U<<31) | 2371, 
  (1U<<31) | 422, (1U<<31) | 2371, (1U<<31) | 640, (1U<<31) | 1433, (1U<<31) | 640, (1U<<31) | 1433, (1U<<31) | 8895, (1U<<31) | 647, 
  (1U<<31) | 639, (1U<<31) | 8884, (1U<<31) | 8900, (1U<<31) | 639, (1U<<31) | 2998, (1U<<31) | 639, (1U<<31) | 2998, (1U<<31) | 675, 
  (1U<<31) | 9121, (1U<<31) | 674, (1U<<31) | 486, (1U<<31) | 7467, (1U<<31) | 485, (1U<<31) | 7448, (1U<<31) | 7457, (1U<<31) | 485, 
  (1U<<31) | 577, (1U<<31) | 1352, (1U<<31) | 577, (1U<<31) | 1352, (1U<<31) | 8132, (1U<<31) | 332, (1U<<31) | 290, (1U<<31) | 576, 
  (1U<<31) | 8111, (1U<<31) | 8120, (1U<<31) | 8153, (1U<<31) | 8148, (1U<<31) | 8115, (1U<<31) | 576, (1U<<31) | 2749, (1U<<31) | 576, 
  (1U<<31) | 2749, (1U<<31) | 584, (1U<<31) | 1361, (1U<<31) | 584, (1U<<31) | 1361, (1U<<31) | 8191, (1U<<31) | 332, (1U<<31) | 339, 
  (1U<<31) | 297, (1U<<31) | 583, (1U<<31) | 8158, (1U<<31) | 8167, (1U<<31) | 8172, (1U<<31) | 8215, (1U<<31) | 8182, (1U<<31) | 8162, 
  (1U<<31) | 8210, (1U<<31) | 583, (1U<<31) | 2763, (1U<<31) | 583, (1U<<31) | 2763, (1U<<31) | 451, (1U<<31) | 7313, (1U<<31) | 458, 
  (1U<<31) | 7318, (1U<<31) | 450, (1U<<31) | 458, (1U<<31) | 7328, (1U<<31) | 457, (1U<<31) | 1911, (1U<<31) | 374, (1U<<31) | 7079, 
  (1U<<31) | 381, (1U<<31) | 7084, (1U<<31) | 373, (1U<<31) | 1911, (1U<<31) | 367, (1U<<31) | 7064, (1U<<31) | 381, (1U<<31) | 7069, 
  (1U<<31) | 366, (1U<<31) | 1911, (1U<<31) | 1910, (1U<<31) | 1910, (1U<<31) | 1910, (1U<<31) | 381, (1U<<31) | 7139, (1U<<31) | 380, 
  (1U<<31) | 380, (1U<<31) | 380, (1U<<31) | 7098, (1U<<31) | 7134, (1U<<31) | 7129, (1U<<31) | 7119, (1U<<31) | 380, (1U<<31) | 290, 
  (1U<<31) | 1881, (1U<<31) | 289, (1U<<31) | 1880, (1U<<31) | 290, (1U<<31) | 1136, (1U<<31) | 290, (1U<<31) | 1136, (1U<<31) | 5379, 
  (1U<<31) | 577, (1U<<31) | 289, (1U<<31) | 289, (1U<<31) | 5362, (1U<<31) | 5548, (1U<<31) | 5450, (1U<<31) | 289, (1U<<31) | 1745, 
  (1U<<31) | 289, (1U<<31) | 1745, (1U<<31) | 1887, (1U<<31) | 1886, (1U<<31) | 297, (1U<<31) | 1145, (1U<<31) | 297, (1U<<31) | 1145, 
  (1U<<31) | 5604, (1U<<31) | 584, (1U<<31) | 296, (1U<<31) | 296, (1U<<31) | 5566, (1U<<31) | 5685, (1U<<31) | 5588, (1U<<31) | 296, 
  (1U<<31) | 1802, (1U<<31) | 296, (1U<<31) | 1802, (1U<<31) | 416, (1U<<31) | 1226, (1U<<31) | 416, (1U<<31) | 1226, (1U<<31) | 7241, 
  (1U<<31) | 409, (1U<<31) | 415, (1U<<31) | 7236, (1U<<31) | 415, (1U<<31) | 2363, (1U<<31) | 415, (1U<<31) | 2363, (1U<<31) | 1917, 
  (1U<<31) | 1916, (1U<<31) | 395, (1U<<31) | 7176, (1U<<31) | 7196, (1U<<31) | 394, (1U<<31) | 619, (1U<<31) | 1977, (1U<<31) | 304, 
  (1U<<31) | 1154, (1U<<31) | 304, (1U<<31) | 1154, (1U<<31) | 5702, (1U<<31) | 332, (1U<<31) | 626, (1U<<31) | 619, (1U<<31) | 303, 
  (1U<<31) | 303, (1U<<31) | 5698, (1U<<31) | 5707, (1U<<31) | 5722, (1U<<31) | 5717, (1U<<31) | 303, (1U<<31) | 1853, (1U<<31) | 303, 
  (1U<<31) | 1853, (1U<<31) | 626, (1U<<31) | 1991, (1U<<31) | 311, (1U<<31) | 1163, (1U<<31) | 311, (1U<<31) | 1163, (1U<<31) | 5731, 
  (1U<<31) | 339, (1U<<31) | 626, (1U<<31) | 619, (1U<<31) | 310, (1U<<31) | 310, (1U<<31) | 5727, (1U<<31) | 5736, (1U<<31) | 5751, 
  (1U<<31) | 5746, (1U<<31) | 310, (1U<<31) | 1982, (1U<<31) | 310, (1U<<31) | 1982, (1U<<31) | 1991, (1U<<31) | 625, (1U<<31) | 1990, 
  (1U<<31) | 1990, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 626, (1U<<31) | 1415, (1U<<31) | 8709, (1U<<31) | 612, (1U<<31) | 625, 
  (1U<<31) | 625, (1U<<31) | 625, (1U<<31) | 625, (1U<<31) | 625, (1U<<31) | 625, (1U<<31) | 625, (1U<<31) | 8617, (1U<<31) | 8609, 
  (1U<<31) | 8617, (1U<<31) | 8605, (1U<<31) | 8661, (1U<<31) | 8697, (1U<<31) | 8684, (1U<<31) | 8656, (1U<<31) | 8702, (1U<<31) | 8689, 
  (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 625, (1U<<31) | 2933, (1U<<31) | 619, (1U<<31) | 1977, (1U<<31) | 618, (1U<<31) | 1976, 
  (1U<<31) | 1976, (1U<<31) | 619, (1U<<31) | 1406, (1U<<31) | 619, (1U<<31) | 1406, (1U<<31) | 8520, (1U<<31) | 605, (1U<<31) | 618, 
  (1U<<31) | 618, (1U<<31) | 618, (1U<<31) | 618, (1U<<31) | 618, (1U<<31) | 618, (1U<<31) | 618, (1U<<31) | 8421, (1U<<31) | 8425, 
  (1U<<31) | 8425, (1U<<31) | 8458, (1U<<31) | 8512, (1U<<31) | 8483, (1U<<31) | 8441, (1U<<31) | 8446, (1U<<31) | 8582, (1U<<31) | 8499, 
  (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 618, (1U<<31) | 2846, (1U<<31) | 1893, (1U<<31) | 388, (1U<<31) | 7159, (1U<<31) | 325, 
  (1U<<31) | 7154, (1U<<31) | 387, (1U<<31) | 325, (1U<<31) | 1893, (1U<<31) | 324, (1U<<31) | 1892, (1U<<31) | 1892, (1U<<31) | 325, 
  (1U<<31) | 6350, (1U<<31) | 324, (1U<<31) | 324, (1U<<31) | 6365, (1U<<31) | 6375, (1U<<31) | 6355, (1U<<31) | 324, (1U<<31) | 1875, 
  (1U<<31) | 1874, (1U<<31) | 283, (1U<<31) | 4837, (1U<<31) | 269, (1U<<31) | 282, (1U<<31) | 4830, (1U<<31) | 282, (1U<<31) | 1965, 
  (1U<<31) | 1964, (1U<<31) | 556, (1U<<31) | 1334, (1U<<31) | 556, (1U<<31) | 1334, (1U<<31) | 7854, (1U<<31) | 549, (1U<<31) | 555, 
  (1U<<31) | 7847, (1U<<31) | 555, (1U<<31) | 2699, (1U<<31) | 555, (1U<<31) | 2699, (1U<<31) | 1959, (1U<<31) | 1958, (1U<<31) | 542, 
  (1U<<31) | 7781, (1U<<31) | 528, (1U<<31) | 541, (1U<<31) | 7769, (1U<<31) | 541, (1U<<31) | 514, (1U<<31) | 1941, (1U<<31) | 513, 
  (1U<<31) | 1940, (1U<<31) | 514, (1U<<31) | 1280, (1U<<31) | 514, (1U<<31) | 1280, (1U<<31) | 7605, 0x44f6, (1U<<31) | 513, 
  (1U<<31) | 7579, (1U<<31) | 7600, (1U<<31) | 513, (1U<<31) | 2525, (1U<<31) | 513, (1U<<31) | 2525, (1U<<31) | 507, (1U<<31) | 1935, 
  (1U<<31) | 506, (1U<<31) | 1934, (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 507, (1U<<31) | 1271, (1U<<31) | 7533, 0x44f7, 
  (1U<<31) | 506, (1U<<31) | 7569, (1U<<31) | 7564, (1U<<31) | 7554, (1U<<31) | 7510, (1U<<31) | 506, (1U<<31) | 2468, (1U<<31) | 506, 
  (1U<<31) | 2468, (1U<<31) | 430, (1U<<31) | 1244, (1U<<31) | 430, (1U<<31) | 1244, (1U<<31) | 7266, (1U<<31) | 423, (1U<<31) | 429, 
  (1U<<31) | 7261, (1U<<31) | 429, (1U<<31) | 2379, (1U<<31) | 429, (1U<<31) | 2379, (1U<<31) | 647, (1U<<31) | 1997, (1U<<31) | 646, 
  (1U<<31) | 1996, (1U<<31) | 647, (1U<<31) | 1442, (1U<<31) | 647, (1U<<31) | 1442, (1U<<31) | 8933, (1U<<31) | 640, (1U<<31) | 646, 
  (1U<<31) | 646, (1U<<31) | 8905, (1U<<31) | 8926, (1U<<31) | 646, (1U<<31) | 3006, (1U<<31) | 646, (1U<<31) | 3006, (1U<<31) | 1869, 
  (1U<<31) | 1868, (1U<<31) | 276, (1U<<31) | 1118, (1U<<31) | 276, (1U<<31) | 1118, (1U<<31) | 4808, (1U<<31) | 269, (1U<<31) | 275, 
  (1U<<31) | 4801, (1U<<31) | 275, (1U<<31) | 930, (1U<<31) | 275, (1U<<31) | 930, (1U<<31) | 1953, (1U<<31) | 1952, (1U<<31) | 535, 
  (1U<<31) | 1307, (1U<<31) | 535, (1U<<31) | 1307, (1U<<31) | 7740, (1U<<31) | 528, (1U<<31) | 534, (1U<<31) | 7731, (1U<<31) | 534, 
  (1U<<31) | 2632, (1U<<31) | 534, (1U<<31) | 2632, (1U<<31) | 500, (1U<<31) | 1262, (1U<<31) | 500, (1U<<31) | 1262, (1U<<31) | 7502, 
  (1U<<31) | 493, (1U<<31) | 499, (1U<<31) | 7497, (1U<<31) | 499, (1U<<31) | 2443, (1U<<31) | 499, (1U<<31) | 2443, (1U<<31) | 346, 
  (1U<<31) | 1899, (1U<<31) | 345, (1U<<31) | 1898, (1U<<31) | 1898, (1U<<31) | 346, (1U<<31) | 1199, (1U<<31) | 346, (1U<<31) | 1199, 
  (1U<<31) | 6593, (1U<<31) | 332, (1U<<31) | 345, (1U<<31) | 345, (1U<<31) | 345, (1U<<31) | 345, (1U<<31) | 345, (1U<<31) | 345, 
  (1U<<31) | 6519, (1U<<31) | 6523, (1U<<31) | 6515, (1U<<31) | 6580, (1U<<31) | 6795, (1U<<31) | 6692, (1U<<31) | 6805, (1U<<31) | 6810, 
  (1U<<31) | 6780, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 345, (1U<<31) | 2102, (1U<<31) | 1905, (1U<<31) | 352, (1U<<31) | 1904, 
  (1U<<31) | 1904, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 353, (1U<<31) | 1208, (1U<<31) | 6964, (1U<<31) | 339, (1U<<31) | 352, 
  (1U<<31) | 352, (1U<<31) | 352, (1U<<31) | 352, (1U<<31) | 352, (1U<<31) | 6872, (1U<<31) | 6878, (1U<<31) | 6868, (1U<<31) | 6952, 
  (1U<<31) | 7030, (1U<<31) | 6957, (1U<<31) | 7035, (1U<<31) | 7025, (1U<<31) | 352, (1U<<31) | 2214, (1U<<31) | 352, (1U<<31) | 2214, 
  (1U<<31) | 1929, (1U<<31) | 465, (1U<<31) | 7338, (1U<<31) | 479, (1U<<31) | 7343, (1U<<31) | 464, (1U<<31) | 1929, (1U<<31) | 472, 
  (1U<<31) | 7348, (1U<<31) | 479, (1U<<31) | 7353, (1U<<31) | 471, (1U<<31) | 1929, (1U<<31) | 1928, (1U<<31) | 1928, (1U<<31) | 1928, 
  (1U<<31) | 479, (1U<<31) | 7433, (1U<<31) | 478, (1U<<31) | 478, (1U<<31) | 478, (1U<<31) | 7362, (1U<<31) | 7388, (1U<<31) | 7423, 
  (1U<<31) | 7428, (1U<<31) | 478, (1U<<31) | 346, (1U<<31) | 1899, (1U<<31) | 591, (1U<<31) | 1370, (1U<<31) | 591, (1U<<31) | 1370, 
  (1U<<31) | 8239, (1U<<31) | 577, (1U<<31) | 346, (1U<<31) | 353, (1U<<31) | 590, (1U<<31) | 590, (1U<<31) | 8220, (1U<<31) | 8234, 
  (1U<<31) | 8224, (1U<<31) | 8229, (1U<<31) | 590, (1U<<31) | 2777, (1U<<31) | 590, (1U<<31) | 2777, (1U<<31) | 353, (1U<<31) | 1905, 
  (1U<<31) | 598, (1U<<31) | 1379, (1U<<31) | 598, (1U<<31) | 1379, (1U<<31) | 8263, (1U<<31) | 584, (1U<<31) | 346, (1U<<31) | 353, 
  (1U<<31) | 597, (1U<<31) | 597, (1U<<31) | 8244, (1U<<31) | 8258, (1U<<31) | 8248, (1U<<31) | 8253, (1U<<31) | 597, (1U<<31) | 2785, 
  (1U<<31) | 597, (1U<<31) | 2785, (1U<<31) | 2003, (1U<<31) | 2002, (1U<<31) | 661, (1U<<31) | 1460, (1U<<31) | 661, (1U<<31) | 1460, 
  (1U<<31) | 8980, (1U<<31) | 654, (1U<<31) | 660, (1U<<31) | 8973, (1U<<31) | 660, (1U<<31) | 3065, (1U<<31) | 660, (1U<<31) | 3065, 
  (1U<<31) | 1971, (1U<<31) | 1970, (1U<<31) | 563, (1U<<31) | 7904, (1U<<31) | 549, (1U<<31) | 562, (1U<<31) | 7892, (1U<<31) | 562, 
  (1U<<31) | 521, (1U<<31) | 1947, (1U<<31) | 520, (1U<<31) | 1946, (1U<<31) | 521, (1U<<31) | 1289, (1U<<31) | 521, (1U<<31) | 1289, 
  (1U<<31) | 7653, 0x44f6, (1U<<31) | 520, (1U<<31) | 7613, (1U<<31) | 7633, (1U<<31) | 7638, (1U<<31) | 7617, (1U<<31) | 520, 
  (1U<<31) | 2551, (1U<<31) | 520, (1U<<31) | 2551, (1U<<31) | 1923, (1U<<31) | 437, (1U<<31) | 7271, (1U<<31) | 444, (1U<<31) | 7276, 
  (1U<<31) | 436, (1U<<31) | 1923, (1U<<31) | 1922, (1U<<31) | 1922, (1U<<31) | 444, (1U<<31) | 7298, (1U<<31) | 443, (1U<<31) | 443, 
  (1U<<31) | 7303, (1U<<31) | 7293, (1U<<31) | 443, (1U<<31) | 191, (1U<<31) | 2, (1U<<31) | 9, (1U<<31) | 9, (1U<<31) | 190, 
  (1U<<31) | 226, (1U<<31) | 2921, (1U<<31) | 2921, (1U<<31) | 225, (1U<<31) | 13, (1U<<31) | 198, (1U<<31) | 15, (1U<<31) | 15, 
  (1U<<31) | 13, (1U<<31) | 20, (1U<<31) | 20, (1U<<31) | 197, (1U<<31) | 13, (1U<<31) | 73, (1U<<31) | 212, (1U<<31) | 75, 
  (1U<<31) | 75, (1U<<31) | 73, (1U<<31) | 80, (1U<<31) | 80, (1U<<31) | 211, (1U<<31) | 73, (1U<<31) | 145, (1U<<31) | 219, 
  (1U<<31) | 147, (1U<<31) | 147, (1U<<31) | 145, (1U<<31) | 152, (1U<<31) | 152, (1U<<31) | 218, (1U<<31) | 145, (1U<<31) | 528, 
  (1U<<31) | 1298, (1U<<31) | 528, (1U<<31) | 1298, (1U<<31) | 7687, (1U<<31) | 542, (1U<<31) | 535, (1U<<31) | 7704, (1U<<31) | 7699, 
  (1U<<31) | 527, (1U<<31) | 2624, (1U<<31) | 527, (1U<<31) | 2624, 0x44f7, (1U<<31) | 1092, 0x44f7, (1U<<31) | 1092, 
  0x77, (1U<<31) | 507, (1U<<31) | 4141, 0x76, (1U<<31) | 3835, (1U<<31) | 3823, (1U<<31) | 3831, (1U<<31) | 4145, 
  (1U<<31) | 3827, 0x44f70, 0x47cf4f, 0x44f70, 0x47cf4f, 0
};

static const unsigned char IIT_LongEncodingTable[] = {
  /* 0 */ 60, 0, 60, 0, 60, 0, 0,
  /* 7 */ 4, 4, 4, 60, 0, 0,
  /* 13 */ 60, 1, 60, 1, 60, 1, 0,
  /* 20 */ 4, 60, 1, 0,
  /* 24 */ 60, 12, 2, 0,
  /* 28 */ 60, 13, 2, 0,
  /* 32 */ 60, 18, 2, 0,
  /* 36 */ 60, 19, 2, 0,
  /* 40 */ 60, 20, 2, 0,
  /* 44 */ 60, 21, 2, 0,
  /* 48 */ 60, 53, 2, 0,
  /* 52 */ 60, 54, 2, 0,
  /* 56 */ 60, 55, 2, 0,
  /* 60 */ 60, 56, 2, 0,
  /* 64 */ 60, 59, 2, 0,
  /* 68 */ 60, 0, 60, 2, 0,
  /* 73 */ 60, 2, 60, 2, 60, 2, 0,
  /* 80 */ 4, 60, 2, 0,
  /* 84 */ 60, 60, 2, 0,
  /* 88 */ 60, 66, 2, 0,
  /* 92 */ 60, 12, 3, 0,
  /* 96 */ 60, 13, 3, 0,
  /* 100 */ 60, 14, 3, 0,
  /* 104 */ 60, 15, 3, 0,
  /* 108 */ 60, 18, 3, 0,
  /* 112 */ 60, 19, 3, 0,
  /* 116 */ 60, 20, 3, 0,
  /* 120 */ 60, 21, 3, 0,
  /* 124 */ 60, 22, 3, 0,
  /* 128 */ 60, 25, 3, 0,
  /* 132 */ 60, 45, 3, 0,
  /* 136 */ 60, 59, 3, 0,
  /* 140 */ 60, 0, 60, 3, 0,
  /* 145 */ 60, 3, 60, 3, 60, 3, 0,
  /* 152 */ 4, 60, 3, 0,
  /* 156 */ 60, 60, 3, 0,
  /* 160 */ 60, 66, 3, 0,
  /* 164 */ 60, 0, 4, 0,
  /* 168 */ 60, 1, 4, 0,
  /* 172 */ 60, 2, 4, 0,
  /* 176 */ 60, 3, 4, 0,
  /* 180 */ 60, 7, 4, 4, 0,
  /* 185 */ 60, 8, 4, 4, 0,
  /* 190 */ 0, 60, 0, 15, 4, 4, 0,
  /* 197 */ 0, 60, 1, 15, 4, 4, 0,
  /* 204 */ 0, 47, 2, 15, 4, 4, 0,
  /* 211 */ 0, 60, 2, 15, 4, 4, 0,
  /* 218 */ 0, 60, 3, 15, 4, 4, 0,
  /* 225 */ 0, 60, 4, 15, 4, 4, 0,
  /* 232 */ 0, 60, 5, 15, 4, 4, 0,
  /* 239 */ 60, 5, 60, 5, 15, 4, 4, 0,
  /* 247 */ 0, 60, 6, 15, 4, 4, 0,
  /* 254 */ 0, 60, 7, 15, 4, 4, 0,
  /* 261 */ 0, 60, 8, 15, 4, 4, 0,
  /* 268 */ 0, 60, 9, 15, 4, 4, 0,
  /* 275 */ 0, 60, 10, 15, 4, 4, 0,
  /* 282 */ 0, 60, 11, 15, 4, 4, 0,
  /* 289 */ 0, 60, 12, 15, 4, 4, 0,
  /* 296 */ 0, 60, 13, 15, 4, 4, 0,
  /* 303 */ 0, 60, 14, 15, 4, 4, 0,
  /* 310 */ 0, 60, 15, 15, 4, 4, 0,
  /* 317 */ 0, 60, 16, 15, 4, 4, 0,
  /* 324 */ 0, 60, 17, 15, 4, 4, 0,
  /* 331 */ 0, 60, 18, 15, 4, 4, 0,
  /* 338 */ 0, 60, 19, 15, 4, 4, 0,
  /* 345 */ 0, 60, 20, 15, 4, 4, 0,
  /* 352 */ 0, 60, 21, 15, 4, 4, 0,
  /* 359 */ 0, 60, 22, 15, 4, 4, 0,
  /* 366 */ 0, 60, 23, 15, 4, 4, 0,
  /* 373 */ 0, 60, 24, 15, 4, 4, 0,
  /* 380 */ 0, 60, 25, 15, 4, 4, 0,
  /* 387 */ 0, 60, 26, 15, 4, 4, 0,
  /* 394 */ 0, 60, 27, 15, 4, 4, 0,
  /* 401 */ 0, 60, 28, 15, 4, 4, 0,
  /* 408 */ 0, 60, 29, 15, 4, 4, 0,
  /* 415 */ 0, 60, 30, 15, 4, 4, 0,
  /* 422 */ 0, 60, 31, 15, 4, 4, 0,
  /* 429 */ 0, 60, 32, 15, 4, 4, 0,
  /* 436 */ 0, 60, 33, 15, 4, 4, 0,
  /* 443 */ 0, 60, 34, 15, 4, 4, 0,
  /* 450 */ 0, 60, 35, 15, 4, 4, 0,
  /* 457 */ 0, 60, 36, 15, 4, 4, 0,
  /* 464 */ 0, 60, 37, 15, 4, 4, 0,
  /* 471 */ 0, 60, 38, 15, 4, 4, 0,
  /* 478 */ 0, 60, 39, 15, 4, 4, 0,
  /* 485 */ 0, 60, 40, 15, 4, 4, 0,
  /* 492 */ 0, 60, 41, 15, 4, 4, 0,
  /* 499 */ 0, 60, 42, 15, 4, 4, 0,
  /* 506 */ 0, 60, 43, 15, 4, 4, 0,
  /* 513 */ 0, 60, 44, 15, 4, 4, 0,
  /* 520 */ 0, 60, 45, 15, 4, 4, 0,
  /* 527 */ 0, 60, 46, 15, 4, 4, 0,
  /* 534 */ 0, 60, 47, 15, 4, 4, 0,
  /* 541 */ 0, 60, 48, 15, 4, 4, 0,
  /* 548 */ 0, 60, 49, 15, 4, 4, 0,
  /* 555 */ 0, 60, 50, 15, 4, 4, 0,
  /* 562 */ 0, 60, 51, 15, 4, 4, 0,
  /* 569 */ 0, 60, 52, 15, 4, 4, 0,
  /* 576 */ 0, 60, 53, 15, 4, 4, 0,
  /* 583 */ 0, 60, 54, 15, 4, 4, 0,
  /* 590 */ 0, 60, 55, 15, 4, 4, 0,
  /* 597 */ 0, 60, 56, 15, 4, 4, 0,
  /* 604 */ 0, 60, 57, 15, 4, 4, 0,
  /* 611 */ 0, 60, 58, 15, 4, 4, 0,
  /* 618 */ 0, 60, 59, 15, 4, 4, 0,
  /* 625 */ 0, 60, 60, 15, 4, 4, 0,
  /* 632 */ 0, 60, 61, 15, 4, 4, 0,
  /* 639 */ 0, 60, 62, 15, 4, 4, 0,
  /* 646 */ 0, 60, 63, 15, 4, 4, 0,
  /* 653 */ 0, 60, 64, 15, 4, 4, 0,
  /* 660 */ 0, 60, 65, 15, 4, 4, 0,
  /* 667 */ 0, 60, 66, 15, 4, 4, 0,
  /* 674 */ 0, 60, 67, 15, 4, 4, 0,
  /* 681 */ 0, 60, 68, 15, 4, 4, 0,
  /* 688 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 20, 4, 4, 0,
  /* 702 */ 60, 20, 60, 20, 4, 4, 0,
  /* 709 */ 60, 43, 60, 43, 60, 43, 60, 43, 4, 4, 0,
  /* 720 */ 60, 45, 60, 45, 60, 45, 60, 45, 4, 4, 0,
  /* 731 */ 60, 46, 60, 46, 60, 46, 60, 46, 4, 4, 0,
  /* 742 */ 60, 47, 60, 47, 60, 47, 60, 47, 4, 4, 0,
  /* 753 */ 60, 48, 60, 48, 60, 48, 60, 48, 4, 4, 0,
  /* 764 */ 60, 49, 60, 49, 60, 49, 60, 49, 4, 4, 0,
  /* 775 */ 60, 50, 60, 50, 60, 50, 60, 50, 4, 4, 0,
  /* 786 */ 60, 51, 60, 51, 60, 51, 60, 51, 4, 4, 0,
  /* 797 */ 60, 59, 60, 59, 4, 4, 0,
  /* 804 */ 60, 4, 4, 0,
  /* 808 */ 60, 62, 4, 4, 0,
  /* 813 */ 60, 67, 4, 4, 0,
  /* 818 */ 15, 4, 15, 12, 60, 5, 4, 0,
  /* 826 */ 60, 18, 6, 4, 0,
  /* 831 */ 60, 19, 6, 4, 0,
  /* 836 */ 60, 57, 6, 4, 0,
  /* 841 */ 60, 58, 6, 4, 0,
  /* 846 */ 15, 4, 15, 12, 60, 6, 4, 0,
  /* 854 */ 60, 20, 60, 20, 60, 6, 4, 0,
  /* 862 */ 60, 68, 15, 4, 60, 21, 60, 6, 4, 0,
  /* 872 */ 60, 57, 7, 4, 0,
  /* 877 */ 60, 58, 7, 4, 0,
  /* 882 */ 60, 7, 60, 7, 4, 0,
  /* 888 */ 15, 4, 15, 12, 60, 7, 4, 0,
  /* 896 */ 60, 12, 60, 12, 60, 7, 4, 0,
  /* 904 */ 60, 9, 60, 9, 4, 0,
  /* 910 */ 15, 4, 15, 12, 60, 9, 4, 0,
  /* 918 */ 60, 9, 60, 10, 4, 0,
  /* 924 */ 60, 10, 60, 10, 4, 0,
  /* 930 */ 15, 4, 15, 12, 60, 10, 4, 0,
  /* 938 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 10, 4, 0,
  /* 951 */ 60, 11, 60, 11, 4, 0,
  /* 957 */ 15, 4, 15, 12, 60, 11, 4, 0,
  /* 965 */ 22, 60, 12, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 976 */ 22, 60, 13, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 987 */ 22, 60, 20, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 998 */ 22, 60, 21, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1009 */ 22, 60, 43, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1020 */ 22, 60, 45, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1031 */ 22, 60, 47, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1042 */ 22, 60, 59, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1053 */ 22, 60, 60, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1064 */ 22, 60, 63, 60, 5, 15, 4, 15, 12, 4, 0,
  /* 1075 */ 21, 6, 15, 4, 15, 12, 4, 0,
  /* 1083 */ 21, 60, 6, 15, 4, 15, 12, 4, 0,
  /* 1092 */ 21, 7, 15, 4, 15, 12, 4, 0,
  /* 1100 */ 21, 60, 7, 15, 4, 15, 12, 4, 0,
  /* 1109 */ 21, 60, 9, 15, 4, 15, 12, 4, 0,
  /* 1118 */ 21, 60, 10, 15, 4, 15, 12, 4, 0,
  /* 1127 */ 21, 60, 11, 15, 4, 15, 12, 4, 0,
  /* 1136 */ 21, 60, 12, 15, 4, 15, 12, 4, 0,
  /* 1145 */ 21, 60, 13, 15, 4, 15, 12, 4, 0,
  /* 1154 */ 21, 60, 14, 15, 4, 15, 12, 4, 0,
  /* 1163 */ 21, 60, 15, 15, 4, 15, 12, 4, 0,
  /* 1172 */ 21, 60, 16, 15, 4, 15, 12, 4, 0,
  /* 1181 */ 21, 60, 18, 15, 4, 15, 12, 4, 0,
  /* 1190 */ 21, 60, 19, 15, 4, 15, 12, 4, 0,
  /* 1199 */ 21, 60, 20, 15, 4, 15, 12, 4, 0,
  /* 1208 */ 21, 60, 21, 15, 4, 15, 12, 4, 0,
  /* 1217 */ 21, 60, 29, 15, 4, 15, 12, 4, 0,
  /* 1226 */ 21, 60, 30, 15, 4, 15, 12, 4, 0,
  /* 1235 */ 21, 60, 31, 15, 4, 15, 12, 4, 0,
  /* 1244 */ 21, 60, 32, 15, 4, 15, 12, 4, 0,
  /* 1253 */ 21, 60, 41, 15, 4, 15, 12, 4, 0,
  /* 1262 */ 21, 60, 42, 15, 4, 15, 12, 4, 0,
  /* 1271 */ 21, 60, 43, 15, 4, 15, 12, 4, 0,
  /* 1280 */ 21, 60, 44, 15, 4, 15, 12, 4, 0,
  /* 1289 */ 21, 60, 45, 15, 4, 15, 12, 4, 0,
  /* 1298 */ 21, 60, 46, 15, 4, 15, 12, 4, 0,
  /* 1307 */ 21, 60, 47, 15, 4, 15, 12, 4, 0,
  /* 1316 */ 21, 60, 48, 15, 4, 15, 12, 4, 0,
  /* 1325 */ 21, 60, 49, 15, 4, 15, 12, 4, 0,
  /* 1334 */ 21, 60, 50, 15, 4, 15, 12, 4, 0,
  /* 1343 */ 21, 60, 51, 15, 4, 15, 12, 4, 0,
  /* 1352 */ 21, 60, 53, 15, 4, 15, 12, 4, 0,
  /* 1361 */ 21, 60, 54, 15, 4, 15, 12, 4, 0,
  /* 1370 */ 21, 60, 55, 15, 4, 15, 12, 4, 0,
  /* 1379 */ 21, 60, 56, 15, 4, 15, 12, 4, 0,
  /* 1388 */ 21, 60, 57, 15, 4, 15, 12, 4, 0,
  /* 1397 */ 21, 60, 58, 15, 4, 15, 12, 4, 0,
  /* 1406 */ 21, 60, 59, 15, 4, 15, 12, 4, 0,
  /* 1415 */ 21, 60, 60, 15, 4, 15, 12, 4, 0,
  /* 1424 */ 21, 60, 61, 15, 4, 15, 12, 4, 0,
  /* 1433 */ 21, 60, 62, 15, 4, 15, 12, 4, 0,
  /* 1442 */ 21, 60, 63, 15, 4, 15, 12, 4, 0,
  /* 1451 */ 21, 60, 64, 15, 4, 15, 12, 4, 0,
  /* 1460 */ 21, 60, 65, 15, 4, 15, 12, 4, 0,
  /* 1469 */ 21, 60, 66, 15, 4, 15, 12, 4, 0,
  /* 1478 */ 21, 60, 67, 15, 4, 15, 12, 4, 0,
  /* 1487 */ 22, 60, 10, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1500 */ 22, 60, 12, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1513 */ 22, 60, 13, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1526 */ 22, 60, 17, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1539 */ 22, 60, 20, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1552 */ 22, 60, 21, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1565 */ 22, 60, 25, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1578 */ 22, 60, 27, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1591 */ 22, 60, 34, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1604 */ 22, 60, 39, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1617 */ 22, 60, 43, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1630 */ 22, 60, 44, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1643 */ 22, 60, 45, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1656 */ 22, 60, 47, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1669 */ 22, 60, 50, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1682 */ 22, 60, 59, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1695 */ 22, 60, 60, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1708 */ 22, 60, 63, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1721 */ 22, 60, 65, 60, 5, 15, 4, 60, 5, 15, 12, 4, 0,
  /* 1734 */ 2, 60, 12, 4, 0,
  /* 1739 */ 60, 7, 60, 12, 4, 0,
  /* 1745 */ 15, 4, 15, 12, 60, 12, 4, 0,
  /* 1753 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 12, 4, 0,
  /* 1766 */ 21, 60, 12, 60, 12, 60, 12, 60, 12, 60, 12, 4, 0,
  /* 1779 */ 21, 60, 12, 60, 12, 60, 12, 60, 12, 4, 0,
  /* 1790 */ 60, 53, 60, 12, 4, 0,
  /* 1796 */ 60, 66, 60, 12, 4, 0,
  /* 1802 */ 15, 4, 15, 12, 60, 13, 4, 0,
  /* 1810 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 13, 4, 0,
  /* 1823 */ 21, 60, 13, 60, 13, 60, 13, 60, 13, 60, 13, 4, 0,
  /* 1836 */ 21, 60, 13, 60, 13, 60, 13, 60, 13, 4, 0,
  /* 1847 */ 60, 54, 60, 13, 4, 0,
  /* 1853 */ 15, 4, 15, 12, 60, 14, 4, 0,
  /* 1861 */ 60, 5, 60, 5, 15, 4, 0,
  /* 1868 */ 0, 60, 10, 15, 4, 0,
  /* 1874 */ 0, 60, 11, 15, 4, 0,
  /* 1880 */ 0, 60, 12, 15, 4, 0,
  /* 1886 */ 0, 60, 13, 15, 4, 0,
  /* 1892 */ 0, 60, 17, 15, 4, 0,
  /* 1898 */ 0, 60, 20, 15, 4, 0,
  /* 1904 */ 0, 60, 21, 15, 4, 0,
  /* 1910 */ 0, 60, 25, 15, 4, 0,
  /* 1916 */ 0, 60, 27, 15, 4, 0,
  /* 1922 */ 0, 60, 34, 15, 4, 0,
  /* 1928 */ 0, 60, 39, 15, 4, 0,
  /* 1934 */ 0, 60, 43, 15, 4, 0,
  /* 1940 */ 0, 60, 44, 15, 4, 0,
  /* 1946 */ 0, 60, 45, 15, 4, 0,
  /* 1952 */ 0, 60, 47, 15, 4, 0,
  /* 1958 */ 0, 60, 48, 15, 4, 0,
  /* 1964 */ 0, 60, 50, 15, 4, 0,
  /* 1970 */ 0, 60, 51, 15, 4, 0,
  /* 1976 */ 0, 60, 59, 15, 4, 0,
  /* 1982 */ 15, 4, 15, 12, 60, 15, 4, 0,
  /* 1990 */ 0, 60, 60, 15, 4, 0,
  /* 1996 */ 0, 60, 63, 15, 4, 0,
  /* 2002 */ 0, 60, 65, 15, 4, 0,
  /* 2008 */ 15, 4, 15, 12, 60, 16, 4, 0,
  /* 2016 */ 60, 59, 60, 59, 60, 16, 4, 0,
  /* 2024 */ 60, 68, 15, 4, 60, 60, 60, 16, 4, 0,
  /* 2034 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 17, 4, 0,
  /* 2047 */ 60, 59, 60, 17, 4, 0,
  /* 2053 */ 6, 60, 18, 4, 0,
  /* 2058 */ 15, 4, 15, 12, 60, 18, 4, 0,
  /* 2066 */ 60, 18, 60, 18, 4, 0,
  /* 2072 */ 6, 60, 19, 4, 0,
  /* 2077 */ 15, 4, 15, 12, 60, 19, 4, 0,
  /* 2085 */ 60, 19, 60, 19, 4, 0,
  /* 2091 */ 3, 60, 20, 4, 0,
  /* 2096 */ 60, 6, 60, 20, 4, 0,
  /* 2102 */ 15, 4, 15, 12, 60, 20, 4, 0,
  /* 2110 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 20, 4, 0,
  /* 2123 */ 60, 18, 60, 20, 4, 0,
  /* 2129 */ 21, 60, 20, 60, 20, 60, 20, 60, 20, 60, 20, 4, 0,
  /* 2142 */ 21, 60, 20, 60, 20, 60, 20, 60, 20, 4, 0,
  /* 2153 */ 21, 60, 59, 60, 59, 60, 20, 60, 20, 4, 0,
  /* 2164 */ 60, 45, 60, 20, 4, 0,
  /* 2170 */ 21, 60, 59, 60, 59, 60, 59, 60, 20, 4, 0,
  /* 2181 */ 21, 60, 59, 60, 59, 60, 59, 60, 59, 60, 20, 4, 0,
  /* 2194 */ 60, 66, 60, 20, 4, 0,
  /* 2200 */ 60, 67, 60, 20, 4, 0,
  /* 2206 */ 60, 68, 15, 4, 60, 21, 4, 0,
  /* 2214 */ 15, 4, 15, 12, 60, 21, 4, 0,
  /* 2222 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 21, 4, 0,
  /* 2235 */ 60, 19, 60, 21, 4, 0,
  /* 2241 */ 21, 60, 21, 60, 21, 60, 21, 60, 21, 60, 21, 4, 0,
  /* 2254 */ 21, 60, 60, 60, 60, 60, 21, 60, 21, 4, 0,
  /* 2265 */ 60, 45, 60, 21, 4, 0,
  /* 2271 */ 21, 60, 60, 60, 60, 60, 60, 60, 21, 4, 0,
  /* 2282 */ 21, 60, 60, 60, 60, 60, 60, 60, 60, 60, 21, 4, 0,
  /* 2295 */ 60, 22, 4, 0,
  /* 2299 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 25, 4, 0,
  /* 2312 */ 60, 12, 60, 25, 4, 0,
  /* 2318 */ 60, 13, 60, 25, 4, 0,
  /* 2324 */ 60, 20, 60, 25, 4, 0,
  /* 2330 */ 60, 21, 60, 25, 4, 0,
  /* 2336 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 27, 4, 0,
  /* 2349 */ 60, 59, 60, 27, 4, 0,
  /* 2355 */ 15, 4, 15, 12, 60, 29, 4, 0,
  /* 2363 */ 15, 4, 15, 12, 60, 30, 4, 0,
  /* 2371 */ 15, 4, 15, 12, 60, 31, 4, 0,
  /* 2379 */ 15, 4, 15, 12, 60, 32, 4, 0,
  /* 2387 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 34, 4, 0,
  /* 2400 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 39, 4, 0,
  /* 2413 */ 60, 20, 60, 39, 4, 0,
  /* 2419 */ 60, 21, 60, 39, 4, 0,
  /* 2425 */ 60, 59, 60, 39, 4, 0,
  /* 2431 */ 60, 40, 4, 0,
  /* 2435 */ 15, 4, 15, 12, 60, 41, 4, 0,
  /* 2443 */ 15, 4, 15, 12, 60, 42, 4, 0,
  /* 2451 */ 60, 41, 60, 42, 4, 0,
  /* 2457 */ 60, 42, 60, 42, 4, 0,
  /* 2463 */ 7, 60, 43, 4, 0,
  /* 2468 */ 15, 4, 15, 12, 60, 43, 4, 0,
  /* 2476 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 43, 4, 0,
  /* 2489 */ 21, 60, 43, 60, 43, 60, 43, 60, 43, 4, 0,
  /* 2500 */ 21, 60, 43, 60, 43, 60, 43, 60, 43, 60, 43, 4, 0,
  /* 2513 */ 60, 59, 60, 43, 4, 0,
  /* 2519 */ 60, 60, 60, 43, 4, 0,
  /* 2525 */ 15, 4, 15, 12, 60, 44, 4, 0,
  /* 2533 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 44, 4, 0,
  /* 2546 */ 6, 60, 45, 4, 0,
  /* 2551 */ 15, 4, 15, 12, 60, 45, 4, 0,
  /* 2559 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 45, 4, 0,
  /* 2572 */ 60, 20, 60, 45, 4, 0,
  /* 2578 */ 60, 21, 60, 45, 4, 0,
  /* 2584 */ 60, 12, 60, 45, 60, 45, 4, 0,
  /* 2592 */ 60, 13, 60, 45, 60, 45, 4, 0,
  /* 2600 */ 21, 60, 45, 60, 45, 60, 45, 60, 45, 4, 0,
  /* 2611 */ 21, 60, 45, 60, 45, 60, 45, 60, 45, 60, 45, 4, 0,
  /* 2624 */ 15, 4, 15, 12, 60, 46, 4, 0,
  /* 2632 */ 15, 4, 15, 12, 60, 47, 4, 0,
  /* 2640 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 47, 4, 0,
  /* 2653 */ 60, 46, 60, 47, 4, 0,
  /* 2659 */ 21, 60, 47, 60, 47, 60, 47, 60, 47, 4, 0,
  /* 2670 */ 21, 60, 47, 60, 47, 60, 47, 60, 47, 60, 47, 4, 0,
  /* 2683 */ 15, 4, 15, 12, 60, 48, 4, 0,
  /* 2691 */ 15, 4, 15, 12, 60, 49, 4, 0,
  /* 2699 */ 15, 4, 15, 12, 60, 50, 4, 0,
  /* 2707 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 50, 4, 0,
  /* 2720 */ 60, 49, 60, 50, 4, 0,
  /* 2726 */ 21, 60, 50, 60, 50, 60, 50, 60, 50, 4, 0,
  /* 2737 */ 15, 4, 15, 12, 60, 51, 4, 0,
  /* 2745 */ 60, 52, 4, 0,
  /* 2749 */ 15, 4, 15, 12, 60, 53, 4, 0,
  /* 2757 */ 60, 53, 60, 53, 4, 0,
  /* 2763 */ 15, 4, 15, 12, 60, 54, 4, 0,
  /* 2771 */ 60, 54, 60, 54, 4, 0,
  /* 2777 */ 15, 4, 15, 12, 60, 55, 4, 0,
  /* 2785 */ 15, 4, 15, 12, 60, 56, 4, 0,
  /* 2793 */ 6, 60, 57, 4, 0,
  /* 2798 */ 7, 60, 57, 4, 0,
  /* 2803 */ 15, 4, 15, 12, 60, 57, 4, 0,
  /* 2811 */ 60, 57, 60, 57, 4, 0,
  /* 2817 */ 6, 60, 58, 4, 0,
  /* 2822 */ 7, 60, 58, 4, 0,
  /* 2827 */ 15, 4, 15, 12, 60, 58, 4, 0,
  /* 2835 */ 60, 58, 60, 58, 4, 0,
  /* 2841 */ 4, 60, 59, 4, 0,
  /* 2846 */ 15, 4, 15, 12, 60, 59, 4, 0,
  /* 2854 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 59, 4, 0,
  /* 2867 */ 60, 16, 60, 59, 4, 0,
  /* 2873 */ 60, 43, 60, 59, 4, 0,
  /* 2879 */ 60, 57, 60, 59, 4, 0,
  /* 2885 */ 21, 60, 59, 60, 59, 60, 59, 60, 59, 4, 0,
  /* 2896 */ 21, 60, 59, 60, 59, 60, 59, 60, 59, 60, 59, 4, 0,
  /* 2909 */ 60, 66, 60, 59, 4, 0,
  /* 2915 */ 60, 67, 60, 59, 4, 0,
  /* 2921 */ 4, 60, 4, 0,
  /* 2925 */ 60, 68, 15, 4, 60, 60, 4, 0,
  /* 2933 */ 15, 4, 15, 12, 60, 60, 4, 0,
  /* 2941 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 60, 4, 0,
  /* 2954 */ 60, 43, 60, 60, 4, 0,
  /* 2960 */ 60, 58, 60, 60, 4, 0,
  /* 2966 */ 21, 60, 60, 60, 60, 60, 60, 60, 60, 4, 0,
  /* 2977 */ 21, 60, 60, 60, 60, 60, 60, 60, 60, 60, 60, 4, 0,
  /* 2990 */ 15, 4, 15, 12, 60, 61, 4, 0,
  /* 2998 */ 15, 4, 15, 12, 60, 62, 4, 0,
  /* 3006 */ 15, 4, 15, 12, 60, 63, 4, 0,
  /* 3014 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 63, 4, 0,
  /* 3027 */ 60, 62, 60, 63, 4, 0,
  /* 3033 */ 21, 60, 63, 60, 63, 60, 63, 60, 63, 4, 0,
  /* 3044 */ 21, 60, 63, 60, 63, 60, 63, 60, 63, 60, 63, 4, 0,
  /* 3057 */ 15, 4, 15, 12, 60, 64, 4, 0,
  /* 3065 */ 15, 4, 15, 12, 60, 65, 4, 0,
  /* 3073 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 65, 4, 0,
  /* 3086 */ 60, 64, 60, 65, 4, 0,
  /* 3092 */ 60, 12, 60, 65, 60, 65, 4, 0,
  /* 3100 */ 60, 13, 60, 65, 60, 65, 4, 0,
  /* 3108 */ 21, 60, 65, 60, 65, 60, 65, 60, 65, 4, 0,
  /* 3119 */ 21, 60, 65, 60, 65, 60, 65, 60, 65, 60, 65, 4, 0,
  /* 3132 */ 60, 66, 60, 66, 4, 0,
  /* 3138 */ 60, 40, 5, 0,
  /* 3142 */ 60, 5, 60, 5, 0,
  /* 3147 */ 60, 62, 5, 0,
  /* 3151 */ 60, 63, 5, 0,
  /* 3155 */ 60, 49, 6, 6, 0,
  /* 3160 */ 60, 52, 6, 6, 0,
  /* 3165 */ 60, 18, 6, 0,
  /* 3169 */ 60, 19, 6, 0,
  /* 3173 */ 60, 20, 6, 0,
  /* 3177 */ 60, 44, 6, 0,
  /* 3181 */ 60, 45, 6, 0,
  /* 3185 */ 60, 50, 6, 0,
  /* 3189 */ 60, 51, 6, 0,
  /* 3193 */ 60, 57, 6, 0,
  /* 3197 */ 60, 58, 6, 0,
  /* 3201 */ 0, 60, 20, 15, 4, 4, 60, 6, 0,
  /* 3210 */ 0, 60, 21, 15, 4, 4, 60, 6, 0,
  /* 3219 */ 0, 60, 45, 15, 4, 4, 60, 6, 0,
  /* 3228 */ 0, 60, 51, 15, 4, 4, 60, 6, 0,
  /* 3237 */ 0, 60, 65, 15, 4, 4, 60, 6, 0,
  /* 3246 */ 60, 45, 60, 45, 60, 45, 60, 45, 4, 4, 60, 6, 0,
  /* 3259 */ 60, 51, 60, 51, 60, 51, 60, 51, 4, 4, 60, 6, 0,
  /* 3272 */ 21, 60, 20, 15, 4, 15, 12, 4, 60, 6, 0,
  /* 3283 */ 21, 60, 21, 15, 4, 15, 12, 4, 60, 6, 0,
  /* 3294 */ 21, 60, 45, 15, 4, 15, 12, 4, 60, 6, 0,
  /* 3305 */ 22, 60, 20, 60, 5, 15, 4, 60, 20, 60, 5, 15, 12, 4, 60, 6, 0,
  /* 3322 */ 15, 4, 15, 12, 60, 20, 4, 60, 6, 0,
  /* 3332 */ 60, 20, 60, 20, 60, 20, 4, 60, 6, 0,
  /* 3342 */ 21, 60, 20, 4, 60, 6, 0,
  /* 3349 */ 60, 45, 60, 45, 60, 20, 4, 60, 6, 0,
  /* 3359 */ 15, 4, 15, 12, 60, 21, 4, 60, 6, 0,
  /* 3369 */ 60, 21, 60, 21, 60, 21, 4, 60, 6, 0,
  /* 3379 */ 60, 45, 60, 45, 60, 21, 4, 60, 6, 0,
  /* 3389 */ 15, 4, 15, 12, 60, 45, 4, 60, 6, 0,
  /* 3399 */ 60, 20, 60, 20, 60, 45, 4, 60, 6, 0,
  /* 3409 */ 60, 21, 60, 21, 60, 45, 4, 60, 6, 0,
  /* 3419 */ 60, 45, 60, 45, 60, 45, 4, 60, 6, 0,
  /* 3429 */ 15, 4, 15, 12, 60, 51, 4, 60, 6, 0,
  /* 3439 */ 15, 4, 15, 12, 60, 65, 4, 60, 6, 0,
  /* 3449 */ 60, 65, 60, 65, 4, 60, 6, 0,
  /* 3457 */ 60, 6, 60, 6, 60, 6, 0,
  /* 3464 */ 60, 7, 60, 6, 60, 6, 0,
  /* 3471 */ 60, 7, 60, 6, 0,
  /* 3476 */ 15, 4, 15, 12, 60, 20, 60, 8, 60, 6, 0,
  /* 3487 */ 15, 4, 15, 12, 60, 21, 60, 8, 60, 6, 0,
  /* 3498 */ 15, 4, 15, 12, 60, 45, 60, 8, 60, 6, 0,
  /* 3509 */ 15, 4, 15, 12, 60, 65, 60, 8, 60, 6, 0,
  /* 3520 */ 21, 60, 16, 60, 16, 60, 6, 0,
  /* 3528 */ 60, 18, 60, 20, 60, 6, 0,
  /* 3535 */ 60, 20, 60, 20, 60, 20, 60, 20, 60, 20, 60, 6, 0,
  /* 3548 */ 60, 21, 60, 21, 60, 21, 60, 21, 60, 20, 60, 6, 0,
  /* 3561 */ 21, 60, 43, 60, 43, 60, 43, 60, 43, 60, 43, 60, 43, 60, 20, 60, 6, 0,
  /* 3579 */ 60, 45, 60, 45, 60, 45, 60, 45, 60, 20, 60, 6, 0,
  /* 3592 */ 60, 57, 60, 20, 60, 6, 0,
  /* 3599 */ 21, 60, 59, 60, 59, 60, 59, 60, 59, 60, 59, 60, 59, 60, 20, 60, 6, 0,
  /* 3617 */ 21, 60, 60, 60, 60, 60, 60, 60, 60, 60, 60, 60, 60, 60, 20, 60, 6, 0,
  /* 3635 */ 0, 15, 4, 60, 21, 60, 6, 0,
  /* 3643 */ 0, 60, 20, 15, 4, 60, 21, 60, 6, 0,
  /* 3653 */ 0, 60, 21, 15, 4, 60, 21, 60, 6, 0,
  /* 3663 */ 0, 60, 45, 15, 4, 60, 21, 60, 6, 0,
  /* 3673 */ 0, 60, 65, 15, 4, 60, 21, 60, 6, 0,
  /* 3683 */ 60, 68, 15, 4, 60, 21, 60, 6, 0,
  /* 3692 */ 60, 19, 60, 21, 60, 6, 0,
  /* 3699 */ 60, 21, 60, 21, 60, 21, 60, 21, 60, 6, 0,
  /* 3710 */ 60, 58, 60, 21, 60, 6, 0,
  /* 3717 */ 21, 60, 6, 6, 60, 45, 60, 6, 0,
  /* 3726 */ 60, 21, 60, 21, 60, 45, 60, 6, 0,
  /* 3735 */ 60, 6, 60, 45, 60, 45, 60, 6, 0,
  /* 3744 */ 60, 45, 60, 45, 60, 45, 60, 45, 60, 6, 0,
  /* 3755 */ 60, 6, 60, 51, 60, 51, 60, 6, 0,
  /* 3764 */ 60, 51, 60, 51, 60, 51, 60, 51, 60, 6, 0,
  /* 3775 */ 60, 52, 60, 6, 0,
  /* 3780 */ 60, 21, 60, 21, 60, 65, 60, 6, 0,
  /* 3789 */ 60, 6, 60, 65, 60, 65, 60, 6, 0,
  /* 3798 */ 60, 65, 60, 65, 60, 65, 60, 65, 60, 6, 0,
  /* 3809 */ 60, 46, 7, 7, 0,
  /* 3814 */ 60, 52, 7, 7, 0,
  /* 3819 */ 60, 20, 7, 0,
  /* 3823 */ 60, 43, 7, 0,
  /* 3827 */ 60, 45, 7, 0,
  /* 3831 */ 60, 47, 7, 0,
  /* 3835 */ 60, 48, 7, 0,
  /* 3839 */ 60, 57, 7, 0,
  /* 3843 */ 60, 58, 7, 0,
  /* 3847 */ 0, 60, 12, 15, 4, 4, 60, 7, 0,
  /* 3856 */ 0, 60, 13, 15, 4, 4, 60, 7, 0,
  /* 3865 */ 21, 60, 12, 15, 4, 15, 12, 4, 60, 7, 0,
  /* 3876 */ 21, 60, 13, 15, 4, 15, 12, 4, 60, 7, 0,
  /* 3887 */ 22, 60, 12, 60, 5, 15, 4, 60, 12, 60, 5, 15, 12, 4, 60, 7, 0,
  /* 3904 */ 15, 4, 15, 12, 60, 12, 4, 60, 7, 0,
  /* 3914 */ 60, 12, 60, 12, 60, 12, 4, 60, 7, 0,
  /* 3924 */ 21, 60, 12, 4, 60, 7, 0,
  /* 3931 */ 15, 4, 15, 12, 60, 13, 4, 60, 7, 0,
  /* 3941 */ 60, 13, 60, 13, 60, 13, 4, 60, 7, 0,
  /* 3951 */ 21, 60, 6, 60, 6, 60, 7, 0,
  /* 3959 */ 60, 7, 60, 7, 60, 7, 0,
  /* 3966 */ 15, 4, 15, 12, 60, 12, 60, 8, 60, 7, 0,
  /* 3977 */ 15, 4, 15, 12, 60, 13, 60, 8, 60, 7, 0,
  /* 3988 */ 21, 60, 7, 60, 12, 60, 12, 60, 12, 60, 7, 0,
  /* 4000 */ 60, 12, 60, 12, 60, 12, 60, 12, 60, 12, 60, 7, 0,
  /* 4013 */ 60, 18, 60, 12, 60, 7, 0,
  /* 4020 */ 21, 60, 20, 60, 20, 60, 20, 60, 20, 60, 20, 60, 20, 60, 12, 60, 7, 0,
  /* 4038 */ 21, 60, 21, 60, 21, 60, 21, 60, 21, 60, 21, 60, 21, 60, 12, 60, 7, 0,
  /* 4056 */ 21, 60, 45, 60, 45, 60, 45, 60, 45, 60, 45, 60, 45, 60, 12, 60, 7, 0,
  /* 4074 */ 21, 60, 7, 60, 13, 60, 13, 60, 13, 60, 7, 0,
  /* 4086 */ 60, 13, 60, 13, 60, 13, 60, 13, 60, 13, 60, 7, 0,
  /* 4099 */ 60, 19, 60, 13, 60, 7, 0,
  /* 4106 */ 60, 16, 60, 7, 0,
  /* 4111 */ 0, 60, 12, 15, 4, 60, 21, 60, 7, 0,
  /* 4121 */ 0, 60, 13, 15, 4, 60, 21, 60, 7, 0,
  /* 4131 */ 60, 52, 60, 7, 0,
  /* 4136 */ 60, 61, 60, 7, 0,
  /* 4141 */ 60, 64, 7, 0,
  /* 4145 */ 60, 65, 7, 0,
  /* 4149 */ 4, 60, 8, 0,
  /* 4153 */ 60, 8, 60, 8, 0,
  /* 4158 */ 15, 4, 15, 12, 60, 10, 60, 8, 0,
  /* 4167 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 10, 60, 8, 0,
  /* 4181 */ 21, 60, 5, 15, 4, 15, 12, 60, 8, 0,
  /* 4191 */ 21, 60, 10, 15, 4, 15, 12, 60, 8, 0,
  /* 4201 */ 21, 60, 12, 15, 4, 15, 12, 60, 8, 0,
  /* 4211 */ 21, 60, 13, 15, 4, 15, 12, 60, 8, 0,
  /* 4221 */ 21, 60, 20, 15, 4, 15, 12, 60, 8, 0,
  /* 4231 */ 21, 60, 21, 15, 4, 15, 12, 60, 8, 0,
  /* 4241 */ 21, 60, 43, 15, 4, 15, 12, 60, 8, 0,
  /* 4251 */ 21, 60, 45, 15, 4, 15, 12, 60, 8, 0,
  /* 4261 */ 21, 60, 47, 15, 4, 15, 12, 60, 8, 0,
  /* 4271 */ 21, 60, 50, 15, 4, 15, 12, 60, 8, 0,
  /* 4281 */ 21, 60, 59, 15, 4, 15, 12, 60, 8, 0,
  /* 4291 */ 21, 60, 60, 15, 4, 15, 12, 60, 8, 0,
  /* 4301 */ 21, 60, 63, 15, 4, 15, 12, 60, 8, 0,
  /* 4311 */ 21, 60, 65, 15, 4, 15, 12, 60, 8, 0,
  /* 4321 */ 22, 60, 10, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4335 */ 22, 60, 12, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4349 */ 22, 60, 13, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4363 */ 22, 60, 20, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4377 */ 22, 60, 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4391 */ 22, 60, 43, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4405 */ 22, 60, 45, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4419 */ 22, 60, 47, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4433 */ 22, 60, 50, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4447 */ 22, 60, 59, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4461 */ 22, 60, 60, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4475 */ 22, 60, 63, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4489 */ 22, 60, 65, 60, 5, 15, 4, 60, 5, 15, 12, 60, 8, 0,
  /* 4503 */ 15, 4, 15, 12, 60, 12, 60, 8, 0,
  /* 4512 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 12, 60, 8, 0,
  /* 4526 */ 15, 4, 15, 12, 60, 13, 60, 8, 0,
  /* 4535 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 13, 60, 8, 0,
  /* 4549 */ 15, 4, 15, 12, 60, 20, 60, 8, 0,
  /* 4558 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 20, 60, 8, 0,
  /* 4572 */ 15, 4, 15, 12, 60, 21, 60, 8, 0,
  /* 4581 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 21, 60, 8, 0,
  /* 4595 */ 15, 4, 15, 12, 60, 43, 60, 8, 0,
  /* 4604 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 43, 60, 8, 0,
  /* 4618 */ 15, 4, 15, 12, 60, 45, 60, 8, 0,
  /* 4627 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 45, 60, 8, 0,
  /* 4641 */ 15, 4, 15, 12, 60, 47, 60, 8, 0,
  /* 4650 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 47, 60, 8, 0,
  /* 4664 */ 15, 4, 15, 12, 60, 50, 60, 8, 0,
  /* 4673 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 50, 60, 8, 0,
  /* 4687 */ 15, 4, 15, 12, 60, 59, 60, 8, 0,
  /* 4696 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 59, 60, 8, 0,
  /* 4710 */ 15, 4, 15, 12, 60, 60, 60, 8, 0,
  /* 4719 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 60, 60, 8, 0,
  /* 4733 */ 15, 4, 15, 12, 60, 63, 60, 8, 0,
  /* 4742 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 63, 60, 8, 0,
  /* 4756 */ 15, 4, 15, 12, 60, 65, 60, 8, 0,
  /* 4765 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 65, 60, 8, 0,
  /* 4779 */ 60, 9, 60, 9, 60, 9, 0,
  /* 4786 */ 60, 10, 60, 9, 0,
  /* 4791 */ 60, 11, 60, 9, 0,
  /* 4796 */ 60, 20, 60, 9, 0,
  /* 4801 */ 60, 9, 60, 10, 0,
  /* 4806 */ 60, 10, 60, 10, 60, 10, 0,
  /* 4813 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 10, 0,
  /* 4825 */ 60, 20, 60, 10, 0,
  /* 4830 */ 60, 9, 60, 11, 0,
  /* 4835 */ 60, 11, 60, 11, 60, 11, 0,
  /* 4842 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 11, 0,
  /* 4854 */ 22, 60, 12, 60, 5, 15, 4, 15, 12, 0,
  /* 4864 */ 22, 60, 13, 60, 5, 15, 4, 15, 12, 0,
  /* 4874 */ 22, 60, 20, 60, 5, 15, 4, 15, 12, 0,
  /* 4884 */ 22, 60, 21, 60, 5, 15, 4, 15, 12, 0,
  /* 4894 */ 22, 60, 43, 60, 5, 15, 4, 15, 12, 0,
  /* 4904 */ 22, 60, 45, 60, 5, 15, 4, 15, 12, 0,
  /* 4914 */ 22, 60, 47, 60, 5, 15, 4, 15, 12, 0,
  /* 4924 */ 22, 60, 59, 60, 5, 15, 4, 15, 12, 0,
  /* 4934 */ 22, 60, 60, 60, 5, 15, 4, 15, 12, 0,
  /* 4944 */ 22, 60, 63, 60, 5, 15, 4, 15, 12, 0,
  /* 4954 */ 22, 60, 10, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 4966 */ 22, 60, 11, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 4978 */ 23, 60, 12, 60, 12, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 4992 */ 22, 60, 12, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5004 */ 23, 60, 13, 60, 13, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5018 */ 22, 60, 13, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5030 */ 22, 60, 17, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5042 */ 23, 60, 20, 60, 20, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5056 */ 22, 60, 20, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5068 */ 23, 60, 21, 60, 21, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5082 */ 22, 60, 21, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5094 */ 22, 60, 25, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5106 */ 22, 60, 27, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5118 */ 22, 60, 34, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5130 */ 22, 60, 39, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5142 */ 22, 60, 43, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5154 */ 23, 60, 43, 60, 43, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5168 */ 22, 60, 44, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5180 */ 22, 60, 45, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5192 */ 23, 60, 45, 60, 45, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5206 */ 22, 60, 47, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5218 */ 23, 60, 47, 60, 47, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5232 */ 22, 60, 48, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5244 */ 22, 60, 50, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5256 */ 22, 60, 51, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5268 */ 22, 60, 59, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5280 */ 23, 60, 59, 60, 59, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5294 */ 22, 60, 60, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5306 */ 23, 60, 60, 60, 60, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5320 */ 22, 60, 63, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5332 */ 23, 60, 63, 60, 63, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5346 */ 22, 60, 65, 60, 5, 15, 4, 60, 5, 15, 12, 0,
  /* 5358 */ 0, 60, 12, 0,
  /* 5362 */ 2, 60, 12, 0,
  /* 5366 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 12, 0,
  /* 5378 */ 0, 60, 12, 60, 12, 0,
  /* 5384 */ 21, 60, 7, 60, 12, 60, 12, 0,
  /* 5392 */ 21, 60, 7, 60, 12, 60, 12, 60, 12, 0,
  /* 5402 */ 60, 25, 60, 25, 60, 12, 60, 12, 60, 12, 60, 12, 0,
  /* 5415 */ 60, 25, 60, 25, 60, 12, 60, 12, 60, 12, 0,
  /* 5426 */ 60, 17, 60, 12, 60, 12, 0,
  /* 5433 */ 60, 25, 60, 25, 60, 12, 60, 12, 0,
  /* 5442 */ 60, 25, 60, 25, 60, 13, 60, 12, 60, 13, 60, 12, 0,
  /* 5455 */ 60, 13, 60, 13, 60, 13, 60, 12, 0,
  /* 5464 */ 60, 25, 60, 25, 60, 13, 60, 13, 60, 12, 0,
  /* 5475 */ 60, 25, 60, 25, 60, 13, 60, 12, 0,
  /* 5484 */ 60, 18, 60, 12, 0,
  /* 5489 */ 21, 60, 20, 60, 20, 60, 20, 60, 20, 60, 12, 0,
  /* 5501 */ 21, 60, 21, 60, 21, 60, 21, 60, 21, 60, 12, 0,
  /* 5513 */ 60, 12, 60, 25, 60, 12, 0,
  /* 5520 */ 60, 40, 60, 12, 0,
  /* 5525 */ 21, 60, 45, 60, 45, 60, 12, 0,
  /* 5533 */ 21, 60, 45, 60, 45, 60, 45, 60, 45, 60, 12, 0,
  /* 5545 */ 21, 60, 7, 60, 53, 60, 12, 0,
  /* 5553 */ 21, 60, 65, 60, 65, 60, 12, 0,
  /* 5561 */ 60, 68, 60, 12, 0,
  /* 5566 */ 2, 60, 13, 0,
  /* 5570 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 13, 0,
  /* 5582 */ 60, 25, 60, 25, 60, 12, 60, 12, 60, 13, 0,
  /* 5593 */ 60, 25, 60, 25, 60, 12, 60, 13, 0,
  /* 5602 */ 60, 7, 60, 13, 60, 13, 0,
  /* 5609 */ 21, 60, 7, 60, 13, 60, 13, 60, 13, 0,
  /* 5619 */ 60, 25, 60, 25, 60, 13, 60, 13, 60, 13, 60, 13, 0,
  /* 5632 */ 60, 25, 60, 25, 60, 13, 60, 13, 60, 13, 0,
  /* 5643 */ 60, 25, 60, 25, 60, 13, 60, 13, 0,
  /* 5652 */ 60, 19, 60, 13, 0,
  /* 5657 */ 60, 20, 60, 13, 0,
  /* 5662 */ 60, 21, 60, 13, 0,
  /* 5667 */ 60, 13, 60, 25, 60, 13, 0,
  /* 5674 */ 21, 60, 45, 60, 45, 60, 13, 0,
  /* 5682 */ 21, 60, 7, 60, 54, 60, 13, 0,
  /* 5690 */ 21, 60, 65, 60, 65, 60, 13, 0,
  /* 5698 */ 3, 60, 14, 0,
  /* 5702 */ 60, 14, 60, 14, 0,
  /* 5707 */ 60, 18, 60, 14, 0,
  /* 5712 */ 60, 20, 60, 14, 0,
  /* 5717 */ 60, 59, 60, 14, 0,
  /* 5722 */ 60, 60, 60, 14, 0,
  /* 5727 */ 3, 60, 15, 0,
  /* 5731 */ 60, 15, 60, 15, 0,
  /* 5736 */ 60, 19, 60, 15, 0,
  /* 5741 */ 60, 20, 60, 15, 0,
  /* 5746 */ 60, 59, 60, 15, 0,
  /* 5751 */ 60, 60, 60, 15, 0,
  /* 5756 */ 0, 60, 11, 15, 4, 4, 60, 16, 0,
  /* 5765 */ 0, 60, 43, 15, 4, 4, 60, 16, 0,
  /* 5774 */ 0, 60, 44, 15, 4, 4, 60, 16, 0,
  /* 5783 */ 0, 60, 48, 15, 4, 4, 60, 16, 0,
  /* 5792 */ 0, 60, 50, 15, 4, 4, 60, 16, 0,
  /* 5801 */ 0, 60, 59, 15, 4, 4, 60, 16, 0,
  /* 5810 */ 0, 60, 60, 15, 4, 4, 60, 16, 0,
  /* 5819 */ 60, 43, 60, 43, 60, 43, 60, 43, 4, 4, 60, 16, 0,
  /* 5832 */ 60, 48, 60, 48, 60, 48, 60, 48, 4, 4, 60, 16, 0,
  /* 5845 */ 60, 50, 60, 50, 60, 50, 60, 50, 4, 4, 60, 16, 0,
  /* 5858 */ 15, 4, 15, 12, 60, 11, 4, 60, 16, 0,
  /* 5868 */ 21, 60, 43, 15, 4, 15, 12, 4, 60, 16, 0,
  /* 5879 */ 21, 60, 44, 15, 4, 15, 12, 4, 60, 16, 0,
  /* 5890 */ 21, 60, 59, 15, 4, 15, 12, 4, 60, 16, 0,
  /* 5901 */ 21, 60, 60, 15, 4, 15, 12, 4, 60, 16, 0,
  /* 5912 */ 15, 4, 15, 12, 60, 43, 4, 60, 16, 0,
  /* 5922 */ 60, 43, 60, 43, 60, 43, 4, 60, 16, 0,
  /* 5932 */ 60, 59, 60, 59, 60, 43, 4, 60, 16, 0,
  /* 5942 */ 60, 60, 60, 60, 60, 43, 4, 60, 16, 0,
  /* 5952 */ 15, 4, 15, 12, 60, 44, 4, 60, 16, 0,
  /* 5962 */ 15, 4, 15, 12, 60, 48, 4, 60, 16, 0,
  /* 5972 */ 15, 4, 15, 12, 60, 50, 4, 60, 16, 0,
  /* 5982 */ 15, 4, 15, 12, 60, 59, 4, 60, 16, 0,
  /* 5992 */ 21, 60, 59, 4, 60, 16, 0,
  /* 5999 */ 60, 43, 60, 43, 60, 59, 4, 60, 16, 0,
  /* 6009 */ 60, 59, 60, 59, 60, 59, 4, 60, 16, 0,
  /* 6019 */ 15, 4, 15, 12, 60, 60, 4, 60, 16, 0,
  /* 6029 */ 60, 43, 60, 43, 60, 60, 4, 60, 16, 0,
  /* 6039 */ 60, 60, 60, 60, 60, 60, 4, 60, 16, 0,
  /* 6049 */ 60, 7, 60, 16, 0,
  /* 6054 */ 15, 4, 15, 12, 60, 43, 60, 8, 60, 16, 0,
  /* 6065 */ 15, 4, 15, 12, 60, 50, 60, 8, 60, 16, 0,
  /* 6076 */ 15, 4, 15, 12, 60, 59, 60, 8, 60, 16, 0,
  /* 6087 */ 15, 4, 15, 12, 60, 60, 60, 8, 60, 16, 0,
  /* 6098 */ 60, 6, 60, 16, 60, 16, 0,
  /* 6105 */ 60, 16, 60, 16, 60, 16, 0,
  /* 6112 */ 21, 60, 16, 7, 60, 43, 60, 16, 0,
  /* 6121 */ 60, 16, 60, 43, 60, 43, 60, 16, 0,
  /* 6130 */ 60, 43, 60, 43, 60, 43, 60, 43, 60, 16, 0,
  /* 6141 */ 60, 45, 60, 45, 60, 43, 60, 16, 0,
  /* 6150 */ 60, 60, 60, 60, 60, 43, 60, 16, 0,
  /* 6159 */ 60, 44, 60, 44, 60, 44, 60, 16, 0,
  /* 6168 */ 60, 43, 60, 43, 60, 45, 60, 16, 0,
  /* 6177 */ 60, 16, 60, 48, 60, 48, 60, 16, 0,
  /* 6186 */ 60, 48, 60, 48, 60, 48, 60, 48, 60, 16, 0,
  /* 6197 */ 60, 16, 60, 50, 60, 50, 60, 16, 0,
  /* 6206 */ 60, 50, 60, 50, 60, 50, 60, 50, 60, 16, 0,
  /* 6217 */ 60, 52, 60, 16, 0,
  /* 6222 */ 60, 43, 60, 43, 60, 43, 60, 43, 60, 59, 60, 16, 0,
  /* 6235 */ 60, 57, 60, 59, 60, 16, 0,
  /* 6242 */ 60, 59, 60, 59, 60, 59, 60, 59, 60, 59, 60, 16, 0,
  /* 6255 */ 60, 60, 60, 60, 60, 60, 60, 60, 60, 59, 60, 16, 0,
  /* 6268 */ 0, 60, 43, 15, 4, 60, 60, 60, 16, 0,
  /* 6278 */ 0, 60, 59, 15, 4, 60, 60, 60, 16, 0,
  /* 6288 */ 0, 60, 60, 15, 4, 60, 60, 60, 16, 0,
  /* 6298 */ 60, 68, 15, 4, 60, 60, 60, 16, 0,
  /* 6307 */ 60, 58, 60, 60, 60, 16, 0,
  /* 6314 */ 60, 60, 60, 60, 60, 60, 60, 60, 60, 16, 0,
  /* 6325 */ 21, 60, 61, 60, 61, 60, 16, 0,
  /* 6333 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 17, 0,
  /* 6345 */ 60, 12, 60, 17, 0,
  /* 6350 */ 60, 17, 60, 17, 0,
  /* 6355 */ 60, 26, 60, 17, 0,
  /* 6360 */ 60, 39, 60, 17, 0,
  /* 6365 */ 60, 40, 60, 17, 0,
  /* 6370 */ 60, 59, 60, 17, 0,
  /* 6375 */ 60, 60, 60, 17, 0,
  /* 6380 */ 3, 60, 18, 0,
  /* 6384 */ 4, 60, 18, 0,
  /* 6388 */ 6, 60, 18, 0,
  /* 6392 */ 60, 18, 60, 18, 60, 18, 60, 18, 0,
  /* 6401 */ 60, 40, 60, 40, 60, 18, 60, 18, 0,
  /* 6410 */ 60, 52, 60, 18, 60, 18, 0,
  /* 6417 */ 60, 19, 60, 19, 60, 18, 0,
  /* 6424 */ 60, 40, 60, 40, 60, 19, 60, 18, 0,
  /* 6433 */ 60, 20, 60, 18, 0,
  /* 6438 */ 60, 53, 60, 18, 0,
  /* 6443 */ 60, 66, 60, 18, 0,
  /* 6448 */ 3, 60, 19, 0,
  /* 6452 */ 4, 60, 19, 0,
  /* 6456 */ 6, 60, 19, 0,
  /* 6460 */ 60, 15, 60, 19, 0,
  /* 6465 */ 60, 18, 60, 19, 0,
  /* 6470 */ 60, 19, 60, 19, 60, 19, 60, 19, 0,
  /* 6479 */ 60, 40, 60, 40, 60, 19, 60, 19, 0,
  /* 6488 */ 60, 52, 60, 19, 60, 19, 0,
  /* 6495 */ 60, 20, 60, 19, 0,
  /* 6500 */ 60, 21, 60, 19, 0,
  /* 6505 */ 60, 54, 60, 19, 0,
  /* 6510 */ 60, 66, 60, 19, 0,
  /* 6515 */ 2, 60, 20, 0,
  /* 6519 */ 3, 60, 20, 0,
  /* 6523 */ 4, 60, 20, 0,
  /* 6527 */ 60, 5, 60, 20, 0,
  /* 6532 */ 6, 60, 20, 0,
  /* 6536 */ 7, 60, 20, 0,
  /* 6540 */ 60, 10, 60, 20, 0,
  /* 6545 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 20, 0,
  /* 6557 */ 60, 12, 60, 20, 0,
  /* 6562 */ 60, 13, 60, 20, 0,
  /* 6567 */ 60, 14, 60, 20, 0,
  /* 6572 */ 60, 15, 60, 20, 0,
  /* 6577 */ 21, 60, 6, 60, 18, 60, 20, 0,
  /* 6585 */ 60, 19, 60, 20, 0,
  /* 6590 */ 21, 60, 6, 60, 20, 60, 20, 0,
  /* 6598 */ 60, 25, 60, 25, 60, 12, 60, 20, 60, 20, 0,
  /* 6609 */ 21, 60, 6, 60, 20, 60, 20, 60, 20, 0,
  /* 6619 */ 21, 60, 20, 60, 20, 60, 20, 60, 20, 0,
  /* 6629 */ 60, 39, 60, 39, 60, 20, 60, 20, 60, 20, 60, 20, 0,
  /* 6642 */ 60, 25, 60, 25, 60, 66, 60, 20, 60, 20, 60, 20, 60, 20, 0,
  /* 6657 */ 60, 25, 60, 20, 60, 20, 0,
  /* 6664 */ 60, 39, 60, 39, 60, 20, 60, 20, 0,
  /* 6673 */ 60, 25, 60, 25, 60, 66, 60, 20, 60, 20, 0,
  /* 6684 */ 60, 39, 60, 39, 60, 21, 60, 20, 60, 21, 60, 20, 0,
  /* 6697 */ 60, 21, 60, 21, 60, 21, 60, 20, 0,
  /* 6706 */ 60, 39, 60, 39, 60, 21, 60, 20, 0,
  /* 6715 */ 60, 20, 60, 25, 60, 20, 0,
  /* 6722 */ 60, 29, 60, 20, 0,
  /* 6727 */ 60, 30, 60, 20, 0,
  /* 6732 */ 60, 31, 60, 20, 0,
  /* 6737 */ 60, 32, 60, 20, 0,
  /* 6742 */ 60, 20, 60, 39, 60, 20, 0,
  /* 6749 */ 60, 41, 60, 20, 0,
  /* 6754 */ 60, 42, 60, 20, 0,
  /* 6759 */ 21, 60, 43, 60, 43, 60, 43, 60, 43, 60, 20, 0,
  /* 6771 */ 60, 44, 60, 20, 0,
  /* 6776 */ 60, 45, 60, 45, 60, 45, 60, 20, 0,
  /* 6785 */ 60, 47, 60, 20, 0,
  /* 6790 */ 60, 50, 60, 20, 0,
  /* 6795 */ 60, 53, 60, 20, 0,
  /* 6800 */ 60, 54, 60, 20, 0,
  /* 6805 */ 60, 55, 60, 20, 0,
  /* 6810 */ 60, 56, 60, 20, 0,
  /* 6815 */ 60, 57, 60, 20, 0,
  /* 6820 */ 60, 58, 60, 20, 0,
  /* 6825 */ 21, 60, 59, 60, 59, 60, 59, 60, 59, 60, 20, 0,
  /* 6837 */ 21, 60, 60, 60, 60, 60, 60, 60, 60, 60, 20, 0,
  /* 6849 */ 60, 62, 60, 20, 0,
  /* 6854 */ 60, 63, 60, 20, 0,
  /* 6859 */ 60, 65, 60, 65, 60, 65, 60, 20, 0,
  /* 6868 */ 2, 60, 21, 0,
  /* 6872 */ 3, 60, 21, 0,
  /* 6876 */ 0, 15, 4, 60, 21, 0,
  /* 6882 */ 0, 60, 12, 15, 4, 60, 21, 0,
  /* 6890 */ 0, 60, 13, 15, 4, 60, 21, 0,
  /* 6898 */ 0, 60, 20, 15, 4, 60, 21, 0,
  /* 6906 */ 0, 60, 21, 15, 4, 60, 21, 0,
  /* 6914 */ 0, 60, 45, 15, 4, 60, 21, 0,
  /* 6922 */ 0, 60, 65, 15, 4, 60, 21, 0,
  /* 6930 */ 60, 68, 15, 4, 60, 21, 0,
  /* 6937 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 21, 0,
  /* 6949 */ 21, 60, 6, 60, 19, 60, 21, 0,
  /* 6957 */ 60, 20, 60, 21, 0,
  /* 6962 */ 60, 6, 60, 21, 60, 21, 0,
  /* 6969 */ 21, 60, 6, 60, 21, 60, 21, 60, 21, 0,
  /* 6979 */ 21, 60, 21, 60, 21, 60, 21, 60, 21, 0,
  /* 6989 */ 60, 39, 60, 39, 60, 21, 60, 21, 60, 21, 60, 21, 0,
  /* 7002 */ 60, 39, 60, 39, 60, 21, 60, 21, 0,
  /* 7011 */ 60, 21, 60, 25, 60, 21, 0,
  /* 7018 */ 60, 21, 60, 39, 60, 21, 0,
  /* 7025 */ 60, 45, 60, 21, 0,
  /* 7030 */ 60, 54, 60, 21, 0,
  /* 7035 */ 60, 56, 60, 21, 0,
  /* 7040 */ 60, 58, 60, 21, 0,
  /* 7045 */ 60, 60, 60, 21, 0,
  /* 7050 */ 4, 60, 22, 0,
  /* 7054 */ 60, 22, 60, 22, 0,
  /* 7059 */ 60, 57, 60, 22, 0,
  /* 7064 */ 60, 23, 60, 23, 0,
  /* 7069 */ 60, 25, 60, 23, 0,
  /* 7074 */ 60, 39, 60, 23, 0,
  /* 7079 */ 60, 24, 60, 24, 0,
  /* 7084 */ 60, 25, 60, 24, 0,
  /* 7089 */ 60, 39, 60, 24, 0,
  /* 7094 */ 3, 60, 25, 0,
  /* 7098 */ 4, 60, 25, 0,
  /* 7102 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 25, 0,
  /* 7114 */ 60, 12, 60, 25, 0,
  /* 7119 */ 60, 13, 60, 25, 0,
  /* 7124 */ 60, 20, 60, 25, 0,
  /* 7129 */ 60, 23, 60, 25, 0,
  /* 7134 */ 60, 24, 60, 25, 0,
  /* 7139 */ 60, 25, 60, 25, 0,
  /* 7144 */ 60, 39, 60, 25, 0,
  /* 7149 */ 60, 59, 60, 25, 0,
  /* 7154 */ 60, 17, 60, 26, 0,
  /* 7159 */ 60, 26, 60, 26, 0,
  /* 7164 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 27, 0,
  /* 7176 */ 60, 27, 60, 27, 0,
  /* 7181 */ 60, 28, 60, 27, 0,
  /* 7186 */ 60, 39, 60, 27, 0,
  /* 7191 */ 60, 59, 60, 27, 0,
  /* 7196 */ 60, 60, 60, 27, 0,
  /* 7201 */ 60, 27, 60, 28, 0,
  /* 7206 */ 60, 28, 60, 28, 0,
  /* 7211 */ 60, 39, 60, 28, 0,
  /* 7216 */ 60, 58, 60, 28, 0,
  /* 7221 */ 60, 20, 60, 29, 0,
  /* 7226 */ 60, 29, 60, 29, 0,
  /* 7231 */ 60, 20, 60, 30, 0,
  /* 7236 */ 60, 29, 60, 30, 0,
  /* 7241 */ 60, 30, 60, 30, 0,
  /* 7246 */ 60, 20, 60, 31, 0,
  /* 7251 */ 60, 31, 60, 31, 0,
  /* 7256 */ 60, 20, 60, 32, 0,
  /* 7261 */ 60, 31, 60, 32, 0,
  /* 7266 */ 60, 32, 60, 32, 0,
  /* 7271 */ 60, 33, 60, 33, 0,
  /* 7276 */ 60, 34, 60, 33, 0,
  /* 7281 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 34, 0,
  /* 7293 */ 60, 33, 60, 34, 0,
  /* 7298 */ 60, 34, 60, 34, 0,
  /* 7303 */ 60, 35, 60, 34, 0,
  /* 7308 */ 60, 39, 60, 34, 0,
  /* 7313 */ 60, 35, 60, 35, 0,
  /* 7318 */ 60, 36, 60, 35, 0,
  /* 7323 */ 60, 34, 60, 36, 0,
  /* 7328 */ 60, 36, 60, 36, 0,
  /* 7333 */ 60, 39, 60, 36, 0,
  /* 7338 */ 60, 37, 60, 37, 0,
  /* 7343 */ 60, 39, 60, 37, 0,
  /* 7348 */ 60, 38, 60, 38, 0,
  /* 7353 */ 60, 39, 60, 38, 0,
  /* 7358 */ 4, 60, 39, 0,
  /* 7362 */ 5, 60, 39, 0,
  /* 7366 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 39, 0,
  /* 7378 */ 60, 17, 60, 39, 0,
  /* 7383 */ 60, 20, 60, 39, 0,
  /* 7388 */ 60, 21, 60, 39, 0,
  /* 7393 */ 60, 23, 60, 39, 0,
  /* 7398 */ 60, 24, 60, 39, 0,
  /* 7403 */ 60, 25, 60, 39, 0,
  /* 7408 */ 60, 27, 60, 39, 0,
  /* 7413 */ 60, 28, 60, 39, 0,
  /* 7418 */ 60, 34, 60, 39, 0,
  /* 7423 */ 60, 37, 60, 39, 0,
  /* 7428 */ 60, 38, 60, 39, 0,
  /* 7433 */ 60, 39, 60, 39, 0,
  /* 7438 */ 60, 40, 60, 39, 0,
  /* 7443 */ 60, 59, 60, 39, 0,
  /* 7448 */ 5, 60, 40, 0,
  /* 7452 */ 60, 12, 60, 40, 0,
  /* 7457 */ 60, 19, 60, 40, 0,
  /* 7462 */ 60, 39, 60, 40, 0,
  /* 7467 */ 60, 40, 60, 40, 0,
  /* 7472 */ 60, 20, 60, 41, 0,
  /* 7477 */ 60, 28, 60, 41, 0,
  /* 7482 */ 60, 41, 60, 41, 0,
  /* 7487 */ 60, 42, 60, 41, 0,
  /* 7492 */ 60, 20, 60, 42, 0,
  /* 7497 */ 60, 41, 60, 42, 0,
  /* 7502 */ 60, 42, 60, 42, 0,
  /* 7507 */ 21, 60, 16, 7, 60, 43, 0,
  /* 7514 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 43, 0,
  /* 7526 */ 60, 20, 60, 43, 0,
  /* 7531 */ 60, 16, 60, 43, 60, 43, 0,
  /* 7538 */ 60, 43, 60, 43, 60, 43, 60, 43, 0,
  /* 7547 */ 60, 48, 60, 43, 60, 43, 0,
  /* 7554 */ 60, 44, 60, 43, 0,
  /* 7559 */ 60, 45, 60, 43, 0,
  /* 7564 */ 60, 59, 60, 43, 0,
  /* 7569 */ 60, 60, 60, 43, 0,
  /* 7574 */ 60, 65, 60, 43, 0,
  /* 7579 */ 6, 60, 44, 0,
  /* 7583 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 44, 0,
  /* 7595 */ 60, 20, 60, 44, 0,
  /* 7600 */ 60, 43, 60, 44, 0,
  /* 7605 */ 60, 44, 60, 44, 0,
  /* 7610 */ 21, 60, 6, 6, 60, 45, 0,
  /* 7617 */ 7, 60, 45, 0,
  /* 7621 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 45, 0,
  /* 7633 */ 60, 20, 60, 45, 0,
  /* 7638 */ 60, 21, 60, 45, 0,
  /* 7643 */ 21, 60, 43, 60, 43, 60, 45, 0,
  /* 7651 */ 60, 6, 60, 45, 60, 45, 0,
  /* 7658 */ 60, 45, 60, 45, 60, 45, 60, 45, 0,
  /* 7667 */ 60, 51, 60, 45, 60, 45, 0,
  /* 7674 */ 7, 60, 46, 0,
  /* 7678 */ 60, 20, 60, 46, 0,
  /* 7683 */ 60, 46, 60, 46, 60, 46, 60, 46, 0,
  /* 7692 */ 60, 52, 60, 46, 60, 46, 0,
  /* 7699 */ 60, 47, 60, 46, 0,
  /* 7704 */ 60, 48, 60, 46, 0,
  /* 7709 */ 60, 59, 60, 46, 0,
  /* 7714 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 47, 0,
  /* 7726 */ 60, 20, 60, 47, 0,
  /* 7731 */ 60, 46, 60, 47, 0,
  /* 7736 */ 60, 47, 60, 47, 60, 47, 60, 47, 0,
  /* 7745 */ 60, 48, 60, 47, 60, 47, 0,
  /* 7752 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 48, 0,
  /* 7764 */ 60, 43, 60, 48, 0,
  /* 7769 */ 60, 46, 60, 48, 0,
  /* 7774 */ 60, 47, 60, 48, 0,
  /* 7779 */ 60, 16, 60, 48, 60, 48, 0,
  /* 7786 */ 60, 48, 60, 48, 60, 48, 60, 48, 0,
  /* 7795 */ 6, 60, 49, 0,
  /* 7799 */ 60, 20, 60, 49, 0,
  /* 7804 */ 60, 49, 60, 49, 60, 49, 60, 49, 0,
  /* 7813 */ 60, 52, 60, 49, 60, 49, 0,
  /* 7820 */ 60, 50, 60, 49, 0,
  /* 7825 */ 60, 51, 60, 49, 0,
  /* 7830 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 50, 0,
  /* 7842 */ 60, 20, 60, 50, 0,
  /* 7847 */ 60, 49, 60, 50, 0,
  /* 7852 */ 60, 16, 60, 50, 60, 50, 0,
  /* 7859 */ 60, 50, 60, 50, 60, 50, 60, 50, 0,
  /* 7868 */ 60, 51, 60, 50, 60, 50, 0,
  /* 7875 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 51, 0,
  /* 7887 */ 60, 45, 60, 51, 0,
  /* 7892 */ 60, 49, 60, 51, 0,
  /* 7897 */ 60, 50, 60, 51, 0,
  /* 7902 */ 60, 6, 60, 51, 60, 51, 0,
  /* 7909 */ 60, 51, 60, 51, 60, 51, 60, 51, 0,
  /* 7918 */ 7, 7, 4, 60, 52, 0,
  /* 7924 */ 60, 57, 60, 57, 7, 4, 60, 52, 0,
  /* 7933 */ 60, 58, 60, 58, 7, 4, 60, 52, 0,
  /* 7942 */ 7, 7, 60, 57, 4, 60, 52, 0,
  /* 7950 */ 7, 7, 60, 58, 4, 60, 52, 0,
  /* 7958 */ 6, 6, 6, 60, 52, 0,
  /* 7964 */ 7, 7, 6, 60, 52, 0,
  /* 7970 */ 60, 6, 60, 52, 0,
  /* 7975 */ 6, 6, 7, 60, 52, 0,
  /* 7981 */ 7, 7, 7, 7, 60, 52, 0,
  /* 7988 */ 60, 52, 7, 7, 60, 52, 0,
  /* 7995 */ 60, 58, 60, 58, 7, 60, 52, 0,
  /* 8003 */ 60, 7, 60, 52, 0,
  /* 8008 */ 60, 16, 60, 52, 0,
  /* 8013 */ 60, 18, 60, 18, 60, 18, 60, 18, 60, 52, 0,
  /* 8024 */ 60, 19, 60, 19, 60, 19, 60, 19, 60, 52, 0,
  /* 8035 */ 60, 46, 60, 46, 60, 46, 60, 46, 60, 52, 0,
  /* 8046 */ 60, 49, 60, 49, 60, 49, 60, 52, 0,
  /* 8055 */ 60, 52, 60, 52, 60, 52, 0,
  /* 8062 */ 60, 53, 60, 53, 60, 53, 60, 53, 60, 52, 0,
  /* 8073 */ 60, 54, 60, 54, 60, 54, 60, 54, 60, 52, 0,
  /* 8084 */ 60, 57, 60, 57, 60, 57, 60, 57, 60, 52, 0,
  /* 8095 */ 60, 58, 60, 58, 60, 58, 60, 58, 60, 52, 0,
  /* 8106 */ 60, 61, 60, 52, 0,
  /* 8111 */ 2, 60, 53, 0,
  /* 8115 */ 60, 12, 60, 53, 0,
  /* 8120 */ 60, 18, 60, 53, 0,
  /* 8125 */ 60, 20, 60, 53, 0,
  /* 8130 */ 60, 52, 60, 53, 60, 53, 0,
  /* 8137 */ 60, 53, 60, 53, 60, 53, 0,
  /* 8144 */ 60, 22, 60, 22, 60, 54, 60, 53, 0,
  /* 8153 */ 60, 66, 60, 53, 0,
  /* 8158 */ 2, 60, 54, 0,
  /* 8162 */ 60, 13, 60, 54, 0,
  /* 8167 */ 60, 18, 60, 54, 0,
  /* 8172 */ 60, 19, 60, 54, 0,
  /* 8177 */ 60, 20, 60, 54, 0,
  /* 8182 */ 60, 53, 60, 54, 0,
  /* 8187 */ 60, 22, 60, 22, 60, 54, 60, 54, 0,
  /* 8196 */ 60, 52, 60, 54, 60, 54, 0,
  /* 8203 */ 60, 54, 60, 54, 60, 54, 0,
  /* 8210 */ 60, 56, 60, 54, 0,
  /* 8215 */ 60, 66, 60, 54, 0,
  /* 8220 */ 2, 60, 55, 0,
  /* 8224 */ 60, 20, 60, 55, 0,
  /* 8229 */ 60, 21, 60, 55, 0,
  /* 8234 */ 60, 53, 60, 55, 0,
  /* 8239 */ 60, 55, 60, 55, 0,
  /* 8244 */ 2, 60, 56, 0,
  /* 8248 */ 60, 20, 60, 56, 0,
  /* 8253 */ 60, 21, 60, 56, 0,
  /* 8258 */ 60, 54, 60, 56, 0,
  /* 8263 */ 60, 56, 60, 56, 0,
  /* 8268 */ 0, 60, 57, 0,
  /* 8272 */ 4, 60, 57, 0,
  /* 8276 */ 6, 60, 57, 0,
  /* 8280 */ 7, 60, 57, 0,
  /* 8284 */ 60, 20, 60, 57, 0,
  /* 8289 */ 60, 22, 60, 57, 0,
  /* 8294 */ 60, 28, 60, 28, 60, 57, 60, 57, 0,
  /* 8303 */ 60, 40, 60, 40, 60, 57, 60, 57, 0,
  /* 8312 */ 60, 52, 60, 57, 60, 57, 0,
  /* 8319 */ 60, 57, 60, 57, 60, 57, 0,
  /* 8326 */ 60, 28, 60, 28, 60, 58, 60, 57, 0,
  /* 8335 */ 60, 40, 60, 40, 60, 58, 60, 57, 0,
  /* 8344 */ 60, 58, 60, 58, 60, 57, 0,
  /* 8351 */ 60, 59, 60, 57, 0,
  /* 8356 */ 60, 66, 60, 57, 0,
  /* 8361 */ 4, 60, 58, 0,
  /* 8365 */ 6, 60, 58, 0,
  /* 8369 */ 60, 20, 60, 58, 0,
  /* 8374 */ 60, 57, 60, 58, 0,
  /* 8379 */ 60, 28, 60, 28, 60, 58, 60, 58, 0,
  /* 8388 */ 60, 40, 60, 40, 60, 58, 60, 58, 0,
  /* 8397 */ 60, 52, 60, 58, 60, 58, 0,
  /* 8404 */ 60, 58, 60, 58, 60, 58, 0,
  /* 8411 */ 60, 60, 60, 58, 0,
  /* 8416 */ 60, 66, 60, 58, 0,
  /* 8421 */ 3, 60, 59, 0,
  /* 8425 */ 4, 60, 59, 0,
  /* 8429 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 59, 0,
  /* 8441 */ 60, 14, 60, 59, 0,
  /* 8446 */ 60, 15, 60, 59, 0,
  /* 8451 */ 60, 59, 60, 17, 60, 59, 0,
  /* 8458 */ 60, 18, 60, 59, 0,
  /* 8463 */ 60, 17, 60, 17, 60, 20, 60, 59, 0,
  /* 8472 */ 60, 17, 60, 17, 60, 21, 60, 59, 0,
  /* 8481 */ 60, 59, 60, 27, 60, 59, 0,
  /* 8488 */ 60, 59, 60, 39, 60, 59, 0,
  /* 8495 */ 60, 43, 60, 43, 60, 43, 60, 59, 0,
  /* 8504 */ 60, 46, 60, 59, 0,
  /* 8509 */ 21, 60, 16, 60, 57, 60, 59, 0,
  /* 8517 */ 21, 60, 16, 60, 59, 60, 59, 0,
  /* 8525 */ 60, 17, 60, 17, 60, 59, 60, 59, 0,
  /* 8534 */ 60, 25, 60, 25, 60, 59, 60, 59, 0,
  /* 8543 */ 60, 27, 60, 27, 60, 59, 60, 59, 0,
  /* 8552 */ 60, 39, 60, 59, 60, 59, 0,
  /* 8559 */ 21, 60, 16, 60, 59, 60, 59, 60, 59, 0,
  /* 8569 */ 60, 59, 60, 59, 60, 59, 60, 59, 0,
  /* 8578 */ 60, 17, 60, 17, 60, 60, 60, 59, 0,
  /* 8587 */ 60, 27, 60, 27, 60, 60, 60, 59, 0,
  /* 8596 */ 60, 60, 60, 60, 60, 60, 60, 59, 0,
  /* 8605 */ 2, 60, 60, 0,
  /* 8609 */ 3, 60, 60, 0,
  /* 8613 */ 0, 60, 43, 15, 4, 60, 60, 0,
  /* 8621 */ 0, 60, 59, 15, 4, 60, 60, 0,
  /* 8629 */ 0, 60, 60, 15, 4, 60, 60, 0,
  /* 8637 */ 60, 68, 15, 4, 60, 60, 0,
  /* 8644 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 60, 0,
  /* 8656 */ 60, 15, 60, 60, 0,
  /* 8661 */ 60, 19, 60, 60, 0,
  /* 8666 */ 60, 17, 60, 17, 60, 20, 60, 60, 0,
  /* 8675 */ 60, 17, 60, 17, 60, 21, 60, 60, 0,
  /* 8684 */ 60, 27, 60, 60, 0,
  /* 8689 */ 60, 43, 60, 60, 0,
  /* 8694 */ 21, 60, 16, 60, 58, 60, 60, 0,
  /* 8702 */ 60, 59, 60, 60, 0,
  /* 8707 */ 60, 16, 60, 60, 60, 60, 0,
  /* 8714 */ 60, 17, 60, 17, 60, 60, 60, 60, 0,
  /* 8723 */ 60, 27, 60, 27, 60, 60, 60, 60, 0,
  /* 8732 */ 21, 60, 16, 60, 60, 60, 60, 60, 60, 0,
  /* 8742 */ 0, 60, 10, 15, 4, 4, 60, 61, 0,
  /* 8751 */ 0, 60, 47, 15, 4, 4, 60, 61, 0,
  /* 8760 */ 0, 60, 63, 15, 4, 4, 60, 61, 0,
  /* 8769 */ 60, 47, 60, 47, 60, 47, 60, 47, 4, 4, 60, 61, 0,
  /* 8782 */ 15, 4, 15, 12, 60, 10, 4, 60, 61, 0,
  /* 8792 */ 15, 4, 15, 12, 60, 47, 4, 60, 61, 0,
  /* 8802 */ 15, 4, 15, 12, 60, 63, 4, 60, 61, 0,
  /* 8812 */ 60, 7, 60, 61, 0,
  /* 8817 */ 15, 4, 15, 12, 60, 10, 60, 8, 60, 61, 0,
  /* 8828 */ 15, 4, 15, 12, 60, 47, 60, 8, 60, 61, 0,
  /* 8839 */ 15, 4, 15, 12, 60, 63, 60, 8, 60, 61, 0,
  /* 8850 */ 60, 47, 60, 47, 60, 47, 60, 47, 60, 61, 0,
  /* 8861 */ 60, 16, 60, 61, 60, 61, 0,
  /* 8868 */ 60, 61, 60, 61, 60, 61, 0,
  /* 8875 */ 60, 63, 60, 63, 60, 63, 60, 61, 0,
  /* 8884 */ 5, 60, 62, 0,
  /* 8888 */ 60, 20, 60, 62, 0,
  /* 8893 */ 60, 62, 60, 62, 60, 62, 0,
  /* 8900 */ 60, 63, 60, 62, 0,
  /* 8905 */ 5, 60, 63, 0,
  /* 8909 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 63, 0,
  /* 8921 */ 60, 20, 60, 63, 0,
  /* 8926 */ 60, 62, 60, 63, 0,
  /* 8931 */ 60, 63, 60, 63, 60, 63, 0,
  /* 8938 */ 60, 64, 60, 64, 0,
  /* 8943 */ 60, 65, 60, 64, 0,
  /* 8948 */ 21, 60, 5, 15, 4, 60, 5, 15, 12, 60, 65, 0,
  /* 8960 */ 60, 20, 60, 65, 0,
  /* 8965 */ 21, 60, 43, 60, 43, 60, 65, 0,
  /* 8973 */ 60, 64, 60, 65, 0,
  /* 8978 */ 60, 6, 60, 65, 60, 65, 0,
  /* 8985 */ 60, 65, 60, 65, 60, 65, 0,
  /* 8992 */ 60, 25, 60, 25, 60, 12, 60, 12, 60, 12, 60, 12, 60, 66, 0,
  /* 9007 */ 60, 25, 60, 25, 60, 12, 60, 12, 60, 66, 0,
  /* 9018 */ 60, 25, 60, 25, 60, 12, 60, 66, 0,
  /* 9027 */ 60, 25, 60, 25, 60, 13, 60, 13, 60, 13, 60, 13, 60, 66, 0,
  /* 9042 */ 60, 25, 60, 25, 60, 13, 60, 13, 60, 66, 0,
  /* 9053 */ 60, 39, 60, 39, 60, 20, 60, 20, 60, 20, 60, 20, 60, 66, 0,
  /* 9068 */ 60, 39, 60, 39, 60, 20, 60, 20, 60, 66, 0,
  /* 9079 */ 60, 39, 60, 39, 60, 21, 60, 21, 60, 66, 0,
  /* 9090 */ 60, 66, 60, 66, 0,
  /* 9095 */ 60, 67, 60, 66, 0,
  /* 9100 */ 60, 39, 60, 39, 60, 12, 60, 12, 60, 67, 0,
  /* 9111 */ 60, 59, 60, 67, 0,
  /* 9116 */ 60, 66, 60, 67, 0,
  /* 9121 */ 60, 67, 60, 67, 0,
  /* 9126 */ 60, 12, 60, 12, 60, 68, 0,
  /* 9133 */ 60, 13, 60, 13, 60, 68, 0,
  /* 9140 */ 60, 20, 60, 68, 0,
  /* 9145 */ 60, 21, 60, 68, 0,
  /* 9150 */ 60, 43, 60, 68, 0,
  /* 9155 */ 60, 45, 60, 68, 0,
  /* 9160 */ 60, 59, 60, 68, 0,
  /* 9165 */ 60, 60, 60, 68, 0,
  /* 9170 */ 60, 65, 60, 68, 0,
  /* 9175 */ 60, 12, 60, 68, 60, 68, 0,
  /* 9182 */ 60, 13, 60, 68, 60, 68, 0,
  255
};

#endif

// Add parameter attributes that are not common to all intrinsics.
#ifdef GET_INTRINSIC_ATTRIBUTES
static AttributeList getAttributes(LLVMContext &C, TensilicaIntrinsic::ID id) {
  static const uint8_t IntrinsicsToAttributesMap[] = {
    1, // llvm.Tensilica.ABS
    2, // llvm.Tensilica.ABS.H
    2, // llvm.Tensilica.ABS.S
    3, // llvm.Tensilica.ADD
    3, // llvm.Tensilica.ADD.A
    4, // llvm.Tensilica.ADD.H
    3, // llvm.Tensilica.ADD.N
    4, // llvm.Tensilica.ADD.S
    2, // llvm.Tensilica.ADDEXP.H
    2, // llvm.Tensilica.ADDEXP.S
    2, // llvm.Tensilica.ADDEXPM.H
    2, // llvm.Tensilica.ADDEXPM.S
    1, // llvm.Tensilica.ADDI
    1, // llvm.Tensilica.ADDI.A
    1, // llvm.Tensilica.ADDI.N
    1, // llvm.Tensilica.ADDMI
    1, // llvm.Tensilica.ADDMI.A
    3, // llvm.Tensilica.ADDX2
    3, // llvm.Tensilica.ADDX2.A
    3, // llvm.Tensilica.ADDX4
    3, // llvm.Tensilica.ADDX4.A
    3, // llvm.Tensilica.ADDX8
    3, // llvm.Tensilica.ADDX8.A
    2, // llvm.Tensilica.ALL4
    2, // llvm.Tensilica.ALL8
    3, // llvm.Tensilica.AND
    2, // llvm.Tensilica.ANDB
    2, // llvm.Tensilica.ANDBC
    2, // llvm.Tensilica.ANY4
    2, // llvm.Tensilica.ANY8
    5, // llvm.Tensilica.AR.REG.LOAD
    5, // llvm.Tensilica.AR.REG.LOAD.PHYS
    6, // llvm.Tensilica.AR.REG.MOVE
    7, // llvm.Tensilica.AR.REG.STORE
    8, // llvm.Tensilica.B32.PR.REG.LOAD
    8, // llvm.Tensilica.B32.PR.REG.LOAD.PHYS
    2, // llvm.Tensilica.B32.PR.REG.MOVE
    9, // llvm.Tensilica.B32.PR.REG.STORE
    8, // llvm.Tensilica.BR.REG.LOAD
    8, // llvm.Tensilica.BR.REG.LOAD.PHYS
    2, // llvm.Tensilica.BR.REG.MOVE
    9, // llvm.Tensilica.BR.REG.STORE
    8, // llvm.Tensilica.BR16.REG.LOAD
    8, // llvm.Tensilica.BR16.REG.LOAD.PHYS
    9, // llvm.Tensilica.BR16.REG.STORE
    8, // llvm.Tensilica.BR2.REG.LOAD
    8, // llvm.Tensilica.BR2.REG.LOAD.PHYS
    2, // llvm.Tensilica.BR2.REG.MOVE
    9, // llvm.Tensilica.BR2.REG.STORE
    8, // llvm.Tensilica.BR4.REG.LOAD
    8, // llvm.Tensilica.BR4.REG.LOAD.PHYS
    2, // llvm.Tensilica.BR4.REG.MOVE
    9, // llvm.Tensilica.BR4.REG.STORE
    8, // llvm.Tensilica.BR8.REG.LOAD
    8, // llvm.Tensilica.BR8.REG.LOAD.PHYS
    2, // llvm.Tensilica.BR8.REG.MOVE
    9, // llvm.Tensilica.BR8.REG.STORE
    10, // llvm.Tensilica.BREAK
    10, // llvm.Tensilica.BREAK.N
    10, // llvm.Tensilica.BREAK1
    6, // llvm.Tensilica.BSWP
    8, // llvm.Tensilica.CIRCB.REG.LOAD
    8, // llvm.Tensilica.CIRCB.REG.LOAD.PHYS
    2, // llvm.Tensilica.CIRCB.REG.MOVE
    9, // llvm.Tensilica.CIRCB.REG.STORE
    1, // llvm.Tensilica.CLAMPS
    10, // llvm.Tensilica.CLREX
    2, // llvm.Tensilica.CLSFY.H
    2, // llvm.Tensilica.CLSFY.S
    11, // llvm.Tensilica.CMP4
    2, // llvm.Tensilica.CONST.H
    2, // llvm.Tensilica.CONST.S
    6, // llvm.Tensilica.CONST16
    2, // llvm.Tensilica.COPYSIGN.H
    2, // llvm.Tensilica.COPYSIGN.S
    11, // llvm.Tensilica.DEPBITS
    10, // llvm.Tensilica.DHI
    10, // llvm.Tensilica.DHWB
    10, // llvm.Tensilica.DHWBI
    10, // llvm.Tensilica.DII
    4, // llvm.Tensilica.DIV.H
    4, // llvm.Tensilica.DIV.S
    2, // llvm.Tensilica.DIV0.H
    2, // llvm.Tensilica.DIV0.S
    4, // llvm.Tensilica.DIVN.H
    4, // llvm.Tensilica.DIVN.S
    10, // llvm.Tensilica.DIWB
    10, // llvm.Tensilica.DIWBI
    10, // llvm.Tensilica.DIWBUI.P
    10, // llvm.Tensilica.DPFR
    10, // llvm.Tensilica.DPFRO
    10, // llvm.Tensilica.DPFW
    10, // llvm.Tensilica.DPFWO
    10, // llvm.Tensilica.DSYNC
    10, // llvm.Tensilica.ESYNC
    10, // llvm.Tensilica.EXCW
    10, // llvm.Tensilica.EXIT
    6, // llvm.Tensilica.EXTUI
    10, // llvm.Tensilica.EXTW
    10, // llvm.Tensilica.EXTW.noreorder
    4, // llvm.Tensilica.FICEIL.H
    4, // llvm.Tensilica.FICEIL.S
    4, // llvm.Tensilica.FIFLOOR.H
    4, // llvm.Tensilica.FIFLOOR.S
    4, // llvm.Tensilica.FIRINT.H
    4, // llvm.Tensilica.FIRINT.S
    4, // llvm.Tensilica.FIROUND.H
    4, // llvm.Tensilica.FIROUND.S
    4, // llvm.Tensilica.FITRUNC.H
    4, // llvm.Tensilica.FITRUNC.S
    4, // llvm.Tensilica.FLOAT.H
    4, // llvm.Tensilica.FLOAT.S
    4, // llvm.Tensilica.FLOAT16.H
    4, // llvm.Tensilica.FSQRT.H
    4, // llvm.Tensilica.FSQRT.S
    10, // llvm.Tensilica.FSYNC
    12, // llvm.Tensilica.GETEX
    8, // llvm.Tensilica.GVR.REG.LOAD
    8, // llvm.Tensilica.GVR.REG.LOAD.PHYS
    13, // llvm.Tensilica.GVR.REG.MOVE
    14, // llvm.Tensilica.GVR.REG.STORE
    10, // llvm.Tensilica.HALT
    10, // llvm.Tensilica.HALT.N
    15, // llvm.Tensilica.IHI
    15, // llvm.Tensilica.III
    10, // llvm.Tensilica.ILL
    10, // llvm.Tensilica.ILL.N
    15, // llvm.Tensilica.IPF
    10, // llvm.Tensilica.ISYNC
    2, // llvm.Tensilica.IVP.ABS16
    2, // llvm.Tensilica.IVP.ABS2NX8
    2, // llvm.Tensilica.IVP.ABS32
    2, // llvm.Tensilica.IVP.ABS8
    2, // llvm.Tensilica.IVP.ABSF32T
    2, // llvm.Tensilica.IVP.ABSN.2X32
    2, // llvm.Tensilica.IVP.ABSN.2XF32
    2, // llvm.Tensilica.IVP.ABSN.2XF32T
    2, // llvm.Tensilica.IVP.ABSNX16
    2, // llvm.Tensilica.IVP.ABSNXBF16
    2, // llvm.Tensilica.IVP.ABSNXBF16T
    2, // llvm.Tensilica.IVP.ABSNXF16
    2, // llvm.Tensilica.IVP.ABSNXF16T
    2, // llvm.Tensilica.IVP.ABSS16
    2, // llvm.Tensilica.IVP.ABSSNX16
    2, // llvm.Tensilica.IVP.ABSSSUB16
    2, // llvm.Tensilica.IVP.ABSSSUBNX16
    2, // llvm.Tensilica.IVP.ABSSUB16
    2, // llvm.Tensilica.IVP.ABSSUB2NX8
    2, // llvm.Tensilica.IVP.ABSSUB8
    2, // llvm.Tensilica.IVP.ABSSUBNX16
    2, // llvm.Tensilica.IVP.ABSSUBU16U
    2, // llvm.Tensilica.IVP.ABSSUBU2NX8
    2, // llvm.Tensilica.IVP.ABSSUBU2NX8U
    2, // llvm.Tensilica.IVP.ABSSUBU8U
    2, // llvm.Tensilica.IVP.ABSSUBUNX16
    2, // llvm.Tensilica.IVP.ABSSUBUNX16U
    2, // llvm.Tensilica.IVP.ADD16
    2, // llvm.Tensilica.IVP.ADD16T
    2, // llvm.Tensilica.IVP.ADD16U
    2, // llvm.Tensilica.IVP.ADD16UT
    2, // llvm.Tensilica.IVP.ADD2NX8
    2, // llvm.Tensilica.IVP.ADD2NX8T
    2, // llvm.Tensilica.IVP.ADD2NX8U
    2, // llvm.Tensilica.IVP.ADD2NX8UT
    2, // llvm.Tensilica.IVP.ADD32
    2, // llvm.Tensilica.IVP.ADD32T
    2, // llvm.Tensilica.IVP.ADD32U
    2, // llvm.Tensilica.IVP.ADD32UT
    2, // llvm.Tensilica.IVP.ADD8
    2, // llvm.Tensilica.IVP.ADD8T
    2, // llvm.Tensilica.IVP.ADD8U
    2, // llvm.Tensilica.IVP.ADD8UT
    2, // llvm.Tensilica.IVP.ADDC32
    4, // llvm.Tensilica.IVP.ADDCF16
    4, // llvm.Tensilica.IVP.ADDCF32
    4, // llvm.Tensilica.IVP.ADDCF32T
    2, // llvm.Tensilica.IVP.ADDEXPF32T
    2, // llvm.Tensilica.IVP.ADDEXPMF32T
    2, // llvm.Tensilica.IVP.ADDEXPMN.2XF32
    2, // llvm.Tensilica.IVP.ADDEXPMN.2XF32T
    2, // llvm.Tensilica.IVP.ADDEXPMNXF16
    2, // llvm.Tensilica.IVP.ADDEXPMNXF16T
    2, // llvm.Tensilica.IVP.ADDEXPN.2XF32
    2, // llvm.Tensilica.IVP.ADDEXPN.2XF32T
    2, // llvm.Tensilica.IVP.ADDEXPNXF16
    2, // llvm.Tensilica.IVP.ADDEXPNXF16T
    4, // llvm.Tensilica.IVP.ADDF32T
    11, // llvm.Tensilica.IVP.ADDMOD16U
    2, // llvm.Tensilica.IVP.ADDN.2X32
    2, // llvm.Tensilica.IVP.ADDN.2X32T
    2, // llvm.Tensilica.IVP.ADDN.2X32U
    2, // llvm.Tensilica.IVP.ADDN.2X32UT
    2, // llvm.Tensilica.IVP.ADDN.2XC32
    4, // llvm.Tensilica.IVP.ADDN.2XCF16
    4, // llvm.Tensilica.IVP.ADDN.2XCF16T
    4, // llvm.Tensilica.IVP.ADDN.2XCF32
    4, // llvm.Tensilica.IVP.ADDN.2XCF32T
    4, // llvm.Tensilica.IVP.ADDN.2XF32
    4, // llvm.Tensilica.IVP.ADDN.2XF32T
    2, // llvm.Tensilica.IVP.ADDN.4XC32
    4, // llvm.Tensilica.IVP.ADDN.4XCF32
    4, // llvm.Tensilica.IVP.ADDN.4XCF32T
    2, // llvm.Tensilica.IVP.ADDNX16
    2, // llvm.Tensilica.IVP.ADDNX16T
    2, // llvm.Tensilica.IVP.ADDNX16U
    2, // llvm.Tensilica.IVP.ADDNX16UT
    4, // llvm.Tensilica.IVP.ADDNXBF16
    4, // llvm.Tensilica.IVP.ADDNXBF16T
    4, // llvm.Tensilica.IVP.ADDNXCF16
    4, // llvm.Tensilica.IVP.ADDNXCF16T
    4, // llvm.Tensilica.IVP.ADDNXF16
    4, // llvm.Tensilica.IVP.ADDNXF16T
    2, // llvm.Tensilica.IVP.ADDS16
    2, // llvm.Tensilica.IVP.ADDS16T
    2, // llvm.Tensilica.IVP.ADDS32
    2, // llvm.Tensilica.IVP.ADDS8S16
    2, // llvm.Tensilica.IVP.ADDS8SNX16
    2, // llvm.Tensilica.IVP.ADDS8U16
    2, // llvm.Tensilica.IVP.ADDS8UNX16
    2, // llvm.Tensilica.IVP.ADDSN.2X32
    2, // llvm.Tensilica.IVP.ADDSNX16
    2, // llvm.Tensilica.IVP.ADDSNX16T
    2, // llvm.Tensilica.IVP.ADDSU16U
    2, // llvm.Tensilica.IVP.ADDSU2NX8
    2, // llvm.Tensilica.IVP.ADDSU2NX8U
    2, // llvm.Tensilica.IVP.ADDSU32U
    2, // llvm.Tensilica.IVP.ADDSU8U
    2, // llvm.Tensilica.IVP.ADDSUN.2X32
    2, // llvm.Tensilica.IVP.ADDSUN.2X32U
    2, // llvm.Tensilica.IVP.ADDSUNX16
    2, // llvm.Tensilica.IVP.ADDSUNX16U
    2, // llvm.Tensilica.IVP.ADDW2NX8
    2, // llvm.Tensilica.IVP.ADDWA2NX8
    2, // llvm.Tensilica.IVP.ADDWANX16
    2, // llvm.Tensilica.IVP.ADDWNX16
    2, // llvm.Tensilica.IVP.ADDWS2NX8
    2, // llvm.Tensilica.IVP.ADDWSNX16
    2, // llvm.Tensilica.IVP.ADDWU2NX8
    2, // llvm.Tensilica.IVP.ADDWU2NX8U
    2, // llvm.Tensilica.IVP.ADDWUA2NX8
    2, // llvm.Tensilica.IVP.ADDWUA2NX8U
    2, // llvm.Tensilica.IVP.ADDWUANX16
    2, // llvm.Tensilica.IVP.ADDWUANX16U
    2, // llvm.Tensilica.IVP.ADDWUNX16
    2, // llvm.Tensilica.IVP.ADDWUNX16U
    2, // llvm.Tensilica.IVP.ADDWUS2NX8
    2, // llvm.Tensilica.IVP.ADDWUS2NX8U
    2, // llvm.Tensilica.IVP.ADDWUSNX16
    2, // llvm.Tensilica.IVP.ADDWUSNX16U
    2, // llvm.Tensilica.IVP.AND16
    2, // llvm.Tensilica.IVP.AND16U
    2, // llvm.Tensilica.IVP.AND2NX8
    2, // llvm.Tensilica.IVP.AND2NX8U
    2, // llvm.Tensilica.IVP.AND32
    2, // llvm.Tensilica.IVP.AND32U
    2, // llvm.Tensilica.IVP.AND64
    2, // llvm.Tensilica.IVP.AND8
    2, // llvm.Tensilica.IVP.AND8U
    2, // llvm.Tensilica.IVP.ANDB
    2, // llvm.Tensilica.IVP.ANDB1
    2, // llvm.Tensilica.IVP.ANDB2N
    2, // llvm.Tensilica.IVP.ANDBN
    2, // llvm.Tensilica.IVP.ANDBN.2
    2, // llvm.Tensilica.IVP.ANDBN.4
    2, // llvm.Tensilica.IVP.ANDN.2X32
    2, // llvm.Tensilica.IVP.ANDN.2X32U
    2, // llvm.Tensilica.IVP.ANDN.4X64
    2, // llvm.Tensilica.IVP.ANDNOTB
    2, // llvm.Tensilica.IVP.ANDNOTB1
    2, // llvm.Tensilica.IVP.ANDNOTB2N
    2, // llvm.Tensilica.IVP.ANDNOTBN
    2, // llvm.Tensilica.IVP.ANDNOTBN.2
    2, // llvm.Tensilica.IVP.ANDNOTBN.4
    2, // llvm.Tensilica.IVP.ANDNX16
    2, // llvm.Tensilica.IVP.ANDNX16U
    2, // llvm.Tensilica.IVP.AVG16
    2, // llvm.Tensilica.IVP.AVG2NX8
    2, // llvm.Tensilica.IVP.AVG8
    2, // llvm.Tensilica.IVP.AVGNX16
    2, // llvm.Tensilica.IVP.AVGR16
    2, // llvm.Tensilica.IVP.AVGR2NX8
    2, // llvm.Tensilica.IVP.AVGR8
    2, // llvm.Tensilica.IVP.AVGRNX16
    2, // llvm.Tensilica.IVP.AVGRU16U
    2, // llvm.Tensilica.IVP.AVGRU2NX8
    2, // llvm.Tensilica.IVP.AVGRU2NX8U
    2, // llvm.Tensilica.IVP.AVGRU8U
    2, // llvm.Tensilica.IVP.AVGRUNX16
    2, // llvm.Tensilica.IVP.AVGRUNX16U
    2, // llvm.Tensilica.IVP.AVGU16U
    2, // llvm.Tensilica.IVP.AVGU2NX8
    2, // llvm.Tensilica.IVP.AVGU2NX8U
    2, // llvm.Tensilica.IVP.AVGU8U
    2, // llvm.Tensilica.IVP.AVGUNX16
    2, // llvm.Tensilica.IVP.AVGUNX16U
    2, // llvm.Tensilica.IVP.BABS2NX8
    2, // llvm.Tensilica.IVP.BABSN.2X32
    2, // llvm.Tensilica.IVP.BABSNX16
    2, // llvm.Tensilica.IVP.BABSSUB2NX8
    2, // llvm.Tensilica.IVP.BABSSUBNX16
    2, // llvm.Tensilica.IVP.BABSSUBU2NX8
    2, // llvm.Tensilica.IVP.BABSSUBU2NX8U
    2, // llvm.Tensilica.IVP.BABSSUBUNX16
    2, // llvm.Tensilica.IVP.BABSSUBUNX16U
    2, // llvm.Tensilica.IVP.BADDNORMNX16
    2, // llvm.Tensilica.IVP.BMAX2NX8
    2, // llvm.Tensilica.IVP.BMAXN.2X32
    2, // llvm.Tensilica.IVP.BMAXNX16
    2, // llvm.Tensilica.IVP.BMAXU2NX8
    2, // llvm.Tensilica.IVP.BMAXU2NX8U
    2, // llvm.Tensilica.IVP.BMAXUN.2X32
    2, // llvm.Tensilica.IVP.BMAXUNX16
    2, // llvm.Tensilica.IVP.BMAXUNX16U
    2, // llvm.Tensilica.IVP.BMIN2NX8
    2, // llvm.Tensilica.IVP.BMINN.2X32
    2, // llvm.Tensilica.IVP.BMINNX16
    2, // llvm.Tensilica.IVP.BMINU2NX8
    2, // llvm.Tensilica.IVP.BMINU2NX8U
    2, // llvm.Tensilica.IVP.BMINUN.2X32
    2, // llvm.Tensilica.IVP.BMINUNX16
    2, // llvm.Tensilica.IVP.BMINUNX16U
    10, // llvm.Tensilica.IVP.BNORFS2N
    10, // llvm.Tensilica.IVP.BORFS2N
    2, // llvm.Tensilica.IVP.BSUBNORMNX16
    2, // llvm.Tensilica.IVP.BXORABSSUBU2NX8
    2, // llvm.Tensilica.IVP.BXORABSSUBU2NX8U
    2, // llvm.Tensilica.IVP.CIMAGCF16
    2, // llvm.Tensilica.IVP.CIMAGCF32
    2, // llvm.Tensilica.IVP.CIMAGN.2XCF32
    2, // llvm.Tensilica.IVP.CIMAGNXCF16
    2, // llvm.Tensilica.IVP.CLSFYF32T
    2, // llvm.Tensilica.IVP.CLSFYN.2XF32
    2, // llvm.Tensilica.IVP.CLSFYN.2XF32T
    2, // llvm.Tensilica.IVP.CLSFYNXBF16
    2, // llvm.Tensilica.IVP.CLSFYNXBF16T
    2, // llvm.Tensilica.IVP.CLSFYNXF16
    2, // llvm.Tensilica.IVP.CLSFYNXF16T
    2, // llvm.Tensilica.IVP.CMPLXF16
    2, // llvm.Tensilica.IVP.CMPLXF32
    2, // llvm.Tensilica.IVP.CMPLXN.2XF32
    2, // llvm.Tensilica.IVP.CMPLXNXF16
    2, // llvm.Tensilica.IVP.CONJCF16
    2, // llvm.Tensilica.IVP.CONJCF16T
    2, // llvm.Tensilica.IVP.CONJCF32
    2, // llvm.Tensilica.IVP.CONJCF32T
    2, // llvm.Tensilica.IVP.CONJN.2XCF16
    2, // llvm.Tensilica.IVP.CONJN.2XCF16T
    2, // llvm.Tensilica.IVP.CONJN.2XCF32
    2, // llvm.Tensilica.IVP.CONJN.2XCF32T
    2, // llvm.Tensilica.IVP.CONJN.2XF32
    2, // llvm.Tensilica.IVP.CONJN.2XF32T
    2, // llvm.Tensilica.IVP.CONJN.4XCF32
    2, // llvm.Tensilica.IVP.CONJN.4XCF32T
    2, // llvm.Tensilica.IVP.CONJNX16
    2, // llvm.Tensilica.IVP.CONJNXCF16
    2, // llvm.Tensilica.IVP.CONJNXCF16T
    2, // llvm.Tensilica.IVP.CONJNXF16
    2, // llvm.Tensilica.IVP.CONJNXF16T
    2, // llvm.Tensilica.IVP.CONJSNX16
    2, // llvm.Tensilica.IVP.CONSTCF16
    2, // llvm.Tensilica.IVP.CONSTCF32
    2, // llvm.Tensilica.IVP.CONSTF32T
    2, // llvm.Tensilica.IVP.CONSTN.2XCF16
    2, // llvm.Tensilica.IVP.CONSTN.2XCF32
    2, // llvm.Tensilica.IVP.CONSTN.2XF32
    2, // llvm.Tensilica.IVP.CONSTN.2XF32T
    2, // llvm.Tensilica.IVP.CONSTN.4XCF32
    2, // llvm.Tensilica.IVP.CONSTNXBF16
    2, // llvm.Tensilica.IVP.CONSTNXBF16T
    2, // llvm.Tensilica.IVP.CONSTNXCF16
    2, // llvm.Tensilica.IVP.CONSTNXF16
    2, // llvm.Tensilica.IVP.CONSTNXF16T
    2, // llvm.Tensilica.IVP.COPYSIGNN.2XF32
    2, // llvm.Tensilica.IVP.CREALCF16
    2, // llvm.Tensilica.IVP.CREALCF32
    2, // llvm.Tensilica.IVP.CREALN.2XCF32
    2, // llvm.Tensilica.IVP.CREALNXCF16
    2, // llvm.Tensilica.IVP.CVT128U128
    2, // llvm.Tensilica.IVP.CVT128U64
    2, // llvm.Tensilica.IVP.CVT128UN.2X64
    2, // llvm.Tensilica.IVP.CVT16S2NX32WH
    2, // llvm.Tensilica.IVP.CVT16S2NX32WL
    2, // llvm.Tensilica.IVP.CVT16U2NX32WH
    2, // llvm.Tensilica.IVP.CVT16U2NX32WL
    2, // llvm.Tensilica.IVP.CVT32S2NX16
    2, // llvm.Tensilica.IVP.CVT32S2NX24W
    2, // llvm.Tensilica.IVP.CVT32S2NX32WHH
    2, // llvm.Tensilica.IVP.CVT32S2NX32WHL
    2, // llvm.Tensilica.IVP.CVT32S2NX32WLH
    2, // llvm.Tensilica.IVP.CVT32S2NX32WLL
    2, // llvm.Tensilica.IVP.CVT32S32W
    2, // llvm.Tensilica.IVP.CVT32SNX64WH
    2, // llvm.Tensilica.IVP.CVT32SNX64WL
    2, // llvm.Tensilica.IVP.CVT32U2NX16
    2, // llvm.Tensilica.IVP.CVT32U32
    2, // llvm.Tensilica.IVP.CVT32UNX32H
    2, // llvm.Tensilica.IVP.CVT32UNX32L
    2, // llvm.Tensilica.IVP.CVT32UNX64WH
    2, // llvm.Tensilica.IVP.CVT32UNX64WL
    2, // llvm.Tensilica.IVP.CVT64S64W
    2, // llvm.Tensilica.IVP.CVT64SNX32
    2, // llvm.Tensilica.IVP.CVT64SNX32L
    2, // llvm.Tensilica.IVP.CVT64SNX48W
    2, // llvm.Tensilica.IVP.CVT64U128W
    2, // llvm.Tensilica.IVP.CVT64U64
    2, // llvm.Tensilica.IVP.CVT64UN.2X128WH
    2, // llvm.Tensilica.IVP.CVT64UN.2X128WL
    2, // llvm.Tensilica.IVP.CVT64UNX32
    2, // llvm.Tensilica.IVP.CVT64UNX32L
    4, // llvm.Tensilica.IVP.CVTBF16N.2XF32.1
    16, // llvm.Tensilica.IVP.CVTCF32
    4, // llvm.Tensilica.IVP.CVTF16F32
    4, // llvm.Tensilica.IVP.CVTF16F32T
    4, // llvm.Tensilica.IVP.CVTF16N.2XF32.0
    4, // llvm.Tensilica.IVP.CVTF16N.2XF32T.0
    4, // llvm.Tensilica.IVP.CVTF32F16
    4, // llvm.Tensilica.IVP.CVTF32F16T
    4, // llvm.Tensilica.IVP.CVTF32NXF16.0
    4, // llvm.Tensilica.IVP.CVTF32NXF16.1
    4, // llvm.Tensilica.IVP.CVTF32NXF16T.0
    4, // llvm.Tensilica.IVP.CVTF32NXF16T.1
    2, // llvm.Tensilica.IVP.DECNEGW2NX32W
    2, // llvm.Tensilica.IVP.DECNEGWN.2X64W
    2, // llvm.Tensilica.IVP.DECNEGWNX64W
    2, // llvm.Tensilica.IVP.DIV0F32T
    2, // llvm.Tensilica.IVP.DIV0N.2XF32
    2, // llvm.Tensilica.IVP.DIV0N.2XF32T
    2, // llvm.Tensilica.IVP.DIV0NXF16
    2, // llvm.Tensilica.IVP.DIV0NXF16T
    4, // llvm.Tensilica.IVP.DIVCF16
    4, // llvm.Tensilica.IVP.DIVCF32
    2, // llvm.Tensilica.IVP.DIVN.2X32X16
    2, // llvm.Tensilica.IVP.DIVN.2X32X16S.4STEP
    2, // llvm.Tensilica.IVP.DIVN.2X32X16S.4STEP0
    2, // llvm.Tensilica.IVP.DIVN.2X32X16S.4STEPN
    2, // llvm.Tensilica.IVP.DIVN.2X32X16U
    2, // llvm.Tensilica.IVP.DIVN.2X32X16U.4STEP
    2, // llvm.Tensilica.IVP.DIVN.2X32X16U.4STEP0
    2, // llvm.Tensilica.IVP.DIVN.2X32X16U.4STEPN
    4, // llvm.Tensilica.IVP.DIVN.2XCF16
    4, // llvm.Tensilica.IVP.DIVN.2XCF16T
    4, // llvm.Tensilica.IVP.DIVN.2XCF32
    4, // llvm.Tensilica.IVP.DIVN.2XCF32T
    4, // llvm.Tensilica.IVP.DIVN.2XF32
    4, // llvm.Tensilica.IVP.DIVN.2XF32T
    4, // llvm.Tensilica.IVP.DIVN.4XCF32
    4, // llvm.Tensilica.IVP.DIVN.4XCF32T
    4, // llvm.Tensilica.IVP.DIVNF32T
    4, // llvm.Tensilica.IVP.DIVNN.2XF32
    4, // llvm.Tensilica.IVP.DIVNN.2XF32T
    4, // llvm.Tensilica.IVP.DIVNNXF16
    4, // llvm.Tensilica.IVP.DIVNNXF16T
    2, // llvm.Tensilica.IVP.DIVNX16
    2, // llvm.Tensilica.IVP.DIVNX16Q
    2, // llvm.Tensilica.IVP.DIVNX16Q.4STEP0
    2, // llvm.Tensilica.IVP.DIVNX16S.4STEP
    2, // llvm.Tensilica.IVP.DIVNX16S.4STEP0
    2, // llvm.Tensilica.IVP.DIVNX16S.4STEPN
    2, // llvm.Tensilica.IVP.DIVNX16SQ
    2, // llvm.Tensilica.IVP.DIVNX16SQ.4STEP0
    2, // llvm.Tensilica.IVP.DIVNX16U
    2, // llvm.Tensilica.IVP.DIVNX16U.4STEP
    2, // llvm.Tensilica.IVP.DIVNX16U.4STEP0
    2, // llvm.Tensilica.IVP.DIVNX16U.4STEPN
    4, // llvm.Tensilica.IVP.DIVNXCF16
    4, // llvm.Tensilica.IVP.DIVNXCF16T
    4, // llvm.Tensilica.IVP.DIVNXF16
    4, // llvm.Tensilica.IVP.DIVNXF16T
    2, // llvm.Tensilica.IVP.DSEL2NX8I
    2, // llvm.Tensilica.IVP.DSEL2NX8I.H
    2, // llvm.Tensilica.IVP.DSEL2NX8UI
    2, // llvm.Tensilica.IVP.DSEL2NX8UI.H
    2, // llvm.Tensilica.IVP.DSELN.2X32
    2, // llvm.Tensilica.IVP.DSELN.2X32I
    2, // llvm.Tensilica.IVP.DSELN.2X32I.H
    2, // llvm.Tensilica.IVP.DSELN.2X32T
    2, // llvm.Tensilica.IVP.DSELN.2X32U
    2, // llvm.Tensilica.IVP.DSELN.2X32UI
    2, // llvm.Tensilica.IVP.DSELN.2X32UI.H
    2, // llvm.Tensilica.IVP.DSELN.2X32UT
    2, // llvm.Tensilica.IVP.DSELN.2XCF16I
    2, // llvm.Tensilica.IVP.DSELN.2XF32
    2, // llvm.Tensilica.IVP.DSELN.2XF32I
    2, // llvm.Tensilica.IVP.DSELN.2XF32I.H
    2, // llvm.Tensilica.IVP.DSELN.2XF32T
    2, // llvm.Tensilica.IVP.DSELN.4X64I
    2, // llvm.Tensilica.IVP.DSELN.4X64I.H
    2, // llvm.Tensilica.IVP.DSELN.4XCF32I
    2, // llvm.Tensilica.IVP.DSELN.4XCF32I.H
    2, // llvm.Tensilica.IVP.DSELNX16
    2, // llvm.Tensilica.IVP.DSELNX16I
    2, // llvm.Tensilica.IVP.DSELNX16I.H
    2, // llvm.Tensilica.IVP.DSELNX16T
    2, // llvm.Tensilica.IVP.DSELNX16U
    2, // llvm.Tensilica.IVP.DSELNX16UI
    2, // llvm.Tensilica.IVP.DSELNX16UI.H
    2, // llvm.Tensilica.IVP.DSELNX16UT
    2, // llvm.Tensilica.IVP.DSELNXBF16I
    2, // llvm.Tensilica.IVP.DSELNXBF16I.H
    2, // llvm.Tensilica.IVP.DSELNXF16
    2, // llvm.Tensilica.IVP.DSELNXF16I
    2, // llvm.Tensilica.IVP.DSELNXF16I.H
    2, // llvm.Tensilica.IVP.DSELNXF16T
    2, // llvm.Tensilica.IVP.EQ16
    2, // llvm.Tensilica.IVP.EQ16U
    2, // llvm.Tensilica.IVP.EQ2NX8
    2, // llvm.Tensilica.IVP.EQ2NX8U
    2, // llvm.Tensilica.IVP.EQ32
    2, // llvm.Tensilica.IVP.EQ32U
    2, // llvm.Tensilica.IVP.EQ8
    2, // llvm.Tensilica.IVP.EQ8U
    2, // llvm.Tensilica.IVP.EQN.2X32
    2, // llvm.Tensilica.IVP.EQN.2X32U
    2, // llvm.Tensilica.IVP.EQNX16
    2, // llvm.Tensilica.IVP.EQNX16U
    2, // llvm.Tensilica.IVP.EXT0IB
    2, // llvm.Tensilica.IVP.EXTBI2NX8
    2, // llvm.Tensilica.IVP.EXTBIN.2X32
    2, // llvm.Tensilica.IVP.EXTBINX16
    17, // llvm.Tensilica.IVP.EXTR2NX8
    2, // llvm.Tensilica.IVP.EXTRACTB2N
    2, // llvm.Tensilica.IVP.EXTRACTBH
    2, // llvm.Tensilica.IVP.EXTRACTBH2N
    2, // llvm.Tensilica.IVP.EXTRACTBHN
    2, // llvm.Tensilica.IVP.EXTRACTBHN.2
    2, // llvm.Tensilica.IVP.EXTRACTBL
    2, // llvm.Tensilica.IVP.EXTRACTBL2N
    2, // llvm.Tensilica.IVP.EXTRACTBLN
    2, // llvm.Tensilica.IVP.EXTRACTBLN.2
    2, // llvm.Tensilica.IVP.EXTRACTBN
    2, // llvm.Tensilica.IVP.EXTRACTBN.2
    2, // llvm.Tensilica.IVP.EXTRACTN.2XCF16.FROMNXCF16.V0
    2, // llvm.Tensilica.IVP.EXTRACTN.2XCF16.FROMNXCF16.V1
    2, // llvm.Tensilica.IVP.EXTRACTN.4XCF32.FROMN.2XCF32.V0
    2, // llvm.Tensilica.IVP.EXTRACTN.4XCF32.FROMN.2XCF32.V1
    17, // llvm.Tensilica.IVP.EXTRN.2X32
    17, // llvm.Tensilica.IVP.EXTRNX16
    2, // llvm.Tensilica.IVP.EXTRPR16SPR
    2, // llvm.Tensilica.IVP.EXTRPR16UPR
    2, // llvm.Tensilica.IVP.EXTRPR2NX8
    2, // llvm.Tensilica.IVP.EXTRPR64N.2X32
    2, // llvm.Tensilica.IVP.EXTRPR64N.4X64
    2, // llvm.Tensilica.IVP.EXTRPR8SPR
    2, // llvm.Tensilica.IVP.EXTRPR8UPR
    2, // llvm.Tensilica.IVP.EXTRPRN.2X32
    2, // llvm.Tensilica.IVP.EXTRPRNX16
    18, // llvm.Tensilica.IVP.EXTRPRVRN.2X32
    19, // llvm.Tensilica.IVP.EXTRVRN.2X32
    4, // llvm.Tensilica.IVP.FICEILCF16
    4, // llvm.Tensilica.IVP.FICEILCF32
    4, // llvm.Tensilica.IVP.FICEILF32T
    4, // llvm.Tensilica.IVP.FICEILN.2XCF16
    4, // llvm.Tensilica.IVP.FICEILN.2XCF32
    4, // llvm.Tensilica.IVP.FICEILN.2XF32
    4, // llvm.Tensilica.IVP.FICEILN.2XF32T
    4, // llvm.Tensilica.IVP.FICEILN.4XCF32
    4, // llvm.Tensilica.IVP.FICEILNXCF16
    4, // llvm.Tensilica.IVP.FICEILNXF16
    4, // llvm.Tensilica.IVP.FICEILNXF16T
    4, // llvm.Tensilica.IVP.FIFLOORCF16
    4, // llvm.Tensilica.IVP.FIFLOORCF32
    4, // llvm.Tensilica.IVP.FIFLOORF32T
    4, // llvm.Tensilica.IVP.FIFLOORN.2XCF16
    4, // llvm.Tensilica.IVP.FIFLOORN.2XCF32
    4, // llvm.Tensilica.IVP.FIFLOORN.2XF32
    4, // llvm.Tensilica.IVP.FIFLOORN.2XF32T
    4, // llvm.Tensilica.IVP.FIFLOORN.4XCF32
    4, // llvm.Tensilica.IVP.FIFLOORNXCF16
    4, // llvm.Tensilica.IVP.FIFLOORNXF16
    4, // llvm.Tensilica.IVP.FIFLOORNXF16T
    4, // llvm.Tensilica.IVP.FIRINTCF16
    4, // llvm.Tensilica.IVP.FIRINTCF32
    4, // llvm.Tensilica.IVP.FIRINTF32T
    4, // llvm.Tensilica.IVP.FIRINTN.2XCF16
    4, // llvm.Tensilica.IVP.FIRINTN.2XCF32
    4, // llvm.Tensilica.IVP.FIRINTN.2XF32
    4, // llvm.Tensilica.IVP.FIRINTN.2XF32T
    4, // llvm.Tensilica.IVP.FIRINTN.4XCF32
    4, // llvm.Tensilica.IVP.FIRINTNXCF16
    4, // llvm.Tensilica.IVP.FIRINTNXF16
    4, // llvm.Tensilica.IVP.FIRINTNXF16T
    4, // llvm.Tensilica.IVP.FIROUNDCF16
    4, // llvm.Tensilica.IVP.FIROUNDCF32
    4, // llvm.Tensilica.IVP.FIROUNDF32T
    4, // llvm.Tensilica.IVP.FIROUNDN.2XCF16
    4, // llvm.Tensilica.IVP.FIROUNDN.2XCF32
    4, // llvm.Tensilica.IVP.FIROUNDN.2XF32
    4, // llvm.Tensilica.IVP.FIROUNDN.2XF32T
    4, // llvm.Tensilica.IVP.FIROUNDN.4XCF32
    4, // llvm.Tensilica.IVP.FIROUNDNXCF16
    4, // llvm.Tensilica.IVP.FIROUNDNXF16
    4, // llvm.Tensilica.IVP.FIROUNDNXF16T
    4, // llvm.Tensilica.IVP.FITRUNCCF16
    4, // llvm.Tensilica.IVP.FITRUNCCF32
    4, // llvm.Tensilica.IVP.FITRUNCF32T
    4, // llvm.Tensilica.IVP.FITRUNCN.2XCF16
    4, // llvm.Tensilica.IVP.FITRUNCN.2XCF32
    4, // llvm.Tensilica.IVP.FITRUNCN.2XF32
    4, // llvm.Tensilica.IVP.FITRUNCN.2XF32T
    4, // llvm.Tensilica.IVP.FITRUNCN.4XCF32
    4, // llvm.Tensilica.IVP.FITRUNCNXCF16
    4, // llvm.Tensilica.IVP.FITRUNCNXF16
    4, // llvm.Tensilica.IVP.FITRUNCNXF16T
    4, // llvm.Tensilica.IVP.FLOAT16NX16
    4, // llvm.Tensilica.IVP.FLOAT16NX16T
    4, // llvm.Tensilica.IVP.FLOAT32T
    4, // llvm.Tensilica.IVP.FLOATN.2X32
    4, // llvm.Tensilica.IVP.FLOATN.2X32T
    10, // llvm.Tensilica.IVP.FS0LTU2NX8
    10, // llvm.Tensilica.IVP.FS1LTU2NX8
    10, // llvm.Tensilica.IVP.FS2LTU2NX8
    10, // llvm.Tensilica.IVP.FS3LTU2NX8
    10, // llvm.Tensilica.IVP.FS4LTU2NX8
    10, // llvm.Tensilica.IVP.FS5LTU2NX8
    10, // llvm.Tensilica.IVP.FS6LTU2NX8
    10, // llvm.Tensilica.IVP.FS7LTU2NX8
    4, // llvm.Tensilica.IVP.FSQRTN.2XF32
    4, // llvm.Tensilica.IVP.FSQRTN.2XF32T
    4, // llvm.Tensilica.IVP.FSQRTNXF16
    4, // llvm.Tensilica.IVP.FSQRTNXF16T
    8, // llvm.Tensilica.IVP.GATHERAN.2X32
    8, // llvm.Tensilica.IVP.GATHERAN.2X32.V
    8, // llvm.Tensilica.IVP.GATHERAN.2X32T
    8, // llvm.Tensilica.IVP.GATHERAN.2X32T.V
    8, // llvm.Tensilica.IVP.GATHERAN.2X32U
    8, // llvm.Tensilica.IVP.GATHERAN.2X32U.V
    8, // llvm.Tensilica.IVP.GATHERAN.2X32UT
    8, // llvm.Tensilica.IVP.GATHERAN.2X32UT.V
    8, // llvm.Tensilica.IVP.GATHERAN.2XF32
    8, // llvm.Tensilica.IVP.GATHERAN.2XF32.V
    8, // llvm.Tensilica.IVP.GATHERAN.2XF32T
    8, // llvm.Tensilica.IVP.GATHERAN.2XF32T.V
    8, // llvm.Tensilica.IVP.GATHERANX16
    8, // llvm.Tensilica.IVP.GATHERANX16.V
    8, // llvm.Tensilica.IVP.GATHERANX16T
    8, // llvm.Tensilica.IVP.GATHERANX16T.V
    8, // llvm.Tensilica.IVP.GATHERANX16U
    8, // llvm.Tensilica.IVP.GATHERANX16U.V
    8, // llvm.Tensilica.IVP.GATHERANX16UT
    8, // llvm.Tensilica.IVP.GATHERANX16UT.V
    8, // llvm.Tensilica.IVP.GATHERANX8S
    8, // llvm.Tensilica.IVP.GATHERANX8S.V
    8, // llvm.Tensilica.IVP.GATHERANX8ST
    8, // llvm.Tensilica.IVP.GATHERANX8ST.V
    8, // llvm.Tensilica.IVP.GATHERANX8U
    8, // llvm.Tensilica.IVP.GATHERANX8U.V
    8, // llvm.Tensilica.IVP.GATHERANX8UT
    8, // llvm.Tensilica.IVP.GATHERANX8UT.V
    8, // llvm.Tensilica.IVP.GATHERANXBF16
    8, // llvm.Tensilica.IVP.GATHERANXBF16.V
    8, // llvm.Tensilica.IVP.GATHERANXBF16T
    8, // llvm.Tensilica.IVP.GATHERANXBF16T.V
    8, // llvm.Tensilica.IVP.GATHERANXF16
    8, // llvm.Tensilica.IVP.GATHERANXF16.V
    8, // llvm.Tensilica.IVP.GATHERANXF16T
    8, // llvm.Tensilica.IVP.GATHERANXF16T.V
    13, // llvm.Tensilica.IVP.GATHERD2NX8
    13, // llvm.Tensilica.IVP.GATHERD2NX8.H
    13, // llvm.Tensilica.IVP.GATHERD2NX8.L
    13, // llvm.Tensilica.IVP.GATHERD2NX8U
    13, // llvm.Tensilica.IVP.GATHERD2NX8U.H
    13, // llvm.Tensilica.IVP.GATHERD2NX8U.L
    13, // llvm.Tensilica.IVP.GATHERDN.2X32
    13, // llvm.Tensilica.IVP.GATHERDN.2X32U
    13, // llvm.Tensilica.IVP.GATHERDN.2XF32
    13, // llvm.Tensilica.IVP.GATHERDNX16
    13, // llvm.Tensilica.IVP.GATHERDNX16U
    13, // llvm.Tensilica.IVP.GATHERDNX8S
    13, // llvm.Tensilica.IVP.GATHERDNX8U
    13, // llvm.Tensilica.IVP.GATHERDNXBF16
    13, // llvm.Tensilica.IVP.GATHERDNXF16
    2, // llvm.Tensilica.IVP.GE16
    2, // llvm.Tensilica.IVP.GE2NX8
    2, // llvm.Tensilica.IVP.GE32
    2, // llvm.Tensilica.IVP.GE8
    2, // llvm.Tensilica.IVP.GEN.2X32
    2, // llvm.Tensilica.IVP.GENX16
    2, // llvm.Tensilica.IVP.GEU16U
    2, // llvm.Tensilica.IVP.GEU2NX8U
    2, // llvm.Tensilica.IVP.GEU32U
    2, // llvm.Tensilica.IVP.GEU8U
    2, // llvm.Tensilica.IVP.GEUN.2X32U
    2, // llvm.Tensilica.IVP.GEUNX16U
    2, // llvm.Tensilica.IVP.GT16
    2, // llvm.Tensilica.IVP.GT2NX8
    2, // llvm.Tensilica.IVP.GT32
    2, // llvm.Tensilica.IVP.GT8
    2, // llvm.Tensilica.IVP.GTN.2X32
    2, // llvm.Tensilica.IVP.GTNX16
    2, // llvm.Tensilica.IVP.GTU16U
    2, // llvm.Tensilica.IVP.GTU2NX8U
    2, // llvm.Tensilica.IVP.GTU32U
    2, // llvm.Tensilica.IVP.GTU8U
    2, // llvm.Tensilica.IVP.GTUN.2X32U
    2, // llvm.Tensilica.IVP.GTUNX16U
    2, // llvm.Tensilica.IVP.INJB2I2NX8
    2, // llvm.Tensilica.IVP.INJB2IN.2X32
    2, // llvm.Tensilica.IVP.INJB2INX16
    2, // llvm.Tensilica.IVP.INJBI2NX8
    2, // llvm.Tensilica.IVP.INJBIN.2X32
    2, // llvm.Tensilica.IVP.INJBINX16
    2, // llvm.Tensilica.IVP.JOINB
    2, // llvm.Tensilica.IVP.JOINBN
    2, // llvm.Tensilica.IVP.JOINBN.2
    2, // llvm.Tensilica.IVP.JOINBN.4
    2, // llvm.Tensilica.IVP.JOINN.2XCF32.FROMN.4XCF32
    2, // llvm.Tensilica.IVP.JOINNXCF16.FROMN.2XCF16
    20, // llvm.Tensilica.IVP.L2A2NX16.IP
    20, // llvm.Tensilica.IVP.L2A2NX16U.IP
    20, // llvm.Tensilica.IVP.L2A2NXF16.IP
    20, // llvm.Tensilica.IVP.L2A4NX8.IP
    20, // llvm.Tensilica.IVP.L2A4NX8U.IP
    20, // llvm.Tensilica.IVP.L2AN.2X64.IP
    20, // llvm.Tensilica.IVP.L2AN.2XCF32.IP
    20, // llvm.Tensilica.IVP.L2ANX32.IP
    20, // llvm.Tensilica.IVP.L2ANX32U.IP
    20, // llvm.Tensilica.IVP.L2ANXF32.IP
    8, // llvm.Tensilica.IVP.L2AU2NX8.IP
    8, // llvm.Tensilica.IVP.L2AU2NX8.IPI
    21, // llvm.Tensilica.IVP.L2AU2NX8.XP
    8, // llvm.Tensilica.IVP.L2AU2NX8U.IP
    8, // llvm.Tensilica.IVP.L2AU2NX8U.IPI
    21, // llvm.Tensilica.IVP.L2AU2NX8U.XP
    8, // llvm.Tensilica.IVP.L2AUN.2X32.IP
    8, // llvm.Tensilica.IVP.L2AUN.2X32.IPI
    21, // llvm.Tensilica.IVP.L2AUN.2X32.XP
    8, // llvm.Tensilica.IVP.L2AUN.2X32U.IP
    8, // llvm.Tensilica.IVP.L2AUN.2X32U.IPI
    21, // llvm.Tensilica.IVP.L2AUN.2X32U.XP
    8, // llvm.Tensilica.IVP.L2AUN.2XF32.IP
    8, // llvm.Tensilica.IVP.L2AUN.2XF32.IPI
    21, // llvm.Tensilica.IVP.L2AUN.2XF32.XP
    8, // llvm.Tensilica.IVP.L2AUN.4X64.IP
    8, // llvm.Tensilica.IVP.L2AUN.4X64.IPI
    21, // llvm.Tensilica.IVP.L2AUN.4X64.XP
    8, // llvm.Tensilica.IVP.L2AUN.4XCF32.IP
    8, // llvm.Tensilica.IVP.L2AUN.4XCF32.IPI
    21, // llvm.Tensilica.IVP.L2AUN.4XCF32.XP
    8, // llvm.Tensilica.IVP.L2AUNX16.IP
    8, // llvm.Tensilica.IVP.L2AUNX16.IPI
    21, // llvm.Tensilica.IVP.L2AUNX16.XP
    8, // llvm.Tensilica.IVP.L2AUNX16U.IP
    8, // llvm.Tensilica.IVP.L2AUNX16U.IPI
    21, // llvm.Tensilica.IVP.L2AUNX16U.XP
    8, // llvm.Tensilica.IVP.L2AUNXF16.IP
    8, // llvm.Tensilica.IVP.L2AUNXF16.IPI
    21, // llvm.Tensilica.IVP.L2AUNXF16.XP
    22, // llvm.Tensilica.IVP.L2U2NX8.XP
    22, // llvm.Tensilica.IVP.L2U2NX8U.XP
    22, // llvm.Tensilica.IVP.L2UN.2X32.XP
    22, // llvm.Tensilica.IVP.L2UN.2X32U.XP
    22, // llvm.Tensilica.IVP.L2UN.2XF32.XP
    22, // llvm.Tensilica.IVP.L2UN.4X64.XP
    22, // llvm.Tensilica.IVP.L2UN.4XCF32.XP
    22, // llvm.Tensilica.IVP.L2UNX16.XP
    22, // llvm.Tensilica.IVP.L2UNX16U.XP
    22, // llvm.Tensilica.IVP.L2UNXF16.XP
    8, // llvm.Tensilica.IVP.LA.PP
    21, // llvm.Tensilica.IVP.LA.PPXU
    20, // llvm.Tensilica.IVP.LA2NX16UW.IP
    8, // llvm.Tensilica.IVP.LA2NX16UW.PP
    20, // llvm.Tensilica.IVP.LA2NX16W.IP
    8, // llvm.Tensilica.IVP.LA2NX16W.PP
    20, // llvm.Tensilica.IVP.LA2NX32W.IP
    8, // llvm.Tensilica.IVP.LA2NX32W.PP
    20, // llvm.Tensilica.IVP.LA2NX8.IC
    20, // llvm.Tensilica.IVP.LA2NX8.IP
    20, // llvm.Tensilica.IVP.LA2NX8.IPI
    8, // llvm.Tensilica.IVP.LA2NX8.PP
    21, // llvm.Tensilica.IVP.LA2NX8.PPXU
    23, // llvm.Tensilica.IVP.LA2NX8.XP
    20, // llvm.Tensilica.IVP.LA2NX8U.IC
    20, // llvm.Tensilica.IVP.LA2NX8U.IP
    20, // llvm.Tensilica.IVP.LA2NX8U.IPI
    8, // llvm.Tensilica.IVP.LA2NX8U.PP
    21, // llvm.Tensilica.IVP.LA2NX8U.PPXU
    23, // llvm.Tensilica.IVP.LA2NX8U.XP
    8, // llvm.Tensilica.IVP.LALIGN.I
    8, // llvm.Tensilica.IVP.LALIGN.IP
    8, // llvm.Tensilica.IVP.LAN.16X256.PP
    21, // llvm.Tensilica.IVP.LAN.16X256.PPXU
    20, // llvm.Tensilica.IVP.LAN.2X128W.IP
    8, // llvm.Tensilica.IVP.LAN.2X128W.PP
    20, // llvm.Tensilica.IVP.LAN.2X16S.IP
    8, // llvm.Tensilica.IVP.LAN.2X16S.PP
    21, // llvm.Tensilica.IVP.LAN.2X16S.PPXU
    23, // llvm.Tensilica.IVP.LAN.2X16S.XP
    20, // llvm.Tensilica.IVP.LAN.2X16U.IP
    8, // llvm.Tensilica.IVP.LAN.2X16U.PP
    21, // llvm.Tensilica.IVP.LAN.2X16U.PPXU
    23, // llvm.Tensilica.IVP.LAN.2X16U.XP
    20, // llvm.Tensilica.IVP.LAN.2X32.IC
    20, // llvm.Tensilica.IVP.LAN.2X32.IP
    20, // llvm.Tensilica.IVP.LAN.2X32.IPI
    8, // llvm.Tensilica.IVP.LAN.2X32.PP
    21, // llvm.Tensilica.IVP.LAN.2X32.PPXU
    23, // llvm.Tensilica.IVP.LAN.2X32.XP
    20, // llvm.Tensilica.IVP.LAN.2X32U.IC
    20, // llvm.Tensilica.IVP.LAN.2X32U.IP
    20, // llvm.Tensilica.IVP.LAN.2X32U.IPI
    8, // llvm.Tensilica.IVP.LAN.2X32U.PP
    21, // llvm.Tensilica.IVP.LAN.2X32U.PPXU
    23, // llvm.Tensilica.IVP.LAN.2X32U.XP
    20, // llvm.Tensilica.IVP.LAN.2X64UW.IP
    8, // llvm.Tensilica.IVP.LAN.2X64UW.PP
    20, // llvm.Tensilica.IVP.LAN.2X64W.IP
    8, // llvm.Tensilica.IVP.LAN.2X64W.PP
    20, // llvm.Tensilica.IVP.LAN.2XC32.IP
    8, // llvm.Tensilica.IVP.LAN.2XC32.PP
    21, // llvm.Tensilica.IVP.LAN.2XC32.PPXU
    20, // llvm.Tensilica.IVP.LAN.2XCF16.IC
    20, // llvm.Tensilica.IVP.LAN.2XCF16.IP
    8, // llvm.Tensilica.IVP.LAN.2XCF16.PP
    21, // llvm.Tensilica.IVP.LAN.2XCF16.PPXU
    23, // llvm.Tensilica.IVP.LAN.2XCF16.XP
    20, // llvm.Tensilica.IVP.LAN.2XCF32.IP
    8, // llvm.Tensilica.IVP.LAN.2XCF32.PP
    21, // llvm.Tensilica.IVP.LAN.2XCF32.PPXU
    20, // llvm.Tensilica.IVP.LAN.2XF16.IP
    8, // llvm.Tensilica.IVP.LAN.2XF16.PP
    21, // llvm.Tensilica.IVP.LAN.2XF16.PPXU
    23, // llvm.Tensilica.IVP.LAN.2XF16.XP
    20, // llvm.Tensilica.IVP.LAN.2XF32.IC
    20, // llvm.Tensilica.IVP.LAN.2XF32.IP
    20, // llvm.Tensilica.IVP.LAN.2XF32.IPI
    8, // llvm.Tensilica.IVP.LAN.2XF32.PP
    21, // llvm.Tensilica.IVP.LAN.2XF32.PPXU
    23, // llvm.Tensilica.IVP.LAN.2XF32.XP
    8, // llvm.Tensilica.IVP.LAN.32X512.PP
    21, // llvm.Tensilica.IVP.LAN.32X512.PPXU
    20, // llvm.Tensilica.IVP.LAN.4X64.IC
    20, // llvm.Tensilica.IVP.LAN.4X64.IP
    20, // llvm.Tensilica.IVP.LAN.4X64.IPI
    8, // llvm.Tensilica.IVP.LAN.4X64.PP
    21, // llvm.Tensilica.IVP.LAN.4X64.PPXU
    23, // llvm.Tensilica.IVP.LAN.4X64.XP
    20, // llvm.Tensilica.IVP.LAN.4XC32.IC
    20, // llvm.Tensilica.IVP.LAN.4XC32.IP
    8, // llvm.Tensilica.IVP.LAN.4XC32.PP
    21, // llvm.Tensilica.IVP.LAN.4XC32.PPXU
    23, // llvm.Tensilica.IVP.LAN.4XC32.XP
    20, // llvm.Tensilica.IVP.LAN.4XCF32.IC
    20, // llvm.Tensilica.IVP.LAN.4XCF32.IP
    8, // llvm.Tensilica.IVP.LAN.4XCF32.PP
    21, // llvm.Tensilica.IVP.LAN.4XCF32.PPXU
    23, // llvm.Tensilica.IVP.LAN.4XCF32.XP
    8, // llvm.Tensilica.IVP.LAN.8X128.PP
    21, // llvm.Tensilica.IVP.LAN.8X128.PPXU
    20, // llvm.Tensilica.IVP.LANX16.IC
    20, // llvm.Tensilica.IVP.LANX16.IP
    20, // llvm.Tensilica.IVP.LANX16.IPI
    8, // llvm.Tensilica.IVP.LANX16.PP
    21, // llvm.Tensilica.IVP.LANX16.PPXU
    23, // llvm.Tensilica.IVP.LANX16.XP
    20, // llvm.Tensilica.IVP.LANX16U.IC
    20, // llvm.Tensilica.IVP.LANX16U.IP
    20, // llvm.Tensilica.IVP.LANX16U.IPI
    8, // llvm.Tensilica.IVP.LANX16U.PP
    21, // llvm.Tensilica.IVP.LANX16U.PPXU
    23, // llvm.Tensilica.IVP.LANX16U.XP
    20, // llvm.Tensilica.IVP.LANX32UW.IP
    8, // llvm.Tensilica.IVP.LANX32UW.PP
    20, // llvm.Tensilica.IVP.LANX32W.IP
    8, // llvm.Tensilica.IVP.LANX32W.PP
    20, // llvm.Tensilica.IVP.LANX64W.IP
    8, // llvm.Tensilica.IVP.LANX64W.PP
    20, // llvm.Tensilica.IVP.LANX8S.IP
    8, // llvm.Tensilica.IVP.LANX8S.PP
    21, // llvm.Tensilica.IVP.LANX8S.PPXU
    23, // llvm.Tensilica.IVP.LANX8S.XP
    20, // llvm.Tensilica.IVP.LANX8U.IP
    8, // llvm.Tensilica.IVP.LANX8U.PP
    21, // llvm.Tensilica.IVP.LANX8U.PPXU
    23, // llvm.Tensilica.IVP.LANX8U.XP
    20, // llvm.Tensilica.IVP.LANXBF16.IC
    20, // llvm.Tensilica.IVP.LANXBF16.IP
    8, // llvm.Tensilica.IVP.LANXBF16.PP
    21, // llvm.Tensilica.IVP.LANXBF16.PPXU
    23, // llvm.Tensilica.IVP.LANXBF16.XP
    20, // llvm.Tensilica.IVP.LANXCF16.IP
    8, // llvm.Tensilica.IVP.LANXCF16.PP
    21, // llvm.Tensilica.IVP.LANXCF16.PPXU
    20, // llvm.Tensilica.IVP.LANXF16.IC
    20, // llvm.Tensilica.IVP.LANXF16.IP
    20, // llvm.Tensilica.IVP.LANXF16.IPI
    8, // llvm.Tensilica.IVP.LANXF16.PP
    21, // llvm.Tensilica.IVP.LANXF16.PPXU
    23, // llvm.Tensilica.IVP.LANXF16.XP
    20, // llvm.Tensilica.IVP.LANXQ1.30.IP
    8, // llvm.Tensilica.IVP.LANXQ1.30.PP
    20, // llvm.Tensilica.IVP.LANXQ9.30.IP
    8, // llvm.Tensilica.IVP.LANXQ9.30.PP
    8, // llvm.Tensilica.IVP.LAPOS.PC
    8, // llvm.Tensilica.IVP.LAPOS2NX8.PC
    8, // llvm.Tensilica.IVP.LAPOS2NX8U.PC
    8, // llvm.Tensilica.IVP.LAPOSN.16X256.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2X16S.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2X16U.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2X32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2X32U.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2XC32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2XCF16.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2XCF32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2XF16.PC
    8, // llvm.Tensilica.IVP.LAPOSN.2XF32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.32X512.PC
    8, // llvm.Tensilica.IVP.LAPOSN.4X64.PC
    8, // llvm.Tensilica.IVP.LAPOSN.4XC32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.4XCF32.PC
    8, // llvm.Tensilica.IVP.LAPOSN.8X128.PC
    8, // llvm.Tensilica.IVP.LAPOSNX16.PC
    8, // llvm.Tensilica.IVP.LAPOSNX16U.PC
    8, // llvm.Tensilica.IVP.LAPOSNX8S.PC
    8, // llvm.Tensilica.IVP.LAPOSNX8U.PC
    8, // llvm.Tensilica.IVP.LAPOSNXBF16.PC
    8, // llvm.Tensilica.IVP.LAPOSNXCF16.PC
    8, // llvm.Tensilica.IVP.LAPOSNXF16.PC
    24, // llvm.Tensilica.IVP.LAT2NX8.XP
    24, // llvm.Tensilica.IVP.LATNX16.XP
    23, // llvm.Tensilica.IVP.LAV2NX16UW.XP
    23, // llvm.Tensilica.IVP.LAV2NX16W.XP
    23, // llvm.Tensilica.IVP.LAV2NX32W.XP
    23, // llvm.Tensilica.IVP.LAV2NX8.XP
    23, // llvm.Tensilica.IVP.LAV2NX8U.XP
    23, // llvm.Tensilica.IVP.LAVN.2X128W.XP
    23, // llvm.Tensilica.IVP.LAVN.2X16S.XP
    23, // llvm.Tensilica.IVP.LAVN.2X16U.XP
    23, // llvm.Tensilica.IVP.LAVN.2X32.XP
    23, // llvm.Tensilica.IVP.LAVN.2X32U.XP
    23, // llvm.Tensilica.IVP.LAVN.2X64UW.XP
    23, // llvm.Tensilica.IVP.LAVN.2X64W.XP
    23, // llvm.Tensilica.IVP.LAVN.2XCF16.XP
    23, // llvm.Tensilica.IVP.LAVN.2XF16.XP
    23, // llvm.Tensilica.IVP.LAVN.2XF32.XP
    23, // llvm.Tensilica.IVP.LAVN.4X64.XP
    23, // llvm.Tensilica.IVP.LAVN.4XC32.XP
    23, // llvm.Tensilica.IVP.LAVN.4XCF32.XP
    23, // llvm.Tensilica.IVP.LAVNX16.XP
    23, // llvm.Tensilica.IVP.LAVNX16U.XP
    23, // llvm.Tensilica.IVP.LAVNX32UW.XP
    23, // llvm.Tensilica.IVP.LAVNX32W.XP
    23, // llvm.Tensilica.IVP.LAVNX64W.XP
    23, // llvm.Tensilica.IVP.LAVNX8S.XP
    23, // llvm.Tensilica.IVP.LAVNX8U.XP
    23, // llvm.Tensilica.IVP.LAVNXBF16.XP
    23, // llvm.Tensilica.IVP.LAVNXF16.XP
    23, // llvm.Tensilica.IVP.LAVNXQ1.30.XP
    23, // llvm.Tensilica.IVP.LAVNXQ9.30.XP
    8, // llvm.Tensilica.IVP.LB2N.I
    8, // llvm.Tensilica.IVP.LB2N.IP
    8, // llvm.Tensilica.IVP.LBN.2.I
    8, // llvm.Tensilica.IVP.LBN.2.IP
    8, // llvm.Tensilica.IVP.LBN.4.I
    8, // llvm.Tensilica.IVP.LBN.4.IP
    8, // llvm.Tensilica.IVP.LBN.I
    8, // llvm.Tensilica.IVP.LBN.IP
    2, // llvm.Tensilica.IVP.LE16
    2, // llvm.Tensilica.IVP.LE2NX8
    2, // llvm.Tensilica.IVP.LE32
    2, // llvm.Tensilica.IVP.LE8
    2, // llvm.Tensilica.IVP.LEN.2X32
    2, // llvm.Tensilica.IVP.LENX16
    2, // llvm.Tensilica.IVP.LEU16U
    2, // llvm.Tensilica.IVP.LEU2NX8
    2, // llvm.Tensilica.IVP.LEU2NX8U
    2, // llvm.Tensilica.IVP.LEU32U
    2, // llvm.Tensilica.IVP.LEU8U
    2, // llvm.Tensilica.IVP.LEUN.2X32
    2, // llvm.Tensilica.IVP.LEUN.2X32U
    2, // llvm.Tensilica.IVP.LEUNX16
    2, // llvm.Tensilica.IVP.LEUNX16U
    8, // llvm.Tensilica.IVP.LS2NX8.I
    8, // llvm.Tensilica.IVP.LS2NX8.IP
    21, // llvm.Tensilica.IVP.LS2NX8.X
    21, // llvm.Tensilica.IVP.LS2NX8.XP
    8, // llvm.Tensilica.IVP.LS2NX8U.I
    8, // llvm.Tensilica.IVP.LS2NX8U.IP
    21, // llvm.Tensilica.IVP.LS2NX8U.X
    21, // llvm.Tensilica.IVP.LS2NX8U.XP
    10, // llvm.Tensilica.IVP.LSCF.I
    10, // llvm.Tensilica.IVP.LSFAST9.I
    8, // llvm.Tensilica.IVP.LSN.16X256.I
    8, // llvm.Tensilica.IVP.LSN.16X256.IP
    21, // llvm.Tensilica.IVP.LSN.16X256.X
    21, // llvm.Tensilica.IVP.LSN.16X256.XP
    8, // llvm.Tensilica.IVP.LSN.2X16S.I
    8, // llvm.Tensilica.IVP.LSN.2X16S.IP
    21, // llvm.Tensilica.IVP.LSN.2X16S.X
    21, // llvm.Tensilica.IVP.LSN.2X16S.XP
    8, // llvm.Tensilica.IVP.LSN.2X16U.I
    8, // llvm.Tensilica.IVP.LSN.2X16U.IP
    21, // llvm.Tensilica.IVP.LSN.2X16U.X
    21, // llvm.Tensilica.IVP.LSN.2X16U.XP
    8, // llvm.Tensilica.IVP.LSN.2X32.I
    8, // llvm.Tensilica.IVP.LSN.2X32.IP
    21, // llvm.Tensilica.IVP.LSN.2X32.X
    21, // llvm.Tensilica.IVP.LSN.2X32.XP
    8, // llvm.Tensilica.IVP.LSN.2X32U.I
    8, // llvm.Tensilica.IVP.LSN.2X32U.IP
    21, // llvm.Tensilica.IVP.LSN.2X32U.X
    21, // llvm.Tensilica.IVP.LSN.2X32U.XP
    8, // llvm.Tensilica.IVP.LSN.2XF32.I
    8, // llvm.Tensilica.IVP.LSN.2XF32.IP
    21, // llvm.Tensilica.IVP.LSN.2XF32.X
    21, // llvm.Tensilica.IVP.LSN.2XF32.XP
    8, // llvm.Tensilica.IVP.LSN.32X512.I
    8, // llvm.Tensilica.IVP.LSN.32X512.IP
    21, // llvm.Tensilica.IVP.LSN.32X512.X
    21, // llvm.Tensilica.IVP.LSN.32X512.XP
    8, // llvm.Tensilica.IVP.LSN.4X64.I
    8, // llvm.Tensilica.IVP.LSN.4X64.IP
    21, // llvm.Tensilica.IVP.LSN.4X64.X
    21, // llvm.Tensilica.IVP.LSN.4X64.XP
    8, // llvm.Tensilica.IVP.LSN.4XCF32.I
    8, // llvm.Tensilica.IVP.LSN.4XCF32.IP
    21, // llvm.Tensilica.IVP.LSN.4XCF32.X
    21, // llvm.Tensilica.IVP.LSN.4XCF32.XP
    8, // llvm.Tensilica.IVP.LSN.8X128.I
    8, // llvm.Tensilica.IVP.LSN.8X128.IP
    21, // llvm.Tensilica.IVP.LSN.8X128.X
    21, // llvm.Tensilica.IVP.LSN.8X128.XP
    8, // llvm.Tensilica.IVP.LSNX16.I
    8, // llvm.Tensilica.IVP.LSNX16.IP
    21, // llvm.Tensilica.IVP.LSNX16.X
    21, // llvm.Tensilica.IVP.LSNX16.XP
    8, // llvm.Tensilica.IVP.LSNX16U.I
    8, // llvm.Tensilica.IVP.LSNX16U.IP
    21, // llvm.Tensilica.IVP.LSNX16U.X
    21, // llvm.Tensilica.IVP.LSNX16U.XP
    8, // llvm.Tensilica.IVP.LSNX8S.I
    8, // llvm.Tensilica.IVP.LSNX8S.IP
    21, // llvm.Tensilica.IVP.LSNX8S.X
    21, // llvm.Tensilica.IVP.LSNX8S.XP
    8, // llvm.Tensilica.IVP.LSNX8U.I
    8, // llvm.Tensilica.IVP.LSNX8U.IP
    21, // llvm.Tensilica.IVP.LSNX8U.X
    21, // llvm.Tensilica.IVP.LSNX8U.XP
    8, // llvm.Tensilica.IVP.LSNXBF16.I
    8, // llvm.Tensilica.IVP.LSNXBF16.IP
    21, // llvm.Tensilica.IVP.LSNXBF16.X
    21, // llvm.Tensilica.IVP.LSNXBF16.XP
    8, // llvm.Tensilica.IVP.LSNXF16.I
    8, // llvm.Tensilica.IVP.LSNXF16.IP
    21, // llvm.Tensilica.IVP.LSNXF16.X
    21, // llvm.Tensilica.IVP.LSNXF16.XP
    8, // llvm.Tensilica.IVP.LSR2NX8.I
    8, // llvm.Tensilica.IVP.LSR2NX8.IP
    21, // llvm.Tensilica.IVP.LSR2NX8.X
    21, // llvm.Tensilica.IVP.LSR2NX8.XP
    8, // llvm.Tensilica.IVP.LSR2NX8U.I
    8, // llvm.Tensilica.IVP.LSR2NX8U.IP
    21, // llvm.Tensilica.IVP.LSR2NX8U.X
    21, // llvm.Tensilica.IVP.LSR2NX8U.XP
    8, // llvm.Tensilica.IVP.LSRN.2X32.I
    8, // llvm.Tensilica.IVP.LSRN.2X32.IP
    21, // llvm.Tensilica.IVP.LSRN.2X32.X
    21, // llvm.Tensilica.IVP.LSRN.2X32.XP
    8, // llvm.Tensilica.IVP.LSRN.2X32U.I
    8, // llvm.Tensilica.IVP.LSRN.2X32U.IP
    21, // llvm.Tensilica.IVP.LSRN.2X32U.X
    21, // llvm.Tensilica.IVP.LSRN.2X32U.XP
    8, // llvm.Tensilica.IVP.LSRN.2XC32.I
    8, // llvm.Tensilica.IVP.LSRN.2XC32.IP
    21, // llvm.Tensilica.IVP.LSRN.2XC32.X
    21, // llvm.Tensilica.IVP.LSRN.2XC32.XP
    8, // llvm.Tensilica.IVP.LSRN.2XCF16.I
    8, // llvm.Tensilica.IVP.LSRN.2XCF16.IP
    21, // llvm.Tensilica.IVP.LSRN.2XCF16.X
    21, // llvm.Tensilica.IVP.LSRN.2XCF16.XP
    8, // llvm.Tensilica.IVP.LSRN.2XCF32.I
    8, // llvm.Tensilica.IVP.LSRN.2XCF32.IP
    21, // llvm.Tensilica.IVP.LSRN.2XCF32.X
    21, // llvm.Tensilica.IVP.LSRN.2XCF32.XP
    8, // llvm.Tensilica.IVP.LSRN.2XF32.I
    8, // llvm.Tensilica.IVP.LSRN.2XF32.IP
    21, // llvm.Tensilica.IVP.LSRN.2XF32.X
    21, // llvm.Tensilica.IVP.LSRN.2XF32.XP
    8, // llvm.Tensilica.IVP.LSRN.32X512.I
    8, // llvm.Tensilica.IVP.LSRN.32X512.IP
    21, // llvm.Tensilica.IVP.LSRN.32X512.X
    21, // llvm.Tensilica.IVP.LSRN.32X512.XP
    8, // llvm.Tensilica.IVP.LSRN.4X64.I
    8, // llvm.Tensilica.IVP.LSRN.4X64.IP
    21, // llvm.Tensilica.IVP.LSRN.4X64.X
    21, // llvm.Tensilica.IVP.LSRN.4X64.XP
    8, // llvm.Tensilica.IVP.LSRN.4XC32.I
    8, // llvm.Tensilica.IVP.LSRN.4XC32.IP
    21, // llvm.Tensilica.IVP.LSRN.4XC32.X
    21, // llvm.Tensilica.IVP.LSRN.4XC32.XP
    8, // llvm.Tensilica.IVP.LSRN.4XCF32.I
    8, // llvm.Tensilica.IVP.LSRN.4XCF32.IP
    21, // llvm.Tensilica.IVP.LSRN.4XCF32.X
    21, // llvm.Tensilica.IVP.LSRN.4XCF32.XP
    8, // llvm.Tensilica.IVP.LSRNX16.I
    8, // llvm.Tensilica.IVP.LSRNX16.IP
    21, // llvm.Tensilica.IVP.LSRNX16.X
    21, // llvm.Tensilica.IVP.LSRNX16.XP
    8, // llvm.Tensilica.IVP.LSRNX16U.I
    8, // llvm.Tensilica.IVP.LSRNX16U.IP
    21, // llvm.Tensilica.IVP.LSRNX16U.X
    21, // llvm.Tensilica.IVP.LSRNX16U.XP
    8, // llvm.Tensilica.IVP.LSRNXBF16.I
    8, // llvm.Tensilica.IVP.LSRNXBF16.IP
    21, // llvm.Tensilica.IVP.LSRNXBF16.X
    21, // llvm.Tensilica.IVP.LSRNXBF16.XP
    8, // llvm.Tensilica.IVP.LSRNXF16.I
    8, // llvm.Tensilica.IVP.LSRNXF16.IP
    21, // llvm.Tensilica.IVP.LSRNXF16.X
    21, // llvm.Tensilica.IVP.LSRNXF16.XP
    2, // llvm.Tensilica.IVP.LT16
    2, // llvm.Tensilica.IVP.LT2NX8
    2, // llvm.Tensilica.IVP.LT32
    2, // llvm.Tensilica.IVP.LT8
    2, // llvm.Tensilica.IVP.LTN.2X32
    2, // llvm.Tensilica.IVP.LTNX16
    25, // llvm.Tensilica.IVP.LTR2N
    2, // llvm.Tensilica.IVP.LTR2NI
    25, // llvm.Tensilica.IVP.LTRN
    25, // llvm.Tensilica.IVP.LTRN.2
    2, // llvm.Tensilica.IVP.LTRN.2I
    25, // llvm.Tensilica.IVP.LTRN.4
    2, // llvm.Tensilica.IVP.LTRN.4I
    2, // llvm.Tensilica.IVP.LTRNI
    25, // llvm.Tensilica.IVP.LTRS2N
    25, // llvm.Tensilica.IVP.LTRSN
    25, // llvm.Tensilica.IVP.LTRSN.2
    25, // llvm.Tensilica.IVP.LTRSN.4
    2, // llvm.Tensilica.IVP.LTU16U
    2, // llvm.Tensilica.IVP.LTU2NX8
    2, // llvm.Tensilica.IVP.LTU2NX8U
    2, // llvm.Tensilica.IVP.LTU32U
    2, // llvm.Tensilica.IVP.LTU8U
    2, // llvm.Tensilica.IVP.LTUN.2X32
    2, // llvm.Tensilica.IVP.LTUN.2X32U
    2, // llvm.Tensilica.IVP.LTUNX16
    2, // llvm.Tensilica.IVP.LTUNX16U
    8, // llvm.Tensilica.IVP.LV2NX8.I
    8, // llvm.Tensilica.IVP.LV2NX8.IC
    8, // llvm.Tensilica.IVP.LV2NX8.IP
    21, // llvm.Tensilica.IVP.LV2NX8.X
    21, // llvm.Tensilica.IVP.LV2NX8.XP
    8, // llvm.Tensilica.IVP.LV2NX8T.I
    8, // llvm.Tensilica.IVP.LV2NX8T.IP
    21, // llvm.Tensilica.IVP.LV2NX8T.X
    21, // llvm.Tensilica.IVP.LV2NX8T.XP
    8, // llvm.Tensilica.IVP.LV2NX8U.I
    8, // llvm.Tensilica.IVP.LV2NX8U.IC
    8, // llvm.Tensilica.IVP.LV2NX8U.IP
    21, // llvm.Tensilica.IVP.LV2NX8U.X
    21, // llvm.Tensilica.IVP.LV2NX8U.XP
    8, // llvm.Tensilica.IVP.LV2NX8UT.I
    8, // llvm.Tensilica.IVP.LV2NX8UT.IP
    21, // llvm.Tensilica.IVP.LV2NX8UT.X
    21, // llvm.Tensilica.IVP.LV2NX8UT.XP
    8, // llvm.Tensilica.IVP.LVN.2X16S.I
    8, // llvm.Tensilica.IVP.LVN.2X16S.IP
    21, // llvm.Tensilica.IVP.LVN.2X16S.X
    21, // llvm.Tensilica.IVP.LVN.2X16S.XP
    8, // llvm.Tensilica.IVP.LVN.2X16ST.I
    8, // llvm.Tensilica.IVP.LVN.2X16ST.IP
    21, // llvm.Tensilica.IVP.LVN.2X16ST.X
    21, // llvm.Tensilica.IVP.LVN.2X16ST.XP
    8, // llvm.Tensilica.IVP.LVN.2X16U.I
    8, // llvm.Tensilica.IVP.LVN.2X16U.IP
    21, // llvm.Tensilica.IVP.LVN.2X16U.X
    21, // llvm.Tensilica.IVP.LVN.2X16U.XP
    8, // llvm.Tensilica.IVP.LVN.2X16UT.I
    8, // llvm.Tensilica.IVP.LVN.2X16UT.IP
    21, // llvm.Tensilica.IVP.LVN.2X16UT.X
    21, // llvm.Tensilica.IVP.LVN.2X16UT.XP
    8, // llvm.Tensilica.IVP.LVN.2X32.I
    8, // llvm.Tensilica.IVP.LVN.2X32.IC
    8, // llvm.Tensilica.IVP.LVN.2X32.IP
    21, // llvm.Tensilica.IVP.LVN.2X32.X
    21, // llvm.Tensilica.IVP.LVN.2X32.XP
    8, // llvm.Tensilica.IVP.LVN.2X32T.I
    8, // llvm.Tensilica.IVP.LVN.2X32T.IP
    21, // llvm.Tensilica.IVP.LVN.2X32T.X
    21, // llvm.Tensilica.IVP.LVN.2X32T.XP
    8, // llvm.Tensilica.IVP.LVN.2X32U.I
    8, // llvm.Tensilica.IVP.LVN.2X32U.IC
    8, // llvm.Tensilica.IVP.LVN.2X32U.IP
    21, // llvm.Tensilica.IVP.LVN.2X32U.X
    21, // llvm.Tensilica.IVP.LVN.2X32U.XP
    8, // llvm.Tensilica.IVP.LVN.2X32UT.I
    8, // llvm.Tensilica.IVP.LVN.2X32UT.IP
    21, // llvm.Tensilica.IVP.LVN.2X32UT.X
    21, // llvm.Tensilica.IVP.LVN.2X32UT.XP
    8, // llvm.Tensilica.IVP.LVN.2XC32.I
    8, // llvm.Tensilica.IVP.LVN.2XC32.IP
    8, // llvm.Tensilica.IVP.LVN.2XCF16.I
    8, // llvm.Tensilica.IVP.LVN.2XCF16.IC
    8, // llvm.Tensilica.IVP.LVN.2XCF16.IP
    21, // llvm.Tensilica.IVP.LVN.2XCF16.X
    21, // llvm.Tensilica.IVP.LVN.2XCF16.XP
    8, // llvm.Tensilica.IVP.LVN.2XCF32.I
    8, // llvm.Tensilica.IVP.LVN.2XCF32.IP
    8, // llvm.Tensilica.IVP.LVN.2XF16.I
    8, // llvm.Tensilica.IVP.LVN.2XF16.IP
    21, // llvm.Tensilica.IVP.LVN.2XF16.X
    21, // llvm.Tensilica.IVP.LVN.2XF16.XP
    8, // llvm.Tensilica.IVP.LVN.2XF16T.I
    8, // llvm.Tensilica.IVP.LVN.2XF16T.IP
    21, // llvm.Tensilica.IVP.LVN.2XF16T.X
    21, // llvm.Tensilica.IVP.LVN.2XF16T.XP
    8, // llvm.Tensilica.IVP.LVN.2XF32.I
    8, // llvm.Tensilica.IVP.LVN.2XF32.IC
    8, // llvm.Tensilica.IVP.LVN.2XF32.IP
    21, // llvm.Tensilica.IVP.LVN.2XF32.X
    21, // llvm.Tensilica.IVP.LVN.2XF32.XP
    8, // llvm.Tensilica.IVP.LVN.2XF32T.I
    8, // llvm.Tensilica.IVP.LVN.2XF32T.IP
    21, // llvm.Tensilica.IVP.LVN.2XF32T.X
    21, // llvm.Tensilica.IVP.LVN.2XF32T.XP
    8, // llvm.Tensilica.IVP.LVN.4X64.I
    8, // llvm.Tensilica.IVP.LVN.4X64.IC
    8, // llvm.Tensilica.IVP.LVN.4X64.IP
    21, // llvm.Tensilica.IVP.LVN.4X64.X
    21, // llvm.Tensilica.IVP.LVN.4X64.XP
    8, // llvm.Tensilica.IVP.LVN.4XC32.I
    8, // llvm.Tensilica.IVP.LVN.4XC32.IC
    8, // llvm.Tensilica.IVP.LVN.4XC32.IP
    21, // llvm.Tensilica.IVP.LVN.4XC32.X
    21, // llvm.Tensilica.IVP.LVN.4XC32.XP
    8, // llvm.Tensilica.IVP.LVN.4XCF32.I
    8, // llvm.Tensilica.IVP.LVN.4XCF32.IC
    8, // llvm.Tensilica.IVP.LVN.4XCF32.IP
    21, // llvm.Tensilica.IVP.LVN.4XCF32.X
    21, // llvm.Tensilica.IVP.LVN.4XCF32.XP
    8, // llvm.Tensilica.IVP.LVNX16.I
    8, // llvm.Tensilica.IVP.LVNX16.IC
    8, // llvm.Tensilica.IVP.LVNX16.IP
    21, // llvm.Tensilica.IVP.LVNX16.X
    21, // llvm.Tensilica.IVP.LVNX16.XP
    8, // llvm.Tensilica.IVP.LVNX16T.I
    8, // llvm.Tensilica.IVP.LVNX16T.IP
    21, // llvm.Tensilica.IVP.LVNX16T.X
    21, // llvm.Tensilica.IVP.LVNX16T.XP
    8, // llvm.Tensilica.IVP.LVNX16U.I
    8, // llvm.Tensilica.IVP.LVNX16U.IC
    8, // llvm.Tensilica.IVP.LVNX16U.IP
    21, // llvm.Tensilica.IVP.LVNX16U.X
    21, // llvm.Tensilica.IVP.LVNX16U.XP
    8, // llvm.Tensilica.IVP.LVNX16UT.I
    8, // llvm.Tensilica.IVP.LVNX16UT.IP
    21, // llvm.Tensilica.IVP.LVNX16UT.X
    21, // llvm.Tensilica.IVP.LVNX16UT.XP
    8, // llvm.Tensilica.IVP.LVNX8S.I
    8, // llvm.Tensilica.IVP.LVNX8S.IP
    21, // llvm.Tensilica.IVP.LVNX8S.X
    21, // llvm.Tensilica.IVP.LVNX8S.XP
    8, // llvm.Tensilica.IVP.LVNX8ST.I
    8, // llvm.Tensilica.IVP.LVNX8ST.IP
    21, // llvm.Tensilica.IVP.LVNX8ST.X
    21, // llvm.Tensilica.IVP.LVNX8ST.XP
    8, // llvm.Tensilica.IVP.LVNX8U.I
    8, // llvm.Tensilica.IVP.LVNX8U.IP
    21, // llvm.Tensilica.IVP.LVNX8U.X
    21, // llvm.Tensilica.IVP.LVNX8U.XP
    8, // llvm.Tensilica.IVP.LVNX8UT.I
    8, // llvm.Tensilica.IVP.LVNX8UT.IP
    21, // llvm.Tensilica.IVP.LVNX8UT.X
    21, // llvm.Tensilica.IVP.LVNX8UT.XP
    8, // llvm.Tensilica.IVP.LVNXBF16.I
    8, // llvm.Tensilica.IVP.LVNXBF16.IC
    8, // llvm.Tensilica.IVP.LVNXBF16.IP
    21, // llvm.Tensilica.IVP.LVNXBF16.X
    21, // llvm.Tensilica.IVP.LVNXBF16.XP
    8, // llvm.Tensilica.IVP.LVNXCF16.I
    8, // llvm.Tensilica.IVP.LVNXCF16.IP
    8, // llvm.Tensilica.IVP.LVNXF16.I
    8, // llvm.Tensilica.IVP.LVNXF16.IC
    8, // llvm.Tensilica.IVP.LVNXF16.IP
    21, // llvm.Tensilica.IVP.LVNXF16.X
    21, // llvm.Tensilica.IVP.LVNXF16.XP
    8, // llvm.Tensilica.IVP.LVNXF16T.I
    8, // llvm.Tensilica.IVP.LVNXF16T.IP
    21, // llvm.Tensilica.IVP.LVNXF16T.X
    21, // llvm.Tensilica.IVP.LVNXF16T.XP
    4, // llvm.Tensilica.IVP.MAGCF16
    4, // llvm.Tensilica.IVP.MAGCF32
    4, // llvm.Tensilica.IVP.MAGN.2XCF32
    4, // llvm.Tensilica.IVP.MAGNXCF16
    2, // llvm.Tensilica.IVP.MALIGN
    2, // llvm.Tensilica.IVP.MAX16
    2, // llvm.Tensilica.IVP.MAX16T
    2, // llvm.Tensilica.IVP.MAX2NX8
    2, // llvm.Tensilica.IVP.MAX32
    2, // llvm.Tensilica.IVP.MAX8
    4, // llvm.Tensilica.IVP.MAXF32T
    2, // llvm.Tensilica.IVP.MAXN.2X32
    4, // llvm.Tensilica.IVP.MAXN.2XF32
    4, // llvm.Tensilica.IVP.MAXN.2XF32T
    4, // llvm.Tensilica.IVP.MAXNUMF32T
    4, // llvm.Tensilica.IVP.MAXNUMN.2XF32
    4, // llvm.Tensilica.IVP.MAXNUMN.2XF32T
    4, // llvm.Tensilica.IVP.MAXNUMNXBF16
    4, // llvm.Tensilica.IVP.MAXNUMNXBF16T
    4, // llvm.Tensilica.IVP.MAXNUMNXF16
    4, // llvm.Tensilica.IVP.MAXNUMNXF16T
    2, // llvm.Tensilica.IVP.MAXNX16
    2, // llvm.Tensilica.IVP.MAXNX16T
    4, // llvm.Tensilica.IVP.MAXNXBF16
    4, // llvm.Tensilica.IVP.MAXNXBF16T
    4, // llvm.Tensilica.IVP.MAXNXF16
    4, // llvm.Tensilica.IVP.MAXNXF16T
    2, // llvm.Tensilica.IVP.MAXU16U
    2, // llvm.Tensilica.IVP.MAXU16UT
    2, // llvm.Tensilica.IVP.MAXU2NX8
    2, // llvm.Tensilica.IVP.MAXU2NX8U
    2, // llvm.Tensilica.IVP.MAXU32U
    2, // llvm.Tensilica.IVP.MAXU8U
    2, // llvm.Tensilica.IVP.MAXUN.2X32
    2, // llvm.Tensilica.IVP.MAXUN.2X32U
    2, // llvm.Tensilica.IVP.MAXUNX16
    2, // llvm.Tensilica.IVP.MAXUNX16T
    2, // llvm.Tensilica.IVP.MAXUNX16U
    2, // llvm.Tensilica.IVP.MAXUNX16UT
    2, // llvm.Tensilica.IVP.MB
    2, // llvm.Tensilica.IVP.MIN16
    2, // llvm.Tensilica.IVP.MIN16T
    2, // llvm.Tensilica.IVP.MIN2NX8
    2, // llvm.Tensilica.IVP.MIN32
    2, // llvm.Tensilica.IVP.MIN8
    4, // llvm.Tensilica.IVP.MINF32T
    2, // llvm.Tensilica.IVP.MINN.2X32
    4, // llvm.Tensilica.IVP.MINN.2XF32
    4, // llvm.Tensilica.IVP.MINN.2XF32T
    4, // llvm.Tensilica.IVP.MINNUMF32T
    4, // llvm.Tensilica.IVP.MINNUMN.2XF32
    4, // llvm.Tensilica.IVP.MINNUMN.2XF32T
    4, // llvm.Tensilica.IVP.MINNUMNXBF16
    4, // llvm.Tensilica.IVP.MINNUMNXBF16T
    4, // llvm.Tensilica.IVP.MINNUMNXF16
    4, // llvm.Tensilica.IVP.MINNUMNXF16T
    2, // llvm.Tensilica.IVP.MINNX16
    2, // llvm.Tensilica.IVP.MINNX16T
    4, // llvm.Tensilica.IVP.MINNXBF16
    4, // llvm.Tensilica.IVP.MINNXBF16T
    4, // llvm.Tensilica.IVP.MINNXF16
    4, // llvm.Tensilica.IVP.MINNXF16T
    2, // llvm.Tensilica.IVP.MINORMAX2NX8
    2, // llvm.Tensilica.IVP.MINORMAXU2NX8
    2, // llvm.Tensilica.IVP.MINU16U
    2, // llvm.Tensilica.IVP.MINU16UT
    2, // llvm.Tensilica.IVP.MINU2NX8
    2, // llvm.Tensilica.IVP.MINU2NX8U
    2, // llvm.Tensilica.IVP.MINU32U
    2, // llvm.Tensilica.IVP.MINU8U
    2, // llvm.Tensilica.IVP.MINUN.2X32
    2, // llvm.Tensilica.IVP.MINUN.2X32U
    2, // llvm.Tensilica.IVP.MINUNX16
    2, // llvm.Tensilica.IVP.MINUNX16T
    2, // llvm.Tensilica.IVP.MINUNX16U
    2, // llvm.Tensilica.IVP.MINUNX16UT
    4, // llvm.Tensilica.IVP.MKDADJF32T
    4, // llvm.Tensilica.IVP.MKDADJN.2XF32
    4, // llvm.Tensilica.IVP.MKDADJN.2XF32T
    4, // llvm.Tensilica.IVP.MKDADJNXF16
    4, // llvm.Tensilica.IVP.MKDADJNXF16T
    4, // llvm.Tensilica.IVP.MKSADJF32T
    4, // llvm.Tensilica.IVP.MKSADJN.2XF32
    4, // llvm.Tensilica.IVP.MKSADJN.2XF32T
    4, // llvm.Tensilica.IVP.MKSADJNXF16
    4, // llvm.Tensilica.IVP.MKSADJNXF16T
    2, // llvm.Tensilica.IVP.MOV1.FROM2N
    2, // llvm.Tensilica.IVP.MOV128.FROMN.8X128
    2, // llvm.Tensilica.IVP.MOV128.FROMNX16
    2, // llvm.Tensilica.IVP.MOV128W.FROMN.2X128W
    2, // llvm.Tensilica.IVP.MOV128W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOV16.FROMNX16
    2, // llvm.Tensilica.IVP.MOV16U.FROMNX16
    2, // llvm.Tensilica.IVP.MOV16U.FROMNX16U
    2, // llvm.Tensilica.IVP.MOV256.FROMN.16X256
    2, // llvm.Tensilica.IVP.MOV256.FROMNX16
    2, // llvm.Tensilica.IVP.MOV2N.FROM1
    2, // llvm.Tensilica.IVP.MOV2N.FROMN
    2, // llvm.Tensilica.IVP.MOV2N.FROMN.2
    2, // llvm.Tensilica.IVP.MOV2N.FROMN.4
    2, // llvm.Tensilica.IVP.MOV2NX16UW.FROMNX64W
    2, // llvm.Tensilica.IVP.MOV2NX16W.FROMNX48
    2, // llvm.Tensilica.IVP.MOV2NX32W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOV2NX8.FROM8
    2, // llvm.Tensilica.IVP.MOV2NX8.FROMNX16
    2, // llvm.Tensilica.IVP.MOV2NX8T
    2, // llvm.Tensilica.IVP.MOV2NX8U.FROM8U
    2, // llvm.Tensilica.IVP.MOV2NX8U.FROMNX16
    2, // llvm.Tensilica.IVP.MOV2NX8UT
    2, // llvm.Tensilica.IVP.MOV32.FROMF32
    2, // llvm.Tensilica.IVP.MOV32.FROMN.2X32
    2, // llvm.Tensilica.IVP.MOV32.FROMNX16
    2, // llvm.Tensilica.IVP.MOV32PR.FROM64PR
    2, // llvm.Tensilica.IVP.MOV32U.FROMN.2X32U
    2, // llvm.Tensilica.IVP.MOV32U.FROMNX16
    2, // llvm.Tensilica.IVP.MOV512.FROMN.32X512
    2, // llvm.Tensilica.IVP.MOV512.FROMNX16
    2, // llvm.Tensilica.IVP.MOV64.FROMN.4X64
    2, // llvm.Tensilica.IVP.MOV64.FROMNX16
    2, // llvm.Tensilica.IVP.MOV64PR.FROM32PR
    2, // llvm.Tensilica.IVP.MOV64W.FROMN.2X64W
    2, // llvm.Tensilica.IVP.MOV64W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOV8.FROM2NX8
    2, // llvm.Tensilica.IVP.MOV8.FROMNX16
    2, // llvm.Tensilica.IVP.MOV8U.FROM2NX8U
    2, // llvm.Tensilica.IVP.MOV8U.FROMNX16
    26, // llvm.Tensilica.IVP.MOVAB1
    26, // llvm.Tensilica.IVP.MOVAC32H
    26, // llvm.Tensilica.IVP.MOVAC32L
    17, // llvm.Tensilica.IVP.MOVAV16
    26, // llvm.Tensilica.IVP.MOVAV32
    17, // llvm.Tensilica.IVP.MOVAV8
    26, // llvm.Tensilica.IVP.MOVAVU16
    26, // llvm.Tensilica.IVP.MOVAVU8
    27, // llvm.Tensilica.IVP.MOVBA1
    2, // llvm.Tensilica.IVP.MOVC32.FROMN.4XC32
    16, // llvm.Tensilica.IVP.MOVCA64
    2, // llvm.Tensilica.IVP.MOVCC
    2, // llvm.Tensilica.IVP.MOVCF16.FROMN.2XCF16
    2, // llvm.Tensilica.IVP.MOVCF32.FROMN.2X32
    2, // llvm.Tensilica.IVP.MOVCF32.FROMN.4XCF32
    2, // llvm.Tensilica.IVP.MOVF16.FROMNX16
    2, // llvm.Tensilica.IVP.MOVF16.FROMNXF16
    2, // llvm.Tensilica.IVP.MOVF32.FROM32
    2, // llvm.Tensilica.IVP.MOVF32.FROMN.2XF32
    2, // llvm.Tensilica.IVP.MOVF32.FROMNX16
    10, // llvm.Tensilica.IVP.MOVFSV
    2, // llvm.Tensilica.IVP.MOVGATHERD
    2, // llvm.Tensilica.IVP.MOVN.16X256.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2.FROM2N
    2, // llvm.Tensilica.IVP.MOVN.2X128W.FROM128W
    2, // llvm.Tensilica.IVP.MOVN.2X128W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOVN.2X16S.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2X16U.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2X32.FROM32
    2, // llvm.Tensilica.IVP.MOVN.2X32.FROMCF32
    2, // llvm.Tensilica.IVP.MOVN.2X32.FROMN.2XF32
    2, // llvm.Tensilica.IVP.MOVN.2X32.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2X32T
    2, // llvm.Tensilica.IVP.MOVN.2X32U.FROM32U
    2, // llvm.Tensilica.IVP.MOVN.2X32U.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2X32UT
    2, // llvm.Tensilica.IVP.MOVN.2X64W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOVN.2XCF16.FROMCF16
    2, // llvm.Tensilica.IVP.MOVN.2XCF16.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2XCF16T
    2, // llvm.Tensilica.IVP.MOVN.2XCF32T
    2, // llvm.Tensilica.IVP.MOVN.2XF16.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2XF16T
    2, // llvm.Tensilica.IVP.MOVN.2XF32.FROMF32
    2, // llvm.Tensilica.IVP.MOVN.2XF32.FROMN.2X32
    2, // llvm.Tensilica.IVP.MOVN.2XF32.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.2XF32T
    2, // llvm.Tensilica.IVP.MOVN.32X512.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.4.FROM2N
    2, // llvm.Tensilica.IVP.MOVN.4X64.FROM64
    2, // llvm.Tensilica.IVP.MOVN.4X64.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.4X64T
    2, // llvm.Tensilica.IVP.MOVN.4XC32.FROMC32
    2, // llvm.Tensilica.IVP.MOVN.4XC32.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.4XCF32.FROMCF32
    2, // llvm.Tensilica.IVP.MOVN.4XCF32.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.4XCF32T
    2, // llvm.Tensilica.IVP.MOVN.8X128.FROMNX16
    2, // llvm.Tensilica.IVP.MOVN.FROM2N
    2, // llvm.Tensilica.IVP.MOVNX16.FROM128
    2, // llvm.Tensilica.IVP.MOVNX16.FROM16
    2, // llvm.Tensilica.IVP.MOVNX16.FROM16U
    2, // llvm.Tensilica.IVP.MOVNX16.FROM256
    2, // llvm.Tensilica.IVP.MOVNX16.FROM2NX8
    2, // llvm.Tensilica.IVP.MOVNX16.FROM2NX8U
    2, // llvm.Tensilica.IVP.MOVNX16.FROM32
    2, // llvm.Tensilica.IVP.MOVNX16.FROM32U
    2, // llvm.Tensilica.IVP.MOVNX16.FROM512
    2, // llvm.Tensilica.IVP.MOVNX16.FROM64
    2, // llvm.Tensilica.IVP.MOVNX16.FROM8
    2, // llvm.Tensilica.IVP.MOVNX16.FROM8U
    2, // llvm.Tensilica.IVP.MOVNX16.FROMC32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMCF16
    2, // llvm.Tensilica.IVP.MOVNX16.FROMCF32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMF16
    2, // llvm.Tensilica.IVP.MOVNX16.FROMF32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.16X256
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2X16S
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2X16U
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2X32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2X32U
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2XCF16
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2XF16
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.2XF32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.32X512
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.4X64
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.4XC32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.4XCF32
    2, // llvm.Tensilica.IVP.MOVNX16.FROMN.8X128
    2, // llvm.Tensilica.IVP.MOVNX16.FROMNX16U
    2, // llvm.Tensilica.IVP.MOVNX16.FROMNX8S
    2, // llvm.Tensilica.IVP.MOVNX16.FROMNX8U
    2, // llvm.Tensilica.IVP.MOVNX16.FROMNXBF16
    2, // llvm.Tensilica.IVP.MOVNX16.FROMNXF16
    2, // llvm.Tensilica.IVP.MOVNX16T
    2, // llvm.Tensilica.IVP.MOVNX16U.FROM16U
    2, // llvm.Tensilica.IVP.MOVNX16U.FROMNX16
    2, // llvm.Tensilica.IVP.MOVNX16UT
    2, // llvm.Tensilica.IVP.MOVNX32.FROMNX48
    2, // llvm.Tensilica.IVP.MOVNX32UW.FROMNX64W
    2, // llvm.Tensilica.IVP.MOVNX32W.FROMNX64W
    2, // llvm.Tensilica.IVP.MOVNX48.FROM2NX16W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROM128W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROM2NX16UW
    2, // llvm.Tensilica.IVP.MOVNX64W.FROM2NX32W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROM64W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMN.2X128W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMN.2X64W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMNX32UW
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMNX32W
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMNXQ9.30
    2, // llvm.Tensilica.IVP.MOVNX64W.FROMQ9.30
    2, // llvm.Tensilica.IVP.MOVNX8S.FROMNX16
    2, // llvm.Tensilica.IVP.MOVNX8U.FROMNX16
    2, // llvm.Tensilica.IVP.MOVNXBF16.FROMNX16
    2, // llvm.Tensilica.IVP.MOVNXBF16T
    2, // llvm.Tensilica.IVP.MOVNXCF16T
    2, // llvm.Tensilica.IVP.MOVNXF16.FROMF16
    2, // llvm.Tensilica.IVP.MOVNXF16.FROMNX16
    2, // llvm.Tensilica.IVP.MOVNXF16T
    2, // llvm.Tensilica.IVP.MOVNXQ9.30.FROMNX64W
    2, // llvm.Tensilica.IVP.MOVNXQ9.30.FROMQ9.30
    25, // llvm.Tensilica.IVP.MOVPA16
    2, // llvm.Tensilica.IVP.MOVPINT16
    25, // llvm.Tensilica.IVP.MOVPRA32
    28, // llvm.Tensilica.IVP.MOVPRA64
    2, // llvm.Tensilica.IVP.MOVPRPR
    25, // llvm.Tensilica.IVP.MOVQA16
    2, // llvm.Tensilica.IVP.MOVQINT16
    25, // llvm.Tensilica.IVP.MOVSCA2NX8
    27, // llvm.Tensilica.IVP.MOVSCA2NX8U
    25, // llvm.Tensilica.IVP.MOVSCAN.2X32
    27, // llvm.Tensilica.IVP.MOVSCAN.2X32U
    25, // llvm.Tensilica.IVP.MOVSCAN.4X64
    25, // llvm.Tensilica.IVP.MOVSCANX16
    27, // llvm.Tensilica.IVP.MOVSCANX16U
    10, // llvm.Tensilica.IVP.MOVSCFV
    28, // llvm.Tensilica.IVP.MOVSVA64
    2, // llvm.Tensilica.IVP.MOVUVR
    25, // llvm.Tensilica.IVP.MOVVA16
    25, // llvm.Tensilica.IVP.MOVVA32
    25, // llvm.Tensilica.IVP.MOVVA8
    10, // llvm.Tensilica.IVP.MOVVFS
    2, // llvm.Tensilica.IVP.MOVVI16
    2, // llvm.Tensilica.IVP.MOVVI16U
    2, // llvm.Tensilica.IVP.MOVVI32
    2, // llvm.Tensilica.IVP.MOVVI32U
    2, // llvm.Tensilica.IVP.MOVVI64
    2, // llvm.Tensilica.IVP.MOVVICF16
    2, // llvm.Tensilica.IVP.MOVVICF32
    2, // llvm.Tensilica.IVP.MOVVIF32
    2, // llvm.Tensilica.IVP.MOVVIN.2X32
    2, // llvm.Tensilica.IVP.MOVVIN.2X32U
    2, // llvm.Tensilica.IVP.MOVVIN.2XCF16
    2, // llvm.Tensilica.IVP.MOVVIN.2XCF32
    2, // llvm.Tensilica.IVP.MOVVIN.2XF32
    2, // llvm.Tensilica.IVP.MOVVIN.4X64
    2, // llvm.Tensilica.IVP.MOVVIN.4XCF32
    2, // llvm.Tensilica.IVP.MOVVINT16
    2, // llvm.Tensilica.IVP.MOVVINT8
    2, // llvm.Tensilica.IVP.MOVVINX16
    2, // llvm.Tensilica.IVP.MOVVINX16U
    2, // llvm.Tensilica.IVP.MOVVINXCF16
    2, // llvm.Tensilica.IVP.MOVVPR
    10, // llvm.Tensilica.IVP.MOVVSCF
    2, // llvm.Tensilica.IVP.MOVVV
    2, // llvm.Tensilica.IVP.MOVWW
    2, // llvm.Tensilica.IVP.MUL16
    2, // llvm.Tensilica.IVP.MUL16PACKL
    2, // llvm.Tensilica.IVP.MUL16PACKP
    2, // llvm.Tensilica.IVP.MUL16PACKQ
    2, // llvm.Tensilica.IVP.MUL16UPACKL
    2, // llvm.Tensilica.IVP.MUL2N8XR16
    2, // llvm.Tensilica.IVP.MUL2NX8
    2, // llvm.Tensilica.IVP.MUL32
    2, // llvm.Tensilica.IVP.MUL4T2N8XR8
    2, // llvm.Tensilica.IVP.MUL4TA2N8XR8
    2, // llvm.Tensilica.IVP.MUL4TAN16XR8
    2, // llvm.Tensilica.IVP.MUL4TN16XR8
    2, // llvm.Tensilica.IVP.MULA16
    2, // llvm.Tensilica.IVP.MULA16PACKL
    2, // llvm.Tensilica.IVP.MULA16PACKLT
    2, // llvm.Tensilica.IVP.MULA16PACKP
    2, // llvm.Tensilica.IVP.MULA16PACKPT
    2, // llvm.Tensilica.IVP.MULA16PACKQ
    2, // llvm.Tensilica.IVP.MULA16PACKQT
    2, // llvm.Tensilica.IVP.MULA16UPACKL
    2, // llvm.Tensilica.IVP.MULA16UPACKLT
    2, // llvm.Tensilica.IVP.MULA2N8XR16
    2, // llvm.Tensilica.IVP.MULA2NX8
    2, // llvm.Tensilica.IVP.MULA32
    4, // llvm.Tensilica.IVP.MULACF16
    4, // llvm.Tensilica.IVP.MULACF32
    4, // llvm.Tensilica.IVP.MULAF32T
    2, // llvm.Tensilica.IVP.MULAHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULAI2NR8UX16
    2, // llvm.Tensilica.IVP.MULAI2NR8X16
    2, // llvm.Tensilica.IVP.MULAI2NX8X16
    2, // llvm.Tensilica.IVP.MULAN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULAN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULAN.2X32
    2, // llvm.Tensilica.IVP.MULAN.2X32C
    2, // llvm.Tensilica.IVP.MULAN.2X32C.0
    2, // llvm.Tensilica.IVP.MULAN.2X32C.1
    2, // llvm.Tensilica.IVP.MULAN.2X32J
    4, // llvm.Tensilica.IVP.MULAN.2XCF16
    4, // llvm.Tensilica.IVP.MULAN.2XCF16T
    4, // llvm.Tensilica.IVP.MULAN.2XCF32
    4, // llvm.Tensilica.IVP.MULAN.2XCF32T
    4, // llvm.Tensilica.IVP.MULAN.2XF32
    4, // llvm.Tensilica.IVP.MULAN.2XF32T
    4, // llvm.Tensilica.IVP.MULAN.4XCF32
    4, // llvm.Tensilica.IVP.MULAN.4XCF32T
    2, // llvm.Tensilica.IVP.MULANF32T
    2, // llvm.Tensilica.IVP.MULANN.2XF32
    2, // llvm.Tensilica.IVP.MULANN.2XF32T
    2, // llvm.Tensilica.IVP.MULANNXF16
    2, // llvm.Tensilica.IVP.MULANNXF16T
    2, // llvm.Tensilica.IVP.MULANX16
    2, // llvm.Tensilica.IVP.MULANX16C
    2, // llvm.Tensilica.IVP.MULANX16J
    2, // llvm.Tensilica.IVP.MULANX16PACKL
    2, // llvm.Tensilica.IVP.MULANX16PACKLT
    2, // llvm.Tensilica.IVP.MULANX16PACKP
    2, // llvm.Tensilica.IVP.MULANX16PACKPT
    2, // llvm.Tensilica.IVP.MULANX16PACKQ
    2, // llvm.Tensilica.IVP.MULANX16PACKQT
    2, // llvm.Tensilica.IVP.MULANX16UPACKL
    2, // llvm.Tensilica.IVP.MULANX16UPACKLT
    4, // llvm.Tensilica.IVP.MULANXCF16
    4, // llvm.Tensilica.IVP.MULANXCF16T
    4, // llvm.Tensilica.IVP.MULANXF16
    4, // llvm.Tensilica.IVP.MULANXF16T
    4, // llvm.Tensilica.IVP.MULCF16
    4, // llvm.Tensilica.IVP.MULCF32
    4, // llvm.Tensilica.IVP.MULCF32.SCALAR.PSEUDO
    4, // llvm.Tensilica.IVP.MULF32T
    2, // llvm.Tensilica.IVP.MULFQ2N8XR8
    2, // llvm.Tensilica.IVP.MULFQA2N8XR8
    2, // llvm.Tensilica.IVP.MULFQAN16XR8
    2, // llvm.Tensilica.IVP.MULFQN16XR8
    2, // llvm.Tensilica.IVP.MULHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULI2NR8UX16
    2, // llvm.Tensilica.IVP.MULI2NR8X16
    2, // llvm.Tensilica.IVP.MULI2NX8X16
    4, // llvm.Tensilica.IVP.MULJACF16
    4, // llvm.Tensilica.IVP.MULJACF32
    4, // llvm.Tensilica.IVP.MULJAN.2XCF16
    4, // llvm.Tensilica.IVP.MULJAN.2XCF16T
    4, // llvm.Tensilica.IVP.MULJAN.2XCF32
    4, // llvm.Tensilica.IVP.MULJAN.2XCF32T
    4, // llvm.Tensilica.IVP.MULJAN.4XCF32
    4, // llvm.Tensilica.IVP.MULJAN.4XCF32T
    4, // llvm.Tensilica.IVP.MULJANXCF16
    4, // llvm.Tensilica.IVP.MULJANXCF16T
    4, // llvm.Tensilica.IVP.MULJCF16
    4, // llvm.Tensilica.IVP.MULJCF32
    4, // llvm.Tensilica.IVP.MULJN.2XCF16
    4, // llvm.Tensilica.IVP.MULJN.2XCF16T
    4, // llvm.Tensilica.IVP.MULJN.2XCF32
    4, // llvm.Tensilica.IVP.MULJN.2XCF32T
    4, // llvm.Tensilica.IVP.MULJN.4XCF32
    4, // llvm.Tensilica.IVP.MULJN.4XCF32T
    4, // llvm.Tensilica.IVP.MULJNXCF16
    4, // llvm.Tensilica.IVP.MULJNXCF16T
    4, // llvm.Tensilica.IVP.MULJSCF16
    4, // llvm.Tensilica.IVP.MULJSCF32
    4, // llvm.Tensilica.IVP.MULJSN.2XCF16
    4, // llvm.Tensilica.IVP.MULJSN.2XCF16T
    4, // llvm.Tensilica.IVP.MULJSN.2XCF32
    4, // llvm.Tensilica.IVP.MULJSN.2XCF32T
    4, // llvm.Tensilica.IVP.MULJSN.4XCF32
    4, // llvm.Tensilica.IVP.MULJSN.4XCF32T
    4, // llvm.Tensilica.IVP.MULJSNXCF16
    4, // llvm.Tensilica.IVP.MULJSNXCF16T
    4, // llvm.Tensilica.IVP.MULMASCF16
    4, // llvm.Tensilica.IVP.MULMASCF32
    4, // llvm.Tensilica.IVP.MULMASN.2XCF16
    4, // llvm.Tensilica.IVP.MULMASN.2XCF16T
    4, // llvm.Tensilica.IVP.MULMASN.2XCF32
    4, // llvm.Tensilica.IVP.MULMASN.2XCF32T
    4, // llvm.Tensilica.IVP.MULMASN.2XF32
    4, // llvm.Tensilica.IVP.MULMASN.2XF32T
    4, // llvm.Tensilica.IVP.MULMASN.4XCF32
    4, // llvm.Tensilica.IVP.MULMASN.4XCF32T
    4, // llvm.Tensilica.IVP.MULMASNXCF16
    4, // llvm.Tensilica.IVP.MULMASNXCF16T
    4, // llvm.Tensilica.IVP.MULMASNXF16
    4, // llvm.Tensilica.IVP.MULMASNXF16T
    4, // llvm.Tensilica.IVP.MULMCF16
    4, // llvm.Tensilica.IVP.MULMCF32
    4, // llvm.Tensilica.IVP.MULMN.2XCF16
    4, // llvm.Tensilica.IVP.MULMN.2XCF16T
    4, // llvm.Tensilica.IVP.MULMN.2XCF32
    4, // llvm.Tensilica.IVP.MULMN.2XCF32T
    4, // llvm.Tensilica.IVP.MULMN.2XF32
    4, // llvm.Tensilica.IVP.MULMN.2XF32T
    4, // llvm.Tensilica.IVP.MULMN.4XCF32
    4, // llvm.Tensilica.IVP.MULMN.4XCF32T
    4, // llvm.Tensilica.IVP.MULMNXCF16
    4, // llvm.Tensilica.IVP.MULMNXCF16T
    4, // llvm.Tensilica.IVP.MULMNXF16
    4, // llvm.Tensilica.IVP.MULMNXF16T
    2, // llvm.Tensilica.IVP.MULN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULN.2X32
    2, // llvm.Tensilica.IVP.MULN.2X32C
    2, // llvm.Tensilica.IVP.MULN.2X32C.0
    2, // llvm.Tensilica.IVP.MULN.2X32J
    4, // llvm.Tensilica.IVP.MULN.2XCF16
    4, // llvm.Tensilica.IVP.MULN.2XCF16T
    4, // llvm.Tensilica.IVP.MULN.2XCF32
    4, // llvm.Tensilica.IVP.MULN.2XCF32.SCALAR.PSEUDO
    4, // llvm.Tensilica.IVP.MULN.2XCF32T
    4, // llvm.Tensilica.IVP.MULN.2XCF32T.SCALAR.PSEUDO
    4, // llvm.Tensilica.IVP.MULN.2XF32
    4, // llvm.Tensilica.IVP.MULN.2XF32T
    4, // llvm.Tensilica.IVP.MULN.4XCF32
    4, // llvm.Tensilica.IVP.MULN.4XCF32.SCALAR.PSEUDO
    4, // llvm.Tensilica.IVP.MULN.4XCF32T
    4, // llvm.Tensilica.IVP.MULN.4XCF32T.SCALAR.PSEUDO
    2, // llvm.Tensilica.IVP.MULNX16
    2, // llvm.Tensilica.IVP.MULNX16C
    2, // llvm.Tensilica.IVP.MULNX16J
    2, // llvm.Tensilica.IVP.MULNX16PACKL
    2, // llvm.Tensilica.IVP.MULNX16PACKP
    2, // llvm.Tensilica.IVP.MULNX16PACKQ
    2, // llvm.Tensilica.IVP.MULNX16UPACKL
    4, // llvm.Tensilica.IVP.MULNXBF16
    4, // llvm.Tensilica.IVP.MULNXBF16T
    4, // llvm.Tensilica.IVP.MULNXCF16
    4, // llvm.Tensilica.IVP.MULNXCF16T
    4, // llvm.Tensilica.IVP.MULNXF16
    4, // llvm.Tensilica.IVP.MULNXF16T
    2, // llvm.Tensilica.IVP.MULP2N8XR16
    2, // llvm.Tensilica.IVP.MULP2N8XR8
    2, // llvm.Tensilica.IVP.MULP2NX8
    2, // llvm.Tensilica.IVP.MULPA2N8XR16
    2, // llvm.Tensilica.IVP.MULPA2N8XR8
    2, // llvm.Tensilica.IVP.MULPA2NX8
    2, // llvm.Tensilica.IVP.MULPAI2NR8X16
    2, // llvm.Tensilica.IVP.MULPAN16XR16
    2, // llvm.Tensilica.IVP.MULPANX16
    2, // llvm.Tensilica.IVP.MULPD2NX8
    2, // llvm.Tensilica.IVP.MULPDA2NX8
    2, // llvm.Tensilica.IVP.MULPDANX16
    2, // llvm.Tensilica.IVP.MULPDNX16
    2, // llvm.Tensilica.IVP.MULPI2NR8X16
    2, // llvm.Tensilica.IVP.MULPN16XR16
    2, // llvm.Tensilica.IVP.MULPNX16
    2, // llvm.Tensilica.IVP.MULPS2NX8
    2, // llvm.Tensilica.IVP.MULPSNX16
    2, // llvm.Tensilica.IVP.MULQ2N8DXGR8
    2, // llvm.Tensilica.IVP.MULQ2N8DXR8
    2, // llvm.Tensilica.IVP.MULQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULQ2N8QXGR8
    2, // llvm.Tensilica.IVP.MULQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULQ2N8XR8
    2, // llvm.Tensilica.IVP.MULQA2N8DXGR8
    2, // llvm.Tensilica.IVP.MULQA2N8DXR8
    2, // llvm.Tensilica.IVP.MULQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULQA2N8QXGR8
    2, // llvm.Tensilica.IVP.MULQA2N8QXR8
    2, // llvm.Tensilica.IVP.MULQA2N8XR8
    2, // llvm.Tensilica.IVP.MULQAN16XR8
    2, // llvm.Tensilica.IVP.MULQAN8XR16
    2, // llvm.Tensilica.IVP.MULQN16XR8
    2, // llvm.Tensilica.IVP.MULQN8XR16
    2, // llvm.Tensilica.IVP.MULRLNX16
    2, // llvm.Tensilica.IVP.MULS16
    2, // llvm.Tensilica.IVP.MULS16PACKL
    2, // llvm.Tensilica.IVP.MULS16PACKP
    2, // llvm.Tensilica.IVP.MULS16PACKQ
    2, // llvm.Tensilica.IVP.MULS16UPACKL
    2, // llvm.Tensilica.IVP.MULS2NX8
    2, // llvm.Tensilica.IVP.MULS32
    4, // llvm.Tensilica.IVP.MULSCF16
    4, // llvm.Tensilica.IVP.MULSCF32
    4, // llvm.Tensilica.IVP.MULSF32T
    2, // llvm.Tensilica.IVP.MULSGN16
    2, // llvm.Tensilica.IVP.MULSGN32
    2, // llvm.Tensilica.IVP.MULSGNN.2X32
    2, // llvm.Tensilica.IVP.MULSGNNX16
    2, // llvm.Tensilica.IVP.MULSGNS16
    2, // llvm.Tensilica.IVP.MULSGNSNX16
    2, // llvm.Tensilica.IVP.MULSHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULSN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSN.2X32
    2, // llvm.Tensilica.IVP.MULSN.2X32C
    2, // llvm.Tensilica.IVP.MULSN.2X32C.0
    2, // llvm.Tensilica.IVP.MULSN.2X32C.1
    2, // llvm.Tensilica.IVP.MULSN.2X32J
    4, // llvm.Tensilica.IVP.MULSN.2XCF16
    4, // llvm.Tensilica.IVP.MULSN.2XCF16T
    4, // llvm.Tensilica.IVP.MULSN.2XCF32
    4, // llvm.Tensilica.IVP.MULSN.2XCF32T
    4, // llvm.Tensilica.IVP.MULSN.2XF32
    4, // llvm.Tensilica.IVP.MULSN.2XF32T
    4, // llvm.Tensilica.IVP.MULSN.4XCF32
    4, // llvm.Tensilica.IVP.MULSN.4XCF32T
    2, // llvm.Tensilica.IVP.MULSNF32T
    2, // llvm.Tensilica.IVP.MULSNN.2XF32
    2, // llvm.Tensilica.IVP.MULSNN.2XF32T
    2, // llvm.Tensilica.IVP.MULSNNXF16
    2, // llvm.Tensilica.IVP.MULSNNXF16T
    2, // llvm.Tensilica.IVP.MULSNX16
    2, // llvm.Tensilica.IVP.MULSNX16C
    2, // llvm.Tensilica.IVP.MULSNX16J
    2, // llvm.Tensilica.IVP.MULSNX16PACKL
    2, // llvm.Tensilica.IVP.MULSNX16PACKP
    2, // llvm.Tensilica.IVP.MULSNX16PACKQ
    2, // llvm.Tensilica.IVP.MULSNX16UPACKL
    4, // llvm.Tensilica.IVP.MULSNXCF16
    4, // llvm.Tensilica.IVP.MULSNXCF16T
    4, // llvm.Tensilica.IVP.MULSNXF16
    4, // llvm.Tensilica.IVP.MULSNXF16T
    4, // llvm.Tensilica.IVP.MULSONEN.2XF32
    4, // llvm.Tensilica.IVP.MULSONEN.2XF32T
    4, // llvm.Tensilica.IVP.MULSONENXF16
    4, // llvm.Tensilica.IVP.MULSONENXF16T
    2, // llvm.Tensilica.IVP.MULSU4T2N8XR8
    2, // llvm.Tensilica.IVP.MULSU4TA2N8XR8
    2, // llvm.Tensilica.IVP.MULSUAHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSUAN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULSUAN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSUFQ2N8XR8
    2, // llvm.Tensilica.IVP.MULSUFQA2N8XR8
    2, // llvm.Tensilica.IVP.MULSUHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSUN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULSUN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSUP2N8XR8
    2, // llvm.Tensilica.IVP.MULSUPA2N8XR8
    2, // llvm.Tensilica.IVP.MULSUPAN16XR16
    2, // llvm.Tensilica.IVP.MULSUPN16XR16
    2, // llvm.Tensilica.IVP.MULSUQ2N8DXGR8
    2, // llvm.Tensilica.IVP.MULSUQ2N8DXR8
    2, // llvm.Tensilica.IVP.MULSUQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULSUQ2N8QXGR8
    2, // llvm.Tensilica.IVP.MULSUQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULSUQ2N8XR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8DXGR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8DXR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8QXGR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8QXR8
    2, // llvm.Tensilica.IVP.MULSUQA2N8XR8
    2, // llvm.Tensilica.IVP.MULSUSHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULSUSN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULSUSN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUS2N8XR16
    2, // llvm.Tensilica.IVP.MULUS2NX8
    2, // llvm.Tensilica.IVP.MULUS2NX8U
    2, // llvm.Tensilica.IVP.MULUS32U
    2, // llvm.Tensilica.IVP.MULUS4T2N8XR8
    2, // llvm.Tensilica.IVP.MULUS4TA2N8XR8
    2, // llvm.Tensilica.IVP.MULUS8U
    2, // llvm.Tensilica.IVP.MULUSA2N8XR16
    2, // llvm.Tensilica.IVP.MULUSA2NX8
    2, // llvm.Tensilica.IVP.MULUSA2NX8U
    2, // llvm.Tensilica.IVP.MULUSA32U
    2, // llvm.Tensilica.IVP.MULUSA8U
    2, // llvm.Tensilica.IVP.MULUSAHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSAI2NR8X16
    2, // llvm.Tensilica.IVP.MULUSAI2NX8X16
    2, // llvm.Tensilica.IVP.MULUSAN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUSAN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSAN.2X32
    2, // llvm.Tensilica.IVP.MULUSAN.2X32U
    2, // llvm.Tensilica.IVP.MULUSANX16
    2, // llvm.Tensilica.IVP.MULUSFQ2N8XR8
    2, // llvm.Tensilica.IVP.MULUSFQA2N8XR8
    2, // llvm.Tensilica.IVP.MULUSHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSI2NR8X16
    2, // llvm.Tensilica.IVP.MULUSI2NX8X16
    2, // llvm.Tensilica.IVP.MULUSN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUSN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSN.2X32
    2, // llvm.Tensilica.IVP.MULUSN.2X32U
    2, // llvm.Tensilica.IVP.MULUSNX16
    2, // llvm.Tensilica.IVP.MULUSP2N8XR16
    2, // llvm.Tensilica.IVP.MULUSP2N8XR8
    2, // llvm.Tensilica.IVP.MULUSP2NX8
    2, // llvm.Tensilica.IVP.MULUSPA2N8XR16
    2, // llvm.Tensilica.IVP.MULUSPA2N8XR8
    2, // llvm.Tensilica.IVP.MULUSPA2NX8
    2, // llvm.Tensilica.IVP.MULUSPAI2NR8X16
    2, // llvm.Tensilica.IVP.MULUSPAN16XR16
    2, // llvm.Tensilica.IVP.MULUSPANX16
    2, // llvm.Tensilica.IVP.MULUSPD2NX8
    2, // llvm.Tensilica.IVP.MULUSPDA2NX8
    2, // llvm.Tensilica.IVP.MULUSPDANX16
    2, // llvm.Tensilica.IVP.MULUSPDNX16
    2, // llvm.Tensilica.IVP.MULUSPI2NR8X16
    2, // llvm.Tensilica.IVP.MULUSPN16XR16
    2, // llvm.Tensilica.IVP.MULUSPNX16
    2, // llvm.Tensilica.IVP.MULUSPS2NX8
    2, // llvm.Tensilica.IVP.MULUSPSNX16
    2, // llvm.Tensilica.IVP.MULUSQ2N8DXGR8
    2, // llvm.Tensilica.IVP.MULUSQ2N8DXR8
    2, // llvm.Tensilica.IVP.MULUSQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULUSQ2N8QXGR8
    2, // llvm.Tensilica.IVP.MULUSQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULUSQ2N8XR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8DXGR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8DXR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8QXGR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8QXR8
    2, // llvm.Tensilica.IVP.MULUSQA2N8XR8
    2, // llvm.Tensilica.IVP.MULUSS16U
    2, // llvm.Tensilica.IVP.MULUSS2NX8
    2, // llvm.Tensilica.IVP.MULUSS2NX8U
    2, // llvm.Tensilica.IVP.MULUSS32U
    2, // llvm.Tensilica.IVP.MULUSS8U
    2, // llvm.Tensilica.IVP.MULUSSHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSSN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUSSN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUSSN.2X32
    2, // llvm.Tensilica.IVP.MULUSSN.2X32U
    2, // llvm.Tensilica.IVP.MULUSSNX16
    2, // llvm.Tensilica.IVP.MULUSSNX16U
    2, // llvm.Tensilica.IVP.MULUSW32U
    2, // llvm.Tensilica.IVP.MULUSWA32U
    2, // llvm.Tensilica.IVP.MULUSWAN.2X32
    2, // llvm.Tensilica.IVP.MULUSWAN.2X32U
    2, // llvm.Tensilica.IVP.MULUSWN.2X32
    2, // llvm.Tensilica.IVP.MULUSWN.2X32U
    2, // llvm.Tensilica.IVP.MULUSWS32U
    2, // llvm.Tensilica.IVP.MULUSWSN.2X32
    2, // llvm.Tensilica.IVP.MULUSWSN.2X32U
    2, // llvm.Tensilica.IVP.MULUU16U
    2, // llvm.Tensilica.IVP.MULUU2NX8
    2, // llvm.Tensilica.IVP.MULUU2NX8U
    2, // llvm.Tensilica.IVP.MULUU32U
    2, // llvm.Tensilica.IVP.MULUU4T2N8XR8
    2, // llvm.Tensilica.IVP.MULUU4TA2N8XR8
    2, // llvm.Tensilica.IVP.MULUU8U
    2, // llvm.Tensilica.IVP.MULUUA16U
    2, // llvm.Tensilica.IVP.MULUUA2NX8
    2, // llvm.Tensilica.IVP.MULUUA2NX8U
    2, // llvm.Tensilica.IVP.MULUUA32U
    2, // llvm.Tensilica.IVP.MULUUA8U
    2, // llvm.Tensilica.IVP.MULUUAHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUAN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUUAN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUAN.2X32
    2, // llvm.Tensilica.IVP.MULUUAN.2X32U
    2, // llvm.Tensilica.IVP.MULUUANX16
    2, // llvm.Tensilica.IVP.MULUUANX16U
    2, // llvm.Tensilica.IVP.MULUUFQ2N8XR8
    2, // llvm.Tensilica.IVP.MULUUFQA2N8XR8
    2, // llvm.Tensilica.IVP.MULUUHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUUN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUN.2X32
    2, // llvm.Tensilica.IVP.MULUUN.2X32U
    2, // llvm.Tensilica.IVP.MULUUNX16
    2, // llvm.Tensilica.IVP.MULUUNX16U
    2, // llvm.Tensilica.IVP.MULUUP2N8XR8
    2, // llvm.Tensilica.IVP.MULUUP2NX8
    2, // llvm.Tensilica.IVP.MULUUPA2N8XR8
    2, // llvm.Tensilica.IVP.MULUUPA2NX8
    2, // llvm.Tensilica.IVP.MULUUPAN16XR16
    2, // llvm.Tensilica.IVP.MULUUPANX16
    2, // llvm.Tensilica.IVP.MULUUPD2NX8
    2, // llvm.Tensilica.IVP.MULUUPDA2NX8
    2, // llvm.Tensilica.IVP.MULUUPDANX16
    2, // llvm.Tensilica.IVP.MULUUPDNX16
    2, // llvm.Tensilica.IVP.MULUUPN16XR16
    2, // llvm.Tensilica.IVP.MULUUPNX16
    2, // llvm.Tensilica.IVP.MULUUPS2NX8
    2, // llvm.Tensilica.IVP.MULUUPSNX16
    2, // llvm.Tensilica.IVP.MULUUQ2N8DXGR8
    2, // llvm.Tensilica.IVP.MULUUQ2N8DXR8
    2, // llvm.Tensilica.IVP.MULUUQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULUUQ2N8QXGR8
    2, // llvm.Tensilica.IVP.MULUUQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULUUQ2N8XR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8DXGR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8DXR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8QXGR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8QXR8
    2, // llvm.Tensilica.IVP.MULUUQA2N8XR8
    2, // llvm.Tensilica.IVP.MULUUS16U
    2, // llvm.Tensilica.IVP.MULUUS2NX8
    2, // llvm.Tensilica.IVP.MULUUS2NX8U
    2, // llvm.Tensilica.IVP.MULUUS32U
    2, // llvm.Tensilica.IVP.MULUUS8U
    2, // llvm.Tensilica.IVP.MULUUSHN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUSN.2X16X32.0
    2, // llvm.Tensilica.IVP.MULUUSN.2X16X32.1
    2, // llvm.Tensilica.IVP.MULUUSN.2X32
    2, // llvm.Tensilica.IVP.MULUUSN.2X32U
    2, // llvm.Tensilica.IVP.MULUUSNX16
    2, // llvm.Tensilica.IVP.MULUUSNX16U
    2, // llvm.Tensilica.IVP.MULUUW32U
    2, // llvm.Tensilica.IVP.MULUUWA32U
    2, // llvm.Tensilica.IVP.MULUUWAN.2X32
    2, // llvm.Tensilica.IVP.MULUUWAN.2X32U
    2, // llvm.Tensilica.IVP.MULUUWN.2X32
    2, // llvm.Tensilica.IVP.MULUUWN.2X32U
    2, // llvm.Tensilica.IVP.MULUUWS32U
    2, // llvm.Tensilica.IVP.MULUUWSN.2X32
    2, // llvm.Tensilica.IVP.MULUUWSN.2X32U
    2, // llvm.Tensilica.IVP.MULUUZSQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULUUZSQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULUUZSQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULUUZSQA2N8QXR8
    2, // llvm.Tensilica.IVP.MULW32
    2, // llvm.Tensilica.IVP.MULWA32
    2, // llvm.Tensilica.IVP.MULWAN.2X32
    2, // llvm.Tensilica.IVP.MULWN.2X32
    2, // llvm.Tensilica.IVP.MULWS32
    2, // llvm.Tensilica.IVP.MULWSN.2X32
    2, // llvm.Tensilica.IVP.MULZSQ2N8OXR8
    2, // llvm.Tensilica.IVP.MULZSQ2N8QXR8
    2, // llvm.Tensilica.IVP.MULZSQA2N8OXR8
    2, // llvm.Tensilica.IVP.MULZSQA2N8QXR8
    2, // llvm.Tensilica.IVP.NEG16
    2, // llvm.Tensilica.IVP.NEG16T
    2, // llvm.Tensilica.IVP.NEG16U
    2, // llvm.Tensilica.IVP.NEG16UT
    2, // llvm.Tensilica.IVP.NEG2NX8
    2, // llvm.Tensilica.IVP.NEG2NX8U
    2, // llvm.Tensilica.IVP.NEG32
    2, // llvm.Tensilica.IVP.NEG32U
    2, // llvm.Tensilica.IVP.NEG8
    2, // llvm.Tensilica.IVP.NEG8U
    2, // llvm.Tensilica.IVP.NEGC32
    2, // llvm.Tensilica.IVP.NEGCF16
    2, // llvm.Tensilica.IVP.NEGCF32
    2, // llvm.Tensilica.IVP.NEGCF32T
    2, // llvm.Tensilica.IVP.NEGF32T
    2, // llvm.Tensilica.IVP.NEGN.2X32
    2, // llvm.Tensilica.IVP.NEGN.2X32U
    2, // llvm.Tensilica.IVP.NEGN.2XC32
    2, // llvm.Tensilica.IVP.NEGN.2XCF16
    2, // llvm.Tensilica.IVP.NEGN.2XCF16T
    2, // llvm.Tensilica.IVP.NEGN.2XCF32
    2, // llvm.Tensilica.IVP.NEGN.2XCF32T
    2, // llvm.Tensilica.IVP.NEGN.2XF32
    2, // llvm.Tensilica.IVP.NEGN.2XF32T
    2, // llvm.Tensilica.IVP.NEGN.4XC32
    2, // llvm.Tensilica.IVP.NEGN.4XCF32
    2, // llvm.Tensilica.IVP.NEGN.4XCF32T
    2, // llvm.Tensilica.IVP.NEGNX16
    2, // llvm.Tensilica.IVP.NEGNX16T
    2, // llvm.Tensilica.IVP.NEGNX16U
    2, // llvm.Tensilica.IVP.NEGNX16UT
    2, // llvm.Tensilica.IVP.NEGNXBF16
    2, // llvm.Tensilica.IVP.NEGNXBF16T
    2, // llvm.Tensilica.IVP.NEGNXCF16
    2, // llvm.Tensilica.IVP.NEGNXCF16T
    2, // llvm.Tensilica.IVP.NEGNXF16
    2, // llvm.Tensilica.IVP.NEGNXF16T
    2, // llvm.Tensilica.IVP.NEGS16
    2, // llvm.Tensilica.IVP.NEGS16T
    2, // llvm.Tensilica.IVP.NEGS32
    2, // llvm.Tensilica.IVP.NEGSN.2X32
    2, // llvm.Tensilica.IVP.NEGSNX16
    2, // llvm.Tensilica.IVP.NEGSNX16T
    2, // llvm.Tensilica.IVP.NEQ16
    2, // llvm.Tensilica.IVP.NEQ16U
    2, // llvm.Tensilica.IVP.NEQ2NX8
    2, // llvm.Tensilica.IVP.NEQ2NX8U
    2, // llvm.Tensilica.IVP.NEQ32
    2, // llvm.Tensilica.IVP.NEQ32U
    2, // llvm.Tensilica.IVP.NEQ8
    2, // llvm.Tensilica.IVP.NEQ8U
    2, // llvm.Tensilica.IVP.NEQN.2X32
    2, // llvm.Tensilica.IVP.NEQN.2X32U
    2, // llvm.Tensilica.IVP.NEQNX16
    2, // llvm.Tensilica.IVP.NEQNX16U
    2, // llvm.Tensilica.IVP.NEXP01F32T
    2, // llvm.Tensilica.IVP.NEXP01N.2XF32
    2, // llvm.Tensilica.IVP.NEXP01N.2XF32T
    2, // llvm.Tensilica.IVP.NEXP01NXF16
    2, // llvm.Tensilica.IVP.NEXP01NXF16T
    2, // llvm.Tensilica.IVP.NEXP0NXF16
    2, // llvm.Tensilica.IVP.NEXP0NXF16T
    2, // llvm.Tensilica.IVP.NOT16
    2, // llvm.Tensilica.IVP.NOT16U
    2, // llvm.Tensilica.IVP.NOT2NX8
    2, // llvm.Tensilica.IVP.NOT2NX8U
    2, // llvm.Tensilica.IVP.NOT32
    2, // llvm.Tensilica.IVP.NOT32U
    2, // llvm.Tensilica.IVP.NOT64
    2, // llvm.Tensilica.IVP.NOTB
    2, // llvm.Tensilica.IVP.NOTB1
    2, // llvm.Tensilica.IVP.NOTB2N
    2, // llvm.Tensilica.IVP.NOTBN
    2, // llvm.Tensilica.IVP.NOTBN.2
    2, // llvm.Tensilica.IVP.NOTBN.4
    2, // llvm.Tensilica.IVP.NOTN.2X32
    2, // llvm.Tensilica.IVP.NOTN.2X32U
    2, // llvm.Tensilica.IVP.NOTN.4X64
    2, // llvm.Tensilica.IVP.NOTNX16
    2, // llvm.Tensilica.IVP.NOTNX16U
    2, // llvm.Tensilica.IVP.NSA16
    2, // llvm.Tensilica.IVP.NSA32
    2, // llvm.Tensilica.IVP.NSAN.2X32
    2, // llvm.Tensilica.IVP.NSANX16
    2, // llvm.Tensilica.IVP.NSAU16U
    2, // llvm.Tensilica.IVP.NSAU32U
    2, // llvm.Tensilica.IVP.NSAUN.2X32
    2, // llvm.Tensilica.IVP.NSAUN.2X32U
    2, // llvm.Tensilica.IVP.NSAUNX16
    2, // llvm.Tensilica.IVP.NSAUNX16U
    4, // llvm.Tensilica.IVP.OEQCF16
    4, // llvm.Tensilica.IVP.OEQCF32
    4, // llvm.Tensilica.IVP.OEQF32T
    4, // llvm.Tensilica.IVP.OEQN.2XCF16
    4, // llvm.Tensilica.IVP.OEQN.2XCF16T
    4, // llvm.Tensilica.IVP.OEQN.2XCF32
    4, // llvm.Tensilica.IVP.OEQN.2XCF32T
    4, // llvm.Tensilica.IVP.OEQN.2XF32
    4, // llvm.Tensilica.IVP.OEQN.2XF32T
    4, // llvm.Tensilica.IVP.OEQNXBF16
    4, // llvm.Tensilica.IVP.OEQNXBF16T
    4, // llvm.Tensilica.IVP.OEQNXCF16
    4, // llvm.Tensilica.IVP.OEQNXCF16T
    4, // llvm.Tensilica.IVP.OEQNXF16
    4, // llvm.Tensilica.IVP.OEQNXF16T
    4, // llvm.Tensilica.IVP.OGEN.2XF32
    4, // llvm.Tensilica.IVP.OGENXBF16
    4, // llvm.Tensilica.IVP.OGENXF16
    4, // llvm.Tensilica.IVP.OGTN.2XF32
    4, // llvm.Tensilica.IVP.OGTNXBF16
    4, // llvm.Tensilica.IVP.OGTNXF16
    4, // llvm.Tensilica.IVP.OLEF32T
    4, // llvm.Tensilica.IVP.OLEN.2XF32
    4, // llvm.Tensilica.IVP.OLEN.2XF32T
    4, // llvm.Tensilica.IVP.OLENXBF16
    4, // llvm.Tensilica.IVP.OLENXBF16T
    4, // llvm.Tensilica.IVP.OLENXF16
    4, // llvm.Tensilica.IVP.OLENXF16T
    4, // llvm.Tensilica.IVP.OLTF32T
    4, // llvm.Tensilica.IVP.OLTN.2XF32
    4, // llvm.Tensilica.IVP.OLTN.2XF32T
    4, // llvm.Tensilica.IVP.OLTNXBF16
    4, // llvm.Tensilica.IVP.OLTNXBF16T
    4, // llvm.Tensilica.IVP.OLTNXF16
    4, // llvm.Tensilica.IVP.OLTNXF16T
    18, // llvm.Tensilica.IVP.OPERATOR.SLL16.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SLL16.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SLL16U.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SLL16U.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SLLNX16.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SLLNX16.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SLLNX16U.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SLLNX16U.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SRA16.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SRA16.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SRANX16.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SRANX16.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SRL16U.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SRL16U.32U
    18, // llvm.Tensilica.IVP.OPERATOR.SRLNX16U.32S
    29, // llvm.Tensilica.IVP.OPERATOR.SRLNX16U.32U
    2, // llvm.Tensilica.IVP.OR16
    2, // llvm.Tensilica.IVP.OR16U
    2, // llvm.Tensilica.IVP.OR2NX8
    2, // llvm.Tensilica.IVP.OR2NX8U
    2, // llvm.Tensilica.IVP.OR32
    2, // llvm.Tensilica.IVP.OR32U
    2, // llvm.Tensilica.IVP.OR64
    2, // llvm.Tensilica.IVP.OR8
    2, // llvm.Tensilica.IVP.OR8U
    2, // llvm.Tensilica.IVP.ORB
    2, // llvm.Tensilica.IVP.ORB1
    2, // llvm.Tensilica.IVP.ORB2N
    2, // llvm.Tensilica.IVP.ORBN
    2, // llvm.Tensilica.IVP.ORBN.2
    2, // llvm.Tensilica.IVP.ORBN.4
    2, // llvm.Tensilica.IVP.ORN.2X32
    2, // llvm.Tensilica.IVP.ORN.2X32U
    2, // llvm.Tensilica.IVP.ORN.4X64
    2, // llvm.Tensilica.IVP.ORNOTB
    2, // llvm.Tensilica.IVP.ORNOTB1
    2, // llvm.Tensilica.IVP.ORNOTB2N
    2, // llvm.Tensilica.IVP.ORNOTBN
    2, // llvm.Tensilica.IVP.ORNOTBN.2
    2, // llvm.Tensilica.IVP.ORNOTBN.4
    2, // llvm.Tensilica.IVP.ORNX16
    2, // llvm.Tensilica.IVP.ORNX16U
    2, // llvm.Tensilica.IVP.PACKHN.2X64W
    2, // llvm.Tensilica.IVP.PACKL2NX32W
    2, // llvm.Tensilica.IVP.PACKL2NX32W.0
    2, // llvm.Tensilica.IVP.PACKL2NX32W.1
    2, // llvm.Tensilica.IVP.PACKLN.2X128W
    2, // llvm.Tensilica.IVP.PACKLN.2X64W
    2, // llvm.Tensilica.IVP.PACKLNX64W
    2, // llvm.Tensilica.IVP.PACKLWN.2X128W
    2, // llvm.Tensilica.IVP.PACKMNX64W
    2, // llvm.Tensilica.IVP.PACKPNX64W
    2, // llvm.Tensilica.IVP.PACKQNX64W
    2, // llvm.Tensilica.IVP.PACKV2NX32W
    2, // llvm.Tensilica.IVP.PACKV2NX32W.0
    2, // llvm.Tensilica.IVP.PACKV2NX32W.1
    2, // llvm.Tensilica.IVP.PACKVN.2X128W
    2, // llvm.Tensilica.IVP.PACKVN.2X64W
    2, // llvm.Tensilica.IVP.PACKVNR2NX32W
    2, // llvm.Tensilica.IVP.PACKVNR2NX32W.0
    2, // llvm.Tensilica.IVP.PACKVNR2NX32W.1
    2, // llvm.Tensilica.IVP.PACKVNRN.2X128W
    2, // llvm.Tensilica.IVP.PACKVNRN.2X64W
    2, // llvm.Tensilica.IVP.PACKVNRNX64W
    2, // llvm.Tensilica.IVP.PACKVNRNX64W.0
    2, // llvm.Tensilica.IVP.PACKVNRNX64W.1
    2, // llvm.Tensilica.IVP.PACKVNX64W
    2, // llvm.Tensilica.IVP.PACKVNX64W.0
    2, // llvm.Tensilica.IVP.PACKVNX64W.1
    18, // llvm.Tensilica.IVP.PACKVR2NX32W
    18, // llvm.Tensilica.IVP.PACKVR2NX32W.0
    18, // llvm.Tensilica.IVP.PACKVR2NX32W.1
    29, // llvm.Tensilica.IVP.PACKVRN.2X128W
    29, // llvm.Tensilica.IVP.PACKVRN.2X64W
    29, // llvm.Tensilica.IVP.PACKVRNR2NX32W
    18, // llvm.Tensilica.IVP.PACKVRNR2NX32W.0
    18, // llvm.Tensilica.IVP.PACKVRNR2NX32W.1
    29, // llvm.Tensilica.IVP.PACKVRNRN.2X128W
    29, // llvm.Tensilica.IVP.PACKVRNRN.2X64W
    29, // llvm.Tensilica.IVP.PACKVRNRNX64W
    29, // llvm.Tensilica.IVP.PACKVRNRNX64W.0
    29, // llvm.Tensilica.IVP.PACKVRNRNX64W.1
    18, // llvm.Tensilica.IVP.PACKVRNX64W
    29, // llvm.Tensilica.IVP.PACKVRNX64W.0
    29, // llvm.Tensilica.IVP.PACKVRNX64W.1
    29, // llvm.Tensilica.IVP.PACKVRSNRN.2X128W
    29, // llvm.Tensilica.IVP.PACKVRSNRNX64W
    18, // llvm.Tensilica.IVP.PACKVRU2NX32W
    18, // llvm.Tensilica.IVP.PACKVRU2NX32W.0
    18, // llvm.Tensilica.IVP.PACKVRU2NX32W.1
    29, // llvm.Tensilica.IVP.PACKVRUNX64W
    2, // llvm.Tensilica.IVP.PACKVSNRN.2X128W
    2, // llvm.Tensilica.IVP.PACKVSNRNX64W
    2, // llvm.Tensilica.IVP.PACKVU2NX32W
    2, // llvm.Tensilica.IVP.PACKVU2NX32W.0
    2, // llvm.Tensilica.IVP.PACKVU2NX32W.1
    2, // llvm.Tensilica.IVP.PACKVUNX64W
    2, // llvm.Tensilica.IVP.POLYOFFN.2X32
    2, // llvm.Tensilica.IVP.POLYOFFNX16
    2, // llvm.Tensilica.IVP.POPC2NX8
    2, // llvm.Tensilica.IVP.POPC2NX8U
    2, // llvm.Tensilica.IVP.QUONX16
    2, // llvm.Tensilica.IVP.QUONX16U
    2, // llvm.Tensilica.IVP.RADD2NX8
    2, // llvm.Tensilica.IVP.RADD2NX8T
    2, // llvm.Tensilica.IVP.RADD8V2NX8
    17, // llvm.Tensilica.IVP.RADDA16V2NX32W
    17, // llvm.Tensilica.IVP.RADDA16VNX16
    26, // llvm.Tensilica.IVP.RADDA16VNX16U
    17, // llvm.Tensilica.IVP.RADDA32VN.2X32
    17, // llvm.Tensilica.IVP.RADDA32VNX64W
    17, // llvm.Tensilica.IVP.RADDA8V2NX8
    26, // llvm.Tensilica.IVP.RADDAU16V2NX32W
    26, // llvm.Tensilica.IVP.RADDAU32VNX64W
    2, // llvm.Tensilica.IVP.RADDN.2X32
    2, // llvm.Tensilica.IVP.RADDN.2X32T
    2, // llvm.Tensilica.IVP.RADDN.2X32U
    2, // llvm.Tensilica.IVP.RADDN.2X32UT
    4, // llvm.Tensilica.IVP.RADDN.2XCF16
    4, // llvm.Tensilica.IVP.RADDN.2XCF32
    4, // llvm.Tensilica.IVP.RADDN.2XF32
    4, // llvm.Tensilica.IVP.RADDN.4XCF32
    2, // llvm.Tensilica.IVP.RADDNX16
    2, // llvm.Tensilica.IVP.RADDNX16T
    4, // llvm.Tensilica.IVP.RADDNXBF16
    4, // llvm.Tensilica.IVP.RADDNXCF16
    4, // llvm.Tensilica.IVP.RADDNXF16
    2, // llvm.Tensilica.IVP.RADDSNX16
    2, // llvm.Tensilica.IVP.RADDSNX16T
    2, // llvm.Tensilica.IVP.RADDU2NX8
    2, // llvm.Tensilica.IVP.RADDU2NX8T
    2, // llvm.Tensilica.IVP.RADDU8V2NX8U
    26, // llvm.Tensilica.IVP.RADDUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RADDUA8V2NX8U
    2, // llvm.Tensilica.IVP.RADDUNX16
    2, // llvm.Tensilica.IVP.RADDUNX16T
    2, // llvm.Tensilica.IVP.RAND2NX8
    2, // llvm.Tensilica.IVP.RAND2NX8U
    2, // llvm.Tensilica.IVP.RAND32VN.2X32
    17, // llvm.Tensilica.IVP.RANDA16VNX16
    17, // llvm.Tensilica.IVP.RANDA32VN.2X32
    17, // llvm.Tensilica.IVP.RANDA8V2NX8
    2, // llvm.Tensilica.IVP.RANDB2N
    2, // llvm.Tensilica.IVP.RANDBN
    2, // llvm.Tensilica.IVP.RANDBN.2
    2, // llvm.Tensilica.IVP.RANDNX16
    2, // llvm.Tensilica.IVP.RANDNX16U
    2, // llvm.Tensilica.IVP.RANDU32VN.2X32U
    26, // llvm.Tensilica.IVP.RANDUA16VNX16U
    26, // llvm.Tensilica.IVP.RANDUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RANDUA8V2NX8U
    2, // llvm.Tensilica.IVP.RBMAX2NX8
    2, // llvm.Tensilica.IVP.RBMAXN.2X32
    4, // llvm.Tensilica.IVP.RBMAXNUMN.2XF32
    4, // llvm.Tensilica.IVP.RBMAXNUMN.2XF32T
    4, // llvm.Tensilica.IVP.RBMAXNUMNXF16
    4, // llvm.Tensilica.IVP.RBMAXNUMNXF16T
    2, // llvm.Tensilica.IVP.RBMAXNX16
    2, // llvm.Tensilica.IVP.RBMAXU2NX8
    2, // llvm.Tensilica.IVP.RBMAXU2NX8U
    2, // llvm.Tensilica.IVP.RBMAXUN.2X32
    2, // llvm.Tensilica.IVP.RBMAXUN.2X32U
    2, // llvm.Tensilica.IVP.RBMAXUNX16
    2, // llvm.Tensilica.IVP.RBMAXUNX16U
    2, // llvm.Tensilica.IVP.RBMIN2NX8
    2, // llvm.Tensilica.IVP.RBMINN.2X32
    4, // llvm.Tensilica.IVP.RBMINNUMN.2XF32
    4, // llvm.Tensilica.IVP.RBMINNUMN.2XF32T
    4, // llvm.Tensilica.IVP.RBMINNUMNXF16
    4, // llvm.Tensilica.IVP.RBMINNUMNXF16T
    2, // llvm.Tensilica.IVP.RBMINNX16
    2, // llvm.Tensilica.IVP.RBMINU2NX8
    2, // llvm.Tensilica.IVP.RBMINU2NX8U
    2, // llvm.Tensilica.IVP.RBMINUN.2X32
    2, // llvm.Tensilica.IVP.RBMINUN.2X32U
    2, // llvm.Tensilica.IVP.RBMINUNX16
    2, // llvm.Tensilica.IVP.RBMINUNX16U
    4, // llvm.Tensilica.IVP.RECIP0F32T
    4, // llvm.Tensilica.IVP.RECIP0N.2XF32
    4, // llvm.Tensilica.IVP.RECIP0N.2XF32T
    4, // llvm.Tensilica.IVP.RECIP0NXF16
    4, // llvm.Tensilica.IVP.RECIP0NXF16T
    4, // llvm.Tensilica.IVP.RECIPCF16
    4, // llvm.Tensilica.IVP.RECIPCF32
    4, // llvm.Tensilica.IVP.RECIPN.2XCF16
    4, // llvm.Tensilica.IVP.RECIPN.2XCF16T
    4, // llvm.Tensilica.IVP.RECIPN.2XCF32
    4, // llvm.Tensilica.IVP.RECIPN.2XCF32T
    4, // llvm.Tensilica.IVP.RECIPN.2XF32
    4, // llvm.Tensilica.IVP.RECIPN.2XF32T
    4, // llvm.Tensilica.IVP.RECIPN.4XCF32
    4, // llvm.Tensilica.IVP.RECIPN.4XCF32T
    4, // llvm.Tensilica.IVP.RECIPNXCF16
    4, // llvm.Tensilica.IVP.RECIPNXCF16T
    4, // llvm.Tensilica.IVP.RECIPNXF16
    4, // llvm.Tensilica.IVP.RECIPNXF16T
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32.0
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32.1
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32T
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32T.0
    4, // llvm.Tensilica.IVP.RECIPQLIN.2XF32T.1
    2, // llvm.Tensilica.IVP.REMNX16
    2, // llvm.Tensilica.IVP.REMNX16U
    2, // llvm.Tensilica.IVP.REP2NX8
    2, // llvm.Tensilica.IVP.REP2NX8.S3
    2, // llvm.Tensilica.IVP.REP2NX8T
    2, // llvm.Tensilica.IVP.REP2NX8U
    2, // llvm.Tensilica.IVP.REP2NX8UT
    2, // llvm.Tensilica.IVP.REPN.2X32
    2, // llvm.Tensilica.IVP.REPN.2X32.S3
    2, // llvm.Tensilica.IVP.REPN.2X32T
    2, // llvm.Tensilica.IVP.REPN.2X32U
    2, // llvm.Tensilica.IVP.REPN.2X32UT
    2, // llvm.Tensilica.IVP.REPN.2XCF16
    2, // llvm.Tensilica.IVP.REPN.2XF32
    2, // llvm.Tensilica.IVP.REPN.2XF32T
    2, // llvm.Tensilica.IVP.REPN.4X64
    2, // llvm.Tensilica.IVP.REPN.4X64.S3
    2, // llvm.Tensilica.IVP.REPN.4XC32
    2, // llvm.Tensilica.IVP.REPN.4XCF32
    2, // llvm.Tensilica.IVP.REPN.8X128
    2, // llvm.Tensilica.IVP.REPN.8X128.S3
    2, // llvm.Tensilica.IVP.REPNX16
    2, // llvm.Tensilica.IVP.REPNX16.S3
    2, // llvm.Tensilica.IVP.REPNX16T
    2, // llvm.Tensilica.IVP.REPNX16U
    2, // llvm.Tensilica.IVP.REPNX16UT
    2, // llvm.Tensilica.IVP.REPNXBF16
    2, // llvm.Tensilica.IVP.REPNXF16
    2, // llvm.Tensilica.IVP.REPNXF16T
    2, // llvm.Tensilica.IVP.RMAX2NX8
    17, // llvm.Tensilica.IVP.RMAXA16VNX16
    17, // llvm.Tensilica.IVP.RMAXA32VN.2X32
    17, // llvm.Tensilica.IVP.RMAXA8V2NX8
    2, // llvm.Tensilica.IVP.RMAXN.2X32
    4, // llvm.Tensilica.IVP.RMAXN.2XF32
    4, // llvm.Tensilica.IVP.RMAXNUMN.2XF32
    4, // llvm.Tensilica.IVP.RMAXNUMN.2XF32T
    4, // llvm.Tensilica.IVP.RMAXNUMNXBF16
    4, // llvm.Tensilica.IVP.RMAXNUMNXF16
    4, // llvm.Tensilica.IVP.RMAXNUMNXF16T
    2, // llvm.Tensilica.IVP.RMAXNX16
    2, // llvm.Tensilica.IVP.RMAXNX16T
    4, // llvm.Tensilica.IVP.RMAXNXBF16
    4, // llvm.Tensilica.IVP.RMAXNXF16
    2, // llvm.Tensilica.IVP.RMAXU2NX8
    2, // llvm.Tensilica.IVP.RMAXU2NX8U
    26, // llvm.Tensilica.IVP.RMAXUA16VNX16U
    26, // llvm.Tensilica.IVP.RMAXUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RMAXUA8V2NX8U
    2, // llvm.Tensilica.IVP.RMAXUN.2X32
    2, // llvm.Tensilica.IVP.RMAXUN.2X32U
    2, // llvm.Tensilica.IVP.RMAXUNX16
    2, // llvm.Tensilica.IVP.RMAXUNX16T
    2, // llvm.Tensilica.IVP.RMAXUNX16U
    2, // llvm.Tensilica.IVP.RMAXUNX16UT
    2, // llvm.Tensilica.IVP.RMIN2NX8
    17, // llvm.Tensilica.IVP.RMINA16VNX16
    17, // llvm.Tensilica.IVP.RMINA32VN.2X32
    17, // llvm.Tensilica.IVP.RMINA8V2NX8
    2, // llvm.Tensilica.IVP.RMINN.2X32
    4, // llvm.Tensilica.IVP.RMINN.2XF32
    4, // llvm.Tensilica.IVP.RMINNUMN.2XF32
    4, // llvm.Tensilica.IVP.RMINNUMN.2XF32T
    4, // llvm.Tensilica.IVP.RMINNUMNXBF16
    4, // llvm.Tensilica.IVP.RMINNUMNXF16
    4, // llvm.Tensilica.IVP.RMINNUMNXF16T
    2, // llvm.Tensilica.IVP.RMINNX16
    2, // llvm.Tensilica.IVP.RMINNX16T
    4, // llvm.Tensilica.IVP.RMINNXBF16
    4, // llvm.Tensilica.IVP.RMINNXF16
    2, // llvm.Tensilica.IVP.RMINU2NX8
    2, // llvm.Tensilica.IVP.RMINU2NX8U
    26, // llvm.Tensilica.IVP.RMINUA16VNX16U
    26, // llvm.Tensilica.IVP.RMINUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RMINUA8V2NX8U
    2, // llvm.Tensilica.IVP.RMINUN.2X32
    2, // llvm.Tensilica.IVP.RMINUN.2X32U
    2, // llvm.Tensilica.IVP.RMINUNX16
    2, // llvm.Tensilica.IVP.RMINUNX16T
    2, // llvm.Tensilica.IVP.RMINUNX16U
    2, // llvm.Tensilica.IVP.RMINUNX16UT
    2, // llvm.Tensilica.IVP.ROR2NX8
    2, // llvm.Tensilica.IVP.ROR2NX8U
    2, // llvm.Tensilica.IVP.ROR32VN.2X32
    17, // llvm.Tensilica.IVP.RORA16VNX16
    17, // llvm.Tensilica.IVP.RORA32VN.2X32
    17, // llvm.Tensilica.IVP.RORA8V2NX8
    2, // llvm.Tensilica.IVP.RORB2N
    2, // llvm.Tensilica.IVP.RORBN
    2, // llvm.Tensilica.IVP.RORBN.2
    2, // llvm.Tensilica.IVP.RORNX16
    2, // llvm.Tensilica.IVP.RORNX16U
    2, // llvm.Tensilica.IVP.RORU32VN.2X32U
    26, // llvm.Tensilica.IVP.RORUA16VNX16U
    26, // llvm.Tensilica.IVP.RORUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RORUA8V2NX8U
    2, // llvm.Tensilica.IVP.ROTR16
    2, // llvm.Tensilica.IVP.ROTR16U
    2, // llvm.Tensilica.IVP.ROTR32
    2, // llvm.Tensilica.IVP.ROTR32U
    2, // llvm.Tensilica.IVP.ROTRI16
    2, // llvm.Tensilica.IVP.ROTRI16U
    2, // llvm.Tensilica.IVP.ROTRI2NX8
    2, // llvm.Tensilica.IVP.ROTRI2NX8U
    2, // llvm.Tensilica.IVP.ROTRI32
    2, // llvm.Tensilica.IVP.ROTRI32U
    2, // llvm.Tensilica.IVP.ROTRI8
    2, // llvm.Tensilica.IVP.ROTRI8U
    2, // llvm.Tensilica.IVP.ROTRIN.2X32
    2, // llvm.Tensilica.IVP.ROTRIN.2X32U
    2, // llvm.Tensilica.IVP.ROTRINX16
    2, // llvm.Tensilica.IVP.ROTRINX16U
    2, // llvm.Tensilica.IVP.ROTRN.2X32
    2, // llvm.Tensilica.IVP.ROTRN.2X32U
    2, // llvm.Tensilica.IVP.ROTRNX16
    2, // llvm.Tensilica.IVP.ROTRNX16U
    4, // llvm.Tensilica.IVP.RSQRT0F32T
    4, // llvm.Tensilica.IVP.RSQRT0N.2XF32
    4, // llvm.Tensilica.IVP.RSQRT0N.2XF32T
    4, // llvm.Tensilica.IVP.RSQRT0NXF16
    4, // llvm.Tensilica.IVP.RSQRT0NXF16T
    4, // llvm.Tensilica.IVP.RSQRTN.2XF32
    4, // llvm.Tensilica.IVP.RSQRTN.2XF32T
    4, // llvm.Tensilica.IVP.RSQRTNXF16
    4, // llvm.Tensilica.IVP.RSQRTNXF16T
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32.0
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32.1
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32T
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32T.0
    4, // llvm.Tensilica.IVP.RSQRTQLIN.2XF32T.1
    2, // llvm.Tensilica.IVP.RXOR2NX8
    2, // llvm.Tensilica.IVP.RXOR2NX8U
    2, // llvm.Tensilica.IVP.RXOR32VN.2X32
    17, // llvm.Tensilica.IVP.RXORA16VNX16
    25, // llvm.Tensilica.IVP.RXORA16VNX16.rinit
    27, // llvm.Tensilica.IVP.RXORA16VNX16U.rinit
    17, // llvm.Tensilica.IVP.RXORA32VN.2X32
    25, // llvm.Tensilica.IVP.RXORA32VN.2X32.rinit
    27, // llvm.Tensilica.IVP.RXORA32VN.2X32U.rinit
    17, // llvm.Tensilica.IVP.RXORA8V2NX8
    25, // llvm.Tensilica.IVP.RXORA8V2NX8.rinit
    27, // llvm.Tensilica.IVP.RXORA8V2NX8U.rinit
    2, // llvm.Tensilica.IVP.RXORNX16
    2, // llvm.Tensilica.IVP.RXORNX16U
    2, // llvm.Tensilica.IVP.RXORU32VN.2X32U
    26, // llvm.Tensilica.IVP.RXORUA16VNX16U
    26, // llvm.Tensilica.IVP.RXORUA32VN.2X32U
    26, // llvm.Tensilica.IVP.RXORUA8V2NX8U
    9, // llvm.Tensilica.IVP.SA2NX16UW.IP
    9, // llvm.Tensilica.IVP.SA2NX16W.IP
    9, // llvm.Tensilica.IVP.SA2NX32W.IP
    9, // llvm.Tensilica.IVP.SA2NX8.IC
    9, // llvm.Tensilica.IVP.SA2NX8.IP
    9, // llvm.Tensilica.IVP.SA2NX8U.IC
    9, // llvm.Tensilica.IVP.SA2NX8U.IP
    9, // llvm.Tensilica.IVP.SALIGN.I
    30, // llvm.Tensilica.IVP.SALIGN.IP
    31, // llvm.Tensilica.IVP.SALIGNVRNX16.XP
    31, // llvm.Tensilica.IVP.SALIGNVRNX16U.XP
    9, // llvm.Tensilica.IVP.SAN.2X128W.IP
    9, // llvm.Tensilica.IVP.SAN.2X16S.IP
    9, // llvm.Tensilica.IVP.SAN.2X16U.IP
    9, // llvm.Tensilica.IVP.SAN.2X32.IC
    9, // llvm.Tensilica.IVP.SAN.2X32.IP
    9, // llvm.Tensilica.IVP.SAN.2X32U.IC
    9, // llvm.Tensilica.IVP.SAN.2X32U.IP
    9, // llvm.Tensilica.IVP.SAN.2X64UW.IP
    9, // llvm.Tensilica.IVP.SAN.2X64W.IP
    9, // llvm.Tensilica.IVP.SAN.2XC32.IP
    9, // llvm.Tensilica.IVP.SAN.2XCF16.IC
    9, // llvm.Tensilica.IVP.SAN.2XCF16.IP
    9, // llvm.Tensilica.IVP.SAN.2XCF32.IP
    9, // llvm.Tensilica.IVP.SAN.2XF16.IP
    9, // llvm.Tensilica.IVP.SAN.2XF32.IC
    9, // llvm.Tensilica.IVP.SAN.2XF32.IP
    9, // llvm.Tensilica.IVP.SAN.4X64.IC
    9, // llvm.Tensilica.IVP.SAN.4X64.IP
    9, // llvm.Tensilica.IVP.SAN.4XC32.IC
    9, // llvm.Tensilica.IVP.SAN.4XC32.IP
    9, // llvm.Tensilica.IVP.SAN.4XCF32.IC
    9, // llvm.Tensilica.IVP.SAN.4XCF32.IP
    9, // llvm.Tensilica.IVP.SANX16.IC
    9, // llvm.Tensilica.IVP.SANX16.IP
    9, // llvm.Tensilica.IVP.SANX16U.IC
    9, // llvm.Tensilica.IVP.SANX16U.IP
    9, // llvm.Tensilica.IVP.SANX32UW.IP
    9, // llvm.Tensilica.IVP.SANX32W.IP
    9, // llvm.Tensilica.IVP.SANX64W.IP
    9, // llvm.Tensilica.IVP.SANX8S.IP
    9, // llvm.Tensilica.IVP.SANX8U.IP
    9, // llvm.Tensilica.IVP.SANXBF16.IC
    9, // llvm.Tensilica.IVP.SANXBF16.IP
    9, // llvm.Tensilica.IVP.SANXCF16.IP
    9, // llvm.Tensilica.IVP.SANXF16.IC
    9, // llvm.Tensilica.IVP.SANXF16.IP
    9, // llvm.Tensilica.IVP.SANXQ1.30.IP
    9, // llvm.Tensilica.IVP.SANXQ9.30.IP
    32, // llvm.Tensilica.IVP.SANZPOS.FP
    32, // llvm.Tensilica.IVP.SANZPOS2NX8.FP
    32, // llvm.Tensilica.IVP.SANZPOS2NX8U.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.16X256.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2X16S.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2X16U.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2X32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2X32U.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2XC32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2XCF16.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2XCF32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2XF16.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.2XF32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.32X512.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.4X64.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.4XC32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.4XCF32.FP
    32, // llvm.Tensilica.IVP.SANZPOSN.8X128.FP
    32, // llvm.Tensilica.IVP.SANZPOSNX16.FP
    32, // llvm.Tensilica.IVP.SANZPOSNX16U.FP
    32, // llvm.Tensilica.IVP.SANZPOSNX8S.FP
    32, // llvm.Tensilica.IVP.SANZPOSNX8U.FP
    32, // llvm.Tensilica.IVP.SANZPOSNXBF16.FP
    32, // llvm.Tensilica.IVP.SANZPOSNXCF16.FP
    32, // llvm.Tensilica.IVP.SANZPOSNXF16.FP
    9, // llvm.Tensilica.IVP.SAPOS.FP
    32, // llvm.Tensilica.IVP.SAPOS.FPXP
    9, // llvm.Tensilica.IVP.SAPOS2NX16UW.FP
    9, // llvm.Tensilica.IVP.SAPOS2NX16W.FP
    9, // llvm.Tensilica.IVP.SAPOS2NX32W.FP
    9, // llvm.Tensilica.IVP.SAPOS2NX8.FP
    32, // llvm.Tensilica.IVP.SAPOS2NX8.FPXP
    9, // llvm.Tensilica.IVP.SAPOS2NX8U.FP
    32, // llvm.Tensilica.IVP.SAPOS2NX8U.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.16X256.FP
    32, // llvm.Tensilica.IVP.SAPOSN.16X256.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2X128W.FP
    9, // llvm.Tensilica.IVP.SAPOSN.2X16S.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2X16S.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2X16U.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2X16U.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2X32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2X32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2X32U.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2X32U.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2X64UW.FP
    9, // llvm.Tensilica.IVP.SAPOSN.2X64W.FP
    9, // llvm.Tensilica.IVP.SAPOSN.2XC32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2XC32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2XCF16.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2XCF16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2XCF32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2XCF32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2XF16.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2XF16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.2XF32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.2XF32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.32X512.FP
    32, // llvm.Tensilica.IVP.SAPOSN.32X512.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.4X64.FP
    32, // llvm.Tensilica.IVP.SAPOSN.4X64.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.4XC32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.4XC32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.4XCF32.FP
    32, // llvm.Tensilica.IVP.SAPOSN.4XCF32.FPXP
    9, // llvm.Tensilica.IVP.SAPOSN.8X128.FP
    32, // llvm.Tensilica.IVP.SAPOSN.8X128.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNX16.FP
    32, // llvm.Tensilica.IVP.SAPOSNX16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNX16U.FP
    32, // llvm.Tensilica.IVP.SAPOSNX16U.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNX32UW.FP
    9, // llvm.Tensilica.IVP.SAPOSNX32W.FP
    9, // llvm.Tensilica.IVP.SAPOSNX64W.FP
    9, // llvm.Tensilica.IVP.SAPOSNX8S.FP
    32, // llvm.Tensilica.IVP.SAPOSNX8S.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNX8U.FP
    32, // llvm.Tensilica.IVP.SAPOSNX8U.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNXBF16.FP
    32, // llvm.Tensilica.IVP.SAPOSNXBF16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNXCF16.FP
    32, // llvm.Tensilica.IVP.SAPOSNXCF16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNXF16.FP
    32, // llvm.Tensilica.IVP.SAPOSNXF16.FPXP
    9, // llvm.Tensilica.IVP.SAPOSNXQ1.30.FP
    9, // llvm.Tensilica.IVP.SAPOSNXQ9.30.FP
    31, // llvm.Tensilica.IVP.SAV2NX16UW.XP
    31, // llvm.Tensilica.IVP.SAV2NX16W.XP
    31, // llvm.Tensilica.IVP.SAV2NX32W.XP
    31, // llvm.Tensilica.IVP.SAV2NX8.XP
    31, // llvm.Tensilica.IVP.SAV2NX8U.XP
    31, // llvm.Tensilica.IVP.SAVN.2X128W.XP
    31, // llvm.Tensilica.IVP.SAVN.2X16S.XP
    31, // llvm.Tensilica.IVP.SAVN.2X16U.XP
    31, // llvm.Tensilica.IVP.SAVN.2X32.XP
    31, // llvm.Tensilica.IVP.SAVN.2X32U.XP
    31, // llvm.Tensilica.IVP.SAVN.2X64UW.XP
    31, // llvm.Tensilica.IVP.SAVN.2X64W.XP
    31, // llvm.Tensilica.IVP.SAVN.2XCF16.XP
    31, // llvm.Tensilica.IVP.SAVN.2XF16.XP
    31, // llvm.Tensilica.IVP.SAVN.2XF32.XP
    31, // llvm.Tensilica.IVP.SAVN.4X64.XP
    31, // llvm.Tensilica.IVP.SAVN.4XC32.XP
    31, // llvm.Tensilica.IVP.SAVN.4XCF32.XP
    31, // llvm.Tensilica.IVP.SAVNX16.XP
    31, // llvm.Tensilica.IVP.SAVNX16U.XP
    31, // llvm.Tensilica.IVP.SAVNX32UW.XP
    31, // llvm.Tensilica.IVP.SAVNX32W.XP
    31, // llvm.Tensilica.IVP.SAVNX64W.XP
    31, // llvm.Tensilica.IVP.SAVNX8S.XP
    31, // llvm.Tensilica.IVP.SAVNX8U.XP
    31, // llvm.Tensilica.IVP.SAVNXBF16.XP
    31, // llvm.Tensilica.IVP.SAVNXF16.XP
    31, // llvm.Tensilica.IVP.SAVNXQ1.30.XP
    31, // llvm.Tensilica.IVP.SAVNXQ9.30.XP
    9, // llvm.Tensilica.IVP.SB2N.I
    30, // llvm.Tensilica.IVP.SB2N.IP
    9, // llvm.Tensilica.IVP.SBN.2.I
    30, // llvm.Tensilica.IVP.SBN.2.IP
    9, // llvm.Tensilica.IVP.SBN.4.I
    30, // llvm.Tensilica.IVP.SBN.4.IP
    9, // llvm.Tensilica.IVP.SBN.I
    30, // llvm.Tensilica.IVP.SBN.IP
    9, // llvm.Tensilica.IVP.SCATTER2NX8.H
    9, // llvm.Tensilica.IVP.SCATTER2NX8.L
    9, // llvm.Tensilica.IVP.SCATTER2NX8T.H
    9, // llvm.Tensilica.IVP.SCATTER2NX8T.L
    9, // llvm.Tensilica.IVP.SCATTER2NX8U.H
    9, // llvm.Tensilica.IVP.SCATTER2NX8U.L
    9, // llvm.Tensilica.IVP.SCATTER2NX8UT.H
    9, // llvm.Tensilica.IVP.SCATTER2NX8UT.L
    30, // llvm.Tensilica.IVP.SCATTERINCNX16
    30, // llvm.Tensilica.IVP.SCATTERINCNX16T
    30, // llvm.Tensilica.IVP.SCATTERINCNX16U
    30, // llvm.Tensilica.IVP.SCATTERINCNX16UT
    9, // llvm.Tensilica.IVP.SCATTERN.2X32
    9, // llvm.Tensilica.IVP.SCATTERN.2X32T
    9, // llvm.Tensilica.IVP.SCATTERN.2X32U
    9, // llvm.Tensilica.IVP.SCATTERN.2X32UT
    9, // llvm.Tensilica.IVP.SCATTERN.2XF32
    9, // llvm.Tensilica.IVP.SCATTERN.2XF32T
    9, // llvm.Tensilica.IVP.SCATTERNX16
    9, // llvm.Tensilica.IVP.SCATTERNX16T
    9, // llvm.Tensilica.IVP.SCATTERNX16U
    9, // llvm.Tensilica.IVP.SCATTERNX16UT
    9, // llvm.Tensilica.IVP.SCATTERNX8U
    9, // llvm.Tensilica.IVP.SCATTERNX8UT
    9, // llvm.Tensilica.IVP.SCATTERNXBF16
    9, // llvm.Tensilica.IVP.SCATTERNXBF16T
    9, // llvm.Tensilica.IVP.SCATTERNXF16
    9, // llvm.Tensilica.IVP.SCATTERNXF16T
    10, // llvm.Tensilica.IVP.SCATTERW
    2, // llvm.Tensilica.IVP.SEL2NX8
    2, // llvm.Tensilica.IVP.SEL2NX8I
    2, // llvm.Tensilica.IVP.SEL2NX8I.S0
    2, // llvm.Tensilica.IVP.SEL2NX8I.S2
    2, // llvm.Tensilica.IVP.SEL2NX8I.S4
    2, // llvm.Tensilica.IVP.SEL2NX8T
    2, // llvm.Tensilica.IVP.SEL2NX8U
    2, // llvm.Tensilica.IVP.SEL2NX8UI
    2, // llvm.Tensilica.IVP.SEL2NX8UT
    2, // llvm.Tensilica.IVP.SELN.2X32
    2, // llvm.Tensilica.IVP.SELN.2X32I
    2, // llvm.Tensilica.IVP.SELN.2X32T
    2, // llvm.Tensilica.IVP.SELN.2X32U
    2, // llvm.Tensilica.IVP.SELN.2X32UI
    2, // llvm.Tensilica.IVP.SELN.2X32UT
    2, // llvm.Tensilica.IVP.SELN.2XF32
    2, // llvm.Tensilica.IVP.SELN.2XF32I
    2, // llvm.Tensilica.IVP.SELN.2XF32T
    2, // llvm.Tensilica.IVP.SELN.4X64I
    2, // llvm.Tensilica.IVP.SELN.4XCF32I
    2, // llvm.Tensilica.IVP.SELNX16
    2, // llvm.Tensilica.IVP.SELNX16I
    2, // llvm.Tensilica.IVP.SELNX16T
    2, // llvm.Tensilica.IVP.SELNX16U
    2, // llvm.Tensilica.IVP.SELNX16UI
    2, // llvm.Tensilica.IVP.SELNX16UT
    2, // llvm.Tensilica.IVP.SELNXBF16
    2, // llvm.Tensilica.IVP.SELNXBF16I
    2, // llvm.Tensilica.IVP.SELNXF16
    2, // llvm.Tensilica.IVP.SELNXF16I
    2, // llvm.Tensilica.IVP.SELNXF16T
    2, // llvm.Tensilica.IVP.SELS2NX8
    2, // llvm.Tensilica.IVP.SELS2NX8.S3
    2, // llvm.Tensilica.IVP.SELS2NX8U
    2, // llvm.Tensilica.IVP.SELSN.2X32
    2, // llvm.Tensilica.IVP.SELSN.2X32.S3
    2, // llvm.Tensilica.IVP.SELSN.2X32U
    2, // llvm.Tensilica.IVP.SELSN.2XCF16
    2, // llvm.Tensilica.IVP.SELSN.2XF32
    2, // llvm.Tensilica.IVP.SELSN.4X64
    2, // llvm.Tensilica.IVP.SELSN.4X64.S3
    2, // llvm.Tensilica.IVP.SELSN.4XC32
    2, // llvm.Tensilica.IVP.SELSN.4XCF32
    2, // llvm.Tensilica.IVP.SELSN.8X128
    2, // llvm.Tensilica.IVP.SELSN.8X128.S3
    2, // llvm.Tensilica.IVP.SELSNX16
    2, // llvm.Tensilica.IVP.SELSNX16.S3
    2, // llvm.Tensilica.IVP.SELSNX16U
    2, // llvm.Tensilica.IVP.SELSNXBF16
    2, // llvm.Tensilica.IVP.SELSNXF16
    2, // llvm.Tensilica.IVP.SEQ2NX8
    2, // llvm.Tensilica.IVP.SEQ2NX8U
    2, // llvm.Tensilica.IVP.SEQN.2X32
    2, // llvm.Tensilica.IVP.SEQN.2X32U
    2, // llvm.Tensilica.IVP.SEQNX16
    2, // llvm.Tensilica.IVP.SEQNX16U
    2, // llvm.Tensilica.IVP.SHFL2NX8
    2, // llvm.Tensilica.IVP.SHFL2NX8I
    2, // llvm.Tensilica.IVP.SHFL2NX8I.S0
    2, // llvm.Tensilica.IVP.SHFL2NX8I.S2
    2, // llvm.Tensilica.IVP.SHFL2NX8I.S4
    2, // llvm.Tensilica.IVP.SHFL2NX8U
    2, // llvm.Tensilica.IVP.SHFL2NX8UI
    2, // llvm.Tensilica.IVP.SHFLN.2X32
    2, // llvm.Tensilica.IVP.SHFLN.2X32I
    2, // llvm.Tensilica.IVP.SHFLN.2X32U
    2, // llvm.Tensilica.IVP.SHFLN.2X32UI
    2, // llvm.Tensilica.IVP.SHFLN.2XCF16I
    2, // llvm.Tensilica.IVP.SHFLN.2XF32
    2, // llvm.Tensilica.IVP.SHFLN.2XF32I
    2, // llvm.Tensilica.IVP.SHFLN.4X64I
    2, // llvm.Tensilica.IVP.SHFLN.4XCF32I
    2, // llvm.Tensilica.IVP.SHFLNX16
    2, // llvm.Tensilica.IVP.SHFLNX16I
    2, // llvm.Tensilica.IVP.SHFLNX16U
    2, // llvm.Tensilica.IVP.SHFLNX16UI
    2, // llvm.Tensilica.IVP.SHFLNXBF16
    2, // llvm.Tensilica.IVP.SHFLNXBF16I
    2, // llvm.Tensilica.IVP.SHFLNXF16
    2, // llvm.Tensilica.IVP.SHFLNXF16I
    2, // llvm.Tensilica.IVP.SLA16
    2, // llvm.Tensilica.IVP.SLA32
    2, // llvm.Tensilica.IVP.SLAN.2X32
    2, // llvm.Tensilica.IVP.SLANX16
    2, // llvm.Tensilica.IVP.SLL16
    2, // llvm.Tensilica.IVP.SLL16U
    2, // llvm.Tensilica.IVP.SLL32
    2, // llvm.Tensilica.IVP.SLL32U
    2, // llvm.Tensilica.IVP.SLLI16
    2, // llvm.Tensilica.IVP.SLLI16U
    2, // llvm.Tensilica.IVP.SLLI2NX8
    2, // llvm.Tensilica.IVP.SLLI2NX8U
    2, // llvm.Tensilica.IVP.SLLI32
    2, // llvm.Tensilica.IVP.SLLI32U
    2, // llvm.Tensilica.IVP.SLLI8
    2, // llvm.Tensilica.IVP.SLLI8U
    2, // llvm.Tensilica.IVP.SLLIC32
    2, // llvm.Tensilica.IVP.SLLIN.2X32
    2, // llvm.Tensilica.IVP.SLLIN.2X32U
    2, // llvm.Tensilica.IVP.SLLIN.2XC32
    2, // llvm.Tensilica.IVP.SLLIN.4XC32
    2, // llvm.Tensilica.IVP.SLLINX16
    2, // llvm.Tensilica.IVP.SLLINX16U
    2, // llvm.Tensilica.IVP.SLLN.2X32
    2, // llvm.Tensilica.IVP.SLLN.2X32U
    2, // llvm.Tensilica.IVP.SLLNX16
    2, // llvm.Tensilica.IVP.SLLNX16U
    2, // llvm.Tensilica.IVP.SLS16
    2, // llvm.Tensilica.IVP.SLS32
    2, // llvm.Tensilica.IVP.SLSI16
    2, // llvm.Tensilica.IVP.SLSI32
    2, // llvm.Tensilica.IVP.SLSIC32
    2, // llvm.Tensilica.IVP.SLSIN.2X32
    2, // llvm.Tensilica.IVP.SLSIN.2XC32
    2, // llvm.Tensilica.IVP.SLSIN.4XC32
    2, // llvm.Tensilica.IVP.SLSINX16
    2, // llvm.Tensilica.IVP.SLSN.2X32
    2, // llvm.Tensilica.IVP.SLSNX16
    2, // llvm.Tensilica.IVP.SQRP16
    2, // llvm.Tensilica.IVP.SQRP2NX8
    2, // llvm.Tensilica.IVP.SQRPA16
    2, // llvm.Tensilica.IVP.SQRPA2NX8
    2, // llvm.Tensilica.IVP.SQRPANX16
    2, // llvm.Tensilica.IVP.SQRPD16
    2, // llvm.Tensilica.IVP.SQRPD2NX8
    2, // llvm.Tensilica.IVP.SQRPDA16
    2, // llvm.Tensilica.IVP.SQRPDA2NX8
    2, // llvm.Tensilica.IVP.SQRPDANX16
    2, // llvm.Tensilica.IVP.SQRPDNX16
    2, // llvm.Tensilica.IVP.SQRPNX16
    2, // llvm.Tensilica.IVP.SQRPS16
    2, // llvm.Tensilica.IVP.SQRPS2NX8
    2, // llvm.Tensilica.IVP.SQRPSNX16
    2, // llvm.Tensilica.IVP.SQRT0F32T
    2, // llvm.Tensilica.IVP.SQRT0N.2XF32
    2, // llvm.Tensilica.IVP.SQRT0N.2XF32T
    2, // llvm.Tensilica.IVP.SQRT0NXF16
    2, // llvm.Tensilica.IVP.SQRT0NXF16T
    4, // llvm.Tensilica.IVP.SQRTN.2XF32
    4, // llvm.Tensilica.IVP.SQRTN.2XF32T
    4, // llvm.Tensilica.IVP.SQRTNXF16
    4, // llvm.Tensilica.IVP.SQRTNXF16T
    2, // llvm.Tensilica.IVP.SQRUP16U
    2, // llvm.Tensilica.IVP.SQRUP2NX8
    2, // llvm.Tensilica.IVP.SQRUP2NX8U
    2, // llvm.Tensilica.IVP.SQRUPA16U
    2, // llvm.Tensilica.IVP.SQRUPA2NX8
    2, // llvm.Tensilica.IVP.SQRUPA2NX8U
    2, // llvm.Tensilica.IVP.SQRUPANX16
    2, // llvm.Tensilica.IVP.SQRUPANX16U
    2, // llvm.Tensilica.IVP.SQRUPD16U
    2, // llvm.Tensilica.IVP.SQRUPD2NX8
    2, // llvm.Tensilica.IVP.SQRUPD2NX8U
    2, // llvm.Tensilica.IVP.SQRUPDA16U
    2, // llvm.Tensilica.IVP.SQRUPDA2NX8
    2, // llvm.Tensilica.IVP.SQRUPDA2NX8U
    2, // llvm.Tensilica.IVP.SQRUPDANX16
    2, // llvm.Tensilica.IVP.SQRUPDANX16U
    2, // llvm.Tensilica.IVP.SQRUPDNX16
    2, // llvm.Tensilica.IVP.SQRUPDNX16U
    2, // llvm.Tensilica.IVP.SQRUPNX16
    2, // llvm.Tensilica.IVP.SQRUPNX16U
    2, // llvm.Tensilica.IVP.SQRUPS16U
    2, // llvm.Tensilica.IVP.SQRUPS2NX8
    2, // llvm.Tensilica.IVP.SQRUPS2NX8U
    2, // llvm.Tensilica.IVP.SQRUPSNX16
    2, // llvm.Tensilica.IVP.SQRUPSNX16U
    2, // llvm.Tensilica.IVP.SQZ2N
    2, // llvm.Tensilica.IVP.SQZN
    2, // llvm.Tensilica.IVP.SQZN.2
    2, // llvm.Tensilica.IVP.SRA16
    2, // llvm.Tensilica.IVP.SRA32
    2, // llvm.Tensilica.IVP.SRAI16
    2, // llvm.Tensilica.IVP.SRAI2NX8
    2, // llvm.Tensilica.IVP.SRAI2NX8U
    2, // llvm.Tensilica.IVP.SRAI32
    2, // llvm.Tensilica.IVP.SRAI8
    2, // llvm.Tensilica.IVP.SRAI8U
    2, // llvm.Tensilica.IVP.SRAIC32
    2, // llvm.Tensilica.IVP.SRAIN.2X32
    2, // llvm.Tensilica.IVP.SRAIN.2XC32
    2, // llvm.Tensilica.IVP.SRAIN.4XC32
    2, // llvm.Tensilica.IVP.SRAINX16
    2, // llvm.Tensilica.IVP.SRAN.2X32
    2, // llvm.Tensilica.IVP.SRANX16
    2, // llvm.Tensilica.IVP.SRL16
    2, // llvm.Tensilica.IVP.SRL16U
    2, // llvm.Tensilica.IVP.SRL32
    2, // llvm.Tensilica.IVP.SRL32U
    2, // llvm.Tensilica.IVP.SRLI16
    2, // llvm.Tensilica.IVP.SRLI16U
    2, // llvm.Tensilica.IVP.SRLI2NX8
    2, // llvm.Tensilica.IVP.SRLI2NX8U
    2, // llvm.Tensilica.IVP.SRLI32
    2, // llvm.Tensilica.IVP.SRLI32U
    2, // llvm.Tensilica.IVP.SRLI8
    2, // llvm.Tensilica.IVP.SRLI8U
    2, // llvm.Tensilica.IVP.SRLIN.2X32
    2, // llvm.Tensilica.IVP.SRLIN.2X32U
    2, // llvm.Tensilica.IVP.SRLINX16
    2, // llvm.Tensilica.IVP.SRLINX16U
    2, // llvm.Tensilica.IVP.SRLN.2X32
    2, // llvm.Tensilica.IVP.SRLN.2X32U
    2, // llvm.Tensilica.IVP.SRLNX16
    2, // llvm.Tensilica.IVP.SRLNX16U
    2, // llvm.Tensilica.IVP.SRS16
    2, // llvm.Tensilica.IVP.SRS32
    2, // llvm.Tensilica.IVP.SRSN.2X32
    2, // llvm.Tensilica.IVP.SRSNX16
    9, // llvm.Tensilica.IVP.SS2NX8.I
    30, // llvm.Tensilica.IVP.SS2NX8.IP
    32, // llvm.Tensilica.IVP.SS2NX8.X
    33, // llvm.Tensilica.IVP.SS2NX8.XP
    9, // llvm.Tensilica.IVP.SS2NX8U.I
    30, // llvm.Tensilica.IVP.SS2NX8U.IP
    32, // llvm.Tensilica.IVP.SS2NX8U.X
    33, // llvm.Tensilica.IVP.SS2NX8U.XP
    10, // llvm.Tensilica.IVP.SSCF.I
    10, // llvm.Tensilica.IVP.SSFAST9.I
    9, // llvm.Tensilica.IVP.SSN.16X256.I
    30, // llvm.Tensilica.IVP.SSN.16X256.IP
    32, // llvm.Tensilica.IVP.SSN.16X256.X
    33, // llvm.Tensilica.IVP.SSN.16X256.XP
    9, // llvm.Tensilica.IVP.SSN.2X16S.I
    30, // llvm.Tensilica.IVP.SSN.2X16S.IP
    32, // llvm.Tensilica.IVP.SSN.2X16S.X
    33, // llvm.Tensilica.IVP.SSN.2X16S.XP
    9, // llvm.Tensilica.IVP.SSN.2X16U.I
    30, // llvm.Tensilica.IVP.SSN.2X16U.IP
    32, // llvm.Tensilica.IVP.SSN.2X16U.X
    33, // llvm.Tensilica.IVP.SSN.2X16U.XP
    9, // llvm.Tensilica.IVP.SSN.2X32.I
    30, // llvm.Tensilica.IVP.SSN.2X32.IP
    32, // llvm.Tensilica.IVP.SSN.2X32.X
    33, // llvm.Tensilica.IVP.SSN.2X32.XP
    9, // llvm.Tensilica.IVP.SSN.2X32U.I
    30, // llvm.Tensilica.IVP.SSN.2X32U.IP
    32, // llvm.Tensilica.IVP.SSN.2X32U.X
    33, // llvm.Tensilica.IVP.SSN.2X32U.XP
    9, // llvm.Tensilica.IVP.SSN.2XF32.I
    30, // llvm.Tensilica.IVP.SSN.2XF32.IP
    32, // llvm.Tensilica.IVP.SSN.2XF32.X
    33, // llvm.Tensilica.IVP.SSN.2XF32.XP
    9, // llvm.Tensilica.IVP.SSN.32X512.I
    30, // llvm.Tensilica.IVP.SSN.32X512.IP
    32, // llvm.Tensilica.IVP.SSN.32X512.X
    33, // llvm.Tensilica.IVP.SSN.32X512.XP
    9, // llvm.Tensilica.IVP.SSN.4X64.I
    30, // llvm.Tensilica.IVP.SSN.4X64.IP
    32, // llvm.Tensilica.IVP.SSN.4X64.X
    33, // llvm.Tensilica.IVP.SSN.4X64.XP
    9, // llvm.Tensilica.IVP.SSN.4XC32.I
    30, // llvm.Tensilica.IVP.SSN.4XC32.IP
    32, // llvm.Tensilica.IVP.SSN.4XC32.X
    33, // llvm.Tensilica.IVP.SSN.4XC32.XP
    9, // llvm.Tensilica.IVP.SSN.4XCF32.I
    30, // llvm.Tensilica.IVP.SSN.4XCF32.IP
    32, // llvm.Tensilica.IVP.SSN.4XCF32.X
    33, // llvm.Tensilica.IVP.SSN.4XCF32.XP
    9, // llvm.Tensilica.IVP.SSN.8X128.I
    30, // llvm.Tensilica.IVP.SSN.8X128.IP
    32, // llvm.Tensilica.IVP.SSN.8X128.X
    33, // llvm.Tensilica.IVP.SSN.8X128.XP
    9, // llvm.Tensilica.IVP.SSNX16.I
    30, // llvm.Tensilica.IVP.SSNX16.IP
    32, // llvm.Tensilica.IVP.SSNX16.X
    33, // llvm.Tensilica.IVP.SSNX16.XP
    9, // llvm.Tensilica.IVP.SSNX16U.I
    30, // llvm.Tensilica.IVP.SSNX16U.IP
    32, // llvm.Tensilica.IVP.SSNX16U.X
    33, // llvm.Tensilica.IVP.SSNX16U.XP
    9, // llvm.Tensilica.IVP.SSNX8S.I
    30, // llvm.Tensilica.IVP.SSNX8S.IP
    32, // llvm.Tensilica.IVP.SSNX8S.X
    33, // llvm.Tensilica.IVP.SSNX8S.XP
    9, // llvm.Tensilica.IVP.SSNX8U.I
    30, // llvm.Tensilica.IVP.SSNX8U.IP
    32, // llvm.Tensilica.IVP.SSNX8U.X
    33, // llvm.Tensilica.IVP.SSNX8U.XP
    9, // llvm.Tensilica.IVP.SSNXBF16.I
    30, // llvm.Tensilica.IVP.SSNXBF16.IP
    32, // llvm.Tensilica.IVP.SSNXBF16.X
    33, // llvm.Tensilica.IVP.SSNXBF16.XP
    9, // llvm.Tensilica.IVP.SSNXF16.I
    30, // llvm.Tensilica.IVP.SSNXF16.IP
    32, // llvm.Tensilica.IVP.SSNXF16.X
    33, // llvm.Tensilica.IVP.SSNXF16.XP
    2, // llvm.Tensilica.IVP.SUB16
    2, // llvm.Tensilica.IVP.SUB16T
    2, // llvm.Tensilica.IVP.SUB16U
    2, // llvm.Tensilica.IVP.SUB16UT
    2, // llvm.Tensilica.IVP.SUB2NX8
    2, // llvm.Tensilica.IVP.SUB2NX8T
    2, // llvm.Tensilica.IVP.SUB2NX8U
    2, // llvm.Tensilica.IVP.SUB2NX8UT
    2, // llvm.Tensilica.IVP.SUB32
    2, // llvm.Tensilica.IVP.SUB32T
    2, // llvm.Tensilica.IVP.SUB32U
    2, // llvm.Tensilica.IVP.SUB32UT
    2, // llvm.Tensilica.IVP.SUB8
    2, // llvm.Tensilica.IVP.SUB8T
    2, // llvm.Tensilica.IVP.SUB8U
    2, // llvm.Tensilica.IVP.SUB8UT
    2, // llvm.Tensilica.IVP.SUBC32
    4, // llvm.Tensilica.IVP.SUBCF16
    4, // llvm.Tensilica.IVP.SUBCF32
    4, // llvm.Tensilica.IVP.SUBCF32T
    4, // llvm.Tensilica.IVP.SUBF32T
    2, // llvm.Tensilica.IVP.SUBN.2X32
    2, // llvm.Tensilica.IVP.SUBN.2X32T
    2, // llvm.Tensilica.IVP.SUBN.2X32U
    2, // llvm.Tensilica.IVP.SUBN.2X32UT
    2, // llvm.Tensilica.IVP.SUBN.2XC32
    4, // llvm.Tensilica.IVP.SUBN.2XCF16
    4, // llvm.Tensilica.IVP.SUBN.2XCF16T
    4, // llvm.Tensilica.IVP.SUBN.2XCF32
    4, // llvm.Tensilica.IVP.SUBN.2XCF32T
    4, // llvm.Tensilica.IVP.SUBN.2XF32
    4, // llvm.Tensilica.IVP.SUBN.2XF32T
    2, // llvm.Tensilica.IVP.SUBN.4XC32
    4, // llvm.Tensilica.IVP.SUBN.4XCF32
    4, // llvm.Tensilica.IVP.SUBN.4XCF32T
    2, // llvm.Tensilica.IVP.SUBNX16
    2, // llvm.Tensilica.IVP.SUBNX16T
    2, // llvm.Tensilica.IVP.SUBNX16U
    2, // llvm.Tensilica.IVP.SUBNX16UT
    4, // llvm.Tensilica.IVP.SUBNXBF16
    4, // llvm.Tensilica.IVP.SUBNXBF16T
    4, // llvm.Tensilica.IVP.SUBNXCF16
    4, // llvm.Tensilica.IVP.SUBNXCF16T
    4, // llvm.Tensilica.IVP.SUBNXF16
    4, // llvm.Tensilica.IVP.SUBNXF16T
    2, // llvm.Tensilica.IVP.SUBS16
    2, // llvm.Tensilica.IVP.SUBS16T
    2, // llvm.Tensilica.IVP.SUBS32
    2, // llvm.Tensilica.IVP.SUBSN.2X32
    2, // llvm.Tensilica.IVP.SUBSNX16
    2, // llvm.Tensilica.IVP.SUBSNX16T
    2, // llvm.Tensilica.IVP.SUBW2NX8
    2, // llvm.Tensilica.IVP.SUBWA2NX8
    2, // llvm.Tensilica.IVP.SUBWANX16
    2, // llvm.Tensilica.IVP.SUBWNX16
    2, // llvm.Tensilica.IVP.SUBWU2NX8
    2, // llvm.Tensilica.IVP.SUBWU2NX8U
    2, // llvm.Tensilica.IVP.SUBWUA2NX8
    2, // llvm.Tensilica.IVP.SUBWUA2NX8U
    2, // llvm.Tensilica.IVP.SUBWUANX16
    2, // llvm.Tensilica.IVP.SUBWUANX16U
    2, // llvm.Tensilica.IVP.SUBWUNX16
    2, // llvm.Tensilica.IVP.SUBWUNX16U
    9, // llvm.Tensilica.IVP.SV2NX8.I
    30, // llvm.Tensilica.IVP.SV2NX8.IC
    30, // llvm.Tensilica.IVP.SV2NX8.IP
    32, // llvm.Tensilica.IVP.SV2NX8.X
    33, // llvm.Tensilica.IVP.SV2NX8.XP
    9, // llvm.Tensilica.IVP.SV2NX8T.I
    30, // llvm.Tensilica.IVP.SV2NX8T.IC
    30, // llvm.Tensilica.IVP.SV2NX8T.IP
    32, // llvm.Tensilica.IVP.SV2NX8T.X
    33, // llvm.Tensilica.IVP.SV2NX8T.XP
    9, // llvm.Tensilica.IVP.SV2NX8U.I
    30, // llvm.Tensilica.IVP.SV2NX8U.IC
    30, // llvm.Tensilica.IVP.SV2NX8U.IP
    32, // llvm.Tensilica.IVP.SV2NX8U.X
    33, // llvm.Tensilica.IVP.SV2NX8U.XP
    9, // llvm.Tensilica.IVP.SV2NX8UT.I
    30, // llvm.Tensilica.IVP.SV2NX8UT.IC
    30, // llvm.Tensilica.IVP.SV2NX8UT.IP
    32, // llvm.Tensilica.IVP.SV2NX8UT.X
    33, // llvm.Tensilica.IVP.SV2NX8UT.XP
    31, // llvm.Tensilica.IVP.SVINTLARNX16.XP
    9, // llvm.Tensilica.IVP.SVN.2X16S.I
    30, // llvm.Tensilica.IVP.SVN.2X16S.IP
    32, // llvm.Tensilica.IVP.SVN.2X16S.X
    33, // llvm.Tensilica.IVP.SVN.2X16S.XP
    9, // llvm.Tensilica.IVP.SVN.2X16ST.I
    30, // llvm.Tensilica.IVP.SVN.2X16ST.IP
    32, // llvm.Tensilica.IVP.SVN.2X16ST.X
    33, // llvm.Tensilica.IVP.SVN.2X16ST.XP
    9, // llvm.Tensilica.IVP.SVN.2X16U.I
    30, // llvm.Tensilica.IVP.SVN.2X16U.IP
    32, // llvm.Tensilica.IVP.SVN.2X16U.X
    33, // llvm.Tensilica.IVP.SVN.2X16U.XP
    9, // llvm.Tensilica.IVP.SVN.2X16UT.I
    30, // llvm.Tensilica.IVP.SVN.2X16UT.IP
    32, // llvm.Tensilica.IVP.SVN.2X16UT.X
    33, // llvm.Tensilica.IVP.SVN.2X16UT.XP
    9, // llvm.Tensilica.IVP.SVN.2X32.I
    30, // llvm.Tensilica.IVP.SVN.2X32.IC
    30, // llvm.Tensilica.IVP.SVN.2X32.IP
    32, // llvm.Tensilica.IVP.SVN.2X32.X
    33, // llvm.Tensilica.IVP.SVN.2X32.XP
    9, // llvm.Tensilica.IVP.SVN.2X32T.I
    30, // llvm.Tensilica.IVP.SVN.2X32T.IC
    30, // llvm.Tensilica.IVP.SVN.2X32T.IP
    32, // llvm.Tensilica.IVP.SVN.2X32T.X
    33, // llvm.Tensilica.IVP.SVN.2X32T.XP
    9, // llvm.Tensilica.IVP.SVN.2X32U.I
    30, // llvm.Tensilica.IVP.SVN.2X32U.IC
    30, // llvm.Tensilica.IVP.SVN.2X32U.IP
    32, // llvm.Tensilica.IVP.SVN.2X32U.X
    33, // llvm.Tensilica.IVP.SVN.2X32U.XP
    9, // llvm.Tensilica.IVP.SVN.2X32UT.I
    30, // llvm.Tensilica.IVP.SVN.2X32UT.IC
    30, // llvm.Tensilica.IVP.SVN.2X32UT.IP
    32, // llvm.Tensilica.IVP.SVN.2X32UT.X
    33, // llvm.Tensilica.IVP.SVN.2X32UT.XP
    9, // llvm.Tensilica.IVP.SVN.2XC32.I
    30, // llvm.Tensilica.IVP.SVN.2XC32.IP
    9, // llvm.Tensilica.IVP.SVN.2XC32T.I
    30, // llvm.Tensilica.IVP.SVN.2XC32T.IP
    9, // llvm.Tensilica.IVP.SVN.2XCF16.I
    30, // llvm.Tensilica.IVP.SVN.2XCF16.IC
    30, // llvm.Tensilica.IVP.SVN.2XCF16.IP
    32, // llvm.Tensilica.IVP.SVN.2XCF16.X
    33, // llvm.Tensilica.IVP.SVN.2XCF16.XP
    9, // llvm.Tensilica.IVP.SVN.2XCF16T.I
    30, // llvm.Tensilica.IVP.SVN.2XCF16T.IC
    30, // llvm.Tensilica.IVP.SVN.2XCF16T.IP
    32, // llvm.Tensilica.IVP.SVN.2XCF16T.X
    33, // llvm.Tensilica.IVP.SVN.2XCF16T.XP
    9, // llvm.Tensilica.IVP.SVN.2XCF32.I
    30, // llvm.Tensilica.IVP.SVN.2XCF32.IP
    9, // llvm.Tensilica.IVP.SVN.2XCF32T.I
    30, // llvm.Tensilica.IVP.SVN.2XCF32T.IP
    9, // llvm.Tensilica.IVP.SVN.2XF16.I
    30, // llvm.Tensilica.IVP.SVN.2XF16.IP
    32, // llvm.Tensilica.IVP.SVN.2XF16.X
    33, // llvm.Tensilica.IVP.SVN.2XF16.XP
    9, // llvm.Tensilica.IVP.SVN.2XF16T.I
    30, // llvm.Tensilica.IVP.SVN.2XF16T.IP
    32, // llvm.Tensilica.IVP.SVN.2XF16T.X
    33, // llvm.Tensilica.IVP.SVN.2XF16T.XP
    9, // llvm.Tensilica.IVP.SVN.2XF32.I
    30, // llvm.Tensilica.IVP.SVN.2XF32.IC
    30, // llvm.Tensilica.IVP.SVN.2XF32.IP
    32, // llvm.Tensilica.IVP.SVN.2XF32.X
    33, // llvm.Tensilica.IVP.SVN.2XF32.XP
    9, // llvm.Tensilica.IVP.SVN.2XF32T.I
    30, // llvm.Tensilica.IVP.SVN.2XF32T.IC
    30, // llvm.Tensilica.IVP.SVN.2XF32T.IP
    32, // llvm.Tensilica.IVP.SVN.2XF32T.X
    33, // llvm.Tensilica.IVP.SVN.2XF32T.XP
    9, // llvm.Tensilica.IVP.SVN.4X64.I
    30, // llvm.Tensilica.IVP.SVN.4X64.IC
    30, // llvm.Tensilica.IVP.SVN.4X64.IP
    32, // llvm.Tensilica.IVP.SVN.4X64.X
    33, // llvm.Tensilica.IVP.SVN.4X64.XP
    9, // llvm.Tensilica.IVP.SVN.4X64T.I
    30, // llvm.Tensilica.IVP.SVN.4X64T.IC
    30, // llvm.Tensilica.IVP.SVN.4X64T.IP
    32, // llvm.Tensilica.IVP.SVN.4X64T.X
    33, // llvm.Tensilica.IVP.SVN.4X64T.XP
    9, // llvm.Tensilica.IVP.SVN.4XC32.I
    30, // llvm.Tensilica.IVP.SVN.4XC32.IC
    30, // llvm.Tensilica.IVP.SVN.4XC32.IP
    32, // llvm.Tensilica.IVP.SVN.4XC32.X
    33, // llvm.Tensilica.IVP.SVN.4XC32.XP
    9, // llvm.Tensilica.IVP.SVN.4XC32T.I
    30, // llvm.Tensilica.IVP.SVN.4XC32T.IC
    30, // llvm.Tensilica.IVP.SVN.4XC32T.IP
    32, // llvm.Tensilica.IVP.SVN.4XC32T.X
    33, // llvm.Tensilica.IVP.SVN.4XC32T.XP
    9, // llvm.Tensilica.IVP.SVN.4XCF32.I
    30, // llvm.Tensilica.IVP.SVN.4XCF32.IC
    30, // llvm.Tensilica.IVP.SVN.4XCF32.IP
    32, // llvm.Tensilica.IVP.SVN.4XCF32.X
    33, // llvm.Tensilica.IVP.SVN.4XCF32.XP
    9, // llvm.Tensilica.IVP.SVN.4XCF32T.I
    30, // llvm.Tensilica.IVP.SVN.4XCF32T.IC
    30, // llvm.Tensilica.IVP.SVN.4XCF32T.IP
    32, // llvm.Tensilica.IVP.SVN.4XCF32T.X
    33, // llvm.Tensilica.IVP.SVN.4XCF32T.XP
    9, // llvm.Tensilica.IVP.SVNX16.I
    30, // llvm.Tensilica.IVP.SVNX16.IC
    30, // llvm.Tensilica.IVP.SVNX16.IP
    32, // llvm.Tensilica.IVP.SVNX16.X
    33, // llvm.Tensilica.IVP.SVNX16.XP
    9, // llvm.Tensilica.IVP.SVNX16T.I
    30, // llvm.Tensilica.IVP.SVNX16T.IC
    30, // llvm.Tensilica.IVP.SVNX16T.IP
    32, // llvm.Tensilica.IVP.SVNX16T.X
    33, // llvm.Tensilica.IVP.SVNX16T.XP
    9, // llvm.Tensilica.IVP.SVNX16U.I
    30, // llvm.Tensilica.IVP.SVNX16U.IC
    30, // llvm.Tensilica.IVP.SVNX16U.IP
    32, // llvm.Tensilica.IVP.SVNX16U.X
    33, // llvm.Tensilica.IVP.SVNX16U.XP
    9, // llvm.Tensilica.IVP.SVNX16UT.I
    30, // llvm.Tensilica.IVP.SVNX16UT.IC
    30, // llvm.Tensilica.IVP.SVNX16UT.IP
    32, // llvm.Tensilica.IVP.SVNX16UT.X
    33, // llvm.Tensilica.IVP.SVNX16UT.XP
    9, // llvm.Tensilica.IVP.SVNX8S.I
    30, // llvm.Tensilica.IVP.SVNX8S.IP
    32, // llvm.Tensilica.IVP.SVNX8S.X
    33, // llvm.Tensilica.IVP.SVNX8S.XP
    9, // llvm.Tensilica.IVP.SVNX8ST.I
    30, // llvm.Tensilica.IVP.SVNX8ST.IP
    32, // llvm.Tensilica.IVP.SVNX8ST.X
    33, // llvm.Tensilica.IVP.SVNX8ST.XP
    9, // llvm.Tensilica.IVP.SVNX8U.I
    30, // llvm.Tensilica.IVP.SVNX8U.IP
    32, // llvm.Tensilica.IVP.SVNX8U.X
    33, // llvm.Tensilica.IVP.SVNX8U.XP
    9, // llvm.Tensilica.IVP.SVNX8UT.I
    30, // llvm.Tensilica.IVP.SVNX8UT.IP
    32, // llvm.Tensilica.IVP.SVNX8UT.X
    33, // llvm.Tensilica.IVP.SVNX8UT.XP
    9, // llvm.Tensilica.IVP.SVNXBF16.I
    30, // llvm.Tensilica.IVP.SVNXBF16.IC
    30, // llvm.Tensilica.IVP.SVNXBF16.IP
    32, // llvm.Tensilica.IVP.SVNXBF16.X
    33, // llvm.Tensilica.IVP.SVNXBF16.XP
    9, // llvm.Tensilica.IVP.SVNXBF16T.I
    30, // llvm.Tensilica.IVP.SVNXBF16T.IC
    30, // llvm.Tensilica.IVP.SVNXBF16T.IP
    32, // llvm.Tensilica.IVP.SVNXBF16T.X
    33, // llvm.Tensilica.IVP.SVNXBF16T.XP
    9, // llvm.Tensilica.IVP.SVNXCF16.I
    30, // llvm.Tensilica.IVP.SVNXCF16.IP
    9, // llvm.Tensilica.IVP.SVNXCF16T.I
    30, // llvm.Tensilica.IVP.SVNXCF16T.IP
    9, // llvm.Tensilica.IVP.SVNXF16.I
    30, // llvm.Tensilica.IVP.SVNXF16.IC
    30, // llvm.Tensilica.IVP.SVNXF16.IP
    32, // llvm.Tensilica.IVP.SVNXF16.X
    33, // llvm.Tensilica.IVP.SVNXF16.XP
    9, // llvm.Tensilica.IVP.SVNXF16T.I
    30, // llvm.Tensilica.IVP.SVNXF16T.IC
    30, // llvm.Tensilica.IVP.SVNXF16T.IP
    32, // llvm.Tensilica.IVP.SVNXF16T.X
    33, // llvm.Tensilica.IVP.SVNXF16T.XP
    4, // llvm.Tensilica.IVP.TRUNC16NXF16
    4, // llvm.Tensilica.IVP.TRUNC16NXF16T
    4, // llvm.Tensilica.IVP.TRUNCF32T
    4, // llvm.Tensilica.IVP.TRUNCN.2XF32
    4, // llvm.Tensilica.IVP.TRUNCN.2XF32T
    4, // llvm.Tensilica.IVP.UEQF32T
    4, // llvm.Tensilica.IVP.UEQN.2XF32
    4, // llvm.Tensilica.IVP.UEQN.2XF32T
    4, // llvm.Tensilica.IVP.UEQNXBF16
    4, // llvm.Tensilica.IVP.UEQNXBF16T
    4, // llvm.Tensilica.IVP.UEQNXF16
    4, // llvm.Tensilica.IVP.UEQNXF16T
    4, // llvm.Tensilica.IVP.UFLOAT16NX16
    4, // llvm.Tensilica.IVP.UFLOAT16NX16T
    4, // llvm.Tensilica.IVP.UFLOAT32UT
    4, // llvm.Tensilica.IVP.UFLOATN.2X32
    4, // llvm.Tensilica.IVP.UFLOATN.2X32T
    4, // llvm.Tensilica.IVP.ULEF32T
    4, // llvm.Tensilica.IVP.ULEN.2XF32
    4, // llvm.Tensilica.IVP.ULEN.2XF32T
    4, // llvm.Tensilica.IVP.ULENXBF16
    4, // llvm.Tensilica.IVP.ULENXBF16T
    4, // llvm.Tensilica.IVP.ULENXF16
    4, // llvm.Tensilica.IVP.ULENXF16T
    4, // llvm.Tensilica.IVP.ULEQF32T
    4, // llvm.Tensilica.IVP.ULEQN.2XF32
    4, // llvm.Tensilica.IVP.ULEQN.2XF32T
    4, // llvm.Tensilica.IVP.ULEQNXF16
    4, // llvm.Tensilica.IVP.ULEQNXF16T
    4, // llvm.Tensilica.IVP.ULTF32T
    4, // llvm.Tensilica.IVP.ULTN.2XF32
    4, // llvm.Tensilica.IVP.ULTN.2XF32T
    4, // llvm.Tensilica.IVP.ULTNXBF16
    4, // llvm.Tensilica.IVP.ULTNXBF16T
    4, // llvm.Tensilica.IVP.ULTNXF16
    4, // llvm.Tensilica.IVP.ULTNXF16T
    4, // llvm.Tensilica.IVP.ULTQF32T
    4, // llvm.Tensilica.IVP.ULTQN.2XF32
    4, // llvm.Tensilica.IVP.ULTQN.2XF32T
    4, // llvm.Tensilica.IVP.ULTQNXF16
    4, // llvm.Tensilica.IVP.ULTQNXF16T
    4, // llvm.Tensilica.IVP.UNEQCF16
    4, // llvm.Tensilica.IVP.UNEQCF32
    4, // llvm.Tensilica.IVP.UNEQF32T
    4, // llvm.Tensilica.IVP.UNEQN.2XCF16
    4, // llvm.Tensilica.IVP.UNEQN.2XCF16T
    4, // llvm.Tensilica.IVP.UNEQN.2XCF32
    4, // llvm.Tensilica.IVP.UNEQN.2XCF32T
    4, // llvm.Tensilica.IVP.UNEQN.2XF32
    4, // llvm.Tensilica.IVP.UNEQN.2XF32T
    4, // llvm.Tensilica.IVP.UNEQNXCF16
    4, // llvm.Tensilica.IVP.UNEQNXCF16T
    4, // llvm.Tensilica.IVP.UNEQNXF16
    4, // llvm.Tensilica.IVP.UNEQNXF16T
    4, // llvm.Tensilica.IVP.UNF32T
    4, // llvm.Tensilica.IVP.UNN.2XF32
    4, // llvm.Tensilica.IVP.UNN.2XF32T
    4, // llvm.Tensilica.IVP.UNNXBF16
    4, // llvm.Tensilica.IVP.UNNXBF16T
    4, // llvm.Tensilica.IVP.UNNXF16
    4, // llvm.Tensilica.IVP.UNNXF16T
    2, // llvm.Tensilica.IVP.UNPKS2NX8.0
    2, // llvm.Tensilica.IVP.UNPKS2NX8.1
    2, // llvm.Tensilica.IVP.UNPKS2NX8.H
    2, // llvm.Tensilica.IVP.UNPKS2NX8.L
    2, // llvm.Tensilica.IVP.UNPKSNX16.0
    2, // llvm.Tensilica.IVP.UNPKSNX16.1
    2, // llvm.Tensilica.IVP.UNPKSNX16.H
    2, // llvm.Tensilica.IVP.UNPKSNX16.L
    2, // llvm.Tensilica.IVP.UNPKU2NX8.0
    2, // llvm.Tensilica.IVP.UNPKU2NX8.1
    2, // llvm.Tensilica.IVP.UNPKU2NX8.H
    2, // llvm.Tensilica.IVP.UNPKU2NX8.L
    2, // llvm.Tensilica.IVP.UNPKU2NX8U.0
    2, // llvm.Tensilica.IVP.UNPKU2NX8U.1
    2, // llvm.Tensilica.IVP.UNPKU2NX8U.H
    2, // llvm.Tensilica.IVP.UNPKU2NX8U.L
    2, // llvm.Tensilica.IVP.UNPKUNX16.0
    2, // llvm.Tensilica.IVP.UNPKUNX16.1
    2, // llvm.Tensilica.IVP.UNPKUNX16.H
    2, // llvm.Tensilica.IVP.UNPKUNX16.L
    2, // llvm.Tensilica.IVP.UNPKUNX16U.0
    2, // llvm.Tensilica.IVP.UNPKUNX16U.1
    2, // llvm.Tensilica.IVP.UNPKUNX16U.H
    2, // llvm.Tensilica.IVP.UNPKUNX16U.L
    2, // llvm.Tensilica.IVP.UNSQZ2N
    2, // llvm.Tensilica.IVP.UNSQZN
    2, // llvm.Tensilica.IVP.UNSQZN.2
    4, // llvm.Tensilica.IVP.UTRUNC16NXF16
    4, // llvm.Tensilica.IVP.UTRUNC16NXF16T
    4, // llvm.Tensilica.IVP.UTRUNCF32T
    4, // llvm.Tensilica.IVP.UTRUNCN.2XF32
    4, // llvm.Tensilica.IVP.UTRUNCN.2XF32T
    2, // llvm.Tensilica.IVP.XOR16
    2, // llvm.Tensilica.IVP.XOR16U
    2, // llvm.Tensilica.IVP.XOR2NX8
    2, // llvm.Tensilica.IVP.XOR2NX8U
    2, // llvm.Tensilica.IVP.XOR32
    2, // llvm.Tensilica.IVP.XOR32U
    2, // llvm.Tensilica.IVP.XOR64
    2, // llvm.Tensilica.IVP.XOR8
    2, // llvm.Tensilica.IVP.XOR8U
    2, // llvm.Tensilica.IVP.XORB
    2, // llvm.Tensilica.IVP.XORB1
    2, // llvm.Tensilica.IVP.XORB2N
    2, // llvm.Tensilica.IVP.XORBN
    2, // llvm.Tensilica.IVP.XORBN.2
    2, // llvm.Tensilica.IVP.XORBN.4
    2, // llvm.Tensilica.IVP.XORN.2X32
    2, // llvm.Tensilica.IVP.XORN.2X32U
    2, // llvm.Tensilica.IVP.XORN.4X64
    2, // llvm.Tensilica.IVP.XORNX16
    2, // llvm.Tensilica.IVP.XORNX16U
    2, // llvm.Tensilica.IVP.ZALIGN
    2, // llvm.Tensilica.IVP.ZERO2NX24
    2, // llvm.Tensilica.IVP.ZERO2NX8
    2, // llvm.Tensilica.IVP.ZERO2NX8U
    2, // llvm.Tensilica.IVP.ZERON.16X256
    2, // llvm.Tensilica.IVP.ZERON.2X16S
    2, // llvm.Tensilica.IVP.ZERON.2X16U
    2, // llvm.Tensilica.IVP.ZERON.2X32
    2, // llvm.Tensilica.IVP.ZERON.2X32U
    2, // llvm.Tensilica.IVP.ZERON.2X64W
    2, // llvm.Tensilica.IVP.ZERON.2XC32
    2, // llvm.Tensilica.IVP.ZERON.2XCF16
    2, // llvm.Tensilica.IVP.ZERON.2XCF32
    2, // llvm.Tensilica.IVP.ZERON.2XF16
    2, // llvm.Tensilica.IVP.ZERON.2XF32
    2, // llvm.Tensilica.IVP.ZERON.32X512
    2, // llvm.Tensilica.IVP.ZERON.4X64
    2, // llvm.Tensilica.IVP.ZERON.4XC32
    2, // llvm.Tensilica.IVP.ZERON.4XCF32
    2, // llvm.Tensilica.IVP.ZERON.8X128
    2, // llvm.Tensilica.IVP.ZERONX16
    2, // llvm.Tensilica.IVP.ZERONX16U
    2, // llvm.Tensilica.IVP.ZERONX48
    2, // llvm.Tensilica.IVP.ZERONX8S
    2, // llvm.Tensilica.IVP.ZERONX8U
    2, // llvm.Tensilica.IVP.ZERONXBF16
    2, // llvm.Tensilica.IVP.ZERONXCF16
    2, // llvm.Tensilica.IVP.ZERONXF16
    34, // llvm.Tensilica.L16SI
    5, // llvm.Tensilica.L16UI
    35, // llvm.Tensilica.L32AI
    35, // llvm.Tensilica.L32DIS.ENI
    35, // llvm.Tensilica.L32DIS.EPC
    36, // llvm.Tensilica.L32DIS.IT
    36, // llvm.Tensilica.L32DIS.IT4
    37, // llvm.Tensilica.L32EX
    34, // llvm.Tensilica.L32I
    34, // llvm.Tensilica.L32I.N
    5, // llvm.Tensilica.L8UI
    37, // llvm.Tensilica.LDCT
    37, // llvm.Tensilica.LDCW
    10, // llvm.Tensilica.LDDR32.P
    12, // llvm.Tensilica.LICT
    12, // llvm.Tensilica.LICW
    4, // llvm.Tensilica.MADD.H
    4, // llvm.Tensilica.MADD.S
    2, // llvm.Tensilica.MADDN.H
    2, // llvm.Tensilica.MADDN.S
    3, // llvm.Tensilica.MAX
    4, // llvm.Tensilica.MAX.H
    4, // llvm.Tensilica.MAX.S
    4, // llvm.Tensilica.MAXNUM.H
    4, // llvm.Tensilica.MAXNUM.S
    11, // llvm.Tensilica.MAXU
    10, // llvm.Tensilica.MEMW
    10, // llvm.Tensilica.MEMW.noreorder
    3, // llvm.Tensilica.MIN
    4, // llvm.Tensilica.MIN.H
    4, // llvm.Tensilica.MIN.S
    4, // llvm.Tensilica.MINNUM.H
    4, // llvm.Tensilica.MINNUM.S
    11, // llvm.Tensilica.MINU
    4, // llvm.Tensilica.MKDADJ.H
    4, // llvm.Tensilica.MKDADJ.S
    4, // llvm.Tensilica.MKSADJ.H
    4, // llvm.Tensilica.MKSADJ.S
    1, // llvm.Tensilica.MOV.A
    1, // llvm.Tensilica.MOV.N
    2, // llvm.Tensilica.MOV.S
    38, // llvm.Tensilica.MOVEQZ
    39, // llvm.Tensilica.MOVEQZ.H
    39, // llvm.Tensilica.MOVEQZ.S
    11, // llvm.Tensilica.MOVF
    2, // llvm.Tensilica.MOVF.H
    2, // llvm.Tensilica.MOVF.S
    38, // llvm.Tensilica.MOVGEZ
    39, // llvm.Tensilica.MOVGEZ.H
    39, // llvm.Tensilica.MOVGEZ.S
    17, // llvm.Tensilica.MOVI
    17, // llvm.Tensilica.MOVI.N
    38, // llvm.Tensilica.MOVLTZ
    39, // llvm.Tensilica.MOVLTZ.H
    39, // llvm.Tensilica.MOVLTZ.S
    38, // llvm.Tensilica.MOVNEZ
    39, // llvm.Tensilica.MOVNEZ.H
    39, // llvm.Tensilica.MOVNEZ.S
    40, // llvm.Tensilica.MOVSP
    11, // llvm.Tensilica.MOVT
    2, // llvm.Tensilica.MOVT.H
    2, // llvm.Tensilica.MOVT.S
    4, // llvm.Tensilica.MSUB.H
    4, // llvm.Tensilica.MSUB.S
    2, // llvm.Tensilica.MSUBN.H
    2, // llvm.Tensilica.MSUBN.S
    4, // llvm.Tensilica.MUL.H
    4, // llvm.Tensilica.MUL.S
    3, // llvm.Tensilica.MUL16S
    11, // llvm.Tensilica.MUL16U
    3, // llvm.Tensilica.MULL
    3, // llvm.Tensilica.MULSH
    4, // llvm.Tensilica.MULSONE.H
    4, // llvm.Tensilica.MULSONE.S
    11, // llvm.Tensilica.MULUH
    1, // llvm.Tensilica.NEG
    2, // llvm.Tensilica.NEG.H
    2, // llvm.Tensilica.NEG.S
    2, // llvm.Tensilica.NEXP0.H
    2, // llvm.Tensilica.NEXP01.H
    2, // llvm.Tensilica.NEXP01.S
    10, // llvm.Tensilica.NOP
    10, // llvm.Tensilica.NOP.N
    1, // llvm.Tensilica.NSA
    6, // llvm.Tensilica.NSAU
    4, // llvm.Tensilica.OEQ.H
    4, // llvm.Tensilica.OEQ.S
    41, // llvm.Tensilica.OEQA.H
    4, // llvm.Tensilica.OGE.H
    41, // llvm.Tensilica.OGEA.H
    4, // llvm.Tensilica.OGT.H
    41, // llvm.Tensilica.OGTA.H
    4, // llvm.Tensilica.OLE.H
    4, // llvm.Tensilica.OLE.S
    41, // llvm.Tensilica.OLEA.H
    4, // llvm.Tensilica.OLT.H
    4, // llvm.Tensilica.OLT.S
    41, // llvm.Tensilica.OLTA.H
    3, // llvm.Tensilica.OR
    2, // llvm.Tensilica.ORB
    2, // llvm.Tensilica.ORBC
    42, // llvm.Tensilica.PPTLB
    40, // llvm.Tensilica.QUOS
    36, // llvm.Tensilica.QUOU
    35, // llvm.Tensilica.RBTB0
    35, // llvm.Tensilica.RBTB1
    35, // llvm.Tensilica.RBTB2
    4, // llvm.Tensilica.RECIP.H
    4, // llvm.Tensilica.RECIP.S
    4, // llvm.Tensilica.RECIP0.H
    4, // llvm.Tensilica.RECIP0.S
    4, // llvm.Tensilica.RECIPQLI.S
    40, // llvm.Tensilica.REMS
    36, // llvm.Tensilica.REMU
    42, // llvm.Tensilica.RER
    26, // llvm.Tensilica.RFR
    10, // llvm.Tensilica.ROTW
    42, // llvm.Tensilica.RPTLB0
    42, // llvm.Tensilica.RPTLB1
    4, // llvm.Tensilica.RSQRT.H
    4, // llvm.Tensilica.RSQRT.S
    4, // llvm.Tensilica.RSQRT0.H
    4, // llvm.Tensilica.RSQRT0.S
    4, // llvm.Tensilica.RSQRTQLI.S
    35, // llvm.Tensilica.RSR.ATOMCTL
    35, // llvm.Tensilica.RSR.CCOMPARE0
    35, // llvm.Tensilica.RSR.CCOMPARE1
    35, // llvm.Tensilica.RSR.CCOMPARE2
    35, // llvm.Tensilica.RSR.CCOUNT
    35, // llvm.Tensilica.RSR.CONFIGID0
    35, // llvm.Tensilica.RSR.CONFIGID1
    35, // llvm.Tensilica.RSR.CPENABLE
    35, // llvm.Tensilica.RSR.DBREAKA0
    35, // llvm.Tensilica.RSR.DBREAKA1
    35, // llvm.Tensilica.RSR.DBREAKC0
    35, // llvm.Tensilica.RSR.DBREAKC1
    35, // llvm.Tensilica.RSR.DDR
    35, // llvm.Tensilica.RSR.DRAM0CFG
    35, // llvm.Tensilica.RSR.DRAM1CFG
    35, // llvm.Tensilica.RSR.EPC
    35, // llvm.Tensilica.RSR.ERACCESS
    35, // llvm.Tensilica.RSR.EXCCAUSE
    35, // llvm.Tensilica.RSR.EXCVADDR
    35, // llvm.Tensilica.RSR.IBREAKA0
    35, // llvm.Tensilica.RSR.IBREAKA1
    35, // llvm.Tensilica.RSR.IBREAKC0
    35, // llvm.Tensilica.RSR.IBREAKC1
    35, // llvm.Tensilica.RSR.IEEXTERN
    37, // llvm.Tensilica.RSR.IEVEC
    35, // llvm.Tensilica.RSR.ISB
    35, // llvm.Tensilica.RSR.ISL
    35, // llvm.Tensilica.RSR.KSL
    35, // llvm.Tensilica.RSR.LBEG
    35, // llvm.Tensilica.RSR.LCOUNT
    35, // llvm.Tensilica.RSR.LEND
    35, // llvm.Tensilica.RSR.MECR
    35, // llvm.Tensilica.RSR.MEMCTL
    35, // llvm.Tensilica.RSR.MESR
    35, // llvm.Tensilica.RSR.MESRCLR
    35, // llvm.Tensilica.RSR.MEVADDR
    35, // llvm.Tensilica.RSR.MISC0
    35, // llvm.Tensilica.RSR.MISC1
    35, // llvm.Tensilica.RSR.MPUCFG
    35, // llvm.Tensilica.RSR.MPUENB
    35, // llvm.Tensilica.RSR.MS
    37, // llvm.Tensilica.RSR.OPMODE
    35, // llvm.Tensilica.RSR.PREFCTL
    37, // llvm.Tensilica.RSR.PRID
    35, // llvm.Tensilica.RSR.PS
    35, // llvm.Tensilica.RSR.SAR
    35, // llvm.Tensilica.RSR.VECBASE
    35, // llvm.Tensilica.RSR.WB
    10, // llvm.Tensilica.RSYNC
    35, // llvm.Tensilica.RUR.FCR
    35, // llvm.Tensilica.RUR.FSR
    35, // llvm.Tensilica.RUR.THREADPTR
    43, // llvm.Tensilica.S16I
    12, // llvm.Tensilica.S32EX
    43, // llvm.Tensilica.S32I
    43, // llvm.Tensilica.S32I.N
    43, // llvm.Tensilica.S32NB
    44, // llvm.Tensilica.S32RI
    42, // llvm.Tensilica.S32SI.X4
    42, // llvm.Tensilica.S32SI.X8
    44, // llvm.Tensilica.S32STK
    43, // llvm.Tensilica.S8I
    3, // llvm.Tensilica.SALT
    11, // llvm.Tensilica.SALTU
    15, // llvm.Tensilica.SDCT
    15, // llvm.Tensilica.SDCW
    10, // llvm.Tensilica.SDDR32.P
    10, // llvm.Tensilica.SETW
    1, // llvm.Tensilica.SEXT
    45, // llvm.Tensilica.SICT
    45, // llvm.Tensilica.SICW
    10, // llvm.Tensilica.SIMCALL
    12, // llvm.Tensilica.SLL
    1, // llvm.Tensilica.SLLI
    10, // llvm.Tensilica.SPILLW
    4, // llvm.Tensilica.SQRT.H
    4, // llvm.Tensilica.SQRT.S
    2, // llvm.Tensilica.SQRT0.H
    2, // llvm.Tensilica.SQRT0.S
    12, // llvm.Tensilica.SRA
    1, // llvm.Tensilica.SRAI
    40, // llvm.Tensilica.SRC
    42, // llvm.Tensilica.SRL
    6, // llvm.Tensilica.SRLI
    15, // llvm.Tensilica.SSA8B
    15, // llvm.Tensilica.SSA8L
    10, // llvm.Tensilica.SSAI
    40, // llvm.Tensilica.SSAI.SRC
    15, // llvm.Tensilica.SSL
    40, // llvm.Tensilica.SSL.SLL
    15, // llvm.Tensilica.SSR
    40, // llvm.Tensilica.SSR.SRA
    46, // llvm.Tensilica.SSR.SRC
    47, // llvm.Tensilica.SSR.SRL
    3, // llvm.Tensilica.SUB
    3, // llvm.Tensilica.SUB.A
    4, // llvm.Tensilica.SUB.H
    4, // llvm.Tensilica.SUB.S
    3, // llvm.Tensilica.SUBX2
    3, // llvm.Tensilica.SUBX4
    3, // llvm.Tensilica.SUBX8
    10, // llvm.Tensilica.SYSCALL
    10, // llvm.Tensilica.TOSSW
    4, // llvm.Tensilica.TRUNC.H
    4, // llvm.Tensilica.TRUNC.S
    4, // llvm.Tensilica.TRUNC16.H
    22, // llvm.Tensilica.TenLAV
    48, // llvm.Tensilica.TenSAV
    4, // llvm.Tensilica.UEQ.H
    4, // llvm.Tensilica.UEQ.S
    4, // llvm.Tensilica.UFLOAT.H
    4, // llvm.Tensilica.UFLOAT.S
    4, // llvm.Tensilica.UFLOAT16.H
    4, // llvm.Tensilica.ULE.H
    4, // llvm.Tensilica.ULE.S
    4, // llvm.Tensilica.ULEQ.H
    4, // llvm.Tensilica.ULEQ.S
    4, // llvm.Tensilica.ULT.H
    4, // llvm.Tensilica.ULT.S
    4, // llvm.Tensilica.ULTQ.H
    4, // llvm.Tensilica.ULTQ.S
    4, // llvm.Tensilica.UN.H
    4, // llvm.Tensilica.UN.S
    4, // llvm.Tensilica.UNEQ.H
    4, // llvm.Tensilica.UNEQ.S
    41, // llvm.Tensilica.UNEQA.H
    4, // llvm.Tensilica.UTRUNC.H
    4, // llvm.Tensilica.UTRUNC.S
    4, // llvm.Tensilica.UTRUNC16.H
    8, // llvm.Tensilica.VALIGN.REG.LOAD
    8, // llvm.Tensilica.VALIGN.REG.LOAD.PHYS
    2, // llvm.Tensilica.VALIGN.REG.MOVE
    9, // llvm.Tensilica.VALIGN.REG.STORE
    49, // llvm.Tensilica.VAS.CVT8NXBF16
    49, // llvm.Tensilica.VAS.CVT8NXF16
    2, // llvm.Tensilica.VAS.CVTBF162NX8S
    2, // llvm.Tensilica.VAS.CVTBF162NX8U
    2, // llvm.Tensilica.VAS.CVTBF162NXF8E4M3
    2, // llvm.Tensilica.VAS.CVTBF162NXF8E5M2
    2, // llvm.Tensilica.VAS.CVTF162NX8S
    2, // llvm.Tensilica.VAS.CVTF162NX8U
    2, // llvm.Tensilica.VAS.CVTF162NXF8E4M3
    2, // llvm.Tensilica.VAS.CVTF162NXF8E5M2
    2, // llvm.Tensilica.VAS.CVTF32NXBF16
    2, // llvm.Tensilica.VAS.CVTF32NXF16
    49, // llvm.Tensilica.VAS.CVTF8E4M3NXBF16
    49, // llvm.Tensilica.VAS.CVTF8E4M3NXF16
    49, // llvm.Tensilica.VAS.CVTF8E5M2NXBF16
    49, // llvm.Tensilica.VAS.CVTF8E5M2NXF16
    16, // llvm.Tensilica.VAS.GEN2DVBOOL.1B
    16, // llvm.Tensilica.VAS.GEN2DVBOOL.2B
    20, // llvm.Tensilica.VAS.LAN.2XBF16.IP
    23, // llvm.Tensilica.VAS.LAN.2XBF16.XP
    8, // llvm.Tensilica.VAS.LDPR32.I
    8, // llvm.Tensilica.VAS.LDPR32.IP
    21, // llvm.Tensilica.VAS.LDPR32.X
    21, // llvm.Tensilica.VAS.LDPR32.XP
    8, // llvm.Tensilica.VAS.LDPR64.I
    8, // llvm.Tensilica.VAS.LDPR64.IP
    21, // llvm.Tensilica.VAS.LDPR64.X
    21, // llvm.Tensilica.VAS.LDPR64.XP
    8, // llvm.Tensilica.VAS.LVN.2XBF16.I
    8, // llvm.Tensilica.VAS.LVN.2XBF16.IP
    21, // llvm.Tensilica.VAS.LVN.2XBF16.X
    21, // llvm.Tensilica.VAS.LVN.2XBF16.XP
    2, // llvm.Tensilica.VAS.SADD2NX8S
    9, // llvm.Tensilica.VAS.SANX8US.IP
    31, // llvm.Tensilica.VAS.SAVNX8US.XP
    2, // llvm.Tensilica.VAS.SSUB2NX8S
    2, // llvm.Tensilica.VAS.SSUB2NX8U
    2, // llvm.Tensilica.VAS.SSUBN.2X32U
    2, // llvm.Tensilica.VAS.SSUBNX16U
    9, // llvm.Tensilica.VAS.SVNX8US.I
    30, // llvm.Tensilica.VAS.SVNX8US.IP
    32, // llvm.Tensilica.VAS.SVNX8US.X
    33, // llvm.Tensilica.VAS.SVNX8US.XP
    9, // llvm.Tensilica.VAS.SVNX8UST.I
    30, // llvm.Tensilica.VAS.SVNX8UST.IP
    32, // llvm.Tensilica.VAS.SVNX8UST.X
    33, // llvm.Tensilica.VAS.SVNX8UST.XP
    8, // llvm.Tensilica.VBOOL.REG.LOAD
    8, // llvm.Tensilica.VBOOL.REG.LOAD.PHYS
    2, // llvm.Tensilica.VBOOL.REG.MOVE
    9, // llvm.Tensilica.VBOOL.REG.STORE
    8, // llvm.Tensilica.VEC.REG.LOAD
    8, // llvm.Tensilica.VEC.REG.LOAD.PHYS
    2, // llvm.Tensilica.VEC.REG.MOVE
    9, // llvm.Tensilica.VEC.REG.STORE
    8, // llvm.Tensilica.VEC16.REG.LOAD
    8, // llvm.Tensilica.VEC16.REG.LOAD.PHYS
    2, // llvm.Tensilica.VEC16.REG.MOVE
    9, // llvm.Tensilica.VEC16.REG.STORE
    8, // llvm.Tensilica.VEC32.REG.LOAD
    8, // llvm.Tensilica.VEC32.REG.LOAD.PHYS
    2, // llvm.Tensilica.VEC32.REG.MOVE
    9, // llvm.Tensilica.VEC32.REG.STORE
    10, // llvm.Tensilica.WAITI
    44, // llvm.Tensilica.WBTB0
    44, // llvm.Tensilica.WBTB1
    44, // llvm.Tensilica.WBTB2
    50, // llvm.Tensilica.WER
    27, // llvm.Tensilica.WFR
    50, // llvm.Tensilica.WPTLB
    44, // llvm.Tensilica.WSR.ATOMCTL
    44, // llvm.Tensilica.WSR.CCOMPARE0
    44, // llvm.Tensilica.WSR.CCOMPARE1
    44, // llvm.Tensilica.WSR.CCOMPARE2
    44, // llvm.Tensilica.WSR.CCOUNT
    44, // llvm.Tensilica.WSR.CONFIGID0
    44, // llvm.Tensilica.WSR.CPENABLE
    44, // llvm.Tensilica.WSR.DBREAKA0
    44, // llvm.Tensilica.WSR.DBREAKA1
    44, // llvm.Tensilica.WSR.DBREAKC0
    44, // llvm.Tensilica.WSR.DBREAKC1
    44, // llvm.Tensilica.WSR.DDR
    44, // llvm.Tensilica.WSR.DRAM0CFG
    44, // llvm.Tensilica.WSR.DRAM1CFG
    44, // llvm.Tensilica.WSR.EPC
    44, // llvm.Tensilica.WSR.ERACCESS
    44, // llvm.Tensilica.WSR.EXCCAUSE
    44, // llvm.Tensilica.WSR.EXCVADDR
    44, // llvm.Tensilica.WSR.IBREAKA0
    44, // llvm.Tensilica.WSR.IBREAKA1
    44, // llvm.Tensilica.WSR.IBREAKC0
    44, // llvm.Tensilica.WSR.IBREAKC1
    44, // llvm.Tensilica.WSR.IEEXTERN
    15, // llvm.Tensilica.WSR.IEVEC
    44, // llvm.Tensilica.WSR.ISB
    44, // llvm.Tensilica.WSR.ISL
    44, // llvm.Tensilica.WSR.KSL
    44, // llvm.Tensilica.WSR.LBEG
    44, // llvm.Tensilica.WSR.LCOUNT
    44, // llvm.Tensilica.WSR.LEND
    44, // llvm.Tensilica.WSR.MECR
    44, // llvm.Tensilica.WSR.MEMCTL
    44, // llvm.Tensilica.WSR.MESR
    44, // llvm.Tensilica.WSR.MESRCLR
    44, // llvm.Tensilica.WSR.MEVADDR
    44, // llvm.Tensilica.WSR.MISC0
    44, // llvm.Tensilica.WSR.MISC1
    44, // llvm.Tensilica.WSR.MMID
    44, // llvm.Tensilica.WSR.MPUCFG
    44, // llvm.Tensilica.WSR.MPUENB
    44, // llvm.Tensilica.WSR.MS
    15, // llvm.Tensilica.WSR.OPMODE
    44, // llvm.Tensilica.WSR.PREFCTL
    44, // llvm.Tensilica.WSR.PS
    44, // llvm.Tensilica.WSR.SAR
    46, // llvm.Tensilica.WSR.SAR.SRC
    44, // llvm.Tensilica.WSR.VECBASE
    44, // llvm.Tensilica.WSR.WB
    44, // llvm.Tensilica.WUR.FCR
    44, // llvm.Tensilica.WUR.FSR
    44, // llvm.Tensilica.WUR.THREADPTR
    8, // llvm.Tensilica.WVEC.REG.LOAD
    8, // llvm.Tensilica.WVEC.REG.LOAD.PHYS
    2, // llvm.Tensilica.WVEC.REG.MOVE
    9, // llvm.Tensilica.WVEC.REG.STORE
    3, // llvm.Tensilica.XOR
    2, // llvm.Tensilica.XORB
    36, // llvm.Tensilica.XPS
    42, // llvm.Tensilica.XSR.ATOMCTL
    42, // llvm.Tensilica.XSR.CCOMPARE0
    42, // llvm.Tensilica.XSR.CCOMPARE1
    42, // llvm.Tensilica.XSR.CCOMPARE2
    42, // llvm.Tensilica.XSR.CCOUNT
    42, // llvm.Tensilica.XSR.CPENABLE
    42, // llvm.Tensilica.XSR.DBREAKA0
    42, // llvm.Tensilica.XSR.DBREAKA1
    42, // llvm.Tensilica.XSR.DBREAKC0
    42, // llvm.Tensilica.XSR.DBREAKC1
    42, // llvm.Tensilica.XSR.DDR
    42, // llvm.Tensilica.XSR.DRAM0CFG
    42, // llvm.Tensilica.XSR.DRAM1CFG
    42, // llvm.Tensilica.XSR.EPC
    42, // llvm.Tensilica.XSR.ERACCESS
    42, // llvm.Tensilica.XSR.EXCCAUSE
    42, // llvm.Tensilica.XSR.EXCVADDR
    42, // llvm.Tensilica.XSR.IBREAKA0
    42, // llvm.Tensilica.XSR.IBREAKA1
    42, // llvm.Tensilica.XSR.IBREAKC0
    42, // llvm.Tensilica.XSR.IBREAKC1
    42, // llvm.Tensilica.XSR.IEEXTERN
    12, // llvm.Tensilica.XSR.IEVEC
    42, // llvm.Tensilica.XSR.ISB
    42, // llvm.Tensilica.XSR.ISL
    42, // llvm.Tensilica.XSR.KSL
    42, // llvm.Tensilica.XSR.LBEG
    42, // llvm.Tensilica.XSR.LCOUNT
    42, // llvm.Tensilica.XSR.LEND
    42, // llvm.Tensilica.XSR.MECR
    42, // llvm.Tensilica.XSR.MEMCTL
    42, // llvm.Tensilica.XSR.MESR
    42, // llvm.Tensilica.XSR.MESRCLR
    42, // llvm.Tensilica.XSR.MEVADDR
    42, // llvm.Tensilica.XSR.MISC0
    42, // llvm.Tensilica.XSR.MISC1
    42, // llvm.Tensilica.XSR.MPUENB
    42, // llvm.Tensilica.XSR.MS
    12, // llvm.Tensilica.XSR.OPMODE
    42, // llvm.Tensilica.XSR.PREFCTL
    42, // llvm.Tensilica.XSR.PS
    42, // llvm.Tensilica.XSR.SAR
    42, // llvm.Tensilica.XSR.VECBASE
    42, // llvm.Tensilica.XSR.WB
    8, // llvm.Tensilica.circb.loadi
    2, // llvm.Tensilica.circb.move
    9, // llvm.Tensilica.circb.storei
    8, // llvm.Tensilica.int16.mtor.xb.int16
    8, // llvm.Tensilica.int16.mtor.xb.vecN.2x16
    8, // llvm.Tensilica.int16.mtor.xb.vecN.2x32v
    8, // llvm.Tensilica.int16.mtor.xb.vecNx16
    51, // llvm.Tensilica.int16.rtor.xb.f16
    25, // llvm.Tensilica.int16.rtor.xb.int16
    25, // llvm.Tensilica.int16.rtor.xb.int16U
    25, // llvm.Tensilica.int16.rtor.xb.int32pr
    25, // llvm.Tensilica.int16.rtor.xb.int32w
    25, // llvm.Tensilica.int16.rtor.xb.vec2Nx32w
    25, // llvm.Tensilica.int16.rtor.xb.vec2Nx8
    25, // llvm.Tensilica.int16.rtor.xb.vec2Nx8U
    25, // llvm.Tensilica.int16.rtor.xb.vecN.2x16
    25, // llvm.Tensilica.int16.rtor.xb.vecN.2x32Uv
    25, // llvm.Tensilica.int16.rtor.xb.vecN.2x32v
    25, // llvm.Tensilica.int16.rtor.xb.vecNx16
    25, // llvm.Tensilica.int16.rtor.xb.vecNx16U
    51, // llvm.Tensilica.int16.rtor.xb.vecNxf16
    8, // llvm.Tensilica.int32.mtor.xb.int32Uv
    8, // llvm.Tensilica.int32.mtor.xb.int32v
    8, // llvm.Tensilica.int32.mtor.xb.int32w
    8, // llvm.Tensilica.int32.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.int32.mtor.xb.vecN.2x32v
    25, // llvm.Tensilica.int32.rtor.vbool1
    51, // llvm.Tensilica.int32.rtor.xb.f16
    25, // llvm.Tensilica.int32.rtor.xb.int16
    25, // llvm.Tensilica.int32.rtor.xb.int16U
    25, // llvm.Tensilica.int32.rtor.xb.int32Uv
    25, // llvm.Tensilica.int32.rtor.xb.int32pr
    25, // llvm.Tensilica.int32.rtor.xb.int32v
    25, // llvm.Tensilica.int32.rtor.xb.int32w
    25, // llvm.Tensilica.int32.rtor.xb.int64w
    25, // llvm.Tensilica.int32.rtor.xb.int8
    25, // llvm.Tensilica.int32.rtor.xb.int8U
    25, // llvm.Tensilica.int32.rtor.xb.vec2Nx32w
    25, // llvm.Tensilica.int32.rtor.xb.vec2Nx8
    25, // llvm.Tensilica.int32.rtor.xb.vec2Nx8U
    25, // llvm.Tensilica.int32.rtor.xb.vecN.2x16
    25, // llvm.Tensilica.int32.rtor.xb.vecN.2x16U
    25, // llvm.Tensilica.int32.rtor.xb.vecN.2x32Uv
    25, // llvm.Tensilica.int32.rtor.xb.vecN.2x32v
    51, // llvm.Tensilica.int32.rtor.xb.vecN.2xf32
    25, // llvm.Tensilica.int32.rtor.xb.vecNx16
    25, // llvm.Tensilica.int32.rtor.xb.vecNx16U
    25, // llvm.Tensilica.int32.rtor.xb.vecNx64w
    25, // llvm.Tensilica.int32.rtor.xb.vecNx8
    25, // llvm.Tensilica.int32.rtor.xb.vecNx8U
    51, // llvm.Tensilica.int32.rtor.xb.vecNxf16
    25, // llvm.Tensilica.int32.rtor.xtbool
    25, // llvm.Tensilica.int32.rtor.xtbool16
    25, // llvm.Tensilica.int32.rtor.xtbool2
    25, // llvm.Tensilica.int32.rtor.xtbool4
    25, // llvm.Tensilica.int32.rtor.xtbool8
    8, // llvm.Tensilica.int64.mtor.xb.int64
    8, // llvm.Tensilica.int64.mtor.xb.int64w
    8, // llvm.Tensilica.int64.mtor.xb.vecN.4x64
    25, // llvm.Tensilica.int64.rtor.xb.int64
    51, // llvm.Tensilica.int64.rtor.xb.int64w
    51, // llvm.Tensilica.int64.rtor.xb.vecN.4x64
    8, // llvm.Tensilica.int8.mtor.xb.int8
    8, // llvm.Tensilica.int8.mtor.xb.vec2Nx8
    8, // llvm.Tensilica.int8.mtor.xb.vecNx16
    8, // llvm.Tensilica.int8.mtor.xb.vecNx8
    51, // llvm.Tensilica.int8.rtor.xb.f16
    25, // llvm.Tensilica.int8.rtor.xb.int16
    25, // llvm.Tensilica.int8.rtor.xb.int16U
    25, // llvm.Tensilica.int8.rtor.xb.int32pr
    25, // llvm.Tensilica.int8.rtor.xb.int8
    25, // llvm.Tensilica.int8.rtor.xb.int8U
    25, // llvm.Tensilica.int8.rtor.xb.vec2Nx8
    25, // llvm.Tensilica.int8.rtor.xb.vec2Nx8U
    25, // llvm.Tensilica.int8.rtor.xb.vecN.2x32Uv
    25, // llvm.Tensilica.int8.rtor.xb.vecN.2x32v
    25, // llvm.Tensilica.int8.rtor.xb.vecNx16
    25, // llvm.Tensilica.int8.rtor.xb.vecNx16U
    25, // llvm.Tensilica.int8.rtor.xb.vecNx8
    8, // llvm.Tensilica.uint16.mtor.xb.int16U
    8, // llvm.Tensilica.uint16.mtor.xb.vecN.2x16U
    8, // llvm.Tensilica.uint16.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.uint16.mtor.xb.vecNx16U
    52, // llvm.Tensilica.uint16.rtor.xb.f16
    27, // llvm.Tensilica.uint16.rtor.xb.int16
    27, // llvm.Tensilica.uint16.rtor.xb.int16U
    27, // llvm.Tensilica.uint16.rtor.xb.int32pr
    27, // llvm.Tensilica.uint16.rtor.xb.int32w
    27, // llvm.Tensilica.uint16.rtor.xb.vec2Nx32w
    27, // llvm.Tensilica.uint16.rtor.xb.vec2Nx8
    27, // llvm.Tensilica.uint16.rtor.xb.vec2Nx8U
    27, // llvm.Tensilica.uint16.rtor.xb.vecN.2x16U
    27, // llvm.Tensilica.uint16.rtor.xb.vecN.2x32Uv
    27, // llvm.Tensilica.uint16.rtor.xb.vecN.2x32v
    27, // llvm.Tensilica.uint16.rtor.xb.vecNx16
    27, // llvm.Tensilica.uint16.rtor.xb.vecNx16U
    52, // llvm.Tensilica.uint16.rtor.xb.vecNxf16
    5, // llvm.Tensilica.uint32.loadi
    6, // llvm.Tensilica.uint32.move
    8, // llvm.Tensilica.uint32.mtor.xb.int32Uv
    8, // llvm.Tensilica.uint32.mtor.xb.int32v
    8, // llvm.Tensilica.uint32.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.uint32.mtor.xb.vecN.2x32v
    27, // llvm.Tensilica.uint32.rtor.vbool1
    52, // llvm.Tensilica.uint32.rtor.xb.f16
    27, // llvm.Tensilica.uint32.rtor.xb.int16
    27, // llvm.Tensilica.uint32.rtor.xb.int16U
    27, // llvm.Tensilica.uint32.rtor.xb.int32Uv
    27, // llvm.Tensilica.uint32.rtor.xb.int32pr
    27, // llvm.Tensilica.uint32.rtor.xb.int32v
    27, // llvm.Tensilica.uint32.rtor.xb.int32w
    27, // llvm.Tensilica.uint32.rtor.xb.int64w
    27, // llvm.Tensilica.uint32.rtor.xb.int8
    27, // llvm.Tensilica.uint32.rtor.xb.int8U
    27, // llvm.Tensilica.uint32.rtor.xb.vec2Nx32w
    27, // llvm.Tensilica.uint32.rtor.xb.vec2Nx8
    27, // llvm.Tensilica.uint32.rtor.xb.vec2Nx8U
    27, // llvm.Tensilica.uint32.rtor.xb.vecN.2x16
    27, // llvm.Tensilica.uint32.rtor.xb.vecN.2x16U
    27, // llvm.Tensilica.uint32.rtor.xb.vecN.2x32Uv
    27, // llvm.Tensilica.uint32.rtor.xb.vecN.2x32v
    52, // llvm.Tensilica.uint32.rtor.xb.vecN.2xf32
    27, // llvm.Tensilica.uint32.rtor.xb.vecNx16
    27, // llvm.Tensilica.uint32.rtor.xb.vecNx16U
    27, // llvm.Tensilica.uint32.rtor.xb.vecNx64w
    27, // llvm.Tensilica.uint32.rtor.xb.vecNx8
    27, // llvm.Tensilica.uint32.rtor.xb.vecNx8U
    52, // llvm.Tensilica.uint32.rtor.xb.vecNxf16
    27, // llvm.Tensilica.uint32.rtor.xtbool
    27, // llvm.Tensilica.uint32.rtor.xtbool16
    27, // llvm.Tensilica.uint32.rtor.xtbool2
    27, // llvm.Tensilica.uint32.rtor.xtbool4
    27, // llvm.Tensilica.uint32.rtor.xtbool8
    7, // llvm.Tensilica.uint32.storei
    27, // llvm.Tensilica.uint64.rtor.xb.int64
    8, // llvm.Tensilica.uint8.mtor.xb.int8U
    8, // llvm.Tensilica.uint8.mtor.xb.vec2Nx8U
    8, // llvm.Tensilica.uint8.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.uint8.mtor.xb.vecNx16U
    8, // llvm.Tensilica.uint8.mtor.xb.vecNx8U
    52, // llvm.Tensilica.uint8.rtor.xb.f16
    27, // llvm.Tensilica.uint8.rtor.xb.int16
    27, // llvm.Tensilica.uint8.rtor.xb.int16U
    27, // llvm.Tensilica.uint8.rtor.xb.int32pr
    27, // llvm.Tensilica.uint8.rtor.xb.int8
    27, // llvm.Tensilica.uint8.rtor.xb.int8U
    27, // llvm.Tensilica.uint8.rtor.xb.vec2Nx8
    27, // llvm.Tensilica.uint8.rtor.xb.vec2Nx8U
    27, // llvm.Tensilica.uint8.rtor.xb.vecN.2x32Uv
    27, // llvm.Tensilica.uint8.rtor.xb.vecN.2x32v
    27, // llvm.Tensilica.uint8.rtor.xb.vecNx16
    27, // llvm.Tensilica.uint8.rtor.xb.vecNx16U
    27, // llvm.Tensilica.uint8.rtor.xb.vecNx8U
    10, // llvm.Tensilica.unknown
    8, // llvm.Tensilica.valign.loadi
    8, // llvm.Tensilica.valign.loadip
    2, // llvm.Tensilica.valign.move
    9, // llvm.Tensilica.valign.storei
    30, // llvm.Tensilica.valign.storeip
    8, // llvm.Tensilica.vbool1.loadi
    2, // llvm.Tensilica.vbool1.move
    17, // llvm.Tensilica.vbool1.rtor.int32
    26, // llvm.Tensilica.vbool1.rtor.uint32
    2, // llvm.Tensilica.vbool1.rtor.vbool2N
    2, // llvm.Tensilica.vbool1.rtor.vboolN
    2, // llvm.Tensilica.vbool1.rtor.vboolN.2
    2, // llvm.Tensilica.vbool1.rtor.vboolN.4
    9, // llvm.Tensilica.vbool1.storei
    8, // llvm.Tensilica.vbool2N.loadi
    8, // llvm.Tensilica.vbool2N.loadip
    2, // llvm.Tensilica.vbool2N.move
    9, // llvm.Tensilica.vbool2N.storei
    30, // llvm.Tensilica.vbool2N.storeip
    8, // llvm.Tensilica.vboolN.2.loadi
    8, // llvm.Tensilica.vboolN.2.loadip
    2, // llvm.Tensilica.vboolN.2.move
    9, // llvm.Tensilica.vboolN.2.storei
    30, // llvm.Tensilica.vboolN.2.storeip
    8, // llvm.Tensilica.vboolN.4.loadi
    8, // llvm.Tensilica.vboolN.4.loadip
    2, // llvm.Tensilica.vboolN.4.move
    9, // llvm.Tensilica.vboolN.4.storei
    30, // llvm.Tensilica.vboolN.4.storeip
    8, // llvm.Tensilica.vboolN.loadi
    8, // llvm.Tensilica.vboolN.loadip
    2, // llvm.Tensilica.vboolN.move
    9, // llvm.Tensilica.vboolN.storei
    30, // llvm.Tensilica.vboolN.storeip
    8, // llvm.Tensilica.xb.bf16.loadi
    8, // llvm.Tensilica.xb.bf16.loadip
    21, // llvm.Tensilica.xb.bf16.loadx
    21, // llvm.Tensilica.xb.bf16.loadxp
    2, // llvm.Tensilica.xb.bf16.move
    8, // llvm.Tensilica.xb.bf16.mtor.xb.vecNxbf16
    2, // llvm.Tensilica.xb.bf16.rtor.xb.vecNxbf16
    9, // llvm.Tensilica.xb.bf16.storei
    30, // llvm.Tensilica.xb.bf16.storeip
    32, // llvm.Tensilica.xb.bf16.storex
    33, // llvm.Tensilica.xb.bf16.storexp
    8, // llvm.Tensilica.xb.c32v.loadi
    8, // llvm.Tensilica.xb.c32v.loadip
    21, // llvm.Tensilica.xb.c32v.loadx
    21, // llvm.Tensilica.xb.c32v.loadxp
    2, // llvm.Tensilica.xb.c32v.move
    2, // llvm.Tensilica.xb.c32v.rtor.xb.vecN.2xc32v
    2, // llvm.Tensilica.xb.c32v.rtor.xb.vecN.4xc32v
    9, // llvm.Tensilica.xb.c32v.storei
    30, // llvm.Tensilica.xb.c32v.storeip
    32, // llvm.Tensilica.xb.c32v.storex
    33, // llvm.Tensilica.xb.c32v.storexp
    8, // llvm.Tensilica.xb.cf16.loadi
    8, // llvm.Tensilica.xb.cf16.loadip
    21, // llvm.Tensilica.xb.cf16.loadx
    21, // llvm.Tensilica.xb.cf16.loadxp
    2, // llvm.Tensilica.xb.cf16.move
    8, // llvm.Tensilica.xb.cf16.mtor.xb.vecN.2xcf16
    8, // llvm.Tensilica.xb.cf16.mtor.xb.vecNxcf16
    2, // llvm.Tensilica.xb.cf16.rtor.xb.vecN.2xcf16
    2, // llvm.Tensilica.xb.cf16.rtor.xb.vecNxcf16
    9, // llvm.Tensilica.xb.cf16.storei
    30, // llvm.Tensilica.xb.cf16.storeip
    32, // llvm.Tensilica.xb.cf16.storex
    33, // llvm.Tensilica.xb.cf16.storexp
    8, // llvm.Tensilica.xb.f16.loadi
    8, // llvm.Tensilica.xb.f16.loadip
    21, // llvm.Tensilica.xb.f16.loadx
    21, // llvm.Tensilica.xb.f16.loadxp
    2, // llvm.Tensilica.xb.f16.move
    8, // llvm.Tensilica.xb.f16.mtor.xb.vecNxf16
    53, // llvm.Tensilica.xb.f16.rtor.int16
    53, // llvm.Tensilica.xb.f16.rtor.int32
    41, // llvm.Tensilica.xb.f16.rtor.uint16
    41, // llvm.Tensilica.xb.f16.rtor.uint32
    4, // llvm.Tensilica.xb.f16.rtor.xb.int16
    4, // llvm.Tensilica.xb.f16.rtor.xb.int16U
    4, // llvm.Tensilica.xb.f16.rtor.xb.int32Uv
    4, // llvm.Tensilica.xb.f16.rtor.xb.int32v
    2, // llvm.Tensilica.xb.f16.rtor.xb.vecN.2xcf16
    2, // llvm.Tensilica.xb.f16.rtor.xb.vecN.2xf16
    2, // llvm.Tensilica.xb.f16.rtor.xb.vecNxcf16
    2, // llvm.Tensilica.xb.f16.rtor.xb.vecNxf16
    4, // llvm.Tensilica.xb.f16.rtor.xtfloat
    9, // llvm.Tensilica.xb.f16.storei
    30, // llvm.Tensilica.xb.f16.storeip
    32, // llvm.Tensilica.xb.f16.storex
    33, // llvm.Tensilica.xb.f16.storexp
    8, // llvm.Tensilica.xb.gsr.loadi
    13, // llvm.Tensilica.xb.gsr.move
    14, // llvm.Tensilica.xb.gsr.storei
    8, // llvm.Tensilica.xb.int128.loadi
    8, // llvm.Tensilica.xb.int128.loadip
    21, // llvm.Tensilica.xb.int128.loadx
    21, // llvm.Tensilica.xb.int128.loadxp
    2, // llvm.Tensilica.xb.int128.move
    2, // llvm.Tensilica.xb.int128.rtor.xb.vecN.8x128
    9, // llvm.Tensilica.xb.int128.storei
    30, // llvm.Tensilica.xb.int128.storeip
    32, // llvm.Tensilica.xb.int128.storex
    33, // llvm.Tensilica.xb.int128.storexp
    8, // llvm.Tensilica.xb.int128w.loadi
    2, // llvm.Tensilica.xb.int128w.move
    2, // llvm.Tensilica.xb.int128w.rtor.xb.int32Uv
    9, // llvm.Tensilica.xb.int128w.storei
    8, // llvm.Tensilica.xb.int16.loadi
    8, // llvm.Tensilica.xb.int16.loadip
    21, // llvm.Tensilica.xb.int16.loadx
    21, // llvm.Tensilica.xb.int16.loadxp
    2, // llvm.Tensilica.xb.int16.move
    8, // llvm.Tensilica.xb.int16.mtor.xb.vecNx16
    9, // llvm.Tensilica.xb.int16.rtom.int16
    9, // llvm.Tensilica.xb.int16.rtom.xb.int8
    17, // llvm.Tensilica.xb.int16.rtor.int16
    17, // llvm.Tensilica.xb.int16.rtor.int32
    4, // llvm.Tensilica.xb.int16.rtor.xb.f16
    2, // llvm.Tensilica.xb.int16.rtor.xb.int16U
    2, // llvm.Tensilica.xb.int16.rtor.xb.int32pr
    4, // llvm.Tensilica.xb.int16.rtor.xb.int8
    2, // llvm.Tensilica.xb.int16.rtor.xb.vecNx16
    9, // llvm.Tensilica.xb.int16.storei
    30, // llvm.Tensilica.xb.int16.storeip
    32, // llvm.Tensilica.xb.int16.storex
    33, // llvm.Tensilica.xb.int16.storexp
    8, // llvm.Tensilica.xb.int16U.loadi
    8, // llvm.Tensilica.xb.int16U.loadip
    21, // llvm.Tensilica.xb.int16U.loadx
    21, // llvm.Tensilica.xb.int16U.loadxp
    2, // llvm.Tensilica.xb.int16U.move
    8, // llvm.Tensilica.xb.int16U.mtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.int16U.rtom.uint16
    9, // llvm.Tensilica.xb.int16U.rtom.xb.int8U
    26, // llvm.Tensilica.xb.int16U.rtor.uint16
    26, // llvm.Tensilica.xb.int16U.rtor.uint32
    4, // llvm.Tensilica.xb.int16U.rtor.xb.f16
    2, // llvm.Tensilica.xb.int16U.rtor.xb.int16
    2, // llvm.Tensilica.xb.int16U.rtor.xb.int32pr
    4, // llvm.Tensilica.xb.int16U.rtor.xb.int8U
    2, // llvm.Tensilica.xb.int16U.rtor.xb.vecN.2x16U
    2, // llvm.Tensilica.xb.int16U.rtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.int16U.storei
    30, // llvm.Tensilica.xb.int16U.storeip
    32, // llvm.Tensilica.xb.int16U.storex
    33, // llvm.Tensilica.xb.int16U.storexp
    8, // llvm.Tensilica.xb.int256.loadi
    8, // llvm.Tensilica.xb.int256.loadip
    21, // llvm.Tensilica.xb.int256.loadx
    21, // llvm.Tensilica.xb.int256.loadxp
    2, // llvm.Tensilica.xb.int256.move
    9, // llvm.Tensilica.xb.int256.storei
    30, // llvm.Tensilica.xb.int256.storeip
    32, // llvm.Tensilica.xb.int256.storex
    33, // llvm.Tensilica.xb.int256.storexp
    8, // llvm.Tensilica.xb.int32Uv.loadi
    8, // llvm.Tensilica.xb.int32Uv.loadip
    21, // llvm.Tensilica.xb.int32Uv.loadx
    21, // llvm.Tensilica.xb.int32Uv.loadxp
    2, // llvm.Tensilica.xb.int32Uv.move
    8, // llvm.Tensilica.xb.int32Uv.mtor.xb.vecN.2x32Uv
    9, // llvm.Tensilica.xb.int32Uv.rtom.int32
    9, // llvm.Tensilica.xb.int32Uv.rtom.uint32
    17, // llvm.Tensilica.xb.int32Uv.rtor.int32
    26, // llvm.Tensilica.xb.int32Uv.rtor.uint32
    4, // llvm.Tensilica.xb.int32Uv.rtor.xb.f16
    2, // llvm.Tensilica.xb.int32Uv.rtor.xb.int32pr
    2, // llvm.Tensilica.xb.int32Uv.rtor.xb.int32v
    2, // llvm.Tensilica.xb.int32Uv.rtor.xb.vecN.2x32Uv
    9, // llvm.Tensilica.xb.int32Uv.storei
    30, // llvm.Tensilica.xb.int32Uv.storeip
    32, // llvm.Tensilica.xb.int32Uv.storex
    33, // llvm.Tensilica.xb.int32Uv.storexp
    8, // llvm.Tensilica.xb.int32pr.loadi
    2, // llvm.Tensilica.xb.int32pr.move
    9, // llvm.Tensilica.xb.int32pr.storei
    8, // llvm.Tensilica.xb.int32v.loadi
    8, // llvm.Tensilica.xb.int32v.loadip
    21, // llvm.Tensilica.xb.int32v.loadx
    21, // llvm.Tensilica.xb.int32v.loadxp
    2, // llvm.Tensilica.xb.int32v.move
    8, // llvm.Tensilica.xb.int32v.mtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.int32v.rtom.int32
    9, // llvm.Tensilica.xb.int32v.rtom.uint32
    17, // llvm.Tensilica.xb.int32v.rtor.int32
    26, // llvm.Tensilica.xb.int32v.rtor.uint32
    4, // llvm.Tensilica.xb.int32v.rtor.xb.f16
    2, // llvm.Tensilica.xb.int32v.rtor.xb.int32Uv
    2, // llvm.Tensilica.xb.int32v.rtor.xb.int32pr
    2, // llvm.Tensilica.xb.int32v.rtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.int32v.storei
    30, // llvm.Tensilica.xb.int32v.storeip
    32, // llvm.Tensilica.xb.int32v.storex
    33, // llvm.Tensilica.xb.int32v.storexp
    8, // llvm.Tensilica.xb.int32w.loadi
    2, // llvm.Tensilica.xb.int32w.move
    9, // llvm.Tensilica.xb.int32w.rtom.int32
    53, // llvm.Tensilica.xb.int32w.rtor.int32
    9, // llvm.Tensilica.xb.int32w.storei
    8, // llvm.Tensilica.xb.int512.loadi
    8, // llvm.Tensilica.xb.int512.loadip
    21, // llvm.Tensilica.xb.int512.loadx
    21, // llvm.Tensilica.xb.int512.loadxp
    2, // llvm.Tensilica.xb.int512.move
    9, // llvm.Tensilica.xb.int512.storei
    30, // llvm.Tensilica.xb.int512.storeip
    32, // llvm.Tensilica.xb.int512.storex
    33, // llvm.Tensilica.xb.int512.storexp
    8, // llvm.Tensilica.xb.int64.loadi
    8, // llvm.Tensilica.xb.int64.loadip
    21, // llvm.Tensilica.xb.int64.loadx
    21, // llvm.Tensilica.xb.int64.loadxp
    2, // llvm.Tensilica.xb.int64.move
    8, // llvm.Tensilica.xb.int64.mtor.xb.vecN.4x64
    9, // llvm.Tensilica.xb.int64.rtom.int64
    53, // llvm.Tensilica.xb.int64.rtor.int64
    2, // llvm.Tensilica.xb.int64.rtor.xb.vecN.4x64
    9, // llvm.Tensilica.xb.int64.storei
    30, // llvm.Tensilica.xb.int64.storeip
    32, // llvm.Tensilica.xb.int64.storex
    33, // llvm.Tensilica.xb.int64.storexp
    8, // llvm.Tensilica.xb.int64pr.loadi
    2, // llvm.Tensilica.xb.int64pr.move
    9, // llvm.Tensilica.xb.int64pr.storei
    8, // llvm.Tensilica.xb.int64w.loadi
    2, // llvm.Tensilica.xb.int64w.move
    9, // llvm.Tensilica.xb.int64w.rtom.int64
    53, // llvm.Tensilica.xb.int64w.rtor.int64
    2, // llvm.Tensilica.xb.int64w.rtor.xb.int16U
    9, // llvm.Tensilica.xb.int64w.storei
    8, // llvm.Tensilica.xb.int8.loadi
    8, // llvm.Tensilica.xb.int8.loadip
    21, // llvm.Tensilica.xb.int8.loadx
    21, // llvm.Tensilica.xb.int8.loadxp
    2, // llvm.Tensilica.xb.int8.move
    8, // llvm.Tensilica.xb.int8.mtor.xb.int16
    8, // llvm.Tensilica.xb.int8.mtor.xb.vec2Nx8
    9, // llvm.Tensilica.xb.int8.rtom.int8
    17, // llvm.Tensilica.xb.int8.rtor.int8
    4, // llvm.Tensilica.xb.int8.rtor.xb.int16
    2, // llvm.Tensilica.xb.int8.rtor.xb.int32pr
    2, // llvm.Tensilica.xb.int8.rtor.xb.int8U
    2, // llvm.Tensilica.xb.int8.rtor.xb.vec2Nx8
    9, // llvm.Tensilica.xb.int8.storei
    30, // llvm.Tensilica.xb.int8.storeip
    32, // llvm.Tensilica.xb.int8.storex
    33, // llvm.Tensilica.xb.int8.storexp
    8, // llvm.Tensilica.xb.int8U.loadi
    8, // llvm.Tensilica.xb.int8U.loadip
    21, // llvm.Tensilica.xb.int8U.loadx
    21, // llvm.Tensilica.xb.int8U.loadxp
    2, // llvm.Tensilica.xb.int8U.move
    8, // llvm.Tensilica.xb.int8U.mtor.xb.int16
    8, // llvm.Tensilica.xb.int8U.mtor.xb.int16U
    8, // llvm.Tensilica.xb.int8U.mtor.xb.vec2Nx8U
    9, // llvm.Tensilica.xb.int8U.rtom.uint8
    26, // llvm.Tensilica.xb.int8U.rtor.uint8
    4, // llvm.Tensilica.xb.int8U.rtor.xb.int16
    2, // llvm.Tensilica.xb.int8U.rtor.xb.int16U
    2, // llvm.Tensilica.xb.int8U.rtor.xb.int32pr
    2, // llvm.Tensilica.xb.int8U.rtor.xb.int8
    2, // llvm.Tensilica.xb.int8U.rtor.xb.vec2Nx8U
    2, // llvm.Tensilica.xb.int8U.rtor.xb.vecNx8U
    9, // llvm.Tensilica.xb.int8U.storei
    30, // llvm.Tensilica.xb.int8U.storeip
    32, // llvm.Tensilica.xb.int8U.storex
    33, // llvm.Tensilica.xb.int8U.storexp
    8, // llvm.Tensilica.xb.q1.30.loadi
    2, // llvm.Tensilica.xb.q1.30.move
    8, // llvm.Tensilica.xb.q1.30.mtor.xb.q9.30
    2, // llvm.Tensilica.xb.q1.30.rtor.xb.q9.30
    9, // llvm.Tensilica.xb.q1.30.storei
    8, // llvm.Tensilica.xb.q9.30.loadi
    2, // llvm.Tensilica.xb.q9.30.move
    9, // llvm.Tensilica.xb.q9.30.storei
    8, // llvm.Tensilica.xb.vec2Nx16Uw.a.mtor.xb.vec2Nx32w
    8, // llvm.Tensilica.xb.vec2Nx16Uw.loadi
    2, // llvm.Tensilica.xb.vec2Nx16Uw.move
    8, // llvm.Tensilica.xb.vec2Nx16Uw.mtor.xb.vec2Nx32w
    4, // llvm.Tensilica.xb.vec2Nx16Uw.rtor.xb.vec2Nx32w
    9, // llvm.Tensilica.xb.vec2Nx16Uw.storei
    8, // llvm.Tensilica.xb.vec2Nx16w.a.mtor.xb.vec2Nx32w
    8, // llvm.Tensilica.xb.vec2Nx16w.loadi
    2, // llvm.Tensilica.xb.vec2Nx16w.move
    8, // llvm.Tensilica.xb.vec2Nx16w.mtor.xb.vec2Nx32w
    4, // llvm.Tensilica.xb.vec2Nx16w.rtor.xb.vec2Nx32w
    9, // llvm.Tensilica.xb.vec2Nx16w.storei
    8, // llvm.Tensilica.xb.vec2Nx32w.a.mtor.xb.vec2Nx32w
    9, // llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx16Uw
    9, // llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx16w
    9, // llvm.Tensilica.xb.vec2Nx32w.a.rtom.xb.vec2Nx32w
    8, // llvm.Tensilica.xb.vec2Nx32w.loadi
    2, // llvm.Tensilica.xb.vec2Nx32w.move
    9, // llvm.Tensilica.xb.vec2Nx32w.rtom.int32
    9, // llvm.Tensilica.xb.vec2Nx32w.rtom.xb.vec2Nx16Uw
    9, // llvm.Tensilica.xb.vec2Nx32w.rtom.xb.vec2Nx16w
    53, // llvm.Tensilica.xb.vec2Nx32w.rtor.int32
    4, // llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx16Uw
    4, // llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx16w
    2, // llvm.Tensilica.xb.vec2Nx32w.rtor.xb.vec2Nx8U
    9, // llvm.Tensilica.xb.vec2Nx32w.storei
    22, // llvm.Tensilica.xb.vec2Nx8.a.mtor.var.xb.vec2Nx8
    8, // llvm.Tensilica.xb.vec2Nx8.a.mtor.xb.vec2Nx8
    48, // llvm.Tensilica.xb.vec2Nx8.a.rtom.var.xb.vec2Nx8
    9, // llvm.Tensilica.xb.vec2Nx8.a.rtom.xb.vec2Nx8
    8, // llvm.Tensilica.xb.vec2Nx8.loadi
    8, // llvm.Tensilica.xb.vec2Nx8.loadip
    21, // llvm.Tensilica.xb.vec2Nx8.loadx
    21, // llvm.Tensilica.xb.vec2Nx8.loadxp
    2, // llvm.Tensilica.xb.vec2Nx8.move
    8, // llvm.Tensilica.xb.vec2Nx8.mtor.xb.int8
    9, // llvm.Tensilica.xb.vec2Nx8.rtom.int8
    9, // llvm.Tensilica.xb.vec2Nx8.rtom.xb.int8
    17, // llvm.Tensilica.xb.vec2Nx8.rtor.int8
    2, // llvm.Tensilica.xb.vec2Nx8.rtor.xb.int8
    2, // llvm.Tensilica.xb.vec2Nx8.rtor.xb.vec2Nx8U
    9, // llvm.Tensilica.xb.vec2Nx8.storei
    30, // llvm.Tensilica.xb.vec2Nx8.storeip
    32, // llvm.Tensilica.xb.vec2Nx8.storex
    33, // llvm.Tensilica.xb.vec2Nx8.storexp
    8, // llvm.Tensilica.xb.vec2Nx8U.a.mtor.xb.vec2Nx8U
    9, // llvm.Tensilica.xb.vec2Nx8U.a.rtom.xb.vec2Nx8U
    8, // llvm.Tensilica.xb.vec2Nx8U.loadi
    8, // llvm.Tensilica.xb.vec2Nx8U.loadip
    21, // llvm.Tensilica.xb.vec2Nx8U.loadx
    21, // llvm.Tensilica.xb.vec2Nx8U.loadxp
    2, // llvm.Tensilica.xb.vec2Nx8U.move
    8, // llvm.Tensilica.xb.vec2Nx8U.mtor.xb.int8U
    9, // llvm.Tensilica.xb.vec2Nx8U.rtom.uint8
    9, // llvm.Tensilica.xb.vec2Nx8U.rtom.xb.int8U
    26, // llvm.Tensilica.xb.vec2Nx8U.rtor.uint8
    2, // llvm.Tensilica.xb.vec2Nx8U.rtor.xb.int8U
    2, // llvm.Tensilica.xb.vec2Nx8U.rtor.xb.vec2Nx8
    9, // llvm.Tensilica.xb.vec2Nx8U.storei
    30, // llvm.Tensilica.xb.vec2Nx8U.storeip
    32, // llvm.Tensilica.xb.vec2Nx8U.storex
    33, // llvm.Tensilica.xb.vec2Nx8U.storexp
    8, // llvm.Tensilica.xb.vecN.16x256.loadi
    8, // llvm.Tensilica.xb.vecN.16x256.loadip
    21, // llvm.Tensilica.xb.vecN.16x256.loadx
    21, // llvm.Tensilica.xb.vecN.16x256.loadxp
    2, // llvm.Tensilica.xb.vecN.16x256.move
    8, // llvm.Tensilica.xb.vecN.16x256.mtor.xb.int256
    9, // llvm.Tensilica.xb.vecN.16x256.rtom.xb.int256
    4, // llvm.Tensilica.xb.vecN.16x256.rtor.xb.int256
    9, // llvm.Tensilica.xb.vecN.16x256.storei
    30, // llvm.Tensilica.xb.vecN.16x256.storeip
    32, // llvm.Tensilica.xb.vecN.16x256.storex
    33, // llvm.Tensilica.xb.vecN.16x256.storexp
    8, // llvm.Tensilica.xb.vecN.2x128w.a.mtor.xb.vecN.2x128w
    9, // llvm.Tensilica.xb.vecN.2x128w.a.rtom.xb.vecN.2x128w
    8, // llvm.Tensilica.xb.vecN.2x128w.loadi
    2, // llvm.Tensilica.xb.vecN.2x128w.move
    2, // llvm.Tensilica.xb.vecN.2x128w.rtor.xb.vecN.2x32Uv
    9, // llvm.Tensilica.xb.vecN.2x128w.storei
    22, // llvm.Tensilica.xb.vecN.2x16.a.mtor.var.xb.vecN.2x32v
    8, // llvm.Tensilica.xb.vecN.2x16.a.mtor.xb.vecN.2x32v
    8, // llvm.Tensilica.xb.vecN.2x16.loadi
    8, // llvm.Tensilica.xb.vecN.2x16.loadip
    21, // llvm.Tensilica.xb.vecN.2x16.loadx
    21, // llvm.Tensilica.xb.vecN.2x16.loadxp
    2, // llvm.Tensilica.xb.vecN.2x16.move
    8, // llvm.Tensilica.xb.vecN.2x16.mtor.xb.int16
    8, // llvm.Tensilica.xb.vecN.2x16.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.xb.vecN.2x16.mtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.vecN.2x16.rtom.int16
    9, // llvm.Tensilica.xb.vecN.2x16.rtom.xb.int16
    53, // llvm.Tensilica.xb.vecN.2x16.rtor.int16
    4, // llvm.Tensilica.xb.vecN.2x16.rtor.xb.int16
    4, // llvm.Tensilica.xb.vecN.2x16.rtor.xb.vecN.2x32Uv
    2, // llvm.Tensilica.xb.vecN.2x16.rtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.vecN.2x16.storei
    30, // llvm.Tensilica.xb.vecN.2x16.storeip
    32, // llvm.Tensilica.xb.vecN.2x16.storex
    33, // llvm.Tensilica.xb.vecN.2x16.storexp
    22, // llvm.Tensilica.xb.vecN.2x16U.a.mtor.var.xb.vecN.2x32Uv
    8, // llvm.Tensilica.xb.vecN.2x16U.a.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.xb.vecN.2x16U.loadi
    8, // llvm.Tensilica.xb.vecN.2x16U.loadip
    21, // llvm.Tensilica.xb.vecN.2x16U.loadx
    21, // llvm.Tensilica.xb.vecN.2x16U.loadxp
    2, // llvm.Tensilica.xb.vecN.2x16U.move
    8, // llvm.Tensilica.xb.vecN.2x16U.mtor.xb.int16U
    8, // llvm.Tensilica.xb.vecN.2x16U.mtor.xb.vecN.2x32Uv
    8, // llvm.Tensilica.xb.vecN.2x16U.mtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.vecN.2x16U.rtom.uint16
    9, // llvm.Tensilica.xb.vecN.2x16U.rtom.xb.int16U
    41, // llvm.Tensilica.xb.vecN.2x16U.rtor.uint16
    2, // llvm.Tensilica.xb.vecN.2x16U.rtor.xb.int16U
    2, // llvm.Tensilica.xb.vecN.2x16U.rtor.xb.vecN.2x32Uv
    4, // llvm.Tensilica.xb.vecN.2x16U.rtor.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.vecN.2x16U.storei
    30, // llvm.Tensilica.xb.vecN.2x16U.storeip
    32, // llvm.Tensilica.xb.vecN.2x16U.storex
    33, // llvm.Tensilica.xb.vecN.2x16U.storexp
    8, // llvm.Tensilica.xb.vecN.2x32Uv.a.mtor.xb.vecN.2x32Uv
    48, // llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.var.xb.vecN.2x16U
    9, // llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.xb.vecN.2x16U
    9, // llvm.Tensilica.xb.vecN.2x32Uv.a.rtom.xb.vecN.2x32Uv
    8, // llvm.Tensilica.xb.vecN.2x32Uv.loadi
    8, // llvm.Tensilica.xb.vecN.2x32Uv.loadip
    21, // llvm.Tensilica.xb.vecN.2x32Uv.loadx
    21, // llvm.Tensilica.xb.vecN.2x32Uv.loadxp
    2, // llvm.Tensilica.xb.vecN.2x32Uv.move
    8, // llvm.Tensilica.xb.vecN.2x32Uv.mtor.xb.int32Uv
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.int32
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint16
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint32
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.uint8
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.int16U
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.int32Uv
    9, // llvm.Tensilica.xb.vecN.2x32Uv.rtom.xb.vecN.2x16U
    17, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.int32
    41, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint16
    26, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint32
    41, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.uint8
    4, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.int16U
    2, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.int32Uv
    2, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x128w
    4, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x16U
    2, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2x32v
    4, // llvm.Tensilica.xb.vecN.2x32Uv.rtor.xb.vecN.2xf32
    9, // llvm.Tensilica.xb.vecN.2x32Uv.storei
    30, // llvm.Tensilica.xb.vecN.2x32Uv.storeip
    32, // llvm.Tensilica.xb.vecN.2x32Uv.storex
    33, // llvm.Tensilica.xb.vecN.2x32Uv.storexp
    22, // llvm.Tensilica.xb.vecN.2x32v.a.mtor.var.xb.vecN.2x32v
    8, // llvm.Tensilica.xb.vecN.2x32v.a.mtor.xb.vecN.2x32v
    48, // llvm.Tensilica.xb.vecN.2x32v.a.rtom.var.xb.vecN.2x32v
    9, // llvm.Tensilica.xb.vecN.2x32v.a.rtom.xb.vecN.2x16
    9, // llvm.Tensilica.xb.vecN.2x32v.a.rtom.xb.vecN.2x32v
    8, // llvm.Tensilica.xb.vecN.2x32v.loadi
    8, // llvm.Tensilica.xb.vecN.2x32v.loadip
    21, // llvm.Tensilica.xb.vecN.2x32v.loadx
    21, // llvm.Tensilica.xb.vecN.2x32v.loadxp
    2, // llvm.Tensilica.xb.vecN.2x32v.move
    8, // llvm.Tensilica.xb.vecN.2x32v.mtor.xb.int32v
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.int16
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.int32
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.uint32
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.xb.int16
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.xb.int32v
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.xb.vecN.2x16
    9, // llvm.Tensilica.xb.vecN.2x32v.rtom.xb.vecN.2x16U
    53, // llvm.Tensilica.xb.vecN.2x32v.rtor.int16
    17, // llvm.Tensilica.xb.vecN.2x32v.rtor.int32
    26, // llvm.Tensilica.xb.vecN.2x32v.rtor.uint32
    4, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.int16
    2, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.int32v
    2, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x128w
    4, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x16
    4, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x16U
    2, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2x32Uv
    4, // llvm.Tensilica.xb.vecN.2x32v.rtor.xb.vecN.2xf32
    9, // llvm.Tensilica.xb.vecN.2x32v.storei
    30, // llvm.Tensilica.xb.vecN.2x32v.storeip
    32, // llvm.Tensilica.xb.vecN.2x32v.storex
    33, // llvm.Tensilica.xb.vecN.2x32v.storexp
    8, // llvm.Tensilica.xb.vecN.2x64Uw.a.mtor.xb.vecN.2x64w
    8, // llvm.Tensilica.xb.vecN.2x64Uw.loadi
    2, // llvm.Tensilica.xb.vecN.2x64Uw.move
    8, // llvm.Tensilica.xb.vecN.2x64Uw.mtor.xb.vecN.2x64w
    4, // llvm.Tensilica.xb.vecN.2x64Uw.rtor.xb.vecN.2x64w
    9, // llvm.Tensilica.xb.vecN.2x64Uw.storei
    22, // llvm.Tensilica.xb.vecN.2x64w.a.mtor.var.xb.vecN.2x64w
    8, // llvm.Tensilica.xb.vecN.2x64w.a.mtor.xb.vecN.2x64w
    48, // llvm.Tensilica.xb.vecN.2x64w.a.rtom.var.xb.vecN.2x64w
    9, // llvm.Tensilica.xb.vecN.2x64w.a.rtom.xb.vecN.2x64Uw
    9, // llvm.Tensilica.xb.vecN.2x64w.a.rtom.xb.vecN.2x64w
    8, // llvm.Tensilica.xb.vecN.2x64w.loadi
    2, // llvm.Tensilica.xb.vecN.2x64w.move
    9, // llvm.Tensilica.xb.vecN.2x64w.rtom.xb.int64w
    9, // llvm.Tensilica.xb.vecN.2x64w.rtom.xb.vecN.2x64Uw
    4, // llvm.Tensilica.xb.vecN.2x64w.rtor.xb.int64w
    2, // llvm.Tensilica.xb.vecN.2x64w.rtor.xb.vecN.2x32Uv
    4, // llvm.Tensilica.xb.vecN.2x64w.rtor.xb.vecN.2x64Uw
    9, // llvm.Tensilica.xb.vecN.2x64w.storei
    8, // llvm.Tensilica.xb.vecN.2xc32v.a.mtor.xb.vecN.2xc32v
    9, // llvm.Tensilica.xb.vecN.2xc32v.a.rtom.xb.vecN.2xc32v
    8, // llvm.Tensilica.xb.vecN.2xc32v.loadi
    2, // llvm.Tensilica.xb.vecN.2xc32v.move
    8, // llvm.Tensilica.xb.vecN.2xc32v.mtor.xb.c32v
    9, // llvm.Tensilica.xb.vecN.2xc32v.rtom.xb.c32v
    2, // llvm.Tensilica.xb.vecN.2xc32v.rtor.xb.c32v
    9, // llvm.Tensilica.xb.vecN.2xc32v.storei
    8, // llvm.Tensilica.xb.vecN.2xcf16.a.mtor.xb.vecN.2xcf16
    9, // llvm.Tensilica.xb.vecN.2xcf16.a.rtom.xb.vecN.2xcf16
    8, // llvm.Tensilica.xb.vecN.2xcf16.loadi
    8, // llvm.Tensilica.xb.vecN.2xcf16.loadip
    21, // llvm.Tensilica.xb.vecN.2xcf16.loadx
    21, // llvm.Tensilica.xb.vecN.2xcf16.loadxp
    2, // llvm.Tensilica.xb.vecN.2xcf16.move
    8, // llvm.Tensilica.xb.vecN.2xcf16.mtor.xb.cf16
    9, // llvm.Tensilica.xb.vecN.2xcf16.rtom.xb.cf16
    2, // llvm.Tensilica.xb.vecN.2xcf16.rtor.xb.cf16
    9, // llvm.Tensilica.xb.vecN.2xcf16.storei
    30, // llvm.Tensilica.xb.vecN.2xcf16.storeip
    32, // llvm.Tensilica.xb.vecN.2xcf16.storex
    33, // llvm.Tensilica.xb.vecN.2xcf16.storexp
    8, // llvm.Tensilica.xb.vecN.2xcf32.a.mtor.xb.vecN.2xcf32
    9, // llvm.Tensilica.xb.vecN.2xcf32.a.rtom.xb.vecN.2xcf32
    8, // llvm.Tensilica.xb.vecN.2xcf32.loadi
    2, // llvm.Tensilica.xb.vecN.2xcf32.move
    8, // llvm.Tensilica.xb.vecN.2xcf32.mtor.xtcomplexfloat
    9, // llvm.Tensilica.xb.vecN.2xcf32.rtom.xtcomplexfloat
    2, // llvm.Tensilica.xb.vecN.2xcf32.rtor.xtcomplexfloat
    9, // llvm.Tensilica.xb.vecN.2xcf32.storei
    22, // llvm.Tensilica.xb.vecN.2xf16.a.mtor.var.xb.vecN.2xf16
    8, // llvm.Tensilica.xb.vecN.2xf16.a.mtor.xb.vecN.2xf16
    48, // llvm.Tensilica.xb.vecN.2xf16.a.rtom.var.xb.vecN.2xf16
    9, // llvm.Tensilica.xb.vecN.2xf16.a.rtom.xb.vecN.2xf16
    8, // llvm.Tensilica.xb.vecN.2xf16.loadi
    8, // llvm.Tensilica.xb.vecN.2xf16.loadip
    21, // llvm.Tensilica.xb.vecN.2xf16.loadx
    21, // llvm.Tensilica.xb.vecN.2xf16.loadxp
    2, // llvm.Tensilica.xb.vecN.2xf16.move
    8, // llvm.Tensilica.xb.vecN.2xf16.mtor.xb.f16
    9, // llvm.Tensilica.xb.vecN.2xf16.rtom.xb.f16
    2, // llvm.Tensilica.xb.vecN.2xf16.rtor.xb.f16
    4, // llvm.Tensilica.xb.vecN.2xf16.rtor.xb.vecN.2xf32
    9, // llvm.Tensilica.xb.vecN.2xf16.storei
    30, // llvm.Tensilica.xb.vecN.2xf16.storeip
    32, // llvm.Tensilica.xb.vecN.2xf16.storex
    33, // llvm.Tensilica.xb.vecN.2xf16.storexp
    22, // llvm.Tensilica.xb.vecN.2xf32.a.mtor.var.xb.vecN.2xf32
    8, // llvm.Tensilica.xb.vecN.2xf32.a.mtor.xb.vecN.2xf32
    48, // llvm.Tensilica.xb.vecN.2xf32.a.rtom.var.xb.vecN.2xf32
    9, // llvm.Tensilica.xb.vecN.2xf32.a.rtom.xb.vecN.2xf32
    8, // llvm.Tensilica.xb.vecN.2xf32.loadi
    8, // llvm.Tensilica.xb.vecN.2xf32.loadip
    21, // llvm.Tensilica.xb.vecN.2xf32.loadx
    21, // llvm.Tensilica.xb.vecN.2xf32.loadxp
    2, // llvm.Tensilica.xb.vecN.2xf32.move
    8, // llvm.Tensilica.xb.vecN.2xf32.mtor.xtfloat
    9, // llvm.Tensilica.xb.vecN.2xf32.rtom.xtfloat
    4, // llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2x32Uv
    4, // llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2x32v
    4, // llvm.Tensilica.xb.vecN.2xf32.rtor.xb.vecN.2xf16
    2, // llvm.Tensilica.xb.vecN.2xf32.rtor.xtfloat
    9, // llvm.Tensilica.xb.vecN.2xf32.storei
    30, // llvm.Tensilica.xb.vecN.2xf32.storeip
    32, // llvm.Tensilica.xb.vecN.2xf32.storex
    33, // llvm.Tensilica.xb.vecN.2xf32.storexp
    8, // llvm.Tensilica.xb.vecN.32x512.loadi
    8, // llvm.Tensilica.xb.vecN.32x512.loadip
    21, // llvm.Tensilica.xb.vecN.32x512.loadx
    21, // llvm.Tensilica.xb.vecN.32x512.loadxp
    2, // llvm.Tensilica.xb.vecN.32x512.move
    8, // llvm.Tensilica.xb.vecN.32x512.mtor.xb.int512
    9, // llvm.Tensilica.xb.vecN.32x512.rtom.xb.int512
    4, // llvm.Tensilica.xb.vecN.32x512.rtor.xb.int512
    9, // llvm.Tensilica.xb.vecN.32x512.storei
    30, // llvm.Tensilica.xb.vecN.32x512.storeip
    32, // llvm.Tensilica.xb.vecN.32x512.storex
    33, // llvm.Tensilica.xb.vecN.32x512.storexp
    22, // llvm.Tensilica.xb.vecN.4x64.a.mtor.var.xb.vecN.4x64
    8, // llvm.Tensilica.xb.vecN.4x64.a.mtor.xb.vecN.4x64
    48, // llvm.Tensilica.xb.vecN.4x64.a.rtom.var.xb.vecN.4x64
    9, // llvm.Tensilica.xb.vecN.4x64.a.rtom.xb.vecN.4x64
    8, // llvm.Tensilica.xb.vecN.4x64.loadi
    8, // llvm.Tensilica.xb.vecN.4x64.loadip
    21, // llvm.Tensilica.xb.vecN.4x64.loadx
    21, // llvm.Tensilica.xb.vecN.4x64.loadxp
    2, // llvm.Tensilica.xb.vecN.4x64.move
    8, // llvm.Tensilica.xb.vecN.4x64.mtor.xb.int64
    9, // llvm.Tensilica.xb.vecN.4x64.rtom.int64
    9, // llvm.Tensilica.xb.vecN.4x64.rtom.xb.int64
    53, // llvm.Tensilica.xb.vecN.4x64.rtor.int64
    2, // llvm.Tensilica.xb.vecN.4x64.rtor.xb.int64
    9, // llvm.Tensilica.xb.vecN.4x64.storei
    30, // llvm.Tensilica.xb.vecN.4x64.storeip
    32, // llvm.Tensilica.xb.vecN.4x64.storex
    33, // llvm.Tensilica.xb.vecN.4x64.storexp
    8, // llvm.Tensilica.xb.vecN.4xc32v.a.mtor.xb.vecN.4xc32v
    9, // llvm.Tensilica.xb.vecN.4xc32v.a.rtom.xb.vecN.4xc32v
    8, // llvm.Tensilica.xb.vecN.4xc32v.loadi
    8, // llvm.Tensilica.xb.vecN.4xc32v.loadip
    21, // llvm.Tensilica.xb.vecN.4xc32v.loadx
    21, // llvm.Tensilica.xb.vecN.4xc32v.loadxp
    2, // llvm.Tensilica.xb.vecN.4xc32v.move
    8, // llvm.Tensilica.xb.vecN.4xc32v.mtor.xb.c32v
    9, // llvm.Tensilica.xb.vecN.4xc32v.rtom.xb.c32v
    2, // llvm.Tensilica.xb.vecN.4xc32v.rtor.xb.c32v
    9, // llvm.Tensilica.xb.vecN.4xc32v.storei
    30, // llvm.Tensilica.xb.vecN.4xc32v.storeip
    32, // llvm.Tensilica.xb.vecN.4xc32v.storex
    33, // llvm.Tensilica.xb.vecN.4xc32v.storexp
    8, // llvm.Tensilica.xb.vecN.4xcf32.a.mtor.xb.vecN.4xcf32
    9, // llvm.Tensilica.xb.vecN.4xcf32.a.rtom.xb.vecN.4xcf32
    8, // llvm.Tensilica.xb.vecN.4xcf32.loadi
    8, // llvm.Tensilica.xb.vecN.4xcf32.loadip
    21, // llvm.Tensilica.xb.vecN.4xcf32.loadx
    21, // llvm.Tensilica.xb.vecN.4xcf32.loadxp
    2, // llvm.Tensilica.xb.vecN.4xcf32.move
    8, // llvm.Tensilica.xb.vecN.4xcf32.mtor.xtcomplexfloat
    9, // llvm.Tensilica.xb.vecN.4xcf32.rtom.xtcomplexfloat
    2, // llvm.Tensilica.xb.vecN.4xcf32.rtor.xtcomplexfloat
    9, // llvm.Tensilica.xb.vecN.4xcf32.storei
    30, // llvm.Tensilica.xb.vecN.4xcf32.storeip
    32, // llvm.Tensilica.xb.vecN.4xcf32.storex
    33, // llvm.Tensilica.xb.vecN.4xcf32.storexp
    8, // llvm.Tensilica.xb.vecN.8x128.loadi
    8, // llvm.Tensilica.xb.vecN.8x128.loadip
    21, // llvm.Tensilica.xb.vecN.8x128.loadx
    21, // llvm.Tensilica.xb.vecN.8x128.loadxp
    2, // llvm.Tensilica.xb.vecN.8x128.move
    8, // llvm.Tensilica.xb.vecN.8x128.mtor.xb.int128
    9, // llvm.Tensilica.xb.vecN.8x128.rtom.xb.int128
    2, // llvm.Tensilica.xb.vecN.8x128.rtor.xb.int128
    9, // llvm.Tensilica.xb.vecN.8x128.storei
    30, // llvm.Tensilica.xb.vecN.8x128.storeip
    32, // llvm.Tensilica.xb.vecN.8x128.storex
    33, // llvm.Tensilica.xb.vecN.8x128.storexp
    22, // llvm.Tensilica.xb.vecNx16.a.mtor.var.xb.vecNx16
    8, // llvm.Tensilica.xb.vecNx16.a.mtor.xb.vecNx16
    48, // llvm.Tensilica.xb.vecNx16.a.rtom.var.xb.vecNx16
    9, // llvm.Tensilica.xb.vecNx16.a.rtom.xb.vecNx16
    9, // llvm.Tensilica.xb.vecNx16.a.rtom.xb.vecNx8
    8, // llvm.Tensilica.xb.vecNx16.loadi
    8, // llvm.Tensilica.xb.vecNx16.loadip
    21, // llvm.Tensilica.xb.vecNx16.loadx
    21, // llvm.Tensilica.xb.vecNx16.loadxp
    2, // llvm.Tensilica.xb.vecNx16.move
    8, // llvm.Tensilica.xb.vecNx16.mtor.xb.int16
    9, // llvm.Tensilica.xb.vecNx16.rtom.int16
    9, // llvm.Tensilica.xb.vecNx16.rtom.int8
    9, // llvm.Tensilica.xb.vecNx16.rtom.xb.int16
    9, // llvm.Tensilica.xb.vecNx16.rtom.xb.int8
    9, // llvm.Tensilica.xb.vecNx16.rtom.xb.vecNx8
    9, // llvm.Tensilica.xb.vecNx16.rtom.xb.vecNx8U
    17, // llvm.Tensilica.xb.vecNx16.rtor.int16
    17, // llvm.Tensilica.xb.vecNx16.rtor.int32
    53, // llvm.Tensilica.xb.vecNx16.rtor.int8
    2, // llvm.Tensilica.xb.vecNx16.rtor.xb.int16
    4, // llvm.Tensilica.xb.vecNx16.rtor.xb.int8
    2, // llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx16U
    4, // llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx8
    4, // llvm.Tensilica.xb.vecNx16.rtor.xb.vecNx8U
    4, // llvm.Tensilica.xb.vecNx16.rtor.xb.vecNxf16
    9, // llvm.Tensilica.xb.vecNx16.storei
    30, // llvm.Tensilica.xb.vecNx16.storeip
    32, // llvm.Tensilica.xb.vecNx16.storex
    33, // llvm.Tensilica.xb.vecNx16.storexp
    8, // llvm.Tensilica.xb.vecNx16U.a.mtor.xb.vecNx16U
    48, // llvm.Tensilica.xb.vecNx16U.a.rtom.var.xb.vecNx8U
    9, // llvm.Tensilica.xb.vecNx16U.a.rtom.xb.vecNx16U
    9, // llvm.Tensilica.xb.vecNx16U.a.rtom.xb.vecNx8U
    8, // llvm.Tensilica.xb.vecNx16U.loadi
    8, // llvm.Tensilica.xb.vecNx16U.loadip
    21, // llvm.Tensilica.xb.vecNx16U.loadx
    21, // llvm.Tensilica.xb.vecNx16U.loadxp
    2, // llvm.Tensilica.xb.vecNx16U.move
    8, // llvm.Tensilica.xb.vecNx16U.mtor.xb.int16U
    9, // llvm.Tensilica.xb.vecNx16U.rtom.uint16
    9, // llvm.Tensilica.xb.vecNx16U.rtom.uint8
    9, // llvm.Tensilica.xb.vecNx16U.rtom.xb.int16U
    9, // llvm.Tensilica.xb.vecNx16U.rtom.xb.int8U
    9, // llvm.Tensilica.xb.vecNx16U.rtom.xb.vecNx8U
    26, // llvm.Tensilica.xb.vecNx16U.rtor.uint16
    26, // llvm.Tensilica.xb.vecNx16U.rtor.uint32
    41, // llvm.Tensilica.xb.vecNx16U.rtor.uint8
    2, // llvm.Tensilica.xb.vecNx16U.rtor.xb.int16U
    4, // llvm.Tensilica.xb.vecNx16U.rtor.xb.int8U
    2, // llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNx16
    4, // llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNx8U
    4, // llvm.Tensilica.xb.vecNx16U.rtor.xb.vecNxf16
    9, // llvm.Tensilica.xb.vecNx16U.storei
    30, // llvm.Tensilica.xb.vecNx16U.storeip
    32, // llvm.Tensilica.xb.vecNx16U.storex
    33, // llvm.Tensilica.xb.vecNx16U.storexp
    8, // llvm.Tensilica.xb.vecNx32.a.mtor.xb.vecNx64w
    8, // llvm.Tensilica.xb.vecNx32.loadi
    2, // llvm.Tensilica.xb.vecNx32.move
    8, // llvm.Tensilica.xb.vecNx32.mtor.xb.vecNx64w
    2, // llvm.Tensilica.xb.vecNx32.rtor.xb.vecNx64w
    9, // llvm.Tensilica.xb.vecNx32.storei
    8, // llvm.Tensilica.xb.vecNx32U.a.mtor.xb.vecNx64w
    8, // llvm.Tensilica.xb.vecNx32U.loadi
    2, // llvm.Tensilica.xb.vecNx32U.move
    8, // llvm.Tensilica.xb.vecNx32U.mtor.xb.vecNx64w
    4, // llvm.Tensilica.xb.vecNx32U.rtor.xb.vecNx64w
    9, // llvm.Tensilica.xb.vecNx32U.storei
    8, // llvm.Tensilica.xb.vecNx64w.a.mtor.xb.vecNx64w
    9, // llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx32
    9, // llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx32U
    9, // llvm.Tensilica.xb.vecNx64w.a.rtom.xb.vecNx64w
    8, // llvm.Tensilica.xb.vecNx64w.loadi
    2, // llvm.Tensilica.xb.vecNx64w.move
    9, // llvm.Tensilica.xb.vecNx64w.rtom.int64
    9, // llvm.Tensilica.xb.vecNx64w.rtom.xb.vecNx32
    9, // llvm.Tensilica.xb.vecNx64w.rtom.xb.vecNx32U
    53, // llvm.Tensilica.xb.vecNx64w.rtor.int64
    2, // llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx16U
    4, // llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx32
    4, // llvm.Tensilica.xb.vecNx64w.rtor.xb.vecNx32U
    9, // llvm.Tensilica.xb.vecNx64w.storei
    22, // llvm.Tensilica.xb.vecNx8.a.mtor.var.xb.vecNx16
    8, // llvm.Tensilica.xb.vecNx8.a.mtor.xb.vecNx16
    8, // llvm.Tensilica.xb.vecNx8.loadi
    8, // llvm.Tensilica.xb.vecNx8.loadip
    21, // llvm.Tensilica.xb.vecNx8.loadx
    21, // llvm.Tensilica.xb.vecNx8.loadxp
    2, // llvm.Tensilica.xb.vecNx8.move
    8, // llvm.Tensilica.xb.vecNx8.mtor.xb.int8
    8, // llvm.Tensilica.xb.vecNx8.mtor.xb.vecNx16
    8, // llvm.Tensilica.xb.vecNx8.mtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.vecNx8.rtom.int8
    9, // llvm.Tensilica.xb.vecNx8.rtom.xb.int8
    53, // llvm.Tensilica.xb.vecNx8.rtor.int8
    4, // llvm.Tensilica.xb.vecNx8.rtor.xb.int8
    2, // llvm.Tensilica.xb.vecNx8.rtor.xb.vecNx16
    4, // llvm.Tensilica.xb.vecNx8.rtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.vecNx8.storei
    30, // llvm.Tensilica.xb.vecNx8.storeip
    32, // llvm.Tensilica.xb.vecNx8.storex
    33, // llvm.Tensilica.xb.vecNx8.storexp
    22, // llvm.Tensilica.xb.vecNx8U.a.mtor.var.xb.vecNx16U
    8, // llvm.Tensilica.xb.vecNx8U.a.mtor.xb.vecNx16U
    8, // llvm.Tensilica.xb.vecNx8U.loadi
    8, // llvm.Tensilica.xb.vecNx8U.loadip
    21, // llvm.Tensilica.xb.vecNx8U.loadx
    21, // llvm.Tensilica.xb.vecNx8U.loadxp
    2, // llvm.Tensilica.xb.vecNx8U.move
    8, // llvm.Tensilica.xb.vecNx8U.mtor.xb.int8U
    8, // llvm.Tensilica.xb.vecNx8U.mtor.xb.vecNx16
    8, // llvm.Tensilica.xb.vecNx8U.mtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.vecNx8U.rtom.uint8
    9, // llvm.Tensilica.xb.vecNx8U.rtom.xb.int8U
    41, // llvm.Tensilica.xb.vecNx8U.rtor.uint8
    2, // llvm.Tensilica.xb.vecNx8U.rtor.xb.int8U
    4, // llvm.Tensilica.xb.vecNx8U.rtor.xb.vecNx16
    2, // llvm.Tensilica.xb.vecNx8U.rtor.xb.vecNx16U
    9, // llvm.Tensilica.xb.vecNx8U.storei
    30, // llvm.Tensilica.xb.vecNx8U.storeip
    32, // llvm.Tensilica.xb.vecNx8U.storex
    33, // llvm.Tensilica.xb.vecNx8U.storexp
    8, // llvm.Tensilica.xb.vecNxbf16.a.mtor.xb.vecNxbf16
    9, // llvm.Tensilica.xb.vecNxbf16.a.rtom.xb.vecNxbf16
    8, // llvm.Tensilica.xb.vecNxbf16.loadi
    8, // llvm.Tensilica.xb.vecNxbf16.loadip
    21, // llvm.Tensilica.xb.vecNxbf16.loadx
    21, // llvm.Tensilica.xb.vecNxbf16.loadxp
    2, // llvm.Tensilica.xb.vecNxbf16.move
    8, // llvm.Tensilica.xb.vecNxbf16.mtor.xb.bf16
    9, // llvm.Tensilica.xb.vecNxbf16.rtom.xb.bf16
    2, // llvm.Tensilica.xb.vecNxbf16.rtor.xb.bf16
    9, // llvm.Tensilica.xb.vecNxbf16.storei
    30, // llvm.Tensilica.xb.vecNxbf16.storeip
    32, // llvm.Tensilica.xb.vecNxbf16.storex
    33, // llvm.Tensilica.xb.vecNxbf16.storexp
    8, // llvm.Tensilica.xb.vecNxcf16.a.mtor.xb.vecNxcf16
    9, // llvm.Tensilica.xb.vecNxcf16.a.rtom.xb.vecNxcf16
    8, // llvm.Tensilica.xb.vecNxcf16.loadi
    2, // llvm.Tensilica.xb.vecNxcf16.move
    8, // llvm.Tensilica.xb.vecNxcf16.mtor.xb.cf16
    9, // llvm.Tensilica.xb.vecNxcf16.rtom.xb.cf16
    2, // llvm.Tensilica.xb.vecNxcf16.rtor.xb.cf16
    9, // llvm.Tensilica.xb.vecNxcf16.storei
    22, // llvm.Tensilica.xb.vecNxf16.a.mtor.var.xb.vecNxf16
    8, // llvm.Tensilica.xb.vecNxf16.a.mtor.xb.vecNxf16
    48, // llvm.Tensilica.xb.vecNxf16.a.rtom.var.xb.vecNxf16
    9, // llvm.Tensilica.xb.vecNxf16.a.rtom.xb.vecNxf16
    8, // llvm.Tensilica.xb.vecNxf16.loadi
    8, // llvm.Tensilica.xb.vecNxf16.loadip
    21, // llvm.Tensilica.xb.vecNxf16.loadx
    21, // llvm.Tensilica.xb.vecNxf16.loadxp
    2, // llvm.Tensilica.xb.vecNxf16.move
    8, // llvm.Tensilica.xb.vecNxf16.mtor.xb.f16
    9, // llvm.Tensilica.xb.vecNxf16.rtom.xb.f16
    2, // llvm.Tensilica.xb.vecNxf16.rtor.xb.f16
    4, // llvm.Tensilica.xb.vecNxf16.rtor.xb.vecNx16
    4, // llvm.Tensilica.xb.vecNxf16.rtor.xb.vecNx16U
    4, // llvm.Tensilica.xb.vecNxf16.rtor.xtfloat
    9, // llvm.Tensilica.xb.vecNxf16.storei
    30, // llvm.Tensilica.xb.vecNxf16.storeip
    32, // llvm.Tensilica.xb.vecNxf16.storex
    33, // llvm.Tensilica.xb.vecNxf16.storexp
    8, // llvm.Tensilica.xb.vecNxq1.30.a.mtor.xb.vecNxq9.30
    8, // llvm.Tensilica.xb.vecNxq1.30.loadi
    2, // llvm.Tensilica.xb.vecNxq1.30.move
    8, // llvm.Tensilica.xb.vecNxq1.30.mtor.xb.vecNxq9.30
    2, // llvm.Tensilica.xb.vecNxq1.30.rtor.xb.vecNxq9.30
    9, // llvm.Tensilica.xb.vecNxq1.30.storei
    8, // llvm.Tensilica.xb.vecNxq9.30.a.mtor.xb.vecNxq9.30
    9, // llvm.Tensilica.xb.vecNxq9.30.a.rtom.xb.vecNxq1.30
    9, // llvm.Tensilica.xb.vecNxq9.30.a.rtom.xb.vecNxq9.30
    8, // llvm.Tensilica.xb.vecNxq9.30.loadi
    2, // llvm.Tensilica.xb.vecNxq9.30.move
    9, // llvm.Tensilica.xb.vecNxq9.30.rtom.xb.q1.30
    9, // llvm.Tensilica.xb.vecNxq9.30.rtom.xb.vecNxq1.30
    4, // llvm.Tensilica.xb.vecNxq9.30.rtor.xb.q1.30
    4, // llvm.Tensilica.xb.vecNxq9.30.rtor.xb.vecNxq1.30
    9, // llvm.Tensilica.xb.vecNxq9.30.storei
    8, // llvm.Tensilica.xtbool.loadi
    2, // llvm.Tensilica.xtbool.move
    17, // llvm.Tensilica.xtbool.rtor.int32
    26, // llvm.Tensilica.xtbool.rtor.uint32
    9, // llvm.Tensilica.xtbool.storei
    8, // llvm.Tensilica.xtbool16.loadi
    17, // llvm.Tensilica.xtbool16.rtor.int32
    26, // llvm.Tensilica.xtbool16.rtor.uint32
    9, // llvm.Tensilica.xtbool16.storei
    2, // llvm.Tensilica.xtbool2.and
    8, // llvm.Tensilica.xtbool2.loadi
    2, // llvm.Tensilica.xtbool2.move
    2, // llvm.Tensilica.xtbool2.not
    2, // llvm.Tensilica.xtbool2.or
    17, // llvm.Tensilica.xtbool2.rtor.int32
    26, // llvm.Tensilica.xtbool2.rtor.uint32
    9, // llvm.Tensilica.xtbool2.storei
    2, // llvm.Tensilica.xtbool2.xor
    2, // llvm.Tensilica.xtbool4.and
    8, // llvm.Tensilica.xtbool4.loadi
    2, // llvm.Tensilica.xtbool4.move
    2, // llvm.Tensilica.xtbool4.not
    2, // llvm.Tensilica.xtbool4.or
    17, // llvm.Tensilica.xtbool4.rtor.int32
    26, // llvm.Tensilica.xtbool4.rtor.uint32
    9, // llvm.Tensilica.xtbool4.storei
    2, // llvm.Tensilica.xtbool4.xor
    2, // llvm.Tensilica.xtbool8.and
    8, // llvm.Tensilica.xtbool8.loadi
    2, // llvm.Tensilica.xtbool8.move
    2, // llvm.Tensilica.xtbool8.not
    2, // llvm.Tensilica.xtbool8.or
    17, // llvm.Tensilica.xtbool8.rtor.int32
    26, // llvm.Tensilica.xtbool8.rtor.uint32
    9, // llvm.Tensilica.xtbool8.storei
    2, // llvm.Tensilica.xtbool8.xor
    8, // llvm.Tensilica.xtcomplexfloat.loadi
    8, // llvm.Tensilica.xtcomplexfloat.loadip
    21, // llvm.Tensilica.xtcomplexfloat.loadx
    21, // llvm.Tensilica.xtcomplexfloat.loadxp
    2, // llvm.Tensilica.xtcomplexfloat.move
    8, // llvm.Tensilica.xtcomplexfloat.mtor.xb.vecN.2xcf32
    8, // llvm.Tensilica.xtcomplexfloat.mtor.xb.vecN.4xcf32
    2, // llvm.Tensilica.xtcomplexfloat.rtor.xb.vecN.2xcf32
    2, // llvm.Tensilica.xtcomplexfloat.rtor.xb.vecN.4xcf32
    9, // llvm.Tensilica.xtcomplexfloat.storei
    30, // llvm.Tensilica.xtcomplexfloat.storeip
    32, // llvm.Tensilica.xtcomplexfloat.storex
    33, // llvm.Tensilica.xtcomplexfloat.storexp
    8, // llvm.Tensilica.xtfloat.loadi
    8, // llvm.Tensilica.xtfloat.loadip
    21, // llvm.Tensilica.xtfloat.loadx
    21, // llvm.Tensilica.xtfloat.loadxp
    2, // llvm.Tensilica.xtfloat.move
    8, // llvm.Tensilica.xtfloat.mtor.xb.vecN.2xf32
    4, // llvm.Tensilica.xtfloat.rtor.xb.bf16
    4, // llvm.Tensilica.xtfloat.rtor.xb.f16
    2, // llvm.Tensilica.xtfloat.rtor.xb.vecN.2xcf32
    2, // llvm.Tensilica.xtfloat.rtor.xb.vecN.2xf32
    2, // llvm.Tensilica.xtfloat.rtor.xb.vecN.4xcf32
    4, // llvm.Tensilica.xtfloat.rtor.xb.vecNxbf16
    4, // llvm.Tensilica.xtfloat.rtor.xb.vecNxf16
    9, // llvm.Tensilica.xtfloat.storei
    30, // llvm.Tensilica.xtfloat.storeip
    32, // llvm.Tensilica.xtfloat.storex
    33, // llvm.Tensilica.xtfloat.storexp
  };

  AttributeList AS[5];
  unsigned NumAttrs = 0;
  if (id != 0) {
    switch(IntrinsicsToAttributesMap[id - Intrinsic::num_intrinsics]) {
    default: llvm_unreachable("Invalid attribute number");
    case 10: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 1;
      break;
      }
    case 44: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 50: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 15: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 45: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 35: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 42: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 36: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[3] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 4;
      break;
      }
    case 47: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[3] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 4;
      break;
      }
    case 37: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 12: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 40: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[3] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 4;
      break;
      }
    case 46: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[2] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind};
      AS[3] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[4] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 5;
      break;
      }
    case 30: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 33: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 7: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 43: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 14: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 9: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 48: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam3[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 32: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 31: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::WriteOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam4[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 4, AttrParam4);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::WriteOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 13: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 1;
      break;
      }
    case 8: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 22: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 21: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 20: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 23: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 24: {
      const Attribute::AttrKind AttrParam3[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind AttrParam4[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 4, AttrParam4);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 5: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 34: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::NoCapture,Attribute::ReadOnly};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadOnly,Attribute::ArgMemOnly};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 4: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 1;
      break;
      }
    case 52: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 51: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 41: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 53: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 2: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 1;
      break;
      }
    case 27: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 16: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 25: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 28: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 3;
      break;
      }
    case 29: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 18: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 49: {
      const Attribute::AttrKind AttrParam3[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 39: {
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      NumAttrs = 2;
      break;
      }
    case 26: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 6: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 11: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::ZExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::ZExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::ZExt};
      AS[3] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 4;
      break;
      }
    case 17: {
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[0] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[1] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 2;
      break;
      }
    case 1: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    case 3: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[2] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[3] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 4;
      break;
      }
    case 38: {
      const Attribute::AttrKind AttrParam1[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 1, AttrParam1);
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[1] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind AttrParam3[]= {Attribute::SExt};
      AS[2] = AttributeList::get(C, 3, AttrParam3);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[3] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[4] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 5;
      break;
      }
    case 19: {
      const Attribute::AttrKind AttrParam2[]= {Attribute::SExt};
      AS[0] = AttributeList::get(C, 2, AttrParam2);
      const Attribute::AttrKind Atts[] = {Attribute::NoUnwind,Attribute::Speculatable,Attribute::ReadNone};
      AS[1] = AttributeList::get(C, AttributeList::FunctionIndex, Atts);
      const Attribute::AttrKind RetAtts[] = {Attribute::SExt};
      AS[2] = AttributeList::get(C, AttributeList::ReturnIndex, RetAtts);
      NumAttrs = 3;
      break;
      }
    }
  }
  return AttributeList::get(C, makeArrayRef(AS, NumAttrs));
}
#endif // GET_INTRINSIC_ATTRIBUTES

// Get the LLVM intrinsic that corresponds to a builtin.
// This is used by the C front-end.  The builtin name is passed
// in as BuiltinName, and a target prefix (e.g. 'ppc') is passed
// in as TargetPrefix.  The result is assigned to 'IntrinsicID'.
#ifdef GET_LLVM_INTRINSIC_FOR_CLANG_BUILTIN
static TensilicaIntrinsic::ID getIntrinsicForClangBuiltin(const char *TargetPrefixStr, StringRef BuiltinNameStr) {
  return (TensilicaIntrinsic::ID)Intrinsic::not_intrinsic;
}
#endif

// Get the LLVM intrinsic that corresponds to a builtin.
// This is used by the C front-end.  The builtin name is passed
// in as BuiltinName, and a target prefix (e.g. 'ppc') is passed
// in as TargetPrefix.  The result is assigned to 'IntrinsicID'.
#ifdef GET_LLVM_INTRINSIC_FOR_MS_BUILTIN
static TensilicaIntrinsic::ID getIntrinsicForMSBuiltin(const char *TargetPrefixStr, StringRef BuiltinNameStr) {
  return (TensilicaIntrinsic::ID)Intrinsic::not_intrinsic;
}
#endif

