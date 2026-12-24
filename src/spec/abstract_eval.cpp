#include "xdec/spec/abstract_eval.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <memory>
#include <mutex>

#include "xdec/support/bits.h"

namespace xdec::spec {

namespace {

using il::ExprOp;

constexpr unsigned kMaxCallDepth = 64;

[[nodiscard]] uint64_t maskBits(uint64_t v, unsigned bits) noexcept {
  if (bits == 0) return 0;
  if (bits >= 64) return v;
  return v & lowMask(bits);
}

[[nodiscard]] uint64_t applyIntUnary(IntOp op, uint64_t a) noexcept {
  switch (op) {
    case IntOp::Negate: return ~a + 1;
    case IntOp::Not: return ~a;
    case IntOp::LogicalNot: return a == 0 ? 1 : 0;
    default: return a;
  }
}

[[nodiscard]] uint64_t applyIntBinary(IntOp op, uint64_t a, uint64_t b) noexcept {
  const auto sa = static_cast<int64_t>(a);
  const auto sb = static_cast<int64_t>(b);
  switch (op) {
    case IntOp::Add: return a + b;
    case IntOp::Sub: return a - b;
    case IntOp::Mul: return a * b;
    case IntOp::DivU: return b == 0 ? 0 : a / b;
    case IntOp::DivS: return sb == 0 ? 0 : static_cast<uint64_t>(sa / sb);
    case IntOp::RemU: return b == 0 ? 0 : a % b;
    case IntOp::RemS: return sb == 0 ? 0 : static_cast<uint64_t>(sa % sb);
    case IntOp::And: return a & b;
    case IntOp::Or: return a | b;
    case IntOp::Xor: return a ^ b;
    case IntOp::Shl: return b >= 64 ? 0 : a << b;
    case IntOp::ShrU: return b >= 64 ? 0 : a >> b;
    case IntOp::ShrS: return static_cast<uint64_t>(b >= 64 ? (sa < 0 ? -1 : 0) : sa >> b);
    case IntOp::Equal: return a == b ? 1 : 0;
    case IntOp::NotEqual: return a != b ? 1 : 0;
    case IntOp::LessU: return a < b ? 1 : 0;
    case IntOp::LessEqualU: return a <= b ? 1 : 0;
    case IntOp::LessS: return sa < sb ? 1 : 0;
    case IntOp::LessEqualS: return sa <= sb ? 1 : 0;
    case IntOp::GreaterU: return a > b ? 1 : 0;
    case IntOp::GreaterEqualU: return a >= b ? 1 : 0;
    case IntOp::GreaterS: return sa > sb ? 1 : 0;
    case IntOp::GreaterEqualS: return sa >= sb ? 1 : 0;
    case IntOp::LogicalAnd: return (a != 0 && b != 0) ? 1 : 0;
    case IntOp::LogicalOr: return (a != 0 || b != 0) ? 1 : 0;
    default: return 0;
  }
}

[[nodiscard]] bool evalConcreteUnary(ExprOp op, uint64_t a, unsigned bits,
                                     uint64_t& out) noexcept {
  if (bits == 0 || bits > 64) return false;
  a = maskBits(a, bits);
  switch (op) {
    case ExprOp::Neg: out = maskBits(~a + 1, bits); return true;
    case ExprOp::Not: out = maskBits(~a, bits); return true;
    case ExprOp::Clz: out = countLeadingZeros(a, bits); return true;
    case ExprOp::Ctz: out = a == 0 ? bits : countTrailingZeros(a); return true;
    case ExprOp::PopCount: out = countOnes(a); return true;
    case ExprOp::ByteSwap: {
      if (bits == 16) { out = byteSwap(static_cast<uint16_t>(a)); return true; }
      if (bits == 32) { out = byteSwap(static_cast<uint32_t>(a)); return true; }
      if (bits == 64) { out = byteSwap(a); return true; }
      return false;
    }
    case ExprOp::BitReverse: {
      uint64_t r = 0;
      for (unsigned i = 0; i < bits; ++i) {
        if (((a >> i) & 1u) != 0) r |= (uint64_t{1} << (bits - 1u - i));
      }
      out = r;
      return true;
    }
    default: return false;
  }
}

[[nodiscard]] bool evalConcreteBinary(ExprOp op, uint64_t a, uint64_t b, unsigned bits,
                                      uint64_t& out) noexcept {
  if (bits == 0 || bits > 64) return false;
  a = maskBits(a, bits);
  b = maskBits(b, bits);
  switch (op) {
    case ExprOp::Add: out = maskBits(a + b, bits); return true;
    case ExprOp::Sub: out = maskBits(a - b, bits); return true;
    case ExprOp::Mul: out = maskBits(a * b, bits); return true;
    case ExprOp::DivU: out = b == 0 ? 0 : maskBits(a / b, bits); return true;
    case ExprOp::DivS: {
      const int64_t sa = signExtend(a, bits);
      const int64_t sb = signExtend(b, bits);
      if (sb == 0) { out = 0; return true; }
      if (bits == 64 && sa == INT64_MIN && sb == -1) { out = a; return true; }
      out = maskBits(static_cast<uint64_t>(sa / sb), bits);
      return true;
    }
    case ExprOp::RemU: out = b == 0 ? 0 : maskBits(a % b, bits); return true;
    case ExprOp::RemS: {
      const int64_t sa = signExtend(a, bits);
      const int64_t sb = signExtend(b, bits);
      if (sb == 0 || (bits == 64 && sa == INT64_MIN && sb == -1)) { out = 0; return true; }
      out = maskBits(static_cast<uint64_t>(sa % sb), bits);
      return true;
    }
    case ExprOp::And: out = maskBits(a & b, bits); return true;
    case ExprOp::Or: out = maskBits(a | b, bits); return true;
    case ExprOp::Xor: out = maskBits(a ^ b, bits); return true;
    case ExprOp::Shl: out = b >= bits ? 0 : maskBits(a << b, bits); return true;
    case ExprOp::ShrU: out = b >= bits ? 0 : maskBits(a >> b, bits); return true;
    case ExprOp::ShrS: {
      const int64_t sa = signExtend(a, bits);
      out = maskBits(static_cast<uint64_t>(b >= bits ? (sa < 0 ? -1 : 0) : (sa >> b)), bits);
      return true;
    }
    case ExprOp::RotR:
      out = maskBits(rotateRight(a, bits, static_cast<unsigned>(b % bits)), bits);
      return true;
    case ExprOp::RotL: {
      const unsigned r = static_cast<unsigned>(b % bits);
      out = maskBits(rotateRight(a, bits, (bits - r) % bits), bits);
      return true;
    }
    case ExprOp::CmpEq: out = (a == b) ? 1 : 0; return true;
    case ExprOp::CmpNe: out = (a != b) ? 1 : 0; return true;
    case ExprOp::CmpLtU: out = (a < b) ? 1 : 0; return true;
    case ExprOp::CmpLeU: out = (a <= b) ? 1 : 0; return true;
    case ExprOp::CmpLtS: out = (signExtend(a, bits) < signExtend(b, bits)) ? 1 : 0; return true;
    case ExprOp::CmpLeS: out = (signExtend(a, bits) <= signExtend(b, bits)) ? 1 : 0; return true;
    default: return false;
  }
}

[[nodiscard]] bool isCmpOp(ExprOp op) noexcept {
  return op == ExprOp::CmpEq || op == ExprOp::CmpNe || op == ExprOp::CmpLtU ||
         op == ExprOp::CmpLeU || op == ExprOp::CmpLtS || op == ExprOp::CmpLeS;
}

[[nodiscard]] AbstractVal mergeVals(const AbstractVal& a, const AbstractVal& b,
                                    unsigned width) noexcept {
  if (a.kind == AbstractKind::Unknown && b.kind == AbstractKind::Unknown) {
    return AbstractVal::unknown(width);
  }
  if (a.isFinite() && b.isFinite()) {
    AbstractVal out;
    out.bits = static_cast<uint8_t>(width > 128 ? 128 : width);
    out.count = 0;
    auto pushUnique = [&](uint64_t v) -> bool {
      for (uint8_t i = 0; i < out.count; ++i) {
        if (out.values[i] == v) return true;
      }
      if (out.count >= AbstractVal::kMaxSet) return false;
      out.values[out.count++] = v;
      return true;
    };
    for (const uint64_t v : a.finiteValues()) {
      if (!pushUnique(v)) return AbstractVal::unknown(width);
    }
    for (const uint64_t v : b.finiteValues()) {
      if (!pushUnique(v)) return AbstractVal::unknown(width);
    }
    out.kind = out.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
    return out;
  }
  // Preserve pointer provenance if one arm is Indexed/Const and the other is Unknown.
  if (a.isIndexed() && b.kind == AbstractKind::Unknown) return a;
  if (b.isIndexed() && a.kind == AbstractKind::Unknown) return b;
  if (a.isFinite() && b.kind == AbstractKind::Unknown) return a;
  if (b.isFinite() && a.kind == AbstractKind::Unknown) return b;
  return AbstractVal::unknown(width);
}

[[nodiscard]] AbstractVal applyAbstractUnary(ExprOp op, const AbstractVal& a) noexcept {
  const unsigned bits = a.bits;
  if (!a.isFinite() || bits == 0 || bits > 64) {
    return AbstractVal::unknown(bits);
  }
  AbstractVal out;
  out.bits = a.bits;
  for (const uint64_t v : a.finiteValues()) {
    uint64_t r = 0;
    if (!evalConcreteUnary(op, v, bits, r)) {
      return AbstractVal::unknown(bits);
    }
    bool dup = false;
    for (uint8_t i = 0; i < out.count; ++i) {
      if (out.values[i] == r) { dup = true; break; }
    }
    if (!dup) {
      if (out.count >= AbstractVal::kMaxSet) return AbstractVal::unknown(bits);
      out.values[out.count++] = r;
    }
  }
  out.kind = out.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
  return out;
}

[[nodiscard]] AbstractVal applyAbstractBinary(ExprOp op, const AbstractVal& a, const AbstractVal& b,
                                              const AbstractHooks& hooks) noexcept {
  const unsigned opBits = a.bits != 0 ? a.bits : b.bits;
  const unsigned resBits = isCmpOp(op) ? 1u : opBits;

  if (a.isFinite() && b.isFinite() && opBits > 0 && opBits <= 64) {
    AbstractVal out;
    out.bits = static_cast<uint8_t>(resBits);
    for (const uint64_t va : a.finiteValues()) {
      for (const uint64_t vb : b.finiteValues()) {
        uint64_t r = 0;
        if (!evalConcreteBinary(op, va, vb, opBits, r)) {
          return AbstractVal::unknown(resBits);
        }
        bool dup = false;
        for (uint8_t i = 0; i < out.count; ++i) {
          if (out.values[i] == r) { dup = true; break; }
        }
        if (!dup) {
          if (out.count >= AbstractVal::kMaxSet) return AbstractVal::unknown(resBits);
          out.values[out.count++] = r;
        }
      }
    }
    out.kind = out.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
    return out;
  }

  // Absorbing-zero short-circuits: `x & 0 -> 0`, `x * 0 -> 0`.
  if (op == ExprOp::And || op == ExprOp::Mul) {
    if ((a.isConst() && a.values[0] == 0) || (b.isConst() && b.values[0] == 0)) {
      return AbstractVal::constant(0, resBits);
    }
  }
  // Identity short-circuits: `x + 0`, `x - 0`, `x | 0`, `x ^ 0` (models `mov xD, xN`
  // which AArch64 encodes as `orr xD, xzr, xN`!).
  if (op == ExprOp::Add || op == ExprOp::Or || op == ExprOp::Xor) {
    if (a.isConst() && a.values[0] == 0) return b;
    if (b.isConst() && b.values[0] == 0) return a;
  }
  if (op == ExprOp::Sub && b.isConst() && b.values[0] == 0) {
    return a;
  }

  // Pointer + dynamic index provenance: `base + unknown` or `Indexed(base) + anything`
  // yields `Indexed(base)` so indexed stores and escapes stay attributed to `base`.
  if (op == ExprOp::Add || op == ExprOp::Sub) {
    auto isBase = [&](uint64_t va) noexcept -> bool {
      return hooks.isPointerBase ? hooks.isPointerBase(va) : (va >= 0x1000u);
    };
    if (a.isIndexed()) return a;
    if (op == ExprOp::Add && b.isIndexed()) return b;
    if (a.isConst() && isBase(a.values[0])) return AbstractVal::indexed(a.values[0], resBits);
    if (op == ExprOp::Add && b.isConst() && isBase(b.values[0])) {
      return AbstractVal::indexed(b.values[0], resBits);
    }
  }

  return AbstractVal::unknown(resBits);
}

[[nodiscard]] AbstractVal applyAbstractCast(ExprOp op, unsigned width,
                                            const AbstractVal& a) noexcept {
  if (a.isIndexed() && width >= a.bits) {
    return AbstractVal::indexed(a.values[0], width);
  }
  if (!a.isFinite() || width == 0 || width > 64) {
    return AbstractVal::unknown(width);
  }
  AbstractVal out;
  out.bits = static_cast<uint8_t>(width);
  for (const uint64_t v : a.finiteValues()) {
    uint64_t r = v;
    if (op == ExprOp::ZExt || op == ExprOp::Trunc || op == ExprOp::Bitcast) {
      r = maskBits(v, width);
    } else if (op == ExprOp::SExt) {
      const unsigned srcBits = a.bits == 0 || a.bits > 64 ? 64u : static_cast<unsigned>(a.bits);
      r = maskBits(static_cast<uint64_t>(signExtend(v, srcBits)), width);
    } else {
      return AbstractVal::unknown(width);
    }
    bool dup = false;
    for (uint8_t i = 0; i < out.count; ++i) {
      if (out.values[i] == r) { dup = true; break; }
    }
    if (!dup) {
      if (out.count >= AbstractVal::kMaxSet) return AbstractVal::unknown(width);
      out.values[out.count++] = r;
    }
  }
  out.kind = out.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
  return out;
}

class AbstractStepper {
 public:
  AbstractStepper(const SpecProgram& program, const DecodedInsn& insn, AbstractState& state,
                  const AbstractHooks& hooks, AbstractScratch& scratch)
      : program_(program), insn_(insn), state_(state), hooks_(hooks), scratch_(scratch) {}

  [[nodiscard]] InsnFlow flow() const noexcept { return flow_; }

  bool run(const Body& body, std::span<const AbstractScratch::Slot> args,
           AbstractScratch::Slot& result) {
    if (depth_ >= kMaxCallDepth) return false;
    const std::size_t base = scratch_.slots.size();
    const std::size_t frameSize = std::max<std::size_t>(body.slots, args.size());
    scratch_.slots.resize(base + frameSize);
    for (std::size_t i = 0; i < frameSize; ++i) {
      scratch_.slots[base + i] = i < args.size() ? args[i] : AbstractScratch::Slot{};
    }
    ++depth_;
    const bool ok = execute(body, base, result);
    --depth_;
    scratch_.slots.resize(base);
    return ok;
  }

 private:
  [[nodiscard]] AbstractScratch::Slot& slot(std::size_t base, uint16_t index) noexcept {
    if (index == kNoSlot || base + index >= scratch_.slots.size()) {
      return dummy_;
    }
    return scratch_.slots[base + index];
  }

  [[nodiscard]] uint64_t intAt(std::size_t base, uint16_t index) noexcept {
    return slot(base, index).integer;
  }

  [[nodiscard]] const AbstractVal& valAt(std::size_t base, uint16_t index) noexcept {
    return slot(base, index).val;
  }

  bool execute(const Body& body, std::size_t base, AbstractScratch::Slot& result) {
    uint32_t pc = 0;
    while (pc < body.length) {
      const Insn& insn = program_.code[body.start + pc];
      ++pc;
      switch (insn.op) {
        case Opcode::Halt: return true;
        case Opcode::Jump: pc = static_cast<uint32_t>(insn.imm); continue;
        case Opcode::JumpIfZero:
          if (intAt(base, insn.a) == 0) pc = static_cast<uint32_t>(insn.imm);
          continue;
        case Opcode::Return:
          if (insn.a != kNoSlot) result = slot(base, insn.a);
          return true;
        case Opcode::ConstInt: slot(base, insn.dest).integer = insn.imm; continue;
        case Opcode::Field:
          slot(base, insn.dest).integer =
              insn.a < insn_.fieldCount ? insn_.fields[insn.a] : 0;
          continue;
        case Opcode::InsnPc: slot(base, insn.dest).integer = insn_.address; continue;
        case Opcode::InsnLen: slot(base, insn.dest).integer = insn_.length; continue;
        case Opcode::Opword: slot(base, insn.dest).integer = insn_.word; continue;
        case Opcode::Move: slot(base, insn.dest) = slot(base, insn.a); continue;
        case Opcode::IntUnary:
          slot(base, insn.dest).integer =
              applyIntUnary(static_cast<IntOp>(insn.aux), intAt(base, insn.a));
          continue;
        case Opcode::IntBinary:
          slot(base, insn.dest).integer = applyIntBinary(
              static_cast<IntOp>(insn.aux), intAt(base, insn.a), intAt(base, insn.b));
          continue;
        case Opcode::IntSelect:
          slot(base, insn.dest) =
              intAt(base, insn.a) != 0 ? slot(base, insn.b) : slot(base, insn.c);
          continue;
        case Opcode::SExtInt: {
          const unsigned bits = static_cast<unsigned>(intAt(base, insn.b));
          slot(base, insn.dest).integer =
              bits == 0 || bits >= 64
                  ? intAt(base, insn.a)
                  : static_cast<uint64_t>(signExtend(intAt(base, insn.a), bits));
          continue;
        }
        case Opcode::OnesInt:
          slot(base, insn.dest).integer = lowMask(static_cast<unsigned>(intAt(base, insn.a)));
          continue;
        case Opcode::HighestBitInt: {
          const uint64_t v = intAt(base, insn.a);
          slot(base, insn.dest).integer =
              v == 0 ? ~uint64_t{0} : static_cast<uint64_t>(63 - countLeadingZeros(v, 64));
          continue;
        }
        case Opcode::RorInt: {
          const uint64_t v = intAt(base, insn.a);
          const unsigned amt = static_cast<unsigned>(intAt(base, insn.b));
          const unsigned w = static_cast<unsigned>(intAt(base, insn.c));
          slot(base, insn.dest).integer = (w == 0 || w > 64) ? v : rotateRight(v, w, amt);
          continue;
        }
        case Opcode::ReplicateInt:
          slot(base, insn.dest).integer =
              replicate(intAt(base, insn.a), static_cast<unsigned>(intAt(base, insn.b)),
                        static_cast<unsigned>(intAt(base, insn.c)));
          continue;
        case Opcode::CallFn: {
          if (insn.imm >= program_.functions.size()) return false;
          const ProgramFn& callee = program_.functions[insn.imm];
          std::array<AbstractScratch::Slot, 16> argBuf{};
          const std::size_t nArgs = std::min<std::size_t>(insn.b, argBuf.size());
          for (std::size_t i = 0; i < nArgs; ++i) {
            argBuf[i] = slot(base, static_cast<uint16_t>(insn.a + i));
          }
          AbstractScratch::Slot ret;
          if (!run(callee.body, std::span<const AbstractScratch::Slot>{argBuf.data(), nArgs}, ret)) {
            return false;
          }
          slot(base, insn.dest) = ret;
          continue;
        }

        // -- IL expressions (abstract evaluation) -----------------------------
        case Opcode::Imm: {
          const unsigned bits = static_cast<unsigned>(intAt(base, insn.b));
          slot(base, insn.dest).val =
              AbstractVal::constant(maskBits(intAt(base, insn.a), bits), bits);
          continue;
        }
        case Opcode::Undef:
          slot(base, insn.dest).val =
              AbstractVal::unknown(static_cast<unsigned>(intAt(base, insn.a)));
          continue;
        case Opcode::ExprUnary:
          slot(base, insn.dest).val =
              applyAbstractUnary(static_cast<ExprOp>(insn.aux), valAt(base, insn.a));
          continue;
        case Opcode::ExprBinary:
          slot(base, insn.dest).val = applyAbstractBinary(
              static_cast<ExprOp>(insn.aux), valAt(base, insn.a), valAt(base, insn.b), hooks_);
          continue;
        case Opcode::ExprTernary:
          slot(base, insn.dest).val = AbstractVal::unknown(valAt(base, insn.a).bits);
          continue;
        case Opcode::Cast: {
          const auto op = static_cast<ExprOp>(insn.aux & 0x7Fu);
          const unsigned w = static_cast<unsigned>(intAt(base, insn.b));
          slot(base, insn.dest).val = applyAbstractCast(op, w, valAt(base, insn.a));
          continue;
        }
        case Opcode::Extract: {
          const AbstractVal src = valAt(base, insn.a);
          const unsigned lo = static_cast<unsigned>(intAt(base, insn.b));
          const unsigned w = static_cast<unsigned>(intAt(base, insn.c));
          if (src.isFinite() && w > 0 && w <= 64 && lo < 64) {
            AbstractVal out;
            out.bits = static_cast<uint8_t>(w);
            for (const uint64_t v : src.finiteValues()) {
              const uint64_t r = maskBits(v >> lo, w);
              bool dup = false;
              for (uint8_t i = 0; i < out.count; ++i) {
                if (out.values[i] == r) { dup = true; break; }
              }
              if (!dup && out.count < AbstractVal::kMaxSet) out.values[out.count++] = r;
            }
            out.kind = out.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
            slot(base, insn.dest).val = out;
          } else {
            slot(base, insn.dest).val = AbstractVal::unknown(w);
          }
          continue;
        }
        case Opcode::Concat: {
          const AbstractVal hi = valAt(base, insn.a);
          const AbstractVal lo = valAt(base, insn.b);
          const unsigned total = static_cast<unsigned>(hi.bits) + static_cast<unsigned>(lo.bits);
          if (hi.isConst() && lo.isConst() && total <= 64 && lo.bits < 64) {
            slot(base, insn.dest).val = AbstractVal::constant(
                maskBits((hi.values[0] << lo.bits) | maskBits(lo.values[0], lo.bits), total),
                total);
          } else {
            slot(base, insn.dest).val = AbstractVal::unknown(total);
          }
          continue;
        }
        case Opcode::Select: {
          const AbstractVal cond = valAt(base, insn.a);
          const AbstractVal t = valAt(base, insn.b);
          const AbstractVal f = valAt(base, insn.c);
          if (cond.isConst()) {
            slot(base, insn.dest).val = (cond.values[0] & 1u) != 0 ? t : f;
          } else {
            slot(base, insn.dest).val = mergeVals(t, f, t.bits != 0 ? t.bits : f.bits);
          }
          continue;
        }
        case Opcode::FlagDef:
        case Opcode::FlagCond:
        case Opcode::FlagBit:
          slot(base, insn.dest).val = AbstractVal::unknown(1);
          continue;

        // -- Register, memory, control-flow, intrinsic effects ----------------
        case Opcode::ReadReg: {
          const il::RegId reg{static_cast<uint32_t>(insn.imm + intAt(base, insn.a))};
          if (hooks_.onReadReg) {
            hooks_.onReadReg(insn_.address, reg);
          }
          slot(base, insn.dest).val = state_.read(reg);
          continue;
        }
        case Opcode::WriteReg: {
          const il::RegId reg{static_cast<uint32_t>(insn.imm + intAt(base, insn.a))};
          const AbstractVal& val = valAt(base, insn.b);
          if (hooks_.onWriteReg) {
            hooks_.onWriteReg(insn_.address, reg, val);
          }
          state_.write(reg, val);
          continue;
        }
        case Opcode::Load: {
          const AbstractVal addr = valAt(base, insn.a);
          const unsigned bits = static_cast<unsigned>(intAt(base, insn.b));
          const unsigned bytes = std::max(1u, bits / 8u);
          if (hooks_.onLoad) {
            hooks_.onLoad(insn_.address, addr, bytes);
          }
          AbstractVal loaded = AbstractVal::unknown(bits);
          if (hooks_.readImmutable && addr.isFinite() && bits > 0 && bits <= 64) {
            AbstractVal folded;
            folded.bits = static_cast<uint8_t>(bits);
            bool allOk = true;
            for (const uint64_t va : addr.finiteValues()) {
              uint64_t val = 0;
              if (!hooks_.readImmutable(va, bytes, val)) {
                allOk = false;
                break;
              }
              val = maskBits(val, bits);
              bool dup = false;
              for (uint8_t i = 0; i < folded.count; ++i) {
                if (folded.values[i] == val) { dup = true; break; }
              }
              if (!dup) {
                if (folded.count >= AbstractVal::kMaxSet) {
                  allOk = false;
                  break;
                }
                folded.values[folded.count++] = val;
              }
            }
            if (allOk && folded.count > 0) {
              folded.kind = folded.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
              loaded = folded;
            }
          }
          slot(base, insn.dest).val = loaded;
          continue;
        }
        case Opcode::Store: {
          const AbstractVal addr = valAt(base, insn.a);
          const AbstractVal val = valAt(base, insn.b);
          const unsigned bytes = std::max(1u, static_cast<unsigned>(val.bits) / 8u);
          if (hooks_.onStore) {
            hooks_.onStore(insn_.address, addr, val, bytes);
          }
          continue;
        }
        case Opcode::Branch:
          flow_.kind = FlowKind::Branch;
          flow_.target = intAt(base, insn.a);
          continue;
        case Opcode::CondBranch:
          flow_.kind = FlowKind::CondBranch;
          flow_.target = intAt(base, insn.b);
          flow_.fallthrough = intAt(base, insn.c);
          continue;
        case Opcode::IndirectBranch:
          flow_.kind = FlowKind::IndirectBranch;
          if (hooks_.onIndirectBranch) {
            hooks_.onIndirectBranch(insn_.address, valAt(base, insn.a));
          }
          continue;
        case Opcode::Ret:
          flow_.kind = FlowKind::Return;
          if (hooks_.onReturn) {
            hooks_.onReturn(insn_.address, state_);
          }
          continue;
        case Opcode::Unreachable:
          flow_.kind = FlowKind::Unreachable;
          continue;
        case Opcode::CallAddr:
          flow_.calls = true;
          flow_.callTargetKnown = true;
          flow_.callTarget = intAt(base, insn.a);
          if (hooks_.onCall) {
            hooks_.onCall(insn_.address,
                          AbstractVal::constant(flow_.callTarget, program_.pointerBits), state_);
          }
          continue;
        case Opcode::IndirectCall:
          flow_.calls = true;
          if (hooks_.onCall) {
            hooks_.onCall(insn_.address, valAt(base, insn.a), state_);
          }
          continue;
        case Opcode::Intrinsic: {
          if (insn.aux == 0 && hooks_.onIntrinsic) {
            scratch_.intrinsicArgs.clear();
            scratch_.intrinsicArgs.reserve(insn.b);
            for (uint16_t i = 0; i < insn.b; ++i) {
              scratch_.intrinsicArgs.push_back(valAt(base, static_cast<uint16_t>(insn.a + i)));
            }
            hooks_.onIntrinsic(insn_.address, program_.string(static_cast<uint32_t>(insn.imm)),
                               scratch_.intrinsicArgs, state_);
          }
          if (insn.dest != kNoSlot) {
            const unsigned w =
                insn.c == kNoSlot ? 64u : static_cast<unsigned>(intAt(base, insn.c));
            slot(base, insn.dest).val = AbstractVal::unknown(w);
          }
          continue;
        }
        case Opcode::Unimplemented:
          flow_.kind = FlowKind::Unknown;
          if (hooks_.onUnimplemented) {
            hooks_.onUnimplemented(insn_.address,
                                   program_.string(static_cast<uint32_t>(insn.imm)), state_);
          }
          continue;
        case Opcode::Nop:
          continue;
      }
    }
    return true;
  }

  const SpecProgram& program_;
  const DecodedInsn& insn_;
  AbstractState& state_;
  const AbstractHooks& hooks_;
  AbstractScratch& scratch_;
  AbstractScratch::Slot dummy_{};
  InsnFlow flow_{};
  unsigned depth_ = 0;
};

}  // namespace

AbstractState::AbstractState(const il::RegisterFile& registers)
    : registers_(&registers), rootIndex_(registers.size(), 0) {
  std::vector<uint32_t> idToRootSlot(registers.size(), UINT32_MAX);
  for (uint32_t i = 0; i < registers.size(); ++i) {
    const il::RegId rid{i};
    const il::RegId root = registers.rootOf(rid);
    if (idToRootSlot[root.index()] == UINT32_MAX) {
      idToRootSlot[root.index()] = static_cast<uint32_t>(roots_.size());
      roots_.push_back(AbstractVal::unknown(registers[root].bits));
    }
    rootIndex_[i] = idToRootSlot[root.index()];
  }
}

void AbstractState::clear() noexcept {
  for (auto& v : roots_) {
    const uint8_t bits = v.bits;
    v = AbstractVal::unknown(bits);
  }
}

void AbstractState::clearExcept(std::span<const uint32_t> preservedRootIndices) noexcept {
  for (std::size_t i = 0; i < roots_.size(); ++i) {
    if (roots_[i].kind == AbstractKind::Unknown) {
      continue;
    }
    const auto idx = static_cast<uint32_t>(i);
    if (std::find(preservedRootIndices.begin(), preservedRootIndices.end(), idx) !=
        preservedRootIndices.end()) {
      continue;
    }
    const uint8_t bits = roots_[i].bits;
    roots_[i] = AbstractVal::unknown(bits);
  }
}

AbstractVal AbstractState::read(il::RegId reg) const noexcept {
  if (registers_ == nullptr || !registers_->contains(reg)) {
    return AbstractVal::unknown();
  }
  const il::RegisterInfo& info = (*registers_)[reg];
  if (info.regClass == il::RegClass::Zero) {
    return AbstractVal::constant(0, info.bits);
  }
  const AbstractVal& rootVal = roots_[rootIndex_[reg.index()]];
  if (!info.isSubRegister()) {
    return rootVal;
  }
  if (rootVal.isIndexed() && info.offsetInParent == 0 && info.bits >= 64) {
    return rootVal;
  }
  if (rootVal.isFinite() && info.offsetInParent < 64 && info.bits > 0 && info.bits <= 64) {
    AbstractVal sub;
    sub.bits = static_cast<uint8_t>(info.bits);
    for (const uint64_t v : rootVal.finiteValues()) {
      const uint64_t s = maskBits(v >> info.offsetInParent, info.bits);
      bool dup = false;
      for (uint8_t i = 0; i < sub.count; ++i) {
        if (sub.values[i] == s) { dup = true; break; }
      }
      if (!dup && sub.count < AbstractVal::kMaxSet) sub.values[sub.count++] = s;
    }
    sub.kind = sub.count == 1 ? AbstractKind::Const : AbstractKind::ConstSet;
    return sub;
  }
  return AbstractVal::unknown(info.bits);
}

void AbstractState::write(il::RegId reg, const AbstractVal& value) noexcept {
  if (registers_ == nullptr || !registers_->contains(reg)) {
    return;
  }
  const il::RegisterInfo& info = (*registers_)[reg];
  if (info.regClass == il::RegClass::Zero) {
    return;
  }
  AbstractVal& rootVal = roots_[rootIndex_[reg.index()]];
  const uint8_t rootBits = rootVal.bits;
  if (!info.isSubRegister()) {
    rootVal = value;
    rootVal.bits = rootBits;
    return;
  }
  if (info.zeroExtendsParent && info.offsetInParent == 0 && value.isFinite()) {
    AbstractVal zext = value;
    for (uint8_t i = 0; i < zext.count; ++i) {
      zext.values[i] = maskBits(zext.values[i], info.bits);
    }
    zext.bits = rootBits;
    rootVal = zext;
    return;
  }
  rootVal = AbstractVal::unknown(rootBits);
}

bool AbstractState::meetFrom(const AbstractState& other) noexcept {
  bool changed = false;
  const std::size_t n = std::min(roots_.size(), other.roots_.size());
  for (std::size_t i = 0; i < n; ++i) {
    if (roots_[i].kind == AbstractKind::Unknown) {
      continue;
    }
    const bool same =
        roots_[i].kind == other.roots_[i].kind &&
        roots_[i].count == other.roots_[i].count &&
        std::equal(roots_[i].values.begin(), roots_[i].values.begin() + roots_[i].count,
                   other.roots_[i].values.begin());
    if (!same) {
      const uint8_t bits = roots_[i].bits;
      roots_[i] = AbstractVal::unknown(bits);
      changed = true;
    }
  }
  return changed;
}

InsnFlow stepAbstract(const SpecEngine& engine, const DecodedInsn& insn, AbstractState& state,
                      const AbstractHooks& hooks, AbstractScratch* scratch) {
  if (!insn.valid) {
    InsnFlow flow;
    flow.kind = FlowKind::Unknown;
    return flow;
  }
  const SpecProgram& program = engine.program();
  if (insn.instruction >= program.instructions.size()) {
    InsnFlow flow;
    flow.kind = FlowKind::Unknown;
    return flow;
  }
  AbstractScratch localScratch;
  AbstractScratch& activeScratch = scratch != nullptr ? *scratch : localScratch;
  AbstractStepper stepper(program, insn, state, hooks, activeScratch);
  AbstractScratch::Slot unused{};
  (void)stepper.run(program.instructions[insn.instruction].semantics, {}, unused);
  return stepper.flow();
}

const SpecEngine* defaultSpecEngine(Arch arch) {
  if (arch != Arch::AArch64) {
    return nullptr;
  }
  static std::once_flag initOnce;
  static std::unique_ptr<SpecEngine> cached;
  std::call_once(initOnce, []() {
    std::filesystem::path specPath;
    if (const char* fromEnv = std::getenv("XDEC_SPEC"); fromEnv != nullptr && *fromEnv != '\0') {
      specPath = std::filesystem::path{fromEnv};
    } else {
#ifdef XDEC_SPEC_DIR
      specPath = std::filesystem::path{XDEC_SPEC_DIR} / "arm64.xspec";
#endif
    }
    if (!specPath.empty()) {
      if (auto loaded = loadSpecFile(specPath); loaded.hasValue()) {
        cached = std::move(*loaded);
      }
    }
  });
  return cached.get();
}

bool isCallOnlyLandingPad(const SpecEngine& engine, const ByteReader& reader, uint64_t va) {
  const unsigned width = engine.program().insnWidth / 8u;
  if (width == 0 || width > 16 || !reader) {
    return false;
  }
  std::array<std::byte, 16> raw{};
  if (!reader(va, std::span<std::byte>{raw}.first(width)).hasValue()) {
    return false;
  }
  const DecodedInsn insn = engine.decode(std::span<const std::byte>{raw}.first(width), va);
  if (!insn.valid) {
    return false;
  }
  bool matched = false;
  AbstractState st(engine.program().registers);
  AbstractHooks hooks;
  hooks.onIntrinsic = [&](uint64_t, std::string_view name, std::span<const AbstractVal> args,
                          const AbstractState&) {
    // AArch64 `bti c` encodes `intrinsic("aarch64.bti", imm(1, 8))`.
    if (name == "aarch64.bti" && !args.empty() && args[0].isConst() && args[0].values[0] == 1u) {
      matched = true;
    }
  };
  (void)stepAbstract(engine, insn, st, hooks);
  return matched;
}

bool isStandaloneEntryPad(const SpecEngine& engine, const ByteReader& reader, uint64_t va) {
  const unsigned width = engine.program().insnWidth / 8u;
  if (width == 0 || width > 16 || !reader) {
    return false;
  }
  std::array<std::byte, 16> raw{};
  if (!reader(va, std::span<std::byte>{raw}.first(width)).hasValue()) {
    return false;
  }
  const DecodedInsn insn = engine.decode(std::span<const std::byte>{raw}.first(width), va);
  if (!insn.valid) {
    return false;
  }
  bool matched = false;
  AbstractState st(engine.program().registers);
  AbstractHooks hooks;
  hooks.onIntrinsic = [&](uint64_t, std::string_view name, std::span<const AbstractVal> args,
                          const AbstractState&) {
    if (name == "aarch64.bti" && !args.empty() && args[0].isConst() &&
        (args[0].values[0] == 1u || args[0].values[0] == 3u)) {
      matched = true;  // bti c / bti jc
    } else if (name == "aarch64.pac.ia" || name == "aarch64.pac.ib") {
      matched = true;  // paciasp / pacibsp
    }
  };
  (void)stepAbstract(engine, insn, st, hooks);
  return matched;
}

std::vector<uint32_t> calleeSavedRootSlots(const SpecProgram& program,
                                           const AbstractState& state) {
  std::vector<uint32_t> out;
  const auto& rf = program.registers;
  auto addName = [&](std::string_view name) {
    const il::RegId rid = rf.find(name);
    if (!rid.valid()) return;
    const uint32_t slot = state.rootSlotOf(rid);
    if (slot != UINT32_MAX && std::find(out.begin(), out.end(), slot) == out.end()) {
      out.push_back(slot);
    }
  };
  if (program.arch == Arch::AArch64) {
    for (unsigned r = 19; r <= 29; ++r) {
      addName("x" + std::to_string(r));
    }
    addName("sp");
  } else if (program.arch == Arch::X86_64) {
    for (std::string_view n : {"rbx", "rbp", "r12", "r13", "r14", "r15", "rsp"}) {
      addName(n);
    }
  }
  return out;
}

}  // namespace xdec::spec
