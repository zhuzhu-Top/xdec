// makeVarsPass: recovers call argument arity from the caller's side (see the
// header for the rule and what it rests on).
#include "xdec/passes/vars.h"

#include <algorithm>
#include <format>
#include <optional>
#include <set>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/import_callee.h"
#include "xdec/analysis/stack_escape.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/function.h"
#include "xdec/types/binder.h"
#include "xdec/types/database.h"

#include "common/call_names.h"

namespace xdec::passes {

namespace {

/// Operand zero of a Call (and of an unresolved IndirectBranch) is its target;
/// the rest are the argument registers' versions SSA construction attached.
constexpr std::size_t kFirstArgOperand = 1;

/// Every (op, operand index) whose argument slot still holds its own register's
/// entry value, untouched: no instruction in this function wrote it and no
/// call on any path before this one could have destroyed it.
using SlotSet = std::set<std::pair<uint32_t, std::size_t>>;

class Vars final : public pass::FunctionPass {
 public:
  Vars()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "vars";
          info.level = il::Maturity::Resolved;
          info.produces = il::Maturity::Vars;
          // Not ssa-construct, though that is what attaches the operands: what
          // this pass reads is which slots survived optimisation as real
          // values, and a slot can only be trusted to be Undef once constant
          // and copy propagation have finished putting values where they go.
          info.requirements = {"ssa-optimize"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    const analysis::CallNameSources names = callNameSources(context);
    const SlotAnalysis analysis = analyzeSlots(function, names);
    const std::unordered_set<uint32_t> readElsewhere =
        entryRegsReadOutside(function, analysis);

    std::optional<types::TypeBinder> binder;
    const types::TypeEntry* self = nullptr;
    if (const types::TypeDatabase* database = context.typeDatabase()) {
      binder.emplace(*database, [&context](uint64_t va) {
        const pass::SymbolName symbol = context.nameAt(va);
        return types::BoundName{symbol.name, symbol.isFunction};
      });
      self = binder->prototypeAt(function.block(function.entryBlock()).va);
    }

    std::size_t selfMaxArgSlot = 0;
    for (const uint32_t regIdx : readElsewhere) {
      const int slot = analysis::calleeArgumentIndex(function, il::RegId{regIdx});
      if (slot >= 0) {
        selfMaxArgSlot = std::max(selfMaxArgSlot, static_cast<std::size_t>(slot) + 1);
      }
    }

    bool changed = false;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        if (function.op(opId).code != il::OpCode::Call) {
          continue;
        }
        // What the callee is known to read counts as declared.
        std::size_t declared = function.callArgsRead(opId);
        const auto operands = function.operands(function.op(opId));
        if (binder) {
          if (const types::TypeEntry* callee = analysis::resolveCallee(
                  function, *binder, self, context.memoryFacts(), operands[0])) {
            declared = std::max(declared, callee->params.size());
          }
        }
        std::optional<std::size_t> maxArity;
        if (!operands.empty()) {
          const il::Expr& target = function.expr(operands[0]);
          if (target.op == il::ExprOp::Const && target.immediate == function.entryVa()) {
            maxArity = std::max(selfMaxArgSlot, declared);
          }
        }
        changed |= recoverArity(function, opId, declared, maxArity, analysis, readElsewhere);
      }
    }
    if (changed) {
      pruneDeadPhis(function);
    }
    const analysis::AbiSpec* explicitAbi = context.abi();
    const analysis::AbiSpec defaultAbi =
        explicitAbi == nullptr ? analysis::AbiSpec::defaultFor(function)
                               : analysis::AbiSpec{};
    const analysis::AbiSpec& abi = explicitAbi != nullptr ? *explicitAbi : defaultAbi;
    changed |= attachOutgoingStackArgs(function, context.memoryFacts(),
                                       binder ? &*binder : nullptr, self, abi);
    return changed;
  }

 private:
  [[nodiscard]] static bool isCalleeSavedEntrySpill(const il::Function& function,
                                                    il::ExprId value,
                                                    const analysis::AbiSpec& abi) {
    il::ExprId cur = value;
    for (unsigned depth = 0; depth < 4 && cur.valid(); ++depth) {
      const il::Expr& e = function.expr(cur);
      if ((e.op == il::ExprOp::Trunc || e.op == il::ExprOp::Bitcast ||
           e.op == il::ExprOp::Extract) &&
          e.operandCount == 1) {
        cur = e.operands[0];
        continue;
      }
      break;
    }
    const il::Expr& expr = function.expr(cur);
    if (expr.op != il::ExprOp::EntryReg) {
      return false;
    }
    const il::RegId reg{static_cast<uint32_t>(expr.immediate)};
    return function.registers().contains(reg) && abi.isCalleeSaved(reg);
  }

  /// Attaches contiguous outgoing stack arguments `[sp+0], [sp+8], ...` when
  /// a call has all register slots active and unread, unescaped stores sit
  /// immediately at the call's SP offset in the same basic block.
  static bool attachOutgoingStackArgs(il::Function& function, const MemoryFacts& memory,
                                      const types::TypeBinder* binder,
                                      const types::TypeEntry* self,
                                      const analysis::AbiSpec& abi) {
    const std::size_t regArgCount = abi.intArgRegs.size();
    const analysis::StackFrame frame = analysis::StackFrame::compute(function);
    std::unordered_set<int64_t> readDeltas;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (op.code != il::OpCode::Load) {
          continue;
        }
        const auto ops = function.operands(op);
        if (!ops.empty()) {
          const analysis::AddressInfo info = frame.classify(ops[0]);
          if (info.kind == analysis::AddressKind::StackSlot) {
            readDeltas.insert(info.delta);
          }
        }
      }
    }
    const analysis::StackEscapeMap escapes = analysis::StackEscapeMap::compute(function, frame);

    bool changed = false;
    for (const il::BlockId blockId : function.blockHandles()) {
      std::unordered_map<int64_t, il::ExprId> recentStores;
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (op.code == il::OpCode::Store) {
          const auto ops = function.operands(op);
          if (ops.size() >= 2) {
            const analysis::AddressInfo info = frame.classify(ops[0]);
            if (info.kind == analysis::AddressKind::StackSlot) {
              if (!isCalleeSavedEntrySpill(function, ops[1], abi) &&
                  !readDeltas.contains(info.delta) && !escapes.isEscaped(info.delta)) {
                recentStores[info.delta] = ops[1];
              } else {
                recentStores.erase(info.delta);
              }
            }
          }
          continue;
        }
        if (op.code == il::OpCode::Intrinsic || op.code == il::OpCode::Unimplemented) {
          recentStores.clear();
          continue;
        }
        if (op.code != il::OpCode::Call) {
          continue;
        }
        const std::optional<int64_t> spDelta = function.callSpDelta(opId);
        const auto operands = function.operands(op);
        if (spDelta.has_value() && regArgCount > 0 && operands.size() == 1 + regArgCount) {
          bool allRegsSet = true;
          for (std::size_t i = kFirstArgOperand; i < operands.size(); ++i) {
            if (function.expr(operands[i]).op == il::ExprOp::Undef) {
              allRegsSet = false;
              break;
            }
          }
          const types::TypeEntry* callee =
              binder != nullptr
                  ? analysis::resolveCallee(function, *binder, self, memory, operands[0])
                  : nullptr;
          const bool allowedByType =
              callee == nullptr || callee->variadic || callee->params.size() > regArgCount;
          if (allRegsSet && allowedByType && recentStores.contains(*spDelta)) {
            std::vector<il::ExprId> extended(operands.begin(), operands.end());
            for (int64_t offset = 0; offset < 256; offset += 8) {
              const auto it = recentStores.find(*spDelta + offset);
              if (it == recentStores.end()) {
                break;
              }
              extended.push_back(it->second);
            }
            if (extended.size() > operands.size()) {
              function.setOperands(opId, extended);
              changed = true;
            }
          }
        }
        recentStores.clear();
      }
    }
    return changed;
  }
  /// Whether a call can destroy the argument registers, which is every call
  /// but the helpers analysis/call_abi.h lists.
  static bool clobbersArguments(const il::Function& function, const il::Op& call,
                                const analysis::CallNameSources& names) {
    const auto operands = function.operands(call);
    if (operands.empty()) {
      return true;
    }
    const std::optional<std::string> name =
        analysis::callTargetName(function, operands[0], names);
    return !name.has_value() || !analysis::isRegisterPreservingHelper(*name);
  }

  static void pushCallFpArgs(const il::Function& function, il::OpId opId,
                             std::vector<il::ExprId>& out) {
    if (!function.hasCallFpArgs(opId)) {
      return;
    }
    for (unsigned slot = 0; slot < 8; ++slot) {
      if (const auto fpArg = function.callFpArg(opId, slot)) {
        out.push_back(fpArg->value);
      }
    }
  }

  struct SlotAnalysis {
    SlotSet untouched;
    SlotSet clobberedPhis;
    std::unordered_set<uint32_t> slotOnlyPhiOps;
  };

  /// Classifies call/indirect-branch argument slots that hold either:
  ///   1. Their own register's untouched entry value before any clobbering call, or
  ///   2. A Phi joining untouched entry values with `Undef` from clobbering calls
  ///      (never written on any path, and clobbered on at least one path).
  static SlotAnalysis analyzeSlots(const il::Function& function,
                                   const analysis::CallNameSources& names) {
    std::set<il::BlockId> callBlocks;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (op.code == il::OpCode::Call && clobbersArguments(function, op, names)) {
          callBlocks.insert(blockId);
          break;
        }
      }
    }
    // Blocks some clobbering call reaches along at least one edge. A call in a
    // loop reaches its own block, which is right: its second iteration runs
    // after its first.
    std::set<il::BlockId> afterCall;
    std::vector<il::BlockId> worklist;
    for (const il::BlockId blockId : callBlocks) {
      for (const il::BlockId succ : function.block(blockId).successors) {
        if (afterCall.insert(succ).second) {
          worklist.push_back(succ);
        }
      }
    }
    while (!worklist.empty()) {
      const il::BlockId blockId = worklist.back();
      worklist.pop_back();
      for (const il::BlockId succ : function.block(blockId).successors) {
        if (afterCall.insert(succ).second) {
          worklist.push_back(succ);
        }
      }
    }

    const auto blockExitAfterCall = [&](il::BlockId blockId) {
      return afterCall.contains(blockId) || callBlocks.contains(blockId);
    };

    // Greatest fixpoint over Phi ops to find Phis that only merge untouched
    // `EntryReg(regK)` (from predecessors whose exit is not after any clobbering
    // call) with `Undef` (from clobbering calls) and other such Phis.
    struct PhiState {
      il::OpId opId{};
      il::BlockId blockId{};
      int argSlot = -1;
      uint32_t regId = 0;
      bool hasReg = false;
      bool hasUndef = false;
      bool disqualified = false;
    };
    std::unordered_map<uint32_t, PhiState> phiStates;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (op.code == il::OpCode::Phi && op.result.valid()) {
          phiStates.emplace(op.result.index(), PhiState{opId, blockId});
        }
      }
    }

    for (auto& [valIdx, state] : phiStates) {
      const il::Op& op = function.op(state.opId);
      const auto operands = function.operands(op);
      const auto& preds = function.block(state.blockId).predecessors;
      if (operands.empty() || operands.size() != preds.size()) {
        state.disqualified = true;
        continue;
      }
      for (std::size_t i = 0; i < operands.size(); ++i) {
        const il::Expr& expr = function.expr(operands[i]);
        if (expr.op == il::ExprOp::Undef) {
          state.hasUndef = true;
          continue;
        }
        if (expr.op == il::ExprOp::EntryReg) {
          if (blockExitAfterCall(preds[i])) {
            state.disqualified = true;
            break;
          }
          const il::RegId root{static_cast<uint32_t>(expr.immediate)};
          const int slot = analysis::calleeArgumentIndex(function, root);
          if (slot < 0) {
            state.disqualified = true;
            break;
          }
          if (state.hasReg && state.regId != root.index()) {
            state.disqualified = true;
            break;
          }
          state.hasReg = true;
          state.regId = root.index();
          state.argSlot = slot;
          continue;
        }
        if (expr.op == il::ExprOp::Value) {
          const auto depIdx = static_cast<uint32_t>(expr.immediate);
          if (phiStates.contains(depIdx)) {
            continue;
          }
        }
        state.disqualified = true;
        break;
      }
    }

    bool changed = true;
    while (changed) {
      changed = false;
      for (auto& [valIdx, state] : phiStates) {
        if (state.disqualified) {
          continue;
        }
        const auto operands = function.operands(function.op(state.opId));
        for (const il::ExprId arm : operands) {
          const il::Expr& expr = function.expr(arm);
          if (expr.op != il::ExprOp::Value) {
            continue;
          }
          const auto depIt = phiStates.find(static_cast<uint32_t>(expr.immediate));
          if (depIt == phiStates.end() || depIt->second.disqualified) {
            state.disqualified = true;
            changed = true;
            break;
          }
          const PhiState& dep = depIt->second;
          if (dep.hasReg) {
            if (state.hasReg && state.regId != dep.regId) {
              state.disqualified = true;
              changed = true;
              break;
            }
            if (!state.hasReg) {
              state.hasReg = true;
              state.regId = dep.regId;
              state.argSlot = dep.argSlot;
              changed = true;
            }
          }
          if (dep.hasUndef && !state.hasUndef) {
            state.hasUndef = true;
            changed = true;
          }
        }
      }
    }

    // Surviving Phis that represent either:
    //   - Pure `Undef` (every non-Phi input is `Undef`, e.g. a loop-carried
    //     clobbered register with no writes), or
    //   - An unwritten entry argument register clobbered on at least one path.
    std::unordered_map<uint32_t, int> clobberedPhiSlot;
    std::unordered_set<uint32_t> pureUndefPhis;
    for (const auto& [valIdx, state] : phiStates) {
      if (state.disqualified || !state.hasUndef) {
        continue;
      }
      if (!state.hasReg) {
        pureUndefPhis.insert(valIdx);
      } else if (state.argSlot >= 0) {
        clobberedPhiSlot.emplace(valIdx, state.argSlot);
      }
    }

    SlotAnalysis out;
    for (const il::BlockId blockId : function.blockHandles()) {
      bool preceded = afterCall.contains(blockId);
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        const bool isCall = op.code == il::OpCode::Call;
        if (isCall || op.code == il::OpCode::IndirectBranch) {
          const auto operands = function.operands(op);
          for (std::size_t index = kFirstArgOperand; index < operands.size(); ++index) {
            const int slotIndex = static_cast<int>(index - kFirstArgOperand);
            const il::Expr& expr = function.expr(operands[index]);
            if (!preceded && expr.op == il::ExprOp::EntryReg) {
              const il::RegId root{static_cast<uint32_t>(expr.immediate)};
              if (analysis::calleeArgumentIndex(function, root) == slotIndex) {
                out.untouched.emplace(opId.index(), index);
              }
            } else if (expr.op == il::ExprOp::Value) {
              const auto valIdx = static_cast<uint32_t>(expr.immediate);
              if (pureUndefPhis.contains(valIdx)) {
                out.untouched.emplace(opId.index(), index);
                out.clobberedPhis.emplace(opId.index(), index);
              } else if (const auto found = clobberedPhiSlot.find(valIdx);
                         found != clobberedPhiSlot.end() && found->second == slotIndex) {
                out.untouched.emplace(opId.index(), index);
                out.clobberedPhis.emplace(opId.index(), index);
              }
            }
          }
        }
        if (isCall && clobbersArguments(function, op, names)) {
          preceded = true;
        }
      }
    }

    // Mark clobbered-entry Phis whose ONLY uses are matching call slots (or
    // other such Phis for the same slot). Any other use means the function
    // genuinely consumes the value outside untouched call slots.
    std::unordered_set<uint32_t> escapedPhis;
    std::vector<il::ExprId> escapeWork;
    std::unordered_set<uint32_t> seenExpr;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        const bool isSurvivingPhi =
            op.code == il::OpCode::Phi && op.result.valid() &&
            clobberedPhiSlot.contains(op.result.index());
        const auto operands = function.operands(op);
        for (std::size_t index = 0; index < operands.size(); ++index) {
          if (out.clobberedPhis.contains({opId.index(), index})) {
            continue;
          }
          if (isSurvivingPhi) {
            const il::Expr& arm = function.expr(operands[index]);
            if (arm.op == il::ExprOp::Value &&
                clobberedPhiSlot.contains(static_cast<uint32_t>(arm.immediate))) {
              continue;
            }
            if (arm.op == il::ExprOp::EntryReg || arm.op == il::ExprOp::Undef) {
              continue;
            }
          }
          escapeWork.push_back(operands[index]);
        }
        pushCallFpArgs(function, opId, escapeWork);
      }
    }
    while (!escapeWork.empty()) {
      const il::ExprId id = escapeWork.back();
      escapeWork.pop_back();
      if (!id.valid() || !seenExpr.insert(id.index()).second) {
        continue;
      }
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::Value) {
        const auto valIdx = static_cast<uint32_t>(expr.immediate);
        if (clobberedPhiSlot.contains(valIdx) && escapedPhis.insert(valIdx).second) {
          const il::OpId phiOp = phiStates.at(valIdx).opId;
          for (const il::ExprId arm : function.operands(function.op(phiOp))) {
            escapeWork.push_back(arm);
          }
        }
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        escapeWork.push_back(expr.operand(i));
      }
    }
    for (const auto& [valIdx, slot] : clobberedPhiSlot) {
      (void)slot;
      if (!escapedPhis.contains(valIdx)) {
        out.slotOnlyPhiOps.insert(phiStates.at(valIdx).opId.index());
      }
    }
    return out;
  }

  /// The entry registers this function reads anywhere other than an untouched
  /// argument slot (or a dead-only clobbered-entry Phi feeding only such slots):
  /// its own parameters, by the only evidence the body has.
  static std::unordered_set<uint32_t> entryRegsReadOutside(const il::Function& function,
                                                           const SlotAnalysis& analysis) {
    std::unordered_set<uint32_t> roots;
    std::unordered_set<uint32_t> seen;
    std::vector<il::ExprId> stack;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        if (analysis.slotOnlyPhiOps.contains(opId.index())) {
          continue;
        }
        const auto operands = function.operands(function.op(opId));
        for (std::size_t index = 0; index < operands.size(); ++index) {
          if (!analysis.untouched.contains({opId.index(), index})) {
            stack.push_back(operands[index]);
          }
        }
        pushCallFpArgs(function, opId, stack);
      }
    }
    while (!stack.empty()) {
      const il::ExprId id = stack.back();
      stack.pop_back();
      if (!id.valid() || !seen.insert(id.index()).second) {
        continue;
      }
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::EntryReg) {
        roots.insert(static_cast<uint32_t>(expr.immediate));
        continue;
      }
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        stack.push_back(expr.operand(index));
      }
    }
    return roots;
  }

  /// Removes Phi ops unreachable from any non-Phi op (including self-referential
  /// dead Phi cycles left behind after trimming call arguments).
  static void pruneDeadPhis(il::Function& function) {
    std::unordered_map<uint32_t, std::pair<il::BlockId, il::OpId>> phiByValue;
    std::vector<il::ExprId> work;
    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        if (op.code == il::OpCode::Phi && op.result.valid()) {
          phiByValue.emplace(op.result.index(), std::make_pair(blockId, opId));
          continue;
        }
        for (const il::ExprId operand : function.operands(op)) {
          work.push_back(operand);
        }
        pushCallFpArgs(function, opId, work);
      }
    }
    if (phiByValue.empty()) {
      return;
    }
    std::unordered_set<uint32_t> livePhis;
    std::unordered_set<uint32_t> seenExpr;
    while (!work.empty()) {
      const il::ExprId id = work.back();
      work.pop_back();
      if (!id.valid() || !seenExpr.insert(id.index()).second) {
        continue;
      }
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::Value) {
        const auto valIdx = static_cast<uint32_t>(expr.immediate);
        const auto it = phiByValue.find(valIdx);
        if (it != phiByValue.end() && livePhis.insert(valIdx).second) {
          for (const il::ExprId arm : function.operands(function.op(it->second.second))) {
            work.push_back(arm);
          }
        }
        continue;
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        work.push_back(expr.operand(i));
      }
    }
    for (const auto& [valIdx, loc] : phiByValue) {
      if (!livePhis.contains(valIdx)) {
        function.removeOp(loc.first, loc.second);
      }
    }
  }

  /// Whether the expression in an argument slot is evidence that the caller put
  /// something there.
  ///
  /// Undef says no. Undef is not "a value we failed to track" — SSA
  /// construction writes it exactly where nothing on any path defines the
  /// register, which after a call is the ABI's own statement that the callee may
  /// have left anything in it.
  ///
  /// A Phi merging untouched entry values with `Undef` from clobbering calls
  /// says no too: on the clobbered path the register holds garbage, so the
  /// caller never set up this slot.
  ///
  /// An untouched slot says no too, unless the register is one of this
  /// function's own parameters. Before any call, x7 still holding whatever this
  /// function was entered with is what every call in a two-argument function
  /// sees; counting it would give the callee an eighth argument, and then give
  /// this function one as well, since the slot is also a read of x7.
  ///
  /// A prototype's declared parameters outrank that: forwarding one's own
  /// arguments untouched is exactly what a header describes a call doing.
  static bool isSetUp(const il::Function& function, il::OpId opId, std::size_t index,
                      il::ExprId slot, std::size_t declared, const SlotSet& untouched,
                      const SlotSet& clobberedPhis,
                      const std::unordered_set<uint32_t>& readElsewhere) {
    const il::Expr& expr = function.expr(slot);
    if (expr.op == il::ExprOp::Undef) {
      return false;
    }
    if (index - kFirstArgOperand >= declared) {
      if (clobberedPhis.contains({opId.index(), index})) {
        return false;
      }
      if (untouched.contains({opId.index(), index})) {
        return readElsewhere.contains(static_cast<uint32_t>(expr.immediate));
      }
      // `mov x3, x0; ...; br x3`: the register holding the call's own target
      // is where the branch reads it from, not something passed to it.
      if (slot == function.operands(function.op(opId))[0]) {
        return false;
      }
    }
    return true;
  }

  /// Trims one call's argument list to what the caller set up, and reports the
  /// gaps it could not trim.
  static bool recoverArity(il::Function& function, il::OpId opId, std::size_t declared,
                           std::optional<std::size_t> maxArity,
                           const SlotAnalysis& analysis,
                           const std::unordered_set<uint32_t>& readElsewhere) {
    const auto operands = function.operands(function.op(opId));
    if (operands.size() <= kFirstArgOperand) {
      return false;  // target only: nothing was ever attached
    }
    const std::size_t attached = operands.size() - 1;
    const std::size_t limit = maxArity.has_value() ? std::min(attached, *maxArity) : attached;
    // Untouched slots are only told apart from forwarded ones where the caller
    // is visibly building an argument list of its own: above the last slot it
    // wrote. A call that writes none is a pure forwarder as far as this side
    // can see (`(*env)->FindClass(env, name)`), and cutting it would lose
    // arguments the callee really reads.
    std::size_t lastWritten = 0;
    for (std::size_t index = kFirstArgOperand; index <= limit; ++index) {
      if (!analysis.untouched.contains({opId.index(), index}) &&
          isSetUp(function, opId, index, operands[index], declared, analysis.untouched,
                  analysis.clobberedPhis, readElsewhere)) {
        lastWritten = index;
      }
    }
    const SlotSet noUntouched;
    const SlotSet& ambiguous =
        (lastWritten == 0 && declared == 0 && !function.hasCallFpArgs(opId))
            ? noUntouched
            : analysis.untouched;
    std::size_t arity = 0;
    std::size_t gaps = 0;
    for (std::size_t index = kFirstArgOperand; index <= limit; ++index) {
      if (isSetUp(function, opId, index, operands[index], declared, ambiguous,
                  analysis.clobberedPhis, readElsewhere)) {
        // Every unset slot before this one is a gap, now that something after
        // it turns out to be an argument.
        gaps += index - 1 - arity;
        arity = index;
      }
    }

    if (gaps > 0) {
      // The count, not the positions: which slot is which is already visible in
      // the emitted argument list, and a reader who cares can see it there.
      function.appendNote(
          opId, std::format("{} argument slot(s) hold values this function never wrote: "
                            "either the callee reads a stale register or a definition was "
                            "lost here",
                            gaps));
    }
    if (arity == attached) {
      return false;
    }
    const std::vector<il::ExprId> trimmed(
        operands.begin(),
        operands.begin() + static_cast<std::ptrdiff_t>(arity + 1));
    function.setOperands(opId, trimmed);
    return true;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeVarsPass() { return std::make_unique<Vars>(); }

}  // namespace xdec::passes
