// makeConstFoldMemoryPass: turns loads of never-changing memory into the
// constants they always yield, and substitutes provably unmodified caller-
// initialized memory / register facts from inter-procedural CallSiteFacts.
#include "xdec/passes/const_fold_memory.h"

#include <array>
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
    if (image != nullptr) {
      stackFrame.emplace(analysis::StackFrame::compute(function));
      if (stackFrame->stackPointer().valid()) {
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
    const unsigned width = op.type.bits() / 8;
    if (!facts.isImmutable(address.lo, width)) {
      return false;
    }
    std::array<std::byte, 8> bytes{};
    if (!image(address.lo, std::span<std::byte>(bytes).subspan(0, width))) {
      return false;
    }
    uint64_t value = 0;
    for (unsigned index = 0; index < width; ++index) {
      value |= static_cast<uint64_t>(std::to_integer<uint8_t>(bytes[index])) << (index * 8);
    }
    out = value;
    return true;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeConstFoldMemoryPass(std::string_view name) {
  return std::make_unique<ConstFoldMemory>(name);
}

}  // namespace xdec::passes
