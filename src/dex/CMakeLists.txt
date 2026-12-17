xdec_add_library(xdec_dex
  SOURCES
    apk_zip.cpp
    axml_decoder.cpp
    dex_loader.cpp
    dex_decode.cpp
    dex_findrefs.cpp
    dex_workspace.cpp
    dex_lift.cpp
    dex_type_infer.cpp
    dex_ast_lower.cpp
    dex_java_simplify.cpp
    dex_decompile.cpp
    jni_bridge.cpp
  DEPS
    xdec_analysis
    xdec_binary
    xdec_emit
    xdec_il
    xdec_pass
    xdec_passes
    xdec_support)

target_include_directories(xdec_dex PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}"
  "${PROJECT_SOURCE_DIR}/src")
