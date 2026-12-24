# Project-wide build options.

option(XDEC_BUILD_TESTS "Build the xdec test suite" ON)
option(XDEC_DISCOVER_TESTS "Register each Catch2 test case individually in CTest (slower on Windows)" OFF)
set(XDEC_TEST_SHARDS "8" CACHE STRING "Number of Catch2 shards registered in CTest when XDEC_DISCOVER_TESTS is OFF")
option(XDEC_BUILD_TOOLS "Build xdec command-line tools" ON)
option(XDEC_BUILD_DECOMPILE "Build the decompiler and analysis stack" ON)
option(XDEC_BUILD_PYTHON "Build the pyxdec Python extension module" OFF)
option(XDEC_BUILD_FUZZERS "Build the fuzz targets (libFuzzer with Clang, file replay otherwise)" OFF)
option(XDEC_ENABLE_X86 "Enable preliminary x86-64 frontend (X86Frontend)" ON)
option(XDEC_WERROR "Treat compiler warnings as errors" OFF)
option(XDEC_ENABLE_LTO "Enable link-time optimization for release builds" OFF)

set(XDEC_SANITIZERS "" CACHE STRING
  "Sanitizers to enable, separated by commas or semicolons (address,undefined or thread)")
string(REPLACE "," ";" _xdec_san_list "${XDEC_SANITIZERS}")

# MinGW targets have no usable ASan/TSan runtime; fail loudly rather than
# producing a build that silently checks nothing.
if(XDEC_SANITIZERS AND MINGW)
  message(FATAL_ERROR
    "XDEC_SANITIZERS is set but sanitizer runtimes are unavailable on MinGW. "
    "Use a Linux or MSVC toolchain for sanitizer builds.")
endif()

add_library(xdec_options INTERFACE)

if(XDEC_SANITIZERS)
  list(JOIN _xdec_san_list "," _xdec_san)
  target_compile_options(xdec_options INTERFACE
    -fsanitize=${_xdec_san} -fno-omit-frame-pointer -g)
  target_link_options(xdec_options INTERFACE -fsanitize=${_xdec_san})
  # UBSan's default is to print and carry on, which a test run reports as a pass.
  if("undefined" IN_LIST _xdec_san_list)
    target_compile_options(xdec_options INTERFACE -fno-sanitize-recover=undefined)
  endif()
endif()

# libFuzzer's runtime ships with upstream Clang only: AppleClang and MinGW
# toolchains lack it, and their fuzz targets link a file-replay main instead.
set(XDEC_LIBFUZZER OFF)
if(XDEC_BUILD_FUZZERS)
  if(CMAKE_CXX_COMPILER_ID STREQUAL "Clang" AND NOT MINGW)
    set(XDEC_LIBFUZZER ON)
    # Coverage feedback has to come from the libraries, not just the targets.
    target_compile_options(xdec_options INTERFACE -fsanitize=fuzzer-no-link)
  endif()
  # Checks span and vector indexing even where no sanitizer runtime exists.
  target_compile_definitions(xdec_options INTERFACE _GLIBCXX_ASSERTIONS)
endif()

if(XDEC_ENABLE_LTO)
  include(CheckIPOSupported)
  check_ipo_supported(RESULT _xdec_lto OUTPUT _xdec_lto_msg)
  if(_xdec_lto)
    set(CMAKE_INTERPROCEDURAL_OPTIMIZATION_RELEASE ON PARENT_SCOPE)
  else()
    message(WARNING "LTO requested but unsupported: ${_xdec_lto_msg}")
  endif()
endif()

# Large translation units (generated decode tables) exceed the default
# MinGW section limit, and the ELF/DSL code relies on wide integer literals.
if(MINGW)
  target_compile_options(xdec_options INTERFACE -Wa,-mbig-obj)
endif()
