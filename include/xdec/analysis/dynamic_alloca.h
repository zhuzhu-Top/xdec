// Provably sound recovery of dynamic stack allocations (VLA / `alloca`).
//
// Compilers lower `alloca(n)` / C99 VLAs by subtracting a dynamic (typically
// 16-byte aligned) expression `dynSize` from `sp` below the fixed prologue
// frame:
//   base    = (entry(sp) - F) - dynSize
//   base+k  = (entry(sp) - dynSize) - (F - k)
//
// In SSA IL, algebraic reassociation turns accesses at `base + k` into
// `(entry(sp) - dynSize) + C`. Because `il::Function` hash-conses expressions,
// every access to the same dynamic allocation shares the exact same `dynSize`
// `ExprId`. Grouping by `dynSize`, anchoring at the lowest constant offset
// `minOffset <= 0`, and proving dominance of all `dynSize` operand definitions
// over the nearest common dominator of all uses recovers a clean, sound
// `void* vla_N = __builtin_alloca(dynSize);` with exact `vla_N + (offset - minOffset)`
// displacements — eliminating raw `__entry_sp` leaks across basic blocks.
#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/function.h"

namespace xdec::analysis {

struct DynamicStackAlloc {
  std::string name;         // e.g. `vla_0`
  il::ExprId sizeExpr{};    // dynamic byte size expression (`dynSize`)
  int64_t baseOffset = 0;   // lowest constant offset from entry(sp) (<= 0)
  il::BlockId placeBlock{}; // nearest common dominator of all uses
  /// If valid, emit `name = __builtin_alloca(sizeExpr)` immediately AFTER this
  /// op inside `placeBlock`; otherwise emit at the start of `placeBlock`.
  il::OpId placeAfterOp{};
};

struct DynamicStackRef {
  std::size_t allocIndex = 0;
  uint64_t byteOffset = 0;  // offset from `alloc.baseOffset` (>= 0)
};

class DynamicStackAllocs {
 public:
  [[nodiscard]] static DynamicStackAllocs analyze(const il::Function& function,
                                                  const StackFrame& frame,
                                                  const Dominators& dominators);

  [[nodiscard]] bool empty() const noexcept { return allocs_.empty(); }
  [[nodiscard]] const std::vector<DynamicStackAlloc>& all() const noexcept { return allocs_; }

  [[nodiscard]] const DynamicStackRef* lookup(il::ExprId expr) const noexcept {
    const auto it = exprRefs_.find(expr.index());
    return it == exprRefs_.end() ? nullptr : &it->second;
  }

 private:
  std::vector<DynamicStackAlloc> allocs_;
  std::unordered_map<uint32_t, DynamicStackRef> exprRefs_;
};

}  // namespace xdec::analysis
