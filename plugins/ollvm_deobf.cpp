// ollvm_deobf plugin: specialized control-flow flattening (CFF) deobfuscation.
//
// Capabilities:
//   1. `ollvm-state-thread` (IL Pass at Ssa, fixpoint, requires ssa-optimize):
//      Detects OLLVM dispatcher headers (both single-Phi and multi-Phi) whose
//      `statePhi` drives a pure decision tree (`CondBranch` / resolved
//      `IndirectBranch`), evaluates constant and `select(cond, c1, c2)` state
//      transitions (including multi-hop dummy state relays through the header),
//      threads predecessors directly to their resolved handler blocks, and
//      repairs SSA form for any live-through non-state Phis via dominance
//      frontier Phi placement + dominator-tree renaming.
//   2. `ollvm-ast-cleanup` (AST Transform):
//      Unwraps vacuous `while (true)` shells left behind after flattening
//      de-threading when no `continue` or loop-owned `break` remains inside.
#include <algorithm>
#include <cstdint>
#include <map>
#include <memory>
#include <optional>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"
#include "xdec/plugin/abi.h"

namespace {

constexpr std::size_t kMaxTreeHops = 64;
constexpr std::size_t kMaxThreadedEdges = 4096;
constexpr std::size_t kMaxHeaderPhis = 32;

[[nodiscard]] bool isValueExpr(const xdec::il::Function& function,
                               xdec::il::ExprId id,
                               xdec::il::ValueId val) noexcept {
  if (!id.valid() || !val.valid()) {
    return false;
  }
  const xdec::il::Expr& e = function.expr(id);
  return e.op == xdec::il::ExprOp::Value &&
         static_cast<uint32_t>(e.immediate) == val.index();
}

[[nodiscard]] xdec::il::ExprId substituteValue(
    xdec::il::Function& function, xdec::il::ExprId root,
    xdec::il::ValueId target, xdec::il::ExprId replacement,
    std::unordered_map<uint32_t, xdec::il::ExprId>& memo) {
  if (!root.valid()) {
    return root;
  }
  if (const auto it = memo.find(root.index()); it != memo.end()) {
    return it->second;
  }
  const xdec::il::Expr e = function.expr(root);
  xdec::il::ExprId out = root;
  if (e.op == xdec::il::ExprOp::Value) {
    if (static_cast<uint32_t>(e.immediate) == target.index()) {
      out = replacement;
    }
  } else if (e.operandCount > 0) {
    xdec::il::Expr rebuilt = e;
    bool changed = false;
    for (unsigned i = 0; i < e.operandCount; ++i) {
      const xdec::il::ExprId next =
          substituteValue(function, e.operands[i], target, replacement, memo);
      changed |= next != e.operands[i];
      rebuilt.operands[i] = next;
    }
    if (changed) {
      out = function.intern(rebuilt);
    }
  }
  memo.emplace(root.index(), out);
  return out;
}

/// Evaluates `id` under `stateVal -> stateConst`, reading immutable memory for
/// jump-table loads inside the dispatcher tree.
[[nodiscard]] std::optional<uint64_t> evalUnderState(
    xdec::il::Function& function, const xdec::ByteReader* reader,
    const xdec::MemoryFacts& facts, xdec::il::ValueId stateVal,
    uint64_t stateConst, xdec::il::ExprId id, unsigned depth = 0) {
  if (!id.valid() || depth > 32) {
    return std::nullopt;
  }
  const xdec::il::Expr expr = function.expr(id);
  switch (expr.op) {
    case xdec::il::ExprOp::Const:
      return expr.immediate;
    case xdec::il::ExprOp::Undef:
    case xdec::il::ExprOp::EntryReg:
      return std::nullopt;
    case xdec::il::ExprOp::Value: {
      const auto v = xdec::il::ValueId{static_cast<uint32_t>(expr.immediate)};
      if (v == stateVal) {
        return stateConst;
      }
      if (!function.hasValue(v)) {
        return std::nullopt;
      }
      const xdec::il::OpId defId = function.value(v).definition;
      if (!defId.valid() || !function.hasOp(defId)) {
        return std::nullopt;
      }
      const xdec::il::Op& def = function.op(defId);
      if (def.code == xdec::il::OpCode::Load && reader != nullptr) {
        const auto ops = function.operands(def);
        if (ops.empty() || !def.type.isScalarInteger() || def.type.bits() > 64 ||
            def.type.bits() % 8 != 0) {
          return std::nullopt;
        }
        const auto addr = evalUnderState(function, reader, facts, stateVal,
                                         stateConst, ops[0], depth + 1);
        const std::size_t bytes = def.type.bits() / 8;
        if (!addr.has_value() || !facts.isImmutable(*addr, bytes)) {
          return std::nullopt;
        }
        std::vector<std::byte> buf(bytes);
        if (!(*reader)(*addr, buf)) {
          return std::nullopt;
        }
        uint64_t val = 0;
        for (std::size_t i = 0; i < bytes; ++i) {
          val |= static_cast<uint64_t>(static_cast<uint8_t>(buf[i])) << (i * 8);
        }
        return val;
      }
      return std::nullopt;
    }
    default:
      break;
  }
  if (expr.operandCount == 0) {
    return std::nullopt;
  }
  xdec::il::Expr rebuilt = expr;
  for (unsigned i = 0; i < expr.operandCount; ++i) {
    const auto child = evalUnderState(function, reader, facts, stateVal,
                                      stateConst, expr.operands[i], depth + 1);
    if (!child.has_value()) {
      return std::nullopt;
    }
    const xdec::il::Type childType = function.expr(expr.operands[i]).type;
    if (!childType.isScalarInteger() && !childType.isFloat()) {
      return std::nullopt;
    }
    rebuilt.operands[i] = function.constant(childType, *child);
  }
  xdec::il::ConcreteValue out;
  if (xdec::il::tryEvalConst(function, function.intern(rebuilt), out)) {
    return out.lo;
  }
  return std::nullopt;
}

[[nodiscard]] bool isPureTreeBlock(const xdec::il::Function& function,
                                   xdec::il::BlockId blockId, bool allowPhis) {
  const auto& ops = function.block(blockId).ops;
  if (ops.empty() || function.block(blockId).external) {
    return false;
  }
  const xdec::il::Op& term = function.op(ops.back());
  if (term.code != xdec::il::OpCode::CondBranch &&
      term.code != xdec::il::OpCode::Branch &&
      (term.code != xdec::il::OpCode::IndirectBranch ||
       function.targets(term).empty())) {
    return false;
  }
  for (std::size_t i = 0; i + 1 < ops.size(); ++i) {
    const xdec::il::Op& op = function.op(ops[i]);
    if (op.code == xdec::il::OpCode::Phi) {
      if (!allowPhis) {
        return false;
      }
      continue;
    }
    if (op.code == xdec::il::OpCode::Load) {
      continue;  // checked for immutability during evalUnderState
    }
    return false;
  }
  return true;
}

[[nodiscard]] bool blockHasPhis(const xdec::il::Function& function,
                                xdec::il::BlockId blockId) {
  const auto& ops = function.block(blockId).ops;
  return !ops.empty() && function.op(ops.front()).code == xdec::il::OpCode::Phi;
}

struct ThreadTarget {
  xdec::il::BlockId target{};
  xdec::il::BlockId target2{};  // valid iff a Select(cond, k1, k2) relay was resolved
  xdec::il::ExprId selectCond{};
  xdec::il::BlockId lastTreePred{};
};

[[nodiscard]] bool exprDominatesBlock(const xdec::il::Function& function,
                                      const xdec::analysis::Dominators& dom,
                                      xdec::il::ExprId root,
                                      xdec::il::BlockId targetBlock) {
  if (!root.valid()) {
    return true;
  }
  std::vector<xdec::il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty()) {
    const xdec::il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const xdec::il::Expr& e = function.expr(id);
    if (e.op == xdec::il::ExprOp::Value) {
      const xdec::il::ValueId v{static_cast<uint32_t>(e.immediate)};
      if (!function.hasValue(v)) {
        return false;
      }
      const xdec::il::BlockId defBlock = function.value(v).block;
      if (!defBlock.valid() || !dom.dominates(defBlock, targetBlock)) {
        return false;
      }
      continue;
    }
    for (unsigned i = 0; i < e.operandCount; ++i) {
      work.push_back(e.operands[i]);
    }
  }
  return true;
}

/// Resolves the handler reached from `header` when `stateVal == stateConst`.
/// Also chases pure dummy state-relay hops (`treeBlock -> header` with a new
/// constant or `select(cond, k1, k2)` `statePhi` input and pure self-loops on
/// every `otherPhi`).
[[nodiscard]] std::optional<ThreadTarget> resolveHandlerForState(
    xdec::il::Function& function, const xdec::analysis::Dominators& dom,
    xdec::il::BlockId originPred, const xdec::ByteReader* reader,
    const xdec::MemoryFacts& facts, xdec::il::BlockId header,
    xdec::il::OpId statePhiOpId, xdec::il::ValueId stateVal,
    const std::vector<xdec::il::OpId>& otherPhis, uint64_t stateConst,
    bool allowSelectSplit = true) {
  xdec::il::BlockId cur = header;
  xdec::il::BlockId lastPred{};
  std::set<std::pair<uint32_t, uint64_t>> visited;

  for (std::size_t step = 0; step < kMaxTreeHops; ++step) {
    if (!visited.emplace(cur.index(), stateConst).second) {
      return std::nullopt;
    }
    if (cur != header &&
        (!isPureTreeBlock(function, cur, /*allowPhis=*/false) ||
         blockHasPhis(function, cur))) {
      return ThreadTarget{cur, {}, {}, lastPred};
    }
    if (cur == header && !isPureTreeBlock(function, cur, /*allowPhis=*/true)) {
      return std::nullopt;
    }
    const xdec::il::Op& term =
        function.op(function.block(cur).ops.back());
    const auto targets = function.targets(term);
    xdec::il::BlockId next{};
    if (term.code == xdec::il::OpCode::Branch) {
      if (targets.size() != 1) {
        return std::nullopt;
      }
      next = targets[0];
    } else if (term.code == xdec::il::OpCode::CondBranch) {
      if (targets.size() != 2) {
        return std::nullopt;
      }
      const auto condVal =
          evalUnderState(function, reader, facts, stateVal, stateConst,
                         function.operands(term)[0]);
      if (!condVal.has_value()) {
        return ThreadTarget{cur, {}, {}, lastPred};
      }
      next = (*condVal != 0) ? targets[0] : targets[1];
    } else if (term.code == xdec::il::OpCode::IndirectBranch) {
      const auto targetVa =
          evalUnderState(function, reader, facts, stateVal, stateConst,
                         function.operands(term)[0]);
      if (!targetVa.has_value()) {
        return ThreadTarget{cur, {}, {}, lastPred};
      }
      const xdec::il::BlockId resolved = function.blockAt(*targetVa);
      if (!resolved.valid() ||
          std::find(targets.begin(), targets.end(), resolved) == targets.end()) {
        return std::nullopt;
      }
      next = resolved;
    } else {
      return std::nullopt;
    }

    if (next == header) {
      // Follow a pure dummy state transition back through `header` if it
      // leaves every non-state Phi unchanged and supplies a constant (or
      // single-level Select) next state. Never stop at a pure-tree block that
      // depends on `stateVal` (only a non-state-dependent Branch block may be
      // stopped at safely).
      const auto stopHereIfIndependent = [&]() -> std::optional<ThreadTarget> {
        if (cur != header && term.code == xdec::il::OpCode::Branch) {
          return ThreadTarget{cur, {}, {}, lastPred};
        }
        return std::nullopt;
      };
      const auto& hPreds = function.block(header).predecessors;
      std::size_t matchSlot = hPreds.size();
      std::size_t matchCount = 0;
      for (std::size_t slot = 0; slot < hPreds.size(); ++slot) {
        if (hPreds[slot] == cur) {
          matchSlot = slot;
          ++matchCount;
        }
      }
      if (matchCount != 1) {
        return stopHereIfIndependent();
      }
      for (const xdec::il::OpId otherId : otherPhis) {
        const xdec::il::Op& otherOp = function.op(otherId);
        const auto otherOps = function.operands(otherOp);
        if (matchSlot >= otherOps.size() ||
            !isValueExpr(function, otherOps[matchSlot], otherOp.result)) {
          return stopHereIfIndependent();
        }
      }
      const auto stateOps = function.operands(function.op(statePhiOpId));
      if (matchSlot >= stateOps.size()) {
        return stopHereIfIndependent();
      }
      const xdec::il::ExprId stateExpr = stateOps[matchSlot];
      const auto nextState =
          evalUnderState(function, reader, facts, stateVal, stateConst, stateExpr);
      if (nextState.has_value()) {
        lastPred = cur;
        cur = header;
        stateConst = *nextState;
        continue;
      }
      if (allowSelectSplit && function.block(cur).ops.size() == 1 &&
          function.expr(stateExpr).op == xdec::il::ExprOp::Select) {
        const xdec::il::Expr& sel = function.expr(stateExpr);
        uint64_t k1 = 0;
        uint64_t k2 = 0;
        if (exprDominatesBlock(function, dom, sel.operands[0], originPred) &&
            function.asConstant(sel.operands[1], k1) &&
            function.asConstant(sel.operands[2], k2)) {
          const auto r1 = resolveHandlerForState(
              function, dom, originPred, reader, facts, header, statePhiOpId, stateVal,
              otherPhis, k1, /*allowSelectSplit=*/false);
          const auto r2 = resolveHandlerForState(
              function, dom, originPred, reader, facts, header, statePhiOpId, stateVal,
              otherPhis, k2, /*allowSelectSplit=*/false);
          if (r1.has_value() && r2.has_value() && !r1->target2.valid() &&
              !r2->target2.valid()) {
            return ThreadTarget{r1->target, r2->target, sel.operands[0], cur};
          }
        }
      }
      return stopHereIfIndependent();
    }

    lastPred = cur;
    cur = next;
  }
  return std::nullopt;
}

struct OtherPhiSnapshot {
  xdec::il::OpId opId;
  xdec::il::ValueId oldVal;
  xdec::il::Type type;
  uint64_t va = 0;
  /// Rewired predecessor block index -> incoming expression (excluding self-loops).
  std::unordered_map<uint32_t, xdec::il::ExprId> defAt;
};

/// Repairs SSA form for non-state Phis of `header` after rewiring edges around
/// `header`, using standard Cytron dominance-frontier Phi placement and
/// dominator-tree renaming.
void repairOtherPhisSsa(xdec::il::Function& function, xdec::il::BlockId header,
                        const std::vector<OtherPhiSnapshot>& snapshots) {
  if (snapshots.empty()) {
    return;
  }
  const xdec::analysis::Dominators dom = xdec::analysis::Dominators::compute(function);
  const bool headerReachable = dom.reachable(header);

  for (const OtherPhiSnapshot& snap : snapshots) {
    // Place new Phis at the iterated dominance frontier of all defining blocks.
    std::set<xdec::il::BlockId> defBlocks;
    for (const auto& [predIdx, expr] : snap.defAt) {
      (void)expr;
      const xdec::il::BlockId pb{predIdx};
      if (dom.reachable(pb)) {
        defBlocks.insert(pb);
      }
    }
    if (headerReachable) {
      defBlocks.insert(header);
    }

    std::set<xdec::il::BlockId> phiBlocks;
    std::vector<xdec::il::BlockId> work(defBlocks.begin(), defBlocks.end());
    std::set<xdec::il::BlockId> everQueued(defBlocks.begin(), defBlocks.end());
    while (!work.empty()) {
      const xdec::il::BlockId b = work.back();
      work.pop_back();
      for (const xdec::il::BlockId frontier : dom.frontier(b)) {
        if (frontier == header && headerReachable) {
          continue;  // header keeps its own surviving Phi
        }
        if (phiBlocks.insert(frontier).second) {
          if (everQueued.insert(frontier).second) {
            work.push_back(frontier);
          }
        }
      }
    }

    std::unordered_map<uint32_t, xdec::il::ValueId> newPhiVal;
    std::unordered_map<uint32_t, xdec::il::OpId> newPhiOp;
    std::unordered_map<uint32_t, std::vector<xdec::il::ExprId>> newPhiInputs;
    for (const xdec::il::BlockId pb : phiBlocks) {
      const xdec::il::ValueId v = function.prependPhi(pb, snap.va, snap.type);
      const xdec::il::OpId opId = function.value(v).definition;
      newPhiVal.emplace(pb.index(), v);
      newPhiOp.emplace(pb.index(), opId);
      newPhiInputs.emplace(
          pb.index(),
          std::vector<xdec::il::ExprId>(function.block(pb).predecessors.size(),
                                        function.undefined(snap.type)));
    }

    // Dominator-tree DFS renaming for `snap.oldVal`.
    std::vector<xdec::il::ExprId> versions;
    versions.push_back(function.undefined(snap.type));

    auto renameBlock = [&](auto& self, xdec::il::BlockId b) -> void {
      unsigned pushed = 0;
      if (const auto pit = newPhiVal.find(b.index()); pit != newPhiVal.end()) {
        versions.push_back(function.valueRef(pit->second));
        ++pushed;
      }

      const xdec::il::ExprId entryVer = versions.back();
      if (!(b == header && headerReachable)) {
        std::unordered_map<uint32_t, xdec::il::ExprId> memo;
        for (const xdec::il::OpId oid : function.block(b).ops) {
          const xdec::il::Op& op = function.op(oid);
          if (op.code == xdec::il::OpCode::Phi) {
            continue;
          }
          const auto ops = function.operands(op);
          if (ops.empty()) {
            continue;
          }
          std::vector<xdec::il::ExprId> rewritten(ops.begin(), ops.end());
          bool touched = false;
          for (xdec::il::ExprId& arg : rewritten) {
            const xdec::il::ExprId next =
                substituteValue(function, arg, snap.oldVal, entryVer, memo);
            touched |= next != arg;
            arg = next;
          }
          if (touched) {
            function.setOperands(oid, rewritten);
          }
        }
      }

      if (b == header && headerReachable) {
        versions.push_back(function.valueRef(snap.oldVal));
        ++pushed;
      } else if (const auto dit = snap.defAt.find(b.index()); dit != snap.defAt.end()) {
        std::unordered_map<uint32_t, xdec::il::ExprId> memo;
        const xdec::il::ExprId outVer =
            substituteValue(function, dit->second, snap.oldVal, entryVer, memo);
        versions.push_back(outVer);
        ++pushed;
      }

      const xdec::il::ExprId exitVer = versions.back();
      for (const xdec::il::BlockId succ : function.block(b).successors) {
        const auto& succPreds = function.block(succ).predecessors;
        if (const auto iit = newPhiInputs.find(succ.index());
            iit != newPhiInputs.end()) {
          for (std::size_t slot = 0; slot < succPreds.size(); ++slot) {
            if (succPreds[slot] == b && slot < iit->second.size()) {
              iit->second[slot] = exitVer;
            }
          }
        }
        // Rewrite existing Phis in `succ` whose slot for `b` references `oldVal`.
        for (const xdec::il::OpId oid : function.block(succ).ops) {
          const xdec::il::Op& op = function.op(oid);
          if (op.code != xdec::il::OpCode::Phi) {
            break;
          }
          if (const auto nit = newPhiOp.find(succ.index());
              nit != newPhiOp.end() && nit->second == oid) {
            continue;
          }
          if (succ == header && oid == snap.opId) {
            continue;
          }
          const auto ops = function.operands(op);
          std::vector<xdec::il::ExprId> rewritten(ops.begin(), ops.end());
          bool touched = false;
          std::unordered_map<uint32_t, xdec::il::ExprId> memo;
          for (std::size_t slot = 0; slot < succPreds.size() && slot < rewritten.size();
               ++slot) {
            if (succPreds[slot] == b) {
              const xdec::il::ExprId next =
                  substituteValue(function, rewritten[slot], snap.oldVal, exitVer, memo);
              touched |= next != rewritten[slot];
              rewritten[slot] = next;
            }
          }
          if (touched) {
            function.setOperands(oid, rewritten);
          }
        }
      }

      for (const xdec::il::BlockId child : dom.children(b)) {
        self(self, child);
      }

      while (pushed-- > 0) {
        versions.pop_back();
      }
    };

    if (dom.reachable(function.entryBlock())) {
      renameBlock(renameBlock, function.entryBlock());
    }

    for (const auto& [bIdx, opId] : newPhiOp) {
      function.setOperands(opId, newPhiInputs.at(bIdx));
    }

    // Simplify trivial newly-inserted Phis (all non-self inputs identical).
    for (bool collapsed = true; collapsed;) {
      collapsed = false;
      for (auto it = newPhiOp.begin(); it != newPhiOp.end();) {
        const xdec::il::BlockId pb{it->first};
        const xdec::il::OpId opId = it->second;
        const xdec::il::ValueId phiVal = newPhiVal.at(it->first);
        xdec::il::ExprId distinct{};
        bool trivial = true;
        for (const xdec::il::ExprId arg : function.operands(function.op(opId))) {
          if (isValueExpr(function, arg, phiVal)) {
            continue;
          }
          if (!distinct.valid()) {
            distinct = arg;
          } else if (distinct != arg) {
            trivial = false;
            break;
          }
        }
        if (!trivial) {
          ++it;
          continue;
        }
        if (!distinct.valid()) {
          distinct = function.undefined(snap.type);
        }
        std::unordered_map<uint32_t, xdec::il::ExprId> memo;
        for (const xdec::il::BlockId b : function.blockHandles()) {
          for (const xdec::il::OpId oid : function.block(b).ops) {
            if (oid == opId) {
              continue;
            }
            const auto ops = function.operands(function.op(oid));
            if (ops.empty()) {
              continue;
            }
            std::vector<xdec::il::ExprId> rewritten(ops.begin(), ops.end());
            bool touched = false;
            for (xdec::il::ExprId& arg : rewritten) {
              const xdec::il::ExprId next =
                  substituteValue(function, arg, phiVal, distinct, memo);
              touched |= next != arg;
              arg = next;
            }
            if (touched) {
              function.setOperands(oid, rewritten);
            }
          }
        }
        function.removeOp(pb, opId);
        newPhiVal.erase(it->first);
        it = newPhiOp.erase(it);
        collapsed = true;
      }
    }
  }
}

class OllvmStateThreadPass final : public xdec::pass::FunctionPass {
 public:
  OllvmStateThreadPass()
      : FunctionPass([] {
          xdec::pass::PassInfo info;
          info.name = "ollvm-state-thread";
          info.level = xdec::il::Maturity::Ssa;
          info.produces = xdec::il::Maturity::Ssa;
          info.requirements = {"ssa-optimize"};
          info.invalidates = {"dominators", "scc"};
          info.fixpoint = true;
          return info;
        }()) {}

  xdec::Result<bool> run(xdec::pass::Context& context) override {
    xdec::il::Function& function = context.function();
    const xdec::ByteReader* reader = context.image();
    const xdec::MemoryFacts& facts = context.memoryFacts();
    const xdec::analysis::Dominators initialDom =
        xdec::analysis::Dominators::compute(function);

    std::vector<std::unordered_set<uint32_t>> userBlocks(function.valueCount());
    std::vector<uint32_t> exprSeen(function.exprCount(), 0);
    uint32_t exprEpoch = 0;
    std::vector<xdec::il::ExprId> exprWork;
    for (const xdec::il::BlockId blockId : function.blockHandles()) {
      if (!initialDom.reachable(blockId)) {
        continue;
      }
      for (const xdec::il::OpId opId : function.block(blockId).ops) {
        const xdec::il::Op& op = function.op(opId);
        const bool isPhi = op.code == xdec::il::OpCode::Phi;
        for (const xdec::il::ExprId operand : function.operands(op)) {
          if (++exprEpoch == 0) {
            std::fill(exprSeen.begin(), exprSeen.end(), 0);
            exprEpoch = 1;
          }
          exprWork.clear();
          exprWork.push_back(operand);
          while (!exprWork.empty()) {
            const auto eid = exprWork.back();
            exprWork.pop_back();
            if (eid.index() < exprSeen.size()) {
              if (exprSeen[eid.index()] == exprEpoch) {
                continue;
              }
              exprSeen[eid.index()] = exprEpoch;
            }
            const xdec::il::Expr& e = function.expr(eid);
            if (e.op == xdec::il::ExprOp::Value) {
              const auto v = static_cast<uint32_t>(e.immediate);
              if (v < userBlocks.size() && !isPhi) {
                userBlocks[v].insert(blockId.index());
              }
              continue;
            }
            for (unsigned k = 0; k < e.operandCount; ++k) {
              exprWork.push_back(e.operands[k]);
            }
          }
        }
      }
    }

    struct RewirePlan {
      xdec::il::BlockId pred;
      xdec::il::BlockId header;
      xdec::il::BlockId target1;
      xdec::il::BlockId target2;  // valid iff upgrading Branch -> CondBranch
      xdec::il::ExprId selectCond{};
      std::size_t headerSlot = 0;
    };

    // Thread one dispatcher header per fixpoint iteration so SSA repair and
    // dominators always operate on a clean CFG.
    for (const xdec::il::BlockId header : function.blockHandles()) {
      if (header == function.entryBlock() || !initialDom.reachable(header) ||
          !isPureTreeBlock(function, header, /*allowPhis=*/true)) {
        continue;
      }
      const auto& ops = function.block(header).ops;
      std::vector<xdec::il::OpId> phis;
      for (const xdec::il::OpId opId : ops) {
        if (function.op(opId).code != xdec::il::OpCode::Phi) {
          break;
        }
        phis.push_back(opId);
      }
      if (phis.empty() || phis.size() > kMaxHeaderPhis) {
        continue;
      }

      // Identify the unique state Phi: consumed only by pure dispatcher-tree
      // blocks and actually driving at least one pure-tree branch.
      xdec::il::OpId statePhiOpId{};
      xdec::il::ValueId stateVal{};
      for (const xdec::il::OpId phiId : phis) {
        const xdec::il::ValueId v = function.op(phiId).result;
        if (!v.valid() || userBlocks[v.index()].empty()) {
          continue;
        }
        bool escapes = false;
        for (const uint32_t uIdx : userBlocks[v.index()]) {
          const xdec::il::BlockId ub{uIdx};
          if (!isPureTreeBlock(function, ub, ub == header)) {
            escapes = true;
            break;
          }
        }
        if (!escapes) {
          if (statePhiOpId.valid()) {
            // Ambiguous multiple non-escaping state Phis: skip conservatively.
            statePhiOpId = {};
            break;
          }
          statePhiOpId = phiId;
          stateVal = v;
        }
      }
      if (!statePhiOpId.valid()) {
        continue;
      }

      std::vector<xdec::il::OpId> otherPhis;
      for (const xdec::il::OpId phiId : phis) {
        if (phiId != statePhiOpId) {
          otherPhis.push_back(phiId);
        }
      }

      const auto& preds = function.block(header).predecessors;
      const auto phiOperands = function.operands(function.op(statePhiOpId));
      if (preds.size() < 2 || phiOperands.size() != preds.size()) {
        continue;
      }

      // Pre-count how many predecessor slots each pred occupies in `header`.
      std::unordered_map<uint32_t, std::size_t> predSlotCount;
      for (const xdec::il::BlockId p : preds) {
        if (p.valid()) {
          ++predSlotCount[p.index()];
        }
      }

      std::vector<RewirePlan> plans;
      for (std::size_t slot = 0; slot < preds.size(); ++slot) {
        const xdec::il::BlockId pred = preds[slot];
        if (!pred.valid() || pred == header || !initialDom.reachable(pred) ||
            predSlotCount[pred.index()] != 1) {
          continue;
        }
        const xdec::il::OpId pTermId = function.block(pred).terminator();
        if (!pTermId.valid()) {
          continue;
        }
        const xdec::il::Op& pTerm = function.op(pTermId);
        if (pTerm.code != xdec::il::OpCode::Branch &&
            pTerm.code != xdec::il::OpCode::CondBranch) {
          continue;
        }

        // For non-Branch predecessors on a multi-Phi header, only rewire when
        // every otherPhi passes through unchanged (self-loop) on this edge.
        if (!otherPhis.empty() && pTerm.code != xdec::il::OpCode::Branch) {
          bool otherPhisSelfOnly = true;
          for (const xdec::il::OpId otherId : otherPhis) {
            const xdec::il::Op& otherOp = function.op(otherId);
            const auto otherOps = function.operands(otherOp);
            if (slot >= otherOps.size() ||
                !isValueExpr(function, otherOps[slot], otherOp.result)) {
              otherPhisSelfOnly = false;
              break;
            }
          }
          if (!otherPhisSelfOnly) {
            continue;
          }
        }

        const xdec::il::ExprId inExpr = phiOperands[slot];
        uint64_t k = 0;
        if (function.asConstant(inExpr, k)) {
          const auto resolved = resolveHandlerForState(
              function, initialDom, pred, reader, facts, header, statePhiOpId, stateVal,
              otherPhis, k, /*allowSelectSplit=*/pTerm.code == xdec::il::OpCode::Branch);
          if (resolved.has_value() && resolved->target.valid() &&
              resolved->target != header &&
              !blockHasPhis(function, resolved->target) &&
              !function.block(resolved->target).external) {
            if (!resolved->target2.valid()) {
              plans.push_back(RewirePlan{pred, header, resolved->target, {}, {}, slot});
            } else if (resolved->target2 != header &&
                       !blockHasPhis(function, resolved->target2) &&
                       !function.block(resolved->target2).external) {
              plans.push_back(RewirePlan{pred, header, resolved->target, resolved->target2,
                                         resolved->selectCond, slot});
            }
          }
        } else if (pTerm.code == xdec::il::OpCode::Branch &&
                   function.expr(inExpr).op == xdec::il::ExprOp::Select) {
          const xdec::il::Expr& sel = function.expr(inExpr);
          uint64_t k1 = 0;
          uint64_t k2 = 0;
          if (function.asConstant(sel.operands[1], k1) &&
              function.asConstant(sel.operands[2], k2)) {
            const auto r1 = resolveHandlerForState(
                function, initialDom, pred, reader, facts, header, statePhiOpId, stateVal,
                otherPhis, k1, /*allowSelectSplit=*/false);
            const auto r2 = resolveHandlerForState(
                function, initialDom, pred, reader, facts, header, statePhiOpId, stateVal,
                otherPhis, k2, /*allowSelectSplit=*/false);
            if (r1.has_value() && r2.has_value() && !r1->target2.valid() &&
                !r2->target2.valid() && r1->target.valid() &&
                r2->target.valid() && r1->target != header &&
                r2->target != header &&
                !blockHasPhis(function, r1->target) &&
                !blockHasPhis(function, r2->target) &&
                !function.block(r1->target).external &&
                !function.block(r2->target).external) {
              plans.push_back(RewirePlan{pred, header, r1->target, r2->target,
                                         sel.operands[0], slot});
            }
          }
        }
        if (plans.size() >= kMaxThreadedEdges) {
          break;
        }
      }

      if (plans.empty()) {
        continue;
      }

      // Snapshot non-state Phi incoming definitions on rewired edges BEFORE mutating.
      std::vector<OtherPhiSnapshot> otherSnapshots;
      otherSnapshots.reserve(otherPhis.size());
      for (const xdec::il::OpId otherId : otherPhis) {
        const xdec::il::Op& otherOp = function.op(otherId);
        const auto otherOps = function.operands(otherOp);
        OtherPhiSnapshot snap;
        snap.opId = otherId;
        snap.oldVal = otherOp.result;
        snap.type = otherOp.type;
        snap.va = otherOp.va;
        for (const RewirePlan& plan : plans) {
          if (plan.headerSlot < otherOps.size() &&
              !isValueExpr(function, otherOps[plan.headerSlot], otherOp.result)) {
            snap.defAt.emplace(plan.pred.index(), otherOps[plan.headerSlot]);
          }
        }
        otherSnapshots.push_back(std::move(snap));
      }

      // Apply edge rewirings and collect pruned slots in `header`.
      bool changed = false;
      std::vector<std::size_t> prunedSlots;
      for (const RewirePlan& plan : plans) {
        const xdec::il::OpId termId = function.block(plan.pred).terminator();
        if (!termId.valid()) {
          continue;
        }
        const xdec::il::Op& term = function.op(termId);
        if (plan.target2.valid()) {
          if (term.code != xdec::il::OpCode::Branch) {
            continue;
          }
          const uint64_t va = term.va;
          function.dropTerminator(plan.pred);
          if (plan.target1 == plan.target2) {
            (void)function.appendBranch(plan.pred, va, plan.target1);
          } else {
            (void)function.appendCondBranch(plan.pred, va, plan.selectCond,
                                            plan.target1, plan.target2);
          }
        } else {
          const auto oldTargets = function.targets(term);
          std::vector<xdec::il::BlockId> nextTargets(oldTargets.begin(),
                                                     oldTargets.end());
          bool touched = false;
          for (xdec::il::BlockId& t : nextTargets) {
            if (t == plan.header) {
              t = plan.target1;
              touched = true;
            }
          }
          if (!touched) {
            continue;
          }
          function.setTargets(termId, nextTargets);
        }
        prunedSlots.push_back(plan.headerSlot);
        changed = true;
      }

      if (!changed) {
        continue;
      }

      std::sort(prunedSlots.begin(), prunedSlots.end(), std::greater<std::size_t>{});
      prunedSlots.erase(std::unique(prunedSlots.begin(), prunedSlots.end()),
                        prunedSlots.end());
      for (const xdec::il::OpId opId : phis) {
        const auto pOps = function.operands(function.op(opId));
        std::vector<xdec::il::ExprId> pruned(pOps.begin(), pOps.end());
        for (const std::size_t slot : prunedSlots) {
          if (slot < pruned.size()) {
            pruned.erase(pruned.begin() + static_cast<std::ptrdiff_t>(slot));
          }
        }
        function.setOperands(opId, pruned);
      }

      function.rebuildEdges();
      repairOtherPhisSsa(function, header, otherSnapshots);
      return true;
    }

    return false;
  }
};

/// Checks if `node` references `Continue` or `Break` belonging to the enclosing
/// `while (true)` (does not recurse into nested loops/switches for `Break`, or
/// nested loops for `Continue`).
[[nodiscard]] bool hasLoopControl(const xdec::emit::Stmt* node,
                                  bool insideNestedSwitch) {
  if (node == nullptr) {
    return false;
  }
  switch (node->kind) {
    case xdec::emit::StmtKind::Continue:
      return true;
    case xdec::emit::StmtKind::Break:
      return !insideNestedSwitch;
    case xdec::emit::StmtKind::While:
    case xdec::emit::StmtKind::DoWhile:
      return false;
    case xdec::emit::StmtKind::Switch:
      for (const auto& body : node->caseBodies) {
        if (hasLoopControl(body.get(), true)) {
          return true;
        }
      }
      return hasLoopControl(node->defaultBody.get(), true) ||
             hasLoopControl(node->epilogue.get(), insideNestedSwitch);
    case xdec::emit::StmtKind::If:
      return hasLoopControl(node->thenArm.get(), insideNestedSwitch) ||
             hasLoopControl(node->elseArm.get(), insideNestedSwitch) ||
             hasLoopControl(node->epilogue.get(), insideNestedSwitch);
    case xdec::emit::StmtKind::Sequence:
      for (const auto& item : node->items) {
        if (hasLoopControl(item.get(), insideNestedSwitch)) {
          return true;
        }
      }
      return false;
    default:
      return false;
  }
}

void unwrapVacuousLoops(xdec::emit::StmtPtr& node) {
  if (!node) {
    return;
  }
  for (auto& item : node->items) {
    unwrapVacuousLoops(item);
  }
  unwrapVacuousLoops(node->thenArm);
  unwrapVacuousLoops(node->elseArm);
  unwrapVacuousLoops(node->body);
  for (auto& body : node->caseBodies) {
    unwrapVacuousLoops(body);
  }
  unwrapVacuousLoops(node->defaultBody);
  unwrapVacuousLoops(node->epilogue);

  if (node->kind == xdec::emit::StmtKind::While && !node->cond.valid() &&
      node->body && !hasLoopControl(node->body.get(), false)) {
    node = std::move(node->body);
  }
}

void ollvmAstCleanup(const xdec::il::Function&,
                     xdec::emit::StructuredFunction& structured) {
  unwrapVacuousLoops(structured.root);
}

}  // namespace

extern "C" XDEC_EXPORT std::uint32_t xdec_plugin_abi_version() {
  return XDEC_PLUGIN_ABI_VERSION;
}

extern "C" XDEC_EXPORT XdecPluginInitResult
xdec_plugin_init(const XdecPluginHost* host) {
  if (host == nullptr || host->passes == nullptr) {
    return {false, "invalid plugin host"};
  }
  const xdec::Result<void> added =
      host->passes->add(std::make_unique<OllvmStateThreadPass>());
  if (!added) {
    return {false, "failed to register ollvm-state-thread"};
  }
  if (host->astTransforms != nullptr) {
    host->astTransforms->push_back(ollvmAstCleanup);
  }
  return {true, nullptr};
}
