#include "cfg/branch_pattern.h"

#include <algorithm>
#include <array>
#include <optional>
#include <span>
#include <utility>
#include <vector>

#include "cfg/jump_table_eval.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/analysis/known_bits.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/il/function.h"
#include "xdec/support/bits.h"

namespace xdec::passes::cfg_detail {

[[nodiscard]] uint64_t maskWidth(uint64_t v, unsigned bits) noexcept {
  return bits >= 64 ? v : zeroExtend(v, bits);
}


/// Finds a single 1-bit boolean expression governing `id` (either an `i1`
/// expression or an MSB shift `shr.u(x, w-1)`), optionally allowing one
/// additional small finite-set value leaf (`auxLeaf`, e.g. a loop-carried
/// state Phi whose un-propagated arms evaluate to a small ValueSet).
struct BoolLeafFinder {
  const il::Function& fn;
  analysis::ImageEval& eval;
  il::ExprId found;
  bool isMsbShift = false;
  il::ExprId auxLeaf;
  bool failed = false;

  [[nodiscard]] bool isConst(il::ExprId id) const {
    uint64_t c = 0;
    if (fn.asConstant(id, c)) {
      return true;
    }
    const analysis::ValueSet vs = eval.eval(id);
    return !vs.isTop() && vs.values().size() == 1;
  }

  void recordBool(il::ExprId b, bool msbShift) {
    if (!found.valid()) {
      found = b;
      isMsbShift = msbShift;
    } else if (found != b || isMsbShift != msbShift) {
      failed = true;
    }
  }

  void recordAux(il::ExprId leaf) {
    if (!auxLeaf.valid()) {
      auxLeaf = leaf;
    } else if (auxLeaf != leaf) {
      failed = true;
    }
  }

  void walk(il::ExprId id, unsigned depth = 0) {
    if (failed || depth > 16 || !id.valid() || isConst(id)) {
      return;
    }
    const il::Expr& e = fn.expr(id);
    if (e.type.isBoolean()) {
      if (e.op == il::ExprOp::Not && e.operandCount == 1) {
        walk(e.operands[0], depth + 1);
        return;
      }
      recordBool(id, false);
      return;
    }
    // Single-bit MSB extraction: `shr.u(x, width - 1)` takes values in {0, 1}.
    if (e.op == il::ExprOp::ShrU && e.operandCount == 2 && e.type.isScalarInteger()) {
      uint64_t amt = 0;
      if (fn.asConstant(e.operands[1], amt) && amt + 1 == e.type.bits()) {
        recordBool(id, true);
        return;
      }
    }
    switch (e.op) {
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Trunc:
      case il::ExprOp::Not:
      case il::ExprOp::Neg:
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::Mul:
      case il::ExprOp::Shl:
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::Xor:
      case il::ExprOp::Select:
        for (unsigned i = 0; i < e.operandCount; ++i) {
          walk(e.operands[i], depth + 1);
        }
        return;
      case il::ExprOp::Value: {
        // A value whose known bits prove it lies strictly in {0, 1} (e.g. a
        // Phi merging `zext(i1)` arms) is a genuine 2-way boolean selector.
        if (e.type.isScalarInteger() && e.type.bits() > 1 && e.type.bits() <= 64 &&
            analysis::computeKnownBits(fn, id, 8).possibleOnes() == 1ULL) {
          recordBool(id, true);
          return;
        }
        const analysis::ValueSet vs = eval.eval(id);
        if (!vs.isTop() && vs.values().size() >= 2 && vs.values().size() <= 8) {
          recordAux(id);
          return;
        }
        failed = true;
        return;
      }
      default:
        failed = true;
        return;
    }
  }
};

/// Evaluates `id` concretely assuming `boolLeaf` evaluates to `boolVal` (0 or 1)
/// and optional `auxLeaf` evaluates to `auxVal`.
[[nodiscard]] std::optional<uint64_t> evalWithSingleBool(
    const il::Function& fn, analysis::ImageEval& eval, il::ExprId id, il::ExprId boolLeaf,
    uint64_t boolVal, il::ExprId auxLeaf = {}, uint64_t auxVal = 0, unsigned depth = 0) {
  if (depth > 20 || !id.valid()) {
    return std::nullopt;
  }
  const il::Expr& e = fn.expr(id);
  const unsigned bits = e.type.bits();
  if (id == boolLeaf) {
    return boolVal & 1ULL;
  }
  if (auxLeaf.valid() && id == auxLeaf) {
    return maskWidth(auxVal, bits);
  }
  uint64_t c = 0;
  if (fn.asConstant(id, c)) {
    return maskWidth(c, bits);
  }
  {
    const analysis::ValueSet vs = eval.eval(id);
    if (!vs.isTop() && vs.values().size() == 1) {
      return maskWidth(vs.values()[0], bits);
    }
  }
  if (e.operandCount == 1) {
    const auto a =
        evalWithSingleBool(fn, eval, e.operands[0], boolLeaf, boolVal, auxLeaf, auxVal, depth + 1);
    if (!a.has_value()) {
      return std::nullopt;
    }
    const unsigned srcBits = fn.expr(e.operands[0]).type.bits();
    switch (e.op) {
      case il::ExprOp::ZExt:
      case il::ExprOp::Trunc:
        return maskWidth(*a, bits);
      case il::ExprOp::SExt:
        return maskWidth(static_cast<uint64_t>(signExtend(*a, srcBits)), bits);
      case il::ExprOp::Not:
        return maskWidth(~*a, bits);
      case il::ExprOp::Neg:
        return maskWidth(0ULL - *a, bits);
      default:
        return std::nullopt;
    }
  }
  if (e.operandCount == 2) {
    const auto a =
        evalWithSingleBool(fn, eval, e.operands[0], boolLeaf, boolVal, auxLeaf, auxVal, depth + 1);
    const auto b =
        evalWithSingleBool(fn, eval, e.operands[1], boolLeaf, boolVal, auxLeaf, auxVal, depth + 1);
    if (!a.has_value() || !b.has_value()) {
      return std::nullopt;
    }
    switch (e.op) {
      case il::ExprOp::Add: return maskWidth(*a + *b, bits);
      case il::ExprOp::Sub: return maskWidth(*a - *b, bits);
      case il::ExprOp::Mul: return maskWidth(*a * *b, bits);
      case il::ExprOp::Shl: return (*b >= bits) ? 0ULL : maskWidth(*a << *b, bits);
      case il::ExprOp::And: return maskWidth(*a & *b, bits);
      case il::ExprOp::Or: return maskWidth(*a | *b, bits);
      case il::ExprOp::Xor: return maskWidth(*a ^ *b, bits);
      default: return std::nullopt;
    }
  }
  if (e.op == il::ExprOp::Select && e.operandCount == 3) {
    const auto cond =
        evalWithSingleBool(fn, eval, e.operands[0], boolLeaf, boolVal, auxLeaf, auxVal, depth + 1);
    if (!cond.has_value()) {
      return std::nullopt;
    }
    return evalWithSingleBool(fn, eval, (*cond & 1ULL) ? e.operands[1] : e.operands[2], boolLeaf,
                              boolVal, auxLeaf, auxVal, depth + 1);
  }
  return std::nullopt;
}

/// Attempts to collapse a 2-target resolved IndirectBranch whose jump-table
/// index is driven by a single boolean condition into a direct CondBranch.


[[nodiscard]] std::optional<TwoWayCond> matchSelectLoadBranch(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr, std::span<const il::BlockId> existingTargets) {
  const auto singleVal = [&eval, &function](il::ExprId id) -> std::optional<uint64_t> {
    uint64_t c = 0;
    if (function.asConstant(id, c)) {
      return c;
    }
    const analysis::ValueSet vs = eval.eval(id);
    return (!vs.isTop() && vs.values().size() == 1) ? std::optional<uint64_t>{vs.values()[0]}
                                                     : std::nullopt;
  };

  bool relative = false;
  uint64_t anchor = 0;
  uint64_t entryBias = 0;
  bool signedOff = false;
  uint32_t shift = 0;
  il::ExprId loadExpr = targetExpr;

  const il::Expr root = function.expr(targetExpr);
  if (root.op == il::ExprOp::Add && root.operandCount == 2) {
    for (const int arm : {0, 1}) {
      if (const auto a = singleVal(root.operands[arm])) {
        const il::ExprId other = root.operands[arm ^ 1];
        const il::Expr oe = function.expr(other);
        if (oe.op == il::ExprOp::SExt && oe.operandCount == 1) {
          relative = true;
          anchor = *a;
          signedOff = true;
          loadExpr = oe.operands[0];
          break;
        }
        if (oe.op == il::ExprOp::Shl && oe.operandCount == 2) {
          uint64_t s = 0;
          if (function.asConstant(oe.operands[1], s) && s <= 4) {
            relative = true;
            anchor = *a;
            shift = static_cast<uint32_t>(s);
            const il::Expr inner = function.expr(oe.operands[0]);
            if (inner.op == il::ExprOp::SExt || inner.op == il::ExprOp::ZExt) {
              signedOff = inner.op == il::ExprOp::SExt;
              loadExpr = inner.operands[0];
            } else {
              loadExpr = oe.operands[0];
            }
            break;
          }
        }
        // Biased 64-bit pointer load: `load64(select(...)) + bias`.
        entryBias = *a;
        loadExpr = other;
        break;
      }
    }
  } else if (root.op == il::ExprOp::Sub && root.operandCount == 2) {
    if (const auto b = singleVal(root.operands[1])) {
      entryBias = static_cast<uint64_t>(0ULL - *b);
      loadExpr = root.operands[0];
    }
  }

  // Unwrap additive bias inside relative `sext(load32(...) ± bias)`.
  if (relative) {
    const il::Expr le = function.expr(loadExpr);
    if ((le.op == il::ExprOp::Add || le.op == il::ExprOp::Sub) && le.operandCount == 2) {
      if (const auto b = singleVal(le.operands[1])) {
        entryBias = le.op == il::ExprOp::Add ? *b : static_cast<uint64_t>(0ULL - *b);
        loadExpr = le.operands[0];
      }
    }
  }

  const il::Expr le = function.expr(loadExpr);
  if (le.op != il::ExprOp::Value) {
    return std::nullopt;
  }
  const il::ValueId vid{static_cast<uint32_t>(le.immediate)};
  if (!function.hasValue(vid) || !function.hasOp(function.value(vid).definition)) {
    return std::nullopt;
  }
  const il::Op& loadOp = function.op(function.value(vid).definition);
  if (loadOp.code != il::OpCode::Load || !loadOp.type.isScalarInteger() ||
      loadOp.type.bits() == 0 || loadOp.type.bits() > 64 || loadOp.type.bits() % 8 != 0) {
    return std::nullopt;
  }
  const auto loadOps = function.operands(loadOp);
  if (loadOps.empty()) {
    return std::nullopt;
  }
  const il::Expr addrExpr = function.expr(loadOps[0]);
  if (addrExpr.op != il::ExprOp::Select || addrExpr.operandCount != 3) {
    return std::nullopt;
  }
  const auto addrT = singleVal(addrExpr.operands[1]);
  const auto addrF = singleVal(addrExpr.operands[2]);
  if (!addrT.has_value() || !addrF.has_value()) {
    return std::nullopt;
  }

  const unsigned entryBits = loadOp.type.bits();
  const std::size_t width = entryBits / 8;
  const auto evalSlot = [&](uint64_t slot) -> il::BlockId {
    std::array<std::byte, 8> bytes{};
    if (!image(slot, std::span<std::byte>(bytes).subspan(0, width))) {
      return {};
    }
    uint64_t entry = 0;
    for (std::size_t i = 0; i < width; ++i) {
      entry |= static_cast<uint64_t>(bytes[i]) << (i * 8);
    }
    const uint64_t decoded = entry + entryBias;
    const uint64_t off =
        (signedOff ? static_cast<uint64_t>(signExtend(decoded, entryBits))
                   : zeroExtend(decoded, entryBits))
        << shift;
    uint64_t va = relative ? (anchor + off) : decoded;
    il::BlockId b = function.blockAt(va);
    if (!b.valid()) {
      static constexpr binary::CachePointerDecoder kCachePointer;
      const uint64_t unmasked = kCachePointer.decode(va);
      if (unmasked != va) {
        b = function.blockAt(unmasked);
      }
    }
    for (unsigned hop = 0; hop < 8 && b.valid(); ++hop) {
      if (!existingTargets.empty() &&
          std::find(existingTargets.begin(), existingTargets.end(), b) != existingTargets.end()) {
        return b;
      }
      const il::Block& blk = function.block(b);
      if (blk.ops.size() == 1 && function.op(blk.ops[0]).code == il::OpCode::Branch) {
        const auto bt = function.targets(function.op(blk.ops[0]));
        if (!bt.empty() && bt[0] != b) {
          b = bt[0];
          continue;
        }
      }
      break;
    }
    return b;
  };

  il::BlockId bT = evalSlot(*addrT);
  il::BlockId bF = evalSlot(*addrF);
  if (!bT.valid() || !bF.valid() || bT == bF) {
    return std::nullopt;
  }
  il::ExprId cond = addrExpr.operands[0];
  while (function.expr(cond).op == il::ExprOp::Not && function.expr(cond).operandCount == 1) {
    cond = function.expr(cond).operands[0];
    std::swap(bT, bF);
  }
  return TwoWayCond{cond, bT, bF};
}

[[nodiscard]] std::optional<TwoWayCond> matchTwoWayBooleanBranch(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr, std::span<const il::BlockId> resolvedTargets) {
  if (resolvedTargets.size() != 2 || resolvedTargets[0] == resolvedTargets[1]) {
    return std::nullopt;
  }
  // Fast path: when BoolVal algebra has already folded the jump-table address
  // itself into `load(select(cond, addrT, addrF))`.
  if (const auto direct =
          matchSelectLoadBranch(function, image, eval, targetExpr, resolvedTargets)) {
    const bool exactMatch =
        (direct->trueTarget == resolvedTargets[0] && direct->falseTarget == resolvedTargets[1]) ||
        (direct->trueTarget == resolvedTargets[1] && direct->falseTarget == resolvedTargets[0]);
    if (exactMatch) {
      return direct;
    }
  }
  const auto singleVal = [&eval](il::ExprId id) -> std::optional<uint64_t> {
    const analysis::ValueSet vs = eval.eval(id);
    return (!vs.isTop() && vs.values().size() == 1) ? std::optional<uint64_t>{vs.values()[0]}
                                                     : std::nullopt;
  };
  const auto table = analysis::matchJumpTable(function, targetExpr, singleVal);
  if (!table || table->stride == 0 || !table->index.valid()) {
    return std::nullopt;
  }

  BoolLeafFinder finder{function, eval, {}, false, {}, false};
  finder.walk(table->index);
  if (finder.failed || !finder.found.valid()) {
    return std::nullopt;
  }

  const auto resolveBlock = [&](uint64_t idx) -> il::BlockId {
    uint64_t va = readJumpTableTarget(image, *table, idx, /*validateCodeTarget=*/false);
    if (va == kNoJumpTarget) {
      return {};
    }
    il::BlockId b = function.blockAt(va);
    if (!b.valid()) {
      static constexpr binary::CachePointerDecoder kCachePointer;
      const uint64_t decoded = kCachePointer.decode(va);
      if (decoded != va) {
        b = function.blockAt(decoded);
      }
    }
    for (unsigned hop = 0; hop < 8 && b.valid(); ++hop) {
      if (b == resolvedTargets[0] || b == resolvedTargets[1]) {
        return b;
      }
      const il::Block& blk = function.block(b);
      if (blk.ops.size() == 1 && function.op(blk.ops[0]).code == il::OpCode::Branch) {
        const auto bt = function.targets(function.op(blk.ops[0]));
        if (!bt.empty() && bt[0] != b) {
          b = bt[0];
          continue;
        }
      }
      break;
    }
    return b;
  };

  il::BlockId bT;
  il::BlockId bF;
  if (!finder.auxLeaf.valid()) {
    const auto idxT = evalWithSingleBool(function, eval, table->index, finder.found, 1);
    const auto idxF = evalWithSingleBool(function, eval, table->index, finder.found, 0);
    if (!idxT.has_value() || !idxF.has_value()) {
      return std::nullopt;
    }
    bT = resolveBlock(*idxT);
    bF = resolveBlock(*idxF);
  } else {
    // One auxiliary finite-set leaf (e.g. a loop-carried state Phi whose
    // un-propagated arms evaluate to a small set): check every candidate value
    // `v` of `auxLeaf` whose true/false targets land in `resolvedTargets`, and
    // accept iff every consistent `v` uniquely agrees on `(bT, bF)`.
    const analysis::ValueSet auxVs = eval.eval(finder.auxLeaf);
    if (auxVs.isTop() || auxVs.values().empty()) {
      return std::nullopt;
    }
    const auto inResolved = [&](il::BlockId b) {
      return b.valid() && (b == resolvedTargets[0] || b == resolvedTargets[1]);
    };
    bool matchedAny = false;
    for (const uint64_t av : auxVs.values()) {
      const auto idxT =
          evalWithSingleBool(function, eval, table->index, finder.found, 1, finder.auxLeaf, av);
      const auto idxF =
          evalWithSingleBool(function, eval, table->index, finder.found, 0, finder.auxLeaf, av);
      if (!idxT.has_value() || !idxF.has_value()) {
        return std::nullopt;
      }
      const il::BlockId curT = resolveBlock(*idxT);
      const il::BlockId curF = resolveBlock(*idxF);
      if (!inResolved(curT) || !inResolved(curF) || curT == curF) {
        // Dead aux combination whose entry falls outside the resolved pair.
        continue;
      }
      if (!matchedAny) {
        bT = curT;
        bF = curF;
        matchedAny = true;
      } else if (bT != curT || bF != curF) {
        return std::nullopt;  // Ambiguous mapping across aux values.
      }
    }
    if (!matchedAny) {
      return std::nullopt;
    }
  }
  if (!bT.valid() || !bF.valid() || bT == bF) {
    return std::nullopt;
  }
  const bool exactMatch =
      (bT == resolvedTargets[0] && bF == resolvedTargets[1]) ||
      (bT == resolvedTargets[1] && bF == resolvedTargets[0]);
  if (!exactMatch) {
    return std::nullopt;
  }

  il::ExprId cond = finder.found;
  if (finder.isMsbShift) {
    const il::Expr e = function.expr(finder.found);
    if (e.op == il::ExprOp::ShrU && e.operandCount == 2) {
      // `shr.u(x, w-1) == 1`  <=>  `x <s 0`.
      cond = function.binary(il::ExprOp::CmpLtS, e.operands[0], function.constant(e.type, 0));
    } else {
      // Provably {0, 1} integer value: `v == 1` <=> `v != 0`.
      cond = function.binary(il::ExprOp::CmpNe, finder.found, function.constant(e.type, 0));
    }
  }
  // Canonicalise `not(inner)` by flipping the two branch targets so emitted C
  // reads `if (a == b)` instead of `if (!(a == b))`.
  while (function.expr(cond).op == il::ExprOp::Not &&
         function.expr(cond).operandCount == 1) {
    cond = function.expr(cond).operands[0];
    std::swap(bT, bF);
  }
  return TwoWayCond{cond, bT, bF};
}


}  // namespace xdec::passes::cfg_detail
