include(FetchContent)

# Fetch quickjs-ng from source and compile it statically into `xdec` for a true
# zero-dependency, single-binary embedded ES2023 scripting engine (~800 KB).
set(QJS_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(QJS_BUILD_CLI_STATIC OFF CACHE BOOL "" FORCE)
set(QJS_ENABLE_INSTALL OFF CACHE BOOL "" FORCE)
set(QJS_BUILD_WERROR OFF CACHE BOOL "" FORCE)
set(QJS_BUILD_LIBC OFF CACHE BOOL "" FORCE)
if(CMAKE_VERSION VERSION_GREATER_EQUAL "3.28")
  FetchContent_Declare(quickjs
    GIT_REPOSITORY https://github.com/quickjs-ng/quickjs.git
    GIT_TAG v0.18.0
    GIT_SHALLOW TRUE
    EXCLUDE_FROM_ALL)
  FetchContent_MakeAvailable(quickjs)
else()
  FetchContent_Declare(quickjs
    GIT_REPOSITORY https://github.com/quickjs-ng/quickjs.git
    GIT_TAG v0.18.0
    GIT_SHALLOW TRUE)
  FetchContent_GetProperties(quickjs)
  if(NOT quickjs_POPULATED)
    FetchContent_Populate(quickjs)
    add_subdirectory("${quickjs_SOURCE_DIR}" "${quickjs_BINARY_DIR}" EXCLUDE_FROM_ALL)
  endif()
endif()

xdec_add_library(xdec_cli
  SOURCES
    cli/cmd_daemon.cpp
    cli/cmd_image.cpp
    cli/cmd_js.cpp
    cli/cmd_pipeline.cpp
    cli/common.cpp
    cli/dispatch.cpp
    cli/help.cpp
    cli/js/bind_algebra.cpp
    cli/js/bind_cfg.cpp
    cli/js/bind_dex.cpp
    cli/js/bind_il_builder.cpp
    cli/js/bind_image_analysis.cpp
    cli/js/bind_image_core.cpp
    cli/js/bind_image_exec.cpp
    cli/js/bind_js_outline.cpp
    cli/js/bind_sandbox.cpp
    cli/js/bind_wasm_exec.cpp
    cli/js/bind_wasm_inspect.cpp
    cli/js/js_builtin_help.cpp
    cli/js/js_engine.cpp
    cli/js/js_helpers.cpp
    cli/js/js_runtime_assets.cpp
    cli/options.cpp
    cli/run_context.cpp
    cli/session.cpp
  DEPS
    qjs
    xdec_spec
    xdec_il
    xdec_binary
    xdec_dex
    xdec_wasm
    xdec_devirt
    xdec_exec
    xdec_pass
    xdec_passes
    xdec_decompile
    xdec_analysis
    xdec_emit
    xdec_plugin
    xdec_types
    xdec_support
    $<$<PLATFORM_ID:Windows>:ws2_32>)

target_include_directories(xdec_cli PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/cli")
target_include_directories(xdec_cli SYSTEM PUBLIC "${quickjs_SOURCE_DIR}")

# The CLI loads the architecture spec from source, so it needs to know where the
# shipped specs live. An installed build would resolve this relative to the
# executable instead.
target_compile_definitions(xdec_cli PRIVATE
  XDEC_SPEC_DIR="${CMAKE_SOURCE_DIR}/specs")

# Stamped into the run report so a report says which build produced it.
find_package(Git QUIET)
set(XDEC_GIT_REV "unknown")
if(GIT_FOUND)
  execute_process(
    COMMAND "${GIT_EXECUTABLE}" describe --always --dirty --abbrev=12
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    OUTPUT_VARIABLE XDEC_GIT_REV
    OUTPUT_STRIP_TRAILING_WHITESPACE
    ERROR_QUIET)
  if(NOT XDEC_GIT_REV)
    set(XDEC_GIT_REV "unknown")
  endif()
endif()
target_compile_definitions(xdec_cli PRIVATE
  XDEC_VERSION="${PROJECT_VERSION}"
  XDEC_GIT_REV="${XDEC_GIT_REV}")

xdec_add_executable(xdec
  SOURCES
    main.cpp
  DEPS
    xdec_cli)

# Decompiled output defaults to `#include "xdec_helpers.h"` (see
# emit/c_printer.h). Copying it beside the built xdec.exe is what lets a user
# take generated .c straight to a compiler with no extra setup.
add_custom_command(TARGET xdec POST_BUILD
  COMMAND "${CMAKE_COMMAND}" -E copy_if_different
    "${CMAKE_SOURCE_DIR}/include/xdec/xdec_helpers.h"
    "$<TARGET_FILE_DIR:xdec>/xdec_helpers.h"
  COMMENT "Copying xdec_helpers.h next to xdec")
