// fold-resolved-branch (see the header for the contract).
#include "xdec/passes/fold_resolved_branch.h"

#include <array>
#include <optional>
#include <set>
#include <span>
#include <utility>
#include <vector>

#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/il/expr_roots.h"
#include "xdec/il/function.h"
#include "xdec/passes/const_fold_memory.h"
#include "xdec/passes/resolve_call.h"
#include "xdec/support/bits.h"

#include "algebra.h"
#include "transform.h"

namespace xdec::passes {

namespace {

constexpr uint64_t kNoTarget = ~uint64_t{0};

[[nodiscard]] uint64_t maskWidth(uint64_t v, unsigned bits) noexcept {
  return bits >= 64 ? v : zeroExtend(v, bits);
}

[[nodiscard]] uint64_t tableEntryTarget(const ByteReader& image,
                                        const analysis::JumpTable& table, uint64_t index) {
  const uint64_t slot = table.base + index * table.stride;
  std::array<std::byte, 8> bytes{};
  const std::size_t width = table.entryBits / 8;
  if (width == 0 || width > 8 || !image(slot, std::span<std::byte>(bytes).subspan(0, width))) {
    return kNoTarget;
  }
  uint64_t entry = 0;
  for (std::size_t at = 0; at < width; ++at) {
    entry |= static_cast<uint64_t>(bytes[at]) << (at * 8);
  }
  const uint64_t decoded = (entry ^ table.entryXor) + table.entryBias;
  const uint64_t offset =
      (table.signedOffsets ? static_cast<uint64_t>(signExtend(decoded, table.entryBits))
                           : zeroExtend(decoded, table.entryBits))
      << table.offsetShift;
  return table.relative ? (table.anchor + offset) : decoded;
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
struct TwoWayCond {
  il::ExprId cond;
  il::BlockId trueTarget;
  il::BlockId falseTarget;
};

[[nodiscard]] std::optional<TwoWayCond> matchSelectLoadBranch(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr) {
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
  if (const auto direct = matchSelectLoadBranch(function, image, eval, targetExpr)) {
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
    uint64_t va = tableEntryTarget(image, *table, idx);
    if (va == kNoTarget) {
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
    // `shr.u(x, w-1) == 1`  <=>  `x <s 0`.
    const il::Expr e = function.expr(finder.found);
    const il::ExprId src = e.operands[0];
    cond = function.binary(il::ExprOp::CmpLtS, src, function.constant(e.type, 0));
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

/// A resolved branch's discarded target expression may have been the last
/// reader of the load(s) that computed it -- the jump-table fetch itself,
/// and (for a two-level dispatch) any secondary pointer-table load feeding
/// it. Each load the expression touches is removed once nothing else in the
/// function still reads its result, the same "no other use anywhere" test
/// c_stmt.cpp's emit-time dead-load checks ask, just answered here at the IL
/// level, where the fold that could have orphaned it just happened -- so the
/// op is gone before emit ever sees it, rather than merely hidden from it.
///
/// Repeated to a fixpoint: removing the secondary table's load can be
/// exactly what makes the index computation it depended on unused too, and
/// that dependency can nest more than one level deep on a multi-stage
/// dispatch.
void removeOrphanedLoads(il::Function& function,
                         const std::vector<il::ExprId>& discardedTargets) {
  std::set<uint32_t> candidates;
  for (const il::ExprId root : discardedTargets) {
    il::collectValueLeaves(function, root, candidates);
  }

  bool removedAny = true;
  while (removedAny && !candidates.empty()) {
    removedAny = false;
    std::set<uint32_t> reached;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        for (const il::ExprId operand : function.operands(function.op(opId))) {
          il::collectValueLeaves(function, operand, reached);
        }
      }
    }
    std::set<uint32_t> nextCandidates;
    for (const uint32_t index : candidates) {
      const il::ValueId value{index};
      if (!function.hasValue(value) || reached.contains(index)) {
        continue;
      }
      const il::OpId definition = function.value(value).definition;
      if (!definition.valid() || !function.hasOp(definition) ||
          function.op(definition).code != il::OpCode::Load) {
        continue;
      }
      // Dead: gone, and whatever its own address read is worth reconsidering
      // next round -- that is how a secondary table load's removal can reach
      // back and orphan the index computation that fed it.
      for (const il::ExprId operand : function.operands(function.op(definition))) {
        il::collectValueLeaves(function, operand, nextCandidates);
      }
      function.removeOp(function.value(value).block, definition);
      removedAny = true;
    }
    candidates = std::move(nextCandidates);
  }
}

/// Removes one incoming edge `fromBlock -> targetBlock` from every Phi op in
/// `targetBlock`, keeping `targetBlock.predecessors` aligned before
/// `rebuildEdges()`.
void dropPhiIncoming(il::Function& function, il::BlockId fromBlock, il::BlockId targetBlock) {
  auto& preds = function.block(targetBlock).predecessors;
  const auto it = std::find(preds.begin(), preds.end(), fromBlock);
  if (it == preds.end()) {
    return;
  }
  const std::size_t slot = static_cast<std::size_t>(it - preds.begin());
  preds.erase(it);
  for (const il::OpId opId : function.block(targetBlock).ops) {
    const il::Op& op = function.op(opId);
    if (op.code != il::OpCode::Phi) {
      break;
    }
    const auto ops = function.operands(op);
    if (slot < ops.size()) {
      std::vector<il::ExprId> next;
      next.reserve(ops.size() - 1);
      for (std::size_t i = 0; i < ops.size(); ++i) {
        if (i != slot) {
          next.push_back(ops[i]);
        }
      }
      function.setOperands(opId, next);
    }
  }
}

/// Simplifies trivial 1-operand (or identical-operand) Phis exposed after
/// pruning stale carried branch edges.
bool simplifyTrivialPhis(il::Function& function) {
  std::unordered_map<uint32_t, il::ExprId> replacements;
  std::vector<std::pair<il::BlockId, il::OpId>> dead;
  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      if (!op.result.valid()) {
        continue;
      }
      const auto ops = function.operands(op);
      if (ops.empty()) {
        continue;
      }
      const il::ExprId selfRef = function.valueRef(op.result);
      il::ExprId unique;
      bool multi = false;
      for (const il::ExprId arm : ops) {
        if (arm == selfRef) {
          continue;
        }
        if (!unique.valid()) {
          unique = arm;
        } else if (arm != unique) {
          multi = true;
          break;
        }
      }
      if (!multi && unique.valid()) {
        replacements[op.result.index()] = unique;
        dead.emplace_back(bid, oid);
      }
    }
  }
  if (dead.empty()) {
    return false;
  }

  // Transitive cycle-safe substitution over `replacements` so deleting chained
  // Phis in one batch never leaves a dangling reference to a deleted ValueId.
  std::unordered_map<uint32_t, il::ExprId> memo;
  std::set<uint32_t> active;
  auto substExpr = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (!id.valid()) {
      return id;
    }
    if (const auto it = memo.find(id.index()); it != memo.end()) {
      return it->second;
    }
    const il::Expr e = function.expr(id);
    if (e.op == il::ExprOp::Value) {
      const uint32_t vid = static_cast<uint32_t>(e.immediate);
      if (const auto rit = replacements.find(vid); rit != replacements.end()) {
        if (active.insert(vid).second) {
          const il::ExprId resolved = self(self, rit->second);
          active.erase(vid);
          memo[id.index()] = resolved;
          return resolved;
        }
      }
      memo[id.index()] = id;
      return id;
    }
    if (e.operandCount == 0) {
      memo[id.index()] = id;
      return id;
    }
    il::Expr rebuilt = e;
    bool touched = false;
    for (unsigned i = 0; i < e.operandCount; ++i) {
      const il::ExprId next = self(self, e.operands[i]);
      touched |= next != e.operands[i];
      rebuilt.operands[i] = next;
    }
    const il::ExprId out = touched ? function.intern(rebuilt) : id;
    memo[id.index()] = out;
    return out;
  };

  for (const il::BlockId bid : function.blockHandles()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const auto ops = function.operands(function.op(oid));
      if (ops.empty()) {
        continue;
      }
      std::vector<il::ExprId> next(ops.begin(), ops.end());
      bool touched = false;
      for (il::ExprId& opnd : next) {
        const il::ExprId rep = substExpr(substExpr, opnd);
        touched |= rep != opnd;
        opnd = rep;
      }
      if (touched) {
        function.setOperands(oid, next);
      }
    }
  }
  for (const auto& [bid, oid] : dead) {
    function.removeOp(bid, oid);
  }
  return true;
}

/// Computes a strictly tighter target subset for an already-resolved
/// `IndirectBranch` when algebraic simplification or dominating branch
/// conditions have narrowed its jump-table index set below the stale target
/// set carried from earlier discovery rounds.
[[nodiscard]] std::optional<std::vector<il::BlockId>> tightenJumpTableTargets(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr, std::span<const il::BlockId> existingTargets) {
  if (existingTargets.size() <= 1) {
    return std::nullopt;
  }
  if (existingTargets.size() > 2) {
    if (const auto direct = matchSelectLoadBranch(function, image, eval, targetExpr)) {
      const bool hasT =
          std::find(existingTargets.begin(), existingTargets.end(), direct->trueTarget) !=
          existingTargets.end();
      const bool hasF =
          std::find(existingTargets.begin(), existingTargets.end(), direct->falseTarget) !=
          existingTargets.end();
      if (hasT && hasF) {
        return std::vector<il::BlockId>{direct->trueTarget, direct->falseTarget};
      }
    }
  }
  const auto resolveConst = [&eval](il::ExprId id) -> std::optional<uint64_t> {
    const analysis::ValueSet vs = eval.eval(id);
    if (!vs.isTop() && vs.values().size() == 1) {
      return vs.values()[0];
    }
    return std::nullopt;
  };
  const auto table = analysis::matchJumpTable(function, targetExpr, resolveConst);
  if (!table.has_value() || !table->index.valid()) {
    return std::nullopt;
  }
  const auto indices = analysis::preciseIndexSet(function, table->index, resolveConst);
  if (!indices.has_value() || indices->empty()) {
    return std::nullopt;
  }

  std::vector<il::BlockId> tight;
  for (const uint64_t idx : *indices) {
    const uint64_t va = tableEntryTarget(image, *table, idx);
    if (va == kNoTarget) {
      return std::nullopt;
    }
    const il::BlockId blk = function.blockAt(va);
    if (!blk.valid()) {
      return std::nullopt;
    }
    // Only prune to a strict subset of the existing carried targets.
    if (std::find(existingTargets.begin(), existingTargets.end(), blk) == existingTargets.end()) {
      return std::nullopt;
    }
    if (std::find(tight.begin(), tight.end(), blk) == tight.end()) {
      tight.push_back(blk);
    }
  }
  if (tight.empty() || tight.size() >= existingTargets.size()) {
    return std::nullopt;
  }
  return tight;
}

class FoldResolvedBranch final : public pass::FunctionPass {
 public:
  FoldResolvedBranch()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "fold-resolved-branch";
          info.level = il::Maturity::Resolved;
          info.produces = il::Maturity::Resolved;
          info.requirements = {"resolve-indirect"};
          info.fixpoint = true;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    const ByteReader* image = context.image();
    std::optional<analysis::ImageEval> eval;
    bool changed = false;
    bool foldedCond = false;
    bool prunedEdges = false;
    std::vector<il::ExprId> discardedTargets;
    for (const il::BlockId blockId : function.blockHandles()) {
      const il::Block& block = function.block(blockId);
      if (block.ops.empty()) {
        continue;
      }
      const il::OpId terminatorId = block.ops.back();
      il::Op& terminator = function.op(terminatorId);

      // Fold constant CondBranch(Const(0/1), bT, bF) exposed by dom-cond.
      if (terminator.code == il::OpCode::CondBranch && !function.operands(terminator).empty()) {
        const auto targets = function.targets(terminator);
        uint64_t cval = 0;
        if (targets.size() == 2 && function.asConstant(function.operands(terminator)[0], cval)) {
          const il::BlockId kept = targets[cval != 0 ? 0 : 1];
          const il::BlockId dropped = targets[cval != 0 ? 1 : 0];
          if (dropped != kept) {
            dropPhiIncoming(function, blockId, dropped);
            prunedEdges = true;
          }
          terminator.code = il::OpCode::Branch;
          function.setOperands(terminatorId, {});
          function.setTargets(terminatorId, std::vector<il::BlockId>{kept});
          function.rebuildEdges();
          eval.reset();
          changed = true;
          continue;
        }
      }

      if (terminator.code != il::OpCode::IndirectBranch) {
        continue;
      }
      // First prune stale carried jump-table targets if the index set has
      // strictly narrowed (e.g. from 4 round-1 targets down to 2).
      if (image != nullptr && !function.operands(terminator).empty() &&
          function.targets(terminator).size() > 1) {
        if (!eval.has_value()) {
          eval.emplace(function, *image, context.entryRegFacts());
        }
        const auto curTargets = function.targets(terminator);
        const std::vector<il::BlockId> oldTargets(curTargets.begin(), curTargets.end());
        if (const auto tight = tightenJumpTableTargets(
                function, *image, *eval, function.operands(terminator)[0], oldTargets)) {
          for (const il::BlockId oldT : oldTargets) {
            if (std::find(tight->begin(), tight->end(), oldT) == tight->end()) {
              dropPhiIncoming(function, blockId, oldT);
              prunedEdges = true;
            }
          }
          function.setTargets(terminatorId, *tight);
          function.rebuildEdges();
          eval.reset();
          changed = true;
        }
      }

      const auto targets = function.targets(terminator);
      if (targets.size() == 1) {
        // Do not collapse a carried 1-target IndirectBranch into an
        // unconditional Branch if newly discovered predecessors have widened
        // its jump-table index to >1 values (e.g. a join block initially
        // reached only on an error path later gained a success predecessor).
        bool indexWidened = false;
        if (image != nullptr && !function.operands(terminator).empty()) {
          if (!eval.has_value()) {
            eval.emplace(function, *image, context.entryRegFacts());
          }
          const auto singleVal = [&eval](il::ExprId id) -> std::optional<uint64_t> {
            const analysis::ValueSet vs = eval->eval(id);
            return (!vs.isTop() && vs.values().size() == 1)
                       ? std::optional<uint64_t>{vs.values()[0]}
                       : std::nullopt;
          };
          if (const auto tbl =
                  analysis::matchJumpTable(function, function.operands(terminator)[0], singleVal);
              tbl.has_value() && tbl->index.valid()) {
            const analysis::ValueSet idxVs = eval->eval(tbl->index);
            if ((!idxVs.isTop() && idxVs.values().size() > 1) ||
                (idxVs.isTop() && !context.sealUnresolvedBranches())) {
              indexWidened = true;
            }
          } else if (matchSelectLoadBranch(function, *image, *eval,
                                           function.operands(terminator)[0])
                         .has_value()) {
            indexWidened = true;
          }
        }
        if (indexWidened) {
          continue;
        }
        const il::BlockId target = targets[0];
        discardedTargets.push_back(function.operands(terminator)[0]);
        terminator.code = il::OpCode::Branch;
        function.setOperands(terminatorId, {});
        function.setTargets(terminatorId, std::vector<il::BlockId>{target});
        changed = true;
        continue;
      }
      if (targets.size() == 2 && image != nullptr && !function.operands(terminator).empty()) {
        if (!eval.has_value()) {
          eval.emplace(function, *image, context.entryRegFacts());
        }
        const il::ExprId targetExpr = function.operands(terminator)[0];
        if (const auto folded =
                matchTwoWayBooleanBranch(function, *image, *eval, targetExpr, targets)) {
          discardedTargets.push_back(targetExpr);
          terminator.code = il::OpCode::CondBranch;
          function.setOperands(terminatorId, std::vector<il::ExprId>{folded->cond});
          function.setTargets(
              terminatorId, std::vector<il::BlockId>{folded->trueTarget, folded->falseTarget});
          changed = true;
          foldedCond = true;
        }
      }
    }
    if (changed) {
      function.rebuildEdges();
      if (prunedEdges) {
        while (simplifyTrivialPhis(function)) {
        }
      }
      removeOrphanedLoads(function, discardedTargets);
      if (foldedCond || prunedEdges) {
        const bool condChanged = propagateDominatingConditions(function);
        const bool algChanged = simplifyAlgebra(function);
        if (condChanged || algChanged || prunedEdges) {
          bool callTouched = false;
          for (const il::BlockId bid : function.blockHandles()) {
            for (const il::OpId oid : function.block(bid).ops) {
              const il::Op& op = function.op(oid);
              const auto ops = function.operands(op);
              if (ops.empty()) {
                continue;
              }
              std::vector<il::ExprId> next(ops.begin(), ops.end());
              bool touched = false;
              for (il::ExprId& opnd : next) {
                const il::ExprId folded = foldConstants(function, opnd);
                touched |= folded != opnd;
                opnd = folded;
              }
              if (touched) {
                function.setOperands(oid, next);
                if (op.code == il::OpCode::Call) {
                  callTouched = true;
                }
              }
            }
          }
          while (simplifyTrivialPhis(function)) {
          }
          const auto cfmRes = makeConstFoldMemoryPass()->run(context);
          if (callTouched || (cfmRes.hasValue() && *cfmRes)) {
            (void)makeResolveCallPass()->run(context);
          }
        }
      }
    }
    return changed;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeFoldResolvedBranchPass() {
  return std::make_unique<FoldResolvedBranch>();
}

}  // namespace xdec::passes
