#include "inline_leaf.h"

#include <algorithm>
#include <optional>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/plt_stub.h"
#include "xdec/analysis/reachability.h"
#include "xdec/il/expr.h"
#include "xdec/il/op.h"
#include "xdec/spec/lift.h"

namespace xdec::decompile {

namespace {

constexpr std::size_t kMaxLeafNonNopOps = 48;

/// Maps an EntryReg name in `callee` to the corresponding 0-based ABI argument
/// index (handling 32-bit AArch64 sub-registers `w0..w7` -> `x0..x7` as well).
[[nodiscard]] std::optional<std::size_t> argIndexForReg(const il::Function& callee,
                                                        il::RegId reg,
                                                        const analysis::AbiSpec& abi) {
  if (!callee.registers().contains(reg)) {
    return std::nullopt;
  }
  const std::string_view name = callee.registers().nameOf(reg);
  for (std::size_t i = 0; i < abi.intArgRegs.size(); ++i) {
    if (abi.intArgRegs[i] == reg) {
      return i;
    }
    if (callee.registers().contains(abi.intArgRegs[i])) {
      const std::string_view argName = callee.registers().nameOf(abi.intArgRegs[i]);
      if (argName == name) {
        return i;
      }
      if (callee.arch() == Arch::AArch64 && name.size() == 2 && name[0] == 'w' &&
          argName.size() == 2 && argName[0] == 'x' && name[1] == argName[1]) {
        return i;
      }
    }
  }
  return std::nullopt;
}

/// Validates that `callee` is a tiny single-block, call-free, stack-free leaf
/// helper whose EntryReg leaves are all ABI arguments.
[[nodiscard]] bool isEligibleLeafHelper(const il::Function& callee,
                                        const analysis::AbiSpec& abi,
                                        std::size_t& maxArgIdxOut) {
  if (callee.blockCount() != 1) {
    return false;
  }
  const il::Block& b0 = callee.block(callee.entryBlock());
  if (b0.external || b0.ops.empty()) {
    return false;
  }
  const il::Op& term = callee.op(b0.ops.back());
  if (term.code != il::OpCode::Return) {
    return false;
  }
  const auto retOps = callee.operands(term);
  if (retOps.size() > 1) {
    return false;
  }

  std::size_t nonNopOps = 0;
  bool hasEffectOrReturn = !retOps.empty();
  std::size_t maxArgIdx = 0;
  bool anyArg = false;

  std::unordered_set<uint32_t> checkedExprs;
  auto checkExpr = [&](auto& self, il::ExprId id) -> bool {
    if (!id.valid()) {
      return false;
    }
    if (!checkedExprs.insert(id.index()).second) {
      return true;
    }
    const il::Expr& e = callee.expr(id);
    if (e.op == il::ExprOp::EntryReg) {
      const il::RegId reg{static_cast<uint32_t>(e.immediate)};
      const auto idx = argIndexForReg(callee, reg, abi);
      if (!idx.has_value()) {
        return false;  // References sp, callee-saved reg, or non-ABI reg.
      }
      maxArgIdx = anyArg ? std::max(maxArgIdx, *idx) : *idx;
      anyArg = true;
      return true;
    }
    if (e.op == il::ExprOp::Undef) {
      return false;
    }
    for (uint8_t i = 0; i < e.operandCount; ++i) {
      if (!self(self, e.operands[i])) {
        return false;
      }
    }
    return true;
  };

  for (std::size_t i = 0; i + 1 < b0.ops.size(); ++i) {
    const il::Op& op = callee.op(b0.ops[i]);
    if (op.code == il::OpCode::Nop) {
      continue;
    }
    if (op.code != il::OpCode::Load && op.code != il::OpCode::Store) {
      return false;
    }
    if (op.code == il::OpCode::Store) {
      hasEffectOrReturn = true;
    }
    if (++nonNopOps > kMaxLeafNonNopOps) {
      return false;
    }
    for (const il::ExprId arg : callee.operands(op)) {
      if (!checkExpr(checkExpr, arg)) {
        return false;
      }
    }
  }
  for (const il::ExprId arg : retOps) {
    if (!checkExpr(checkExpr, arg)) {
      return false;
    }
  }
  if (!hasEffectOrReturn || nonNopOps == 0) {
    return false;
  }
  maxArgIdxOut = anyArg ? maxArgIdx : 0;
  return true;
}

/// Replaces every occurrence of `oldVal` across all reachable ops in `fn` with
/// `replacement`.
void replaceValueUses(il::Function& fn, il::ValueId oldVal, il::ExprId replacement) {
  std::unordered_map<uint32_t, il::ExprId> memo;
  auto rewriteExpr = [&](auto& self, il::ExprId id) -> il::ExprId {
    if (!id.valid()) {
      return id;
    }
    if (const auto it = memo.find(id.index()); it != memo.end()) {
      return it->second;
    }
    const il::Expr& e = fn.expr(id);
    if (e.op == il::ExprOp::Value && static_cast<uint32_t>(e.immediate) == oldVal.index()) {
      memo[id.index()] = replacement;
      return replacement;
    }
    bool changed = false;
    il::Expr copy = e;
    for (uint8_t i = 0; i < copy.operandCount; ++i) {
      const il::ExprId next = self(self, copy.operands[i]);
      if (next != copy.operands[i]) {
        copy.operands[i] = next;
        changed = true;
      }
    }
    const il::ExprId out = changed ? fn.intern(copy) : id;
    memo[id.index()] = out;
    return out;
  };

  std::vector<il::ExprId> buf;
  for (const il::BlockId bid : fn.blockHandles()) {
    for (const il::OpId oid : fn.block(bid).ops) {
      const auto ops = fn.operands(fn.op(oid));
      bool changed = false;
      buf.resize(ops.size());
      for (std::size_t i = 0; i < ops.size(); ++i) {
        buf[i] = rewriteExpr(rewriteExpr, ops[i]);
        changed = changed || buf[i] != ops[i];
      }
      if (changed) {
        fn.setOperands(oid, buf);
      }
    }
  }
}

/// Returns true if `value` is referenced by any op in `fn`.
[[nodiscard]] bool hasAnyUse(const il::Function& fn, il::ValueId target) {
  std::unordered_set<uint32_t> visited;
  auto exprUses = [&](auto& self, il::ExprId id) -> bool {
    if (!id.valid() || !visited.insert(id.index()).second) {
      return false;
    }
    const il::Expr& e = fn.expr(id);
    if (e.op == il::ExprOp::Value && static_cast<uint32_t>(e.immediate) == target.index()) {
      return true;
    }
    for (uint8_t i = 0; i < e.operandCount; ++i) {
      if (self(self, e.operands[i])) {
        return true;
      }
    }
    return false;
  };
  for (const il::BlockId bid : fn.blockHandles()) {
    for (const il::OpId oid : fn.block(bid).ops) {
      for (const il::ExprId arg : fn.operands(fn.op(oid))) {
        if (exprUses(exprUses, arg)) {
          return true;
        }
      }
    }
  }
  return false;
}

}  // namespace

bool hasUnresolvedIndirectBranch(const il::Function& function) {
  const auto reachable = analysis::reachableBlocks(function);
  for (const il::BlockId bid : reachable) {
    const il::Block& blk = function.block(bid);
    if (blk.ops.empty()) {
      continue;
    }
    const il::Op& term = function.op(blk.ops.back());
    if (term.code == il::OpCode::IndirectBranch && function.targets(term).empty()) {
      return true;
    }
  }
  return false;
}

bool tryInlineLeafHelpers(il::Function& function, const spec::SpecEngine& engine,
                          const ByteReader& reader, pass::Registry& registry,
                          const DriverOptions& options, LeafHelperCache& cache) {
  if (!options.inlineLeafHelpers || !hasUnresolvedIndirectBranch(function)) {
    return false;
  }

  const auto reachable = analysis::reachableBlocks(function);
  std::vector<il::BlockId> unresolvedBlocks;
  for (const il::BlockId bid : reachable) {
    const il::Block& blk = function.block(bid);
    if (blk.ops.empty()) {
      continue;
    }
    const il::Op& term = function.op(blk.ops.back());
    if (term.code == il::OpCode::IndirectBranch && function.targets(term).empty()) {
      unresolvedBlocks.push_back(bid);
    }
  }
  if (unresolvedBlocks.empty()) {
    return false;
  }

  const analysis::AbiSpec abi = analysis::AbiSpec::defaultFor(function);

  // Backward reachability from unresolved indirect branches: any small leaf
  // helper on a path reaching an unresolved branch can obscure both its return
  // value and its exact memory footprint (blocking StackProp forwarding of
  // return-address slots across an intervening branch).
  std::unordered_set<uint32_t> canReachUnresolved;
  std::vector<il::BlockId> bwork = unresolvedBlocks;
  for (const il::BlockId ub : unresolvedBlocks) {
    canReachUnresolved.insert(ub.index());
  }
  while (!bwork.empty()) {
    const il::BlockId cur = bwork.back();
    bwork.pop_back();
    for (const il::BlockId pred : function.block(cur).predecessors) {
      if (reachable.contains(pred) && canReachUnresolved.insert(pred.index()).second) {
        bwork.push_back(pred);
      }
    }
  }

  analysis::ImageEval targetEval(function, reader, options.entryRegs, options.memory.immutable,
                                 options.callSiteFacts);

  struct CallSite {
    il::BlockId block;
    il::OpId callOp;
    uint64_t calleeVa = 0;
  };
  std::vector<CallSite> sites;
  for (const il::BlockId bid : reachable) {
    if (!canReachUnresolved.contains(bid.index())) {
      continue;
    }
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code != il::OpCode::Call) {
        continue;
      }
      const auto ops = function.operands(op);
      if (ops.empty()) {
        continue;
      }
      uint64_t calleeVa = 0;
      if (!function.asConstant(ops[0], calleeVa)) {
        const analysis::ValueSet vs = targetEval.eval(ops[0]);
        if (!vs.isTop() && vs.values().size() == 1) {
          calleeVa = vs.values().front();
        }
      }
      if (calleeVa == 0 || calleeVa == function.entryVa()) {
        continue;
      }
      if (!options.memory.isExecutable(calleeVa)) {
        continue;
      }
      if (analysis::importNameForPltStub(calleeVa, reader, options.memory).has_value()) {
        continue;
      }
      sites.push_back({bid, oid, calleeVa});
    }
  }
  if (sites.empty()) {
    return false;
  }

  bool inlinedAny = false;
  for (const CallSite& site : sites) {
    auto it = cache.find(site.calleeVa);
    if (it == cache.end()) {
      std::unique_ptr<il::Function> cached;
      // Fast pre-check: reject multi-block or oversized (>512B) callees before
      // running the SSA pipeline.
      const spec::LiftRange leafFence{site.calleeVa, site.calleeVa + 512};
      const auto probeLift =
          spec::liftFunction(engine, reader, site.calleeVa, options.memory, nullptr, leafFence);
      if (probeLift && probeLift->function->blockCount() == 1 && probeLift->unresolved.empty() &&
          probeLift->external.empty()) {
        DriverOptions leafOpts = options;
        leafOpts.target = il::Maturity::Ssa;
        leafOpts.maxRounds = 1;
        leafOpts.extendWhileProving = false;
        leafOpts.callSiteFacts = nullptr;
        leafOpts.fence = FunctionFence{site.calleeVa, site.calleeVa + 512, true};
        leafOpts.inlineLeafHelpers = false;
        leafOpts.observer = nullptr;
        leafOpts.discoveryObserver = nullptr;
        leafOpts.executionCoverage = nullptr;

        if (auto lifted = decompile(engine, reader, site.calleeVa, registry, leafOpts)) {
          std::size_t maxArg = 0;
          if (isEligibleLeafHelper(*lifted->function, abi, maxArg)) {
            cached = std::move(lifted->function);
          }
        }
      }
      it = cache.emplace(site.calleeVa, std::move(cached)).first;
    }
    const il::Function* callee = it->second.get();
    if (callee == nullptr) {
      continue;
    }

    const il::Op& callOp = function.op(site.callOp);
    const auto callOps = function.operands(callOp);
    const std::vector<il::ExprId> argExprs(callOps.begin() + 1, callOps.end());
    const uint64_t callVa = callOp.va;
    const il::ValueId callResult = callOp.result;

    // Verify all EntryReg leaves in `callee` can be bound to `argExprs`.
    const il::Block& cb0 = callee->block(callee->entryBlock());
    const auto retOps = callee->operands(callee->op(cb0.ops.back()));
    if (callResult.valid() && retOps.empty() && hasAnyUse(function, callResult)) {
      continue;
    }

    std::unordered_map<uint32_t, il::ExprId> valueMap;
    std::unordered_map<uint32_t, il::ExprId> exprMemo;
    auto cloneExpr = [&](auto& self, il::ExprId srcId) -> il::ExprId {
      if (!srcId.valid()) {
        return {};
      }
      if (const auto found = exprMemo.find(srcId.index()); found != exprMemo.end()) {
        return found->second;
      }
      const il::Expr& e = callee->expr(srcId);
      il::ExprId out;
      if (e.op == il::ExprOp::EntryReg) {
        const il::RegId reg{static_cast<uint32_t>(e.immediate)};
        const auto idx = argIndexForReg(*callee, reg, abi);
        if (!idx.has_value() || *idx >= argExprs.size()) {
          return {};
        }
        il::ExprId bound = argExprs[*idx];
        const il::Type boundType = function.expr(bound).type;
        if (boundType != e.type) {
          if (boundType.isScalarInteger() && e.type.isScalarInteger()) {
            if (boundType.bits() > e.type.bits()) {
              bound = function.cast(il::ExprOp::Trunc, e.type, bound);
            } else {
              bound = function.cast(il::ExprOp::ZExt, e.type, bound);
            }
          } else {
            return {};
          }
        }
        out = bound;
      } else if (e.op == il::ExprOp::Value) {
        const auto vit = valueMap.find(static_cast<uint32_t>(e.immediate));
        if (vit == valueMap.end()) {
          return {};
        }
        out = vit->second;
      } else {
        il::Expr copy = e;
        for (uint8_t i = 0; i < copy.operandCount; ++i) {
          copy.operands[i] = self(self, copy.operands[i]);
          if (!copy.operands[i].valid()) {
            return {};
          }
        }
        out = function.intern(copy);
      }
      exprMemo[srcId.index()] = out;
      return out;
    };

    // Dry-run check: make sure every EntryReg index is within `argExprs.size()`.
    std::size_t maxArgNeeded = 0;
    if (!isEligibleLeafHelper(*callee, abi, maxArgNeeded)) {
      continue;
    }
    if (argExprs.size() <= maxArgNeeded) {
      // Check whether any EntryReg is actually used.
      bool usesAnyArg = false;
      for (const il::ExprId eid : callee->exprHandles()) {
        if (callee->expr(eid).op == il::ExprOp::EntryReg) {
          usesAnyArg = true;
          break;
        }
      }
      if (usesAnyArg) {
        continue;
      }
    }

    // Temporarily detach the block terminator so `appendLoad`/`appendStore`
    // satisfy the terminator-at-end invariant, then splice the appended ops
    // right before `site.callOp` and re-attach the terminator.
    auto& blkOps = function.block(site.block).ops;
    const il::OpId savedTerm = blkOps.back();
    blkOps.pop_back();

    std::size_t appended = 0;
    bool ok = true;
    for (std::size_t i = 0; i + 1 < cb0.ops.size(); ++i) {
      const il::Op& cop = callee->op(cb0.ops[i]);
      if (cop.code == il::OpCode::Nop) {
        continue;
      }
      const auto cops = callee->operands(cop);
      if (cop.code == il::OpCode::Load && cops.size() >= 1) {
        const il::ExprId addr = cloneExpr(cloneExpr, cops[0]);
        if (!addr.valid()) {
          ok = false;
          break;
        }
        const il::ValueId newVal = function.appendLoad(site.block, callVa, cop.type, addr);
        valueMap[cop.result.index()] = function.valueRef(newVal);
        ++appended;
      } else if (cop.code == il::OpCode::Store && cops.size() >= 2) {
        const il::ExprId addr = cloneExpr(cloneExpr, cops[0]);
        const il::ExprId data = cloneExpr(cloneExpr, cops[1]);
        if (!addr.valid() || !data.valid()) {
          ok = false;
          break;
        }
        function.appendStore(site.block, callVa, cop.type, addr, data);
        ++appended;
      }
    }

    il::ExprId retExpr;
    if (ok && callResult.valid() && !retOps.empty()) {
      retExpr = cloneExpr(cloneExpr, retOps[0]);
      if (!retExpr.valid()) {
        ok = false;
      } else {
        const il::Type callType = function.value(callResult).type;
        const il::Type retType = function.expr(retExpr).type;
        if (callType != retType) {
          if (callType.isScalarInteger() && retType.isScalarInteger()) {
            retExpr = retType.bits() > callType.bits()
                          ? function.cast(il::ExprOp::Trunc, callType, retExpr)
                          : function.cast(il::ExprOp::ZExt, callType, retExpr);
          } else {
            ok = false;
          }
        }
      }
    }

    if (!ok) {
      // Roll back appended ops cleanly before restoring the terminator.
      while (appended-- > 0) {
        const il::OpId tailOp = function.block(site.block).ops.back();
        function.removeOp(site.block, tailOp);
      }
      function.block(site.block).ops.push_back(savedTerm);
      continue;
    }

    // Splice the appended ops right before `site.callOp`, restore the
    // terminator, rebind uses of `callResult`, and remove the call op.
    function.moveTailOpsBefore(site.block, site.callOp, appended);
    function.block(site.block).ops.push_back(savedTerm);
    if (callResult.valid()) {
      if (retExpr.valid()) {
        replaceValueUses(function, callResult, retExpr);
      }
    }
    function.removeOp(site.block, site.callOp);
    inlinedAny = true;
  }

  return inlinedAny;
}

}  // namespace xdec::decompile
