// Predicate theory over SSA i1 expressions: single source of truth for
// boolean negation, complementary comparison equivalence (including adjacent
// constant bounds such as `x <u (C + 1)` vs `C <u x`), and branch-implied
// substitution facts shared by algebraic simplification and SSA optimization.
#pragma once

#include <cstdint>
#include <unordered_map>

#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::analysis {

/// Canonical negation of a 1-bit predicate `pred`:
///   - `not(p)`          -> `p`
///   - `cmp.eq(a, b)`    -> `cmp.ne(a, b)`  (and vice versa)
///   - `cmp.lt*(a, b)`   -> `cmp.le*(b, a)` (and vice versa)
///   - any other `i1`    -> `not(pred)`
/// Returns invalid `ExprId` if `pred` is not a 1-bit boolean expression.
[[nodiscard]] il::ExprId negatePredicate(il::Function& function, il::ExprId pred);

/// True iff `p1` and `p2` are provably exact logical complements (`p1 == !p2`)
/// for all runtime inputs:
///   - explicit `Not` pair (`p` vs `not(p)`)
///   - dual equality (`a == b` vs `a != b`, either operand order)
///   - dual ordering (`a < b` vs `b <= a`, signed or unsigned)
///   - adjacent constant ordering (`x <u (C + 1)` vs `C <u x`, and signed twin)
[[nodiscard]] bool areComplementaryPredicates(const il::Function& function, il::ExprId p1,
                                              il::ExprId p2) noexcept;

/// Populates `out` (`exprIndex -> replacement`) with all sound facts implied by
/// `cond == isTrue` along a branch edge:
///   - `cond -> Const(isTrue)` and its canonical dual -> `Const(!isTrue)`
///   - `val == Const(C)` (when implied equal) -> `val -> Const(C)`
///   - adjacent constant ordering equivalences (`x <=u C` <=> `x <u (C+1)`)
void collectImpliedPredicateFacts(il::Function& function, il::ExprId cond, bool isTrue,
                                  std::unordered_map<uint32_t, il::ExprId>& out);

}  // namespace xdec::analysis
