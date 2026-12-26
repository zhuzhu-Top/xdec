// matchJumpTable (see the header for the families).
#include "xdec/analysis/jump_table.h"

#include "xdec/analysis/index_bound.h"

#include <limits>
#include <vector>

namespace xdec::analysis {

namespace {

/// A table address: base constant plus index times stride, in the shapes the
/// lifter and simplifier actually produce. The index is kept verbatim for
/// emission; resolution deliberately never analyses it.
struct TableAddress {
  uint64_t base = 0;
  uint32_t stride = 0;
  il::ExprId index{};
  std::vector<uint64_t> extraBases{};
};

/// The single value `id` has: as written, or failing that as the caller's
/// resolver evaluates it. Literal first, always — reassociation normalises a
/// base into that position, so a literal is both the common case and the one
/// that costs nothing to check.
[[nodiscard]] bool singleValueOf(const il::Function& function,
                                 const ConstantResolver& resolve, il::ExprId id,
                                 uint64_t& out) {
  if (function.asConstant(id, out)) {
    return true;
  }
  if (!resolve) {
    return false;
  }
  const std::optional<uint64_t> resolved = resolve(id);
  if (!resolved) {
    return false;
  }
  out = *resolved;
  return true;
}

/// Matches `base + index*stride`, `base + (index << log2stride)`, `base +
/// index`, or a bare `base`. Any operand may be absent, but base is required and
/// must have one value — spelled as a constant, or evaluating to one.
[[nodiscard]] std::optional<TableAddress> matchTableAddress(const il::Function& function,
                                                            il::ExprId address,
                                                            uint32_t defaultStride,
                                                            const ConstantResolver& resolve) {
  uint64_t constant = 0;
  const il::Expr& expr = function.expr(address);

  if (function.asConstant(address, constant)) {
    return TableAddress{constant, defaultStride, il::ExprId{}};
  }
  if (expr.op != il::ExprOp::Add) {
    return std::nullopt;
  }
  // One side is the base; the other is the scaled index. The base is whichever
  // side has a single value, tried in written order — and the index is not
  // consulted about whether it has one, so a dispatcher whose state happens to
  // be known on this path is still matched as the table it is.
  const bool leftBase = singleValueOf(function, resolve, expr.operands[0], constant);
  const il::ExprId scaled = expr.operands[leftBase ? 1 : 0];
  if (!leftBase && !singleValueOf(function, resolve, expr.operands[1], constant)) {
    return std::nullopt;
  }

  // Peel zero/sign extensions around an affine index expression so
  // `base + (sext/zext(idx * k + c) << s)` normalizes cleanly to
  // `effectiveBase = base + c * (1 << s)`, `stride = k * (1 << s)`, `index = idx`.
  auto peelAffineIndex = [&](il::ExprId exprId, uint64_t scale) -> std::optional<TableAddress> {
    il::ExprId cur = exprId;
    bool signExtended = false;
    while (true) {
      const il::Expr& ce = function.expr(cur);
      if (ce.op == il::ExprOp::SExt && ce.operandCount == 1) {
        signExtended = true;
        cur = ce.operands[0];
        continue;
      }
      if (ce.op == il::ExprOp::ZExt && ce.operandCount == 1) {
        cur = ce.operands[0];
        continue;
      }
      break;
    }
    const il::Expr& ce = function.expr(cur);
    const unsigned bits = ce.type.bits();
    if (!ce.type.isScalarInteger() || (bits != 32 && bits != 64)) {
      return std::nullopt;
    }
    il::ExprId mulTerm = cur;
    std::vector<uint64_t> offsetChoices;
    if ((ce.op == il::ExprOp::Add || ce.op == il::ExprOp::Sub) && ce.operandCount == 2) {
      // Peel a finite offset domain: bare constants, `K + select(c, A, B)`, and
      // small products like `K + bool*(-C) + select(...)` (≤ 4 inhabitants via
      // preciseIndexSet). Larger / opaque offsets decline rather than guess.
      const auto takeOffset = [&](il::ExprId offExpr, bool negate) -> bool {
        uint64_t c = 0;
        if (singleValueOf(function, resolve, offExpr, c)) {
          offsetChoices.push_back(negate ? static_cast<uint64_t>(0ULL - c) : c);
          return true;
        }
        if (const auto vals = preciseIndexSet(function, offExpr, resolve);
            vals.has_value() && !vals->empty() && vals->size() <= 4) {
          for (const uint64_t v : *vals) {
            offsetChoices.push_back(negate ? static_cast<uint64_t>(0ULL - v) : v);
          }
          return true;
        }
        uint64_t bias = 0;
        il::ExprId walk = offExpr;
        for (unsigned step = 0; step < 8; ++step) {
          if (singleValueOf(function, resolve, walk, c)) {
            const uint64_t v = bias + c;
            offsetChoices.push_back(negate ? static_cast<uint64_t>(0ULL - v) : v);
            return true;
          }
          const il::Expr& oe = function.expr(walk);
          if (oe.op == il::ExprOp::Select && oe.operandCount == 3) {
            uint64_t a = 0;
            uint64_t b = 0;
            if (!singleValueOf(function, resolve, oe.operands[1], a) ||
                !singleValueOf(function, resolve, oe.operands[2], b)) {
              return false;
            }
            const uint64_t va = bias + a;
            const uint64_t vb = bias + b;
            offsetChoices.push_back(negate ? static_cast<uint64_t>(0ULL - va) : va);
            if (vb != va) {
              offsetChoices.push_back(negate ? static_cast<uint64_t>(0ULL - vb) : vb);
            }
            return true;
          }
          if ((oe.op == il::ExprOp::Add || oe.op == il::ExprOp::Sub) && oe.operandCount == 2) {
            if (singleValueOf(function, resolve, oe.operands[1], c)) {
              bias += oe.op == il::ExprOp::Add ? c : static_cast<uint64_t>(0ULL - c);
              walk = oe.operands[0];
              continue;
            }
            if (oe.op == il::ExprOp::Add && singleValueOf(function, resolve, oe.operands[0], c)) {
              bias += c;
              walk = oe.operands[1];
              continue;
            }
          }
          return false;
        }
        return false;
      };
      if (takeOffset(ce.operands[1], ce.op == il::ExprOp::Sub)) {
        mulTerm = ce.operands[0];
      } else if (ce.op == il::ExprOp::Add && takeOffset(ce.operands[0], false)) {
        mulTerm = ce.operands[1];
      }
    }
    if (offsetChoices.empty()) {
      offsetChoices.push_back(0);
    }
    const il::Expr& me = function.expr(mulTerm);
    uint64_t mulConst = 1;
    il::ExprId leaf = mulTerm;
    if (me.op == il::ExprOp::Mul && me.operandCount == 2) {
      uint64_t k = 0;
      if (singleValueOf(function, resolve, me.operands[1], k)) {
        leaf = me.operands[0];
        mulConst = k;
      } else if (singleValueOf(function, resolve, me.operands[0], k)) {
        leaf = me.operands[1];
        mulConst = k;
      }
    }
    // Only normalize when there is an actual non-unit multiplier `mulConst > 1`
    // (a bare `idx + c` with `mulConst == 1` must preserve `idx + c` verbatim
    // as the switch selector so emitted case labels match the source values).
    if (mulConst <= 1) {
      return std::nullopt;
    }
    const uint64_t effStride = mulConst * scale;
    if (effStride == 0 || effStride > 1024) {
      return std::nullopt;
    }
    // Only fold a 32-bit offset into the 64-bit base when the index expression
    // cannot wrap 32-bit arithmetic relative to each offset — exact whenever
    // `leaf` is a narrow unsigned extension (e.g. `zext:i32(i1/i8)`) or `bits == 64`.
    unsigned leafBits = bits;
    if (bits == 32) {
      const il::Expr& le = function.expr(leaf);
      const bool narrowUnsigned =
          le.op == il::ExprOp::ZExt && le.operandCount == 1 &&
          function.expr(le.operands[0]).type.isScalarInteger() &&
          function.expr(le.operands[0]).type.bits() <= 16;
      if (!narrowUnsigned) {
        return std::nullopt;
      }
      leafBits = function.expr(le.operands[0]).type.bits();
    }
    std::vector<uint64_t> bases;
    bases.reserve(offsetChoices.size());
    for (const uint64_t offsetConst : offsetChoices) {
      if (bits == 32) {
        const int64_t signedOff = signExtended
                                      ? static_cast<int64_t>(static_cast<int32_t>(offsetConst))
                                      : static_cast<int64_t>(static_cast<uint32_t>(offsetConst));
        const int64_t maxTerm =
            signedOff + static_cast<int64_t>(mulConst) * ((int64_t{1} << leafBits) - 1);
        if (signExtended
                ? (maxTerm > std::numeric_limits<int32_t>::max() ||
                   signedOff < std::numeric_limits<int32_t>::min())
                : (maxTerm > static_cast<int64_t>(std::numeric_limits<uint32_t>::max()) ||
                   signedOff < 0)) {
          return std::nullopt;
        }
        bases.push_back(constant + static_cast<uint64_t>(signedOff) * scale);
      } else {
        bases.push_back(constant + offsetConst * scale);
      }
    }
    TableAddress out;
    out.base = bases[0];
    out.stride = static_cast<uint32_t>(effStride);
    out.index = leaf;
    for (std::size_t i = 1; i < bases.size(); ++i) {
      if (bases[i] != out.base) {
        out.extraBases.push_back(bases[i]);
      }
    }
    return out;
  };

  const il::Expr& scaledExpr = function.expr(scaled);
  uint64_t amount = 0;
  if (scaledExpr.op == il::ExprOp::Shl &&
      function.asConstant(scaledExpr.operands[1], amount) && amount <= 3) {
    if (auto aff = peelAffineIndex(scaledExpr.operands[0], uint64_t{1} << amount)) {
      return aff;
    }
    return TableAddress{constant, uint32_t{1} << amount, scaledExpr.operands[0]};
  }
  if (scaledExpr.op == il::ExprOp::Mul &&
      function.asConstant(scaledExpr.operands[1], amount) &&
      (amount == 1 || amount == 2 || amount == 4 || amount == 8)) {
    if (auto aff = peelAffineIndex(scaledExpr.operands[0], amount)) {
      return aff;
    }
    return TableAddress{constant, static_cast<uint32_t>(amount), scaledExpr.operands[0]};
  }
  if (scaledExpr.op == il::ExprOp::ZExt || scaledExpr.op == il::ExprOp::SExt ||
      scaledExpr.op == il::ExprOp::And || defaultStride == 1) {
    // Unscaled (or byte-stride table where any scalar integer expression
    // indexes contiguous 1-byte entries directly).
    return TableAddress{constant, defaultStride, scaled};
  }
  return std::nullopt;
}

/// The load underneath a branch target, through the redundant-cast chains the
/// lifter leaves (`zext:i64(zext:i32(load))`) and the load-address arithmetic
/// the simplifier leaves (`load(base + 0)` is the canonical non-form).
[[nodiscard]] std::optional<TableAddress> loadTable(const il::Function& function,
                                                    il::ExprId loaded,
                                                    uint32_t& entryBits,
                                                    bool& signedEntries,
                                                    const ConstantResolver& resolve) {
  const il::Expr* expr = &function.expr(loaded);
  signedEntries = false;
  while ((expr->op == il::ExprOp::ZExt || expr->op == il::ExprOp::SExt ||
          expr->op == il::ExprOp::Trunc) &&
         expr->operandCount == 1) {
    signedEntries |= expr->op == il::ExprOp::SExt;
    expr = &function.expr(expr->operands[0]);
  }
  if (expr->op != il::ExprOp::Value) {
    return std::nullopt;
  }
  const il::ValueId value{static_cast<uint32_t>(expr->immediate)};
  if (!function.hasValue(value)) {
    return std::nullopt;
  }
  const il::ValueInfo& info = function.value(value);
  if (!function.hasOp(info.definition)) {
    return std::nullopt;
  }
  const il::Op& load = function.op(info.definition);
  if (load.code != il::OpCode::Load || !info.type.isScalarInteger()) {
    return std::nullopt;
  }
  entryBits = info.type.bits();
  const auto operands = function.operands(load);
  return matchTableAddress(function, operands[0], entryBits / 8, resolve);
}

/// Strips outer constant additive bias (`+ c`, `- c`) and optional inner
/// constant XOR (`^ m`) from a loaded table-entry expression, producing
/// `((entry ^ outXor) + outBias)`.
[[nodiscard]] il::ExprId unwrapEntryTransform(const il::Function& function, il::ExprId id,
                                              const ConstantResolver& resolve, uint64_t& outBias,
                                              uint64_t& outXor) {
  outBias = 0;
  outXor = 0;
  il::ExprId cur = id;
  for (unsigned step = 0; step < 4 && cur.valid(); ++step) {
    const il::Expr& e = function.expr(cur);
    uint64_t c = 0;
    if (e.op == il::ExprOp::Add && e.operandCount == 2) {
      if (singleValueOf(function, resolve, e.operands[1], c)) {
        outBias += c;
        cur = e.operands[0];
        continue;
      }
      if (singleValueOf(function, resolve, e.operands[0], c)) {
        outBias += c;
        cur = e.operands[1];
        continue;
      }
    } else if (e.op == il::ExprOp::Sub && e.operandCount == 2 &&
               singleValueOf(function, resolve, e.operands[1], c)) {
      outBias -= c;
      cur = e.operands[0];
      continue;
    } else if (e.op == il::ExprOp::Xor && e.operandCount == 2) {
      if (singleValueOf(function, resolve, e.operands[1], c)) {
        outXor ^= c;
        cur = e.operands[0];
        break;  // Only allow add/sub outside xor so `(entry ^ xor) + bias` stays exact.
      }
      if (singleValueOf(function, resolve, e.operands[0], c)) {
        outXor ^= c;
        cur = e.operands[1];
        break;
      }
    }
    break;
  }
  return cur;
}

}  // namespace

std::optional<JumpTable> matchJumpTable(const il::Function& function, il::ExprId target,
                                        const ConstantResolver& resolve) {
  const il::Expr& expr = function.expr(target);

  // Offset families first, because they wrap the pointer one:
  // anchor + offset(load).
  if (expr.op == il::ExprOp::Add) {
    uint64_t anchor = 0;
    for (const int arm : {0, 1}) {
      // The anchor may be a merged value like the base (an `adr` in a block the
      // branch is reached from, rather than in the branch's own block), so it
      // gets the same treatment. Mistaking the offset arm for the anchor is not
      // a risk it introduces: the other arm still has to match a table load,
      // and the offset arm never does.
      if (!singleValueOf(function, resolve, expr.operands[arm], anchor)) {
        continue;
      }
      const il::ExprId offset = expr.operands[arm ^ 1];
      const il::Expr& offsetExpr = function.expr(offset);

      // anchor + sext/zext((loadW(..) ^ xor) ± bias): signed or unsigned entries, unshifted.
      if ((offsetExpr.op == il::ExprOp::SExt || offsetExpr.op == il::ExprOp::ZExt) &&
          offsetExpr.operandCount == 1) {
        uint64_t entryBias = 0;
        uint64_t entryXor = 0;
        const il::ExprId innerLoad =
            unwrapEntryTransform(function, offsetExpr.operands[0], resolve, entryBias, entryXor);
        uint32_t entryBits = 0;
        bool signedEntries = false;
        if (auto address = loadTable(function, innerLoad, entryBits, signedEntries, resolve)) {
          const bool isSigned = offsetExpr.op == il::ExprOp::SExt;
          if (entryBits == 32 || (!isSigned && (entryBits == 8 || entryBits == 16))) {
            return JumpTable{address->base, address->stride, entryBits,
                             /*relative=*/true, anchor, /*signedOffsets=*/isSigned,
                             /*offsetShift=*/0, address->index, entryBias, entryXor,
                             address->extraBases};
          }
        }
      }

      // anchor + (extend((loadW(..) ^ xor) ± bias) << k): packed small entries.
      if (offsetExpr.op == il::ExprOp::Shl && offsetExpr.operandCount == 2) {
        uint64_t shift = 0;
        if (function.asConstant(offsetExpr.operands[1], shift) && shift <= 4) {
          uint64_t entryBias = 0;
          uint64_t entryXor = 0;
          const il::Expr& extExpr = function.expr(offsetExpr.operands[0]);
          const bool hasExt =
              (extExpr.op == il::ExprOp::ZExt || extExpr.op == il::ExprOp::SExt) &&
              extExpr.operandCount == 1;
          const il::ExprId innerArg = hasExt ? extExpr.operands[0] : offsetExpr.operands[0];
          const il::ExprId innerLoad =
              unwrapEntryTransform(function, innerArg, resolve, entryBias, entryXor);
          uint32_t entryBits = 0;
          bool signedEntries = false;
          if (auto address = loadTable(function, innerLoad, entryBits, signedEntries, resolve)) {
            if (hasExt && extExpr.op == il::ExprOp::SExt) {
              signedEntries = true;
            }
            if (entryBits == 8 || entryBits == 16 || entryBits == 32) {
              return JumpTable{address->base, address->stride, entryBits,
                               /*relative=*/true, anchor, signedEntries,
                               static_cast<uint32_t>(shift), address->index, entryBias, entryXor,
                               address->extraBases};
            }
          }
        }
      }

      // Biased 64-bit pointer table: load64(base + index*stride) + bias.
      {
        uint32_t entryBits = 0;
        bool signedEntries = false;
        if (auto address = loadTable(function, offset, entryBits, signedEntries, resolve)) {
          if (entryBits == 64) {
            return JumpTable{address->base, address->stride, entryBits,
                             /*relative=*/false, /*anchor=*/0, /*signedOffsets=*/false,
                             /*offsetShift=*/0, address->index, /*entryBias=*/anchor,
                             /*entryXor=*/0, address->extraBases};
          }
        }
      }
    }
  }

  // Biased 64-bit pointer table with subtraction: load64(base + index*stride) - bias.
  if (expr.op == il::ExprOp::Sub && expr.operandCount == 2) {
    uint64_t bias = 0;
    if (singleValueOf(function, resolve, expr.operands[1], bias)) {
      uint32_t entryBits = 0;
      bool signedEntries = false;
      if (auto address =
              loadTable(function, expr.operands[0], entryBits, signedEntries, resolve)) {
        if (entryBits == 64) {
          return JumpTable{address->base, address->stride, entryBits,
                           /*relative=*/false, /*anchor=*/0, /*signedOffsets=*/false,
                           /*offsetShift=*/0, address->index,
                           /*entryBias=*/static_cast<uint64_t>(0ULL - bias), /*entryXor=*/0,
                           address->extraBases};
        }
      }
    }
  }

  // Family one: the branch target is the load itself.
  uint32_t entryBits = 0;
  bool signedEntries = false;
  if (auto address = loadTable(function, target, entryBits, signedEntries, resolve)) {
    if (entryBits == 64) {
      return JumpTable{address->base, address->stride, entryBits,
                       /*relative=*/false, /*anchor=*/0, /*signedOffsets=*/false,
                       /*offsetShift=*/0, address->index, /*entryBias=*/0, /*entryXor=*/0,
                       address->extraBases};
    }
  }
  return std::nullopt;
}

}  // namespace xdec::analysis
