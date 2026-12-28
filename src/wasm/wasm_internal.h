// Internal shared binary cursor, type helpers & WasmLiftContext for `src/wasm/`.
#pragma once

#include "xdec/wasm/wasm_lift.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/il/function.h"
#include "xdec/il/register_file.h"
#include "xdec/support/result.h"

namespace xdec::wasm::detail {

class Cursor {
 public:
  explicit Cursor(std::span<const uint8_t> data) noexcept : data_(data) {}

  [[nodiscard]] bool eof() const noexcept { return pos_ >= data_.size(); }
  [[nodiscard]] std::size_t pos() const noexcept { return pos_; }
  [[nodiscard]] std::size_t remaining() const noexcept {
    return pos_ < data_.size() ? data_.size() - pos_ : 0;
  }

  [[nodiscard]] Result<uint8_t> u8() {
    if (pos_ >= data_.size()) {
      return err(DiagCode::BadFormat, "unexpected end of wasm stream");
    }
    return data_[pos_++];
  }

  [[nodiscard]] Result<uint32_t> u32le() {
    XDEC_TRY(const auto s, slice(4));
    uint32_t v = 0;
    std::memcpy(&v, s.data(), 4);
    return v;
  }

  [[nodiscard]] Result<uint64_t> u64le() {
    XDEC_TRY(const auto s, slice(8));
    uint64_t v = 0;
    std::memcpy(&v, s.data(), 8);
    return v;
  }

  [[nodiscard]] Result<std::span<const uint8_t>> slice(std::size_t n) {
    if (n > remaining()) {
      return err(DiagCode::BadFormat, "truncated wasm section");
    }
    auto s = data_.subspan(pos_, n);
    pos_ += n;
    return s;
  }

  [[nodiscard]] Result<void> skip(std::size_t n) {
    if (n > remaining()) {
      return err(DiagCode::BadFormat, "truncated wasm stream");
    }
    pos_ += n;
    return ok();
  }

  [[nodiscard]] Result<uint32_t> uleb32() {
    uint32_t result = 0;
    unsigned shift = 0;
    for (unsigned i = 0; i < 5; ++i) {
      XDEC_TRY(const uint8_t b, u8());
      result |= static_cast<uint32_t>(b & 0x7Fu) << shift;
      if ((b & 0x80u) == 0) {
        return result;
      }
      shift += 7;
    }
    return err(DiagCode::BadFormat, "invalid uleb32");
  }

  [[nodiscard]] Result<int64_t> sleb64() {
    int64_t result = 0;
    unsigned shift = 0;
    uint8_t b = 0;
    for (unsigned i = 0; i < 10; ++i) {
      XDEC_TRY(b, u8());
      result |= static_cast<int64_t>(b & 0x7Fu) << shift;
      shift += 7;
      if ((b & 0x80u) == 0) {
        if (shift < 64 && (b & 0x40u) != 0) {
          result |= (~int64_t{0}) << shift;
        }
        return result;
      }
    }
    return err(DiagCode::BadFormat, "invalid sleb64");
  }

  [[nodiscard]] Result<std::string> readString() {
    XDEC_TRY(const uint32_t len, uleb32());
    XDEC_TRY(const auto bytes, slice(len));
    return std::string(reinterpret_cast<const char*>(bytes.data()), bytes.size());
  }

 private:
  std::span<const uint8_t> data_;
  std::size_t pos_ = 0;
};

[[nodiscard]] inline il::Type toIlType(ValType vt) noexcept {
  switch (vt) {
    case ValType::I32: return il::Type::integer(32);
    case ValType::I64: return il::Type::integer(64);
    case ValType::F32: return il::Type::floating(32);
    case ValType::F64: return il::Type::floating(64);
    case ValType::V128: return il::Type::integer(128);
    case ValType::FuncRef:
    case ValType::ExternRef: return il::Type::integer(64);
  }
  return il::Type::integer(64);
}

[[nodiscard]] inline unsigned bitsOf(ValType vt) noexcept {
  return toIlType(vt).bits();
}

[[nodiscard]] inline il::RegClass regClassOf(ValType vt) noexcept {
  return (vt == ValType::F32 || vt == ValType::F64) ? il::RegClass::Float
                                                     : il::RegClass::General;
}

[[nodiscard]] inline Result<void> skipLimits(Cursor& cur) {
  XDEC_TRY(const uint8_t flags, cur.u8());
  XDEC_TRY(const uint32_t minVal, cur.uleb32());
  (void)minVal;
  if ((flags & 0x01u) != 0) {
    XDEC_TRY(const uint32_t maxVal, cur.uleb32());
    (void)maxVal;
  }
  return ok();
}

[[nodiscard]] std::string sanitizeName(std::string_view s);
[[nodiscard]] uint64_t funcVaForGlobalIndex(uint32_t globalFuncIdx) noexcept;
[[nodiscard]] Result<void> skipDeadImmediate(Cursor& cur, uint8_t op);

struct SavedSlot {
  il::RegId reg;
  ValType type = ValType::I32;
};

struct ControlFrame {
  enum class Kind { Func, Block, Loop, If } kind = Kind::Block;
  il::BlockId headerBlk;
  il::BlockId elseBlk;
  il::BlockId exitBlk;
  bool hasElse = false;
  std::size_t stackHeight = 0;
  std::vector<ValType> resultTypes;
  std::vector<il::RegId> resultRegs;
  std::vector<SavedSlot> savedStack;
};

struct WasmLiftContext {
  const WasmModule& module;
  il::RegisterFile& rf;
  il::Function* fn = nullptr;
  uint64_t baseVa = 0;
  il::RegId memBase;
  il::BlockId curBlk;
  il::BlockId funcExit;

  std::vector<il::RegId> localRegs;
  std::vector<ValType> localTypes;
  std::vector<il::RegId> globalRegs;
  std::vector<ValType> globalTypes;
  std::vector<bool> globalMutable;
  std::vector<il::RegId> retRegs;
  std::vector<il::RegId> callArgRegs;

  std::vector<ControlFrame> ctrl;
  std::vector<il::ExprId> stack;
  bool unreachable = false;
  uint64_t nextSynthVa = 0;
  uint32_t nextTempIdx = 0;

  [[nodiscard]] Result<std::vector<ValType>> decodeBlockType(int64_t bt) const;
  [[nodiscard]] std::vector<il::RegId> allocResultRegs(const std::vector<ValType>& resTypes);
  [[nodiscard]] Result<il::ExprId> pop();
  void ensureTerminated(il::BlockId blk, uint64_t va, il::BlockId target);
  void writeTypedReg(il::BlockId blk, uint64_t va, il::RegId reg, il::ExprId val);
  [[nodiscard]] il::ExprId readTypedReg(il::BlockId blk, uint64_t va, il::RegId reg, ValType vt);
  [[nodiscard]] static ValType valTypeOfIl(il::Type ty) noexcept;
  [[nodiscard]] std::vector<SavedSlot> spillStack(uint64_t va);
  void reloadStack(uint64_t va, const std::vector<SavedSlot>& slots);
  [[nodiscard]] Result<void> emitBranchResults(const ControlFrame& tgt, uint64_t va, bool peek);
  [[nodiscard]] il::ExprId makeAddr(uint64_t va, il::ExprId idx, uint32_t offset);
  [[nodiscard]] il::RegId getCallArgReg(std::size_t idx);
  void writeCallArg(uint64_t va, std::size_t idx, il::ExprId val);

  // Family opcode lifters (Table-Driven Dispatch)
  [[nodiscard]] Result<void> liftControlOp(Cursor& cur, uint8_t op, uint64_t va);
  [[nodiscard]] Result<void> liftMemoryOp(Cursor& cur, uint8_t op, uint64_t va);
  [[nodiscard]] Result<void> liftNumericOp(Cursor& cur, uint8_t op, uint64_t va);
};

}  // namespace xdec::wasm::detail
