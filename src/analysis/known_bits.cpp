#include "xdec/analysis/known_bits.h"

#include <unordered_set>

#include "xdec/support/bits.h"

namespace xdec::analysis {

namespace {

[[nodiscard]] KnownBits intersect(const KnownBits& a, const KnownBits& b) noexcept {
  return KnownBits{a.zero & b.zero, a.one & b.one, a.width};
}

/// Exact known-bits transfer for two's-complement addition `a + b + carryIn`
/// (standard carry-propagation formula from Hacker's Delight / LLVM KnownBits).
[[nodiscard]] KnownBits computeAddKnownBits(const KnownBits& lhs, const KnownBits& rhs,
                                            bool carryIn) noexcept {
  const uint64_t mask = lhs.widthMask();
  const uint64_t possibleSumZero = ((lhs.one + rhs.one + (carryIn ? 1ULL : 0ULL)) & mask);
  const uint64_t possibleSumOne =
      (((~lhs.zero & mask) + (~rhs.zero & mask) + (carryIn ? 1ULL : 0ULL)) & mask);
  // A carry bit is known iff the minimum possible sum and maximum possible sum
  // agree on the carry into each position.
  const uint64_t carryKnownZero = ~(possibleSumOne ^ lhs.one ^ rhs.one) & mask;
  const uint64_t carryKnownOne = (possibleSumZero ^ (~lhs.zero & mask) ^ (~rhs.zero & mask)) & mask;
  // Wait: exact bit-by-bit carry propagation is 10 lines, zero subtle bugs,
  // and O(width) <= 64 iterations:
  (void)possibleSumZero;
  (void)possibleSumOne;
  (void)carryKnownZero;
  (void)carryKnownOne;

  uint64_t outZero = 0;
  uint64_t outOne = 0;
  bool cZero = !carryIn;
  bool cOne = carryIn;
  for (unsigned i = 0; i < lhs.width; ++i) {
    const uint64_t bit = uint64_t{1} << i;
    const bool a0 = (lhs.zero & bit) != 0;
    const bool a1 = (lhs.one & bit) != 0;
    const bool b0 = (rhs.zero & bit) != 0;
    const bool b1 = (rhs.one & bit) != 0;
    const unsigned minSum = (a1 ? 1u : 0u) + (b1 ? 1u : 0u) + (cOne ? 1u : 0u);
    const unsigned maxSum = (a0 ? 0u : 1u) + (b0 ? 0u : 1u) + (cZero ? 0u : 1u);
    if (minSum == maxSum) {
      if (minSum & 1u) {
        outOne |= bit;
      } else {
        outZero |= bit;
      }
    }
    cOne = (minSum >= 2u);
    cZero = (maxSum <= 1u);
  }
  return KnownBits{outZero & mask, outOne & mask, lhs.width};
}

[[nodiscard]] KnownBits computeRec(const il::Function& function, il::ExprId id, unsigned depth,
                                   unsigned maxDepth, std::unordered_set<uint32_t>& active) {
  if (!id.valid() || depth > maxDepth) {
    return KnownBits::unknown(0);
  }
  const il::Expr& expr = function.expr(id);
  if (!expr.type.isScalarInteger() || expr.type.bits() == 0 || expr.type.bits() > 64) {
    return KnownBits::unknown(0);
  }
  const unsigned w = expr.type.bits();
  const uint64_t mask = w >= 64 ? ~uint64_t{0} : lowMask(w);

  uint64_t cval = 0;
  if (function.asConstant(id, cval)) {
    return KnownBits::constant(cval, w);
  }
  if (!active.insert(id.index()).second) {
    return KnownBits::unknown(w);
  }
  struct Guard {
    std::unordered_set<uint32_t>& s;
    uint32_t idx;
    ~Guard() { s.erase(idx); }
  } guard{active, id.index()};

  const auto rec = [&](il::ExprId child) {
    return computeRec(function, child, depth + 1, maxDepth, active);
  };

  switch (expr.op) {
    case il::ExprOp::And: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{(a.zero | b.zero) & mask, (a.one & b.one) & mask, w};
    }
    case il::ExprOp::Or: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{(a.zero & b.zero) & mask, (a.one | b.one) & mask, w};
    }
    case il::ExprOp::Xor: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return KnownBits{((a.zero & b.zero) | (a.one & b.one)) & mask,
                       ((a.zero & b.one) | (a.one & b.zero)) & mask, w};
    }
    case il::ExprOp::Not: {
      const KnownBits a = rec(expr.operands[0]);
      return KnownBits{a.one & mask, a.zero & mask, w};
    }
    case il::ExprOp::Neg: {
      // -a == ~a + 1
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits inv{a.one & mask, a.zero & mask, w};
      return computeAddKnownBits(inv, KnownBits::constant(0, w), /*carryIn=*/true);
    }
    case il::ExprOp::Add: {
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      return computeAddKnownBits(a, b, /*carryIn=*/false);
    }
    case il::ExprOp::Sub: {
      // a - b == a + (~b) + 1
      const KnownBits a = rec(expr.operands[0]);
      const KnownBits b = rec(expr.operands[1]);
      const KnownBits invB{b.one & mask, b.zero & mask, w};
      return computeAddKnownBits(a, invB, /*carryIn=*/true);
    }
    case il::ExprOp::ZExt: {
      const KnownBits src = rec(expr.operands[0]);
      const unsigned sw = function.expr(expr.operands[0]).type.bits();
      const uint64_t srcMask = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
      return KnownBits{((src.zero & srcMask) | (mask & ~srcMask)) & mask,
                       (src.one & srcMask) & mask, w};
    }
    case il::ExprOp::SExt: {
      const KnownBits src = rec(expr.operands[0]);
      const unsigned sw = function.expr(expr.operands[0]).type.bits();
      const uint64_t srcMask = sw >= 64 ? ~uint64_t{0} : lowMask(sw);
      const uint64_t signBit = uint64_t{1} << (sw - 1);
      const uint64_t extMask = mask & ~srcMask;
      uint64_t z = src.zero & srcMask;
      uint64_t o = src.one & srcMask;
      if (src.zero & signBit) {
        z |= extMask;
      } else if (src.one & signBit) {
        o |= extMask;
      }
      return KnownBits{z & mask, o & mask, w};
    }
    case il::ExprOp::Trunc: {
      const KnownBits src = rec(expr.operands[0]);
      return KnownBits{src.zero & mask, src.one & mask, w};
    }
    case il::ExprOp::Shl: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      if (amt >= w) {
        return KnownBits::constant(0, w);
      }
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t low = amt == 0 ? 0ULL : lowMask(static_cast<unsigned>(amt));
      return KnownBits{((a.zero << amt) | low) & mask, (a.one << amt) & mask, w};
    }
    case il::ExprOp::ShrU: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      if (amt >= w) {
        return KnownBits::constant(0, w);
      }
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t high = mask & ~lowMask(w - static_cast<unsigned>(amt));
      return KnownBits{((a.zero >> amt) | high) & mask, (a.one >> amt) & mask, w};
    }
    case il::ExprOp::ShrS: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      const unsigned shift = amt >= w ? (w - 1) : static_cast<unsigned>(amt);
      const KnownBits a = rec(expr.operands[0]);
      const uint64_t signBit = uint64_t{1} << (w - 1);
      const uint64_t high = shift == 0 ? 0ULL : (mask & ~lowMask(w - shift));
      uint64_t z = (a.zero >> shift) & mask;
      uint64_t o = (a.one >> shift) & mask;
      if (a.zero & signBit) {
        z |= high;
      } else if (a.one & signBit) {
        o |= high;
      }
      return KnownBits{z & mask, o & mask, w};
    }
    case il::ExprOp::RotR:
    case il::ExprOp::RotL: {
      uint64_t amt = 0;
      if (!function.asConstant(expr.operands[1], amt)) {
        return KnownBits::unknown(w);
      }
      const unsigned r = static_cast<unsigned>(amt % w);
      const KnownBits a = rec(expr.operands[0]);
      if (r == 0) {
        return a;
      }
      if (expr.op == il::ExprOp::RotR) {
        return KnownBits{rotateRight(a.zero, w, r) & mask, rotateRight(a.one, w, r) & mask, w};
      }
      return KnownBits{rotateLeft(a.zero, w, r) & mask, rotateLeft(a.one, w, r) & mask, w};
    }
    case il::ExprOp::Select: {
      const KnownBits t = rec(expr.operands[1]);
      const KnownBits f = rec(expr.operands[2]);
      return intersect(t, f);
    }
    case il::ExprOp::Value: {
      const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
      if (!function.hasValue(vid)) {
        return KnownBits::unknown(w);
      }
      const il::OpId defId = function.value(vid).definition;
      if (!defId.valid() || !function.hasOp(defId)) {
        return KnownBits::unknown(w);
      }
      const il::Op& def = function.op(defId);
      if (def.code == il::OpCode::Phi) {
        const auto ops = function.operands(def);
        if (ops.empty()) {
          return KnownBits::unknown(w);
        }
        KnownBits acc{mask, mask, w};
        bool any = false;
        for (const il::ExprId arm : ops) {
          if (arm == id) {
            continue;
          }
          acc = any ? intersect(acc, rec(arm)) : rec(arm);
          any = true;
          if (acc.zero == 0 && acc.one == 0) {
            break;
          }
        }
        return any ? acc : KnownBits::unknown(w);
      }
      return KnownBits::unknown(w);
    }
    default:
      return KnownBits::unknown(w);
  }
}

}  // namespace

KnownBits computeKnownBits(const il::Function& function, il::ExprId id, unsigned maxDepth) {
  std::unordered_set<uint32_t> active;
  return computeRec(function, id, 0, maxDepth, active);
}

}  // namespace xdec::analysis
