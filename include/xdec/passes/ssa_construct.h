// The Cfg -> Ssa pass: registers become SSA variables.
//
// Design stance, stated here because everything in the implementation
// follows from it:
//
//   - Roots, not views. SSA versions track root registers (x0, not w0); a
//     sub-register read becomes an extract, a sub-register write becomes the
//     merge the register file declares (zero-extension on AArch64). View
//     semantics live in exactly one place.
//   - Values replace register ops. A WriteReg disappears and the written
//     expression becomes the register's current version; a ReadReg
//     disappears and its uses see the current version. What remains is pure
//     data flow plus the operations that genuinely do something: memory,
//     calls, control flow, intrinsics.
//   - Semi-pruned placement. Phis are placed, per Cytron, for registers
//     defined in more than one block — no full liveness. The surplus is
//     small, and dead phis are the next phase's DCE fodder rather than this
//     pass's complexity.
//   - Calls clobber honestly. A call produces fresh unknown (undef) versions
//     of every tracked register except the stack pointer and zero-class
//     registers, which the target's discipline preserves. Registers the IL
//     cannot track (float/vector/special classes) keep their op form
//     untouched.
//   - Signatures come from contracts. Which registers a call's result arrives
//     in, which float arguments it takes, and what a `ret` returns are decided
//     by analysis/abi_contract.h from this function, its callers and its
//     callees; this pass only binds the registers it names.
//   - Memory is not versioned here. Loads and stores stay as they are; the
//     alias and stack-model phase (P7f) introduces memory versioning with
//     real disambiguation behind it.
#pragma once

#include <cstdint>
#include <memory>
#include <span>
#include <unordered_map>

#include "xdec/il/expr.h"
#include "xdec/il/function.h"
#include "xdec/pass/pass.h"

namespace xdec::passes {

/// Live root-register SSA versions at the exit of each basic block, captured
/// during SSA construction so forward-frontier blocks can be spliced directly
/// into an existing Maturity::Ssa function in O(|newBlocks|).
struct SsaExitSnapshot {
  std::unordered_map<uint32_t, std::unordered_map<uint32_t, il::ExprId>> blockExitRegs;
};

[[nodiscard]] std::unique_ptr<pass::Pass> makeSsaConstructPass(
    SsaExitSnapshot* snapshotOut = nullptr);

/// Attempts to splice newly lifted, single-predecessor, forward-frontier
/// `newBlocks` directly into an already-`Maturity::Ssa` function using
/// `snapshot`. Returns `false` (leaving `function` untouched) whenever any
/// block merges multiple predecessors, branches back into an existing block,
/// or requires full ABI contract analysis — letting the caller fall back to
/// full SSA construction cleanly.
[[nodiscard]] bool spliceForwardFrontierIntoSsa(il::Function& function,
                                                std::span<const il::BlockId> newBlocks,
                                                SsaExitSnapshot& snapshot);

}  // namespace xdec::passes
