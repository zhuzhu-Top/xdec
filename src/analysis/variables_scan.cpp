// Variable Recovery Pass: IL expression scan, width inference & return-type inference.
#include "variables_internal.h"

#include <algorithm>
#include <bit>

#include "xdec/analysis/pointer_use.h"

namespace xdec::analysis::var_detail {

void Scan::run() {
  for (const il::BlockId blockId : function_.blockHandles()) {
    for (const il::OpId opId : function_.block(blockId).ops) {
      const il::Op& op = function_.op(opId);
      if (op.code == il::OpCode::Phi) {
        phis_.push_back(opId);
      }
      if (op.code == il::OpCode::Load || op.code == il::OpCode::Store) {
        memoryOps_.push_back(opId);
      }
      for (const il::ExprId operand : function_.operands(op)) {
        walk(operand, il::ExprId{}, op);
      }
      if (op.code == il::OpCode::Call && function_.hasCallFpArgs(opId)) {
        for (unsigned slot = 0; slot < 8; ++slot) {
          if (const auto fp = function_.callFpArg(opId, slot)) {
            walk(fp->value, il::ExprId{}, op);
          }
        }
      }
    }
  }
}

void Scan::walk(il::ExprId root, il::ExprId parent, const il::Op& consumer) {
  if (!root.valid()) {
    return;
  }
  const il::Expr& expr = function_.expr(root);
  // Recorded before the visited check, and without recursing: expressions are
  // hash-consed, so one leaf is reached from every parent that reads it and all
  // of those parents are the evidence. Deduplicating interior nodes is still
  // safe, because a repeated interior node is the same parent.
  if (expr.op == il::ExprOp::EntryReg) {
    const uint32_t regIdx = static_cast<uint32_t>(expr.immediate);
    if (regIdx >= leafUses_.size()) {
      leafUses_.resize(regIdx + 1);
      leafHasUse_.resize(regIdx + 1, 0);
    }
    leafHasUse_[regIdx] = 1;
    note(leafUses_[regIdx], parent, consumer);
    entryLeaves_.push_back(root);
    return;
  }
  if (expr.op == il::ExprOp::Value) {
    const uint32_t valIdx = static_cast<uint32_t>(expr.immediate);
    if (valIdx >= valueUses_.size()) {
      valueUses_.resize(valIdx + 1);
      valueHasUse_.resize(valIdx + 1, 0);
    }
    valueHasUse_[valIdx] = 1;
    note(valueUses_[valIdx], parent, consumer);
    return;
  }
  if (root.index() >= seen_.size()) {
    seen_.resize(root.index() + 1, 0);
  }
  if (seen_[root.index()] != 0) {
    return;
  }
  seen_[root.index()] = 1;
  switch (expr.op) {
    case il::ExprOp::CmpLtS:
    case il::ExprOp::CmpLeS:
    case il::ExprOp::DivS:
    case il::ExprOp::RemS:
    case il::ExprOp::MulHiS:
    case il::ExprOp::SExt:
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        signedUses_.emplace_back(expr.operand(index), root);
      }
      break;
    case il::ExprOp::ShrS:
      if (expr.operandCount >= 1) {
        signedUses_.emplace_back(expr.operand(0), root);
      }
      break;
    case il::ExprOp::CmpLtU:
    case il::ExprOp::CmpLeU:
    case il::ExprOp::DivU:
    case il::ExprOp::RemU:
    case il::ExprOp::MulHiU:
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        unsignedUses_.push_back(expr.operand(index));
      }
      break;
    case il::ExprOp::ShrU:
      if (expr.operandCount >= 1) {
        unsignedUses_.push_back(expr.operand(0));
      }
      break;
    default:
      break;
  }
  for (unsigned index = 0; index < expr.operandCount; ++index) {
    walk(expr.operand(index), root, consumer);
  }
}

void Scan::note(WidthUse& use, il::ExprId parent, const il::Op& consumer) {
  if (parent.valid()) {
    const il::Expr& parentExpr = function_.expr(parent);
    if (parentExpr.op == il::ExprOp::Trunc) {
      use.truncWidth = std::max(use.truncWidth, parentExpr.type.bits());
    } else if (parentExpr.op == il::ExprOp::Extract && parentExpr.immediate == 0 &&
               (parentExpr.type.bits() == 32 || parentExpr.type.bits() == 64)) {
      use.scalarExtractWidth = std::max(use.scalarExtractWidth, parentExpr.type.bits());
      use.fullWidth = true;
    } else {
      use.fullWidth = true;
      use.nonScalarExtract = true;
    }
    use.displaced = use.displaced || parentExpr.op == il::ExprOp::Add ||
                    parentExpr.op == il::ExprOp::Sub;
    return;
  }
  // Handed straight to an operation, with no expression in between.
  switch (consumer.code) {
    case il::OpCode::Phi:
      // One entry per merge, however many of that merge's operands are this
      // same value. A dispatcher's phi has an operand per case and most of
      // them read the same register, so recording one entry each would make
      // every later walk redo that work for no fact it did not already have.
      if (std::find(use.merges.begin(), use.merges.end(), consumer.result) ==
          use.merges.end()) {
        use.merges.push_back(consumer.result);
      }
      return;
    case il::OpCode::Return:
      // Not a demand: how wide a return is read is the caller's business, and
      // the very thing the return type is being recovered to answer.
      return;
    default:
      use.fullWidth = true;
      return;
  }
}

[[nodiscard]] std::optional<uint32_t> readWidth(
    const std::vector<WidthUse>& valueUses, const std::vector<uint8_t>& valueHasUse,
    const WidthUse& use, uint32_t declared, std::unordered_set<uint32_t>& walked) {
  if (use.fullWidth) {
    return declared;
  }
  std::optional<uint32_t> widest;
  if (use.truncWidth != 0) {
    widest = use.truncWidth;
  }
  // A value that only survives into a merge is as wide as that merge is read.
  // This is the shape of a parameter driving a state machine: the argument
  // register is never touched directly, only merged with the next state at the
  // loop header, and every reader of that merge truncates.
  for (const il::ValueId merge : use.merges) {
    if (!walked.insert(merge.index()).second) {
      continue;
    }
    if (merge.index() >= valueHasUse.size() || valueHasUse[merge.index()] == 0) {
      continue;
    }
    if (const std::optional<uint32_t> through =
            readWidth(valueUses, valueHasUse, valueUses[merge.index()], declared, walked)) {
      widest = std::max(widest.value_or(0), *through);
    }
  }
  return widest;
}

/// The same, starting a fresh walk.
[[nodiscard]] std::optional<uint32_t> readWidth(
    const std::vector<WidthUse>& valueUses, const std::vector<uint8_t>& valueHasUse,
    const WidthUse& use, uint32_t declared) {
  std::unordered_set<uint32_t> walked;
  return readWidth(valueUses, valueHasUse, use, declared, walked);
}

[[nodiscard]] uint32_t significantBits(uint64_t value) {
  uint32_t bits = 0;
  while (value != 0) {
    ++bits;
    value >>= 1;
  }
  return bits;
}

/// A stack slot's dispatcher-state signal: how many distinct small integers
/// (an enum-sized range, not data) it is ever seen being assigned. A
/// flattening obfuscator threads its state through a slot like this one --
/// stored fresh before nearly every computed branch, each site a different
/// literal -- so a slot with many such literals is that thread made visible,
/// even though nothing here follows the branches to prove it. Constants are
/// collected through one level of `Select` so the common `cond ? a : b` a
/// two-way dispatch leaves behind counts as two candidate states rather than
/// none. Values above a small-enum range are ignored: a hash, address, or

void collectSmallConstants(const il::Function& function, il::ExprId id,
                           std::set<uint64_t>& out, unsigned depth) {
  if (!id.valid() || depth > 3) {
    return;
  }
  const il::Expr& expr = function.expr(id);
  if (expr.op == il::ExprOp::Const) {
    if (expr.immediate <= kStateConstantMax) {
      out.insert(expr.immediate);
    }
    return;
  }
  if (expr.op == il::ExprOp::Select) {
    collectSmallConstants(function, expr.operand(1), out, depth + 1);
    collectSmallConstants(function, expr.operand(2), out, depth + 1);
  }
}

/// How many bits of a value the function itself sets.
///

[[nodiscard]] MergeWidth::Result MergeWidth::of(il::ExprId root) {
  active_.clear();
  Result out;
  measure(root, 0, out);
  return out;
}


void MergeWidth::measure(il::ExprId id, unsigned depth, Result& out) {
  if (!id.valid() || depth > 24) {
    return;
  }
  const il::Expr& expr = function_.expr(id);
  switch (expr.op) {
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt: {
      out.isSigned = out.isSigned || expr.op == il::ExprOp::SExt;
      const il::ExprId inner = expr.operand(0);
      Result narrower;
      measure(inner, depth + 1, narrower);
      const uint32_t declared = function_.expr(inner).type.bits();
      note(out, std::min(declared, narrower.strong ? narrower.width : declared), true);
      return;
    }
    case il::ExprOp::Const:
      note(out, std::min(expr.type.bits(), significantBits(expr.immediate)), false);
      return;
    case il::ExprOp::EntryReg: {
      const auto found = argumentWidths_.find(static_cast<uint32_t>(expr.immediate));
      note(out, found == argumentWidths_.end() ? expr.type.bits() : found->second, true);
      return;
    }
    case il::ExprOp::Value: {
      const il::ValueId value{static_cast<uint32_t>(expr.immediate)};
      if (!function_.hasValue(value)) {
        note(out, expr.type.bits(), true);
        return;
      }
      const il::OpId definition = function_.value(value).definition;
      if (!definition.valid() ||
          function_.op(definition).code != il::OpCode::Phi) {
        note(out, expr.type.bits(), true);
        return;
      }
      if (!active_.insert(value.index()).second) {
        return;  // a loop-carried value adds nothing its operands do not
      }
      for (const il::ExprId operand : function_.operands(function_.op(definition))) {
        measure(operand, depth + 1, out);
      }
      return;
    }
    default:
      note(out, expr.type.bits(), true);
      return;
  }
}

void MergeWidth::note(Result& out, uint32_t width, bool strong) {
  out.width = std::max(out.width, width);
  out.strong = out.strong || strong;
}

[[nodiscard]] std::optional<CType> returnedType(const il::Function& function,
                                                MergeWidth& widths) {
  bool found = false;
  bool foundFloat = false;
  bool measured = false;
  bool isSigned = false;
  uint32_t evidence = 0;
  uint32_t declared = 0;
  uint32_t members = 1;
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Return) {
        continue;
      }
      const auto operands = function.operands(op);
      if (operands.empty() ||
          function.expr(operands[0]).op == il::ExprOp::Undef) {
        continue;
      }
      const il::Type retType = function.expr(operands[0]).type;
      if (retType.isFloat() && (retType.bits() == 32 || retType.bits() == 64)) {
        found = true;
        foundFloat = true;
        declared = std::max(declared, retType.bits());
        members = std::max(members, static_cast<uint32_t>(operands.size()));
        continue;
      }
      if (!retType.isInteger() || retType.bits() > 128) {
        continue;
      }
      found = true;
      declared = std::max(declared, retType.bits());
      // Disagreeing returns are widened together rather than picking one: every
      // path's value has to fit in whatever the prototype says. A path returning
      // only a literal counts for the bits that literal needs, not for the
      // register it was written to, and does not settle the width on its own.
      const MergeWidth::Result result = widths.of(operands[0]);
      evidence = std::max(evidence, result.width);
      if (result.strong) {
        measured = true;
        isSigned = isSigned || result.isSigned;
      }
    }
  }
  if (!found) {
    return std::nullopt;
  }
  CType out;
  if (foundFloat) {
    out.isFloat = true;
    out.width = declared == 32 ? 32 : 64;
    out.lanes = members;
    return out;
  }
  out.width = measured ? std::max(evidence, 8u) : declared;
  out.isSigned = isSigned;
  return out;
}

/// Sparse SSA Phi copy coalescing: merges non-interfering `phi_dst = phi(...,
/// val(phi_src), ...)` chains that share an identical CType into a single C

}  // namespace xdec::analysis::var_detail
