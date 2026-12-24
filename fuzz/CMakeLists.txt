# Fuzz targets for everything that parses untrusted input. Enabled by
# XDEC_BUILD_FUZZERS; `cmake --build <dir> --target fuzzers` builds only these.
#
# With libFuzzer (upstream Clang, see XDEC_LIBFUZZER in XdecOptions.cmake):
#   bin/xdec_fuzz_seeds seeds
#   bin/fuzz_dex -max_total_time=60 new-corpus seeds/fuzz_dex
# With any other compiler the same binaries only replay files:
#   bin/fuzz_dex seeds/fuzz_dex crash-1234

add_custom_target(fuzzers)

function(xdec_add_fuzzer name)
  cmake_parse_arguments(ARG "" "" "SOURCES;DEPS" ${ARGN})
  xdec_add_executable(${name} SOURCES ${name}.cpp ${ARG_SOURCES} DEPS ${ARG_DEPS})
  if(XDEC_LIBFUZZER)
    target_link_options(${name} PRIVATE -fsanitize=fuzzer)
  else()
    target_sources(${name} PRIVATE replay_main.cpp)
  endif()
  add_dependencies(fuzzers ${name})
endfunction()

xdec_add_fuzzer(fuzz_dex DEPS xdec_dex)
xdec_add_fuzzer(fuzz_dex_decompile DEPS xdec_dex)
xdec_add_fuzzer(fuzz_apk DEPS xdec_dex)
xdec_add_fuzzer(fuzz_axml DEPS xdec_dex)
xdec_add_fuzzer(fuzz_elf SOURCES image_walk.cpp DEPS xdec_binary)
xdec_add_fuzzer(fuzz_macho SOURCES image_walk.cpp DEPS xdec_binary)
xdec_add_fuzzer(fuzz_dyld_cache SOURCES image_walk.cpp DEPS xdec_binary)
xdec_add_fuzzer(fuzz_hdecl DEPS xdec_types)
xdec_add_fuzzer(fuzz_decompile DEPS xdec_decompile)
target_compile_definitions(fuzz_decompile PRIVATE XDEC_SPEC_DIR="${PROJECT_SOURCE_DIR}/specs")

# Links no xdec library and skips xdec_options, so it needs no fuzzer runtime.
add_executable(xdec_fuzz_seeds make_seeds.cpp)
target_include_directories(xdec_fuzz_seeds PRIVATE "${PROJECT_SOURCE_DIR}/tests")
target_compile_definitions(xdec_fuzz_seeds PRIVATE XDEC_TYPES_DIR="${PROJECT_SOURCE_DIR}/types")
target_link_libraries(xdec_fuzz_seeds PRIVATE xdec_warnings)
add_dependencies(fuzzers xdec_fuzz_seeds)
