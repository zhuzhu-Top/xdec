#include "xdec/analysis/pointer_use.h"

#include <cstdint>
#include <unordered_map>
#include <vector>

namespace xdec::analysis {

namespace {

// Which argument a register holds: its slot, or one of these.
constexpr int8_t kUnseen = -2;
constexpr int8_t kNoArgument = -1;

/// Follows the incoming arguments from register to register.
class ArgumentFlow {
 public:
  ArgumentFlow(const il::Function& function, const AbiSpec& abi,
               const std::function<const PointerUses*(il::OpId)>& calleeUses)
      : function_(function), abi_(abi), calleeUses_(calleeUses) {}

  [[nodiscard]] PointerUses run() {
    const std::vector<il::BlockId> order = function_.reversePostOrder();
    if (order.empty()) {
      return uses_;
    }
    const std::size_t registers = function_.registers().size();
    std::vector<Holdings> atStart(function_.blockCount(), Holdings(registers, kUnseen));
    Holdings& entry = atStart[order.front().asSize()];
    entry.assign(registers, kNoArgument);
    for (std::size_t slot = 0; slot < abi_.intArgRegs.size() && slot < kAbiArgumentSlots; ++slot) {
      if (function_.registers().contains(abi_.intArgRegs[slot])) {
        entry[function_.registers().rootOf(abi_.intArgRegs[slot]).index()] =
            static_cast<int8_t>(slot);
      }
    }
    bool changed = true;
    while (changed) {
      changed = false;
      for (const il::BlockId blockId : order) {
        Holdings held = atStart[blockId.asSize()];
        walk(blockId, held, /*record=*/false);
        for (const il::BlockId successor : function_.block(blockId).successors) {
          changed |= meet(atStart[successor.asSize()], held);
        }
      }
    }
    for (const il::BlockId blockId : order) {
      walk(blockId, atStart[blockId.asSize()], /*record=*/true);
    }
    return uses_;
  }

 private:
  /// By register root.
  using Holdings = std::vector<int8_t>;

  [[nodiscard]] static bool meet(Holdings& into, const Holdings& from) {
    bool changed = false;
    for (std::size_t i = 0; i < into.size(); ++i) {
      const int8_t merged = into[i] == kUnseen || into[i] == from[i] ? from[i] : kNoArgument;
      changed |= merged != into[i];
      into[i] = merged;
    }
    return changed;
  }

  void walk(il::BlockId blockId, Holdings& held, bool record) {
    // Values do not outlive their block before SSA.
    values_.clear();
    for (const il::OpId opId : function_.block(blockId).ops) {
      const il::Op& op = function_.op(opId);
      switch (op.code) {
        case il::OpCode::ReadReg:
          if (!function_.registers()[op.reg()].isSubRegister()) {
            values_[op.result] = held[op.reg().index()];
          }
          break;
        case il::OpCode::WriteReg: {
          const bool whole = !function_.registers()[op.reg()].isSubRegister();
          held[function_.registers().rootOf(op.reg()).index()] =
              whole ? argumentBehind(function_.operands(op)[0]) : kNoArgument;
          break;
        }
        case il::OpCode::Load:
        case il::OpCode::Store:
          if (record) {
            use(argumentBehind(function_.operands(op)[0]), {true, op.type.bits()});
          }
          break;
        case il::OpCode::Call:
          if (record) {
            passToCallee(opId, held);
          }
          for (std::size_t i = 0; i < held.size(); ++i) {
            if (abi_.isCallerSaved(il::RegId{static_cast<uint32_t>(i)})) {
              held[i] = kNoArgument;
            }
          }
          break;
        default:
          break;
      }
    }
  }

  void passToCallee(il::OpId call, const Holdings& held) {
    const PointerUses* callee = calleeUses_(call);
    if (callee == nullptr) {
      return;
    }
    for (std::size_t slot = 0; slot < abi_.intArgRegs.size() && slot < kAbiArgumentSlots; ++slot) {
      if (function_.registers().contains(abi_.intArgRegs[slot])) {
        use(held[function_.registers().rootOf(abi_.intArgRegs[slot]).index()], (*callee)[slot]);
      }
    }
  }

  void use(int8_t slot, il::PointerUse pointer) {
    if (slot >= 0) {
      uses_[static_cast<std::size_t>(slot)].join(pointer);
    }
  }

  [[nodiscard]] int8_t argumentBehind(il::ExprId id) const {
    const il::Expr& base = function_.expr(addressBase(function_, id));
    if (base.op != il::ExprOp::Value) {
      return kNoArgument;
    }
    const auto found = values_.find(il::ValueId{static_cast<uint32_t>(base.immediate)});
    return found == values_.end() ? kNoArgument : found->second;
  }

  const il::Function& function_;
  const AbiSpec& abi_;
  const std::function<const PointerUses*(il::OpId)>& calleeUses_;
  std::unordered_map<il::ValueId, int8_t> values_;
  PointerUses uses_{};
};

}  // namespace

il::ExprId addressBase(const il::Function& function, il::ExprId address) {
  il::ExprId cur = address;
  for (unsigned depth = 0; depth < 16 && cur.valid(); ++depth) {
    const il::Expr& expr = function.expr(cur);
    switch (expr.op) {
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Trunc:
        cur = expr.operand(0);
        continue;
      case il::ExprOp::Add:
      case il::ExprOp::Sub: {
        const il::Expr& rhs = function.expr(expr.operand(1));
        if (rhs.op == il::ExprOp::Const) {
          cur = expr.operand(0);
          continue;
        }
        const il::Expr& lhs = function.expr(expr.operand(0));
        if (expr.op == il::ExprOp::Add && lhs.op == il::ExprOp::Const) {
          cur = expr.operand(1);
          continue;
        }
        // `p + (i << 2)`: a shifted value is an index, never the pointer.
        if (expr.op == il::ExprOp::Add && (lhs.op == il::ExprOp::Shl) !=
                                              (rhs.op == il::ExprOp::Shl)) {
          cur = expr.operand(lhs.op == il::ExprOp::Shl ? 1 : 0);
          continue;
        }
        return cur;
      }
      default:
        return cur;
    }
  }
  return cur;
}

PointerUses argumentPointers(const il::Function& function, const AbiSpec& abi,
                             const std::function<const PointerUses*(il::OpId)>& calleeUses) {
  return ArgumentFlow(function, abi, calleeUses).run();
}

}  // namespace xdec::analysis
