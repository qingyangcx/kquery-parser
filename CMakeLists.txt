cmake_minimum_required(VERSION 3.28)

project(kquery-parser LANGUAGES CXX)

if(PROJECT_IS_TOP_LEVEL AND NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Release)
endif()
option(KQUERY_BUILD_TESTS "Build the kquery-parser tests" ${PROJECT_IS_TOP_LEVEL})

set(CMAKE_CXX_EXTENSIONS OFF)
# There are no modules here, so skip the dependency scan that CMake otherwise
# runs on every C++20 or newer source with Ninja.
set(CMAKE_CXX_SCAN_FOR_MODULES OFF)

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
target_compile_features(kquery PUBLIC cxx_std_23)
target_link_libraries(kquery PUBLIC antlr4_runtime)

add_executable(kquery-dump tools/kquery-dump.cpp)
target_link_libraries(kquery-dump PRIVATE kquery)

if(KQUERY_BUILD_TESTS)
  enable_testing()
  add_subdirectory(tests)
endif()
