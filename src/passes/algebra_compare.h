// Comparison, wrap-aware boolean OR, and NZCV flag-condition simplification.
#pragma once

#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Simplifies integer comparison expressions (`zext(i1) ==/!= 0/1`, shifted
/// compare narrowing, cancelled subtrahends).
[[nodiscard]] il::ExprId simplifyCompareExpr(il::Function& function, const il::Expr& expr,
                                             il::ExprId id);

/// Wrap-aware nonzero test over boolean OR:
///   `(maxU - C) <u x  ||  C <u (x + C)`  <=>  `x != 0`.
[[nodiscard]] il::ExprId simplifyWrapNonZeroOr(il::Function& function, const il::Expr& expr);

/// Folds `FlagCond` over constant or logical `FlagDef` bundles.
[[nodiscard]] il::ExprId simplifyFlagCondExpr(il::Function& function, const il::Expr& expr);

}  // namespace xdec::passes
