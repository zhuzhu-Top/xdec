// Complete 256-opcode Dalvik instruction decoder, payload decoders
// (packed-switch, sparse-switch, fill-array-data), and human-readable
// method disassembler.
#pragma once

#include <array>
#include <cstdint>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "xdec/dex/dex_image.h"
#include "xdec/support/result.h"

namespace xdec::dex {

enum class DalvikFormat : uint8_t {
  Invalid = 0,
  F10x,
  F12x,
  F11n,
  F11x,
  F10t,
  F20t,
  F22x,
  F21t,
  F21s,
  F21h,
  F21c,
  F23x,
  F22b,
  F22t,
  F22s,
  F22c,
  F30t,
  F32x,
  F31i,
  F31t,
  F31c,
  F35c,
  F3rc,
  F45cc,
  F4rcc,
  F51l,
};

enum class DalvikRefKind : uint8_t {
  None = 0,
  String,
  Type,
  Field,
  Method,
  CallSite,
  MethodHandle,
  Proto,
};

struct DalvikOpcodeInfo {
  uint8_t opcode = 0;
  uint8_t codeUnits = 0;  // 0 => invalid/unused
  DalvikFormat format = DalvikFormat::Invalid;
  DalvikRefKind refKind = DalvikRefKind::None;
  std::string_view mnemonic;
};

/// Returns the static descriptor for any Dalvik opcode byte (0x00..0xff).
[[nodiscard]] const DalvikOpcodeInfo& opcodeInfo(uint8_t opcode) noexcept;

struct DecodedInsn {
  uint32_t pc = 0;         // offset in 16-bit code units from method start
  uint8_t opcode = 0;
  uint8_t codeUnits = 0;   // actual length in 16-bit code units (incl. payloads)
  bool isPayload = false;
  uint16_t payloadIdent = 0;  // 0x0100 packed-switch, 0x0200 sparse-switch, 0x0300 fill-array-data

  DalvikFormat format = DalvikFormat::Invalid;
  DalvikRefKind refKind = DalvikRefKind::None;

  // Register operands: up to 5 registers for 35c/45cc, or range [vA .. vA+regCount-1] for 3rc/4rcc.
  uint8_t regCount = 0;
  bool isRange = false;
  std::array<uint16_t, 5> regs{};  // for non-range: regs[0..regCount-1]; for range: regs[0] = first reg

  // Immediate / branch offset / pool index:
  int64_t literal = 0;     // signed immediate or signed branch offset (in code units)
  uint32_t refIdx = 0;     // primary pool index (BBBB or BBBBBBBB)
  uint32_t protoIdx = 0;   // secondary proto index for invoke-polymorphic (45cc/4rcc)
};

struct PackedSwitchPayload {
  int32_t firstKey = 0;
  std::vector<int32_t> targets;  // relative to the packed-switch instruction pc
};

struct SparseSwitchPayload {
  std::vector<std::pair<int32_t, int32_t>> cases;  // (key, relTarget)
};

struct FillArrayDataPayload {
  uint16_t elementWidth = 0;
  uint32_t elementCount = 0;
  std::span<const uint8_t> data;
};

/// Decodes one instruction (or pseudo-instruction payload at 0x00 with ident
/// 0x0100/0x0200/0x0300) starting at `pc` code units inside `insns` (raw bytes).
[[nodiscard]] Result<DecodedInsn> decodeAt(std::span<const uint8_t> insnsBytes, uint32_t pc);

/// Decodes all instructions of a method body in PC order.
[[nodiscard]] Result<std::vector<DecodedInsn>> decodeMethodInsns(const DexView& view,
                                                                 const DexCodeItem& code);

[[nodiscard]] Result<PackedSwitchPayload> decodePackedSwitch(std::span<const uint8_t> insnsBytes,
                                                             uint32_t payloadPc);
[[nodiscard]] Result<SparseSwitchPayload> decodeSparseSwitch(std::span<const uint8_t> insnsBytes,
                                                             uint32_t payloadPc);
[[nodiscard]] Result<FillArrayDataPayload> decodeFillArrayData(std::span<const uint8_t> insnsBytes,
                                                               uint32_t payloadPc);

/// Verifies that `hitByteOff` lies on an exact Dalvik instruction boundary
/// inside `[methodStartByteOff, methodEndByteOff)` (skipping variable-length
/// switch/array-data payloads). Used by `dex_findrefs` to eliminate false
/// positives from raw byte pre-filtering with 100% soundness.
[[nodiscard]] bool verifyInstructionBoundary(std::span<const uint8_t> dexBytes,
                                             uint32_t methodStartByteOff,
                                             uint32_t methodEndByteOff,
                                             uint32_t hitByteOff) noexcept;

/// Formats a complete method disassembly with resolved pool symbols and try/catch ranges.
[[nodiscard]] Result<std::string> disassembleMethod(const DexView& view, uint32_t methodIdx,
                                                    const DexCodeItem& code);

}  // namespace xdec::dex
