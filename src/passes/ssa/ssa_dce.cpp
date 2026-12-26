#include "ssa/ssa_internal.h"

#include <algorithm>
#include <charconv>
#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/call_abi.h"
#include "xdec/il/function.h"

namespace xdec::passes {

/// Demand-driven global DCE. A value is needed when a side-effecting op or a
/// branch condition reads it, or when it feeds the definition of a needed
/// value; everything else — phis and loads — goes. A single backward sweep from
/// observable roots already computes the exact live closure because removing
/// dead Phis and Loads never drops any operand of a live op.
bool ssaDce(il::Function& function) {
  std::vector<uint8_t> needed(function.valueCount(), 0);
  std::vector<uint8_t> visitedExprs(function.exprCount(), 0);
  std::vector<il::ValueId> work;
  std::vector<il::ExprId> exprWork;

  const auto mark = [&](il::ExprId root) {
    exprWork.clear();
    exprWork.push_back(root);
    while (!exprWork.empty()) {
      const il::ExprId id = exprWork.back();
      exprWork.pop_back();
      const uint32_t idx = id.index();
      if (idx >= visitedExprs.size()) {
        visitedExprs.resize(std::max<std::size_t>(function.exprCount(), idx + 1), 0);
      }
      if (visitedExprs[idx] != 0) {
        continue;
      }
      visitedExprs[idx] = 1;
  const il::Expr& expr = function.expr(id);
  if (expr.op == il::ExprOp::Value) {
    const auto value = il::ValueId{static_cast<uint32_t>(expr.immediate)};
        if (value.valid() && value.index() < needed.size() && needed[value.index()] == 0) {
          needed[value.index()] = 1;
      work.push_back(value);
    }
        continue;
  }
  for (unsigned index = 0; index < expr.operandCount; ++index) {
        exprWork.push_back(expr.operands[index]);
      }
    }
  };

    // Roots: whatever the program observes — memory writes, calls, intrinsics,
    // and the conditions that steer control flow.
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (!il::hasSideEffects(op.code) && !op.isTerminator()) {
          continue;
        }
        for (const il::ExprId operand : function.operands(op)) {
          mark(operand);
        }
        if (op.code == il::OpCode::Call && function.hasCallFpArgs(opId)) {
          for (unsigned slot = 0; slot < 8; ++slot) {
            if (const auto fp = function.callFpArg(opId, slot)) {
              mark(fp->value);
            }
          }
        }
      }
    }
    // Propagate: a needed value's definition needs its own inputs.
    while (!work.empty()) {
      const il::ValueId value = work.back();
      work.pop_back();
      const il::ValueInfo& info = function.value(value);
      if (!info.definition.valid() || !function.hasOp(info.definition)) {
        continue;
      }
      for (const il::ExprId operand : function.operands(function.op(info.definition))) {
        mark(operand);
      }
    }
    std::vector<std::pair<il::BlockId, il::OpId>> dead;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if ((op.code == il::OpCode::Phi || op.code == il::OpCode::Load ||
             op.code == il::OpCode::PureIntrinsic) &&
          op.result.valid() && op.result.index() < needed.size() &&
          needed[op.result.index()] == 0) {
          dead.emplace_back(blockId, opId);
        }
      }
    }
    if (dead.empty()) {
    return false;
    }
    std::unordered_map<uint32_t, std::vector<il::OpId>> byBlock;
    for (const auto& [blockId, opId] : dead) {
      byBlock[blockId.index()].push_back(opId);
    }
    for (const auto& [bIdx, ops] : byBlock) {
      (void)function.removeOps(il::BlockId{bIdx}, ops);
    }
  return true;
}

/// Removes `WriteReg` ops on untracked (`Vector`/`Float`) registers when the
/// written value is never read before being completely overwritten or clobbered
/// by a `Call` in the same basic block.
bool deadUntrackedRegWrites(il::Function& function,
                            const analysis::CallNameSources& names) {
  std::vector<std::pair<il::BlockId, il::OpId>> dead;
  const auto& regs = function.registers();
  const analysis::AbiSpec abi = analysis::AbiSpec::defaultFor(function);

  std::unordered_set<uint32_t> readRoots;
  bool hasSret = false;
  std::vector<il::ExprId> exprWork;
  std::vector<uint8_t> seenExpr(function.exprCount(), 0);
  const auto scanSret = [&](il::ExprId root) {
    if (!root.valid()) {
      return;
    }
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
      const il::Expr& e = function.expr(id);
      if (e.op == il::ExprOp::EntryReg) {
        const il::RegId r{static_cast<uint32_t>(e.immediate)};
        if (regs.contains(r) && abi.isIndirectResult(regs.rootOf(r))) {
          hasSret = true;
        }
      } else {
        for (unsigned i = 0; i < e.operandCount; ++i) {
          exprWork.push_back(e.operands[i]);
        }
      }
    }
  };
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::ReadReg) {
        readRoots.insert(regs.rootOf(op.reg()).index());
      }
      for (const il::ExprId operand : function.operands(op)) {
        scanSret(operand);
      }
    }
  }

  for (const il::BlockId blockId : function.blockHandles()) {
    std::unordered_map<uint32_t, std::vector<il::OpId>> pending;
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code == il::OpCode::ReadReg) {
        const il::RegId root = regs.rootOf(op.reg());
        pending.erase(root.index());
        continue;
      }
      if (op.code == il::OpCode::WriteReg) {
        const il::RegId reg = op.reg();
        const il::RegId root = regs.rootOf(reg);
        const il::RegisterInfo& rootInfo = regs[root];
        if (rootInfo.regClass != il::RegClass::Vector &&
            rootInfo.regClass != il::RegClass::Float) {
          continue;
        }
        if (!readRoots.contains(root.index())) {
          const bool isFpRet0 = abi.fpRetIndex(root) == 0;
          if (abi.isCallerSaved(root) && (!isFpRet0 || hasSret)) {
            dead.emplace_back(blockId, opId);
            continue;
          }
        }
        const il::RegisterInfo& regInfo = regs[reg];
        if (!regInfo.isSubRegister() || regInfo.zeroExtendsParent) {
          if (const auto it = pending.find(root.index()); it != pending.end()) {
            for (const il::OpId prev : it->second) {
              dead.emplace_back(blockId, prev);
            }
            it->second.clear();
          }
        }
        pending[root.index()].push_back(opId);
        continue;
      }
      if (op.code == il::OpCode::Call) {
        const auto operands = function.operands(op);
        bool preserving = false;
        if (!operands.empty()) {
          const std::optional<std::string> targetName =
              analysis::callTargetName(function, operands[0], names);
          preserving = targetName.has_value() &&
                       analysis::isRegisterPreservingHelper(*targetName);
        }
        if (!preserving) {
          for (const auto& [rootIdx, ops] : pending) {
            if (abi.isCallerSaved(il::RegId{rootIdx})) {
              for (const il::OpId prev : ops) {
                dead.emplace_back(blockId, prev);
              }
            }
          }
        }
        pending.clear();
        continue;
      }
      if (op.code == il::OpCode::Intrinsic || op.code == il::OpCode::Unimplemented ||
          op.isTerminator()) {
        pending.clear();
      }
    }
  }

  if (dead.empty()) {
    return false;
  }
  std::unordered_map<uint32_t, std::vector<il::OpId>> byBlock;
  for (const auto& [blockId, opId] : dead) {
    byBlock[blockId.index()].push_back(opId);
  }
  for (const auto& [bIdx, ops] : byBlock) {
    (void)function.removeOps(il::BlockId{bIdx}, ops);
  }
  return true;
}


}  // namespace xdec::passes
