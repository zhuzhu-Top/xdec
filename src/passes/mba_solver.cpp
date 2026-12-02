// General mathematical MBA simplifiers (see mba_solver.h for theory & scope).
#include "mba_solver.h"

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

namespace xdec::passes {

namespace {

constexpr unsigned kMaxLinearVars = 5;
constexpr unsigned kMaxPolyVars = 4;
constexpr unsigned kMaxLinearRows = 1u << kMaxLinearVars;  // 32
constexpr unsigned kMaxPolyBasis = 1u << kMaxPolyVars;     // 16
constexpr std::size_t kMaxVisitedNodes = 256;
constexpr unsigned kMaxCost = 1'000'000;

[[nodiscard]] uint64_t modWidth(uint64_t v, unsigned bits) noexcept {
  return bits >= 64 ? v : zeroExtend(v, bits);
}

[[nodiscard]] uint64_t allOnes(unsigned bits) noexcept {
  return bits >= 64 ? ~uint64_t{0} : lowMask(bits);
}

[[nodiscard]] bool isSupportedWidth(il::Type ty) noexcept {
  if (!ty.isScalarInteger()) {
    return false;
  }
  const unsigned b = ty.bits();
  return b == 1 || b == 8 || b == 16 || b == 32 || b == 64;
}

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
                                  unsigned depth = 0) {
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
// Two-mode LinearMBA / PureBitwise collector and exact {0,1}^k evaluator
// ---------------------------------------------------------------------------

struct LinearDag {
  il::Type type;
  unsigned bits = 0;
  std::vector<il::ExprId> leaves;
  std::unordered_map<uint32_t, unsigned> leafIndex;
  bool pureBitwiseRoot = false;
  bool hasMixedOps = false;
  std::size_t visitedOps = 0;
  bool overflow = false;

  [[nodiscard]] int addOrGetLeaf(il::ExprId id, unsigned maxVars) {
    if (const auto it = leafIndex.find(id.index()); it != leafIndex.end()) {
      return static_cast<int>(it->second);
    }
    if (leaves.size() >= maxVars) {
      overflow = true;
      return -1;
    }
    const unsigned idx = static_cast<unsigned>(leaves.size());
    leaves.push_back(id);
    leafIndex.emplace(id.index(), idx);
    return static_cast<int>(idx);
  }
};

/// Collects leaf variables of a maximal LinearMBA / PureBitwise sub-DAG.
/// When `inBitwise` is true, only `{And, Or, Xor, Not}` and uniform constants
/// `{0, allOnes}` are descended into; any arithmetic op or non-uniform constant
/// becomes an opaque leaf variable, preserving bit-independence soundness.
void collectLinearLeaves(const il::Function& fn, il::ExprId id, bool inBitwise,
                         unsigned maxVars, LinearDag& dag,
                         std::unordered_set<uint64_t>& seen) {
  if (dag.overflow) {
    return;
  }
  const uint64_t key = (static_cast<uint64_t>(id.index()) << 1) | (inBitwise ? 1ULL : 0ULL);
  if (!seen.insert(key).second) {
    return;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != dag.type) {
    (void)dag.addOrGetLeaf(id, maxVars);
    return;
  }

  uint64_t cval = 0;
  if (fn.asConstant(id, cval)) {
    const uint64_t m = modWidth(cval, dag.bits);
    if (inBitwise && m != 0 && m != allOnes(dag.bits)) {
      (void)dag.addOrGetLeaf(id, maxVars);
    }
    return;
  }

  if (dag.visitedOps >= kMaxVisitedNodes) {
    dag.overflow = true;
    return;
  }

  const bool isPureBoolType = dag.bits == 1;
  switch (e.op) {
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
      ++dag.visitedOps;
      if (!inBitwise) {
        dag.hasMixedOps = true;
      }
      collectLinearLeaves(fn, e.operands[0], /*inBitwise=*/true, maxVars, dag, seen);
      collectLinearLeaves(fn, e.operands[1], /*inBitwise=*/true, maxVars, dag, seen);
      return;
    case il::ExprOp::Not:
      ++dag.visitedOps;
      // Outside binary bitwise ops, `~E == -E - 1` is linear arithmetic; inside
      // binary bitwise ops, `Not` stays in bitwise mode so arithmetic children
      // remain opaque leaves.
      collectLinearLeaves(fn, e.operands[0], inBitwise, maxVars, dag, seen);
      return;
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
      if (inBitwise || isPureBoolType) {
        (void)dag.addOrGetLeaf(id, maxVars);
        return;
      }
      ++dag.visitedOps;
      collectLinearLeaves(fn, e.operands[0], false, maxVars, dag, seen);
      collectLinearLeaves(fn, e.operands[1], false, maxVars, dag, seen);
      return;
    case il::ExprOp::Neg:
      if (inBitwise || isPureBoolType) {
        (void)dag.addOrGetLeaf(id, maxVars);
        return;
      }
      ++dag.visitedOps;
      collectLinearLeaves(fn, e.operands[0], false, maxVars, dag, seen);
      return;
    case il::ExprOp::Mul:
      if (!inBitwise && !isPureBoolType) {
        uint64_t k = 0;
        if (fn.asConstant(e.operands[1], k)) {
          ++dag.visitedOps;
          collectLinearLeaves(fn, e.operands[0], false, maxVars, dag, seen);
          return;
        }
        if (fn.asConstant(e.operands[0], k)) {
          ++dag.visitedOps;
          collectLinearLeaves(fn, e.operands[1], false, maxVars, dag, seen);
          return;
        }
      }
      (void)dag.addOrGetLeaf(id, maxVars);
      return;
    case il::ExprOp::Shl:
      if (!inBitwise && !isPureBoolType) {
        uint64_t amt = 0;
        if (fn.asConstant(e.operands[1], amt) && amt < dag.bits) {
          ++dag.visitedOps;
          collectLinearLeaves(fn, e.operands[0], false, maxVars, dag, seen);
          return;
        }
      }
      (void)dag.addOrGetLeaf(id, maxVars);
      return;
    default:
      (void)dag.addOrGetLeaf(id, maxVars);
      return;
  }
}

/// Evaluates `id` over Z_{2^bits} with each leaf `leaves[i]` bound to bit `i`
/// of `assignMask` (i.e. 0 or 1). Mirrors `collectLinearLeaves`'s exact mode
/// boundary so every leaf matches consistently.
[[nodiscard]] uint64_t evalLinearNode(
    const il::Function& fn, il::ExprId id, bool inBitwise, uint32_t assignMask,
    const LinearDag& dag, std::unordered_map<uint64_t, uint64_t>& memo) {
  const uint64_t key = (static_cast<uint64_t>(id.index()) << 1) | (inBitwise ? 1ULL : 0ULL);
  if (const auto it = memo.find(key); it != memo.end()) {
    return it->second;
  }

  const unsigned bits = dag.bits;
  const auto finish = [&](uint64_t v) {
    v = modWidth(v, bits);
    memo.emplace(key, v);
    return v;
  };

  if (const auto lit = dag.leafIndex.find(id.index()); lit != dag.leafIndex.end()) {
    // Only stop at `id` as a leaf when `collectLinearLeaves` treated it as a leaf:
    // either inBitwise is true (e.g. non-uniform const or arithmetic inside bitwise)
    // or `id` is genuinely a non-grammar op.
    const il::Expr& e = fn.expr(id);
    uint64_t cval = 0;
    const bool isConst = fn.asConstant(id, cval);
    const bool isLeafHere =
        isConst
            ? true  // non-uniform const in leafIndex: bind consistently everywhere!
            : (inBitwise ||
               (e.op != il::ExprOp::Add && e.op != il::ExprOp::Sub &&
                e.op != il::ExprOp::Neg && e.op != il::ExprOp::Not &&
                e.op != il::ExprOp::And && e.op != il::ExprOp::Or &&
                e.op != il::ExprOp::Xor && e.op != il::ExprOp::Mul &&
                e.op != il::ExprOp::Shl) ||
               (e.op == il::ExprOp::Mul && !fn.asConstant(e.operands[0], cval) &&
                !fn.asConstant(e.operands[1], cval)) ||
               (e.op == il::ExprOp::Shl &&
                !(fn.asConstant(e.operands[1], cval) && cval < bits)) ||
               bits == 1);
    if (isLeafHere) {
      return finish((assignMask >> lit->second) & 1u);
    }
  }

  uint64_t cval = 0;
  if (fn.asConstant(id, cval)) {
    return finish(cval);
  }

  const il::Expr& e = fn.expr(id);
  switch (e.op) {
    case il::ExprOp::And: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], true, assignMask, dag, memo);
      const uint64_t b = evalLinearNode(fn, e.operands[1], true, assignMask, dag, memo);
      return finish(a & b);
    }
    case il::ExprOp::Or: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], true, assignMask, dag, memo);
      const uint64_t b = evalLinearNode(fn, e.operands[1], true, assignMask, dag, memo);
      return finish(a | b);
    }
    case il::ExprOp::Xor: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], true, assignMask, dag, memo);
      const uint64_t b = evalLinearNode(fn, e.operands[1], true, assignMask, dag, memo);
      return finish(a ^ b);
    }
    case il::ExprOp::Not: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], inBitwise, assignMask, dag, memo);
      return finish(~a);
    }
    case il::ExprOp::Add: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], false, assignMask, dag, memo);
      const uint64_t b = evalLinearNode(fn, e.operands[1], false, assignMask, dag, memo);
      return finish(a + b);
    }
    case il::ExprOp::Sub: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], false, assignMask, dag, memo);
      const uint64_t b = evalLinearNode(fn, e.operands[1], false, assignMask, dag, memo);
      return finish(a - b);
    }
    case il::ExprOp::Neg: {
      const uint64_t a = evalLinearNode(fn, e.operands[0], false, assignMask, dag, memo);
      return finish(0ULL - a);
    }
    case il::ExprOp::Mul: {
      uint64_t k = 0;
      if (fn.asConstant(e.operands[1], k)) {
        const uint64_t a = evalLinearNode(fn, e.operands[0], false, assignMask, dag, memo);
        return finish(a * k);
      }
      if (fn.asConstant(e.operands[0], k)) {
        const uint64_t b = evalLinearNode(fn, e.operands[1], false, assignMask, dag, memo);
        return finish(k * b);
      }
      break;
    }
    case il::ExprOp::Shl: {
      uint64_t amt = 0;
      if (fn.asConstant(e.operands[1], amt) && amt < bits) {
        const uint64_t a = evalLinearNode(fn, e.operands[0], false, assignMask, dag, memo);
        return finish(a << amt);
      }
      break;
    }
    default:
      break;
  }
  return finish(0);
}

// ---------------------------------------------------------------------------
// Boolean truth-table synthesizer (exact optimal for k <= 2, factored for k <= 5)
// ---------------------------------------------------------------------------

struct SynthExpr {
  il::ExprId expr;
  unsigned cost = kMaxCost;
};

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

struct WeightedTerm {
  uint64_t coeff = 0;
  il::ExprId expr;
  unsigned baseCost = 0;
};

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
void collectAllMbaConstants(const il::Function& fn, il::ExprId id, il::Type ty,
                            std::vector<uint64_t>& out,
                            std::unordered_set<uint32_t>& seen) {
  if (!id.valid() || seen.size() >= kMaxVisitedNodes || !seen.insert(id.index()).second) {
    return;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != ty) {
    return;
  }
  uint64_t c = 0;
  if (fn.asConstant(id, c)) {
    const uint64_t m = modWidth(c, ty.bits());
    if (m != 0 && m != allOnes(ty.bits()) &&
        std::find(out.begin(), out.end(), m) == out.end()) {
      out.push_back(m);
    }
    return;
  }
  switch (e.op) {
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Neg:
    case il::ExprOp::Not:
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
    case il::ExprOp::Mul:
      for (unsigned i = 0; i < e.operandCount; ++i) {
        collectAllMbaConstants(fn, e.operands[i], ty, out, seen);
      }
      break;
    case il::ExprOp::Shl:
      collectAllMbaConstants(fn, e.operands[0], ty, out, seen);
      break;
    default:
      break;
  }
}

[[nodiscard]] il::ExprId unifyShiftedMasks(il::Function& fn, il::ExprId id, il::Type ty,
                                           const std::vector<uint64_t>& allConsts,
                                           std::unordered_map<uint32_t, il::ExprId>& memo) {
  if (!id.valid()) {
    return id;
  }
  if (const auto it = memo.find(id.index()); it != memo.end()) {
    return it->second;
  }
  const il::Expr e = fn.expr(id);
  if (e.type != ty || e.operandCount == 0) {
    return id;
  }
  const unsigned bits = ty.bits();
  if (e.op == il::ExprOp::Shl) {
    uint64_t amt = 0;
    if (fn.asConstant(e.operands[1], amt) && amt > 0 && amt < bits) {
      const il::Expr inner = fn.expr(e.operands[0]);
      if (inner.op == il::ExprOp::And && inner.type == ty) {
        const uint64_t keepMask = lowMask(bits - static_cast<unsigned>(amt));
        for (const int arm : {0, 1}) {
          uint64_t maskVal = 0;
          if (!fn.asConstant(inner.operands[arm], maskVal)) {
            continue;
          }
          maskVal = modWidth(maskVal, bits);
          for (const uint64_t fullC : allConsts) {
            if (fullC != maskVal && (fullC & keepMask) == (maskVal & keepMask)) {
              const il::ExprId newAnd =
                  fn.binary(il::ExprOp::And, inner.operands[arm ^ 1], fn.constant(ty, fullC));
              const il::ExprId rebuilt = fn.binary(il::ExprOp::Shl, newAnd, e.operands[1]);
              memo.emplace(id.index(), rebuilt);
              return rebuilt;
            }
          }
        }
      }
    }
  }
  switch (e.op) {
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Neg:
    case il::ExprOp::Not:
    case il::ExprOp::Mul:
    case il::ExprOp::Shl: {
      il::Expr rebuilt = e;
      bool changed = false;
      for (unsigned i = 0; i < e.operandCount; ++i) {
        const il::ExprId next = unifyShiftedMasks(fn, e.operands[i], ty, allConsts, memo);
        changed |= (next != e.operands[i]);
        rebuilt.operands[i] = next;
      }
      const il::ExprId out = changed ? fn.intern(rebuilt) : id;
      memo.emplace(id.index(), out);
      return out;
    }
    default:
      memo.emplace(id.index(), id);
      return id;
  }
}

}  // namespace

il::ExprId simplifyLinearMba(il::Function& function, il::ExprId id) {
  if (!isMbaCandidateRoot(function, id)) {
    return id;
  }
  const il::Type ty = function.expr(id).type;

  // Normalize shifted masks `(x & (C & lowMask(n-k))) << k` to `(x & C) << k`
  // when `C` already appears elsewhere in the expression (e.g. MSB=1 constant
  // MBA `(x + C) - ((2*C) & (x << 1))` after shift-factoring).
  il::ExprId workId = id;
  if (ty.bits() > 1) {
    std::vector<uint64_t> allConsts;
    std::unordered_set<uint32_t> constSeen;
    collectAllMbaConstants(function, id, ty, allConsts, constSeen);
    if (allConsts.size() >= 2) {
      std::unordered_map<uint32_t, il::ExprId> unifyMemo;
      workId = unifyShiftedMasks(function, id, ty, allConsts, unifyMemo);
    }
  }

  LinearDag dag;
  dag.type = ty;
  dag.bits = ty.bits();

  std::unordered_set<uint64_t> seen;
  collectLinearLeaves(function, workId, /*inBitwise=*/false, kMaxLinearVars, dag, seen);
  if (dag.overflow || dag.visitedOps < 2 || dag.leaves.empty()) {
    return id;
  }

  std::unordered_set<uint32_t> leafSet;
  leafSet.reserve(dag.leaves.size());
  for (const il::ExprId leaf : dag.leaves) {
    leafSet.insert(leaf.index());
  }
  const unsigned origCost = exprOpCost(function, workId, leafSet);
  if (origCost < 2) {
    return id;
  }

  const unsigned k = static_cast<unsigned>(dag.leaves.size());
  const unsigned rows = 1u << k;
  std::array<uint64_t, kMaxLinearRows> f{};
  for (unsigned m = 0; m < rows; ++m) {
    std::unordered_map<uint64_t, uint64_t> memo;
    f[m] = evalLinearNode(function, workId, false, m, dag, memo);
  }

  const SynthExpr synth = synthesizeFromTruthTable(function, ty, dag.leaves, f);
  if (!synth.expr.valid()) {
    return id;
  }
  if (synth.cost < origCost) {
    return synth.expr;
  }
  return id;
}

il::ExprId simplifyPoly2Mba(il::Function& function, il::ExprId id) {
  if (!isMbaCandidateRoot(function, id)) {
    return id;
  }
  const il::Type ty = function.expr(id).type;
  if (ty.bits() == 1) {
    return id;
  }

  Poly2Context ctx;
  ctx.type = ty;
  ctx.bits = ty.bits();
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
  const Poly2Rep rep = expandPoly2(function, id, ctx, memo);
  const unsigned k = static_cast<unsigned>(ctx.leaves.size());
  const unsigned basisSize = 1u << k;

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
    linVals[s] = rep.lin[s];
    if (s > 0 && rep.lin[s] != 0) {
      hasLinearPart = true;
    }
  }
  const uint64_t c0 = modWidth(rep.lin[0], ctx.bits);

  SynthExpr cand;
  if (quadTerms.empty()) {
    mobiusForward(linVals.data(), k, ctx.bits);
    cand = synthesizeFromTruthTable(function, ty, ctx.leaves, linVals);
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

il::ExprId simplifyMba(il::Function& function, il::ExprId id) {
  const il::ExprId afterLin = simplifyLinearMba(function, id);
  if (afterLin != id) {
    return afterLin;
  }
  return simplifyPoly2Mba(function, id);
}

}  // namespace xdec::passes
