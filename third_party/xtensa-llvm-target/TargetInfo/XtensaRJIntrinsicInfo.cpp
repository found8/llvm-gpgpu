//===-- XtensaRJIntrinsicInfo.cpp - RJ generated intrinsic data -*- C++ -*-===//
//
// Part of the LLVM Project, under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
//
//===----------------------------------------------------------------------===//

#include "XtensaRJIntrinsicInfo.h"
#include "llvm/ADT/ArrayRef.h"
#include "llvm/ADT/SmallVector.h"
#include "llvm/ADT/STLExtras.h"
#include "llvm/CodeGenTypes/MachineValueType.h"
#include "llvm/IR/Attributes.h"
#include "llvm/IR/DerivedTypes.h"
#include "llvm/IR/Intrinsics.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/TargetIntrinsicRegistry.h"
#include "llvm/Support/MathExtras.h"
#include <iterator>
#include <optional>
#include <type_traits>

using namespace llvm;

namespace llvm::TensilicaIntrinsic {

enum ID : unsigned {
  first_tensilica_intrinsic = Intrinsic::num_intrinsics - 1,
#include "XtensaGenIntrinsicEnums.inc"
  num_tensilica_intrinsics
};

} // namespace llvm::TensilicaIntrinsic

namespace {

struct XtensaCustomTypeInfo {
  unsigned ID;
  const char *Name;
  unsigned BitWidth;
  unsigned Alignment;
  MVT::SimpleValueType ValueType;
  MVT::SimpleValueType RegisterValueType;
  unsigned NumRegs;
};

#define GET_CUSTOM_TYPE_MVT_DEFS
#include "TensilicaGenCustomTypeInfo.inc"
#undef GET_CUSTOM_TYPE_MVT_DEFS

static constexpr XtensaCustomTypeInfo CustomTypeInfos[] = {
#define GET_CUSTOM_TYPE_INFO_RECORDS
#include "TensilicaGenCustomTypeInfo.inc"
#undef GET_CUSTOM_TYPE_INFO_RECORDS
};

static const char *const IntrinsicNameTable[] = {
#define GET_INTRINSIC_NAME_TABLE
#include "TensilicaGenIntrinsicImpl.inc"
#undef GET_INTRINSIC_NAME_TABLE
};

#define GET_INTRINSIC_GENERATOR_GLOBAL
#include "TensilicaGenIntrinsicImpl.inc"
#undef GET_INTRINSIC_GENERATOR_GLOBAL

template <typename FixedEncodingTy>
static bool
decodeIITTableEntry(FixedEncodingTy TableVal,
                    ArrayRef<unsigned char> LongEncodingTable,
                    SmallVectorImpl<Intrinsic::IITDescriptor> &T);

static unsigned toLocalIntrinsicID(unsigned ID) {
  return ID - Intrinsic::num_intrinsics;
}

static bool isXtensaIntrinsicID(unsigned ID) {
  return ID >= Intrinsic::num_intrinsics &&
         ID < TensilicaIntrinsic::num_tensilica_intrinsics;
}

static const char *getCustomTypeName(unsigned ID) {
  if (ID >= std::size(CustomTypeInfos))
    return nullptr;
  assert(CustomTypeInfos[ID].ID == ID && "custom type IDs must be dense");
  return CustomTypeInfos[ID].Name;
}

static const XtensaCustomTypeInfo *lookupCustomTypeInfo(StringRef Name) {
  for (const XtensaCustomTypeInfo &Info : CustomTypeInfos)
    if (Name == Info.Name)
      return &Info;
  return nullptr;
}

static bool getTargetExtTypeInfo(const TargetExtType *Ty, Type *&LayoutType,
                                 uint64_t &Properties) {
  if (Ty->getNumTypeParameters() != 0 || Ty->getNumIntParameters() != 0)
    return false;

  const XtensaCustomTypeInfo *Info = lookupCustomTypeInfo(Ty->getName());
  if (!Info)
    return false;

  LayoutType = IntegerType::get(Ty->getContext(), Info->BitWidth);
  Properties = TargetExtType::HasZeroInit | TargetExtType::CanBeGlobal |
               TargetExtType::CanBeLocal | TargetExtType::CanBitCast;
  return true;
}

static unsigned lookupIntrinsicID(StringRef Name) {
  ArrayRef<const char *> Names(IntrinsicNameTable);
  int Index = Intrinsic::lookupLLVMIntrinsicByName(Names, Name);
  if (Index == -1)
    return Intrinsic::not_intrinsic;
  return Intrinsic::num_intrinsics + Index;
}

static const char *getIntrinsicName(unsigned ID) {
  if (!isXtensaIntrinsicID(ID))
    return nullptr;
  return IntrinsicNameTable[toLocalIntrinsicID(ID)];
}

static bool isIntrinsicOverloadedByTable(unsigned id) {
#define GET_INTRINSIC_OVERLOAD_TABLE
#include "TensilicaGenIntrinsicImpl.inc"
#undef GET_INTRINSIC_OVERLOAD_TABLE
}

static bool hasOverloadedTypeDescriptor(unsigned LocalID) {
  if (LocalID >= std::size(IIT_Table))
    return false;

  SmallVector<Intrinsic::IITDescriptor, 8> Decoded;
  if (!decodeIITTableEntry(
          IIT_Table[LocalID],
          ArrayRef<unsigned char>(IIT_LongEncodingTable,
                                  std::size(IIT_LongEncodingTable)),
          Decoded))
    return false;

  return any_of(Decoded, [](const Intrinsic::IITDescriptor &D) {
    return D.Kind == Intrinsic::IITDescriptor::Argument ||
           D.Kind == Intrinsic::IITDescriptor::ExtendArgument ||
           D.Kind == Intrinsic::IITDescriptor::TruncArgument ||
           D.Kind == Intrinsic::IITDescriptor::OneNthEltsVecArgument ||
           D.Kind == Intrinsic::IITDescriptor::SameVecWidthArgument ||
           D.Kind == Intrinsic::IITDescriptor::VecOfAnyPtrsToElt ||
           D.Kind == Intrinsic::IITDescriptor::VecElementArgument ||
           D.Kind == Intrinsic::IITDescriptor::Subdivide2Argument ||
           D.Kind == Intrinsic::IITDescriptor::Subdivide4Argument ||
           D.Kind == Intrinsic::IITDescriptor::VecOfBitcastsToInt;
  });
}

static bool isIntrinsicOverloaded(unsigned ID) {
  if (!isXtensaIntrinsicID(ID))
    return false;

  unsigned LocalID = toLocalIntrinsicID(ID);
  return isIntrinsicOverloadedByTable(LocalID) ||
         hasOverloadedTypeDescriptor(LocalID);
}

static AttributeList getIntrinsicAttributes(LLVMContext &C, unsigned ID) {
  (void)C;
  if (!isXtensaIntrinsicID(ID))
    return AttributeList();
  return AttributeList();
}

enum RJIITInfo : unsigned char {
  RJ_IIT_Done = 0,
  RJ_IIT_I1 = 1,
  RJ_IIT_I8 = 2,
  RJ_IIT_I16 = 3,
  RJ_IIT_I32 = 4,
  RJ_IIT_I64 = 5,
  RJ_IIT_F16 = 6,
  RJ_IIT_F32 = 7,
  RJ_IIT_F64 = 8,
  RJ_IIT_V2 = 9,
  RJ_IIT_V4 = 10,
  RJ_IIT_V8 = 11,
  RJ_IIT_V16 = 12,
  RJ_IIT_V32 = 13,
  RJ_IIT_PTR = 14,
  RJ_IIT_ARG = 15,
  RJ_IIT_V64 = 16,
  RJ_IIT_MMX = 17,
  RJ_IIT_TOKEN = 18,
  RJ_IIT_METADATA = 19,
  RJ_IIT_EMPTYSTRUCT = 20,
  RJ_IIT_STRUCT2 = 21,
  RJ_IIT_STRUCT3 = 22,
  RJ_IIT_STRUCT4 = 23,
  RJ_IIT_STRUCT5 = 24,
  RJ_IIT_EXTEND_ARG = 25,
  RJ_IIT_TRUNC_ARG = 26,
  RJ_IIT_ANYPTR = 27,
  RJ_IIT_V1 = 28,
  RJ_IIT_VARARG = 29,
  RJ_IIT_HALF_VEC_ARG = 30,
  RJ_IIT_SAME_VEC_WIDTH_ARG = 31,
  RJ_IIT_PTR_TO_ARG = 32,
  RJ_IIT_ANY_PTR_TO_ELT = 33,
  RJ_IIT_VEC_OF_ANYPTRS_TO_ELT = 34,
  RJ_IIT_I128 = 35,
  RJ_IIT_V512 = 36,
  RJ_IIT_V1024 = 37,
  RJ_IIT_STRUCT6 = 38,
  RJ_IIT_STRUCT7 = 39,
  RJ_IIT_STRUCT8 = 40,
  RJ_IIT_F128 = 41,
  RJ_IIT_VEC_ELEMENT = 42,
  RJ_IIT_SCALABLE_VEC = 43,
  RJ_IIT_SUBDIVIDE2_ARG = 44,
  RJ_IIT_SUBDIVIDE4_ARG = 45,
  RJ_IIT_VEC_OF_BITCASTS_TO_INT = 46,
  RJ_IIT_V128 = 47,
  RJ_IIT_BF16 = 48,
  RJ_IIT_STRUCT9 = 49,
  RJ_IIT_V256 = 50,
  RJ_IIT_AMX = 51,
  RJ_IIT_PPCF128 = 52,
  RJ_IIT_V3 = 53,
  RJ_IIT_EXTERNREF = 54,
  RJ_IIT_FUNCREF = 55,
  RJ_IIT_I2 = 57,
  RJ_IIT_I4 = 58,
  RJ_IIT_AARCH64_SVCOUNT = 59,
  RJ_IIT_CUSTOM_TYPE = 60,
};

static bool decodeRJType(unsigned &NextElt, ArrayRef<unsigned char> Infos,
                         RJIITInfo LastInfo,
                         SmallVectorImpl<Intrinsic::IITDescriptor> &Out) {
  using IITDescriptor = Intrinsic::IITDescriptor;

  if (NextElt >= Infos.size())
    return false;

  bool IsScalableVector = LastInfo == RJ_IIT_SCALABLE_VEC;
  RJIITInfo Info = static_cast<RJIITInfo>(Infos[NextElt++]);
  unsigned StructElts = 2;

  auto readByte = [&]() -> std::optional<unsigned> {
    if (NextElt >= Infos.size())
      return std::nullopt;
    return Infos[NextElt++];
  };

  auto readArgInfo = [&]() -> unsigned {
    return NextElt == Infos.size() ? 0 : Infos[NextElt++];
  };

  switch (Info) {
  case RJ_IIT_Done:
    Out.push_back(IITDescriptor::get(IITDescriptor::Void, 0));
    return true;
  case RJ_IIT_VARARG:
    Out.push_back(IITDescriptor::get(IITDescriptor::VarArg, 0));
    return true;
  case RJ_IIT_MMX:
    Out.push_back(IITDescriptor::get(IITDescriptor::MMX, 0));
    return true;
  case RJ_IIT_AMX:
    Out.push_back(IITDescriptor::get(IITDescriptor::AMX, 0));
    return true;
  case RJ_IIT_TOKEN:
    Out.push_back(IITDescriptor::get(IITDescriptor::Token, 0));
    return true;
  case RJ_IIT_METADATA:
    Out.push_back(IITDescriptor::get(IITDescriptor::Metadata, 0));
    return true;
  case RJ_IIT_F16:
    Out.push_back(IITDescriptor::get(IITDescriptor::Half, 0));
    return true;
  case RJ_IIT_BF16:
    Out.push_back(IITDescriptor::get(IITDescriptor::BFloat, 0));
    return true;
  case RJ_IIT_F32:
    Out.push_back(IITDescriptor::get(IITDescriptor::Float, 0));
    return true;
  case RJ_IIT_F64:
    Out.push_back(IITDescriptor::get(IITDescriptor::Double, 0));
    return true;
  case RJ_IIT_F128:
    Out.push_back(IITDescriptor::get(IITDescriptor::Quad, 0));
    return true;
  case RJ_IIT_PPCF128:
    Out.push_back(IITDescriptor::get(IITDescriptor::PPCQuad, 0));
    return true;
  case RJ_IIT_AARCH64_SVCOUNT:
    Out.push_back(IITDescriptor::get(IITDescriptor::AArch64Svcount, 0));
    return true;
  case RJ_IIT_I1:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 1));
    return true;
  case RJ_IIT_I2:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 2));
    return true;
  case RJ_IIT_I4:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 4));
    return true;
  case RJ_IIT_I8:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 8));
    return true;
  case RJ_IIT_I16:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 16));
    return true;
  case RJ_IIT_I32:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 32));
    return true;
  case RJ_IIT_I64:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 64));
    return true;
  case RJ_IIT_I128:
    Out.push_back(IITDescriptor::get(IITDescriptor::Integer, 128));
    return true;
  case RJ_IIT_V1:
    Out.push_back(IITDescriptor::getVector(1, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V2:
    Out.push_back(IITDescriptor::getVector(2, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V3:
    Out.push_back(IITDescriptor::getVector(3, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V4:
    Out.push_back(IITDescriptor::getVector(4, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V8:
    Out.push_back(IITDescriptor::getVector(8, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V16:
    Out.push_back(IITDescriptor::getVector(16, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V32:
    Out.push_back(IITDescriptor::getVector(32, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V64:
    Out.push_back(IITDescriptor::getVector(64, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V128:
    Out.push_back(IITDescriptor::getVector(128, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V256:
    Out.push_back(IITDescriptor::getVector(256, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V512:
    Out.push_back(IITDescriptor::getVector(512, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_V1024:
    Out.push_back(IITDescriptor::getVector(1024, IsScalableVector));
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_EXTERNREF:
    Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, 10));
    return true;
  case RJ_IIT_FUNCREF:
    Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, 20));
    return true;
  case RJ_IIT_PTR:
    Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, 0));
    return true;
  case RJ_IIT_ANYPTR:
    if (std::optional<unsigned> AddressSpace = readByte()) {
      Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, *AddressSpace));
      return true;
    }
    return false;
  case RJ_IIT_ARG:
    Out.push_back(IITDescriptor::get(IITDescriptor::Argument, readArgInfo()));
    return true;
  case RJ_IIT_EXTEND_ARG:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::ExtendArgument, readArgInfo()));
    return true;
  case RJ_IIT_TRUNC_ARG:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::TruncArgument, readArgInfo()));
    return true;
  case RJ_IIT_HALF_VEC_ARG:
    Out.push_back(IITDescriptor::get(IITDescriptor::OneNthEltsVecArgument, 2,
                                     readArgInfo()));
    return true;
  case RJ_IIT_SAME_VEC_WIDTH_ARG:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::SameVecWidthArgument, readArgInfo()));
    return true;
  case RJ_IIT_PTR_TO_ARG:
    (void)readArgInfo();
    Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, 0));
    return true;
  case RJ_IIT_ANY_PTR_TO_ELT: {
    std::optional<unsigned> ArgNo = readByte();
    std::optional<unsigned> RefNo = readByte();
    if (!ArgNo || !RefNo)
      return false;
    (void)ArgNo;
    (void)RefNo;
    Out.push_back(IITDescriptor::get(IITDescriptor::Pointer, 0));
    return true;
  }
  case RJ_IIT_VEC_OF_ANYPTRS_TO_ELT: {
    std::optional<unsigned> ArgNo = readByte();
    std::optional<unsigned> RefNo = readByte();
    if (!ArgNo || !RefNo)
      return false;
    Out.push_back(
        IITDescriptor::get(IITDescriptor::VecOfAnyPtrsToElt, *ArgNo, *RefNo));
    return true;
  }
  case RJ_IIT_EMPTYSTRUCT:
    Out.push_back(IITDescriptor::get(IITDescriptor::Struct, 0));
    return true;
  case RJ_IIT_STRUCT9:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT8:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT7:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT6:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT5:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT4:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT3:
    ++StructElts;
    [[fallthrough]];
  case RJ_IIT_STRUCT2:
    Out.push_back(IITDescriptor::get(IITDescriptor::Struct, StructElts));
    for (unsigned I = 0; I != StructElts; ++I)
      if (!decodeRJType(NextElt, Infos, Info, Out))
        return false;
    return true;
  case RJ_IIT_SUBDIVIDE2_ARG:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::Subdivide2Argument, readArgInfo()));
    return true;
  case RJ_IIT_SUBDIVIDE4_ARG:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::Subdivide4Argument, readArgInfo()));
    return true;
  case RJ_IIT_VEC_ELEMENT:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::VecElementArgument, readArgInfo()));
    return true;
  case RJ_IIT_SCALABLE_VEC:
    return decodeRJType(NextElt, Infos, Info, Out);
  case RJ_IIT_VEC_OF_BITCASTS_TO_INT:
    Out.push_back(
        IITDescriptor::get(IITDescriptor::VecOfBitcastsToInt, readArgInfo()));
    return true;
  case RJ_IIT_CUSTOM_TYPE: {
    std::optional<unsigned> CustomTypeID = readByte();
    if (!CustomTypeID)
      return false;
    const char *Name = getCustomTypeName(*CustomTypeID);
    if (!Name)
      return false;
    Out.push_back(IITDescriptor::getTargetExt(Name));
    return true;
  }
  }

  return false;
}

template <typename FixedEncodingTy>
static bool decodeIITTableEntry(FixedEncodingTy TableVal,
                                ArrayRef<unsigned char> LongEncodingTable,
                                SmallVectorImpl<Intrinsic::IITDescriptor> &T) {
  using UnsignedEncodingTy = std::make_unsigned_t<FixedEncodingTy>;
  UnsignedEncodingTy UTableVal = static_cast<UnsignedEncodingTy>(TableVal);

  constexpr unsigned FixedEncodingBits = sizeof(FixedEncodingTy) * CHAR_BIT;
  constexpr unsigned MSBPosition = FixedEncodingBits - 1;
  const UnsignedEncodingTy Mask = (UnsignedEncodingTy(1) << MSBPosition) - 1;

  unsigned char IITValues[FixedEncodingBits / 4];
  unsigned NextElt = 0;
  ArrayRef<unsigned char> Entries;

  if (UTableVal >> MSBPosition) {
    NextElt = UTableVal & Mask;
    if (NextElt >= LongEncodingTable.size())
      return false;
    Entries = LongEncodingTable;
  } else {
    do {
      IITValues[NextElt++] = UTableVal & 0xF;
      UTableVal >>= 4;
    } while (UTableVal);
    Entries = ArrayRef(IITValues).take_front(NextElt);
    NextElt = 0;
  }

  if (!decodeRJType(NextElt, Entries, RJ_IIT_Done, T))
    return false;
  while (NextElt != Entries.size() && Entries[NextElt] != RJ_IIT_Done)
    if (!decodeRJType(NextElt, Entries, RJ_IIT_Done, T))
      return false;
  return true;
}

static bool decodeIntrinsicInfo(unsigned ID,
                                SmallVectorImpl<Intrinsic::IITDescriptor> &T) {
  if (!isXtensaIntrinsicID(ID))
    return false;

  unsigned LocalID = toLocalIntrinsicID(ID);
  if (LocalID >= std::size(IntrinsicNameTable) ||
      LocalID >= std::size(IIT_Table))
    return false;

  SmallVector<Intrinsic::IITDescriptor, 8> Decoded;
  if (!decodeIITTableEntry(
          IIT_Table[LocalID],
          ArrayRef<unsigned char>(IIT_LongEncodingTable,
                                  std::size(IIT_LongEncodingTable)),
          Decoded))
    return false;

  T.append(Decoded);
  return true;
}

} // namespace

void llvm::initializeXtensaRJIntrinsicInfo() {
  static bool Initialized = false;
  if (Initialized)
    return;
  Initialized = true;

  TargetIntrinsicRegistry::RegisterTargetLookupIntrinsicID(lookupIntrinsicID);
  TargetIntrinsicRegistry::RegisterTargetGetIntrinsicName(getIntrinsicName);
  TargetIntrinsicRegistry::RegisterTargetIsIntrinsicOverloaded(
      isIntrinsicOverloaded);
  TargetIntrinsicRegistry::RegisterTargetGetIntrinsicAttributes(
      getIntrinsicAttributes);
  TargetIntrinsicRegistry::RegisterTargetDecodeIntrinsicInfo(
      decodeIntrinsicInfo);
  TargetIntrinsicRegistry::RegisterTargetGetExtTypeInfo(getTargetExtTypeInfo);
}
