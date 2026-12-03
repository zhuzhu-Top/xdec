#include "algebra_bool_select.h"

#include "xdec/analysis/predicate.h"
#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

[[nodiscard]] uint64_t maskW(uint64_t v, unsigned w) noexcept {
  return w >= 64 ? v : zeroExtend(v, w);
}

[[nodiscard]] unsigned exprCost(const il::Function& fn, il::ExprId id, unsigned cap = 16) noexcept {
  const il::Expr& e = fn.expr(id);
  if (e.operandCount == 0 || cap == 0) {
    return 0;
  }
  // Treat `zext(i1)` as cost 1, `select(c, k1, k2)` as cost 1, any other op as
  // 1 + children (capped so cost measurement stays O(1)).
  if (e.op == il::ExprOp::ZExt && e.operandCount == 1 && fn.expr(e.operands[0]).type.isBoolean()) {
    return 1;
  }
  if (e.op == il::ExprOp::Select && e.operandCount == 3 &&
      fn.expr(e.operands[1]).op == il::ExprOp::Const &&
      fn.expr(e.operands[2]).op == il::ExprOp::Const) {
    return 1;
  }
  unsigned total = 1;
  for (unsigned i = 0; i < e.operandCount && total < cap; ++i) {
    if (fn.expr(e.operands[i]).type.isBoolean()) {
      continue;  // Predicate leaves are shared across original & synthesized forms.
    }
    total += exprCost(fn, e.operands[i], cap - total);
  }
  return total;
}

[[nodiscard]] bool evalUnaryVal(il::ExprOp op, unsigned srcW, unsigned dstW, uint64_t v,
                                uint64_t& out) noexcept {
  switch (op) {
    case il::ExprOp::Not:
      out = maskW(~v, dstW);
      return true;
    case il::ExprOp::Neg:
      out = maskW(0ULL - v, dstW);
      return true;
    case il::ExprOp::Trunc:
    case il::ExprOp::ZExt:
      out = maskW(maskW(v, srcW), dstW);
      return true;
    case il::ExprOp::SExt:
      out = maskW(static_cast<uint64_t>(signExtend(v, srcW)), dstW);
      return true;
    default:
      return false;
  }
}

[[nodiscard]] bool evalBinaryVal(il::ExprOp op, unsigned w, uint64_t a, uint64_t b,
                                 uint64_t& out) noexcept {
  switch (op) {
    case il::ExprOp::Add:
      out = maskW(a + b, w);
      return true;
    case il::ExprOp::Sub:
      out = maskW(a - b, w);
      return true;
    case il::ExprOp::Mul:
      out = maskW(a * b, w);
      return true;
    case il::ExprOp::And:
      out = maskW(a & b, w);
      return true;
    case il::ExprOp::Or:
      out = maskW(a | b, w);
      return true;
    case il::ExprOp::Xor:
      out = maskW(a ^ b, w);
      return true;
    case il::ExprOp::Shl:
      out = b >= w ? 0ULL : maskW(a << b, w);
      return true;
    case il::ExprOp::ShrU:
      out = b >= w ? 0ULL : (maskW(a, w) >> b);
      return true;
    case il::ExprOp::ShrS: {
      const unsigned amt = b >= w ? (w - 1) : static_cast<unsigned>(b);
      out = maskW(static_cast<uint64_t>(signExtend(a, w) >> amt), w);
      return true;
    }
    default:
      return false;
  }
}

[[nodiscard]] il::ExprId synthesizeBoolVal(il::Function& function, const BoolVal& bv) {
  const il::Type ty = il::Type::integer(bv.width);
  const uint64_t t = maskW(bv.trueVal, bv.width);
  const uint64_t f = maskW(bv.falseVal, bv.width);
  if (t == f) {
    return function.constant(ty, t);
  }
  if (bv.width == 1) {
    if (t == 1 && f == 0) {
      return bv.pred;
    }
    if (t == 0 && f == 1) {
      return analysis::negatePredicate(function, bv.pred);
    }
  }
  if (t == 1 && f == 0) {
    return function.cast(il::ExprOp::ZExt, ty, bv.pred);
  }
  if (t == 0 && f == 1) {
    return function.cast(il::ExprOp::ZExt, ty, analysis::negatePredicate(function, bv.pred));
  }
  return function.select(bv.pred, function.constant(ty, t), function.constant(ty, f));
}

[[nodiscard]] std::optional<BoolVal> combineBoolVals(const il::Function& fn, il::ExprOp op,
                                                     const BoolVal& a, const BoolVal& b) noexcept {
  if (a.width != b.width) {
    return std::nullopt;
  }
  uint64_t bt = b.trueVal;
  uint64_t bf = b.falseVal;
  if (a.pred != b.pred) {
    if (!analysis::areComplementaryPredicates(fn, a.pred, b.pred)) {
      return std::nullopt;
    }
    std::swap(bt, bf);
  }
  uint64_t outT = 0;
  uint64_t outF = 0;
  if (!evalBinaryVal(op, a.width, a.trueVal, bt, outT) ||
      !evalBinaryVal(op, a.width, a.falseVal, bf, outF)) {
    return std::nullopt;
  }
  return BoolVal{a.pred, outT, outF, a.width};
}

}  // namespace

std::optional<BoolVal> tryExtractBoolVal(const il::Function& function, il::ExprId exprId,
                                         unsigned maxDepth) {
  if (!exprId.valid() || maxDepth == 0) {
    return std::nullopt;
  }
  const il::Expr& e = function.expr(exprId);
  if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
    return std::nullopt;
  }
  const unsigned w = e.type.bits();

  // Base cases: `zext(i1)`, `sext(i1)`, `select(i1, K1, K2)`.
  if (e.op == il::ExprOp::ZExt && e.operandCount == 1 &&
      function.expr(e.operands[0]).type.isBoolean()) {
    return BoolVal{e.operands[0], 1, 0, w};
  }
  if (e.op == il::ExprOp::SExt && e.operandCount == 1 &&
      function.expr(e.operands[0]).type.isBoolean()) {
    return BoolVal{e.operands[0], maskW(~uint64_t{0}, w), 0, w};
  }
  if (e.op == il::ExprOp::Select && e.operandCount == 3) {
    uint64_t kt = 0;
    uint64_t kf = 0;
    if (function.asConstant(e.operands[1], kt) && function.asConstant(e.operands[2], kf)) {
      return BoolVal{e.operands[0], maskW(kt, w), maskW(kf, w), w};
    }
    return std::nullopt;
  }

  // Unary closure: `Not`, `Neg`, `Trunc`, `ZExt`, `SExt`.
  if (e.operandCount == 1) {
    const auto inner = tryExtractBoolVal(function, e.operands[0], maxDepth - 1);
    if (!inner.has_value()) {
      return std::nullopt;
    }
    uint64_t outT = 0;
    uint64_t outF = 0;
    if (evalUnaryVal(e.op, inner->width, w, inner->trueVal, outT) &&
        evalUnaryVal(e.op, inner->width, w, inner->falseVal, outF)) {
      return BoolVal{inner->pred, outT, outF, w};
    }
    return std::nullopt;
  }

  // Binary closure: `op(BoolVal, Const)`, `op(Const, BoolVal)`, or `op(BoolVal, BoolVal)`.
  if (e.operandCount == 2) {
    uint64_t c = 0;
    if (function.asConstant(e.operands[1], c)) {
      const auto lhs = tryExtractBoolVal(function, e.operands[0], maxDepth - 1);
      if (!lhs.has_value()) {
        return std::nullopt;
      }
      uint64_t outT = 0;
      uint64_t outF = 0;
      if (evalBinaryVal(e.op, w, lhs->trueVal, c, outT) &&
          evalBinaryVal(e.op, w, lhs->falseVal, c, outF)) {
        return BoolVal{lhs->pred, outT, outF, w};
      }
      return std::nullopt;
    }
    if (function.asConstant(e.operands[0], c)) {
      const auto rhs = tryExtractBoolVal(function, e.operands[1], maxDepth - 1);
      if (!rhs.has_value()) {
        return std::nullopt;
      }
      uint64_t outT = 0;
      uint64_t outF = 0;
      if (evalBinaryVal(e.op, w, c, rhs->trueVal, outT) &&
          evalBinaryVal(e.op, w, c, rhs->falseVal, outF)) {
        return BoolVal{rhs->pred, outT, outF, w};
      }
      return std::nullopt;
    }
    const auto lhs = tryExtractBoolVal(function, e.operands[0], maxDepth - 1);
    if (!lhs.has_value()) {
      return std::nullopt;
    }
    const auto rhs = tryExtractBoolVal(function, e.operands[1], maxDepth - 1);
    if (!rhs.has_value()) {
      return std::nullopt;
    }
    return combineBoolVals(function, e.op, *lhs, *rhs);
  }
  return std::nullopt;
}

il::ExprId simplifyBoolValAlgebra(il::Function& function, il::ExprId exprId) {
  const il::Expr e = function.expr(exprId);
  if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
    return {};
  }

  // 1. Direct closed BoolVal collapse (strictly cost-gated: only fire when the
  //    input is a compound expression whose synthesized canonical form has
  //    strictly lower cost, or collapses to a constant).
  if (e.op != il::ExprOp::Const && e.op != il::ExprOp::ZExt && e.op != il::ExprOp::Select) {
    if (const auto bv = tryExtractBoolVal(function, exprId, /*maxDepth=*/4)) {
      const unsigned oldCost = exprCost(function, exprId);
      const bool collapsesToConst = maskW(bv->trueVal, bv->width) == maskW(bv->falseVal, bv->width);
      // Avoid turning simple `mul(zext(b), K)` or `shl(zext(b), k)` into
      // `select(b, K, 0)` unless it actually shrinks a multi-op tree (cost > 2)
      // or collapses to `Const` / `ZExt`.
      const bool collapsesToZext =
          (maskW(bv->trueVal, bv->width) == 1 && maskW(bv->falseVal, bv->width) == 0) ||
          (maskW(bv->trueVal, bv->width) == 0 && maskW(bv->falseVal, bv->width) == 1);
      const bool wrapsSelect =
          (e.operandCount >= 1 && function.expr(e.operands[0]).op == il::ExprOp::Select) ||
          (e.operandCount >= 2 && function.expr(e.operands[1]).op == il::ExprOp::Select);
      if (collapsesToConst || collapsesToZext || wrapsSelect || oldCost > 2) {
        const il::ExprId synth = synthesizeBoolVal(function, *bv);
        if (synth != exprId) {
          return synth;
        }
      }
    }
  }

  // 2. Reassociated `(base +/- BoolVal(p1)) +/- BoolVal(p2)` (and through one
  //    constant additive layer `(base +/- BoolVal(p1) + C) +/- BoolVal(p2)`)
  //    when `p1 == p2` or `p1 == !p2`.
  if ((e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub) && e.operandCount == 2) {
    auto tryMergeInto = [&](il::ExprId lhsId, const BoolVal& bv2, bool neg2) -> il::ExprId {
      // Unwrap up to one constant add/sub layer on `lhsId` so
      // `((base + bv1) + C) - bv2` merges `bv1` and `bv2` too.
      uint64_t extraC = 0;
      bool hasExtraC = false;
      il::ExprId innerId = lhsId;
      const il::Expr lhsE = function.expr(lhsId);
      if ((lhsE.op == il::ExprOp::Add || lhsE.op == il::ExprOp::Sub) && lhsE.operandCount == 2) {
        uint64_t k = 0;
        if (function.asConstant(lhsE.operands[1], k)) {
          innerId = lhsE.operands[0];
          extraC = lhsE.op == il::ExprOp::Add ? k : (0ULL - k);
          hasExtraC = true;
        } else if (lhsE.op == il::ExprOp::Add && function.asConstant(lhsE.operands[0], k)) {
          innerId = lhsE.operands[1];
          extraC = k;
          hasExtraC = true;
        }
      }
      const il::Expr outer = function.expr(innerId);
      if ((outer.op != il::ExprOp::Add && outer.op != il::ExprOp::Sub) ||
          outer.operandCount != 2) {
        return {};
      }
      const il::ExprOp combineOp = neg2 ? il::ExprOp::Sub : il::ExprOp::Add;
      for (const int subArm : {0, 1}) {
        if (outer.op == il::ExprOp::Sub && subArm == 0) {
          continue;  // Only merge `bv1` from the subtracted arm (`base - bv1`).
        }
        auto bv1 = tryExtractBoolVal(function, outer.operands[subArm], /*maxDepth=*/3);
        if (!bv1.has_value()) {
          continue;
        }
        if (outer.op == il::ExprOp::Sub) {
          bv1->trueVal = maskW(0ULL - bv1->trueVal, bv1->width);
          bv1->falseVal = maskW(0ULL - bv1->falseVal, bv1->width);
        }
        if (hasExtraC) {
          bv1->trueVal = maskW(bv1->trueVal + extraC, bv1->width);
          bv1->falseVal = maskW(bv1->falseVal + extraC, bv1->width);
        }
        if (const auto merged = combineBoolVals(function, combineOp, *bv1, bv2)) {
          const il::ExprId synth = synthesizeBoolVal(function, *merged);
          return function.binary(il::ExprOp::Add, outer.operands[subArm ^ 1], synth);
        }
      }
      return {};
    };

    if (e.op == il::ExprOp::Add) {
      for (const int arm : {0, 1}) {
        if (const auto bv2 = tryExtractBoolVal(function, e.operands[arm ^ 1], /*maxDepth=*/3)) {
          if (const il::ExprId res = tryMergeInto(e.operands[arm], *bv2, /*neg2=*/false);
              res.valid()) {
            return res;
          }
        }
      }
    } else {
      if (const auto bv2 = tryExtractBoolVal(function, e.operands[1], /*maxDepth=*/3)) {
        if (const il::ExprId res = tryMergeInto(e.operands[0], *bv2, /*neg2=*/true); res.valid()) {
          return res;
        }
      }
    }
  }
  return {};
}

il::ExprId simplifySelectExpr(il::Function& function, const il::Expr& expr, il::ExprId id) {
  uint64_t condition = 0;
  if (function.asConstant(expr.operands[0], condition)) {
    return expr.operands[condition != 0 ? 1 : 2];
  }
  const il::ExprId cond = expr.operands[0];
  const il::ExprId tVal = expr.operands[1];
  const il::ExprId fVal = expr.operands[2];
  if (tVal == fVal) {
    return tVal;
  }
  if (function.expr(cond).op == il::ExprOp::Not && function.expr(cond).operandCount == 1) {
    return function.select(function.expr(cond).operands[0], fVal, tVal);
  }
  // Nested redundant select on the same condition:
  //   select(c, select(c, a, b), d) -> select(c, a, d)
  //   select(c, a, select(c, b, d)) -> select(c, a, d)
  if (function.expr(tVal).op == il::ExprOp::Select && function.expr(tVal).operands[0] == cond) {
    return function.select(cond, function.expr(tVal).operands[1], fVal);
  }
  if (function.expr(fVal).op == il::ExprOp::Select && function.expr(fVal).operands[0] == cond) {
    return function.select(cond, tVal, function.expr(fVal).operands[2]);
  }
  if (expr.type.isScalarInteger() && expr.type.bits() <= 64) {
    // Known value of `zext(c)` inside its own true/false arms.
    if (function.expr(tVal).op == il::ExprOp::ZExt && function.expr(tVal).operands[0] == cond) {
      return function.select(cond, function.constant(expr.type, 1), fVal);
    }
    if (function.expr(fVal).op == il::ExprOp::ZExt && function.expr(fVal).operands[0] == cond) {
      return function.select(cond, tVal, function.constant(expr.type, 0));
    }
    uint64_t kt = 0;
    uint64_t kf = 0;
    // `select(c, 1, zext(d_i1)) -> zext(c | d_i1)`
    if (function.asConstant(tVal, kt) && kt == 1 && function.expr(fVal).op == il::ExprOp::ZExt &&
        function.expr(function.expr(fVal).operands[0]).type.isBoolean()) {
      const il::ExprId d = function.expr(fVal).operands[0];
      return function.cast(il::ExprOp::ZExt, expr.type, function.binary(il::ExprOp::Or, cond, d));
    }
    // `select(c, zext(d_i1), 0) -> zext(c & d_i1)`
    if (function.asConstant(fVal, kf) && kf == 0 && function.expr(tVal).op == il::ExprOp::ZExt &&
        function.expr(function.expr(tVal).operands[0]).type.isBoolean()) {
      const il::ExprId d = function.expr(tVal).operands[0];
      return function.cast(il::ExprOp::ZExt, expr.type, function.binary(il::ExprOp::And, cond, d));
    }
    // `select(c, zext(a_i1), zext(b_i1)) -> zext(select(c, a_i1, b_i1))`
    if (function.expr(tVal).op == il::ExprOp::ZExt && function.expr(fVal).op == il::ExprOp::ZExt) {
      const il::ExprId ta = function.expr(tVal).operands[0];
      const il::ExprId fa = function.expr(fVal).operands[0];
      if (function.expr(ta).type.isBoolean() && function.expr(fa).type.isBoolean()) {
        return function.cast(il::ExprOp::ZExt, expr.type, function.select(cond, ta, fa));
      }
    }
    // Boolean select collapsing to `cond`, `!cond`, `And`, or `Or`.
    if (expr.type.bits() == 1 && function.expr(cond).type == expr.type) {
      if (tVal == cond) {
        // select(c, c, d) -> c | d
        return function.binary(il::ExprOp::Or, cond, fVal);
      }
      if (fVal == cond) {
        // select(c, d, c) -> c & d
        return function.binary(il::ExprOp::And, cond, tVal);
      }
      // Rotated unsigned comparison idiom:
      //   select(xor(a <u C, b <u C), a <u C, b <u a)  ===  (b - C) <u (a - C)
      //   select(xor(a <u C, b <u C), b <u C, a <u b)  ===  (a - C) <u (b - C)
      //   select(xor(C <=u a, C <=u b), C <=u b, b <u a) === (b - C) <u (a - C)
      //   select(xor(C <=u a, C <=u b), C <=u a, a <u b) === (a - C) <u (b - C)
      const il::Expr condE = function.expr(cond);
      const il::Expr fE = function.expr(fVal);
      if (condE.op == il::ExprOp::Xor && condE.operandCount == 2 &&
          fE.op == il::ExprOp::CmpLtU && fE.operandCount == 2 &&
          (tVal == condE.operands[0] || tVal == condE.operands[1])) {
        const il::ExprId otherArm =
            tVal == condE.operands[0] ? condE.operands[1] : condE.operands[0];
        const il::Expr tE = function.expr(tVal);
        const il::Expr oE = function.expr(otherArm);
        uint64_t c1 = 0;
        uint64_t c2 = 0;
        // Case A: CmpLtU(a, C) and CmpLtU(b, C) with tVal = CmpLtU(a, C), fVal = CmpLtU(b, a).
        if (tE.op == il::ExprOp::CmpLtU && oE.op == il::ExprOp::CmpLtU &&
            function.asConstant(tE.operands[1], c1) && function.asConstant(oE.operands[1], c2) &&
            c1 == c2 && fE.operands[0] == oE.operands[0] && fE.operands[1] == tE.operands[0]) {
          const il::ExprId cExpr = tE.operands[1];
          const il::ExprId bSub = function.binary(il::ExprOp::Sub, oE.operands[0], cExpr);
          const il::ExprId aSub = function.binary(il::ExprOp::Sub, tE.operands[0], cExpr);
          return function.binary(il::ExprOp::CmpLtU, bSub, aSub);
        }
        // Case B: CmpLeU(C, b) and CmpLeU(C, a) with tVal = CmpLeU(C, b), fVal = CmpLtU(b, a).
        if (tE.op == il::ExprOp::CmpLeU && oE.op == il::ExprOp::CmpLeU &&
            function.asConstant(tE.operands[0], c1) && function.asConstant(oE.operands[0], c2) &&
            c1 == c2 && fE.operands[0] == tE.operands[1] && fE.operands[1] == oE.operands[1]) {
          const il::ExprId cExpr = tE.operands[0];
          const il::ExprId bSub = function.binary(il::ExprOp::Sub, tE.operands[1], cExpr);
          const il::ExprId aSub = function.binary(il::ExprOp::Sub, oE.operands[1], cExpr);
          return function.binary(il::ExprOp::CmpLtU, bSub, aSub);
        }
      }
      const bool hasT = function.asConstant(tVal, kt);
      const bool hasF = function.asConstant(fVal, kf);
      if (hasT && hasF) {
        if (kt == 1 && kf == 0) {
          return cond;
        }
        if (kt == 0 && kf == 1) {
          return analysis::negatePredicate(function, cond);
        }
      } else if (hasT && kt == 0) {
        // select(c, false, d) -> (!c) & d
        return function.binary(il::ExprOp::And, analysis::negatePredicate(function, cond), fVal);
      } else if (hasT && kt == 1) {
        // select(c, true, d) -> c | d
        return function.binary(il::ExprOp::Or, cond, fVal);
      } else if (hasF && kf == 0) {
        // select(c, d, false) -> c & d
        return function.binary(il::ExprOp::And, cond, tVal);
      } else if (hasF && kf == 1) {
        // select(c, d, true) -> (!c) | d
        return function.binary(il::ExprOp::Or, analysis::negatePredicate(function, cond), tVal);
      }
    }
  }
  return id;
}

}  // namespace xdec::passes
