xdec_add_library(xdec_passes
  SOURCES
    builtin.cpp

    # Shared pass utilities
    common/phi_utils.cpp

    # Expression algebra & MBA simplification
    algebra/affine_norm.cpp
    algebra/algebra.cpp
    algebra/algebra_bitwise.cpp
    algebra/algebra_bool_select.cpp
    algebra/algebra_compare.cpp
    algebra/algebra_idioms.cpp
    algebra/algebra_rules.cpp
    algebra/bool_norm.cpp
    algebra/demanded_bits.cpp
    algebra/mba_linear.cpp
    algebra/mba_poly2.cpp
    algebra/mba_solver.cpp
    algebra/mba_synth.cpp

    # Pre-SSA block-local simplification
    local/copyprop.cpp
    local/dce.cpp
    local/fold.cpp
    local/local_simplify.cpp

    # SSA construction & optimization
    ssa/dom_conditions.cpp
    ssa/phi_simplify.cpp
    ssa/phi_trampoline.cpp
    ssa/sccp.cpp
    ssa/ssa_construct.cpp
    ssa/ssa_dce.cpp
    ssa/ssa_optimize.cpp

    # Indirect branches & CFG simplification
    cfg/branch_pattern.cpp
    cfg/cfg_finalize.cpp
    cfg/fold_resolved_branch.cpp
    cfg/indirect_candidates.cpp
    cfg/resolve_indirect.cpp
    cfg/trampoline_fold.cpp

    # Stack, memory & private region promotion
    memory/const_fold_memory.cpp
    memory/load_forward.cpp
    memory/region_analysis.cpp
    memory/region_dse.cpp
    memory/region_mem2reg.cpp
    memory/stack_prop.cpp

    # Calls, tail-calls & syscalls
    calls/recover_syscall.cpp
    calls/recover_tailcall.cpp
    calls/resolve_call.cpp

    # Variables, types & ABI annotations
    typing/annotate_stack_canary.cpp
    typing/apply_types.cpp
    typing/vars.cpp
  DEPS
    xdec_analysis
    xdec_devirt
    xdec_il
    xdec_pass
    xdec_types
    xdec_support)

target_include_directories(xdec_passes PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
