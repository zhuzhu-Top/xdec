xdec_add_library(xdec_spec
  SOURCES
    abstract_eval.cpp
    arch_frontend.cpp
    ast.cpp
    check.cpp
    check_builtins.cpp
    check_expr.cpp
    check_stmt.cpp
    compile.cpp
    encoding.cpp
    engine.cpp
    lexer.cpp
    lift.cpp
    ../analysis/noreturn.cpp
    ../analysis/outlined_fragment.cpp
    ../analysis/plt_stub.cpp
    parser.cpp
    program.cpp
    serialize.cpp
    symint.cpp
    $<$<BOOL:${XDEC_ENABLE_X86}>:x86_frontend.cpp>
  DEPS
    xdec_il
    xdec_support)

# lexer.h is private to the front end.
target_include_directories(xdec_spec PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_definitions(xdec_spec PRIVATE XDEC_SPEC_DIR="${CMAKE_SOURCE_DIR}/specs")
