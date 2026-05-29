add_llvm_component_library(LLVMXtensaInfo
  XtensaRJIntrinsicInfo.cpp
  XtensaTargetInfo.cpp

  LINK_COMPONENTS
  Core
  MC
  Support

  ADD_TO_COMPONENT
  Xtensa
  )

target_include_directories(LLVMXtensaInfo PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/../rj-vastai341/generated
  )
