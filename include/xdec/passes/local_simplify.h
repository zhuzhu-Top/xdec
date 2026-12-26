// The Lifted -> Local pass: the whole block-local cleanup contract in one
// fixpointed unit. Each run sweeps constant folding, lazy-flag condition
// folding, copy propagation, redundant load forwarding, and dead-code
// elimination over every block; the manager repeats until a run changes
// nothing. Folding exposes copies, copies expose constants, forwarding a
// reread of an address already loaded exposes a dead load, and all of that
// exposes dead writes, so the transforms are deliberately one pass with a
// fixpoint rather than several passes hoping the scheduler interleaves them.
#pragma once

#include <memory>
#include <span>

#include "xdec/il/function.h"
#include "xdec/pass/pass.h"

namespace xdec::passes {

[[nodiscard]] std::unique_ptr<pass::Pass> makeLocalSimplifyPass();

/// Runs the intra-block local-simplify fixpoint (copy propagation, redundant
/// load forwarding, and block-local DCE) exclusively on `blocks`. Used by
/// incremental CFG expansion to simplify newly lifted blocks in O(|new|)
/// without re-scanning already-simplified blocks.
void simplifyLocalBlocks(il::Function& function, std::span<const il::BlockId> blocks);

}  // namespace xdec::passes
