#include "xdec/devirt/verifier.h"

#include <array>
#include <format>
#include <limits>
#include <unordered_map>

namespace xdec::devirt {

namespace {

/// ExecMemoryBackend backed by a fast local stack/delta layer plus on-demand
/// reads from `LayeredByteReader` (covering both base image bytes and overlays).
class LayeredExecMemory final : public il::ExecMemoryBackend {
 public:
  explicit LayeredExecMemory(const LayeredByteReader* layered) noexcept : layered_(layered) {}

  void seedStack(uint64_t base, std::span<const std::byte> bytes) { local_.seed(base, bytes); }

  [[nodiscard]] bool mapped(uint64_t address, uint64_t size) const override {
    if (size == 0) {
      return true;
    }
    if (address > std::numeric_limits<uint64_t>::max() - (size - 1)) {
      return false;
    }
    if (local_.mapped(address, size)) {
      return true;
    }
    for (uint64_t i = 0; i < size; ++i) {
      const uint64_t va = address + i;
      if (delta_.contains(va) || local_.mapped(va, 1)) {
        continue;
      }
      std::byte probe{};
      if (layered_ == nullptr || !layered_->read(va, std::span<std::byte>(&probe, 1)).hasValue()) {
        return false;
      }
    }
    return true;
  }

  [[nodiscard]] Result<il::ConcreteValue> read(uint64_t address,
                                               unsigned bytes) const override {
    if (bytes == 0 || bytes > 16) {
      return err(DiagCode::Internal, std::format("memory read of {} bytes", bytes));
    }
    il::ConcreteValue value{};
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      std::byte b{};
      if (const auto it = delta_.find(va); it != delta_.end()) {
        b = it->second;
      } else if (local_.mapped(va, 1)) {
        XDEC_TRY(const il::ConcreteValue localByte, local_.read(va, 1));
        b = static_cast<std::byte>(localByte.lo & 0xffu);
      } else if (layered_ != nullptr &&
                 layered_->read(va, std::span<std::byte>(&b, 1)).hasValue()) {
        // read from layered memory (overlays + base)
      } else {
        return err(Diag{DiagCode::UnmappedAddress,
                        std::format("read of {} unmapped bytes", bytes)}
                       .at(address));
      }
      const auto u = static_cast<uint64_t>(std::to_integer<uint8_t>(b));
      if (i < 8) {
        value.lo |= u << (i * 8);
      } else {
        value.hi |= u << ((i - 8) * 8);
      }
    }
    return value;
  }

  [[nodiscard]] Result<void> write(uint64_t address, unsigned bytes,
                                   il::ConcreteValue value) override {
    if (bytes == 0 || bytes > 16) {
      return err(DiagCode::Internal, std::format("memory write of {} bytes", bytes));
    }
    if (!mapped(address, bytes)) {
      return err(Diag{DiagCode::UnmappedAddress,
                      std::format("write of {} unmapped bytes", bytes)}
                     .at(address));
    }
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      const uint64_t byte =
          i < 8 ? (value.lo >> (i * 8)) & 0xffu : (value.hi >> ((i - 8) * 8)) & 0xffu;
      delta_[va] = static_cast<std::byte>(byte);
    }
    return ok();
  }

 private:
  const LayeredByteReader* layered_ = nullptr;
  il::ExecMemory local_;
  std::unordered_map<uint64_t, std::byte> delta_;
};

[[nodiscard]] Result<uint64_t> executeOne(
    const il::Function& fn, const DiffVector& vec,
    const LayeredByteReader* layered, const analysis::AbiSpec* abi,
    uint64_t returnSentinelVa) {
  LayeredExecMemory mem(layered);
  if (vec.stackTop != 0) {
    std::vector<std::byte> stackZero(0x4000, std::byte{0});
    const uint64_t base = vec.stackTop > 0x2000 ? (vec.stackTop - 0x2000) : 0;
    mem.seedStack(base, stackZero);
  }

  il::Interpreter interp(fn, mem);
  const auto& rf = fn.registers();
  if (abi != nullptr) {
    for (std::size_t i = 0; i < vec.args.size() && i < abi->intArgRegs.size(); ++i) {
      interp.writeRegister(abi->intArgRegs[i], il::ConcreteValue{vec.args[i], 0});
    }
    if (vec.stackTop != 0 && abi->stackPointer.valid()) {
      interp.writeRegister(abi->stackPointer, il::ConcreteValue{vec.stackTop, 0});
    }
  } else {
    for (std::size_t i = 0; i < vec.args.size() && i < 8; ++i) {
      il::RegId r = rf.find(std::format("x{}", i));
      if (!r.valid()) {
        r = rf.find(std::format("r{}", i));
      }
      if (r.valid()) {
        interp.writeRegister(r, il::ConcreteValue{vec.args[i], 0});
      }
    }
    if (vec.stackTop != 0) {
      for (il::RegId id{0}; id.asSize() < rf.size(); id = il::RegId{id.index() + 1}) {
        if (rf[id].regClass == il::RegClass::StackPointer && !rf[id].isSubRegister()) {
          interp.writeRegister(id, il::ConcreteValue{vec.stackTop, 0});
          break;
        }
      }
    }
  }

  const il::ExecOutcome out =
      interp.runFunction(fn.entryBlock(), {}, returnSentinelVa);
  if (out.stop != il::ExecStop::Return) {
    return err(DiagCode::VerifyFailure,
               "execution stopped with {} at {:#x}: {}",
               static_cast<int>(out.stop), out.va, out.detail);
  }
  if (out.returnValue.has_value()) {
    return out.returnValue->lo;
  }
  if (abi != nullptr && !abi->intRetRegs.empty()) {
    return interp.readRegister(abi->intRetRegs.front()).lo;
  }
  if (const auto x0 = rf.find("x0"); x0.valid()) {
    return interp.readRegister(x0).lo;
  }
  if (const auto r0 = rf.find("r0"); r0.valid()) {
    return interp.readRegister(r0).lo;
  }
  return uint64_t{0};
}

}  // namespace

Result<DiffReport> DiffVerifier::verify(
    const il::Function& baseline, const il::Function& candidate,
    std::span<const DiffVector> vectors, const LayeredByteReader* memory,
    const analysis::AbiSpec* abi, uint64_t returnSentinelVa) {
  DiffReport report;
  for (std::size_t i = 0; i < vectors.size(); ++i) {
    XDEC_TRY(const uint64_t baseOut,
             executeOne(baseline, vectors[i], memory, abi, returnSentinelVa));
    XDEC_TRY(const uint64_t candOut,
             executeOne(candidate, vectors[i], memory, abi, returnSentinelVa));
    if (vectors[i].expectedReturn.has_value() && baseOut != *vectors[i].expectedReturn) {
      return err(DiagCode::VerifyFailure,
                 "vector #{}: baseline returned {:#x}, expected {:#x}",
                 i, baseOut, *vectors[i].expectedReturn);
    }
    if (baseOut != candOut) {
      return err(DiagCode::VerifyFailure,
                 "vector #{}: candidate diverged from baseline ({:#x} != {:#x})",
                 i, candOut, baseOut);
    }
    ++report.vectorsChecked;
  }
  report.matched = true;
  return report;
}

Result<DiffReport> DiffVerifier::verifyAgainstExpected(
    const il::Function& fn, std::span<const DiffVector> vectors,
    const LayeredByteReader* memory, const analysis::AbiSpec* abi,
    uint64_t returnSentinelVa) {
  DiffReport report;
  for (std::size_t i = 0; i < vectors.size(); ++i) {
    if (!vectors[i].expectedReturn.has_value()) {
      return err(DiagCode::Internal,
                 "verifyAgainstExpected: vector #{} has no expectedReturn", i);
    }
    XDEC_TRY(const uint64_t got,
             executeOne(fn, vectors[i], memory, abi, returnSentinelVa));
    if (got != *vectors[i].expectedReturn) {
      return err(DiagCode::VerifyFailure,
                 "vector #{}: got {:#x}, expected {:#x}",
                 i, got, *vectors[i].expectedReturn);
    }
    ++report.vectorsChecked;
  }
  report.matched = true;
  return report;
}

}  // namespace xdec::devirt
