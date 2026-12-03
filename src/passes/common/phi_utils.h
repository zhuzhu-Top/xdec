#pragma once

#include "xdec/il/function.h"

namespace xdec::passes {

/// Removes one incoming edge `fromBlock -> targetBlock` from every Phi op in
/// `targetBlock`, keeping `targetBlock.predecessors` aligned before
/// `rebuildEdges()`.
void dropPhiIncoming(il::Function& function, il::BlockId fromBlock, il::BlockId targetBlock);

/// Simplifies trivial 1-operand (or identical non-self operand) Phis across
/// `function`, applying transitive cycle-safe substitution to all users and
/// removing the dead Phi ops. Returns true if any Phi was removed.
[[nodiscard]] bool simplifyTrivialPhis(il::Function& function);

}  // namespace xdec::passes
