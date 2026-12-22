#include "xdec/frontend/x86_frontend.h"

#include <cstring>
#include <format>

#include "xdec/il/expr.h"
#include "xdec/il/op.h"

namespace xdec::frontend {

namespace {

enum class X86Op : uint8_t {
  Invalid = 0,
  Nop,
  Ret,
  PushReg,
  PopReg,
  MovRegRm,
  MovRmReg,
  MovRegImm,
  MovRmImm,
  Lea,
  AluRegRm,
  AluRmReg,
  AluRmImm,
  ImulRegRm,
  CmpRegRm,
  CmpRmReg,
  CmpRmImm,
  TestRmReg,
  JmpRel,
  JccRel,
  CallRel,
  SsePureRegReg,
};

struct DecodedX86 {
  X86Op op = X86Op::Invalid;
  unsigned length = 1;
  uint8_t widthBits = 64;
  uint8_t subOp = 0;  // ALU sub-op (0=add,1=or,4=and,5=sub,6=xor,7=cmp) or Jcc cc or SSE opcode
  uint8_t reg = 0;    // 0..15
  uint8_t rm = 0;     // 0..15
  bool rmIsMem = false;
  bool hasIndex = false;
  bool ripRelative = false;
  uint8_t base = 0;
  uint8_t index = 0;
  uint8_t scale = 1;
  int64_t disp = 0;
  uint64_t imm = 0;
  uint8_t ssePrefix = 0;
  bool sse38 = false;
};

[[nodiscard]] uint8_t byteAt(std::span<const std::byte> s, std::size_t i) noexcept {
  return std::to_integer<uint8_t>(s[i]);
}

[[nodiscard]] bool readLeSigned(std::span<const std::byte> s, std::size_t& pos, unsigned n,
                                int64_t& out) noexcept {
  if (pos + n > s.size()) return false;
  uint64_t v = 0;
  for (unsigned i = 0; i < n; ++i) {
    v |= static_cast<uint64_t>(byteAt(s, pos + i)) << (i * 8u);
  }
  pos += n;
  const unsigned bits = n * 8u;
  if (bits < 64 && (v & (uint64_t{1} << (bits - 1))) != 0) {
    v |= (~uint64_t{0}) << bits;
  }
  out = static_cast<int64_t>(v);
  return true;
}

[[nodiscard]] bool readLeUnsigned(std::span<const std::byte> s, std::size_t& pos, unsigned n,
                                  uint64_t& out) noexcept {
  if (pos + n > s.size()) return false;
  uint64_t v = 0;
  for (unsigned i = 0; i < n; ++i) {
    v |= static_cast<uint64_t>(byteAt(s, pos + i)) << (i * 8u);
  }
  pos += n;
  out = v;
  return true;
}

[[nodiscard]] bool decodeModRm(std::span<const std::byte> bytes, std::size_t& pos, uint8_t rex,
                               DecodedX86& d) noexcept {
  if (pos >= bytes.size()) return false;
  const uint8_t modrm = byteAt(bytes, pos++);
  const uint8_t mod = (modrm >> 6) & 3u;
  const uint8_t regLow = (modrm >> 3) & 7u;
  const uint8_t rmLow = modrm & 7u;
  const uint8_t rexR = (rex & 0x04u) ? 8u : 0u;
  const uint8_t rexX = (rex & 0x02u) ? 8u : 0u;
  const uint8_t rexB = (rex & 0x01u) ? 8u : 0u;

  d.reg = static_cast<uint8_t>(regLow | rexR);
  if (mod == 3) {
    d.rmIsMem = false;
    d.rm = static_cast<uint8_t>(rmLow | rexB);
    return true;
  }
  d.rmIsMem = true;
  if (rmLow == 4) {  // SIB byte present
    if (pos >= bytes.size()) return false;
    const uint8_t sib = byteAt(bytes, pos++);
    d.scale = static_cast<uint8_t>(1u << ((sib >> 6) & 3u));
    const uint8_t idx = static_cast<uint8_t>(((sib >> 3) & 7u) | rexX);
    const uint8_t basLow = sib & 7u;
    d.hasIndex = (idx != 4);
    d.index = idx;
    if (mod == 0 && basLow == 5) {
      d.base = 0xFF;  // disp32 only
      return readLeSigned(bytes, pos, 4, d.disp);
    }
    d.base = static_cast<uint8_t>(basLow | rexB);
  } else if (mod == 0 && rmLow == 5) {
    d.ripRelative = true;
    return readLeSigned(bytes, pos, 4, d.disp);
  } else {
    d.base = static_cast<uint8_t>(rmLow | rexB);
  }
  if (mod == 1) {
    return readLeSigned(bytes, pos, 1, d.disp);
  }
  if (mod == 2) {
    return readLeSigned(bytes, pos, 4, d.disp);
  }
  return true;
}

/// Maps x86 4-bit Jcc condition code (`0x0..0xF`) to `il::ConditionCode`.
[[nodiscard]] il::ConditionCode x86CcToIl(uint8_t cc) noexcept {
  switch (cc & 0xFu) {
    case 0x0: return il::ConditionCode::Overflow;          // JO
    case 0x1: return il::ConditionCode::NoOverflow;        // JNO
    case 0x2: return il::ConditionCode::CarryClear;        // JB / JC (borrow in Sub -> !C in ARM convention)
    case 0x3: return il::ConditionCode::CarrySet;          // JAE / JNC
    case 0x4: return il::ConditionCode::Equal;             // JE / JZ
    case 0x5: return il::ConditionCode::NotEqual;          // JNE / JNZ
    case 0x6: return il::ConditionCode::UnsignedLessEqual; // JBE
    case 0x7: return il::ConditionCode::UnsignedGreater;   // JA
    case 0x8: return il::ConditionCode::Negative;          // JS
    case 0x9: return il::ConditionCode::NonNegative;       // JNS
    case 0xC: return il::ConditionCode::SignedLess;        // JL
    case 0xD: return il::ConditionCode::SignedGreaterEqual;// JGE
    case 0xE: return il::ConditionCode::SignedLessEqual;   // JLE
    case 0xF: return il::ConditionCode::SignedGreater;     // JG
    default:  return il::ConditionCode::Equal;
  }
}

[[nodiscard]] DecodedX86 decodeX86Bytes(std::span<const std::byte> bytes) noexcept {
  DecodedX86 d;
  if (bytes.empty()) return d;

  std::size_t pos = 0;
  uint8_t prefix66F2F3 = 0;
  uint8_t rex = 0;

  while (pos < bytes.size()) {
    const uint8_t b = byteAt(bytes, pos);
    if (b == 0x66 || b == 0xF2 || b == 0xF3) {
      prefix66F2F3 = b;
      ++pos;
      continue;
    }
    if (b >= 0x40 && b <= 0x4F) {
      rex = b;
      ++pos;
      continue;
    }
    break;
  }
  if (pos >= bytes.size()) return d;

  const bool rexW = (rex & 0x08u) != 0;
  const uint8_t rexB = (rex & 0x01u) ? 8u : 0u;
  d.widthBits = rexW ? 64 : 32;

  const uint8_t op = byteAt(bytes, pos++);
  if (op == 0x90) {
    d.op = X86Op::Nop;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0xC3) {
    d.op = X86Op::Ret;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op >= 0x50 && op <= 0x57) {
    d.op = X86Op::PushReg;
    d.reg = static_cast<uint8_t>((op - 0x50) | rexB);
    d.widthBits = 64;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op >= 0x58 && op <= 0x5F) {
    d.op = X86Op::PopReg;
    d.reg = static_cast<uint8_t>((op - 0x58) | rexB);
    d.widthBits = 64;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op >= 0xB8 && op <= 0xBF) {
    d.op = X86Op::MovRegImm;
    d.reg = static_cast<uint8_t>((op - 0xB8) | rexB);
    if (!readLeUnsigned(bytes, pos, rexW ? 8 : 4, d.imm)) return DecodedX86{};
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0xEB || op == 0xE9) {
    d.op = X86Op::JmpRel;
    if (!readLeSigned(bytes, pos, op == 0xEB ? 1 : 4, d.disp)) return DecodedX86{};
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0xE8) {
    d.op = X86Op::CallRel;
    if (!readLeSigned(bytes, pos, 4, d.disp)) return DecodedX86{};
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op >= 0x70 && op <= 0x7F) {
    d.op = X86Op::JccRel;
    d.subOp = static_cast<uint8_t>(op & 0xFu);
    if (!readLeSigned(bytes, pos, 1, d.disp)) return DecodedX86{};
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0x89 || op == 0x8B || op == 0x8D) {
    if (!decodeModRm(bytes, pos, rex, d)) return DecodedX86{};
    d.op = (op == 0x89) ? X86Op::MovRmReg : (op == 0x8B ? X86Op::MovRegRm : X86Op::Lea);
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0xC7) {
    if (!decodeModRm(bytes, pos, rex, d) || (d.reg & 7u) != 0) return DecodedX86{};
    int64_t simm = 0;
    if (!readLeSigned(bytes, pos, 4, simm)) return DecodedX86{};
    d.imm = static_cast<uint64_t>(simm);
    d.op = X86Op::MovRmImm;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0x85) {
    if (!decodeModRm(bytes, pos, rex, d)) return DecodedX86{};
    d.op = X86Op::TestRmReg;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  if (op == 0x81 || op == 0x83) {
    if (!decodeModRm(bytes, pos, rex, d)) return DecodedX86{};
    int64_t simm = 0;
    if (!readLeSigned(bytes, pos, op == 0x83 ? 1 : 4, simm)) return DecodedX86{};
    d.imm = static_cast<uint64_t>(simm);
    d.subOp = d.reg & 7u;
    d.op = (d.subOp == 7) ? X86Op::CmpRmImm : X86Op::AluRmImm;
    d.length = static_cast<unsigned>(pos);
    return d;
  }
  // Core ALU r/m, r and r, r/m: ADD(01/03), OR(09/0B), AND(21/23), SUB(29/2B), XOR(31/33), CMP(39/3B)
  if ((op & 0xC4u) == 0x00u && ((op & 0x07u) == 1 || (op & 0x07u) == 3)) {
    const uint8_t sub = (op >> 3) & 7u;
    if (sub == 0 || sub == 1 || sub == 4 || sub == 5 || sub == 6 || sub == 7) {
      if (!decodeModRm(bytes, pos, rex, d)) return DecodedX86{};
      d.subOp = sub;
      const bool dstIsReg = (op & 2u) != 0;
      if (sub == 7) {
        d.op = dstIsReg ? X86Op::CmpRegRm : X86Op::CmpRmReg;
      } else {
        d.op = dstIsReg ? X86Op::AluRegRm : X86Op::AluRmReg;
      }
      d.length = static_cast<unsigned>(pos);
      return d;
    }
  }
  // Two-byte `0F` escape: Jcc rel32, IMUL r, r/m, and SSE/SSSE3 reg-reg PureIntrinsic fallback.
  if (op == 0x0F && pos < bytes.size()) {
    const uint8_t op2 = byteAt(bytes, pos++);
    if (op2 >= 0x80 && op2 <= 0x8F) {
      d.op = X86Op::JccRel;
      d.subOp = static_cast<uint8_t>(op2 & 0xFu);
      if (!readLeSigned(bytes, pos, 4, d.disp)) return DecodedX86{};
      d.length = static_cast<unsigned>(pos);
      return d;
    }
    if (op2 == 0xAF) {
      if (!decodeModRm(bytes, pos, rex, d)) return DecodedX86{};
      d.op = X86Op::ImulRegRm;
      d.length = static_cast<unsigned>(pos);
      return d;
    }
    // Tier 2 long-tail SSE/SSE2/SSSE3/SSE4 register-to-register -> sound PureIntrinsic.
    if (op2 == 0x38 && pos < bytes.size()) {
      const uint8_t op3 = byteAt(bytes, pos++);
      if (decodeModRm(bytes, pos, rex, d) && !d.rmIsMem) {
        d.op = X86Op::SsePureRegReg;
        d.ssePrefix = prefix66F2F3;
        d.sse38 = true;
        d.subOp = op3;
        d.length = static_cast<unsigned>(pos);
        return d;
      }
      return DecodedX86{};
    }
    if ((op2 >= 0x51 && op2 <= 0x76) || (op2 >= 0xD1 && op2 <= 0xFE)) {
      if (decodeModRm(bytes, pos, rex, d) && !d.rmIsMem) {
        d.op = X86Op::SsePureRegReg;
        d.ssePrefix = prefix66F2F3;
        d.subOp = op2;
        d.length = static_cast<unsigned>(pos);
        return d;
      }
    }
  }
  return DecodedX86{};
}

}  // namespace

X86Frontend::X86Frontend() {
  static constexpr const char* kGpr64[16] = {"rax", "rcx", "rdx", "rbx", "rsp", "rbp", "rsi", "rdi",
                                             "r8",  "r9",  "r10", "r11", "r12", "r13", "r14", "r15"};
  static constexpr const char* kGpr32[16] = {"eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi",
                                             "r8d", "r9d", "r10d","r11d","r12d","r13d","r14d","r15d"};
  for (std::size_t i = 0; i < 16; ++i) {
    const il::RegClass cls = (i == 4) ? il::RegClass::StackPointer : il::RegClass::General;
    gpr64_[i] = regs_.add(kGpr64[i], 64, cls);
    gpr32_[i] = regs_.addSubRegister(kGpr32[i], gpr64_[i], 0, 32, /*zeroExtendsParent=*/true);
  }
  for (std::size_t i = 0; i < 16; ++i) {
    xmm_[i] = regs_.add(std::format("xmm{}", i), 128, il::RegClass::Vector);
  }
  rflags_ = regs_.add("rflags", 64, il::RegClass::Flags);
}

FrontendInsn X86Frontend::decode(std::span<const std::byte> bytes, uint64_t address) const {
  FrontendInsn out;
  out.address = address;
  const DecodedX86 d = decodeX86Bytes(bytes);
  out.valid = (d.op != X86Op::Invalid);
  out.length = d.length;
  out.backendTag = static_cast<uint32_t>(d.op);
  const std::size_t n = std::min<std::size_t>({bytes.size(), out.length, out.rawBytes.size()});
  for (std::size_t i = 0; i < n; ++i) {
    out.rawBytes[i] = bytes[i];
  }
  return out;
}

spec::InsnFlow X86Frontend::probe(const FrontendInsn& insn) const {
  spec::InsnFlow flow;
  flow.fallthrough = insn.next();
  if (!insn.valid) {
    flow.kind = spec::FlowKind::Unknown;
    return flow;
  }
  const DecodedX86 d = decodeX86Bytes(std::span<const std::byte>{insn.rawBytes}.first(insn.length));
  switch (d.op) {
    case X86Op::Ret:
      flow.kind = spec::FlowKind::Return;
      break;
    case X86Op::JmpRel:
      flow.kind = spec::FlowKind::Branch;
      flow.target = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      flow.fallthrough = 0;
      break;
    case X86Op::JccRel:
      flow.kind = spec::FlowKind::CondBranch;
      flow.target = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      flow.fallthrough = insn.next();
      break;
    case X86Op::CallRel:
      flow.kind = spec::FlowKind::Fallthrough;
      flow.calls = true;
      flow.callTargetKnown = true;
      flow.callTarget = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      break;
    default:
      flow.kind = spec::FlowKind::Fallthrough;
      break;
  }
  return flow;
}

std::string X86Frontend::disassemble(const FrontendInsn& insn) const {
  if (!insn.valid) return "db ?";
  const DecodedX86 d = decodeX86Bytes(std::span<const std::byte>{insn.rawBytes}.first(insn.length));
  switch (d.op) {
    case X86Op::Nop: return "nop";
    case X86Op::Ret: return "ret";
    case X86Op::JmpRel:
      return std::format("jmp {:#x}",
                         static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp));
    case X86Op::CallRel:
      return std::format("call {:#x}",
                         static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp));
    case X86Op::SsePureRegReg:
      return std::format("sse.{:02x} xmm{}, xmm{}", d.subOp, d.reg, d.rm);
    default:
      return std::format("x86.op{}", static_cast<unsigned>(d.op));
  }
}

Result<void> X86Frontend::elaborate(const FrontendInsn& insn, const spec::LiftSite& site) const {
  il::Function& fn = *site.function;
  const il::BlockId blk = site.block;
  const uint64_t va = insn.address;
  if (!insn.valid) {
    fn.appendUnimplemented(blk, va, "x86.unimplemented");
    return ok();
  }

  const DecodedX86 d = decodeX86Bytes(std::span<const std::byte>{insn.rawBytes}.first(insn.length));
  const il::Type ty = il::Type::integer(d.widthBits);
  const auto regId = [&](uint8_t idx) -> il::RegId {
    return d.widthBits == 64 ? gpr64_[idx & 15u] : gpr32_[idx & 15u];
  };
  const auto readGpr = [&](uint8_t idx) -> il::ExprId {
    return fn.valueRef(fn.appendReadReg(blk, va, regId(idx)));
  };
  const auto writeGpr = [&](uint8_t idx, il::ExprId v) {
    fn.appendWriteReg(blk, va, regId(idx), v);
  };
  const auto computeAddr = [&]() -> il::ExprId {
    if (d.ripRelative) {
      return fn.constant(il::Type::integer(64),
                         static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp));
    }
    il::ExprId addr{};
    if (d.base != 0xFF) {
      addr = fn.valueRef(fn.appendReadReg(blk, va, gpr64_[d.base & 15u]));
    }
    if (d.hasIndex) {
      il::ExprId idxExpr = fn.valueRef(fn.appendReadReg(blk, va, gpr64_[d.index & 15u]));
      if (d.scale > 1) {
        idxExpr = fn.binary(il::ExprOp::Mul, idxExpr,
                            fn.constant(il::Type::integer(64), d.scale));
      }
      addr = addr.valid() ? fn.binary(il::ExprOp::Add, addr, idxExpr) : idxExpr;
    }
    if (d.disp != 0 || !addr.valid()) {
      const il::ExprId dispExpr =
          fn.constant(il::Type::integer(64), static_cast<uint64_t>(d.disp));
      addr = addr.valid() ? fn.binary(il::ExprOp::Add, addr, dispExpr) : dispExpr;
    }
    return addr;
  };
  const auto readRm = [&]() -> il::ExprId {
    if (!d.rmIsMem) return readGpr(d.rm);
    return fn.valueRef(fn.appendLoad(blk, va, ty, computeAddr()));
  };
  const auto writeRm = [&](il::ExprId v) {
    if (!d.rmIsMem) {
      writeGpr(d.rm, v);
    } else {
      fn.appendStore(blk, va, ty, computeAddr(), v);
    }
  };
  const auto makeFlag1 = [&](il::FlagOp fop, il::ExprId x) -> il::ExprId {
    const il::ExprId ops[] = {x};
    return fn.flagDef(fop, d.widthBits, ops);
  };
  const auto makeFlag2 = [&](il::FlagOp fop, il::ExprId x, il::ExprId y) -> il::ExprId {
    const il::ExprId ops[] = {x, y};
    return fn.flagDef(fop, d.widthBits, ops);
  };
  const auto applyAlu = [&](uint8_t sub, il::ExprId a, il::ExprId b) -> il::ExprId {
    il::ExprId res{};
    il::FlagOp fop = il::FlagOp::Add;
    switch (sub) {
      case 0: res = fn.binary(il::ExprOp::Add, a, b); fop = il::FlagOp::Add; break;
      case 1: res = fn.binary(il::ExprOp::Or, a, b);  fop = il::FlagOp::Logical; break;
      case 4: res = fn.binary(il::ExprOp::And, a, b); fop = il::FlagOp::Logical; break;
      case 5: res = fn.binary(il::ExprOp::Sub, a, b); fop = il::FlagOp::Sub; break;
      default: res = fn.binary(il::ExprOp::Xor, a, b); fop = il::FlagOp::Logical; break;
    }
    const il::ExprId fl =
        fop == il::FlagOp::Logical ? makeFlag1(il::FlagOp::Logical, res) : makeFlag2(fop, a, b);
    fn.appendWriteReg(blk, va, rflags_, fl);
    return res;
  };

  switch (d.op) {
    case X86Op::Nop:
      fn.appendNop(blk, va);
      return ok();
    case X86Op::Ret:
      fn.appendReturn(blk, va);
      return ok();
    case X86Op::PushReg: {
      const il::ExprId sp = fn.valueRef(fn.appendReadReg(blk, va, gpr64_[4]));
      const il::ExprId nextSp = fn.binary(il::ExprOp::Sub, sp, fn.constant(il::Type::integer(64), 8));
      fn.appendWriteReg(blk, va, gpr64_[4], nextSp);
      const il::ExprId v = fn.valueRef(fn.appendReadReg(blk, va, gpr64_[d.reg & 15u]));
      fn.appendStore(blk, va, il::Type::integer(64), nextSp, v);
      return ok();
    }
    case X86Op::PopReg: {
      const il::ExprId sp = fn.valueRef(fn.appendReadReg(blk, va, gpr64_[4]));
      const il::ExprId v = fn.valueRef(fn.appendLoad(blk, va, il::Type::integer(64), sp));
      fn.appendWriteReg(blk, va, gpr64_[d.reg & 15u], v);
      fn.appendWriteReg(blk, va, gpr64_[4],
                        fn.binary(il::ExprOp::Add, sp, fn.constant(il::Type::integer(64), 8)));
      return ok();
    }
    case X86Op::MovRegRm:
      writeGpr(d.reg, readRm());
      return ok();
    case X86Op::MovRmReg:
      writeRm(readGpr(d.reg));
      return ok();
    case X86Op::MovRegImm:
      writeGpr(d.reg, fn.constant(ty, d.imm));
      return ok();
    case X86Op::MovRmImm:
      writeRm(fn.constant(ty, d.imm));
      return ok();
    case X86Op::Lea: {
      il::ExprId a = computeAddr();
      if (d.widthBits == 32) {
        a = fn.cast(il::ExprOp::Trunc, il::Type::integer(32), a);
      }
      writeGpr(d.reg, a);
      return ok();
    }
    case X86Op::AluRegRm:
      writeGpr(d.reg, applyAlu(d.subOp, readGpr(d.reg), readRm()));
      return ok();
    case X86Op::AluRmReg:
      writeRm(applyAlu(d.subOp, readRm(), readGpr(d.reg)));
      return ok();
    case X86Op::AluRmImm:
      writeRm(applyAlu(d.subOp, readRm(), fn.constant(ty, d.imm)));
      return ok();
    case X86Op::ImulRegRm:
      writeGpr(d.reg, fn.binary(il::ExprOp::Mul, readGpr(d.reg), readRm()));
      return ok();
    case X86Op::CmpRegRm:
      fn.appendWriteReg(blk, va, rflags_, makeFlag2(il::FlagOp::Sub, readGpr(d.reg), readRm()));
      return ok();
    case X86Op::CmpRmReg:
      fn.appendWriteReg(blk, va, rflags_, makeFlag2(il::FlagOp::Sub, readRm(), readGpr(d.reg)));
      return ok();
    case X86Op::CmpRmImm:
      fn.appendWriteReg(blk, va, rflags_,
                        makeFlag2(il::FlagOp::Sub, readRm(), fn.constant(ty, d.imm)));
      return ok();
    case X86Op::TestRmReg: {
      const il::ExprId res = fn.binary(il::ExprOp::And, readRm(), readGpr(d.reg));
      fn.appendWriteReg(blk, va, rflags_, makeFlag1(il::FlagOp::Logical, res));
      return ok();
    }
    case X86Op::JmpRel: {
      const uint64_t tgt = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      const il::BlockId tb = site.blockAt(tgt);
      if (!tb.valid()) return err(DiagCode::LiftFailure, "unresolved x86 jmp target");
      fn.appendBranch(blk, va, tb);
      return ok();
    }
    case X86Op::JccRel: {
      const uint64_t tgt = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      const il::BlockId tb = site.blockAt(tgt);
      const il::BlockId fb = site.blockAt(insn.next());
      if (!tb.valid() || !fb.valid()) return err(DiagCode::LiftFailure, "unresolved x86 jcc target");
      const il::ExprId fl = fn.valueRef(fn.appendReadReg(blk, va, rflags_));
      const il::ExprId cond = fn.flagCondition(fl, x86CcToIl(d.subOp));
      fn.appendCondBranch(blk, va, cond, tb, fb);
      return ok();
    }
    case X86Op::CallRel: {
      const uint64_t tgt = static_cast<uint64_t>(static_cast<int64_t>(insn.next()) + d.disp);
      (void)fn.appendCall(blk, va, fn.constant(il::Type::integer(64), tgt), il::Type::voidType());
      return ok();
    }
    case X86Op::SsePureRegReg: {
      const il::ExprId dst = fn.valueRef(fn.appendReadReg(blk, va, xmm_[d.reg & 15u]));
      const il::ExprId src = fn.valueRef(fn.appendReadReg(blk, va, xmm_[d.rm & 15u]));
      const il::ExprId args[] = {dst, src};
      const std::string name =
          d.sse38 ? std::format("x86.sse38_{:02x}", d.subOp)
                  : std::format("x86.sse_{:02x}_{:02x}", d.ssePrefix, d.subOp);
      const il::OpId id =
          fn.appendPureIntrinsic(blk, va, name, il::Type::integer(128), args);
      fn.appendWriteReg(blk, va, xmm_[d.reg & 15u], fn.valueRef(fn.resultOf(id)));
      return ok();
    }
    default:
      fn.appendUnimplemented(blk, va, "x86.unimplemented");
      return ok();
  }
}

spec::InsnFlow X86Frontend::stepAbstract(const FrontendInsn& insn, spec::AbstractState& state,
                                         const spec::AbstractHooks&,
                                         spec::AbstractScratch*) const {
  const spec::InsnFlow flow = probe(insn);
  if (!insn.valid) return flow;
  const DecodedX86 d = decodeX86Bytes(std::span<const std::byte>{insn.rawBytes}.first(insn.length));
  if (d.op == X86Op::MovRegImm) {
    state.write(gpr64_[d.reg & 15u], spec::AbstractVal::constant(d.imm, d.widthBits));
  } else if (d.op == X86Op::SsePureRegReg) {
    state.write(xmm_[d.reg & 15u], spec::AbstractVal::unknown(128));
  }
  return flow;
}

}  // namespace xdec::frontend
