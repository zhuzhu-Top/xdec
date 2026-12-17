#include "xdec/dex/dex_decode.h"

#include <format>

namespace xdec::dex {

namespace {

using F = DalvikFormat;
using R = DalvikRefKind;

[[nodiscard]] inline uint16_t rdU16(std::span<const uint8_t> b, std::size_t byteOff) noexcept {
  return static_cast<uint16_t>(b[byteOff]) |
         static_cast<uint16_t>(static_cast<uint16_t>(b[byteOff + 1]) << 8);
}

[[nodiscard]] inline uint32_t rdU32(std::span<const uint8_t> b, std::size_t byteOff) noexcept {
  return static_cast<uint32_t>(b[byteOff]) | (static_cast<uint32_t>(b[byteOff + 1]) << 8) |
         (static_cast<uint32_t>(b[byteOff + 2]) << 16) |
         (static_cast<uint32_t>(b[byteOff + 3]) << 24);
}

[[nodiscard]] constexpr std::array<DalvikOpcodeInfo, 256> buildOpcodeTable() noexcept {
  std::array<DalvikOpcodeInfo, 256> t{};
  for (std::size_t i = 0; i < 256; ++i) {
    t[i] = DalvikOpcodeInfo{static_cast<uint8_t>(i), 0, F::Invalid, R::None, ""};
  }
  auto set = [&](uint8_t op, uint8_t units, F fmt, R ref, std::string_view name) {
    t[op] = DalvikOpcodeInfo{op, units, fmt, ref, name};
  };

  set(0x00, 1, F::F10x, R::None, "nop");
  set(0x01, 1, F::F12x, R::None, "move");
  set(0x02, 2, F::F22x, R::None, "move/from16");
  set(0x03, 3, F::F32x, R::None, "move/16");
  set(0x04, 1, F::F12x, R::None, "move-wide");
  set(0x05, 2, F::F22x, R::None, "move-wide/from16");
  set(0x06, 3, F::F32x, R::None, "move-wide/16");
  set(0x07, 1, F::F12x, R::None, "move-object");
  set(0x08, 2, F::F22x, R::None, "move-object/from16");
  set(0x09, 3, F::F32x, R::None, "move-object/16");
  set(0x0a, 1, F::F11x, R::None, "move-result");
  set(0x0b, 1, F::F11x, R::None, "move-result-wide");
  set(0x0c, 1, F::F11x, R::None, "move-result-object");
  set(0x0d, 1, F::F11x, R::None, "move-exception");
  set(0x0e, 1, F::F10x, R::None, "return-void");
  set(0x0f, 1, F::F11x, R::None, "return");
  set(0x10, 1, F::F11x, R::None, "return-wide");
  set(0x11, 1, F::F11x, R::None, "return-object");
  set(0x12, 1, F::F11n, R::None, "const/4");
  set(0x13, 2, F::F21s, R::None, "const/16");
  set(0x14, 3, F::F31i, R::None, "const");
  set(0x15, 2, F::F21h, R::None, "const/high16");
  set(0x16, 2, F::F21s, R::None, "const-wide/16");
  set(0x17, 3, F::F31i, R::None, "const-wide/32");
  set(0x18, 5, F::F51l, R::None, "const-wide");
  set(0x19, 2, F::F21h, R::None, "const-wide/high16");
  set(0x1a, 2, F::F21c, R::String, "const-string");
  set(0x1b, 3, F::F31c, R::String, "const-string/jumbo");
  set(0x1c, 2, F::F21c, R::Type, "const-class");
  set(0x1d, 1, F::F11x, R::None, "monitor-enter");
  set(0x1e, 1, F::F11x, R::None, "monitor-exit");
  set(0x1f, 2, F::F21c, R::Type, "check-cast");
  set(0x20, 2, F::F22c, R::Type, "instance-of");
  set(0x21, 1, F::F12x, R::None, "array-length");
  set(0x22, 2, F::F21c, R::Type, "new-instance");
  set(0x23, 2, F::F22c, R::Type, "new-array");
  set(0x24, 3, F::F35c, R::Type, "filled-new-array");
  set(0x25, 3, F::F3rc, R::Type, "filled-new-array/range");
  set(0x26, 3, F::F31t, R::None, "fill-array-data");
  set(0x27, 1, F::F11x, R::None, "throw");
  set(0x28, 1, F::F10t, R::None, "goto");
  set(0x29, 2, F::F20t, R::None, "goto/16");
  set(0x2a, 3, F::F30t, R::None, "goto/32");
  set(0x2b, 3, F::F31t, R::None, "packed-switch");
  set(0x2c, 3, F::F31t, R::None, "sparse-switch");

  set(0x2d, 2, F::F23x, R::None, "cmpl-float");
  set(0x2e, 2, F::F23x, R::None, "cmpg-float");
  set(0x2f, 2, F::F23x, R::None, "cmpl-double");
  set(0x30, 2, F::F23x, R::None, "cmpg-double");
  set(0x31, 2, F::F23x, R::None, "cmp-long");

  set(0x32, 2, F::F22t, R::None, "if-eq");
  set(0x33, 2, F::F22t, R::None, "if-ne");
  set(0x34, 2, F::F22t, R::None, "if-lt");
  set(0x35, 2, F::F22t, R::None, "if-ge");
  set(0x36, 2, F::F22t, R::None, "if-gt");
  set(0x37, 2, F::F22t, R::None, "if-le");
  set(0x38, 2, F::F21t, R::None, "if-eqz");
  set(0x39, 2, F::F21t, R::None, "if-nez");
  set(0x3a, 2, F::F21t, R::None, "if-ltz");
  set(0x3b, 2, F::F21t, R::None, "if-gez");
  set(0x3c, 2, F::F21t, R::None, "if-gtz");
  set(0x3d, 2, F::F21t, R::None, "if-lez");

  // Array get/put (0x44..0x51)
  constexpr std::array<std::string_view, 14> kArrayOps = {
      "aget",      "aget-wide", "aget-object", "aget-boolean", "aget-byte",  "aget-char",
      "aget-short", "aput",     "aput-wide",   "aput-object",  "aput-boolean", "aput-byte",
      "aput-char", "aput-short",
  };
  for (std::size_t i = 0; i < kArrayOps.size(); ++i) {
    set(static_cast<uint8_t>(0x44 + i), 2, F::F23x, R::None, kArrayOps[i]);
  }

  // Instance field get/put (0x52..0x5f)
  constexpr std::array<std::string_view, 14> kInstFieldOps = {
      "iget",      "iget-wide", "iget-object", "iget-boolean", "iget-byte",  "iget-char",
      "iget-short", "iput",     "iput-wide",   "iput-object",  "iput-boolean", "iput-byte",
      "iput-char", "iput-short",
  };
  for (std::size_t i = 0; i < kInstFieldOps.size(); ++i) {
    set(static_cast<uint8_t>(0x52 + i), 2, F::F22c, R::Field, kInstFieldOps[i]);
  }

  // Static field get/put (0x60..0x6d)
  constexpr std::array<std::string_view, 14> kStaticFieldOps = {
      "sget",      "sget-wide", "sget-object", "sget-boolean", "sget-byte",  "sget-char",
      "sget-short", "sput",     "sput-wide",   "sput-object",  "sput-boolean", "sput-byte",
      "sput-char", "sput-short",
  };
  for (std::size_t i = 0; i < kStaticFieldOps.size(); ++i) {
    set(static_cast<uint8_t>(0x60 + i), 2, F::F21c, R::Field, kStaticFieldOps[i]);
  }

  // Invoke (0x6e..0x72, 0x74..0x78)
  set(0x6e, 3, F::F35c, R::Method, "invoke-virtual");
  set(0x6f, 3, F::F35c, R::Method, "invoke-super");
  set(0x70, 3, F::F35c, R::Method, "invoke-direct");
  set(0x71, 3, F::F35c, R::Method, "invoke-static");
  set(0x72, 3, F::F35c, R::Method, "invoke-interface");
  set(0x74, 3, F::F3rc, R::Method, "invoke-virtual/range");
  set(0x75, 3, F::F3rc, R::Method, "invoke-super/range");
  set(0x76, 3, F::F3rc, R::Method, "invoke-direct/range");
  set(0x77, 3, F::F3rc, R::Method, "invoke-static/range");
  set(0x78, 3, F::F3rc, R::Method, "invoke-interface/range");

  // Unary & cast ops (0x7b..0x8f)
  constexpr std::array<std::string_view, 21> kUnaryOps = {
      "neg-int",       "not-int",       "neg-long",      "not-long",      "neg-float",
      "neg-double",    "int-to-long",   "int-to-float",  "int-to-double", "long-to-int",
      "long-to-float", "long-to-double","float-to-int",  "float-to-long", "float-to-double",
      "double-to-int", "double-to-long","double-to-float","int-to-byte",  "int-to-char",
      "int-to-short",
  };
  for (std::size_t i = 0; i < kUnaryOps.size(); ++i) {
    set(static_cast<uint8_t>(0x7b + i), 1, F::F12x, R::None, kUnaryOps[i]);
  }

  // Binary 3-reg ops (0x90..0xaf)
  constexpr std::array<std::string_view, 32> kBinOps = {
      "add-int",    "sub-int",   "mul-int",    "div-int",    "rem-int",    "and-int",
      "or-int",     "xor-int",   "shl-int",    "shr-int",    "ushr-int",   "add-long",
      "sub-long",   "mul-long",  "div-long",   "rem-long",   "and-long",   "or-long",
      "xor-long",   "shl-long",  "shr-long",   "ushr-long",  "add-float",  "sub-float",
      "mul-float",  "div-float", "rem-float",  "add-double", "sub-double", "mul-double",
      "div-double", "rem-double",
  };
  for (std::size_t i = 0; i < kBinOps.size(); ++i) {
    set(static_cast<uint8_t>(0x90 + i), 2, F::F23x, R::None, kBinOps[i]);
  }

  // Binary 2addr ops (0xb0..0xcf)
  constexpr std::array<std::string_view, 32> kBin2AddrOps = {
      "add-int/2addr",    "sub-int/2addr",   "mul-int/2addr",    "div-int/2addr",
      "rem-int/2addr",    "and-int/2addr",   "or-int/2addr",     "xor-int/2addr",
      "shl-int/2addr",    "shr-int/2addr",   "ushr-int/2addr",   "add-long/2addr",
      "sub-long/2addr",   "mul-long/2addr",  "div-long/2addr",   "rem-long/2addr",
      "and-long/2addr",   "or-long/2addr",   "xor-long/2addr",   "shl-long/2addr",
      "shr-long/2addr",   "ushr-long/2addr", "add-float/2addr",  "sub-float/2addr",
      "mul-float/2addr",  "div-float/2addr", "rem-float/2addr",  "add-double/2addr",
      "sub-double/2addr", "mul-double/2addr","div-double/2addr", "rem-double/2addr",
  };
  for (std::size_t i = 0; i < kBin2AddrOps.size(); ++i) {
    set(static_cast<uint8_t>(0xb0 + i), 1, F::F12x, R::None, kBin2AddrOps[i]);
  }

  // Binary lit16 ops (0xd0..0xd7)
  constexpr std::array<std::string_view, 8> kLit16Ops = {
      "add-int/lit16", "rsub-int", "mul-int/lit16", "div-int/lit16",
      "rem-int/lit16", "and-int/lit16", "or-int/lit16", "xor-int/lit16",
  };
  for (std::size_t i = 0; i < kLit16Ops.size(); ++i) {
    set(static_cast<uint8_t>(0xd0 + i), 2, F::F22s, R::None, kLit16Ops[i]);
  }

  // Binary lit8 ops (0xd8..0xe2)
  constexpr std::array<std::string_view, 11> kLit8Ops = {
      "add-int/lit8",  "rsub-int/lit8", "mul-int/lit8", "div-int/lit8",
      "rem-int/lit8",  "and-int/lit8",  "or-int/lit8",  "xor-int/lit8",
      "shl-int/lit8",  "shr-int/lit8",  "ushr-int/lit8",
  };
  for (std::size_t i = 0; i < kLit8Ops.size(); ++i) {
    set(static_cast<uint8_t>(0xd8 + i), 2, F::F22b, R::None, kLit8Ops[i]);
  }

  // DEX 038+ polymorphic & custom invokes (0xfa..0xff)
  set(0xfa, 4, F::F45cc, R::Method, "invoke-polymorphic");
  set(0xfb, 4, F::F4rcc, R::Method, "invoke-polymorphic/range");
  set(0xfc, 3, F::F35c, R::CallSite, "invoke-custom");
  set(0xfd, 3, F::F3rc, R::CallSite, "invoke-custom/range");
  set(0xfe, 2, F::F21c, R::MethodHandle, "const-method-handle");
  set(0xff, 2, F::F21c, R::Proto, "const-method-type");

  return t;
}

constexpr auto kOpcodeTable = buildOpcodeTable();

/// Computes the size in 16-bit code units of a pseudo-instruction payload at
/// `byteOff`, or 0 if not a valid payload.
[[nodiscard]] std::size_t payloadCodeUnits(std::span<const uint8_t> buf, std::size_t byteOff,
                                           std::size_t limitByteOff) noexcept {
  if (byteOff + 2 > limitByteOff) {
    return 0;
  }
  const uint16_t ident = rdU16(buf, byteOff);
  if (ident == 0x0100u) {
    // packed-switch-payload: ident(1u) + size(1u) + first_key(2u) + targets[size](2u*size)
    if (byteOff + 8 > limitByteOff) return 0;
    const uint16_t sz = rdU16(buf, byteOff + 2);
    const std::size_t units = 4u + static_cast<std::size_t>(sz) * 2u;
    return byteOff + units * 2u <= limitByteOff ? units : 0u;
  }
  if (ident == 0x0200u) {
    // sparse-switch-payload: ident(1u) + size(1u) + keys[size](2u*sz) + targets[size](2u*sz)
    if (byteOff + 4 > limitByteOff) return 0;
    const uint16_t sz = rdU16(buf, byteOff + 2);
    const std::size_t units = 2u + static_cast<std::size_t>(sz) * 4u;
    return byteOff + units * 2u <= limitByteOff ? units : 0u;
  }
  if (ident == 0x0300u) {
    // fill-array-data-payload: ident(1u) + elemWidth(1u) + size(2u) + ceil(elemWidth*size / 2)
    if (byteOff + 8 > limitByteOff) return 0;
    const uint16_t width = rdU16(buf, byteOff + 2);
    const uint32_t count = rdU32(buf, byteOff + 4);
    const uint64_t dataBytes = static_cast<uint64_t>(width) * static_cast<uint64_t>(count);
    const uint64_t units = 4u + ((dataBytes + 1u) / 2u);
    return byteOff + units * 2u <= limitByteOff ? static_cast<std::size_t>(units) : 0u;
  }
  return 0;
}

}  // namespace

const DalvikOpcodeInfo& opcodeInfo(uint8_t opcode) noexcept {
  return kOpcodeTable[opcode];
}

Result<DecodedInsn> decodeAt(std::span<const uint8_t> insnsBytes, uint32_t pc) {
  const std::size_t off = static_cast<std::size_t>(pc) * 2u;
  if (off + 2 > insnsBytes.size()) {
    return err(DiagCode::OutOfRange, std::format("Dalvik pc 0x{:x} out of range", pc));
  }
  const uint16_t w0 = rdU16(insnsBytes, off);
  const uint8_t op = static_cast<uint8_t>(w0 & 0xffu);
  const uint8_t hi = static_cast<uint8_t>(w0 >> 8);

  if (op == 0x00 && (hi == 0x01 || hi == 0x02 || hi == 0x03)) {
    const std::size_t units = payloadCodeUnits(insnsBytes, off, insnsBytes.size());
    if (units == 0) {
      return err(DiagCode::BadFormat,
                  std::format("truncated Dalvik payload 0x{:04x} at pc 0x{:x}", w0, pc));
    }
    DecodedInsn insn;
    insn.pc = pc;
    insn.opcode = 0;
    insn.codeUnits = static_cast<uint8_t>(units > 255 ? 255 : units);
    insn.isPayload = true;
    insn.payloadIdent = w0;
    insn.format = F::F10x;
    return insn;
  }

  const DalvikOpcodeInfo& info = kOpcodeTable[op];
  if (info.codeUnits == 0) {
    return err(DiagCode::DecodeFailure,
                std::format("illegal Dalvik opcode 0x{:02x} at pc 0x{:x}", op, pc));
  }
  if (off + static_cast<std::size_t>(info.codeUnits) * 2u > insnsBytes.size()) {
    return err(DiagCode::OutOfRange,
                std::format("truncated Dalvik opcode 0x{:02x} at pc 0x{:x}", op, pc));
  }

  DecodedInsn insn;
  insn.pc = pc;
  insn.opcode = op;
  insn.codeUnits = info.codeUnits;
  insn.format = info.format;
  insn.refKind = info.refKind;

  auto unit = [&](std::size_t idx) noexcept -> uint16_t {
    return rdU16(insnsBytes, off + idx * 2u);
  };

  switch (info.format) {
    case F::F10x:
      break;
    case F::F12x:
      insn.regCount = 2;
      insn.regs[0] = static_cast<uint16_t>(hi & 0x0fu);
      insn.regs[1] = static_cast<uint16_t>(hi >> 4);
      break;
    case F::F11n: {
      insn.regCount = 1;
      insn.regs[0] = static_cast<uint16_t>(hi & 0x0fu);
      int8_t imm = static_cast<int8_t>(hi >> 4);
      if (imm & 0x08) imm |= static_cast<int8_t>(0xf0);
      insn.literal = imm;
      break;
    }
    case F::F11x:
      insn.regCount = 1;
      insn.regs[0] = hi;
      break;
    case F::F10t:
      insn.literal = static_cast<int8_t>(hi);
      break;
    case F::F20t:
      insn.literal = static_cast<int16_t>(unit(1));
      break;
    case F::F22x:
      insn.regCount = 2;
      insn.regs[0] = hi;
      insn.regs[1] = unit(1);
      break;
    case F::F21t:
    case F::F21s:
      insn.regCount = 1;
      insn.regs[0] = hi;
      insn.literal = static_cast<int16_t>(unit(1));
      break;
    case F::F21h:
      insn.regCount = 1;
      insn.regs[0] = hi;
      insn.literal = op == 0x19 ? (static_cast<int64_t>(static_cast<int16_t>(unit(1))) << 48)
                                : (static_cast<int64_t>(static_cast<int16_t>(unit(1))) << 16);
      break;
    case F::F21c:
      insn.regCount = 1;
      insn.regs[0] = hi;
      insn.refIdx = unit(1);
      break;
    case F::F23x: {
      const uint16_t w1 = unit(1);
      insn.regCount = 3;
      insn.regs[0] = hi;
      insn.regs[1] = static_cast<uint16_t>(w1 & 0xffu);
      insn.regs[2] = static_cast<uint16_t>(w1 >> 8);
      break;
    }
    case F::F22b: {
      const uint16_t w1 = unit(1);
      insn.regCount = 2;
      insn.regs[0] = static_cast<uint16_t>(hi);
      insn.regs[1] = static_cast<uint16_t>(w1 & 0xffu);
      insn.literal = static_cast<int8_t>(w1 >> 8);
      break;
    }
    case F::F22t:
    case F::F22s:
      insn.regCount = 2;
      insn.regs[0] = static_cast<uint16_t>(hi & 0x0fu);
      insn.regs[1] = static_cast<uint16_t>(hi >> 4);
      insn.literal = static_cast<int16_t>(unit(1));
      break;
    case F::F22c:
      insn.regCount = 2;
      insn.regs[0] = static_cast<uint16_t>(hi & 0x0fu);
      insn.regs[1] = static_cast<uint16_t>(hi >> 4);
      insn.refIdx = unit(1);
      break;
    case F::F30t:
      insn.literal = static_cast<int32_t>(rdU32(insnsBytes, off + 2));
      break;
    case F::F32x:
      insn.regCount = 2;
      insn.regs[0] = unit(1);
      insn.regs[1] = unit(2);
      break;
    case F::F31i:
    case F::F31t:
      insn.regCount = 1;
      insn.regs[0] = hi;
      insn.literal = static_cast<int32_t>(rdU32(insnsBytes, off + 2));
      break;
    case F::F31c:
      insn.regCount = 1;
      insn.regs[0] = hi;
      insn.refIdx = rdU32(insnsBytes, off + 2);
      break;
    case F::F35c:
    case F::F45cc: {
      const uint8_t count = static_cast<uint8_t>(hi >> 4);
      const uint8_t regG = static_cast<uint8_t>(hi & 0x0fu);
      insn.refIdx = unit(1);
      const uint16_t w2 = unit(2);
      insn.regCount = count > 5 ? 5 : count;
      insn.regs[0] = static_cast<uint16_t>((w2 >> 0) & 0x0fu);
      insn.regs[1] = static_cast<uint16_t>((w2 >> 4) & 0x0fu);
      insn.regs[2] = static_cast<uint16_t>((w2 >> 8) & 0x0fu);
      insn.regs[3] = static_cast<uint16_t>((w2 >> 12) & 0x0fu);
      insn.regs[4] = regG;
      if (info.format == F::F45cc) {
        insn.protoIdx = unit(3);
      }
      break;
    }
    case F::F3rc:
    case F::F4rcc:
      insn.isRange = true;
      insn.regCount = hi;
      insn.refIdx = unit(1);
      insn.regs[0] = unit(2);
      if (info.format == F::F4rcc) {
        insn.protoIdx = unit(3);
      }
      break;
    case F::F51l: {
      insn.regCount = 1;
      insn.regs[0] = hi;
      const uint64_t lo = rdU32(insnsBytes, off + 2);
      const uint64_t high = rdU32(insnsBytes, off + 6);
      insn.literal = static_cast<int64_t>((high << 32) | lo);
      break;
    }
    default:
      break;
  }
  return insn;
}

Result<std::vector<DecodedInsn>> decodeMethodInsns(const DexView& view, const DexCodeItem& code) {
  const std::span<const uint8_t> insnsBytes =
      view.bytes().subspan(code.insnsByteOff, static_cast<std::size_t>(code.insnsCodeUnits) * 2u);
  std::vector<DecodedInsn> out;
  uint32_t pc = 0;
  while (pc < code.insnsCodeUnits) {
    const std::size_t off = static_cast<std::size_t>(pc) * 2u;
    const uint16_t w0 = rdU16(insnsBytes, off);
    if ((w0 & 0xffu) == 0 && (w0 == 0x0100u || w0 == 0x0200u || w0 == 0x0300u)) {
      const std::size_t units = payloadCodeUnits(insnsBytes, off, insnsBytes.size());
      if (units == 0) {
        return err(DiagCode::BadFormat,
                    std::format("truncated Dalvik payload 0x{:04x} at pc 0x{:x}", w0, pc));
      }
      DecodedInsn p;
      p.pc = pc;
      p.isPayload = true;
      p.payloadIdent = w0;
      out.push_back(p);
      pc += static_cast<uint32_t>(units);
      continue;
    }
    auto insnRes = decodeAt(insnsBytes, pc);
    if (!insnRes.hasValue()) {
      return err(insnRes.error());
    }
    pc += insnRes->codeUnits;
    out.push_back(*insnRes);
  }
  return out;
}

Result<PackedSwitchPayload> decodePackedSwitch(std::span<const uint8_t> insnsBytes,
                                               uint32_t payloadPc) {
  const std::size_t off = static_cast<std::size_t>(payloadPc) * 2u;
  if (off + 8 > insnsBytes.size() || rdU16(insnsBytes, off) != 0x0100u) {
    return err(DiagCode::BadFormat, "invalid packed-switch-payload");
  }
  const uint16_t sz = rdU16(insnsBytes, off + 2);
  if (off + 8u + static_cast<std::size_t>(sz) * 4u > insnsBytes.size()) {
    return err(DiagCode::OutOfRange, "packed-switch-payload out of bounds");
  }
  PackedSwitchPayload p;
  p.firstKey = static_cast<int32_t>(rdU32(insnsBytes, off + 4));
  p.targets.reserve(sz);
  for (uint16_t i = 0; i < sz; ++i) {
    p.targets.push_back(
        static_cast<int32_t>(rdU32(insnsBytes, off + 8u + static_cast<std::size_t>(i) * 4u)));
  }
  return p;
}

Result<SparseSwitchPayload> decodeSparseSwitch(std::span<const uint8_t> insnsBytes,
                                               uint32_t payloadPc) {
  const std::size_t off = static_cast<std::size_t>(payloadPc) * 2u;
  if (off + 4 > insnsBytes.size() || rdU16(insnsBytes, off) != 0x0200u) {
    return err(DiagCode::BadFormat, "invalid sparse-switch-payload");
  }
  const uint16_t sz = rdU16(insnsBytes, off + 2);
  if (off + 4u + static_cast<std::size_t>(sz) * 8u > insnsBytes.size()) {
    return err(DiagCode::OutOfRange, "sparse-switch-payload out of bounds");
  }
  SparseSwitchPayload p;
  p.cases.reserve(sz);
  const std::size_t keysOff = off + 4u;
  const std::size_t tgtsOff = keysOff + static_cast<std::size_t>(sz) * 4u;
  for (uint16_t i = 0; i < sz; ++i) {
    const int32_t key = static_cast<int32_t>(rdU32(insnsBytes, keysOff + i * 4u));
    const int32_t rel = static_cast<int32_t>(rdU32(insnsBytes, tgtsOff + i * 4u));
    p.cases.emplace_back(key, rel);
  }
  return p;
}

Result<FillArrayDataPayload> decodeFillArrayData(std::span<const uint8_t> insnsBytes,
                                                 uint32_t payloadPc) {
  const std::size_t off = static_cast<std::size_t>(payloadPc) * 2u;
  if (off + 8 > insnsBytes.size() || rdU16(insnsBytes, off) != 0x0300u) {
    return err(DiagCode::BadFormat, "invalid fill-array-data-payload");
  }
  const uint16_t width = rdU16(insnsBytes, off + 2);
  const uint32_t count = rdU32(insnsBytes, off + 4);
  const uint64_t dataBytes = static_cast<uint64_t>(width) * static_cast<uint64_t>(count);
  if (off + 8u + dataBytes > insnsBytes.size()) {
    return err(DiagCode::OutOfRange, "fill-array-data-payload out of bounds");
  }
  return FillArrayDataPayload{width, count,
                              insnsBytes.subspan(off + 8u, static_cast<std::size_t>(dataBytes))};
}

bool verifyInstructionBoundary(std::span<const uint8_t> dexBytes, uint32_t methodStartByteOff,
                               uint32_t methodEndByteOff, uint32_t hitByteOff) noexcept {
  if (hitByteOff < methodStartByteOff || hitByteOff >= methodEndByteOff ||
      methodEndByteOff > dexBytes.size() || ((hitByteOff - methodStartByteOff) & 1u) != 0) {
    return false;
  }
  std::size_t pos = methodStartByteOff;
  while (pos < hitByteOff) {
    if (pos + 2 > methodEndByteOff) {
      return false;
    }
    const uint16_t w0 = rdU16(dexBytes, pos);
    const uint8_t op = static_cast<uint8_t>(w0 & 0xffu);
    if (op == 0 && (w0 == 0x0100u || w0 == 0x0200u || w0 == 0x0300u)) {
      const std::size_t units = payloadCodeUnits(dexBytes, pos, methodEndByteOff);
      if (units == 0) {
        return false;
      }
      pos += units * 2u;
      continue;
    }
    const uint8_t units = kOpcodeTable[op].codeUnits;
    if (units == 0) {
      return false;
    }
    pos += static_cast<std::size_t>(units) * 2u;
  }
  return pos == hitByteOff;
}

Result<std::string> disassembleMethod(const DexView& view, uint32_t methodIdx,
                                      const DexCodeItem& code) {
  auto sigRes = view.formatMethod(methodIdx);
  if (!sigRes.hasValue()) return err(sigRes.error());
  auto insnsRes = decodeMethodInsns(view, code);
  if (!insnsRes.hasValue()) return err(insnsRes.error());

  std::string out = std::format("; {} (regs={}, ins={}, outs={})\n", *sigRes, code.registersSize,
                                code.insSize, code.outsSize);
  for (const auto& t : code.tries) {
    out.append(std::format("; .try [0x{:04x}..0x{:04x})", t.startPc, t.startPc + t.insnCount));
    for (const auto& h : t.handlers) {
      if (h.typeIdx == kNoIndex) {
        out.append(std::format(" catchall->0x{:04x}", h.handlerPc));
      } else {
        auto td = view.typeDescriptor(h.typeIdx);
        out.append(std::format(" catch({})->0x{:04x}", td.hasValue() ? *td : "?", h.handlerPc));
      }
    }
    out.push_back('\n');
  }

  for (const auto& insn : *insnsRes) {
    if (insn.isPayload) {
      out.append(std::format("  0x{:04x}: .payload 0x{:04x}\n", insn.pc, insn.payloadIdent));
      continue;
    }
    const auto& info = opcodeInfo(insn.opcode);
    out.append(std::format("  0x{:04x}: {}", insn.pc, info.mnemonic));
    if (insn.isRange) {
      if (insn.regCount > 0) {
        out.append(std::format(" {{v{}..v{}}}", insn.regs[0], insn.regs[0] + insn.regCount - 1));
      } else {
        out.append(" {}");
      }
    } else if (insn.format == F::F35c || insn.format == F::F45cc) {
      out.append(" {");
      for (uint8_t i = 0; i < insn.regCount; ++i) {
        if (i > 0) out.append(", ");
        out.append(std::format("v{}", insn.regs[i]));
      }
      out.push_back('}');
    } else if (insn.regCount > 0) {
      out.push_back(' ');
      for (uint8_t i = 0; i < insn.regCount; ++i) {
        if (i > 0) out.append(", ");
        out.append(std::format("v{}", insn.regs[i]));
      }
    }

    switch (insn.refKind) {
      case R::String: {
        auto s = view.string(insn.refIdx);
        out.append(std::format(", \"{}\"", s.hasValue() ? *s : "<bad-str>"));
        break;
      }
      case R::Type: {
        auto t = view.typeDescriptor(insn.refIdx);
        out.append(std::format(", {}", t.hasValue() ? *t : "<bad-type>"));
        break;
      }
      case R::Field: {
        auto f = view.formatField(insn.refIdx);
        out.append(std::format(", {}", f.hasValue() ? *f : "<bad-field>"));
        break;
      }
      case R::Method: {
        auto m = view.formatMethod(insn.refIdx);
        out.append(std::format(", {}", m.hasValue() ? *m : "<bad-method>"));
        break;
      }
      default:
        if (insn.format == F::F10t || insn.format == F::F20t || insn.format == F::F30t ||
            insn.format == F::F21t || insn.format == F::F22t || insn.format == F::F31t) {
          const int64_t targetPc = static_cast<int64_t>(insn.pc) + insn.literal;
          out.append(std::format(", -> 0x{:04x}", static_cast<uint32_t>(targetPc)));
        } else if (insn.format == F::F11n || insn.format == F::F21s || insn.format == F::F21h ||
                   insn.format == F::F22b || insn.format == F::F22s || insn.format == F::F31i ||
                   insn.format == F::F51l) {
          out.append(std::format(", #0x{:x}", static_cast<uint64_t>(insn.literal)));
        }
        break;
    }
    out.push_back('\n');
  }
  return out;
}

}  // namespace xdec::dex
