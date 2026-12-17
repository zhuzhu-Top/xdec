#include "algebra/bool_norm.h"

#include <array>
#include <cstdint>
#include <unordered_map>
#include <vector>

#include "xdec/support/bits.h"

namespace xdec::passes {

namespace {

constexpr unsigned kMaxBoolVars = 3;
constexpr unsigned kMaxBoolNodes = 64;
constexpr unsigned kMaxDepth = 24;

[[nodiscard]] bool isUniformZero(const il::Function& fn, il::ExprId id) {
  const il::Expr& e = fn.expr(id);
  uint64_t v = 0;
  if (fn.asConstant(id, v)) {
    return v == 0;
  }
  if (e.op == il::ExprOp::Concat && e.operandCount == 2) {
    uint64_t hi = 0;
    uint64_t lo = 0;
    return fn.asConstant(e.operands[0], hi) && fn.asConstant(e.operands[1], lo) &&
           hi == 0 && lo == 0;
  }
  return false;
}

[[nodiscard]] bool isUniformAllOnes(const il::Function& fn, il::ExprId id) {
  const il::Expr& e = fn.expr(id);
  if (e.type.kind() != il::TypeKind::Int) {
    return false;
  }
  const unsigned bits = e.type.bits();
  uint64_t v = 0;
  if (bits <= 64 && fn.asConstant(id, v)) {
    const uint64_t all1 = bits >= 64 ? ~uint64_t{0} : lowMask(bits);
    return (v & all1) == all1;
  }
  if (bits == 128 && e.op == il::ExprOp::Concat && e.operandCount == 2) {
    uint64_t hi = 0;
    uint64_t lo = 0;
    return fn.asConstant(e.operands[0], hi) && fn.asConstant(e.operands[1], lo) &&
           hi == ~uint64_t{0} && lo == ~uint64_t{0};
  }
  return false;
}

[[nodiscard]] il::ExprId makeUniformConst(il::Function& fn, il::Type ty, bool allOnes) {
  const unsigned bits = ty.bits();
  if (bits <= 64) {
    const uint64_t val = allOnes ? (bits >= 64 ? ~uint64_t{0} : lowMask(bits)) : 0ULL;
    return fn.constant(ty, val);
  }
  if (bits == 128) {
    const uint64_t halfVal = allOnes ? ~uint64_t{0} : 0ULL;
    const il::ExprId half = fn.constant(il::Type::integer(64), halfVal);
    return fn.concat(ty, half, half);
  }
  return {};
}

struct BoolDag {
  il::Type type;
  unsigned bits = 0;
  std::vector<il::ExprId> vars;
  std::unordered_map<uint32_t, unsigned> varIdx;
  std::unordered_map<uint64_t, unsigned> constValToVar;
  std::unordered_map<uint32_t, unsigned> negatedConstVar;
  unsigned visitedOps = 0;
  bool overflow = false;

  [[nodiscard]] int addOrGetVar(il::ExprId id) {
    if (const auto it = varIdx.find(id.index()); it != varIdx.end()) {
      return static_cast<int>(it->second);
    }
    if (vars.size() >= kMaxBoolVars) {
      overflow = true;
      return -1;
    }
    const unsigned idx = static_cast<unsigned>(vars.size());
    vars.push_back(id);
    varIdx.emplace(id.index(), idx);
    return static_cast<int>(idx);
  }
};

void collectBoolVars(const il::Function& fn, il::ExprId id, BoolDag& dag, unsigned depth) {
  if (dag.overflow) {
    return;
  }
  const il::Expr& e = fn.expr(id);
  if (e.type != dag.type) {
    (void)dag.addOrGetVar(id);
    return;
  }
  if (isUniformZero(fn, id) || isUniformAllOnes(fn, id)) {
    return;
  }
  uint64_t cval = 0;
  if (dag.bits <= 64 && fn.asConstant(id, cval)) {
    const uint64_t mask = dag.bits >= 64 ? ~uint64_t{0} : lowMask(dag.bits);
    const uint64_t m = cval & mask;
    const uint64_t inv = (~m) & mask;
    if (const auto invIt = dag.constValToVar.find(inv); invIt != dag.constValToVar.end()) {
      dag.negatedConstVar.emplace(id.index(), invIt->second);
    } else if (const auto sameIt = dag.constValToVar.find(m);
               sameIt != dag.constValToVar.end()) {
      dag.varIdx.emplace(id.index(), sameIt->second);
    } else if (const int idx = dag.addOrGetVar(id); idx >= 0) {
      dag.constValToVar.emplace(m, static_cast<unsigned>(idx));
    }
    return;
  }
  if (depth >= kMaxDepth || dag.visitedOps >= kMaxBoolNodes) {
    dag.overflow = true;
    return;
  }
  switch (e.op) {
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
      ++dag.visitedOps;
      collectBoolVars(fn, e.operands[0], dag, depth + 1);
      collectBoolVars(fn, e.operands[1], dag, depth + 1);
      return;
    case il::ExprOp::Not:
      ++dag.visitedOps;
      collectBoolVars(fn, e.operands[0], dag, depth + 1);
      return;
    default:
      (void)dag.addOrGetVar(id);
      return;
  }
}

/// Evaluates the expression's 1-bit truth table across all 8 assignments of up
/// to 3 variables in a single bitwise pass (bit `m` of the returned `uint8_t`
/// is the value under assignment `m`).
[[nodiscard]] uint8_t evalBoolTable(const il::Function& fn, il::ExprId id, const BoolDag& dag,
                                    std::unordered_map<uint32_t, uint8_t>& memo) {
  if (const auto it = memo.find(id.index()); it != memo.end()) {
    return it->second;
  }
  static constexpr std::array<uint8_t, 3> kVarTable{0xaa, 0xcc, 0xf0};
  uint8_t out = 0;
  if (isUniformZero(fn, id)) {
    out = 0x00;
  } else if (isUniformAllOnes(fn, id)) {
    out = 0xff;
  } else if (const auto nit = dag.negatedConstVar.find(id.index());
             nit != dag.negatedConstVar.end()) {
    out = static_cast<uint8_t>(~kVarTable[nit->second]);
  } else if (const auto vit = dag.varIdx.find(id.index()); vit != dag.varIdx.end()) {
    out = kVarTable[vit->second];
  } else {
    const il::Expr& e = fn.expr(id);
    switch (e.op) {
      case il::ExprOp::Not:
        out = static_cast<uint8_t>(~evalBoolTable(fn, e.operands[0], dag, memo));
        break;
      case il::ExprOp::And:
        out = static_cast<uint8_t>(evalBoolTable(fn, e.operands[0], dag, memo) &
                                   evalBoolTable(fn, e.operands[1], dag, memo));
        break;
      case il::ExprOp::Or:
        out = static_cast<uint8_t>(evalBoolTable(fn, e.operands[0], dag, memo) |
                                   evalBoolTable(fn, e.operands[1], dag, memo));
        break;
      case il::ExprOp::Xor:
        out = static_cast<uint8_t>(evalBoolTable(fn, e.operands[0], dag, memo) ^
                                   evalBoolTable(fn, e.operands[1], dag, memo));
        break;
      default:
        break;
    }
  }
  memo.emplace(id.index(), out);
  return out;
}

struct BoolSynth {
  il::ExprId expr;
  unsigned ops = 999;
};

/// Constant-folds `~Const(c)` immediately for widths <= 64 so synthesized forms
/// like `a & ~0x1f` materialize directly as `a & 0xffffffffffffffe0`.
[[nodiscard]] il::ExprId makeNot(il::Function& fn, il::Type ty, il::ExprId x) {
  uint64_t c = 0;
  if (ty.bits() <= 64 && fn.asConstant(x, c)) {
    const uint64_t mask = ty.bits() >= 64 ? ~uint64_t{0} : lowMask(ty.bits());
    return fn.constant(ty, (~c) & mask);
  }
  return fn.unary(il::ExprOp::Not, x);
}

[[nodiscard]] unsigned notCost(const il::Function& fn, il::Type ty, il::ExprId x) {
  uint64_t c = 0;
  return (ty.bits() <= 64 && fn.asConstant(x, c)) ? 0u : 1u;
}

/// Exact globally optimal synthesis for ALL 16 Boolean functions of 2 variables
/// (covering constants, projections, negations, And, Or, Xor, bit-clear `a & ~b`,
/// `a | ~b`, Nand, Nor, Xnor).
[[nodiscard]] BoolSynth synthTwoVar(il::Function& fn, il::Type ty, uint8_t tt4,
                                    il::ExprId a, il::ExprId b) {
  switch (tt4 & 0xf) {
    case 0x0: return {makeUniformConst(fn, ty, false), 0};
    case 0xf: return {makeUniformConst(fn, ty, true), 0};
    case 0xa: return {a, 0};
    case 0xc: return {b, 0};
    case 0x5: return {makeNot(fn, ty, a), notCost(fn, ty, a)};
    case 0x3: return {makeNot(fn, ty, b), notCost(fn, ty, b)};
    case 0x8: return {fn.binary(il::ExprOp::And, a, b), 1};
    case 0xe: return {fn.binary(il::ExprOp::Or, a, b), 1};
    case 0x6: return {fn.binary(il::ExprOp::Xor, a, b), 1};
    case 0x2: return {fn.binary(il::ExprOp::And, a, makeNot(fn, ty, b)), 1 + notCost(fn, ty, b)};
    case 0x4: return {fn.binary(il::ExprOp::And, b, makeNot(fn, ty, a)), 1 + notCost(fn, ty, a)};
    case 0xb: return {fn.binary(il::ExprOp::Or, a, makeNot(fn, ty, b)), 1 + notCost(fn, ty, b)};
    case 0xd: return {fn.binary(il::ExprOp::Or, b, makeNot(fn, ty, a)), 1 + notCost(fn, ty, a)};
    case 0x9:
      if (notCost(fn, ty, b) == 0) {
        return {fn.binary(il::ExprOp::Xor, a, makeNot(fn, ty, b)), 1};
      }
      if (notCost(fn, ty, a) == 0) {
        return {fn.binary(il::ExprOp::Xor, b, makeNot(fn, ty, a)), 1};
      }
      return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::Xor, a, b)), 2};
    case 0x7: return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::And, a, b)), 2};
    case 0x1: return {fn.unary(il::ExprOp::Not, fn.binary(il::ExprOp::Or, a, b)), 2};
    default: return {};
  }
}

/// Checks if a 3-variable truth table `tt8` depends only on a <=2-variable
/// subset, or matches an optimal 2-op 3-variable form (`a & b & c`, `a | b | c`,
/// `a ^ b ^ c`, `~(...)`, or `(a op b) op c`).
[[nodiscard]] BoolSynth synthThreeVar(il::Function& fn, il::Type ty, uint8_t tt8,
                                      const std::vector<il::ExprId>& vars) {
  static constexpr std::array<uint8_t, 3> kVarTable{0xaa, 0xcc, 0xf0};
  if (tt8 == 0x00) return {makeUniformConst(fn, ty, false), 0};
  if (tt8 == 0xff) return {makeUniformConst(fn, ty, true), 0};

  // Drop irrelevant variables first (reduces to exact 2-var optimal lookup!).
  const bool dep0 = ((tt8 & 0xaa) >> 1) != (tt8 & 0x55);
  const bool dep1 = ((tt8 & 0xcc) >> 2) != (tt8 & 0x33);
  const bool dep2 = ((tt8 & 0xf0) >> 4) != (tt8 & 0x0f);
  const unsigned depCount = (dep0 ? 1u : 0u) + (dep1 ? 1u : 0u) + (dep2 ? 1u : 0u);
  if (depCount <= 2) {
    // Project `tt8` onto the 2 active variables `(vi, vj)`.
    unsigned vi = 0;
    unsigned vj = 1;
    if (!dep2) {
      vi = 0;
      vj = 1;
    } else if (!dep1) {
      vi = 0;
      vj = 2;
    } else {
      vi = 1;
      vj = 2;
    }
    uint8_t tt4 = 0;
    for (unsigned m = 0; m < 4; ++m) {
      const unsigned full = ((m & 1u) << vi) | (((m >> 1) & 1u) << vj);
      if ((tt8 >> full) & 1u) {
        tt4 |= static_cast<uint8_t>(1u << m);
      }
    }
    const il::ExprId a = vi < vars.size() ? vars[vi] : vars[0];
    const il::ExprId b = vj < vars.size() ? vars[vj] : vars[0];
    return synthTwoVar(fn, ty, tt4, a, b);
  }

  // Genuine 3-variable functions: check all 2-op compositions `op2(op1(va, vb), vc)`.
  static constexpr std::array<il::ExprOp, 3> kOps{
      il::ExprOp::And, il::ExprOp::Or, il::ExprOp::Xor};
  auto applyT = [](il::ExprOp op, uint8_t x, uint8_t y) noexcept -> uint8_t {
    if (op == il::ExprOp::And) return static_cast<uint8_t>(x & y);
    if (op == il::ExprOp::Or) return static_cast<uint8_t>(x | y);
    return static_cast<uint8_t>(x ^ y);
  };
  for (unsigned c = 0; c < 3; ++c) {
    const unsigned a = (c + 1) % 3;
    const unsigned b = (c + 2) % 3;
    for (const il::ExprOp op1 : kOps) {
      const uint8_t inner = applyT(op1, kVarTable[a], kVarTable[b]);
      for (const il::ExprOp op2 : kOps) {
        if (applyT(op2, inner, kVarTable[c]) == tt8) {
          return {fn.binary(op2, fn.binary(op1, vars[a], vars[b]), vars[c]), 2};
        }
      }
    }
  }
  // Check 3-op forms with one negated literal: `op2(op1(va, ~vb), vc)` etc.
  BoolSynth best;
  for (unsigned c = 0; c < 3; ++c) {
    const unsigned a = (c + 1) % 3;
    const unsigned b = (c + 2) % 3;
    for (const bool negA : {false, true}) {
      const uint8_t ta = negA ? static_cast<uint8_t>(~kVarTable[a]) : kVarTable[a];
      for (const bool negB : {false, true}) {
        const uint8_t tb = negB ? static_cast<uint8_t>(~kVarTable[b]) : kVarTable[b];
        for (const bool negC : {false, true}) {
          const unsigned negOps = (negA ? notCost(fn, ty, vars[a]) : 0u) +
                                  (negB ? notCost(fn, ty, vars[b]) : 0u) +
                                  (negC ? notCost(fn, ty, vars[c]) : 0u);
          if (2 + negOps >= best.ops) {
            continue;
          }
          const uint8_t tc = negC ? static_cast<uint8_t>(~kVarTable[c]) : kVarTable[c];
          for (const il::ExprOp op1 : kOps) {
            const uint8_t inner = applyT(op1, ta, tb);
            for (const il::ExprOp op2 : kOps) {
              if (applyT(op2, inner, tc) == tt8) {
                const il::ExprId ea = negA ? makeNot(fn, ty, vars[a]) : vars[a];
                const il::ExprId eb = negB ? makeNot(fn, ty, vars[b]) : vars[b];
                const il::ExprId ec = negC ? makeNot(fn, ty, vars[c]) : vars[c];
                best = {fn.binary(op2, fn.binary(op1, ea, eb), ec), 2 + negOps};
              }
            }
          }
        }
      }
    }
  }
  return best;
}

}  // namespace

il::ExprId simplifyPureBoolean(il::Function& function, il::ExprId id) {
  const il::Expr& root = function.expr(id);
  if (root.type.kind() != il::TypeKind::Int) {
    return id;
  }
  const unsigned bits = root.type.bits();
  if (bits == 0 || (bits > 64 && bits != 128)) {
    return id;
  }
  switch (root.op) {
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
    case il::ExprOp::Not:
      break;
    default:
      return id;
  }

  BoolDag dag;
  dag.type = root.type;
  dag.bits = bits;
  collectBoolVars(function, id, dag, 0);
  if (dag.overflow || dag.visitedOps == 0) {
    return id;
  }

  std::unordered_map<uint32_t, uint8_t> memo;
  const uint8_t tt8 = evalBoolTable(function, id, dag, memo);

  BoolSynth synth;
  if (dag.vars.empty()) {
    synth = {makeUniformConst(function, root.type, tt8 != 0), 0};
  } else if (dag.vars.size() == 1) {
    synth = synthTwoVar(function, root.type, static_cast<uint8_t>(tt8 & 0xf), dag.vars[0],
                        dag.vars[0]);
  } else if (dag.vars.size() == 2) {
    synth = synthTwoVar(function, root.type, static_cast<uint8_t>(tt8 & 0xf), dag.vars[0],
                        dag.vars[1]);
  } else {
    synth = synthThreeVar(function, root.type, tt8, dag.vars);
  }

  if (synth.expr.valid() && synth.ops < dag.visitedOps) {
    return synth.expr;
  }
  return id;
}

}  // namespace xdec::passes
