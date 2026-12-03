// Closed Boolean-Value (`BoolVal`) algebra and `Select` simplification.
//
// Any scalar integer expression governed by a single boolean predicate `p`
// denotes a two-point function:
//   BoolVal(p, vT, vF)  :=  (p ? vT : vF)  in Z_{2^w}.
//
// This representation is closed under:
//   - unary integer/cast ops (`Not`, `Neg`, `Trunc`, `ZExt`, `SExt`),
//   - binary ops with a constant (`Add`, `Sub`, `Mul`, `Shl`, `ShrU`, `ShrS`,
//     `And`, `Or`, `Xor`),
//   - binary ops combining two `BoolVal`s over the same or complementary
//     predicates (`analysis::areComplementaryPredicates`),
//   - reassociated `(base + BoolVal(p1)) ± BoolVal(p2)`.
//
// Replacing a dozen scattered per-operator pattern matchers with this single
// closed algebra automatically handles ARM64 `b | (b << k)`, `zext(b) ^ 1`,
// `zext(b) - zext(!b)`, `shl(select, k)`, `select + k`, and `b*K1 + !b*K2`.
#pragma once

#include <cstdint>
#include <optional>

#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::passes {

struct BoolVal {
  il::ExprId pred;
  uint64_t trueVal = 0;
  uint64_t falseVal = 0;
  unsigned width = 0;
};

/// Extracts `exprId` as a single-predicate `BoolVal(p, vT, vF)` when possible.
[[nodiscard]] std::optional<BoolVal> tryExtractBoolVal(const il::Function& function,
                                                       il::ExprId exprId, unsigned maxDepth = 4);

/// Attempts to simplify `exprId` via the closed `BoolVal` algebra (strictly
/// cost-gated: only rewrites when the synthesized form has fewer AST ops than
/// `exprId`, or collapses to a constant / `ZExt(p)`). Also handles reassociated
/// `(base + BoolVal(p1)) ± BoolVal(p2)`. Returns invalid `ExprId` when nothing
/// improves.
[[nodiscard]] il::ExprId simplifyBoolValAlgebra(il::Function& function, il::ExprId exprId);

/// Structural simplification of `Select` nodes (constant condition, identical
/// arms, negated condition, nested redundant `Select`, `ZExt(i1)` pullout).
[[nodiscard]] il::ExprId simplifySelectExpr(il::Function& function, const il::Expr& expr,
                                            il::ExprId id);

}  // namespace xdec::passes
