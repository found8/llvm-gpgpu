cmake_minimum_required(VERSION 3.20)

project(XtensaRJIRPlugin LANGUAGES CXX)

find_package(LLVM REQUIRED CONFIG)

message(STATUS "Found LLVM ${LLVM_PACKAGE_VERSION}")
message(STATUS "Using LLVMConfig.cmake in ${LLVM_DIR}")

list(APPEND CMAKE_MODULE_PATH "${LLVM_CMAKE_DIR}")
include(AddLLVM)

add_llvm_pass_plugin(XtensaRJIRPlugin
  XtensaRJIRPlugin.cpp
)

target_compile_features(XtensaRJIRPlugin PRIVATE cxx_std_17)
target_include_directories(XtensaRJIRPlugin PRIVATE ${LLVM_INCLUDE_DIRS})
if(LLVM_DEFINITIONS)
  separate_arguments(LLVM_DEFINITIONS_LIST NATIVE_COMMAND "${LLVM_DEFINITIONS}")
  target_compile_options(XtensaRJIRPlugin PRIVATE ${LLVM_DEFINITIONS_LIST})
endif()
