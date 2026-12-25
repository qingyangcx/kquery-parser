cmake_minimum_required(VERSION 3.18)

if(POLICY CMP0135)
  cmake_policy(SET CMP0135 NEW)
endif()

project(kquery-parser LANGUAGES CXX)

if(CMAKE_SOURCE_DIR STREQUAL PROJECT_SOURCE_DIR)
  if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release)
  endif()
  set(KQUERY_TOP_LEVEL ON)
else()
  set(KQUERY_TOP_LEVEL OFF)
endif()
option(KQUERY_BUILD_TESTS "Build the kquery-parser tests" ${KQUERY_TOP_LEVEL})

set(CMAKE_CXX_EXTENSIONS OFF)

include(cmake/AntlrRuntime.cmake)

add_library(kquery STATIC
  generated/KQueryBaseVisitor.cpp
  generated/KQueryLexer.cpp
  generated/KQueryParser.cpp
  generated/KQueryVisitor.cpp
  src/json.cpp
  src/parse.cpp
  src/tree.cpp)
target_include_directories(kquery PUBLIC include generated)
target_link_libraries(kquery PUBLIC antlr4_runtime)

add_executable(kquery-dump tools/kquery-dump.cpp)
target_link_libraries(kquery-dump PRIVATE kquery)

if(KQUERY_BUILD_TESTS)
  enable_testing()
  add_subdirectory(tests)
endif()
