// StackFrame: address classification and the alias oracle (see the header).
#include <algorithm>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/stack_frame.h"

#include <algorithm>
#include <limits>

namespace xdec::analysis {

StackFrame StackFrame::compute(const il::Function& function) {
  il::RegId spRoot;
  const il::RegisterFile& registers = function.registers();
  for (il::RegId id{0}; id.asSize() < registers.size(); id = il::RegId{id.index() + 1}) {
    const il::RegisterInfo& info = registers[id];
    if (info.regClass == il::RegClass::StackPointer && !info.isSubRegister()) {
      spRoot = id;
      break;
    }
  }
  StackFrame frame{function, spRoot};
  if (!spRoot.valid()) {
    return frame;
  }

  // Walk the memory ops once to learn the observed frame extent.
  int64_t low = std::numeric_limits<int64_t>::max();
  int64_t high = std::numeric_limits<int64_t>::min();
  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Load && op.code != il::OpCode::Store) {
        continue;
      }
      const auto operands = function.operands(op);
      const std::optional<int64_t> delta = frame.frameDelta(operands[0]);
      if (!delta.has_value()) {
        continue;
      }
      low = std::min(low, *delta);
      high = std::max(high, *delta + static_cast<int64_t>(op.type.bits() / 8));
    }
  }
  if (low <= high) {
    frame.frameLow_ = low;
    frame.frameHigh_ = high;
  }
  return frame;
}

std::optional<int64_t> StackFrame::frameDelta(il::ExprId address, unsigned depth) const {
  if (!spRoot_.valid() || depth > kMaxDepth) {
    return std::nullopt;
  }
  const il::Expr expr = function_->expr(address);  // by value: interning dangles
  switch (expr.op) {
    case il::ExprOp::EntryReg:
      if (il::RegId{static_cast<uint32_t>(expr.immediate)} == spRoot_) {
        return int64_t{0};
      }
      return std::nullopt;
    case il::ExprOp::Add: {
      // Exactly one side may be stack-derived; the other must be a constant.
      // The constant is checked first so only one side is ever walked: an MBA
      // sum tree recursed on both sides costs 2^depth.
      uint64_t constant = 0;
      if (function_->asConstant(expr.operands[1], constant)) {
        if (const std::optional<int64_t> fromLhs = frameDelta(expr.operands[0], depth + 1)) {
          return *fromLhs + static_cast<int64_t>(constant);
        }
      }
      if (function_->asConstant(expr.operands[0], constant)) {
        if (const std::optional<int64_t> fromRhs = frameDelta(expr.operands[1], depth + 1)) {
          return *fromRhs + static_cast<int64_t>(constant);
        }
      }
      return std::nullopt;
    }
    case il::ExprOp::Sub: {
      uint64_t constant = 0;
      if (!function_->asConstant(expr.operands[1], constant)) {
        return std::nullopt;
      }
      if (const std::optional<int64_t> fromLhs = frameDelta(expr.operands[0], depth + 1)) {
        return *fromLhs - static_cast<int64_t>(constant);
      }
      return std::nullopt;
    }
    default:
      return std::nullopt;
  }
}

AddressInfo StackFrame::classify(il::ExprId address) const {
  AddressInfo info;
  if (const std::optional<int64_t> delta = frameDelta(address)) {
    info.kind = AddressKind::StackSlot;
    info.delta = *delta;
    return info;
  }
  uint64_t constant = 0;
  if (function_->asConstant(address, constant)) {
    info.kind = AddressKind::Global;
    info.address = constant;
  }
  return info;
}

AliasResult StackFrame::mayAlias(il::ExprId addressA, unsigned sizeA, il::ExprId addressB,
                                 unsigned sizeB) const {
  const AddressInfo a = classify(addressA);
  const AddressInfo b = classify(addressB);
  if (a.kind == AddressKind::Other || b.kind == AddressKind::Other) {
    return AliasResult::May;
  }
  if (a.kind != b.kind) {
    // Frame versus image: disjoint by target convention.
    return AliasResult::No;
  }
  if (a.kind == AddressKind::StackSlot) {
    // Compare signed frame deltas via unsigned distance so slots abutting SP
    // (e.g. delta=-4, size=4 or delta=-8, size=8) never wrap uint64_t to 0.
    const bool overlaps =
        a.delta < b.delta
            ? (static_cast<uint64_t>(b.delta) - static_cast<uint64_t>(a.delta)) < sizeA
            : (static_cast<uint64_t>(a.delta) - static_cast<uint64_t>(b.delta)) < sizeB;
    if (!overlaps) {
      return AliasResult::No;
    }
    return (a.delta == b.delta && sizeA == sizeB) ? AliasResult::Must : AliasResult::May;
  }

  const uint64_t baseA = a.address;
  const uint64_t baseB = b.address;
  const bool overlaps =
      baseA < baseB ? (baseB - baseA) < sizeA : (baseA - baseB) < sizeB;
  if (!overlaps) {
    return AliasResult::No;
  }
  if (baseA == baseB && sizeA == sizeB) {
    return AliasResult::Must;
  }
  return AliasResult::May;
}

bool StackFrame::mayDeriveSpPointer(il::ExprId root) const {
  if (!root.valid() || !spRoot_.valid()) {
    return false;
  }
  std::vector<il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty() && seen.size() < 256) {
    const il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const il::Expr& expr = function_->expr(id);
    if (expr.op == il::ExprOp::EntryReg &&
        il::RegId{static_cast<uint32_t>(expr.immediate)} == spRoot_) {
      return true;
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

std::vector<int64_t> StackFrame::exactStackPhiDeltas(il::ExprId address) const {
  std::vector<int64_t> out;
  if (!address.valid() || !spRoot_.valid()) {
    return out;
  }
  const il::Expr& expr = function_->expr(address);
  if (expr.op != il::ExprOp::Value || expr.type != il::Type::integer(64)) {
    return out;
  }
  const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
  if (!function_->hasValue(vid) || !function_->hasOp(function_->value(vid).definition)) {
    return out;
  }
  const il::Op& def = function_->op(function_->value(vid).definition);
  if (def.code != il::OpCode::Phi) {
    return out;
  }
  const auto ops = function_->operands(def);
  for (const il::ExprId arm : ops) {
    if (arm == address) {
      continue;
    }
    const auto d = frameDelta(arm);
    if (!d.has_value() || *d >= 0) {
      return {};
    }
    out.push_back(*d);
  }
  return out;
}

std::optional<int64_t> StackFrame::lowerBoundedStackDelta(il::ExprId address) const {
  if (!address.valid() || !spRoot_.valid()) {
    return std::nullopt;
  }
  if (const auto exact = frameDelta(address)) {
    return exact;
  }
  const il::Expr& expr = function_->expr(address);
  if (expr.operandCount != 2 || expr.type != il::Type::integer(64)) {
    return std::nullopt;
  }

  // Alignment round-down: `x & -(2^k)` clears only the low `k` bits, so it
  // lowers `x` by at most `(2^k - 1)` with zero wrap-around.
  if (expr.op == il::ExprOp::And) {
    for (const int arm : {0, 1}) {
      uint64_t mask = 0;
      if (function_->asConstant(expr.operands[arm], mask)) {
        const uint64_t cleared = ~mask;
        if (cleared > 0 && cleared <= 0xFFFu && (cleared & (cleared + 1)) == 0) {
          if (const auto inner = lowerBoundedStackDelta(expr.operands[arm ^ 1]);
              inner.has_value() && *inner < 0) {
            return *inner - static_cast<int64_t>(cleared);
          }
        }
      }
    }
    return std::nullopt;
  }

  // `a | b >= a` unconditionally for all unsigned 64-bit integers (zero wrap).
  if (expr.op == il::ExprOp::Or) {
    for (const int arm : {0, 1}) {
      if (const auto base = lowerBoundedStackDelta(expr.operands[arm]);
          base.has_value() && *base < 0) {
        if (!mayDeriveSpPointer(expr.operands[arm ^ 1])) {
          return base;
        }
      }
    }
    return std::nullopt;
  }

  // `base + off >= base` when `off` is provably in [0, 2^44) (cannot wrap
  // 64-bit user-space stack addresses below `base`).
  auto isBoundedNonNegativeOffset = [&](auto& self, il::ExprId offId, unsigned depth) -> bool {
    if (!offId.valid() || depth > 6) {
      return false;
    }
    const il::Expr& off = function_->expr(offId);
    uint64_t c = 0;
    if (function_->asConstant(offId, c)) {
      return c <= (uint64_t{1} << 36);
    }
    if (off.op == il::ExprOp::ZExt && off.operandCount == 1) {
      const il::Type srcTy = function_->expr(off.operands[0]).type;
      return srcTy.isScalarInteger() && srcTy.bits() <= 32;
    }
    if (off.op == il::ExprOp::Shl && off.operandCount == 2 &&
        function_->asConstant(off.operands[1], c) && c <= 12) {
      const il::Expr& inner = function_->expr(off.operands[0]);
      if (inner.op == il::ExprOp::ZExt && inner.operandCount == 1) {
        const il::Type srcTy = function_->expr(inner.operands[0]).type;
        return srcTy.isScalarInteger() && srcTy.bits() <= 32;
      }
    }
    if (off.op == il::ExprOp::Mul && off.operandCount == 2) {
      // `zext:i64(u32) * smallStride` (stride <= 4096) lies in [0, 2^44).
      for (const int k : {0, 1}) {
        const il::Expr& a = function_->expr(off.operands[k]);
        if (a.op == il::ExprOp::ZExt && a.operandCount == 1) {
          const il::Type srcTy = function_->expr(a.operands[0]).type;
          if (srcTy.isScalarInteger() && srcTy.bits() <= 32) {
            const KnownBits skb = computeKnownBits(*function_, off.operands[k ^ 1], 16);
            if (skb.width == 64 && skb.possibleOnes() <= 4096ULL) {
              return true;
            }
          }
        }
      }
    }
    if (off.op == il::ExprOp::Add && off.operandCount == 2) {
      if (self(self, off.operands[0], depth + 1) && self(self, off.operands[1], depth + 1)) {
        return true;
      }
    }
    if (off.op == il::ExprOp::And && off.operandCount == 2) {
      for (const int k : {0, 1}) {
        if (function_->asConstant(off.operands[k], c) && c <= 0xFFFFFFFFULL) {
          return true;
        }
      }
    }
    const KnownBits kb = computeKnownBits(*function_, offId, 16);
    if (kb.width == 64 && kb.possibleOnes() <= (uint64_t{1} << 36)) {
      return true;
    }
    if (const auto vals = enumerateSmallDomainValues(*function_, offId, /*maxVaryingBits=*/8,
                                                     /*maxNodes=*/96, /*maxUnique=*/64);
        vals.has_value() && !vals->empty()) {
      return vals->back() <= (uint64_t{1} << 36);
    }
    return false;
  };

  if (expr.op == il::ExprOp::Add) {
    for (const int arm : {0, 1}) {
      if (const auto base = lowerBoundedStackDelta(expr.operands[arm]);
          base.has_value() && *base <= 0) {
        if (!mayDeriveSpPointer(expr.operands[arm ^ 1]) &&
            isBoundedNonNegativeOffset(isBoundedNonNegativeOffset, expr.operands[arm ^ 1], 0)) {
          return base;
        }
      }
    }
  }
  if (expr.op == il::ExprOp::Sub) {
    uint64_t c = 0;
    if (function_->asConstant(expr.operands[1], c) && c <= (uint64_t{1} << 24)) {
      if (const auto base = lowerBoundedStackDelta(expr.operands[0]);
          base.has_value() && *base <= 0) {
        return *base - static_cast<int64_t>(c);
      }
    }
  }
  return std::nullopt;
}

}  // namespace xdec::analysis
