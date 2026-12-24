// The idiom matchers (see the header for what belongs here and what does not).
#include "algebra_idioms.h"

#include <algorithm>
#include <optional>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

/// The constant an expression denotes, or absent. Every matcher below is
/// written against constants that are already folded: the caller simplifies
/// children first, so a constant subtree is a Const node by the time it
/// arrives.
struct Konst {
  bool present = false;
  uint64_t value = 0;

  [[nodiscard]] explicit operator bool() const noexcept { return present; }
};

[[nodiscard]] Konst constantOf(const il::Function& function, il::ExprId id) {
  Konst out;
  out.present = function.asConstant(id, out.value);
  return out;
}

/// Whether `a` and `b` are the same unordered pair as `x` and `y`. Needed by
/// every MBA identity: obfuscators are not consistent about which side of a
/// pair they write first, and hash-consing makes the comparison a handle test.
[[nodiscard]] bool samePair(il::ExprId a, il::ExprId b, il::ExprId x, il::ExprId y) {
  return (a == x && b == y) || (a == y && b == x);
}

/// The operand of a doubling, however it is spelled: `v * 2` and `v << 1` are
/// the same node to everyone except a pattern matcher.
[[nodiscard]] il::ExprId doubledOperand(const il::Function& function, il::ExprId id) {
  const il::Expr& expr = function.expr(id);
  const bool isMul = expr.op == il::ExprOp::Mul;
  const bool isShl = expr.op == il::ExprOp::Shl;
  if (!isMul && !isShl) {
    return il::ExprId{};
  }
  const Konst factor = constantOf(function, expr.operands[1]);
  if (!factor || factor.value != (isMul ? 2u : 1u)) {
    return il::ExprId{};
  }
  return expr.operands[0];
}

/// A binary node's operands when it has the given op, else nothing.
struct Pair {
  bool present = false;
  il::ExprId lhs;
  il::ExprId rhs;

  [[nodiscard]] explicit operator bool() const noexcept { return present; }
};

[[nodiscard]] Pair operandsOf(const il::Function& function, il::ExprId id, il::ExprOp op) {
  const il::Expr& expr = function.expr(id);
  if (expr.op != op || expr.operandCount != 2) {
    return {};
  }
  return Pair{true, expr.operands[0], expr.operands[1]};
}

/// Whether `bit` is bit `index` of `source`, as a one-bit value. Two spellings
/// mean the same thing here and both occur: `extract(source, index)`, and — for
/// index zero only — `trunc(source)`, which is what the local cast rules rename
/// a zero-anchored extract to.
[[nodiscard]] bool isBitOf(const il::Expr& bit, unsigned index, il::ExprId source) {
  if (!bit.type.isBoolean() || bit.operandCount != 1 || bit.operands[0] != source) {
    return false;
  }
  if (bit.op == il::ExprOp::Extract) {
    return bit.immediate == index;
  }
  return bit.op == il::ExprOp::Trunc && index == 0;
}

/// Which bits of a `w`-bit result a shift can leave set: everything a mask has
/// to cover for the mask to be doing nothing.
[[nodiscard]] uint64_t reachableBits(il::ExprOp op, unsigned width, unsigned amount) {
  if (amount >= width) {
    return 0;  // shifted entirely out; the fold below turns the node constant
  }
  switch (op) {
    case il::ExprOp::Shl:
      return zeroExtend(~uint64_t{0} << amount, width);
    case il::ExprOp::ShrU:
      return lowMask(width - amount);
    default:
      return zeroExtend(~uint64_t{0}, width);  // unknown: covers everything
  }
}

/// The shared shape behind both carry-compare idioms: one operand is
/// `cmpOp(sum, other)` or `cmpOp(other, sum)` (either position — the two
/// callers need opposite ones, see their own comments) and the sibling
/// operand is `eqOp(sum, 0)`, where `sum` is exactly `other + C` for some
/// nonzero constant `C`. `other` is what fold.cpp's `rewriteAdd` called `a`;
/// `C` is what it called `b`.
struct CarryBound {
  il::ExprId other;
  uint64_t bound = 0;
  il::Type type;
};

[[nodiscard]] std::optional<CarryBound> matchCarryBound(const il::Function& function,
                                                        il::ExprId cmpId, il::ExprId eqId,
                                                        il::ExprOp cmpOp, il::ExprOp eqOp) {
  const il::Expr& cmp = function.expr(cmpId);
  if (cmp.op != cmpOp || cmp.operandCount != 2) {
    return std::nullopt;
  }
  const Pair eq = operandsOf(function, eqId, eqOp);
  if (!eq) {
    return std::nullopt;
  }
  const Konst eqConst = constantOf(function, eq.rhs);
  if (!eqConst) {
    return std::nullopt;
  }
  for (const int arm : {0, 1}) {
    const il::ExprId sumId = cmp.operands[arm];
    const il::ExprId other = cmp.operands[arm ^ 1];
    const il::Expr& sum = function.expr(sumId);
    if (sum.op != il::ExprOp::Add || sum.operandCount != 2 || sum.operands[0] != other) {
      continue;
    }
    if (!sum.type.isScalarInteger() || sum.type.bits() == 0) {
      continue;
    }
    const Konst added = constantOf(function, sum.operands[1]);
    if (!added || added.value == 0) {
      continue;
    }
    const unsigned width = sum.type.bits();
    const uint64_t bound = zeroExtend(0 - added.value, width);
    const bool matchesSumZero = (eq.lhs == sumId && eqConst.value == 0);
    const bool matchesBound = (eq.lhs == other && eqConst.value == bound);
    if (!matchesSumZero && !matchesBound) {
      continue;
    }
    return CarryBound{other, bound, sum.type};
  }
  return std::nullopt;
}

}  // namespace

il::ExprId matchCarryCompare(il::Function& function, const il::Expr& andExpr) {
  // hi: `(sum <u a) & (sum != 0)`, sum's cmp puts sum first.
  for (const int arm : {0, 1}) {
    if (const auto match = matchCarryBound(function, andExpr.operands[arm],
                                           andExpr.operands[arm ^ 1], il::ExprOp::CmpLtU,
                                           il::ExprOp::CmpNe)) {
      return function.binary(il::ExprOp::CmpLtU, function.constant(match->type, match->bound),
                             match->other);
    }
  }
  return {};
}

il::ExprId matchCarryCompareOr(il::Function& function, const il::Expr& orExpr) {
  // ls: `(a <=u sum) | (sum == 0)`, sum's cmp puts sum second.
  for (const int arm : {0, 1}) {
    if (const auto match = matchCarryBound(function, orExpr.operands[arm],
                                           orExpr.operands[arm ^ 1], il::ExprOp::CmpLeU,
                                           il::ExprOp::CmpEq)) {
      return function.binary(il::ExprOp::CmpLeU, match->other,
                             function.constant(match->type, match->bound));
    }
  }
  return {};
}

il::ExprId matchSignExtend(il::Function& function, const il::Expr& orExpr) {
  const unsigned width = orExpr.type.bits();
  if (!orExpr.type.isScalarInteger() || width == 0) {
    return {};
  }
  // The two halves in either order: `(sext-of-a-bit & high) | (x & low)`.
  for (const int arm : {0, 1}) {
    const Pair high = operandsOf(function, orExpr.operands[arm], il::ExprOp::And);
    const Pair low = operandsOf(function, orExpr.operands[arm ^ 1], il::ExprOp::And);
    if (!high || !low) {
      continue;
    }
    const Konst highBits = constantOf(function, high.rhs);
    const Konst lowBits = constantOf(function, low.rhs);
    if (!highBits || !lowBits) {
      continue;
    }
    // The masks must partition the width at a boundary the result can be
    // written at: 8, 16 or 32 give a C type to truncate to, and 1 gives a
    // negation (below). A 5-bit field is provably a sign extension too, but
    // `sext(trunc(x, 5))` prints as a type nobody wrote, so it is left as the
    // masks it already is. Every sign extension the architecture has an
    // instruction for — sxtb, sxth, sxtw, and sbfx anchored at bit zero —
    // lands on one of the widths handled here.
    const unsigned fieldBits = countTrailingZeros(~lowBits.value);
    if (fieldBits != 1 && fieldBits != 8 && fieldBits != 16 && fieldBits != 32) {
      continue;
    }
    if (fieldBits >= width || lowBits.value != lowMask(fieldBits) ||
        highBits.value != zeroExtend(~lowBits.value, width)) {
      continue;
    }
    // The high half must be the low half's own sign bit, spread: sext of bit
    // `fieldBits - 1` of the very same value the low half masks.
    const il::Expr& spread = function.expr(high.lhs);
    if (spread.op != il::ExprOp::SExt || spread.type != orExpr.type) {
      continue;
    }
    if (!isBitOf(function.expr(spread.operands[0]), fieldBits - 1, low.lhs)) {
      continue;
    }
    // Spreading a single bit across a whole word is negation: bit clear gives
    // zero, bit set gives all ones, which is what `0 - (x & 1)` computes. This
    // is the `sbfm` case with the field one bit wide, and the shape a flattened
    // dispatcher's state comparisons arrive in.
    if (fieldBits == 1) {
      return function.unary(il::ExprOp::Neg,
                            function.binary(il::ExprOp::And, low.lhs, low.rhs));
    }
    return function.cast(il::ExprOp::SExt, orExpr.type,
                         function.cast(il::ExprOp::Trunc, il::Type::integer(fieldBits),
                                       low.lhs));
  }
  return {};
}

il::ExprId matchArithmeticShift(il::Function& function, const il::Expr& orExpr) {
  const unsigned width = orExpr.type.bits();
  if (!orExpr.type.isScalarInteger() || width == 0 || width > 64) {
    return {};
  }
  // `(sext-of-a-bit & high) | (x >>u r)`, the bits above the field masked off
  // or, when the field reaches the top of the word, already zero.
  for (const int arm : {0, 1}) {
    const Pair high = operandsOf(function, orExpr.operands[arm], il::ExprOp::And);
    if (!high) {
      continue;
    }
    const Konst highBits = constantOf(function, high.rhs);
    const il::Expr& spread = function.expr(high.lhs);
    if (!highBits || spread.op != il::ExprOp::SExt || spread.type != orExpr.type) {
      continue;
    }
    il::ExprId field = orExpr.operands[arm ^ 1];
    uint64_t fieldMask = lowMask(width);
    if (const Pair masked = operandsOf(function, field, il::ExprOp::And)) {
      if (const Konst mask = constantOf(function, masked.rhs)) {
        field = masked.lhs;
        fieldMask = mask.value;
      }
    }
    const Pair shift = operandsOf(function, field, il::ExprOp::ShrU);
    if (!shift) {
      continue;
    }
    const Konst amount = constantOf(function, shift.rhs);
    if (!amount || amount.value == 0 || amount.value >= width) {
      continue;
    }
    const unsigned right = static_cast<unsigned>(amount.value);
    fieldMask &= lowMask(width - right);
    const unsigned fieldBits = countTrailingZeros(~fieldMask);
    if (fieldBits == 0 || fieldBits >= width || fieldMask != lowMask(fieldBits) ||
        highBits.value != zeroExtend(~fieldMask, width) ||
        !isBitOf(function.expr(spread.operands[0]), right + fieldBits - 1, shift.lhs)) {
      continue;
    }
    if (right + fieldBits == width) {
      return function.binary(il::ExprOp::ShrS, shift.lhs, shift.rhs);
    }
    // A field that stops short of the top is a sign extension of the shifted
    // value, expressible only where the field has a C type (see above).
    if (fieldBits == 8 || fieldBits == 16 || fieldBits == 32) {
      return function.cast(
          il::ExprOp::SExt, orExpr.type,
          function.cast(il::ExprOp::Trunc, il::Type::integer(fieldBits), field));
    }
  }
  return {};
}

il::ExprId matchMaskedRotate(il::Function& function, const il::Expr& andExpr) {
  const unsigned width = andExpr.type.bits();
  if (!andExpr.type.isScalarInteger() || width == 0) {
    return {};
  }
  const Konst mask = constantOf(function, andExpr.operands[1]);
  if (!mask) {
    return {};
  }
  const il::Expr& rotate = function.expr(andExpr.operands[0]);
  if (rotate.op != il::ExprOp::RotR && rotate.op != il::ExprOp::RotL) {
    return {};
  }
  const Konst amount = constantOf(function, rotate.operands[1]);
  if (!amount || amount.value == 0 || amount.value >= width) {
    return {};
  }
  // A rotate is two shifts sharing a result: `rotr(v, k)` puts `v >> k` in the
  // low `w - k` bits and `v << (w - k)` in the rest. Whichever of the two the
  // mask keeps nothing of may be dropped, and what remains is that shift.
  const unsigned right =
      rotate.op == il::ExprOp::RotR ? static_cast<unsigned>(amount.value)
                                    : width - static_cast<unsigned>(amount.value);
  const uint64_t fromRight = lowMask(width - right);          // bits fed by v >> k
  const uint64_t fromLeft = zeroExtend(~fromRight, width);    // bits fed by v << (w-k)
  const il::ExprId value = rotate.operands[0];
  const il::Type type = andExpr.type;
  if ((mask.value & fromRight) == 0) {
    return function.binary(
        il::ExprOp::And,
        function.binary(il::ExprOp::Shl, value, function.constant(type, width - right)),
        andExpr.operands[1]);
  }
  if ((mask.value & fromLeft) == 0) {
    return function.binary(
        il::ExprOp::And,
        function.binary(il::ExprOp::ShrU, value, function.constant(type, right)),
        andExpr.operands[1]);
  }
  return {};
}

il::ExprId matchMaskedShift(il::Function& function, const il::Expr& andExpr) {
  const unsigned width = andExpr.type.bits();
  if (!andExpr.type.isScalarInteger() || width == 0) {
    return {};
  }
  const Konst mask = constantOf(function, andExpr.operands[1]);
  if (!mask) {
    return {};
  }
  const il::Expr& shift = function.expr(andExpr.operands[0]);
  if (shift.op != il::ExprOp::Shl && shift.op != il::ExprOp::ShrU) {
    return {};
  }
  const Konst amount = constantOf(function, shift.operands[1]);
  if (!amount || amount.value >= width) {
    return {};
  }
  const uint64_t reachable =
      reachableBits(shift.op, width, static_cast<unsigned>(amount.value));
  if ((mask.value & reachable) != reachable) {
    return {};
  }
  return andExpr.operands[0];
}

il::ExprId matchMbaMsbSplitAdd(il::Function& function, const il::Expr& expr) {
  const unsigned width = expr.type.bits();
  if (!expr.type.isScalarInteger() || width < 2 || width > 64 || expr.operandCount != 2) {
    return {};
  }
  const uint64_t lowM = lowMask(width - 1);
  const uint64_t msbBit = uint64_t{1} << (width - 1);

  for (const int arm : {0, 1}) {
    const Pair lowHalf = operandsOf(function, expr.operands[arm], il::ExprOp::And);
    if (!lowHalf) {
      continue;
    }
    const Konst lowConst = constantOf(function, lowHalf.rhs);
    if (!lowConst || lowConst.value != lowM) {
      continue;
    }
    // High half is either `highInner & msb` or `(highInner & msb) ^ msb`
    // (the latter appears when `& msb` distributes over a constant with MSB=1).
    il::ExprId highCand = expr.operands[arm ^ 1];
    bool flipMsb = false;
    if (const Pair hx = operandsOf(function, highCand, il::ExprOp::Xor); hx) {
      if (const Konst hk = constantOf(function, hx.rhs); hk && hk.value == msbBit) {
        highCand = hx.lhs;
        flipMsb = true;
      } else if (const Konst hkL = constantOf(function, hx.lhs); hkL && hkL.value == msbBit) {
        highCand = hx.rhs;
        flipMsb = true;
      }
    }
    const Pair highHalf = operandsOf(function, highCand, il::ExprOp::And);
    if (!highHalf) {
      continue;
    }
    const Konst highConst = constantOf(function, highHalf.rhs);
    if (!highConst || highConst.value != msbBit) {
      continue;
    }
    const il::ExprId sumId = lowHalf.lhs;
    const Pair innerAdd = operandsOf(function, sumId, il::ExprOp::Add);
    const Pair outerXor = operandsOf(function, highHalf.lhs, il::ExprOp::Xor);
    if (!innerAdd || !outerXor) {
      continue;
    }
    // Flatten up to 3 XOR operands so any associative/commutative grouping of
    // `a ^ b ^ sumId` matches uniformly (and also allow 2-operand `a ^ sumId`
    // when DemandedBits already dropped a constant with MSB == 0 or `& msb`
    // distributed out a constant with MSB == 1).
    std::vector<il::ExprId> xorTerms;
    auto pushXorFlat = [&](il::ExprId node) {
      if (const Pair sub = operandsOf(function, node, il::ExprOp::Xor); sub) {
        xorTerms.push_back(sub.lhs);
        xorTerms.push_back(sub.rhs);
      } else {
        xorTerms.push_back(node);
      }
    };
    pushXorFlat(outerXor.lhs);
    pushXorFlat(outerXor.rhs);
    auto sumIt = std::find(xorTerms.begin(), xorTerms.end(), sumId);
    if (sumIt == xorTerms.end()) {
      continue;
    }
    xorTerms.erase(sumIt);
    if (xorTerms.size() == 1) {
      const il::ExprId xExpr = xorTerms[0];
      for (const int addArm : {0, 1}) {
        const il::ExprId maskedSide = addArm == 0 ? innerAdd.lhs : innerAdd.rhs;
        const il::ExprId constSide = addArm == 0 ? innerAdd.rhs : innerAdd.lhs;
        const Pair xMasked = operandsOf(function, maskedSide, il::ExprOp::And);
        const Konst kAdded = constantOf(function, constSide);
        if (xMasked && xMasked.lhs == xExpr && kAdded && (kAdded.value & msbBit) == 0) {
          const Konst xmMask = constantOf(function, xMasked.rhs);
          if (xmMask && xmMask.value == lowM) {
            const uint64_t fullC = flipMsb ? (kAdded.value | msbBit) : kAdded.value;
            return function.binary(il::ExprOp::Add, xExpr,
                                   function.constant(expr.type, fullC));
          }
        }
      }
      continue;
    }
    if (flipMsb || xorTerms.size() != 2) {
      continue;
    }
    const Pair xyXor{true, xorTerms[0], xorTerms[1]};

    // Case 1: both operands are non-constant: (x & lowM) + (y & lowM).
    const Pair lhsMasked = operandsOf(function, innerAdd.lhs, il::ExprOp::And);
    const Pair rhsMasked = operandsOf(function, innerAdd.rhs, il::ExprOp::And);
    if (lhsMasked && rhsMasked) {
      const Konst lk = constantOf(function, lhsMasked.rhs);
      const Konst rk = constantOf(function, rhsMasked.rhs);
      if (lk && lk.value == lowM && rk && rk.value == lowM &&
          samePair(lhsMasked.lhs, rhsMasked.lhs, xyXor.lhs, xyXor.rhs)) {
        return function.binary(il::ExprOp::Add, xyXor.lhs, xyXor.rhs);
      }
    }

    // Case 2: constant addend C in `xyXor`: `(x & lowM) + (C & lowM)`.
    for (const int cArm : {0, 1}) {
      const Konst cConst = constantOf(function, cArm == 0 ? xyXor.lhs : xyXor.rhs);
      const il::ExprId xExpr = cArm == 0 ? xyXor.rhs : xyXor.lhs;
      if (!cConst) {
        continue;
      }
      const uint64_t expectedLow = cConst.value & lowM;
      for (const int addArm : {0, 1}) {
        const il::ExprId maskedSide = addArm == 0 ? innerAdd.lhs : innerAdd.rhs;
        const il::ExprId constSide = addArm == 0 ? innerAdd.rhs : innerAdd.lhs;
        const Pair xMasked = operandsOf(function, maskedSide, il::ExprOp::And);
        const Konst kAdded = constantOf(function, constSide);
        if (xMasked && xMasked.lhs == xExpr && kAdded && kAdded.value == expectedLow) {
          const Konst xmMask = constantOf(function, xMasked.rhs);
          if (xmMask && xmMask.value == lowM) {
            return function.binary(il::ExprOp::Add, xExpr,
                                   function.constant(expr.type, cConst.value));
          }
        }
      }
    }
  }
  return {};
}

il::ExprId matchObfuscatedIncrement(il::Function& function, const il::Expr& subExpr) {
  // Exact bit-vector identity in Z / 2^W Z for all v and arbitrary constant K:
  //   ((v << 1) | ((K << 1) mod 2^W)) - (v ^ K)
  //   == 2 * (v | K) - (v ^ K)
  //   == (v ^ K) + 2 * (v & K)
  //   == v + K  (mod 2^W)
  const unsigned width = subExpr.type.bits();
  if (!subExpr.type.isScalarInteger() || width == 0 || width > 64) {
    return {};
  }
  il::ExprId v;
  uint64_t shiftedK = 0;
  if (const Pair orPair = operandsOf(function, subExpr.operands[0], il::ExprOp::Or)) {
    v = doubledOperand(function, orPair.lhs);
    const Konst c = constantOf(function, orPair.rhs);
    if (!v.valid() || !c) {
      return {};
    }
    shiftedK = c.value;
  } else {
    // When `(K << 1) mod 2^W == 0` (i.e. `K == 1 << (W - 1)`), `(v << 1) | 0`
    // has already simplified to `v << 1`.
    v = doubledOperand(function, subExpr.operands[0]);
    if (!v.valid()) {
      return {};
    }
  }
  const Pair xorPair = operandsOf(function, subExpr.operands[1], il::ExprOp::Xor);
  if (!xorPair || xorPair.lhs != v) {
    return {};
  }
  const Konst k = constantOf(function, xorPair.rhs);
  if (!k || shiftedK != zeroExtend(k.value << 1, width)) {
    return {};
  }
  return function.binary(il::ExprOp::Add, v, function.constant(subExpr.type, k.value));
}

il::ExprId matchShiftedCompare(il::Function& function, const il::Expr& cmpExpr) {
  // The shifted side can be either one: the IL has no `>` or `>=`, so half of
  // the comparisons a program makes arrive with their operands swapped.
  const bool mirrored = !operandsOf(function, cmpExpr.operands[0], il::ExprOp::Shl);
  const il::ExprId lhs = cmpExpr.operands[mirrored ? 1 : 0];
  const il::ExprId rhs = cmpExpr.operands[mirrored ? 0 : 1];
  const Pair shifted = operandsOf(function, lhs, il::ExprOp::Shl);
  if (!shifted) {
    return {};
  }
  const Konst amount = constantOf(function, shifted.rhs);
  const unsigned width = function.expr(lhs).type.bits();
  if (!amount || amount.value == 0 || amount.value >= width) {
    return {};
  }
  // Only widths the IL has a type for, which is what makes the narrowed
  // comparison expressible at all.
  const unsigned narrow = width - static_cast<unsigned>(amount.value);
  if (narrow != 8 && narrow != 16 && narrow != 32) {
    return {};
  }

  const il::Type type = il::Type::integer(narrow);
  il::ExprId other;
  if (const Konst constant = constantOf(function, rhs); constant) {
    // The shift has to be undoable on the constant too: a low bit set there is
    // a value the shifted side can never take, and dropping it would change
    // which way the comparison goes.
    if ((constant.value & lowMask(static_cast<unsigned>(amount.value))) != 0) {
      return {};
    }
    other = function.constant(type, constant.value >> amount.value);
  } else if (const Pair otherShift = operandsOf(function, rhs, il::ExprOp::Shl);
             otherShift) {
    const Konst otherAmount = constantOf(function, otherShift.rhs);
    if (!otherAmount || otherAmount.value != amount.value) {
      return {};
    }
    other = function.cast(il::ExprOp::Trunc, type, otherShift.lhs);
  } else {
    return {};
  }
  const il::ExprId narrowed = function.cast(il::ExprOp::Trunc, type, shifted.lhs);
  return mirrored ? function.binary(cmpExpr.op, other, narrowed)
                  : function.binary(cmpExpr.op, narrowed, other);
}

il::ExprId matchCancelledSubtrahend(il::Function& function, const il::Expr& cmpExpr) {
  if (cmpExpr.op != il::ExprOp::CmpEq && cmpExpr.op != il::ExprOp::CmpNe) {
    return {};
  }
  for (const int arm : {0, 1}) {
    const il::ExprId sumId = cmpExpr.operands[arm];
    const Pair sum = operandsOf(function, sumId, il::ExprOp::Add);
    const Pair sub = operandsOf(function, cmpExpr.operands[arm ^ 1], il::ExprOp::Sub);
    if (!sum || !sub) {
      continue;
    }
    for (const bool subIsLhs : {true, false}) {
      const il::ExprId a = subIsLhs ? sum.rhs : sum.lhs;
      const Pair inner =
          operandsOf(function, subIsLhs ? sum.lhs : sum.rhs, il::ExprOp::Sub);
      if (!inner || inner.rhs != sub.rhs) {
        continue;  // the subtracted value must be the very same node on both sides
      }
      const Konst k1 = constantOf(function, inner.lhs);
      const Konst k2 = constantOf(function, sub.lhs);
      if (!k1 || !k2) {
        continue;
      }
      const unsigned width = function.expr(sumId).type.bits();
      if (width == 0) {
        continue;
      }
      const uint64_t folded = zeroExtend(k2.value - k1.value, width);
      return function.binary(cmpExpr.op, a, function.constant(function.expr(sumId).type, folded));
    }
  }
  return {};
}

}  // namespace xdec::passes
