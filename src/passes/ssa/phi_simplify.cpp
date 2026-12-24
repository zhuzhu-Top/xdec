#include "ssa/ssa_internal.h"

#include <algorithm>
#include <cstdint>
#include <unordered_map>
#include <utility>
#include <vector>

#include "common/expr_rewrite.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Collapses phis until none can be, using a worklist over phi users so a
/// chain of N collapsible phis finishes in O(Phis + Ops) instead of scanning
/// the entire function N times.
bool simplifyPhis(il::Function& function) {
  struct PhiNode {
    il::BlockId block;
    il::OpId op;
    il::ValueId result;
    il::Type type;
    bool removed = false;
  };

  std::vector<PhiNode> phis;
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      phis.push_back(PhiNode{blockId, opId, op.result, op.type, false});
    }
  }
  if (phis.empty()) {
    return false;
  }

  std::vector<std::vector<std::size_t>> phiUsers(function.valueCount());
  std::vector<uint32_t> seenGen(function.exprCount(), 0);
  uint32_t gen = 0;
  std::vector<il::ExprId> exprWork;
  std::vector<il::ValueId> collectedLeaves;

  const auto collectLeaves = [&](il::ExprId root) {
    collectedLeaves.clear();
    if (++gen == 0) {
      std::fill(seenGen.begin(), seenGen.end(), 0);
      gen = 1;
    }
    exprWork.clear();
    exprWork.push_back(root);
    while (!exprWork.empty()) {
      const il::ExprId at = exprWork.back();
      exprWork.pop_back();
      const uint32_t idx = at.index();
      if (idx >= seenGen.size()) {
        seenGen.resize(std::max<std::size_t>(function.exprCount(), idx + 1), 0);
      }
      if (seenGen[idx] == gen) {
        continue;
      }
      seenGen[idx] = gen;
      const il::Expr& expr = function.expr(at);
      if (expr.op == il::ExprOp::Value) {
        collectedLeaves.push_back(il::ValueId{static_cast<uint32_t>(expr.immediate)});
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        exprWork.push_back(expr.operands[i]);
      }
    }
  };

  for (std::size_t idx = 0; idx < phis.size(); ++idx) {
    for (const il::ExprId operand : function.operands(function.op(phis[idx].op))) {
      collectLeaves(operand);
      for (const il::ValueId val : collectedLeaves) {
        if (val.valid() && val.index() < phiUsers.size()) {
          phiUsers[val.index()].push_back(idx);
        }
      }
    }
  }

  std::vector<il::ExprId> substMap(function.valueCount());
  std::vector<std::size_t> collapseOrder;
  std::vector<std::size_t> work;
  work.reserve(phis.size());
  std::vector<uint8_t> inWork(phis.size(), 1);
  for (std::size_t idx = 0; idx < phis.size(); ++idx) {
    work.push_back(idx);
  }

  // Rewrites one expression through `substMap` using a short-lived local memo
  // so newly collapsed phis are immediately visible to dependent phis.
  std::unordered_map<il::ExprId, il::ExprId> localMemo;
  auto applyLocal = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (const auto found = localMemo.find(id); found != localMemo.end()) {
      return found->second;
    }
    const il::Expr expr = function.expr(id);
    il::ExprId result = id;
    if (expr.op == il::ExprOp::Value) {
      const uint32_t vIdx = static_cast<uint32_t>(expr.immediate);
      if (vIdx < substMap.size() && substMap[vIdx].valid()) {
        result = self(self, substMap[vIdx]);
      }
    } else if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        const il::ExprId next = self(self, expr.operands[i]);
        changed |= next != expr.operands[i];
        rebuilt.operands[i] = next;
      }
      if (changed) {
        result = function.intern(rebuilt);
      }
    }
    localMemo.emplace(id, result);
    return result;
  };

  while (!work.empty()) {
    const std::size_t idx = work.back();
    work.pop_back();
    inWork[idx] = 0;
    PhiNode& phi = phis[idx];
    if (phi.removed) {
      continue;
    }

    if (!collapseOrder.empty()) {
      localMemo.clear();
      const auto operands = function.operands(function.op(phi.op));
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool touched = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = applyLocal(applyLocal, operand);
        touched |= next != operand;
        operand = next;
      }
      if (touched) {
        function.setOperands(phi.op, rewritten);
      }
    }

      il::ExprId distinct;
      bool collapsed = true;
    for (const il::ExprId operand : function.operands(function.op(phi.op))) {
        const il::Expr& expr = function.expr(operand);
        if (expr.op == il::ExprOp::Value &&
          il::ValueId{static_cast<uint32_t>(expr.immediate)} == phi.result) {
          continue;  // a self loop carries no information
        }
        if (!distinct.valid()) {
          distinct = operand;
        } else if (distinct != operand) {
          collapsed = false;
          break;
        }
      }
      if (!collapsed) {
        continue;
      }
    if (!distinct.valid()) {
      distinct = function.undefined(phi.type);
    }

    // A phi whose unique non-self operand still mentions the phi's own result
    // inside a compound expression (e.g. `v = phi(v + 1, v)` after another phi
    // collapses into it) is a recurrence, not a trivial copy. Collapsing it
    // would be semantically unsound and would introduce a cycle in `substMap`.
    collectLeaves(distinct);
    if (std::ranges::find(collectedLeaves, phi.result) != collectedLeaves.end()) {
      continue;
    }

    phi.removed = true;
    substMap[phi.result.index()] = distinct;
    collapseOrder.push_back(idx);

    const auto& users = phiUsers[phi.result.index()];
    for (const std::size_t uIdx : users) {
      if (phis[uIdx].removed) {
        continue;
      }
      for (const il::ValueId newLeaf : collectedLeaves) {
        if (newLeaf.valid() && newLeaf.index() < phiUsers.size() &&
            newLeaf != phi.result) {
          phiUsers[newLeaf.index()].push_back(uIdx);
        }
      }
      if (inWork[uIdx] == 0) {
        inWork[uIdx] = 1;
        work.push_back(uIdx);
      }
    }
  }

  if (collapseOrder.empty()) {
    return false;
  }

  // Resolve chained substitutions in reverse collapse order so every collapsed
  // phi maps straight to its final expression in a single whole-function pass.
  ValueSubst subst;
  for (auto it = collapseOrder.rbegin(); it != collapseOrder.rend(); ++it) {
    const il::ValueId res = phis[*it].result;
    const il::ExprId resolved = subst.apply(function, substMap[res.index()]);
    subst.set(res, resolved);
  }

  std::vector<uint8_t> removedVal(function.valueCount(), 0);
  for (const PhiNode& phi : phis) {
    if (phi.removed) {
      removedVal[phi.result.index()] = 1;
    }
  }

  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::Phi && op.result.valid() &&
          op.result.index() < removedVal.size() && removedVal[op.result.index()] != 0) {
        continue;
      }
      const auto operands = function.operands(op);
      if (operands.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool touched = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = subst.apply(function, operand);
        touched |= next != operand;
        operand = next;
      }
      if (touched) {
        function.setOperands(opId, rewritten);
      }
      if (op.code == il::OpCode::Call) {
        (void)rewriteCallFpArgs(function, opId,
                                [&](il::ExprId e) { return subst.apply(function, e); });
      }
    }
  }
  for (const PhiNode& phi : phis) {
    if (phi.removed) {
      function.removeOp(phi.block, phi.op);
    }
  }
  return true;
}


/// Narrows 64-bit register Phis that only ever carry <=32-bit values and are
/// only ever read through <=32-bit truncations/low extracts, eliminating
/// spurious `(uint32_t)`/`(int64_t)` round-trips around 32-bit loop counters
/// and offsets.
bool narrowPhiWidths(il::Function& function) {
  struct CandPhi {
    il::BlockId block;
    il::OpId op;
    il::ValueId result;
  };

  std::vector<CandPhi> cands;
  std::vector<int32_t> candIndexByVal(function.valueCount(), -1);
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      if (op.result.valid() && op.type == il::Type::integer(64)) {
        candIndexByVal[op.result.index()] = static_cast<int32_t>(cands.size());
        cands.push_back(CandPhi{blockId, opId, op.result});
      }
    }
  }
  if (cands.empty()) {
    return false;
  }

  std::vector<uint8_t> bad(cands.size(), 0);
  // Symmetric dependencies: if `v` reads `u` directly as an i64 phi operand
  // and either one is disqualified, the other cannot narrow either.
  std::vector<std::vector<std::size_t>> deps(cands.size());
  std::vector<std::size_t> disqWork;

  const auto disqualify = [&](std::size_t idx) {
    if (bad[idx] == 0) {
      bad[idx] = 1;
      disqWork.push_back(idx);
    }
  };

  const auto isNarrowableInput = [&](il::ExprId id, std::size_t consumerIdx) -> bool {
    const il::Expr& expr = function.expr(id);
    switch (expr.op) {
      case il::ExprOp::Const:
        return expr.immediate <= 0xffffffffULL;
      case il::ExprOp::Undef:
        return true;
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt: {
        const il::Type innerType = function.expr(expr.operands[0]).type;
        return innerType.isScalarInteger() && innerType.bits() <= 32;
      }
      case il::ExprOp::Value: {
        const il::ValueId src{static_cast<uint32_t>(expr.immediate)};
        if (src.valid() && src.index() < candIndexByVal.size() &&
            candIndexByVal[src.index()] >= 0) {
          const std::size_t srcIdx = static_cast<std::size_t>(candIndexByVal[src.index()]);
          if (srcIdx != consumerIdx) {
            deps[consumerIdx].push_back(srcIdx);
            deps[srcIdx].push_back(consumerIdx);
          }
          return true;
        }
        return false;
      }
      default:
        return false;
    }
  };

  for (std::size_t idx = 0; idx < cands.size(); ++idx) {
    for (const il::ExprId operand : function.operands(function.op(cands[idx].op))) {
      if (!isNarrowableInput(operand, idx)) {
        disqualify(idx);
        break;
      }
    }
  }

  // Scan all non-disqualified-only uses across the entire function. Any use of
  // a candidate phi that is not directly under Trunc/Extract(offset 0) <=32
  // disqualifies that phi.
  std::vector<uint8_t> seenExpr(function.exprCount(), 0);
  std::vector<il::ExprId> exprWork;
  const auto scanExprOutsidePhi = [&](il::ExprId root) {
    exprWork.clear();
    exprWork.push_back(root);
    while (!exprWork.empty()) {
      const il::ExprId id = exprWork.back();
      exprWork.pop_back();
      if (id.index() < seenExpr.size()) {
        if (seenExpr[id.index()] != 0) {
          continue;
        }
        seenExpr[id.index()] = 1;
      }
      const il::Expr& expr = function.expr(id);
      if ((expr.op == il::ExprOp::Trunc ||
           (expr.op == il::ExprOp::Extract && expr.immediate == 0)) &&
          expr.type.isScalarInteger() && expr.type.bits() <= 32 &&
          expr.operandCount == 1) {
        const il::Expr& inner = function.expr(expr.operands[0]);
        if (inner.op == il::ExprOp::Value) {
          const il::ValueId val{static_cast<uint32_t>(inner.immediate)};
          if (val.valid() && val.index() < candIndexByVal.size() &&
              candIndexByVal[val.index()] >= 0) {
            continue;  // safe narrow consumer; do not flag val
          }
        }
      }
      if (expr.op == il::ExprOp::Value) {
        const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
        if (val.valid() && val.index() < candIndexByVal.size() &&
            candIndexByVal[val.index()] >= 0) {
          disqualify(static_cast<std::size_t>(candIndexByVal[val.index()]));
        }
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        exprWork.push_back(expr.operands[i]);
      }
    }
  };

  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      const bool isSurvivingCandPhi =
          op.code == il::OpCode::Phi && op.result.valid() &&
          op.result.index() < candIndexByVal.size() &&
          candIndexByVal[op.result.index()] >= 0 &&
          bad[static_cast<std::size_t>(candIndexByVal[op.result.index()])] == 0;
      for (const il::ExprId operand : function.operands(op)) {
        if (isSurvivingCandPhi && function.expr(operand).op == il::ExprOp::Value) {
          // Bare Phi-to-Phi copies between surviving candidates are linked via `deps`.
          continue;
        }
        scanExprOutsidePhi(operand);
      }
    }
  }

  while (!disqWork.empty()) {
    const std::size_t v = disqWork.back();
    disqWork.pop_back();
    for (const std::size_t u : deps[v]) {
      disqualify(u);
    }
  }

  std::size_t keptCount = 0;
  std::vector<il::ValueId> newValues(cands.size());
  const il::Type i32 = il::Type::integer(32);
  for (std::size_t idx = 0; idx < cands.size(); ++idx) {
    if (bad[idx] != 0) {
      continue;
    }
    ++keptCount;
    const il::Op& oldOp = function.op(cands[idx].op);
    newValues[idx] = function.prependPhi(cands[idx].block, oldOp.va, i32);
  }
  if (keptCount == 0) {
    return false;
  }

  const auto narrowInput = [&](il::ExprId id) -> il::ExprId {
    const il::Expr expr = function.expr(id);
    switch (expr.op) {
      case il::ExprOp::Const:
        return function.constant(i32, expr.immediate & 0xffffffffu);
      case il::ExprOp::Undef:
        return function.undefined(i32);
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt: {
        const il::ExprId inner = expr.operands[0];
        const il::Type innerType = function.expr(inner).type;
        if (innerType == i32) {
          return inner;
        }
        return function.cast(expr.op, i32, inner);
      }
      case il::ExprOp::Value: {
        const il::ValueId src{static_cast<uint32_t>(expr.immediate)};
        const std::size_t srcIdx = static_cast<std::size_t>(candIndexByVal[src.index()]);
        return function.valueRef(newValues[srcIdx]);
      }
      default:
        return id;
    }
  };

  for (std::size_t idx = 0; idx < cands.size(); ++idx) {
    if (bad[idx] != 0) {
      continue;
    }
    const auto oldOperands = function.operands(function.op(cands[idx].op));
    std::vector<il::ExprId> narrowedOps;
    narrowedOps.reserve(oldOperands.size());
    for (const il::ExprId operand : oldOperands) {
      narrowedOps.push_back(narrowInput(operand));
    }
    const il::OpId newOp = function.value(newValues[idx]).definition;
    function.setOperands(newOp, narrowedOps);
  }

  // Rewrite every consumer `Trunc:iW(val(oldPhi))` / `Extract:iW(val(oldPhi), 0)`.
  std::unordered_map<il::ExprId, il::ExprId> rewriteMemo;
  auto rewriteExpr = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (const auto found = rewriteMemo.find(id); found != rewriteMemo.end()) {
      return found->second;
    }
    const il::Expr expr = function.expr(id);
    il::ExprId result = id;
    if ((expr.op == il::ExprOp::Trunc ||
         (expr.op == il::ExprOp::Extract && expr.immediate == 0)) &&
        expr.type.isScalarInteger() && expr.type.bits() <= 32 &&
        expr.operandCount == 1) {
      const il::Expr& inner = function.expr(expr.operands[0]);
      if (inner.op == il::ExprOp::Value) {
        const il::ValueId val{static_cast<uint32_t>(inner.immediate)};
        if (val.valid() && val.index() < candIndexByVal.size() &&
            candIndexByVal[val.index()] >= 0) {
          const std::size_t cIdx = static_cast<std::size_t>(candIndexByVal[val.index()]);
          if (bad[cIdx] == 0) {
            const il::ExprId newRef = function.valueRef(newValues[cIdx]);
            result = expr.type == i32 ? newRef
                                      : function.cast(il::ExprOp::Trunc, expr.type, newRef);
            rewriteMemo.emplace(id, result);
            return result;
          }
        }
      }
    }
    if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        const il::ExprId next = self(self, expr.operands[i]);
        changed |= next != expr.operands[i];
        rebuilt.operands[i] = next;
      }
      if (changed) {
        result = function.intern(rebuilt);
      }
    }
    rewriteMemo.emplace(id, result);
    return result;
  };

  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::Phi && op.result.valid() &&
          op.result.index() < candIndexByVal.size() &&
          candIndexByVal[op.result.index()] >= 0 &&
          bad[static_cast<std::size_t>(candIndexByVal[op.result.index()])] == 0) {
        continue;
      }
      const auto operands = function.operands(op);
      if (operands.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
      bool touched = false;
      for (il::ExprId& operand : rewritten) {
        const il::ExprId next = rewriteExpr(rewriteExpr, operand);
        touched |= next != operand;
        operand = next;
      }
      if (touched) {
        function.setOperands(opId, rewritten);
      }
      if (op.code == il::OpCode::Call) {
        (void)rewriteCallFpArgs(function, opId,
                                [&](il::ExprId e) { return rewriteExpr(rewriteExpr, e); });
      }
    }
  }

  for (std::size_t idx = 0; idx < cands.size(); ++idx) {
    if (bad[idx] == 0) {
      function.removeOp(cands[idx].block, cands[idx].op);
    }
  }
  return true;
}


}  // namespace xdec::passes
