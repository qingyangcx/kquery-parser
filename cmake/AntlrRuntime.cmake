# Provides the target antlr4_runtime: the ANTLR 4 C++ runtime, built from the
# official source archive. The version must match the one that produced
# generated/ (see scripts/generate.sh).
include(FetchContent)

set(KQUERY_ANTLR_VERSION 4.13.2)

# SOURCE_SUBDIR names a directory without a CMakeLists.txt, so this only
# downloads. The runtime's own build also creates shared libraries and test
# targets that are not needed here.
FetchContent_Declare(antlr4_cpp_runtime
  URL https://www.antlr.org/download/antlr4-cpp-runtime-${KQUERY_ANTLR_VERSION}-source.zip
  URL_HASH SHA256=0ed13668906e86dbc0dcddf30fdee68c10203dea4e83852b4edb810821bee3c4
  SOURCE_SUBDIR do-not-build)
FetchContent_MakeAvailable(antlr4_cpp_runtime)

find_package(Threads REQUIRED)

set(_antlr_src ${antlr4_cpp_runtime_SOURCE_DIR}/runtime/src)
file(GLOB_RECURSE _antlr_files CONFIGURE_DEPENDS ${_antlr_src}/*.cpp)
add_library(antlr4_runtime STATIC ${_antlr_files})
target_include_directories(antlr4_runtime SYSTEM PUBLIC ${_antlr_src})
target_compile_definitions(antlr4_runtime PUBLIC ANTLR4CPP_STATIC)
target_compile_features(antlr4_runtime PUBLIC cxx_std_17)
target_compile_options(antlr4_runtime PRIVATE -w)
target_link_libraries(antlr4_runtime PUBLIC Threads::Threads)
