#include "algebra/mba_internal.h"

#include <algorithm>
#include <array>
#include <bit>
#include <cstdint>
#include <limits>
#include <optional>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::passes::mba_detail {

[[nodiscard]] bool isMbaCandidateRoot(const il::Function& fn, il::ExprId id) {
  const il::Expr& e = fn.expr(id);
  if (!isSupportedWidth(e.type)) {
    return false;
  }
  switch (e.op) {
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Neg:
    case il::ExprOp::Mul:
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
    case il::ExprOp::Not:
      break;
    default:
      return false;
  }
  // Quick O(1) gate: must have at least one compound child of the same type
  // (single-op expressions like `x + 1` or `x & 3` cannot be MBA-simplified).
  for (unsigned i = 0; i < e.operandCount; ++i) {
    const il::Expr& child = fn.expr(e.operands[i]);
    if (child.type != e.type) {
      continue;
    }
    switch (child.op) {
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::Neg:
      case il::ExprOp::Mul:
      case il::ExprOp::Shl:
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::Xor:
      case il::ExprOp::Not:
        return true;
      default:
        break;
    }
  }
  return false;
}

/// Counts AST operator nodes inside an expression tree (stopping at external
/// leaves or `kMaxVisitedNodes`). Mirrors human/emitted C complexity so
/// honest expressions are never expanded.
[[nodiscard]] unsigned exprOpCost(const il::Function& fn, il::ExprId id,
                                  const std::unordered_set<uint32_t>& leafIds,
                                  unsigned depth) {
  if (!id.valid() || depth > 32) {
    return 100;
  }
  if (leafIds.contains(id.index())) {
    return 0;
  }
  const il::Expr& e = fn.expr(id);
  if (e.op == il::ExprOp::Const || e.op == il::ExprOp::Value ||
      e.op == il::ExprOp::EntryReg || e.op == il::ExprOp::Undef) {
    return 0;
  }
  unsigned cost = 1;
  for (unsigned i = 0; i < e.operandCount; ++i) {
    cost += exprOpCost(fn, e.operands[i], leafIds, depth + 1);
    if (cost >= kMaxVisitedNodes) {
      return static_cast<unsigned>(kMaxVisitedNodes);
    }
  }
  return cost;
}


// ---------------------------------------------------------------------------
// Boolean truth-table synthesizer (exact optimal for k <= 2, factored for k <= 5)
// ---------------------------------------------------------------------------

/// Reduces a truth table `tt` (bit `m` = output on input mask `m`) by dropping
/// any variable `i` on which `tt` does not depend.
void pruneUnusedBoolVars(uint32_t& tt, std::vector<il::ExprId>& vars) {
  unsigned k = static_cast<unsigned>(vars.size());
  for (int i = static_cast<int>(k) - 1; i >= 0; --i) {
    const unsigned bit = 1u << static_cast<unsigned>(i);
    bool depends = false;
    const unsigned rows = 1u << k;
    for (unsigned m = 0; m < rows; ++m) {
      if ((m & bit) == 0) {
        if (((tt >> m) & 1u) != ((tt >> (m | bit)) & 1u)) {
          depends = true;
          break;
        }
      }
    }
    if (!depends) {
      uint32_t shrunk = 0;
      unsigned outIdx = 0;
      for (unsigned m = 0; m < rows; ++m) {
        if ((m & bit) == 0) {
          if ((tt >> m) & 1u) {
            shrunk |= (1u << outIdx);
          }
          ++outIdx;
        }
      }
      tt = shrunk;
      vars.erase(vars.begin() + i);
      --k;
    }
  }
}

[[nodiscard]] SynthExpr synthesizeBool(il::Function& fn, il::Type ty, uint32_t tt,
                                       std::vector<il::ExprId> vars) {
  pruneUnusedBoolVars(tt, vars);
  const unsigned k = static_cast<unsigned>(vars.size());
  const unsigned rows = 1u << k;
  const uint32_t fullMask = (rows >= 32) ? ~uint32_t{0} : ((1u << rows) - 1u);
  tt &= fullMask;

  if (tt == 0) {
    return {fn.constant(ty, 0), 0};
  }
  if (tt == fullMask) {
    return {fn.constant(ty, allOnes(ty.bits())), 0};
  }
  if (k == 1) {
    // tt is either 0b10 (x) or 0b01 (~x).
    if (tt == 0b10u) {
      return {vars[0], 0};
    }
    return {fn.unary(il::ExprOp::Not, vars[0]), 1};
  }
  if (k == 2) {
    const il::ExprId x = vars[0];
    const il::ExprId y = vars[1];
    switch (tt) {
      case 0b1000u: return {fn.binary(il::ExprOp::And, x, y), 1};
      case 0b1110u: return {fn.binary(il::ExprOp::Or, x, y), 1};
      case 0b0110u: return {fn.binary(il::ExprOp::Xor, x, y), 1};
      case 0b0010u: return {fn.binary(il::ExprOp::And, x, fn.unary(il::ExprOp::Not, y)), 2};
      case 0b0100u: return {fn.binary(il::ExprOp::And, fn.unary(il::ExprOp::Not, x), y), 2};
      case 0b0111u: return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::And, x, y)), 2};
      case 0b0001u: return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::Or, x, y)), 2};
      case 0b1001u: return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::Xor, x, y)), 2};
      case 0b1011u: return {fn.binary(il::ExprOp::Or, x, fn.unary(il::ExprOp::Not, y)), 2};
      case 0b1101u: return {fn.binary(il::ExprOp::Or, fn.unary(il::ExprOp::Not, x), y), 2};
      default: break;
    }
  }

  // For k >= 3: test single symmetric n-ary And/Or/Xor (and their negations).
  auto buildChain = [&](il::ExprOp op) {
    il::ExprId cur = vars[0];
    for (unsigned i = 1; i < k; ++i) {
      cur = fn.binary(op, cur, vars[i]);
    }
    return cur;
  };
  uint32_t xorTt = 0;
  for (unsigned m = 0; m < rows; ++m) {
    if (std::popcount(m) & 1) {
      xorTt |= (1u << m);
    }
  }
  const uint32_t andTt = 1u << (rows - 1);
  const uint32_t orTt = fullMask & ~uint32_t{1};
  if (tt == andTt) {
    return {buildChain(il::ExprOp::And), k - 1};
  }
  if (tt == orTt) {
    return {buildChain(il::ExprOp::Or), k - 1};
  }
  if (tt == xorTt) {
    return {buildChain(il::ExprOp::Xor), k - 1};
  }
  if (tt == (fullMask ^ andTt)) {
    return {fn.unary(il::ExprOp::Not, buildChain(il::ExprOp::And)), k};
  }
  if (tt == (fullMask ^ orTt)) {
    return {fn.unary(il::ExprOp::Not, buildChain(il::ExprOp::Or)), k};
  }
  if (tt == (fullMask ^ xorTt)) {
    return {fn.unary(il::ExprOp::Not, buildChain(il::ExprOp::Xor)), k};
  }

  SynthExpr best;

  // Try factoring out one variable `vars[i]` via Xor, And, or Or with a
  // (k-1)-variable subfunction: catches all `a ^ f(b,c)`, `a & f(b,c)`,
  // `~a & f(b,c)`, `a | f(b,c)`, `~a | f(b,c)` (e.g. MUX/consensus idioms).
  for (unsigned i = 0; i < k; ++i) {
    const unsigned bit = 1u << i;
    uint32_t f0 = 0;
    uint32_t f1 = 0;
    unsigned subIdx = 0;
    for (unsigned m = 0; m < rows; ++m) {
      if ((m & bit) == 0) {
        if ((tt >> m) & 1u) {
          f0 |= (1u << subIdx);
        }
        if ((tt >> (m | bit)) & 1u) {
          f1 |= (1u << subIdx);
        }
        ++subIdx;
      }
    }
    const unsigned subRows = 1u << (k - 1);
    const uint32_t subMask = (subRows >= 32) ? ~uint32_t{0} : ((1u << subRows) - 1u);
    std::vector<il::ExprId> rest = vars;
    rest.erase(rest.begin() + static_cast<std::ptrdiff_t>(i));

    // Case A: f1 == ~f0  =>  vars[i] ^ f0(rest)
    if (f1 == (f0 ^ subMask)) {
      const SynthExpr sub = synthesizeBool(fn, ty, f0, rest);
      if (sub.cost + 1 < best.cost) {
        best = {fn.binary(il::ExprOp::Xor, vars[i], sub.expr), sub.cost + 1};
      }
    }
    // Case B: f0 == 0  =>  vars[i] & f1(rest)
    if (f0 == 0) {
      const SynthExpr sub = synthesizeBool(fn, ty, f1, rest);
      if (sub.cost + 1 < best.cost) {
        best = {fn.binary(il::ExprOp::And, vars[i], sub.expr), sub.cost + 1};
      }
    }
    // Case C: f1 == 0  =>  (~vars[i]) & f0(rest)
    if (f1 == 0) {
      const SynthExpr sub = synthesizeBool(fn, ty, f0, rest);
      if (sub.cost + 2 < best.cost) {
        best = {fn.binary(il::ExprOp::And, fn.unary(il::ExprOp::Not, vars[i]), sub.expr),
                sub.cost + 2};
      }
    }
    // Case D: f1 == allOnes  =>  vars[i] | f0(rest)
    if (f1 == subMask) {
      const SynthExpr sub = synthesizeBool(fn, ty, f0, rest);
      if (sub.cost + 1 < best.cost) {
        best = {fn.binary(il::ExprOp::Or, vars[i], sub.expr), sub.cost + 1};
      }
    }
    // Case E: f0 == allOnes  =>  (~vars[i]) | f1(rest)
    if (f0 == subMask) {
      const SynthExpr sub = synthesizeBool(fn, ty, f1, rest);
      if (sub.cost + 2 < best.cost) {
        best = {fn.binary(il::ExprOp::Or, fn.unary(il::ExprOp::Not, vars[i]), sub.expr),
                sub.cost + 2};
      }
    }
  }
  if (best.expr.valid()) {
    return best;
  }

  // Fallback 1: ANF (Zhegalkin polynomial via XOR Möbius transform).
  uint32_t anf = tt;
  for (unsigned b = 0; b < k; ++b) {
    for (unsigned m = 0; m < rows; ++m) {
      if (m & (1u << b)) {
        anf ^= (((anf >> (m ^ (1u << b))) & 1u) << m);
      }
    }
  }
  {
    il::ExprId acc;
    unsigned cost = 0;
    const bool negRoot = (anf & 1u) != 0;
    for (unsigned m = 1; m < rows; ++m) {
      if (((anf >> m) & 1u) == 0) {
        continue;
      }
      il::ExprId term;
      unsigned termCost = 0;
      for (unsigned b = 0; b < k; ++b) {
        if (m & (1u << b)) {
          if (!term.valid()) {
            term = vars[b];
          } else {
            term = fn.binary(il::ExprOp::And, term, vars[b]);
            ++termCost;
          }
        }
      }
      if (!acc.valid()) {
        acc = term;
        cost = termCost;
      } else {
        acc = fn.binary(il::ExprOp::Xor, acc, term);
        cost += termCost + 1;
      }
    }
    if (acc.valid()) {
      if (negRoot) {
        acc = fn.unary(il::ExprOp::Not, acc);
        ++cost;
      }
      best = {acc, cost};
    }
  }

  // Fallback 2 (for k == 3): Shannon split `(x & f1) | (~x & f0)` — catches
  // MUX / consensus formulas compactly.
  if (k == 3) {
    for (unsigned i = 0; i < k; ++i) {
      const unsigned bit = 1u << i;
      uint32_t f0 = 0;
      uint32_t f1 = 0;
      unsigned subIdx = 0;
      for (unsigned m = 0; m < rows; ++m) {
        if ((m & bit) == 0) {
          if ((tt >> m) & 1u) {
            f0 |= (1u << subIdx);
          }
          if ((tt >> (m | bit)) & 1u) {
            f1 |= (1u << subIdx);
          }
          ++subIdx;
        }
      }
      std::vector<il::ExprId> rest = vars;
      rest.erase(rest.begin() + static_cast<std::ptrdiff_t>(i));
      const SynthExpr s0 = synthesizeBool(fn, ty, f0, rest);
      const SynthExpr s1 = synthesizeBool(fn, ty, f1, rest);
      // (x & s1) | (~x & s0)
      const unsigned shCost = s0.cost + s1.cost + 4;
      if (shCost < best.cost) {
        const il::ExprId a = fn.binary(il::ExprOp::And, vars[i], s1.expr);
        const il::ExprId b =
            fn.binary(il::ExprOp::And, fn.unary(il::ExprOp::Not, vars[i]), s0.expr);
        best = {fn.binary(il::ExprOp::Or, a, b), shCost};
      }
    }
  }

  return best;
}

// ---------------------------------------------------------------------------
// Arithmetic term accumulation & SiMBA linear-table re-synthesis
// ---------------------------------------------------------------------------

[[nodiscard]] SynthExpr assembleLinearSum(il::Function& fn, il::Type ty, uint64_t c0,
                                          const std::vector<WeightedTerm>& terms) {
  const unsigned bits = ty.bits();
  const uint64_t ones = allOnes(bits);
  c0 = modWidth(c0, bits);

  if (terms.empty()) {
    return {fn.constant(ty, c0), 0};
  }

  // Special clean pattern: `-1 + (-1) * B` == `~B`.
  if (terms.size() == 1 && c0 == ones && terms[0].coeff == ones) {
    return {fn.unary(il::ExprOp::Not, terms[0].expr), terms[0].baseCost + 1};
  }

  // Order positive-looking terms before negative-looking terms so `x - y` is
  // emitted as `Sub(x, y)` instead of `Add(Neg(y), x)`.
  std::vector<WeightedTerm> ordered = terms;
  const auto isNegOne = [ones](const WeightedTerm& t) { return t.coeff == ones; };
  std::stable_sort(ordered.begin(), ordered.end(), [&](const WeightedTerm& a, const WeightedTerm& b) {
    return isNegOne(a) < isNegOne(b);
  });

  il::ExprId acc;
  unsigned totalCost = 0;
  for (const WeightedTerm& t : ordered) {
    const uint64_t c = modWidth(t.coeff, bits);
    if (c == 0) {
      continue;
    }
    const uint64_t negC = modWidth(0ULL - c, bits);
    if (!acc.valid()) {
      if (c == 1) {
        acc = t.expr;
        totalCost += t.baseCost;
      } else if (c == ones) {
        acc = fn.unary(il::ExprOp::Neg, t.expr);
        totalCost += t.baseCost + 1;
      } else {
        acc = fn.binary(il::ExprOp::Mul, t.expr, fn.constant(ty, c));
        totalCost += t.baseCost + 1;
      }
      continue;
    }
    if (c == 1) {
      acc = fn.binary(il::ExprOp::Add, acc, t.expr);
      totalCost += t.baseCost + 1;
    } else if (c == ones) {
      acc = fn.binary(il::ExprOp::Sub, acc, t.expr);
      totalCost += t.baseCost + 1;
    } else if (negC < c && negC <= 16) {
      const il::ExprId scaled =
          negC == 1 ? t.expr : fn.binary(il::ExprOp::Mul, t.expr, fn.constant(ty, negC));
      acc = fn.binary(il::ExprOp::Sub, acc, scaled);
      totalCost += t.baseCost + (negC == 1 ? 1u : 2u);
    } else {
      const il::ExprId scaled = fn.binary(il::ExprOp::Mul, t.expr, fn.constant(ty, c));
      acc = fn.binary(il::ExprOp::Add, acc, scaled);
      totalCost += t.baseCost + 2;
    }
  }

  if (!acc.valid()) {
    return {fn.constant(ty, c0), 0};
  }
  if (c0 != 0) {
    const uint64_t negC0 = modWidth(0ULL - c0, bits);
    if (negC0 < c0 && negC0 <= 0x10000ULL) {
      acc = fn.binary(il::ExprOp::Sub, acc, fn.constant(ty, negC0));
    } else {
      acc = fn.binary(il::ExprOp::Add, acc, fn.constant(ty, c0));
    }
    ++totalCost;
  }
  return {acc, totalCost};
}

/// Computes in-place Möbius inversion of `vals[0..rows-1]` over Z_{2^bits}.
void mobiusInvert(uint64_t* vals, unsigned k, unsigned bits) noexcept {
  const unsigned rows = 1u << k;
  for (unsigned b = 0; b < k; ++b) {
    const unsigned step = 1u << b;
    for (unsigned m = 0; m < rows; ++m) {
      if (m & step) {
        vals[m] = modWidth(vals[m] - vals[m ^ step], bits);
      }
    }
  }
}

/// Inverse of `mobiusInvert`: reconstructs truth-table values `f[0..rows-1]`
/// from Möbius conjunction coefficients `a[0..rows-1]`.
void mobiusForward(uint64_t* vals, unsigned k, unsigned bits) noexcept {
  const unsigned rows = 1u << k;
  for (unsigned b = 0; b < k; ++b) {
    const unsigned step = 1u << b;
    for (unsigned m = 0; m < rows; ++m) {
      if (m & step) {
        vals[m] = modWidth(vals[m] + vals[m ^ step], bits);
      }
    }
  }
}

[[nodiscard]] SynthExpr buildConjunction(il::Function& fn, unsigned mask,
                                         const std::vector<il::ExprId>& leaves) {
  il::ExprId cur;
  unsigned cost = 0;
  for (unsigned i = 0; i < leaves.size(); ++i) {
    if (mask & (1u << i)) {
      if (!cur.valid()) {
        cur = leaves[i];
      } else {
        cur = fn.binary(il::ExprOp::And, cur, leaves[i]);
        ++cost;
      }
    }
  }
  return {cur, cost};
}

/// Synthesizes the lowest-cost LinearMBA expression matching `f[0..2^k-1]`
/// over Z_{2^bits}.
[[nodiscard]] SynthExpr synthesizeFromTruthTable(il::Function& fn, il::Type ty,
                                                 const std::vector<il::ExprId>& leaves,
                                                 const std::array<uint64_t, kMaxLinearRows>& f) {
  const unsigned k = static_cast<unsigned>(leaves.size());
  const unsigned rows = 1u << k;
  const unsigned bits = ty.bits();
  const uint64_t c0 = modWidth(f[0], bits);

  // Pure boolean type (i1): directly synthesize as a Boolean function.
  if (bits == 1) {
    uint32_t tt = 0;
    for (unsigned m = 0; m < rows; ++m) {
      if (f[m] & 1u) {
        tt |= (1u << m);
      }
    }
    return synthesizeBool(fn, ty, tt, leaves);
  }

  // Constant check.
  bool allConst = true;
  for (unsigned m = 1; m < rows; ++m) {
    if (f[m] != c0) {
      allConst = false;
      break;
    }
  }
  if (allConst) {
    return {fn.constant(ty, c0), 0};
  }

  // Shift out c0 so g[0] == 0.
  std::array<uint64_t, kMaxLinearRows> g{};
  for (unsigned m = 0; m < rows; ++m) {
    g[m] = modWidth(f[m] - c0, bits);
  }

  SynthExpr best;

  // Candidate 1: Single negated Boolean `~B(x)` when c0 == -1 and g[m] in {0, -1},
  // OR single Boolean `c0 + c * B(x)` when all non-zero g[m] share one value `c`.
  {
    uint64_t uniqueVal = 0;
    bool singleNonZero = true;
    uint32_t tt = 0;
    for (unsigned m = 1; m < rows; ++m) {
      if (g[m] == 0) {
        continue;
      }
      if (uniqueVal == 0) {
        uniqueVal = g[m];
      } else if (g[m] != uniqueVal) {
        singleNonZero = false;
        break;
      }
      tt |= (1u << m);
    }
    if (singleNonZero && uniqueVal != 0) {
      const uint32_t fullMask = (rows >= 32) ? ~uint32_t{0} : ((1u << rows) - 1u);
      // If c0 == -1 and uniqueVal == -1, then `-1 - B(x) == ~B(x)` whose truth
      // table is `fullMask ^ tt` (directly synthesizes `~x`, `~(x & y)`, `~(x | y)`,
      // `x | ~y`, etc. without emitting `-1 - (...)`).
      if (c0 == allOnes(bits) && uniqueVal == allOnes(bits)) {
        const SynthExpr negBool = synthesizeBool(fn, ty, fullMask ^ tt, leaves);
        if (negBool.expr.valid() && negBool.cost < best.cost) {
          best = negBool;
        }
      }
      const SynthExpr bExpr = synthesizeBool(fn, ty, tt, leaves);
      if (bExpr.expr.valid()) {
        const SynthExpr cand = assembleLinearSum(fn, ty, c0, {{uniqueVal, bExpr.expr, bExpr.cost}});
        if (cand.cost < best.cost) {
          best = cand;
        }
      }
    }
  }

  // Candidate 2: SiMBA linear-variable peeling + coefficient-grouped Boolean
  // re-synthesis (handles `x + y`, `x - y`, `2*x + 3*(y ^ z)`, etc.).
  {
    std::array<uint64_t, kMaxLinearRows> rem = g;
    std::vector<WeightedTerm> peeledTerms;

    for (unsigned i = 0; i < k; ++i) {
      const unsigned bit = 1u << i;
      const uint64_t diff = modWidth(rem[bit] - rem[0], bits);
      if (diff == 0) {
        continue;
      }
      bool isLinearVar = true;
      for (unsigned m = 0; m < rows; ++m) {
        if ((m & bit) == 0 && modWidth(rem[m | bit] - rem[m], bits) != diff) {
          isLinearVar = false;
          break;
        }
      }
      if (isLinearVar) {
        peeledTerms.push_back({diff, leaves[i], 0});
        for (unsigned m = 0; m < rows; ++m) {
          if (m & bit) {
            rem[m] = modWidth(rem[m] - diff, bits);
          }
        }
      }
    }

    // Group remaining non-zero entries by distinct coefficient values.
    std::vector<uint64_t> distinctVals;
    for (unsigned m = 1; m < rows; ++m) {
      if (rem[m] != 0 &&
          std::find(distinctVals.begin(), distinctVals.end(), rem[m]) == distinctVals.end()) {
        distinctVals.push_back(rem[m]);
      }
    }

    if (distinctVals.size() <= 4) {
      std::vector<WeightedTerm> terms = peeledTerms;
      bool ok = true;
      for (const uint64_t v : distinctVals) {
        uint32_t tt = 0;
        for (unsigned m = 1; m < rows; ++m) {
          if (rem[m] == v) {
            tt |= (1u << m);
          }
        }
        const SynthExpr bExpr = synthesizeBool(fn, ty, tt, leaves);
        if (!bExpr.expr.valid()) {
          ok = false;
          break;
        }
        terms.push_back({v, bExpr.expr, bExpr.cost});
      }
      if (ok) {
        const SynthExpr cand = assembleLinearSum(fn, ty, c0, terms);
        if (cand.cost < best.cost) {
          best = cand;
        }
      }
    }

    // Also try Möbius decomposition on the peeled remainder (handles e.g.
    // `a*x + b*y + c*(x & y)` when rem has only 1 conjunction term).
    std::array<uint64_t, kMaxLinearRows> remMobius = rem;
    mobiusInvert(remMobius.data(), k, bits);
    std::vector<WeightedTerm> mobTerms = peeledTerms;
    for (unsigned m = 1; m < rows; ++m) {
      if (remMobius[m] != 0) {
        const SynthExpr conj = buildConjunction(fn, m, leaves);
        mobTerms.push_back({remMobius[m], conj.expr, conj.cost});
      }
    }
    if (mobTerms.size() <= 8) {
      const SynthExpr cand = assembleLinearSum(fn, ty, c0, mobTerms);
      if (cand.cost < best.cost) {
        best = cand;
      }
    }
  }

  // Candidate 3: Direct full Möbius sum `c0 + sum_{S != 0} a[S] * B_S(x)`.
  {
    std::array<uint64_t, kMaxLinearRows> a = g;
    mobiusInvert(a.data(), k, bits);
    std::vector<WeightedTerm> terms;
    for (unsigned m = 1; m < rows; ++m) {
      if (a[m] != 0) {
        const SynthExpr conj = buildConjunction(fn, m, leaves);
        terms.push_back({a[m], conj.expr, conj.cost});
      }
    }
    if (terms.size() <= 8) {
      const SynthExpr cand = assembleLinearSum(fn, ty, c0, terms);
      if (cand.cost < best.cost) {
        best = cand;
      }
    }
  }

  return best;
}


}  // namespace xdec::passes::mba_detail
