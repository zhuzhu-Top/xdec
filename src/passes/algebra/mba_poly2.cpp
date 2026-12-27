#include "algebra/mba_solver.h"
#include "algebra/mba_internal.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::passes {

using namespace mba_detail;

namespace {

// ---------------------------------------------------------------------------
// Layer 2: Degree-2 Polynomial MBA in the symbolic Möbius ring Z_{2^n}[B_S]
// ---------------------------------------------------------------------------

struct Poly2Rep {
  // Degree 0 + 1 coefficients: `lin[S]` is the coefficient of `B_S(x)` (S=0 is 1).
  std::array<uint64_t, kMaxPolyBasis> lin{};
  // Degree 2 symmetric coefficients: `quad[s][t]` (stored for s <= t, s >= 1, t >= 1)
  // is the coefficient of `B_s(x) * B_t(x)`.
  std::array<std::array<uint64_t, kMaxPolyBasis>, kMaxPolyBasis> quad{};
  bool isLinearOnly = true;

  void addInPlace(const Poly2Rep& rhs, unsigned basisSize, unsigned bits) noexcept {
    for (unsigned s = 0; s < basisSize; ++s) {
      lin[s] = modWidth(lin[s] + rhs.lin[s], bits);
    }
    if (!rhs.isLinearOnly) {
      isLinearOnly = false;
      for (unsigned s = 1; s < basisSize; ++s) {
        for (unsigned t = s; t < basisSize; ++t) {
          quad[s][t] = modWidth(quad[s][t] + rhs.quad[s][t], bits);
        }
      }
    }
  }

  void subInPlace(const Poly2Rep& rhs, unsigned basisSize, unsigned bits) noexcept {
    for (unsigned s = 0; s < basisSize; ++s) {
      lin[s] = modWidth(lin[s] - rhs.lin[s], bits);
    }
    if (!rhs.isLinearOnly) {
      isLinearOnly = false;
      for (unsigned s = 1; s < basisSize; ++s) {
        for (unsigned t = s; t < basisSize; ++t) {
          quad[s][t] = modWidth(quad[s][t] - rhs.quad[s][t], bits);
        }
      }
    }
  }

  void scaleInPlace(uint64_t k, unsigned basisSize, unsigned bits) noexcept {
    k = modWidth(k, bits);
    for (unsigned s = 0; s < basisSize; ++s) {
      lin[s] = modWidth(lin[s] * k, bits);
    }
    if (!isLinearOnly) {
      for (unsigned s = 1; s < basisSize; ++s) {
        for (unsigned t = s; t < basisSize; ++t) {
          quad[s][t] = modWidth(quad[s][t] * k, bits);
        }
      }
    }
  }
};

struct Poly2Context {
  il::Type type;
  unsigned bits = 0;
  std::vector<il::ExprId> leaves;
  std::unordered_map<uint32_t, unsigned> leafIndex;
  std::size_t visitedOps = 0;
  bool hasQuadraticMul = false;
  bool overflow = false;

  [[nodiscard]] int addOrGetLeaf(il::ExprId id) {
    if (const auto it = leafIndex.find(id.index()); it != leafIndex.end()) {
      return static_cast<int>(it->second);
    }
    if (leaves.size() >= kMaxPolyVars) {
      overflow = true;
      return -1;
    }
    const unsigned idx = static_cast<unsigned>(leaves.size());
    leaves.push_back(id);
    leafIndex.emplace(id.index(), idx);
    return static_cast<int>(idx);
  }
};

/// Checks if `id` is a valid degree-<=1 LinearMBA sub-DAG and collects its
/// leaves into `ctx` (using `inBitwise` boundary rules).
bool collectPolyLinearLeaves(const il::Function& fn, il::ExprId id, bool inBitwise,
                             Poly2Context& ctx, std::unordered_set<uint64_t>& seen) {
  if (ctx.overflow) {
    return false;
  }
  const uint64_t key = (static_cast<uint64_t>(id.index()) << 1) | (inBitwise ? 1ULL : 0ULL);
  if (!seen.insert(key).second) {
    return true;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != ctx.type) {
    return ctx.addOrGetLeaf(id) >= 0;
  }
  uint64_t cval = 0;
  if (fn.asConstant(id, cval)) {
    const uint64_t m = modWidth(cval, ctx.bits);
    if (inBitwise && m != 0 && m != allOnes(ctx.bits)) {
      return ctx.addOrGetLeaf(id) >= 0;
    }
    return true;
  }
  if (ctx.visitedOps >= kMaxVisitedNodes) {
    ctx.overflow = true;
    return false;
  }
  switch (e.op) {
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
      ++ctx.visitedOps;
      return collectPolyLinearLeaves(fn, e.operands[0], true, ctx, seen) &&
             collectPolyLinearLeaves(fn, e.operands[1], true, ctx, seen);
    case il::ExprOp::Not:
      ++ctx.visitedOps;
      return collectPolyLinearLeaves(fn, e.operands[0], inBitwise, ctx, seen);
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
      if (inBitwise) {
        return ctx.addOrGetLeaf(id) >= 0;
      }
      ++ctx.visitedOps;
      return collectPolyLinearLeaves(fn, e.operands[0], false, ctx, seen) &&
             collectPolyLinearLeaves(fn, e.operands[1], false, ctx, seen);
    case il::ExprOp::Neg:
      if (inBitwise) {
        return ctx.addOrGetLeaf(id) >= 0;
      }
      ++ctx.visitedOps;
      return collectPolyLinearLeaves(fn, e.operands[0], false, ctx, seen);
    case il::ExprOp::Mul:
      if (!inBitwise) {
        uint64_t k = 0;
        if (fn.asConstant(e.operands[1], k)) {
          ++ctx.visitedOps;
          return collectPolyLinearLeaves(fn, e.operands[0], false, ctx, seen);
        }
        if (fn.asConstant(e.operands[0], k)) {
          ++ctx.visitedOps;
          return collectPolyLinearLeaves(fn, e.operands[1], false, ctx, seen);
        }
      }
      return ctx.addOrGetLeaf(id) >= 0;
    case il::ExprOp::Shl:
      if (!inBitwise) {
        uint64_t amt = 0;
        if (fn.asConstant(e.operands[1], amt) && amt < ctx.bits) {
          ++ctx.visitedOps;
          return collectPolyLinearLeaves(fn, e.operands[0], false, ctx, seen);
        }
      }
      return ctx.addOrGetLeaf(id) >= 0;
    default:
      return ctx.addOrGetLeaf(id) >= 0;
  }
}

/// Collects leaves for a Degree-2 Polynomial MBA tree.
bool collectPoly2Leaves(const il::Function& fn, il::ExprId id, Poly2Context& ctx,
                        std::unordered_set<uint64_t>& linSeen,
                        std::unordered_set<uint32_t>& polySeen) {
  if (ctx.overflow) {
    return false;
  }
  if (!polySeen.insert(id.index()).second) {
    return true;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != ctx.type) {
    return ctx.addOrGetLeaf(id) >= 0;
  }
  uint64_t cval = 0;
  if (fn.asConstant(id, cval)) {
    return true;
  }
  if (ctx.visitedOps >= kMaxVisitedNodes) {
    ctx.overflow = true;
    return false;
  }
  switch (e.op) {
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
      ++ctx.visitedOps;
      return collectPoly2Leaves(fn, e.operands[0], ctx, linSeen, polySeen) &&
             collectPoly2Leaves(fn, e.operands[1], ctx, linSeen, polySeen);
    case il::ExprOp::Neg:
    case il::ExprOp::Not:
      ++ctx.visitedOps;
      return collectPoly2Leaves(fn, e.operands[0], ctx, linSeen, polySeen);
    case il::ExprOp::Mul: {
      uint64_t k = 0;
      if (fn.asConstant(e.operands[1], k)) {
        ++ctx.visitedOps;
        return collectPoly2Leaves(fn, e.operands[0], ctx, linSeen, polySeen);
      }
      if (fn.asConstant(e.operands[0], k)) {
        ++ctx.visitedOps;
        return collectPoly2Leaves(fn, e.operands[1], ctx, linSeen, polySeen);
      }
      // Quadratic product of two LinearMBA factors.
      ++ctx.visitedOps;
      ctx.hasQuadraticMul = true;
      return collectPolyLinearLeaves(fn, e.operands[0], false, ctx, linSeen) &&
             collectPolyLinearLeaves(fn, e.operands[1], false, ctx, linSeen);
    }
    case il::ExprOp::Shl: {
      uint64_t amt = 0;
      if (fn.asConstant(e.operands[1], amt) && amt < ctx.bits) {
        ++ctx.visitedOps;
        return collectPoly2Leaves(fn, e.operands[0], ctx, linSeen, polySeen);
      }
      return ctx.addOrGetLeaf(id) >= 0;
    }
    default:
      return collectPolyLinearLeaves(fn, id, false, ctx, linSeen);
  }
}

/// Evaluates a LinearMBA factor into its exact Möbius vector `lin[0..2^k-1]`
/// using `ctx.leaves`.
[[nodiscard]] Poly2Rep evalLinearToPoly(const il::Function& fn, il::ExprId id,
                                        const Poly2Context& ctx) {
  LinearDag tmpDag;
  tmpDag.type = ctx.type;
  tmpDag.bits = ctx.bits;
  tmpDag.leaves = ctx.leaves;
  tmpDag.leafIndex = ctx.leafIndex;

  const unsigned k = static_cast<unsigned>(ctx.leaves.size());
  const unsigned rows = 1u << k;
  Poly2Rep out;
  out.isLinearOnly = true;
  for (unsigned m = 0; m < rows; ++m) {
    std::unordered_map<uint64_t, uint64_t> memo;
    out.lin[m] = evalLinearNode(fn, id, false, m, tmpDag, memo);
  }
  mobiusInvert(out.lin.data(), k, ctx.bits);
  return out;
}

/// Symbolically expands `id` into `Poly2Rep` over the Möbius conjunction ring
/// `Z_{2^bits}[B_S]`.
[[nodiscard]] Poly2Rep expandPoly2(const il::Function& fn, il::ExprId id,
                                   const Poly2Context& ctx,
                                   std::unordered_map<uint32_t, Poly2Rep>& memo) {
  if (const auto it = memo.find(id.index()); it != memo.end()) {
    return it->second;
  }
  const unsigned k = static_cast<unsigned>(ctx.leaves.size());
  const unsigned basisSize = 1u << k;
  const unsigned bits = ctx.bits;

  const auto store = [&](Poly2Rep rep) -> Poly2Rep {
    memo.emplace(id.index(), rep);
    return rep;
  };

  uint64_t cval = 0;
  if (fn.asConstant(id, cval)) {
    Poly2Rep rep;
    rep.lin[0] = modWidth(cval, bits);
    return store(rep);
  }

  const il::Expr& e = fn.expr(id);
  if (e.type != ctx.type) {
    Poly2Rep rep;
    if (const auto it = ctx.leafIndex.find(id.index()); it != ctx.leafIndex.end()) {
      rep.lin[1u << it->second] = 1;
    }
    return store(rep);
  }

  switch (e.op) {
    case il::ExprOp::Add: {
      Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
      const Poly2Rep b = expandPoly2(fn, e.operands[1], ctx, memo);
      a.addInPlace(b, basisSize, bits);
      return store(a);
    }
    case il::ExprOp::Sub: {
      Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
      const Poly2Rep b = expandPoly2(fn, e.operands[1], ctx, memo);
      a.subInPlace(b, basisSize, bits);
      return store(a);
    }
    case il::ExprOp::Neg: {
      Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
      a.scaleInPlace(allOnes(bits), basisSize, bits);
      return store(a);
    }
    case il::ExprOp::Not: {
      // Exact ring identity: `~P == -P - 1`.
      Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
      a.scaleInPlace(allOnes(bits), basisSize, bits);
      a.lin[0] = modWidth(a.lin[0] - 1, bits);
      return store(a);
    }
    case il::ExprOp::Shl: {
      uint64_t amt = 0;
      if (fn.asConstant(e.operands[1], amt) && amt < bits) {
        Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
        a.scaleInPlace(uint64_t{1} << amt, basisSize, bits);
        return store(a);
      }
      return store(evalLinearToPoly(fn, id, ctx));
    }
    case il::ExprOp::Mul: {
      uint64_t c = 0;
      if (fn.asConstant(e.operands[1], c)) {
        Poly2Rep a = expandPoly2(fn, e.operands[0], ctx, memo);
        a.scaleInPlace(c, basisSize, bits);
        return store(a);
      }
      if (fn.asConstant(e.operands[0], c)) {
        Poly2Rep b = expandPoly2(fn, e.operands[1], ctx, memo);
        b.scaleInPlace(c, basisSize, bits);
        return store(b);
      }
      // Product of two LinearMBA factors: P(x) * Q(x) in Z_{2^bits}[B_S].
      const Poly2Rep p = evalLinearToPoly(fn, e.operands[0], ctx);
      const Poly2Rep q = evalLinearToPoly(fn, e.operands[1], ctx);
      Poly2Rep prod;
      prod.isLinearOnly = true;
      for (unsigned s = 0; s < basisSize; ++s) {
        if (p.lin[s] == 0) {
          continue;
        }
        for (unsigned t = 0; t < basisSize; ++t) {
          if (q.lin[t] == 0) {
            continue;
          }
          const uint64_t coeff = modWidth(p.lin[s] * q.lin[t], bits);
          if (coeff == 0) {
            continue;
          }
          if (s == 0) {
            prod.lin[t] = modWidth(prod.lin[t] + coeff, bits);
          } else if (t == 0) {
            prod.lin[s] = modWidth(prod.lin[s] + coeff, bits);
          } else {
            const unsigned lo = std::min(s, t);
            const unsigned hi = std::max(s, t);
            prod.quad[lo][hi] = modWidth(prod.quad[lo][hi] + coeff, bits);
            prod.isLinearOnly = false;
          }
        }
      }
      return store(prod);
    }
    default:
      return store(evalLinearToPoly(fn, id, ctx));
  }
}

/// Collects all non-trivial constants present anywhere in a LinearMBA sub-DAG
/// (both arithmetic and bitwise) and normalizes `Shl(And(a, C_mask), k)` to
/// `Shl(And(a, C_full), k)` whenever another constant `C_full` in the same
/// expression agrees on the low `bits - k` bits. Exact because `<< k` shifts
/// out the top `k` bits.
}  // namespace

il::ExprId simplifyPoly2MbaMod(il::Function& function, il::ExprId id, unsigned modBits) {
  if (!isMbaCandidateRoot(function, id)) {
    return id;
  }
  const il::Type ty = function.expr(id).type;
  if (ty.bits() == 1 || modBits == 0 || modBits > ty.bits()) {
    return id;
  }

  Poly2Context ctx;
  ctx.type = ty;
  ctx.bits = modBits;
  std::unordered_set<uint64_t> linSeen;
  std::unordered_set<uint32_t> polySeen;
  if (!collectPoly2Leaves(function, id, ctx, linSeen, polySeen) || ctx.overflow ||
      !ctx.hasQuadraticMul || ctx.visitedOps < 2 || ctx.leaves.empty()) {
    return id;
  }

  std::unordered_set<uint32_t> leafSet;
  leafSet.reserve(ctx.leaves.size());
  for (const il::ExprId leaf : ctx.leaves) {
    leafSet.insert(leaf.index());
  }
  const unsigned origCost = exprOpCost(function, id, leafSet);
  if (origCost < 2) {
    return id;
  }

  std::unordered_map<uint32_t, Poly2Rep> memo;
  Poly2Rep rep = expandPoly2(function, id, ctx, memo);
  const unsigned k = static_cast<unsigned>(ctx.leaves.size());
  const unsigned basisSize = 1u << k;

  // In Z_2 (modBits == 1), integer multiplication of bitwise conjunctions
  // collapses to bitwise AND: B_s * B_t == B_{s | t} (mod 2).
  if (ctx.bits == 1 && !rep.isLinearOnly) {
    for (unsigned s = 1; s < basisSize; ++s) {
      for (unsigned t = s; t < basisSize; ++t) {
        const uint64_t c = rep.quad[s][t] & 1ULL;
        if (c != 0) {
          rep.lin[s | t] = (rep.lin[s | t] + c) & 1ULL;
          rep.quad[s][t] = 0;
        }
      }
    }
    rep.isLinearOnly = true;
  }

  // Collect surviving quadratic monomials `quad[s][t] * B_s * B_t`.
  std::vector<WeightedTerm> quadTerms;
  for (unsigned s = 1; s < basisSize; ++s) {
    for (unsigned t = s; t < basisSize; ++t) {
      const uint64_t c = modWidth(rep.quad[s][t], ctx.bits);
      if (c == 0) {
        continue;
      }
      const SynthExpr bs = buildConjunction(function, s, ctx.leaves);
      const SynthExpr bt = buildConjunction(function, t, ctx.leaves);
      const il::ExprId prod = function.binary(il::ExprOp::Mul, bs.expr, bt.expr);
      quadTerms.push_back({c, prod, bs.cost + bt.cost + 1});
    }
  }
  if (quadTerms.size() > 8) {
    return id;
  }

  // Reconstruct the degree-<=1 part via Layer 1's SiMBA synthesizer!
  std::array<uint64_t, kMaxLinearRows> linVals{};
  bool hasLinearPart = false;
  for (unsigned s = 0; s < basisSize; ++s) {
    linVals[s] = modWidth(rep.lin[s], ctx.bits);
    if (s > 0 && linVals[s] != 0) {
      hasLinearPart = true;
    }
  }
  const uint64_t c0 = modWidth(rep.lin[0], ctx.bits);

  SynthExpr cand;
  if (quadTerms.empty()) {
    if (!hasLinearPart) {
      cand = {function.constant(ty, c0), 0};
    } else {
      mobiusForward(linVals.data(), k, ctx.bits);
      cand = synthesizeFromTruthTable(function, ty, ctx.leaves, linVals);
    }
  } else if (!hasLinearPart) {
    cand = assembleLinearSum(function, ty, c0, quadTerms);
  } else {
    mobiusForward(linVals.data(), k, ctx.bits);
    const SynthExpr linExpr = synthesizeFromTruthTable(function, ty, ctx.leaves, linVals);
    if (!linExpr.expr.valid()) {
      return id;
    }
    std::vector<WeightedTerm> allTerms = std::move(quadTerms);
    allTerms.push_back({1, linExpr.expr, linExpr.cost});
    cand = assembleLinearSum(function, ty, 0, allTerms);
  }

  if (cand.expr.valid() && cand.cost < origCost) {
    return cand.expr;
  }
  return id;
}

il::ExprId simplifyPoly2Mba(il::Function& function, il::ExprId id) {
  return simplifyPoly2MbaMod(function, id, function.expr(id).type.bits());
}


}  // namespace xdec::passes
