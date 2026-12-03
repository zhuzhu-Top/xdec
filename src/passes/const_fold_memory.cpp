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
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"

#include "transform.h"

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
  il::ExprId rebuilt = root;
  if (e.operandCount == 1) {
    switch (e.op) {
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Trunc:
      case il::ExprOp::Bitcast:
        rebuilt = fn.cast(e.op, e.type, ops[0]);
        break;
      case il::ExprOp::Extract:
        rebuilt = fn.extract(e.type, ops[0], static_cast<unsigned>(e.immediate));
        break;
      default:
        rebuilt = fn.unary(e.op, ops[0]);
        break;
    }
  } else if (e.operandCount == 2) {
    rebuilt = fn.binary(e.op, ops[0], ops[1]);
  } else if (e.operandCount == 3 && e.op == il::ExprOp::Select) {
    rebuilt = fn.select(ops[0], ops[1], ops[2]);
  }
  memo[root.index()] = rebuilt;
  return rebuilt;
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

    const auto opMayClobberMemFact = [&](const il::Op& op, il::RegId argReg, int64_t factOff,
                                         int64_t factBytes) -> bool {
      if (op.code == il::OpCode::Intrinsic) {
        return true;
      }
      if (op.code == il::OpCode::Call) {
        const auto ops = function.operands(op);
        if (!ops.empty()) {
          if (const auto name = analysis::callTargetName(function, ops[0], nameSources)) {
            if (analysis::isRegisterPreservingHelper(*name)) {
              return false;
            }
          }
        }
        return true;
      }
      if (op.code == il::OpCode::Store) {
        const auto ops = function.operands(op);
        if (ops.size() < 2) {
          return true;
        }
        il::RegId baseReg;
        int64_t storeOff = 0;
        if (matchEntryRegOffset(function, ops[0], baseReg, storeOff)) {
          // Callee's own local stack frame (`entry(sp) - delta`) cannot alias
          // a caller-allocated struct passed via an argument pointer.
          if (spReg.valid() && baseReg == spReg && storeOff < 0) {
            return false;
          }
          if (baseReg == argReg) {
            const il::Type valTy = function.expr(ops[1]).type;
            const int64_t storeBytes =
                (valTy.isScalarInteger() && valTy.bits() > 0 && valTy.bits() % 8 == 0)
                    ? static_cast<int64_t>(valTy.bits() / 8)
                    : 16;
            const bool overlaps =
                storeOff < factOff + factBytes && factOff < storeOff + storeBytes;
            return overlaps;
          }
        }
        return true;
      }
      return false;
    };

    // Map (argReg.index(), factIndex) -> set of block indices where fact may
    // already be clobbered on block entry.
    std::vector<std::unordered_set<uint32_t>> factClobberedOnEntry;
    std::vector<il::RegId> factArgRegs;
    if (callSite != nullptr && !callSite->memFacts().empty()) {
      const auto memFacts = callSite->memFacts();
      factClobberedOnEntry.resize(memFacts.size());
      factArgRegs.resize(memFacts.size());
      for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
        const analysis::ArgMemFact& mf = memFacts[fi];
        const il::RegId argReg = function.registers().find(mf.argRegName);
        factArgRegs[fi] = argReg;
        if (!argReg.valid()) {
          continue;
        }
        const int64_t factBytes = static_cast<int64_t>(mf.widthBits / 8);
        std::unordered_set<uint32_t> blockGenClobber;
        for (const il::BlockId bid : function.blockHandles()) {
          for (const il::OpId oid : function.block(bid).ops) {
            if (opMayClobberMemFact(function.op(oid), argReg, mf.offset, factBytes)) {
              blockGenClobber.insert(bid.index());
              break;
            }
          }
        }
        auto& inClob = factClobberedOnEntry[fi];
        bool changed = true;
        while (changed) {
          changed = false;
          for (const il::BlockId bid : function.blockHandles()) {
            const bool outClob =
                inClob.contains(bid.index()) || blockGenClobber.contains(bid.index());
            if (!outClob) {
              continue;
            }
            for (const il::BlockId succ : function.block(bid).successors) {
              if (inClob.insert(succ.index()).second) {
                changed = true;
              }
            }
          }
        }
      }
    }

    for (const il::BlockId blockId : function.blockHandles()) {
      std::vector<bool> factClobbered;
      if (callSite != nullptr && !callSite->memFacts().empty()) {
        factClobbered.resize(callSite->memFacts().size(), false);
        for (std::size_t fi = 0; fi < factClobbered.size(); ++fi) {
          factClobbered[fi] = factClobberedOnEntry[fi].contains(blockId.index());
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

        if (callSite != nullptr && !callSite->memFacts().empty()) {
          if (op.code == il::OpCode::Load && op.result.valid() && op.type.isScalarInteger() &&
              op.type.bits() > 0 && op.type.bits() <= 64 && op.type.bits() % 8 == 0) {
            const auto ops = function.operands(op);
            il::RegId baseReg;
            int64_t loadOff = 0;
            if (!ops.empty() && matchEntryRegOffset(function, ops[0], baseReg, loadOff)) {
              const auto memFacts = callSite->memFacts();
              for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
                if (factClobbered[fi] || factArgRegs[fi] != baseReg) {
                  continue;
                }
                const analysis::ArgMemFact& mf = memFacts[fi];
                if (mf.offset == loadOff && mf.widthBits == op.type.bits()) {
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

          // Advance per-fact clobber flags for subsequent ops in this block.
          const auto memFacts = callSite->memFacts();
          for (std::size_t fi = 0; fi < memFacts.size(); ++fi) {
            if (!factClobbered[fi] && factArgRegs[fi].valid() &&
                opMayClobberMemFact(op, factArgRegs[fi], memFacts[fi].offset,
                                    static_cast<int64_t>(memFacts[fi].widthBits / 8))) {
              factClobbered[fi] = true;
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
