// makeConstFoldMemoryPass: turns loads of never-changing memory into the
// constants they always yield, and substitutes provably unmodified caller-
// initialized memory / register facts from inter-procedural CallSiteFacts.
#include "xdec/passes/const_fold_memory.h"

#include <array>
#include <bit>
#include <cstddef>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/callsite_facts.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"
#include "xdec/support/bits.h"

#include "common/transform.h"

namespace xdec::passes {

namespace {

/// Matches `entry(reg) + offset` (or `- offset`, or bare `entry(reg)`).
[[nodiscard]] bool matchEntryRegOffset(const il::Function& fn, il::ExprId id, il::RegId& outReg,
                                       int64_t& outOffset) noexcept {
  if (!id.valid()) {
    return false;
  }
  const il::Expr& e = fn.expr(id);
  if (e.op == il::ExprOp::EntryReg) {
    outReg = il::RegId{static_cast<uint32_t>(e.immediate)};
    outOffset = 0;
    return true;
  }
  if (e.op == il::ExprOp::Add && e.operandCount == 2) {
    uint64_t c = 0;
    int64_t inner = 0;
    if (fn.asConstant(e.operands[1], c) && matchEntryRegOffset(fn, e.operands[0], outReg, inner)) {
      outOffset = inner + static_cast<int64_t>(c);
      return true;
    }
    if (fn.asConstant(e.operands[0], c) && matchEntryRegOffset(fn, e.operands[1], outReg, inner)) {
      outOffset = inner + static_cast<int64_t>(c);
      return true;
    }
  }
  if (e.op == il::ExprOp::Sub && e.operandCount == 2) {
    uint64_t c = 0;
    int64_t inner = 0;
    if (fn.asConstant(e.operands[1], c) && matchEntryRegOffset(fn, e.operands[0], outReg, inner)) {
      outOffset = inner - static_cast<int64_t>(c);
      return true;
    }
  }
  return false;
}

/// Matches `val + offset` (or `val - offset`, or bare `val`) where `val` is a
/// 64-bit `Load` whose address matches `entry(reg) + ptrOff`.
[[nodiscard]] bool matchDerefedEntryRegOffset(const il::Function& fn, il::ExprId id,
                                              il::RegId& outReg, int64_t& outPtrOff,
                                              int64_t& outFieldOff) noexcept {
  if (!id.valid()) {
    return false;
  }
  il::ExprId cur = id;
  int64_t fieldOff = 0;
  for (unsigned step = 0; step < 4 && cur.valid(); ++step) {
    const il::Expr& e = fn.expr(cur);
    uint64_t c = 0;
    if (e.op == il::ExprOp::Add && e.operandCount == 2) {
      if (fn.asConstant(e.operands[1], c)) {
        fieldOff += static_cast<int64_t>(c);
        cur = e.operands[0];
        continue;
      }
      if (fn.asConstant(e.operands[0], c)) {
        fieldOff += static_cast<int64_t>(c);
        cur = e.operands[1];
        continue;
      }
    } else if (e.op == il::ExprOp::Sub && e.operandCount == 2 &&
               fn.asConstant(e.operands[1], c)) {
      fieldOff -= static_cast<int64_t>(c);
      cur = e.operands[0];
      continue;
    }
    break;
  }
  const il::Expr& leaf = fn.expr(cur);
  if (leaf.op != il::ExprOp::Value) {
    return false;
  }
  const il::ValueId vid{static_cast<uint32_t>(leaf.immediate)};
  if (!fn.hasValue(vid)) {
    return false;
  }
  const il::OpId defId = fn.value(vid).definition;
  if (!defId.valid() || !fn.hasOp(defId)) {
    return false;
  }
  const il::Op& loadOp = fn.op(defId);
  if (loadOp.code != il::OpCode::Load || !loadOp.type.isScalarInteger() ||
      loadOp.type.bits() != 64) {
    return false;
  }
  const auto loadOps = fn.operands(loadOp);
  if (loadOps.empty() || !matchEntryRegOffset(fn, loadOps[0], outReg, outPtrOff)) {
    return false;
  }
  outFieldOff = fieldOff;
  return true;
}

/// True when `root` may compute a pointer derived from `targetReg` (through
/// pointer-preserving ops: Add/Sub/Bitwise-mask/Casts/Select/Phi).
[[nodiscard]] bool exprMayDerivePointer(const il::Function& function, il::ExprId root,
                                        il::RegId targetReg) {
  if (!root.valid() || !targetReg.valid()) {
    return false;
  }
  std::vector<il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty()) {
    const il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const il::Expr& expr = function.expr(id);
    if (expr.op == il::ExprOp::EntryReg &&
        il::RegId{static_cast<uint32_t>(expr.immediate)} == targetReg) {
      return true;
    }
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
      if (function.hasValue(vid)) {
        const il::OpId defId = function.value(vid).definition;
        if (defId.valid() && function.hasOp(defId) &&
            function.op(defId).code == il::OpCode::Phi) {
          for (const il::ExprId arm : function.operands(function.op(defId))) {
            work.push_back(arm);
          }
        }
      }
      continue;
    }
    switch (expr.op) {
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Bitcast:
      case il::ExprOp::Select:
        for (unsigned i = 0; i < expr.operandCount; ++i) {
          work.push_back(expr.operands[i]);
        }
        break;
      default:
        break;
    }
  }
  return false;
}

/// Replaces `EntryReg` leaves matching `regMap` bottom-up inside `root`.
[[nodiscard]] il::ExprId substituteEntryRegs(
    il::Function& fn, il::ExprId root,
    const std::unordered_map<uint32_t, il::ExprId>& regMap,
    std::unordered_map<uint32_t, il::ExprId>& memo) {
  if (!root.valid()) {
    return {};
  }
  if (const auto it = memo.find(root.index()); it != memo.end()) {
    return it->second;
  }
  const il::Expr e = fn.expr(root);
  if (e.op == il::ExprOp::EntryReg) {
    if (const auto it = regMap.find(static_cast<uint32_t>(e.immediate)); it != regMap.end()) {
      memo[root.index()] = it->second;
      return it->second;
    }
    memo[root.index()] = root;
    return root;
  }
  if (e.operandCount == 0) {
    memo[root.index()] = root;
    return root;
  }
  il::ExprId ops[3]{};
  bool changed = false;
  for (unsigned i = 0; i < e.operandCount; ++i) {
    ops[i] = substituteEntryRegs(fn, e.operands[i], regMap, memo);
    changed |= ops[i] != e.operands[i];
  }
  if (!changed) {
    memo[root.index()] = root;
    return root;
  }
  il::Expr rebuilt = e;
  for (unsigned i = 0; i < e.operandCount; ++i) {
    rebuilt.operands[i] = ops[i];
  }
  const il::ExprId interned = fn.intern(rebuilt);
  memo[root.index()] = interned;
  return interned;
}

class ConstFoldMemory final : public pass::FunctionPass {
 public:
  explicit ConstFoldMemory(std::string_view name)
      : FunctionPass([name] {
          pass::PassInfo info;
          info.name = std::string(name);
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.requirements = {"ssa-construct"};
          info.fixpoint = true;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    const ByteReader* image = context.image();
    const analysis::CallSiteFacts* callSite = context.callSiteFacts();
    if (image == nullptr && (callSite == nullptr || callSite->empty())) {
      return false;
    }

    il::Function& function = context.function();
    const MemoryFacts& facts = context.memoryFacts();
    bool anyChanged = false;

    // 1. Substitute constant scalar argument registers from CallSiteFacts.
    if (callSite != nullptr && !callSite->regFacts().empty()) {
      std::unordered_map<uint32_t, il::ExprId> regMap;
      for (const analysis::ArgRegFact& rf : callSite->regFacts()) {
        const il::RegId r = function.registers().find(rf.argRegName);
        if (!r.valid()) {
          continue;
        }
        if (const il::ExprId cloned = callSite->cloneInto(rf.expr, function); cloned.valid()) {
          regMap[r.index()] = cloned;
        }
      }
      if (!regMap.empty()) {
        std::unordered_map<uint32_t, il::ExprId> memo;
        for (const il::BlockId blockId : function.blockHandles()) {
          for (const il::OpId opId : function.block(blockId).ops) {
            const auto operands = function.operands(function.op(opId));
            if (operands.empty()) {
              continue;
            }
            std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
            bool touched = false;
            for (il::ExprId& operand : rewritten) {
              const il::ExprId next = substituteEntryRegs(function, operand, regMap, memo);
              touched |= next != operand;
              operand = next;
            }
            if (touched) {
              function.setOperands(opId, rewritten);
              anyChanged = true;
            }
          }
        }
      }
    }

    // 1b. Fast in-place constant chain collapse for immutable image loads and
    //     pure constant-returning calls (e.g. `Load(slot) -> Call(getter) ->
    //     Load(table + off)`). Collapses multi-hop chains in one pass before
    //     constructing `StackFrame` / `ImageEval`.
    if (image != nullptr) {
      for (unsigned chainRound = 0; chainRound < 6; ++chainRound) {
        ValueSubst fastSubst;
        std::vector<std::pair<il::BlockId, il::OpId>> fastFolded;
        for (const il::BlockId blockId : function.blockHandles()) {
          for (const il::OpId opId : function.block(blockId).ops) {
            const il::Op& op = function.op(opId);
            uint64_t val = 0;
            if (foldableImageLoad(function, *image, facts, opId, val)) {
              fastSubst.set(op.result, function.constant(op.type, val));
              fastFolded.emplace_back(blockId, opId);
              continue;
            }
            if (op.code == il::OpCode::Call && op.result.valid() &&
                op.type.isScalarInteger() && op.type.bits() > 0 && op.type.bits() <= 64 &&
                facts.pureConstantReturn) {
              const auto ops = function.operands(op);
              uint64_t calleeVa = 0;
              if (!ops.empty() && function.asConstant(ops[0], calleeVa)) {
                if (const auto retConst = facts.pureConstantReturnOf(calleeVa)) {
                  fastSubst.set(op.result, function.constant(op.type, *retConst));
                  fastFolded.emplace_back(blockId, opId);
                }
              }
            }
          }
        }
        if (fastFolded.empty()) {
          break;
        }
        anyChanged = true;
        for (const il::BlockId blockId : function.blockHandles()) {
          for (const il::OpId opId : function.block(blockId).ops) {
            const auto ops = function.operands(function.op(opId));
            if (ops.empty()) continue;
            std::vector<il::ExprId> next(ops.begin(), ops.end());
            bool touched = false;
            for (il::ExprId& opnd : next) {
              const il::ExprId r = fastSubst.apply(function, opnd);
              touched |= (r != opnd);
              opnd = r;
            }
            if (touched) {
              function.setOperands(opId, next);
            }
          }
        }
        for (const auto& [blockId, opId] : fastFolded) {
          function.removeOp(blockId, opId);
        }
        // One memoized whole-function constant fold per chain round (avoids
        // constructing an unmemoized folder per operand).
        (void)foldConstants(function);
      }
    }

    // 2. Fold loads from immutable image memory and unmodified CallSiteFacts
    //    argument-buffer fields.
    ValueSubst subst;
    std::vector<std::pair<il::BlockId, il::OpId>> folded;

    // Precompute clobber state per ArgMemFact when CallSiteFacts provides
    // memory facts.
    const il::RegId spReg =
        context.abi() != nullptr ? context.abi()->stackPointer
                                 : analysis::AbiSpec::defaultFor(function).stackPointer;
    analysis::CallNameSources nameSources;
    nameSources.image = image;
    nameSources.memory = &facts;
    nameSources.symbolAt = [&context](uint64_t va) { return context.nameAt(va).name; };

    // Flow-sensitive clobber & escape analysis per ArgMemFact.
    const auto advanceFactState = [&](const il::Op& op, il::RegId argReg, int64_t factOff,
                                      int64_t factBytes, bool isUnescapedStack, bool& clobbered,
                                      bool& escaped) {
      if (clobbered) {
        return;
      }
      if (op.code == il::OpCode::Intrinsic) {
        clobbered = true;
        return;
      }
      if (op.code == il::OpCode::Call) {
        const auto ops = function.operands(op);
        if (!ops.empty()) {
          if (const auto name = analysis::callTargetName(function, ops[0], nameSources)) {
            if (analysis::isRegisterPreservingHelper(*name)) {
              return;
            }
          }
          if (isUnescapedStack && !escaped) {
            bool passedArgPtr = false;
            for (std::size_t ai = 1; ai < ops.size(); ++ai) {
              if (exprMayDerivePointer(function, ops[ai], argReg)) {
                passedArgPtr = true;
                break;
              }
            }
            if (!passedArgPtr) {
              return;
            }
          }
        }
        clobbered = true;
        return;
      }
      if (op.code == il::OpCode::Store) {
        const auto ops = function.operands(op);
        if (ops.size() < 2) {
          clobbered = true;
          return;
        }
        if (isUnescapedStack && !escaped && exprMayDerivePointer(function, ops[1], argReg)) {
          escaped = true;
        }
        il::RegId baseReg;
        int64_t storeOff = 0;
        if (matchEntryRegOffset(function, ops[0], baseReg, storeOff)) {
          // Callee's own local stack frame (`entry(sp) - delta`) cannot alias
          // a caller-allocated struct passed via an argument pointer.
          if (spReg.valid() && baseReg == spReg && storeOff < 0) {
            return;
          }
          if (baseReg == argReg) {
            const il::Type valTy = function.expr(ops[1]).type;
            const int64_t storeBytes =
                (valTy.isScalarInteger() && valTy.bits() > 0 && valTy.bits() % 8 == 0)
                    ? static_cast<int64_t>(valTy.bits() / 8)
                    : 16;
            if (storeOff < factOff + factBytes && factOff < storeOff + storeBytes) {
              clobbered = true;
            }
            return;
          }
        }
        clobbered = true;
      }
    };

    // Per-fact flow-sensitive entry state across blocks: bit 0 = clobbered,
    // bit 1 = argReg escaped. Monotone join = bitwise OR.
    std::vector<std::unordered_map<uint32_t, uint8_t>> factStateOnEntry;
    std::vector<il::RegId> factArgRegs;
    if (callSite != nullptr && !callSite->memFacts().empty()) {
      const auto memFacts = callSite->memFacts();
      factStateOnEntry.resize(memFacts.size());
      factArgRegs.resize(memFacts.size());
      for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
        const analysis::ArgMemFact& mf = memFacts[fi];
        const il::RegId argReg = function.registers().find(mf.argRegName);
        factArgRegs[fi] = argReg;
        if (!argReg.valid()) {
          continue;
        }
        const int64_t checkOff = mf.derefOffset.value_or(mf.offset);
        const int64_t factBytes =
            mf.derefOffset.has_value() ? 8 : static_cast<int64_t>(mf.widthBits / 8);
        auto& inState = factStateOnEntry[fi];
        bool changed = true;
        while (changed) {
          changed = false;
          for (const il::BlockId bid : function.blockHandles()) {
            const uint8_t entryBits = inState[bid.index()];
            bool clob = (entryBits & 1u) != 0;
            bool esc = (entryBits & 2u) != 0;
            for (const il::OpId oid : function.block(bid).ops) {
              advanceFactState(function.op(oid), argReg, checkOff, factBytes,
                               mf.isUnescapedCallerStack, clob, esc);
            }
            const uint8_t outBits =
                static_cast<uint8_t>((clob ? 1u : 0u) | (esc ? 2u : 0u));
            if (outBits == 0) {
              continue;
            }
            for (const il::BlockId succ : function.block(bid).successors) {
              uint8_t& succBits = inState[succ.index()];
              const uint8_t merged = static_cast<uint8_t>(succBits | outBits);
              if (merged != succBits) {
                succBits = merged;
                changed = true;
              }
            }
          }
        }
      }
    }

    std::optional<analysis::StackFrame> stackFrame;
    std::optional<analysis::ImageEval> stackEval;
    il::RegId spRoot{};
    if (image != nullptr) {
      stackFrame.emplace(analysis::StackFrame::compute(function));
      spRoot = stackFrame->stackPointer();
      if (spRoot.valid()) {
        stackEval.emplace(function, *image, context.entryRegFacts(), facts.immutable, callSite);
      }
    }

    for (const il::BlockId blockId : function.blockHandles()) {
      std::vector<bool> factClobbered;
      std::vector<bool> factEscaped;
      if (callSite != nullptr && !callSite->memFacts().empty()) {
        factClobbered.resize(callSite->memFacts().size(), false);
        factEscaped.resize(callSite->memFacts().size(), false);
        for (std::size_t fi = 0; fi < factClobbered.size(); ++fi) {
          const auto it = factStateOnEntry[fi].find(blockId.index());
          if (it != factStateOnEntry[fi].end()) {
            factClobbered[fi] = (it->second & 1u) != 0;
            factEscaped[fi] = (it->second & 2u) != 0;
          }
        }
      }

      for (const il::OpId opId : function.block(blockId).ops) {
        const il::Op& op = function.op(opId);
        uint64_t value = 0;
        if (image != nullptr && foldableImageLoad(function, *image, facts, opId, value)) {
          subst.set(op.result, function.constant(op.type, value));
          folded.emplace_back(blockId, opId);
          continue;
        }
        // AAPCS64 architectural invariant: `entry(sp)` is 16-byte aligned.
        // If a Load's address depends exclusively on `entry(sp)[7:4]` and
        // immutable image bytes and evaluates identically across all 16
        // aligned values, fold it provably to that exact constant address/load.
        if (image != nullptr && spRoot.valid() && op.code == il::OpCode::Load &&
            op.result.valid() && op.type.isScalarInteger() && op.type.bits() > 0 &&
            op.type.bits() <= 64 && op.type.bits() % 8 == 0) {
          const auto ops = function.operands(op);
          uint64_t foldedAddr = 0;
          // Fast-reject plain constant addresses and plain `sp + offset` stack
          // slots before invoking the 16-way `tryFoldSpAlignedConst` probe.
          const bool skipSpProbe =
              ops.empty() || function.expr(ops[0]).op == il::ExprOp::Const ||
              stackFrame->classify(ops[0]).kind == analysis::AddressKind::StackSlot;
          if (!skipSpProbe &&
              tryFoldSpAlignedConst(function, *image, facts, spRoot, ops[0], foldedAddr)) {
            const unsigned width = op.type.bits() / 8;
            uint64_t loadedVal = 0;
            if (readImmutable(*image, facts, foldedAddr, width, loadedVal)) {
              subst.set(op.result, function.constant(op.type, loadedVal));
              folded.emplace_back(blockId, opId);
              continue;
            }
            const il::ExprId addrConst = function.constant(function.expr(ops[0]).type, foldedAddr);
            if (addrConst != ops[0]) {
              std::vector<il::ExprId> newOps(ops.begin(), ops.end());
              newOps[0] = addrConst;
              function.setOperands(opId, newOps);
              anyChanged = true;
            }
          }
        }
        if (image != nullptr && spRoot.valid() && op.code == il::OpCode::Store) {
          const auto ops = function.operands(op);
          uint64_t foldedAddr = 0;
          const bool skipSpProbe =
              ops.empty() || function.expr(ops[0]).op == il::ExprOp::Const ||
              stackFrame->classify(ops[0]).kind == analysis::AddressKind::StackSlot;
          if (!skipSpProbe &&
              tryFoldSpAlignedConst(function, *image, facts, spRoot, ops[0], foldedAddr)) {
            const il::ExprId addrConst = function.constant(function.expr(ops[0]).type, foldedAddr);
            if (addrConst != ops[0]) {
              std::vector<il::ExprId> newOps(ops.begin(), ops.end());
              newOps[0] = addrConst;
              function.setOperands(opId, newOps);
              anyChanged = true;
            }
          }
        }
        // Fold unescaped single-constant local stack loads (e.g. constants
        // written before a shared inlined subroutine whose merged return hub
        // breaks strict static dominance for StackProp).
        if (stackEval.has_value() && op.code == il::OpCode::Load && op.result.valid() &&
            op.type.isScalarInteger() && op.type.bits() > 0 && op.type.bits() <= 64) {
          const auto ops = function.operands(op);
          if (!ops.empty()) {
            const analysis::AddressInfo sInfo = stackFrame->classify(ops[0]);
            if (sInfo.kind == analysis::AddressKind::StackSlot && sInfo.delta < 0) {
              const analysis::ValueSet vs = stackEval->eval(function.valueRef(op.result));
              if (!vs.isTop() && vs.values().size() == 1) {
                subst.set(op.result, function.constant(op.type, vs.values()[0]));
                folded.emplace_back(blockId, opId);
                continue;
              }
            }
          }
        }

        // Fold statically-proven pure constant-returning calls (e.g. lazy
        // dispatch-table getters proven by `LazyTableIndex`).
        if (op.code == il::OpCode::Call && op.result.valid() && op.type.isScalarInteger() &&
            op.type.bits() > 0 && op.type.bits() <= 64 && facts.pureConstantReturn) {
          const auto ops = function.operands(op);
          uint64_t calleeVa = 0;
          if (!ops.empty() && function.asConstant(ops[0], calleeVa)) {
            if (const std::optional<uint64_t> retConst = facts.pureConstantReturnOf(calleeVa)) {
              subst.set(op.result, function.constant(op.type, *retConst));
              folded.emplace_back(blockId, opId);
              continue;
            }
          }
        }

        if (callSite != nullptr && !callSite->memFacts().empty()) {
          if (op.code == il::OpCode::Load && op.result.valid() && op.type.isScalarInteger() &&
              op.type.bits() > 0 && op.type.bits() <= 64 && op.type.bits() % 8 == 0) {
            const auto ops = function.operands(op);
            il::RegId baseReg;
            int64_t loadOff = 0;
            int64_t ptrOff = 0;
            const bool isDirect =
                !ops.empty() && matchEntryRegOffset(function, ops[0], baseReg, loadOff);
            const bool isDerefed =
                !isDirect && !ops.empty() &&
                matchDerefedEntryRegOffset(function, ops[0], baseReg, ptrOff, loadOff);
            if (isDirect || isDerefed) {
              const auto memFacts = callSite->memFacts();
              for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
                if (factClobbered[fi] || factArgRegs[fi] != baseReg) {
                  continue;
                }
                const analysis::ArgMemFact& mf = memFacts[fi];
                const bool derefMatch =
                    isDirect ? !mf.derefOffset.has_value()
                             : (mf.derefOffset.has_value() && *mf.derefOffset == ptrOff);
                if (derefMatch && mf.offset == loadOff && mf.widthBits == op.type.bits()) {
                  if (const il::ExprId cloned = callSite->cloneInto(mf.expr, function);
                      cloned.valid()) {
                    subst.set(op.result, cloned);
                    folded.emplace_back(blockId, opId);
                  }
                  break;
                }
              }
            }
          }

          // Advance per-fact flow-sensitive state for subsequent ops in this block.
          const auto memFacts = callSite->memFacts();
          for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
            if (!factClobbered[fi] && factArgRegs[fi].valid()) {
              bool clob = factClobbered[fi];
              bool esc = factEscaped[fi];
              advanceFactState(op, factArgRegs[fi],
                               memFacts[fi].derefOffset.value_or(memFacts[fi].offset),
                               memFacts[fi].derefOffset.has_value()
                                   ? 8
                                   : static_cast<int64_t>(memFacts[fi].widthBits / 8),
                               memFacts[fi].isUnescapedCallerStack, clob, esc);
              factClobbered[fi] = clob;
              factEscaped[fi] = esc;
            }
          }
        }
      }
    }

    if (folded.empty()) {
      return anyChanged;
    }

    for (const il::BlockId blockId : function.blockHandles()) {
      for (const il::OpId opId : function.block(blockId).ops) {
        const auto operands = function.operands(function.op(opId));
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
      }
    }
    for (const auto& [blockId, opId] : folded) {
      function.removeOp(blockId, opId);
    }
    return true;
  }

 private:
  [[nodiscard]] static bool readImmutable(const ByteReader& image, const MemoryFacts& facts,
                                          uint64_t address, unsigned width, uint64_t& out) {
    if (width == 0 || width > 8 || !facts.isImmutable(address, width)) {
      return false;
    }
    std::array<std::byte, 8> bytes{};
    if (!image(address, std::span<std::byte>(bytes).subspan(0, width))) {
      return false;
    }
    uint64_t value = 0;
    for (unsigned index = 0; index < width; ++index) {
      value |= static_cast<uint64_t>(std::to_integer<uint8_t>(bytes[index])) << (index * 8);
    }
    out = value;
    return true;
  }

  /// Proves that `root` depends ONLY on constants, immutable image `Load`s, and
  /// bits `[7:0]` of `entry(spRoot)` (never on bits `[63:8]` of `sp` or any
  /// other non-constant input).
  [[nodiscard]] static bool dependsOnlyOnSpLow8(
      const il::Function& fn, il::RegId spRoot, il::ExprId root, uint64_t neededMask,
      bool& sawSp, unsigned depth, unsigned& budget) {
    if (neededMask == 0) {
      return true;
    }
    if (!root.valid() || depth > 32 || budget == 0) {
      return false;
    }
    --budget;
    uint64_t c = 0;
    if (fn.asConstant(root, c)) {
      return true;
    }
    const il::Expr& e = fn.expr(root);
    if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
      return false;
    }
    neededMask &= lowMask(e.type.bits());
    if (neededMask == 0) {
      return true;
    }
    switch (e.op) {
      case il::ExprOp::EntryReg: {
        const il::RegId reg{static_cast<uint32_t>(e.immediate)};
        if (!fn.registers().contains(reg) || fn.registers().rootOf(reg) != spRoot) {
          return false;
        }
        if ((neededMask & ~uint64_t{0xff}) != 0) {
          return false;
        }
        sawSp = true;
        return true;
      }
      case il::ExprOp::Value: {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (!fn.hasValue(vid)) {
          return false;
        }
        const il::OpId defId = fn.value(vid).definition;
        if (!defId.valid() || !fn.hasOp(defId)) {
          return false;
        }
        const il::Op& defOp = fn.op(defId);
        if (defOp.code != il::OpCode::Load || !defOp.type.isScalarInteger() ||
            defOp.type.bits() == 0 || defOp.type.bits() > 64 || defOp.type.bits() % 8 != 0) {
          return false;
        }
        const auto ops = fn.operands(defOp);
        if (ops.empty()) {
          return false;
        }
        return dependsOnlyOnSpLow8(fn, spRoot, ops[0], ~uint64_t{0}, sawSp, depth + 1, budget);
      }
      case il::ExprOp::And: {
        if (fn.asConstant(e.operands[1], c)) {
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask & c, sawSp, depth + 1,
                                     budget);
        }
        if (fn.asConstant(e.operands[0], c)) {
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], neededMask & c, sawSp, depth + 1,
                                     budget);
        }
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask, sawSp, depth + 1,
                                   budget) &&
               dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], neededMask, sawSp, depth + 1, budget);
      }
      case il::ExprOp::Or: {
        if (fn.asConstant(e.operands[1], c)) {
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask & ~c, sawSp, depth + 1,
                                     budget);
        }
        if (fn.asConstant(e.operands[0], c)) {
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], neededMask & ~c, sawSp, depth + 1,
                                     budget);
        }
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask, sawSp, depth + 1,
                                   budget) &&
               dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], neededMask, sawSp, depth + 1, budget);
      }
      case il::ExprOp::Xor:
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask, sawSp, depth + 1,
                                   budget) &&
               dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], neededMask, sawSp, depth + 1, budget);
      case il::ExprOp::Not:
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask, sawSp, depth + 1, budget);
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::Mul: {
        const unsigned hiBit = 63u - static_cast<unsigned>(std::countl_zero(neededMask));
        const uint64_t carryMask = lowMask(hiBit + 1u);
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], carryMask, sawSp, depth + 1,
                                   budget) &&
               dependsOnlyOnSpLow8(fn, spRoot, e.operands[1], carryMask, sawSp, depth + 1, budget);
      }
      case il::ExprOp::Neg: {
        const unsigned hiBit = 63u - static_cast<unsigned>(std::countl_zero(neededMask));
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], lowMask(hiBit + 1u), sawSp, depth + 1,
                                   budget);
      }
      case il::ExprOp::Trunc:
      case il::ExprOp::Bitcast:
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask, sawSp, depth + 1, budget);
      case il::ExprOp::ZExt: {
        const unsigned srcBits = fn.expr(e.operands[0]).type.bits();
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask & lowMask(srcBits), sawSp,
                                   depth + 1, budget);
      }
      case il::ExprOp::SExt: {
        const unsigned srcBits = fn.expr(e.operands[0]).type.bits();
        if (srcBits == 0 || srcBits > 64) {
          return false;
        }
        uint64_t srcMask = neededMask & lowMask(srcBits);
        if ((neededMask & ~lowMask(srcBits)) != 0) {
          srcMask |= (uint64_t{1} << (srcBits - 1u));
        }
        return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], srcMask, sawSp, depth + 1, budget);
      }
      case il::ExprOp::Shl:
        if (fn.asConstant(e.operands[1], c) && c < e.type.bits()) {
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], neededMask >> c, sawSp, depth + 1,
                                     budget);
        }
        return false;
      case il::ExprOp::ShrU:
        if (fn.asConstant(e.operands[1], c) && c < e.type.bits()) {
          const uint64_t shifted = (neededMask << c) & lowMask(e.type.bits());
          return dependsOnlyOnSpLow8(fn, spRoot, e.operands[0], shifted, sawSp, depth + 1, budget);
        }
        return false;
      default:
        return false;
    }
  }

  [[nodiscard]] static bool evalSpAlignedExpr(
      const il::Function& fn, const ByteReader& image, const MemoryFacts& facts, il::RegId spRoot,
      il::ExprId id, uint64_t spVal, std::unordered_map<uint32_t, uint64_t>& memo, unsigned depth,
      uint64_t& out) {
    if (!id.valid() || depth > 32) {
      return false;
    }
    if (const auto it = memo.find(id.index()); it != memo.end()) {
      out = it->second;
      return true;
    }
    uint64_t c = 0;
    if (fn.asConstant(id, c)) {
      out = c;
      memo.emplace(id.index(), out);
      return true;
    }
    const il::Expr& e = fn.expr(id);
    if (!e.type.isScalarInteger() || e.type.bits() == 0 || e.type.bits() > 64) {
      return false;
    }
    const unsigned bits = e.type.bits();
    const uint64_t mask = lowMask(bits);
    uint64_t res = 0;
    switch (e.op) {
      case il::ExprOp::EntryReg: {
        const il::RegId reg{static_cast<uint32_t>(e.immediate)};
        if (!fn.registers().contains(reg) || fn.registers().rootOf(reg) != spRoot) {
          return false;
        }
        res = spVal & mask;
        break;
      }
      case il::ExprOp::Value: {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        const il::Op& defOp = fn.op(fn.value(vid).definition);
        uint64_t addr = 0;
        if (!evalSpAlignedExpr(fn, image, facts, spRoot, fn.operands(defOp)[0], spVal, memo,
                               depth + 1, addr)) {
          return false;
        }
        if (!readImmutable(image, facts, addr, defOp.type.bits() / 8, res)) {
          return false;
        }
        res &= mask;
        break;
      }
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::Mul:
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::Xor:
      case il::ExprOp::Shl:
      case il::ExprOp::ShrU: {
        uint64_t a = 0;
        uint64_t b = 0;
        if (!evalSpAlignedExpr(fn, image, facts, spRoot, e.operands[0], spVal, memo, depth + 1,
                               a) ||
            !evalSpAlignedExpr(fn, image, facts, spRoot, e.operands[1], spVal, memo, depth + 1,
                               b)) {
          return false;
        }
        if (e.op == il::ExprOp::Add) res = (a + b) & mask;
        else if (e.op == il::ExprOp::Sub) res = (a - b) & mask;
        else if (e.op == il::ExprOp::Mul) res = (a * b) & mask;
        else if (e.op == il::ExprOp::And) res = (a & b) & mask;
        else if (e.op == il::ExprOp::Or) res = (a | b) & mask;
        else if (e.op == il::ExprOp::Xor) res = (a ^ b) & mask;
        else if (e.op == il::ExprOp::Shl) res = b < bits ? ((a << b) & mask) : 0;
        else res = b < bits ? ((a & mask) >> b) : 0;
        break;
      }
      case il::ExprOp::Not:
      case il::ExprOp::Neg:
      case il::ExprOp::Trunc:
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Bitcast: {
        uint64_t a = 0;
        if (!evalSpAlignedExpr(fn, image, facts, spRoot, e.operands[0], spVal, memo, depth + 1,
                               a)) {
          return false;
        }
        const unsigned srcBits = fn.expr(e.operands[0]).type.bits();
        if (e.op == il::ExprOp::Not) res = (~a) & mask;
        else if (e.op == il::ExprOp::Neg) res = (0ULL - a) & mask;
        else if (e.op == il::ExprOp::SExt) res = static_cast<uint64_t>(signExtend(a, srcBits)) & mask;
        else res = (a & lowMask(srcBits)) & mask;
        break;
      }
      default:
        return false;
    }
    memo.emplace(id.index(), res);
    out = res;
    return true;
  }

  /// Exhaustively proves that `root` evaluates to one constant `out` for all
  /// 16 AAPCS64-aligned values of `entry(sp)[7:0]` (`0x00, 0x10, ..., 0xf0`).
  [[nodiscard]] static bool tryFoldSpAlignedConst(const il::Function& fn, const ByteReader& image,
                                                  const MemoryFacts& facts, il::RegId spRoot,
                                                  il::ExprId root, uint64_t& out) {
    if (fn.arch() != Arch::AArch64 || !root.valid()) {
      return false;
    }
    const il::Expr& re = fn.expr(root);
    if (!re.type.isScalarInteger() || re.type.bits() == 0 || re.type.bits() > 64) {
      return false;
    }
    bool sawSp = false;
    unsigned budget = 160;
    if (!dependsOnlyOnSpLow8(fn, spRoot, root, lowMask(re.type.bits()), sawSp, 0, budget) ||
        !sawSp) {
      return false;
    }
    uint64_t agreed = 0;
    for (uint64_t spLow = 0; spLow < 256; spLow += 16) {
      std::unordered_map<uint32_t, uint64_t> memo;
      uint64_t val = 0;
      if (!evalSpAlignedExpr(fn, image, facts, spRoot, root, spLow, memo, 0, val)) {
        return false;
      }
      if (spLow == 0) {
        agreed = val;
      } else if (val != agreed) {
        return false;
      }
    }
    out = agreed;
    return true;
  }

  [[nodiscard]] static bool foldableImageLoad(const il::Function& function, const ByteReader& image,
                                              const MemoryFacts& facts, il::OpId opId,
                                              uint64_t& out) {
    const il::Op& op = function.op(opId);
    if (op.code != il::OpCode::Load || !op.result.valid()) {
      return false;
    }
    if (!op.type.isScalarInteger() || op.type.bits() == 0 || op.type.bits() > 64 ||
        op.type.bits() % 8 != 0) {
      return false;
    }
    const auto operands = function.operands(op);
    if (operands.empty()) {
      return false;
    }
    il::ConcreteValue address;
    if (!il::tryEvalConst(function, operands[0], address) || address.hi != 0) {
      return false;
    }
    return readImmutable(image, facts, address.lo, op.type.bits() / 8, out);
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeConstFoldMemoryPass(std::string_view name) {
  return std::make_unique<ConstFoldMemory>(name);
}

}  // namespace xdec::passes
