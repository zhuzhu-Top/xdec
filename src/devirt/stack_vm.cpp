#include "xdec/devirt/stack_vm.h"

#include <algorithm>
#include <charconv>
#include <fstream>
#include <optional>
#include <sstream>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/il/ceval.h"
#include "xdec/il/verify.h"

namespace xdec::devirt {

namespace {

class ValueSubst {
 public:
  [[nodiscard]] bool empty() const noexcept { return map_.empty(); }
  [[nodiscard]] bool has(il::ValueId v) const noexcept { return map_.contains(v); }
  void set(il::ValueId v, il::ExprId repl) {
    map_[v] = repl;
    memo_.clear();
  }

  [[nodiscard]] il::ExprId apply(il::Function& fn, il::ExprId id) {
    if (!id.valid() || map_.empty()) {
      return id;
    }
    if (const auto it = memo_.find(id); it != memo_.end()) {
      return it->second;
    }
    const il::Expr expr = fn.expr(id);
    il::ExprId out = id;
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId v{static_cast<uint32_t>(expr.immediate)};
      if (const auto it = map_.find(v); it != map_.end()) {
        out = it->second;
      }
    } else if (expr.operandCount > 0) {
      il::Expr rebuilt = expr;
      bool changed = false;
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        const il::ExprId next = apply(fn, expr.operands[i]);
        changed |= next != expr.operands[i];
        rebuilt.operands[i] = next;
      }
      if (changed) {
        out = fn.intern(rebuilt);
      }
    }
    memo_.emplace(id, out);
    return out;
  }

 private:
  std::unordered_map<il::ValueId, il::ExprId> map_;
  std::unordered_map<il::ExprId, il::ExprId> memo_;
};

[[nodiscard]] il::ExprId unwrapCasts(const il::Function& fn, il::ExprId id) {
  while (id.valid()) {
    const il::Expr& e = fn.expr(id);
    if ((e.op == il::ExprOp::ZExt || e.op == il::ExprOp::SExt ||
         e.op == il::ExprOp::Trunc || e.op == il::ExprOp::Bitcast) &&
        e.operandCount == 1) {
      id = e.operands[0];
      continue;
    }
    break;
  }
  return id;
}

[[nodiscard]] bool isEntryReg(const il::Function& fn, il::ExprId id, il::RegId root) {
  if (!root.valid() || !id.valid()) {
    return false;
  }
  id = unwrapCasts(fn, id);
  const il::Expr& e = fn.expr(id);
  return e.op == il::ExprOp::EntryReg &&
         il::RegId{static_cast<uint32_t>(e.immediate)} == root;
}

/// Checks if `addr` is `entryReg(root) + expectedOffset`.
[[nodiscard]] bool isEntryRegPlusConst(const il::Function& fn, il::ExprId addr,
                                       il::RegId root, uint64_t expectedOffset) {
  if (!root.valid() || !addr.valid()) {
    return false;
  }
  addr = unwrapCasts(fn, addr);
  if (expectedOffset == 0 && isEntryReg(fn, addr, root)) {
    return true;
  }
  const il::Expr& e = fn.expr(addr);
  if (e.op == il::ExprOp::Add && e.operandCount == 2) {
    uint64_t c = 0;
    if (isEntryReg(fn, e.operands[0], root) && fn.asConstant(e.operands[1], c) &&
        c == expectedOffset) {
      return true;
    }
    if (isEntryReg(fn, e.operands[1], root) && fn.asConstant(e.operands[0], c) &&
        c == expectedOffset) {
      return true;
    }
  }
  return false;
}

/// Checks whether `ptrExpr` is `Load(entryReg(ctxRoot) + expectedOffset)` (or
/// a Phi whose inputs all come from such loads, or directly `entryReg(ctxRoot)`
/// when no offset is configured).
[[nodiscard]] bool matchesCtxField(const il::Function& fn, il::ExprId ptrExpr,
                                   il::RegId ctxRoot,
                                   std::optional<uint64_t> expectedOffset,
                                   unsigned depth = 0) {
  if (!ctxRoot.valid() || !expectedOffset.has_value()) {
    return true;
  }
  if (!ptrExpr.valid() || depth > 4) {
    return false;
  }
  ptrExpr = unwrapCasts(fn, ptrExpr);
  const il::Expr& e = fn.expr(ptrExpr);
  if (e.op != il::ExprOp::Value) {
    return false;
  }
  const il::ValueId val{static_cast<uint32_t>(e.immediate)};
  if (!fn.hasValue(val)) {
    return false;
  }
  const il::OpId defId = fn.value(val).definition;
  if (!defId.valid() || !fn.hasOp(defId)) {
    return false;
  }
  const il::Op& def = fn.op(defId);
  if (def.code == il::OpCode::Load) {
    const auto ops = fn.operands(def);
    return !ops.empty() && isEntryRegPlusConst(fn, ops[0], ctxRoot, *expectedOffset);
  }
  if (def.code == il::OpCode::Phi) {
    const auto ops = fn.operands(def);
    if (ops.empty()) {
      return false;
    }
    for (const il::ExprId in : ops) {
      if (fn.expr(in).op == il::ExprOp::Value &&
          il::ValueId{static_cast<uint32_t>(fn.expr(in).immediate)} == val) {
        continue;
      }
      if (!matchesCtxField(fn, in, ctxRoot, expectedOffset, depth + 1)) {
        return false;
      }
    }
    return true;
  }
  return false;
}

[[nodiscard]] il::ExprId coerceWidth(il::Function& fn, il::ExprId expr,
                                     il::Type targetType) {
  if (!expr.valid()) {
    return expr;
  }
  const il::Type srcType = fn.expr(expr).type;
  if (srcType == targetType) {
    return expr;
  }
  if (srcType.isScalarInteger() && targetType.isScalarInteger()) {
    if (srcType.bits() > targetType.bits()) {
      return fn.cast(il::ExprOp::Trunc, targetType, expr);
    }
    return fn.cast(il::ExprOp::ZExt, targetType, expr);
  }
  return expr;
}

[[nodiscard]] std::optional<uint64_t> evalConstU64(const il::Function& fn,
                                                   il::ExprId id) {
  uint64_t out = 0;
  if (fn.asConstantThroughCasts(id, out)) {
    return out;
  }
  il::ConcreteValue cv{};
  if (il::tryEvalConst(fn, id, cv) && cv.hi == 0) {
    return cv.lo;
  }
  return std::nullopt;
}

[[nodiscard]] const StackVmBinding* findBinding(
    const il::Function& fn, const il::Op& op,
    const std::unordered_map<uint64_t, StackVmBinding>& byVa) {
  if (op.code != il::OpCode::Call) {
    return nullptr;
  }
  const auto ops = fn.operands(op);
  if (ops.empty()) {
    return nullptr;
  }
  uint64_t target = 0;
  if (!fn.asConstant(ops[0], target)) {
    return nullptr;
  }
  const auto it = byVa.find(target);
  return it == byVa.end() ? nullptr : &it->second;
}

[[nodiscard]] bool isLoadFromErrPtr(const il::Function& fn, il::ExprId id,
                                    il::RegId errRoot) {
  if (!errRoot.valid() || !id.valid()) {
    return false;
  }
  id = unwrapCasts(fn, id);
  const il::Expr& e = fn.expr(id);
  if (e.op != il::ExprOp::Value) {
    return false;
  }
  const il::ValueId v{static_cast<uint32_t>(e.immediate)};
  if (!fn.hasValue(v)) {
    return false;
  }
  const il::OpId defId = fn.value(v).definition;
  if (!defId.valid() || !fn.hasOp(defId)) {
    return false;
  }
  const il::Op& def = fn.op(defId);
  if (def.code != il::OpCode::Load) {
    return false;
  }
  const auto ops = fn.operands(def);
  return !ops.empty() && isEntryReg(fn, ops[0], errRoot);
}

void prunePhiSlots(il::Function& fn,
                   std::unordered_map<uint32_t, std::vector<std::size_t>>& prunedByBlock) {
  for (auto& [bIdx, slots] : prunedByBlock) {
    const il::BlockId bid{bIdx};
    std::sort(slots.begin(), slots.end(), std::greater<std::size_t>{});
    slots.erase(std::unique(slots.begin(), slots.end()), slots.end());
    for (const il::OpId oid : fn.block(bid).ops) {
      if (fn.op(oid).code != il::OpCode::Phi) {
        break;
      }
      const auto ops = fn.operands(fn.op(oid));
      std::vector<il::ExprId> pruned(ops.begin(), ops.end());
      for (const std::size_t s : slots) {
        if (s < pruned.size()) {
          pruned.erase(pruned.begin() + static_cast<std::ptrdiff_t>(s));
        }
      }
      fn.setOperands(oid, pruned);
    }
  }
}

void applySubstEverywhere(il::Function& fn, ValueSubst& subst) {
  if (subst.empty()) {
    return;
  }
  for (const il::BlockId bid : fn.blockHandles()) {
    for (const il::OpId oid : fn.block(bid).ops) {
      const auto ops = fn.operands(fn.op(oid));
      if (ops.empty()) {
        continue;
      }
      std::vector<il::ExprId> rewritten(ops.begin(), ops.end());
      bool touched = false;
      for (il::ExprId& arg : rewritten) {
        const il::ExprId next = subst.apply(fn, arg);
        touched |= next != arg;
        arg = next;
      }
      if (touched) {
        fn.setOperands(oid, rewritten);
      }
    }
  }
}

/// Phase 1: Fold `if (*errPtr != 0)` / `if (*errPtr == 0)` error-guard checks
/// following VM helper calls to the non-error path.
std::size_t foldErrorGuards(
    il::Function& fn, const std::unordered_map<uint64_t, StackVmBinding>& byVa,
    il::RegId errRoot) {
  if (!errRoot.valid()) {
    return 0;
  }
  const analysis::Dominators dom = analysis::Dominators::compute(fn);
  std::unordered_map<uint32_t, std::vector<std::size_t>> prunedSlots;
  std::vector<std::pair<il::BlockId, il::OpId>> deadErrLoads;
  std::size_t folded = 0;

  for (const il::BlockId bid : fn.blockHandles()) {
    if (!dom.reachable(bid)) {
      continue;
    }
    const auto& ops = fn.block(bid).ops;
    if (ops.size() < 2) {
      continue;
    }
    const il::OpId termId = ops.back();
    const il::Op& term = fn.op(termId);
    if (term.code != il::OpCode::CondBranch) {
      continue;
    }
    bool hasVmCall = false;
    for (const il::OpId oid : ops) {
      if (findBinding(fn, fn.op(oid), byVa) != nullptr) {
        hasVmCall = true;
        break;
      }
    }
    if (!hasVmCall) {
      continue;
    }

    const auto termOps = fn.operands(term);
    const auto targets = fn.targets(term);
    if (termOps.empty() || targets.size() != 2) {
      continue;
    }

    const il::Expr& cond = fn.expr(termOps[0]);
    il::BlockId okTarget{};
    il::BlockId errTarget{};
    if ((cond.op == il::ExprOp::CmpNe || cond.op == il::ExprOp::CmpEq) &&
        cond.operandCount == 2) {
      uint64_t zero = 1;
      bool matches = false;
      if (isLoadFromErrPtr(fn, cond.operands[0], errRoot) &&
          fn.asConstant(cond.operands[1], zero) && zero == 0) {
        matches = true;
      } else if (isLoadFromErrPtr(fn, cond.operands[1], errRoot) &&
                 fn.asConstant(cond.operands[0], zero) && zero == 0) {
        matches = true;
      }
      if (matches) {
        if (cond.op == il::ExprOp::CmpNe) {
          errTarget = targets[0];
          okTarget = targets[1];
        } else {
          okTarget = targets[0];
          errTarget = targets[1];
        }
      }
    }
    if (!okTarget.valid() || okTarget == errTarget) {
      continue;
    }

    const auto& errPreds = fn.block(errTarget).predecessors;
    for (std::size_t slot = 0; slot < errPreds.size(); ++slot) {
      if (errPreds[slot] == bid) {
        prunedSlots[errTarget.index()].push_back(slot);
      }
    }
    const uint64_t va = term.va;
    fn.dropTerminator(bid);
    (void)fn.appendBranch(bid, va, okTarget);
    ++folded;
  }

  if (folded > 0) {
    prunePhiSlots(fn, prunedSlots);
    fn.rebuildEdges();
  }
  return folded;
}

/// Removes dead `Load` ops in reachable blocks whose results have zero uses
/// anywhere in the function (cleaning up orphaned `*errPtr` and `*(ctx+off)`
/// loads left behind after guard folding and stack lifting).
void sweepDeadLoads(il::Function& fn) {
  std::vector<uint8_t> used(fn.valueCount(), 0);
  std::vector<uint8_t> seen(fn.exprCount(), 0);
  std::vector<il::ExprId> work;
  for (const il::BlockId bid : fn.blockHandles()) {
    for (const il::OpId oid : fn.block(bid).ops) {
      for (const il::ExprId arg : fn.operands(fn.op(oid))) {
        work.clear();
        work.push_back(arg);
        while (!work.empty()) {
          const il::ExprId id = work.back();
          work.pop_back();
          if (!id.valid() || seen[id.asSize()] != 0) {
            continue;
          }
          seen[id.asSize()] = 1;
          const il::Expr& e = fn.expr(id);
          if (e.op == il::ExprOp::Value) {
            const uint32_t v = static_cast<uint32_t>(e.immediate);
            if (v < used.size()) {
              used[v] = 1;
            }
          } else {
            for (unsigned i = 0; i < e.operandCount; ++i) {
              work.push_back(e.operands[i]);
            }
          }
        }
      }
    }
  }

  for (const il::BlockId bid : fn.blockHandles()) {
    const auto ops = fn.block(bid).ops;
    for (const il::OpId oid : ops) {
      const il::Op& op = fn.op(oid);
      if (op.code == il::OpCode::Load && op.result.valid() &&
          op.result.asSize() < used.size() && used[op.result.asSize()] == 0) {
        fn.removeOp(bid, oid);
      }
    }
  }
}

/// Bypasses empty forwarding blocks (`ops.size() == 1 && Branch(target)`),
/// keeping Phi predecessor slots in sync.
std::size_t bypassEmptyBlocks(il::Function& fn) {
  const analysis::Dominators dom = analysis::Dominators::compute(fn);
  const auto isEmptyForwarder = [&](il::BlockId b) -> il::BlockId {
    if (!b.valid() || b == fn.entryBlock() || !dom.reachable(b) || fn.block(b).external) {
      return {};
    }
    const auto& ops = fn.block(b).ops;
    if (ops.size() != 1) {
      return {};
    }
    const il::Op& term = fn.op(ops[0]);
    if (term.code != il::OpCode::Branch) {
      return {};
    }
    const auto tgts = fn.targets(term);
    if (tgts.size() != 1 || tgts[0] == b || fn.block(tgts[0]).external) {
      return {};
    }
    return tgts[0];
  };

  // Only bypass an empty forwarder `B -> Next` when `Next` has no Phis (or when
  // `B` has a single predecessor that is not already a predecessor of `Next`),
  // guaranteeing Phi slot integrity with zero ambiguity.
  std::size_t bypassed = 0;
  bool changed = true;
  while (changed) {
    changed = false;
    for (const il::BlockId b : fn.blockHandles()) {
      const il::BlockId next = isEmptyForwarder(b);
      if (!next.valid()) {
        continue;
      }
      const bool nextHasPhis =
          !fn.block(next).ops.empty() &&
          fn.op(fn.block(next).ops.front()).code == il::OpCode::Phi;
      const auto preds = fn.block(b).predecessors;
      if (preds.empty()) {
        continue;
      }
      if (nextHasPhis) {
        if (preds.size() != 1 || preds[0] == b || preds[0] == next) {
          continue;
        }
        const auto& nextPreds = fn.block(next).predecessors;
        if (std::find(nextPreds.begin(), nextPreds.end(), preds[0]) != nextPreds.end()) {
          continue;
        }
      }

      // If `next` has Phis, remember old slot -> pred mapping so we can remap `b -> preds[0]`.
      const auto oldNextPreds = fn.block(next).predecessors;
      std::vector<std::pair<il::OpId, std::vector<il::ExprId>>> nextPhis;
      if (nextHasPhis) {
        for (const il::OpId oid : fn.block(next).ops) {
          if (fn.op(oid).code != il::OpCode::Phi) {
            break;
          }
          const auto ops = fn.operands(fn.op(oid));
          nextPhis.emplace_back(oid, std::vector<il::ExprId>(ops.begin(), ops.end()));
        }
      }

      bool rewiredAny = false;
      for (const il::BlockId p : preds) {
        const il::OpId pTermId = fn.block(p).terminator();
        if (!pTermId.valid()) {
          continue;
        }
        const il::Op& pTerm = fn.op(pTermId);
        if (pTerm.code == il::OpCode::IndirectBranch) {
          continue;
        }
        const auto pTargets = fn.targets(pTerm);
        std::vector<il::BlockId> updated(pTargets.begin(), pTargets.end());
        bool touched = false;
        for (il::BlockId& t : updated) {
          if (t == b) {
            t = next;
            touched = true;
          }
        }
        if (touched) {
          fn.setTargets(pTermId, updated);
          rewiredAny = true;
        }
      }
      if (!rewiredAny) {
        continue;
      }
      const uint64_t bVa = fn.op(fn.block(b).ops.back()).va;
      fn.dropTerminator(b);
      (void)fn.appendUnreachable(b, bVa);
      fn.rebuildEdges();

      if (nextHasPhis) {
        const auto& newNextPreds = fn.block(next).predecessors;
        std::unordered_map<uint32_t, std::size_t> oldSlot;
        for (std::size_t i = 0; i < oldNextPreds.size(); ++i) {
          oldSlot.try_emplace(oldNextPreds[i].index(), i);
        }
        const std::size_t bSlot = oldSlot.at(b.index());
        for (const auto& [phiId, oldOps] : nextPhis) {
          std::vector<il::ExprId> newOps;
          newOps.reserve(newNextPreds.size());
          for (const il::BlockId np : newNextPreds) {
            if (np == preds[0]) {
              newOps.push_back(oldOps[bSlot]);
            } else {
              newOps.push_back(oldOps[oldSlot.at(np.index())]);
            }
          }
          fn.setOperands(phiId, newOps);
        }
      }

      ++bypassed;
      changed = true;
    }
  }
  return bypassed;
}

/// Phase 2: Symbolically lift virtual operand stack operations across maximal
/// linear chains `[B_0 -> B_1 -> ... -> B_k]`.
void liftLinearChains(
    il::Function& fn, const StackVmOptions& options,
    const std::unordered_map<uint64_t, StackVmBinding>& byVa,
    il::RegId ctxRoot, StackVmReport& report) {
  const analysis::Dominators dom = analysis::Dominators::compute(fn);
  const il::Type wordType = il::Type::integer(options.wordBits);

  // Build maximal linear chains: a block `B` starts a chain if it is reachable
  // and is NOT the sole successor of a single `Branch`-terminated predecessor
  // (or has Phis, or is entry).
  const auto soleChainPred = [&](il::BlockId b) -> il::BlockId {
    if (b == fn.entryBlock() || !dom.reachable(b) || fn.block(b).external) {
      return {};
    }
    const auto& ops = fn.block(b).ops;
    if (!ops.empty() && fn.op(ops.front()).code == il::OpCode::Phi) {
      return {};
    }
    const auto& preds = fn.block(b).predecessors;
    if (preds.size() != 1 || preds[0] == b || !dom.reachable(preds[0])) {
      return {};
    }
    const il::OpId pTerm = fn.block(preds[0]).terminator();
    if (!pTerm.valid() || fn.op(pTerm).code != il::OpCode::Branch) {
      return {};
    }
    return preds[0];
  };

  const auto soleChainSucc = [&](il::BlockId b) -> il::BlockId {
    const il::OpId termId = fn.block(b).terminator();
    if (!termId.valid() || fn.op(termId).code != il::OpCode::Branch) {
      return {};
    }
    const auto tgts = fn.targets(fn.op(termId));
    if (tgts.size() != 1) {
      return {};
    }
    const il::BlockId succ = tgts[0];
    return soleChainPred(succ) == b ? succ : il::BlockId{};
  };

  std::vector<uint8_t> visited(fn.blockCount(), 0);
  ValueSubst globalSubst;
  std::vector<std::pair<il::BlockId, il::OpId>> opsToRemove;

  struct PendingFlush {
    il::BlockId block;
    uint64_t pushTargetVa = 0;
    il::Type callRetType;
    std::vector<il::ExprId> prefixArgs;  // [target, arg0, ..., stackPtr] before valueArg
    std::vector<il::ExprId> values;      // bottom-to-top values to push
  };
  std::vector<PendingFlush> pendingFlushes;

  for (const il::BlockId start : fn.blockHandles()) {
    if (!dom.reachable(start) || visited[start.index()] != 0 ||
        soleChainPred(start).valid()) {
      continue;
    }

    std::vector<il::BlockId> chain;
    for (il::BlockId cur = start; cur.valid() && visited[cur.index()] == 0;) {
      visited[cur.index()] = 1;
      chain.push_back(cur);
      cur = soleChainSucc(cur);
    }

    // Track symbolic operand stack across `chain`.
    struct StackItem {
      il::ExprId value;  // typed at `wordType`
    };
    std::vector<StackItem> vstack;
    std::vector<std::pair<il::BlockId, il::OpId>> segOps;
    // Captured template for re-emitting surviving Push calls at flush points.
    uint64_t pushTargetVa = 0;
    il::Type pushRetType = il::Type::integer(64);
    std::vector<il::ExprId> pushPrefixArgs;  // operands before valueArgIdx
    int pushValArgPos = -1;

    // Also track constant-slot locals across `chain`.
    struct LocalEntry {
      il::ExprId value;
      il::BlockId storeBlock{};
      il::OpId storeOp{};
      bool readSinceStore = false;
    };
    std::unordered_map<uint64_t, LocalEntry> locals;

    const auto commitSegment = [&](il::BlockId flushBlock) {
      if (segOps.empty()) {
        return;
      }
      if (!vstack.empty()) {
        if (!flushBlock.valid() || pushTargetVa == 0 || pushValArgPos < 0) {
          // Cannot safely flush mid-block without a valid push template: keep segment intact.
          vstack.clear();
          segOps.clear();
          return;
        }
        PendingFlush pf;
        pf.block = flushBlock;
        pf.pushTargetVa = pushTargetVa;
        pf.callRetType = pushRetType;
        pf.prefixArgs = pushPrefixArgs;
        pf.values.reserve(vstack.size());
        for (const StackItem& item : vstack) {
          pf.values.push_back(item.value);
        }
        pendingFlushes.push_back(std::move(pf));
      }
      for (const auto& pair : segOps) {
        const il::Op& deadOp = fn.op(pair.second);
        if (deadOp.result.valid() && !globalSubst.has(deadOp.result)) {
          globalSubst.set(deadOp.result, fn.undefined(deadOp.type));
        }
        opsToRemove.push_back(pair);
      }
      report.stackOpsEliminated += segOps.size();
      vstack.clear();
      segOps.clear();
      pushTargetVa = 0;
      pushPrefixArgs.clear();
      pushValArgPos = -1;
    };

    for (std::size_t cIdx = 0; cIdx < chain.size(); ++cIdx) {
      const il::BlockId bid = chain[cIdx];
      const il::BlockId prevBlock = cIdx > 0 ? chain[cIdx - 1] : il::BlockId{};
      const auto ops = fn.block(bid).ops;

      // Flush before any barrier op inside `bid` using `prevBlock` if possible.
      for (std::size_t opPos = 0; opPos < ops.size(); ++opPos) {
        const il::OpId oid = ops[opPos];
        const il::Op& op = fn.op(oid);
        if (op.code != il::OpCode::Call) {
          continue;
        }
        const StackVmBinding* binding = findBinding(fn, op, byVa);
        if (binding == nullptr) {
          // Unknown external call: conservatively flush stack & forget locals.
          if (!vstack.empty()) {
            commitSegment(prevBlock);
          } else {
            commitSegment(bid);
          }
          locals.clear();
          continue;
        }

        const auto rawArgs = fn.operands(op);
        const auto getArg = [&](int argIdx) -> il::ExprId {
          const std::size_t pos = static_cast<std::size_t>(1 + argIdx);
          if (argIdx < 0 || pos >= rawArgs.size()) {
            return {};
          }
          return globalSubst.apply(fn, rawArgs[pos]);
        };

        const il::ExprId stkArg = getArg(binding->stackArgIdx);
        const bool isDataStack =
            matchesCtxField(fn, stkArg, ctxRoot, options.dataStackCtxOffset);
        const bool isLocals =
            matchesCtxField(fn, stkArg, ctxRoot, options.localsCtxOffset);

        switch (binding->op) {
          case StackVmOp::Push: {
            if (!isDataStack) {
              continue;
            }
            const il::ExprId val = getArg(binding->valueArgIdx);
            if (!val.valid()) {
              continue;
            }
            if (pushTargetVa == 0) {
              pushTargetVa = binding->targetVa;
              pushRetType = op.type;
              pushValArgPos = 1 + binding->valueArgIdx;
              pushPrefixArgs.clear();
              for (int k = 0; k < pushValArgPos; ++k) {
                pushPrefixArgs.push_back(globalSubst.apply(fn, rawArgs[static_cast<std::size_t>(k)]));
              }
            }
            vstack.push_back(StackItem{coerceWidth(fn, val, wordType)});
            segOps.emplace_back(bid, oid);
            break;
          }
          case StackVmOp::Pop: {
            if (!isDataStack) {
              continue;
            }
            if (vstack.empty()) {
              commitSegment(bid);
              continue;
            }
            const il::ExprId popped = vstack.back().value;
            vstack.pop_back();
            if (op.result.valid()) {
              globalSubst.set(op.result, coerceWidth(fn, popped, op.type));
            }
            segOps.emplace_back(bid, oid);
            break;
          }
          case StackVmOp::Dup: {
            if (!isDataStack) {
              continue;
            }
            if (vstack.empty()) {
              commitSegment(bid);
              continue;
            }
            vstack.push_back(vstack.back());
            segOps.emplace_back(bid, oid);
            break;
          }
          case StackVmOp::Pick: {
            if (!isDataStack) {
              continue;
            }
            const auto idx = evalConstU64(fn, getArg(binding->valueArgIdx));
            if (!idx.has_value() || *idx >= vstack.size()) {
              commitSegment(prevBlock);
              continue;
            }
            const StackItem picked = vstack[vstack.size() - 1 - static_cast<std::size_t>(*idx)];
            vstack.push_back(picked);
            segOps.emplace_back(bid, oid);
            break;
          }
          case StackVmOp::Swap: {
            if (!isDataStack) {
              continue;
            }
            const auto idx = evalConstU64(fn, getArg(binding->valueArgIdx));
            if (!idx.has_value() || *idx >= vstack.size()) {
              commitSegment(prevBlock);
              continue;
            }
            const std::size_t other = vstack.size() - 1 - static_cast<std::size_t>(*idx);
            std::swap(vstack.back(), vstack[other]);
            segOps.emplace_back(bid, oid);
            break;
          }
          case StackVmOp::StoreLocal: {
            if (!isLocals) {
              continue;
            }
            const auto slot = evalConstU64(fn, getArg(binding->valueArgIdx));
            const il::ExprId val = getArg(binding->valueArg2Idx);
            if (!slot.has_value() || !val.valid()) {
              locals.clear();
              continue;
            }
            const il::ExprId narrowed = coerceWidth(fn, val, wordType);
            if (const auto it = locals.find(*slot); it != locals.end()) {
              if (!it->second.readSinceStore && it->second.storeOp.valid()) {
                const il::Op& oldStore = fn.op(it->second.storeOp);
                if (oldStore.result.valid() && !globalSubst.has(oldStore.result)) {
                  globalSubst.set(oldStore.result, fn.undefined(oldStore.type));
                }
                opsToRemove.emplace_back(it->second.storeBlock, it->second.storeOp);
                ++report.deadLocalStoresRemoved;
              }
              it->second = LocalEntry{narrowed, bid, oid, false};
            } else {
              locals.emplace(*slot, LocalEntry{narrowed, bid, oid, false});
            }
            break;
          }
          case StackVmOp::LoadLocal: {
            if (!isLocals) {
              continue;
            }
            const auto slot = evalConstU64(fn, getArg(binding->valueArgIdx));
            if (!slot.has_value()) {
              for (auto& [k, entry] : locals) {
                (void)k;
                entry.readSinceStore = true;
              }
              continue;
            }
            if (const auto it = locals.find(*slot); it != locals.end()) {
              if (op.result.valid()) {
                globalSubst.set(op.result, coerceWidth(fn, it->second.value, op.type));
              }
              opsToRemove.emplace_back(bid, oid);
              ++report.localLoadsForwarded;
            }
            break;
          }
          case StackVmOp::EnterFrame:
          case StackVmOp::LeaveFrame: {
            if (isLocals) {
              locals.clear();
            }
            break;
          }
          case StackVmOp::FrameLen:
          case StackVmOp::LoopPush:
          case StackVmOp::LoopDec:
            break;
        }
      }
    }

    // End of chain: flush any remaining live virtual stack items right before
    // `chain.back()`'s terminator.
    if (!segOps.empty()) {
      commitSegment(chain.back());
    }
  }

  // Apply substitutions across the entire function before removing dead ops.
  applySubstEverywhere(fn, globalSubst);

  // Emit any surviving flushed Push calls right before their block's terminator.
  for (const PendingFlush& pf : pendingFlushes) {
    const il::OpId termId = fn.block(pf.block).terminator();
    if (!termId.valid()) {
      continue;
    }
    const il::Op savedTerm = fn.op(termId);
    const auto savedOpsSpan = fn.operands(savedTerm);
    const auto savedTgtsSpan = fn.targets(savedTerm);
    std::vector<il::ExprId> savedOps(savedOpsSpan.begin(), savedOpsSpan.end());
    std::vector<il::BlockId> savedTgts(savedTgtsSpan.begin(), savedTgtsSpan.end());

    fn.dropTerminator(pf.block);
    for (const il::ExprId val : pf.values) {
      const il::ExprId resolvedVal = globalSubst.apply(fn, val);
      std::vector<il::ExprId> callArgs = pf.prefixArgs;
      callArgs.push_back(coerceWidth(fn, resolvedVal, il::Type::integer(64)));
      const il::OpId newCall = fn.appendCall(pf.block, savedTerm.va, callArgs[0], pf.callRetType);
      fn.setOperands(newCall, callArgs);
    }
    // Restore original terminator.
    if (savedTerm.code == il::OpCode::Branch) {
      (void)fn.appendBranch(pf.block, savedTerm.va, savedTgts[0]);
    } else if (savedTerm.code == il::OpCode::CondBranch) {
      (void)fn.appendCondBranch(pf.block, savedTerm.va, savedOps[0], savedTgts[0], savedTgts[1]);
    } else if (savedTerm.code == il::OpCode::Return) {
      const il::OpId retId = fn.appendReturn(pf.block, savedTerm.va);
      if (!savedOps.empty()) {
        fn.setOperands(retId, savedOps);
      }
    } else if (savedTerm.code == il::OpCode::IndirectBranch) {
      const il::OpId indId = fn.appendIndirectBranch(pf.block, savedTerm.va, savedOps[0]);
      if (!savedTgts.empty()) {
        fn.setTargets(indId, savedTgts);
      }
    } else if (savedTerm.code == il::OpCode::Unreachable) {
      (void)fn.appendUnreachable(pf.block, savedTerm.va);
    }
  }

  // Remove eliminated ops (deduplicated).
  std::unordered_set<uint32_t> removedIds;
  for (const auto& [bid, oid] : opsToRemove) {
    if (removedIds.insert(oid.index()).second && fn.hasOp(oid)) {
      fn.removeOp(bid, oid);
    }
  }
}

/// Phase 3: Cross-block Push -> Pop Phi promotion.
/// Whenever every predecessor `p_i` of block `J` ends with a `Push(dataStk, v_i)`
/// (as its last data-stack op before the terminator, with no other side-effecting
/// op after it) and `J` begins with a `Pop(dataStk)` (as its first data-stack op
/// with no intervening side-effecting op), replace `J`'s `Pop` with an SSA Phi
/// and drop each `p_i`'s trailing `Push`.
std::size_t promoteCrossBlockStackPhis(
    il::Function& fn, const StackVmOptions& options,
    const std::unordered_map<uint64_t, StackVmBinding>& byVa,
    il::RegId ctxRoot) {
  const analysis::Dominators dom = analysis::Dominators::compute(fn);
  std::size_t promoted = 0;

  for (const il::BlockId join : fn.blockHandles()) {
    if (join == fn.entryBlock() || !dom.reachable(join) || fn.block(join).external) {
      continue;
    }
    const auto& preds = fn.block(join).predecessors;
    if (preds.empty()) {
      continue;
    }

    // Find first Pop(dataStk) in `join` before any Call/Store/Intrinsic.
    il::OpId popOpId{};
    for (const il::OpId oid : fn.block(join).ops) {
      const il::Op& op = fn.op(oid);
      if (op.code == il::OpCode::Phi || op.code == il::OpCode::Load ||
          op.code == il::OpCode::Nop) {
        continue;
      }
      if (op.code == il::OpCode::Call) {
        const StackVmBinding* b = findBinding(fn, op, byVa);
        if (b != nullptr && b->op == StackVmOp::Pop) {
          const auto ops = fn.operands(op);
          const std::size_t stkPos = static_cast<std::size_t>(1 + b->stackArgIdx);
          if (stkPos < ops.size() &&
              matchesCtxField(fn, ops[stkPos], ctxRoot, options.dataStackCtxOffset)) {
            popOpId = oid;
          }
        }
      }
      break;
    }
    if (!popOpId.valid()) {
      continue;
    }

    // Check every predecessor ends with a trailing Push(dataStk, v_i) (and only
    // branches to `join` once so the Push isn't shared with another successor).
    struct PredPush {
      il::BlockId pred;
      il::OpId pushOp;
      il::ExprId val;
    };
    std::vector<PredPush> predPushes;
    predPushes.reserve(preds.size());
    bool allMatch = true;
    std::unordered_set<uint32_t> seenPreds;
    for (const il::BlockId p : preds) {
      if (!dom.reachable(p) || !seenPreds.insert(p.index()).second) {
        allMatch = false;
        break;
      }
      const il::OpId pTermId = fn.block(p).terminator();
      if (!pTermId.valid() || fn.op(pTermId).code != il::OpCode::Branch) {
        allMatch = false;
        break;
      }
      const auto& pOps = fn.block(p).ops;
      il::OpId foundPush{};
      il::ExprId pushedVal{};
      for (std::size_t k = pOps.size() - 1; k-- > 0;) {
        const il::OpId oid = pOps[k];
        const il::Op& op = fn.op(oid);
        if (op.code == il::OpCode::Load || op.code == il::OpCode::Nop) {
          continue;
        }
        if (op.code == il::OpCode::Call) {
          const StackVmBinding* b = findBinding(fn, op, byVa);
          if (b != nullptr && b->op == StackVmOp::Push) {
            const auto ops = fn.operands(op);
            const std::size_t stkPos = static_cast<std::size_t>(1 + b->stackArgIdx);
            const std::size_t valPos = static_cast<std::size_t>(1 + b->valueArgIdx);
            if (stkPos < ops.size() && valPos < ops.size() &&
                matchesCtxField(fn, ops[stkPos], ctxRoot, options.dataStackCtxOffset)) {
              foundPush = oid;
              pushedVal = ops[valPos];
            }
          }
        }
        break;
      }
      if (!foundPush.valid()) {
        allMatch = false;
        break;
      }
      predPushes.push_back(PredPush{p, foundPush, pushedVal});
    }
    if (!allMatch) {
      continue;
    }

    const il::Op popOp = fn.op(popOpId);
    const il::ValueId phiVal = fn.prependPhi(join, popOp.va, popOp.type);
    const il::OpId phiOp = fn.value(phiVal).definition;
    std::vector<il::ExprId> phiInputs;
    phiInputs.reserve(predPushes.size());
    for (const PredPush& pp : predPushes) {
      phiInputs.push_back(coerceWidth(fn, pp.val, popOp.type));
    }
    fn.setOperands(phiOp, phiInputs);

    if (popOp.result.valid()) {
      ValueSubst subst;
      subst.set(popOp.result, fn.valueRef(phiVal));
      applySubstEverywhere(fn, subst);
    }
    fn.removeOp(join, popOpId);
    for (const PredPush& pp : predPushes) {
      const il::Op& pushOp = fn.op(pp.pushOp);
      if (pushOp.result.valid()) {
        ValueSubst pushSubst;
        pushSubst.set(pushOp.result, fn.undefined(pushOp.type));
        applySubstEverywhere(fn, pushSubst);
      }
      fn.removeOp(pp.pred, pp.pushOp);
    }
    ++promoted;
  }
  return promoted;
}

}  // namespace

Result<StackVmReport> StackVmDevirtualizer::run(il::Function& function,
                                                const StackVmOptions& options) {
  if (function.maturity() < il::Maturity::Ssa) {
    return err(DiagCode::Internal,
               "StackVmDevirtualizer requires Ssa or Vars maturity, got {}",
               il::toString(function.maturity()));
  }
  if (options.bindings.empty()) {
    return StackVmReport{};
  }

  std::unordered_map<uint64_t, StackVmBinding> byVa;
  for (const StackVmBinding& b : options.bindings) {
    byVa[b.targetVa] = b;
  }

  const auto resolveRoot = [&](const std::string& name) -> il::RegId {
    if (name.empty()) {
      return {};
    }
    const il::RegId r = function.registers().find(name);
    return r.valid() ? function.registers().rootOf(r) : il::RegId{};
  };
  const il::RegId errRoot = resolveRoot(options.errorPtrReg);
  const il::RegId ctxRoot = resolveRoot(options.ctxPtrReg);

  StackVmReport report;

  if (options.foldErrorGuards) {
    report.errorGuardsFolded = foldErrorGuards(function, byVa, errRoot);
    sweepDeadLoads(function);
  }

  for (unsigned round = 0; round < options.maxRounds; ++round) {
    const std::size_t beforeStack = report.stackOpsEliminated;
    const std::size_t beforeLocals =
        report.localLoadsForwarded + report.deadLocalStoresRemoved;
    const std::size_t beforePhis = report.crossBlockPhisCreated;
    const std::size_t beforeBypass = report.emptyBlocksBypassed;

    liftLinearChains(function, options, byVa, ctxRoot, report);
    sweepDeadLoads(function);
    report.emptyBlocksBypassed += bypassEmptyBlocks(function);
    report.crossBlockPhisCreated +=
        promoteCrossBlockStackPhis(function, options, byVa, ctxRoot);
    sweepDeadLoads(function);

    if (report.stackOpsEliminated == beforeStack &&
        (report.localLoadsForwarded + report.deadLocalStoresRemoved) == beforeLocals &&
        report.crossBlockPhisCreated == beforePhis &&
        report.emptyBlocksBypassed == beforeBypass) {
      break;
    }
  }

  const il::VerifyReport verifyReport = il::verify(function, function.maturity());
  if (!verifyReport.ok()) {
    return err(DiagCode::VerifyFailure,
               "StackVmDevirtualizer produced invalid IL:\n{}", verifyReport.format());
  }
  return report;
}

namespace {

[[nodiscard]] std::optional<StackVmOp> parseStackVmOp(std::string_view name) noexcept {
  if (name == "push") return StackVmOp::Push;
  if (name == "pop") return StackVmOp::Pop;
  if (name == "dup") return StackVmOp::Dup;
  if (name == "pick") return StackVmOp::Pick;
  if (name == "swap") return StackVmOp::Swap;
  if (name == "load_local") return StackVmOp::LoadLocal;
  if (name == "store_local") return StackVmOp::StoreLocal;
  if (name == "enter_frame") return StackVmOp::EnterFrame;
  if (name == "leave_frame") return StackVmOp::LeaveFrame;
  if (name == "frame_len") return StackVmOp::FrameLen;
  if (name == "loop_push") return StackVmOp::LoopPush;
  if (name == "loop_dec") return StackVmOp::LoopDec;
  return std::nullopt;
}

[[nodiscard]] std::optional<uint64_t> parseJsonU64(const json::Value* v) noexcept {
  if (v == nullptr) {
    return std::nullopt;
  }
  if (v->isNumber()) {
    const int64_t n = v->asInt();
    return n >= 0 ? std::optional<uint64_t>{static_cast<uint64_t>(n)} : std::nullopt;
  }
  if (v->isString()) {
    std::string_view sv = v->asString();
    int base = 10;
    if (sv.starts_with("0x") || sv.starts_with("0X")) {
      sv.remove_prefix(2);
      base = 16;
    }
    if (sv.empty()) {
      return std::nullopt;
    }
    uint64_t out = 0;
    const auto res = std::from_chars(sv.data(), sv.data() + sv.size(), out, base);
    if (res.ec == std::errc{} && res.ptr == sv.data() + sv.size()) {
      return out;
    }
  }
  return std::nullopt;
}

}  // namespace

Result<StackVmOptions> StackVmOptions::fromJson(const json::Value& value) {
  if (!value.isObject()) {
    return err(DiagCode::BadFormat, "stack-vm spec must be a JSON object");
  }
  StackVmOptions opts;
  if (const auto b = value.boolAt("fold_error_guards")) {
    opts.foldErrorGuards = *b;
  }
  if (const auto s = value.stringAt("error_ptr_reg")) {
    opts.errorPtrReg = *s;
  }
  if (const auto s = value.stringAt("ctx_ptr_reg")) {
    opts.ctxPtrReg = *s;
  }
  if (const auto* f = value.find("data_stack_ctx_offset")) {
    opts.dataStackCtxOffset = f->isNull() ? std::nullopt : parseJsonU64(f);
  }
  if (const auto* f = value.find("locals_ctx_offset")) {
    opts.localsCtxOffset = f->isNull() ? std::nullopt : parseJsonU64(f);
  }
  if (const auto u = parseJsonU64(value.find("word_bits"))) {
    opts.wordBits = static_cast<uint32_t>(*u);
  }
  if (const auto u = parseJsonU64(value.find("max_rounds"))) {
    opts.maxRounds = static_cast<unsigned>(*u);
  }
  const json::Value* bindings = value.find("bindings");
  if (bindings == nullptr || !bindings->isArray()) {
    return err(DiagCode::BadFormat, "stack-vm spec requires a 'bindings' array");
  }
  for (const json::Value& item : bindings->items()) {
    if (!item.isObject()) {
      return err(DiagCode::BadFormat, "stack-vm binding entry must be an object");
    }
    const auto va = parseJsonU64(item.find("va"));
    const auto opName = item.stringAt("op");
    if (!va.has_value() || !opName.has_value()) {
      return err(DiagCode::BadFormat, "stack-vm binding requires 'va' and 'op'");
    }
    const auto op = parseStackVmOp(*opName);
    if (!op.has_value()) {
      return err(DiagCode::BadFormat, "unknown stack-vm op '{}'", *opName);
    }
    StackVmBinding b;
    b.targetVa = *va;
    b.op = *op;
    if (const auto idx = item.intAt("stack_arg")) b.stackArgIdx = static_cast<int>(*idx);
    if (const auto idx = item.intAt("value_arg")) b.valueArgIdx = static_cast<int>(*idx);
    if (const auto idx = item.intAt("value2_arg")) b.valueArg2Idx = static_cast<int>(*idx);
    opts.bindings.push_back(b);
  }
  return opts;
}

Result<StackVmOptions> StackVmOptions::loadFile(const std::filesystem::path& path) {
  XDEC_TRY(const json::Value parsed, json::parseFile(path.string()));
  return fromJson(parsed);
}

}  // namespace xdec::devirt
