#include "algebra/affine_norm.h"

#include <algorithm>
#include <cstdint>
#include <utility>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

constexpr unsigned kMaxDepth = 32;
constexpr unsigned kMaxVisitedOps = 64;
constexpr std::size_t kMaxTerms = 16;
constexpr uint64_t kSmallImmLimit = 0xffffULL;

[[nodiscard]] inline uint64_t modW(uint64_t v, unsigned bits) noexcept {
  return bits >= 64 ? v : zeroExtend(v, bits);
}

[[nodiscard]] inline uint64_t negW(uint64_t v, unsigned bits) noexcept {
  return modW(uint64_t{0} - v, bits);
}

struct AffineTerm {
  il::ExprId expr;
  uint64_t coeff = 0;  // reduced mod 2^W, non-zero after compact()
};

struct AffineSum {
  il::Type type;
  unsigned bits = 0;
  uint64_t c0 = 0;
  std::vector<AffineTerm> terms;
  unsigned visitedOps = 0;
  bool overflow = false;
  bool sawNot = false;

  void addConst(uint64_t delta) noexcept { c0 = modW(c0 + delta, bits); }

  void addTerm(il::ExprId leaf, uint64_t coeff) {
    const uint64_t c = modW(coeff, bits);
    if (c == 0) {
      return;
    }
    for (AffineTerm& t : terms) {
      if (t.expr == leaf) {
        t.coeff = modW(t.coeff + c, bits);
        return;
      }
    }
    if (terms.size() >= kMaxTerms) {
      overflow = true;
      return;
    }
    terms.push_back(AffineTerm{leaf, c});
  }

  void compact() {
    terms.erase(
        std::remove_if(terms.begin(), terms.end(), [](const AffineTerm& t) { return t.coeff == 0; }),
        terms.end());
    std::sort(terms.begin(), terms.end(), [](const AffineTerm& a, const AffineTerm& b) {
      return a.expr.index() < b.expr.index();
    });
  }
};

void collectAffine(const il::Function& fn, il::ExprId id, uint64_t scale, AffineSum& sum,
                   unsigned depth) {
  if (sum.overflow) {
    return;
  }
  const uint64_t s = modW(scale, sum.bits);
  if (s == 0) {
    return;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != sum.type) {
    sum.addTerm(id, s);
    return;
  }
  uint64_t k = 0;
  if (fn.asConstant(id, k)) {
    sum.addConst(modW(s * modW(k, sum.bits), sum.bits));
    return;
  }
  if (depth >= kMaxDepth || sum.visitedOps >= kMaxVisitedOps) {
    sum.addTerm(id, s);
    return;
  }

  switch (e.op) {
    case il::ExprOp::Add:
      if (e.operandCount == 2) {
        ++sum.visitedOps;
        collectAffine(fn, e.operands[0], s, sum, depth + 1);
        collectAffine(fn, e.operands[1], s, sum, depth + 1);
        return;
      }
      break;
    case il::ExprOp::Sub:
      if (e.operandCount == 2) {
        ++sum.visitedOps;
        collectAffine(fn, e.operands[0], s, sum, depth + 1);
        collectAffine(fn, e.operands[1], negW(s, sum.bits), sum, depth + 1);
        return;
      }
      break;
    case il::ExprOp::Neg:
      if (e.operandCount == 1) {
        ++sum.visitedOps;
        collectAffine(fn, e.operands[0], negW(s, sum.bits), sum, depth + 1);
        return;
      }
      break;
    case il::ExprOp::Not:
      if (e.operandCount == 1) {
        // Exact two's-complement ring identity: `~x == -x - 1 (mod 2^W)`.
        // Only descend through `Not` when its child is an arithmetic or unary
        // op (or we are already inside an arithmetic expression with depth > 0
        // or scale != 1), leaving pure `~leaf` intact unless it cancels.
        const il::Expr& inner = fn.expr(e.operands[0]);
        const bool innerArith = inner.op == il::ExprOp::Add || inner.op == il::ExprOp::Sub ||
                                inner.op == il::ExprOp::Neg || inner.op == il::ExprOp::Not ||
                                inner.op == il::ExprOp::Mul || inner.op == il::ExprOp::Const;
        if (depth > 0 || innerArith) {
          ++sum.visitedOps;
          sum.sawNot = true;
          sum.addConst(negW(s, sum.bits));
          collectAffine(fn, e.operands[0], negW(s, sum.bits), sum, depth + 1);
          return;
        }
      }
      break;
    case il::ExprOp::Mul:
      if (e.operandCount == 2) {
        uint64_t c = 0;
        if (fn.asConstant(e.operands[1], c)) {
          ++sum.visitedOps;
          collectAffine(fn, e.operands[0], modW(s * modW(c, sum.bits), sum.bits), sum, depth + 1);
          return;
        }
        if (fn.asConstant(e.operands[0], c)) {
          ++sum.visitedOps;
          collectAffine(fn, e.operands[1], modW(s * modW(c, sum.bits), sum.bits), sum, depth + 1);
          return;
        }
      }
      break;
    default:
      break;
  }

  sum.addTerm(id, s);
}

struct BuiltExpr {
  il::ExprId expr;
  unsigned ops = 0;
};

[[nodiscard]] bool isSmallNegConst(uint64_t c, unsigned bits, uint64_t& posMag) noexcept {
  if (bits < 16) {
    return false;
  }
  const uint64_t neg = negW(c, bits);
  if (neg > 0 && neg <= kSmallImmLimit && c > kSmallImmLimit) {
    posMag = neg;
    return true;
  }
  return false;
}

[[nodiscard]] BuiltExpr buildCanonicalAffine(il::Function& fn, const AffineSum& sum) {
  const il::Type ty = sum.type;
  const unsigned bits = sum.bits;
  const uint64_t all1 = negW(1, bits);

  if (sum.terms.empty()) {
    return BuiltExpr{fn.constant(ty, sum.c0), 0};
  }

  // Single-term special forms: `x`, `-x`, `~x`, `x * k`.
  if (sum.terms.size() == 1) {
    const il::ExprId x = sum.terms[0].expr;
    const uint64_t a = sum.terms[0].coeff;
    if (a == 1 && sum.c0 == 0) {
      return BuiltExpr{x, 0};
    }
    if (a == all1 && sum.c0 == 0) {
      return BuiltExpr{fn.unary(il::ExprOp::Neg, x), 1};
    }
    if (a == all1 && sum.c0 == all1) {
      return BuiltExpr{fn.unary(il::ExprOp::Not, x), 1};
    }
  }

  // Classify each term as additive (+1 or +k) vs subtractive (-1 or -small_k).
  struct SignedTerm {
    il::ExprId expr;
    uint64_t mag = 1;
    bool negative = false;
  };
  std::vector<SignedTerm> posTerms;
  std::vector<SignedTerm> negTerms;
  posTerms.reserve(sum.terms.size());
  negTerms.reserve(sum.terms.size());

  for (const AffineTerm& t : sum.terms) {
    if (t.coeff == 1) {
      posTerms.push_back(SignedTerm{t.expr, 1, false});
    } else if (t.coeff == all1) {
      negTerms.push_back(SignedTerm{t.expr, 1, true});
    } else {
      uint64_t negMag = 0;
      if (isSmallNegConst(t.coeff, bits, negMag)) {
        negTerms.push_back(SignedTerm{t.expr, negMag, true});
      } else {
        posTerms.push_back(SignedTerm{t.expr, t.coeff, false});
      }
    }
  }

  unsigned ops = 0;
  auto makeScaled = [&](const SignedTerm& st) -> il::ExprId {
    if (st.mag == 1) {
      return st.expr;
    }
    ++ops;
    return fn.binary(il::ExprOp::Mul, st.expr, fn.constant(ty, st.mag));
  };

  il::ExprId acc;
  bool c0Consumed = false;

  if (!posTerms.empty()) {
    acc = makeScaled(posTerms[0]);
    for (std::size_t i = 1; i < posTerms.size(); ++i) {
      acc = fn.binary(il::ExprOp::Add, acc, makeScaled(posTerms[i]));
      ++ops;
    }
    for (const SignedTerm& nt : negTerms) {
      acc = fn.binary(il::ExprOp::Sub, acc, makeScaled(nt));
      ++ops;
    }
  } else {
    // All variable terms are negative: prefer `c0 - x` when `c0 != 0` and
    // `c0 != all1`; prefer `~x` when `c0 == all1` and first term has `mag == 1`.
    if (sum.c0 != 0 && !(sum.c0 == all1 && negTerms[0].mag == 1)) {
      acc = fn.constant(ty, sum.c0);
      c0Consumed = true;
      for (const SignedTerm& nt : negTerms) {
        acc = fn.binary(il::ExprOp::Sub, acc, makeScaled(nt));
        ++ops;
      }
    } else if (sum.c0 == all1 && negTerms[0].mag == 1) {
      acc = fn.unary(il::ExprOp::Not, negTerms[0].expr);
      ++ops;
      c0Consumed = true;
      for (std::size_t i = 1; i < negTerms.size(); ++i) {
        acc = fn.binary(il::ExprOp::Sub, acc, makeScaled(negTerms[i]));
        ++ops;
      }
    } else {
      acc = fn.unary(il::ExprOp::Neg, makeScaled(negTerms[0]));
      ++ops;
      for (std::size_t i = 1; i < negTerms.size(); ++i) {
        acc = fn.binary(il::ExprOp::Sub, acc, makeScaled(negTerms[i]));
        ++ops;
      }
    }
  }

  if (!c0Consumed && sum.c0 != 0) {
    // Keep additive constants in canonical `Add(acc, Const(c0))` form so
    // stack-frame offsets like `Add(entry(sp), -0x68)` and affine leaves stay
    // uniform across downstream analyses; `Sub(x, -small)` still normalizes
    // cleanly to `Add(x, +small)` because `sum.c0 == +small`.
    acc = fn.binary(il::ExprOp::Add, acc, fn.constant(ty, sum.c0));
    ++ops;
  }

  return BuiltExpr{acc, ops};
}

/// True when the original root is in a non-canonical spelling that should be
/// replaced even when op-count is tied (e.g. `Sub(x, -0x20)` -> `Add(x, 0x20)`,
/// `Add(C, x)` -> `Add(x, C)`, `Mul(Add(x, c), k)` -> `Add(Mul(x, k), c*k)`).
[[nodiscard]] bool isNonCanonicalRoot(const il::Function& fn, il::ExprId id, unsigned bits) {
  const il::Expr& e = fn.expr(id);
  uint64_t k = 0;
  uint64_t tmp = 0;
  if (e.op == il::ExprOp::Sub && e.operandCount == 2) {
    if (fn.asConstant(e.operands[1], k) && isSmallNegConst(k, bits, tmp)) {
      return true;  // `x - 0xffffffffffffffe0` -> `x + 0x20`
    }
    if (fn.asConstant(e.operands[0], k) && (k == 0 || k == negW(1, bits))) {
      return true;  // `0 - x` -> `-x`, `-1 - x` -> `~x`
    }
  }
  if (e.op == il::ExprOp::Add && e.operandCount == 2) {
    if (fn.asConstant(e.operands[0], k) && !fn.asConstant(e.operands[1], tmp)) {
      return true;  // `C + x` -> `x + C`
    }
    if (fn.expr(e.operands[0]).op == il::ExprOp::Neg ||
        fn.expr(e.operands[1]).op == il::ExprOp::Neg) {
      return true;  // `x + (-y)` -> `x - y`
    }
  }
  if (e.op == il::ExprOp::Mul && e.operandCount == 2) {
    const bool leftConst = fn.asConstant(e.operands[0], k);
    const bool rightConst = fn.asConstant(e.operands[1], tmp);
    if (leftConst && !rightConst) {
      return true;  // `k * x` -> `x * k`
    }
    // Pull Add/Sub outside constant Mul for 1-variable affine expressions
    // (`(a + c) * k` -> `a * k + c * k`) so enclosing adds/compares cancel.
    const il::ExprId varArm = rightConst ? e.operands[0] : (leftConst ? e.operands[1] : il::ExprId{});
    if (varArm.valid()) {
      const il::Expr& inner = fn.expr(varArm);
      if (inner.op == il::ExprOp::Add || inner.op == il::ExprOp::Sub) {
        return true;
      }
    }
  }
  if (e.op == il::ExprOp::Not && e.operandCount == 1) {
    const il::ExprOp innerOp = fn.expr(e.operands[0]).op;
    if (innerOp == il::ExprOp::Not || innerOp == il::ExprOp::Neg) {
      return true;
    }
  }
  if (e.op == il::ExprOp::Neg && e.operandCount == 1) {
    const il::ExprOp innerOp = fn.expr(e.operands[0]).op;
    if (innerOp == il::ExprOp::Neg || innerOp == il::ExprOp::Not) {
      return true;
    }
  }
  return false;
}

}  // namespace

il::ExprId simplifyAffineRing(il::Function& function, il::ExprId id) {
  const il::Expr& root = function.expr(id);
  if (!root.type.isScalarInteger() || root.type.bits() < 8 || root.type.bits() > 64) {
    return id;
  }
  switch (root.op) {
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Neg:
    case il::ExprOp::Not:
    case il::ExprOp::Mul:
      break;
    default:
      return id;
  }

  AffineSum sum;
  sum.type = root.type;
  sum.bits = root.type.bits();
  collectAffine(function, id, 1, sum, 0);
  if (sum.overflow || sum.visitedOps == 0) {
    return id;
  }
  sum.compact();

  // Never distribute `(a + b) * k` into `a * k + b * k` when it increases op count.
  const BuiltExpr built = buildCanonicalAffine(function, sum);
  if (!built.expr.valid() || built.expr == id) {
    return id;
  }
  if (built.ops < sum.visitedOps) {
    return built.expr;
  }
  if (built.ops == sum.visitedOps && isNonCanonicalRoot(function, id, sum.bits)) {
    return built.expr;
  }
  return id;
}

}  // namespace xdec::passes
