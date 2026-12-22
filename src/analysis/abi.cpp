#include "xdec/analysis/abi.h"

#include <algorithm>
#include <format>

#include "xdec/il/function.h"

namespace xdec::analysis {

int AbiSpec::argIndex(il::RegId root) const noexcept {
  for (std::size_t i = 0; i < intArgRegs.size(); ++i) {
    if (intArgRegs[i] == root) {
      return static_cast<int>(i);
    }
  }
  return -1;
}

bool AbiSpec::isCalleeSaved(il::RegId root) const noexcept {
  if (!root.valid()) {
    return false;
  }
  if (root == stackPointer) {
    return true;
  }
  return std::find(calleeSavedRegs.begin(), calleeSavedRegs.end(), root) !=
         calleeSavedRegs.end();
}

bool AbiSpec::isCallerSaved(il::RegId root) const noexcept {
  if (!root.valid() || root == stackPointer) {
    return false;
  }
  if (std::find(callerSavedRegs.begin(), callerSavedRegs.end(), root) !=
      callerSavedRegs.end()) {
    return true;
  }
  if (!calleeSavedRegs.empty()) {
    return std::find(calleeSavedRegs.begin(), calleeSavedRegs.end(), root) ==
           calleeSavedRegs.end();
  }
  return true;
}

AbiSpec AbiSpec::aarch64(const il::RegisterFile& registers) {
  AbiSpec spec;
  spec.name = "aapcs64";
  spec.pointerBits = 64;
  spec.stackGrowthDir = -1;
  spec.stackPointer = registers.find("sp");
  spec.framePointer = registers.find("x29");
  spec.linkRegister = registers.find("x30");
  for (unsigned i = 0; i < 8; ++i) {
    if (const il::RegId r = registers.find(std::format("x{}", i)); r.valid()) {
      spec.intArgRegs.push_back(registers.rootOf(r));
    }
  }
  if (const il::RegId x0 = registers.find("x0"); x0.valid()) {
    spec.intRetRegs.push_back(registers.rootOf(x0));
  }
  for (unsigned i = 0; i <= 18; ++i) {
    if (const il::RegId r = registers.find(std::format("x{}", i)); r.valid()) {
      spec.callerSavedRegs.push_back(registers.rootOf(r));
    }
  }
  if (const il::RegId x30 = registers.find("x30"); x30.valid()) {
    spec.callerSavedRegs.push_back(registers.rootOf(x30));
  }
  for (unsigned i = 19; i <= 29; ++i) {
    if (const il::RegId r = registers.find(std::format("x{}", i)); r.valid()) {
      spec.calleeSavedRegs.push_back(registers.rootOf(r));
    }
  }
  for (unsigned i = 0; i < 32; ++i) {
    const il::RegId r = registers.find(std::format("q{}", i));
    if (!r.valid()) {
      continue;
    }
    const il::RegId root = registers.rootOf(r);
    if (i >= 8 && i <= 15) {
      spec.calleeSavedRegs.push_back(root);
    } else {
      spec.callerSavedRegs.push_back(root);
    }
  }
  return spec;
}

AbiSpec AbiSpec::riscv64(const il::RegisterFile& registers) {
  AbiSpec spec;
  spec.name = "riscv64-lp64d";
  spec.pointerBits = 64;
  spec.stackGrowthDir = -1;
  spec.stackPointer = registers.find("x2");
  spec.framePointer = registers.find("x8");
  spec.linkRegister = registers.find("x1");
  for (unsigned i = 10; i <= 17; ++i) {
    if (const il::RegId r = registers.find(std::format("x{}", i)); r.valid()) {
      spec.intArgRegs.push_back(registers.rootOf(r));
    }
  }
  if (const il::RegId a0 = registers.find("x10"); a0.valid()) {
    spec.intRetRegs.push_back(registers.rootOf(a0));
  }
  for (const unsigned idx : {8u, 9u, 18u, 19u, 20u, 21u, 22u, 23u, 24u, 25u, 26u, 27u}) {
    if (const il::RegId r = registers.find(std::format("x{}", idx)); r.valid()) {
      spec.calleeSavedRegs.push_back(registers.rootOf(r));
    }
  }
  for (const unsigned idx : {1u, 5u, 6u, 7u, 10u, 11u, 12u, 13u, 14u, 15u, 16u, 17u,
                             28u, 29u, 30u, 31u}) {
    if (const il::RegId r = registers.find(std::format("x{}", idx)); r.valid()) {
      spec.callerSavedRegs.push_back(registers.rootOf(r));
    }
  }
  return spec;
}

AbiSpec AbiSpec::x86_64SysV(const il::RegisterFile& registers) {
  AbiSpec spec;
  spec.name = "sysv-amd64";
  spec.pointerBits = 64;
  spec.stackGrowthDir = -1;
  spec.stackPointer = registers.find("rsp");
  spec.framePointer = registers.find("rbp");
  for (const std::string_view name : {"rdi", "rsi", "rdx", "rcx", "r8", "r9"}) {
    if (const il::RegId r = registers.find(name); r.valid()) {
      spec.intArgRegs.push_back(registers.rootOf(r));
    }
  }
  if (const il::RegId rax = registers.find("rax"); rax.valid()) {
    spec.intRetRegs.push_back(registers.rootOf(rax));
  }
  for (const std::string_view name : {"rbx", "rbp", "r12", "r13", "r14", "r15"}) {
    if (const il::RegId r = registers.find(name); r.valid()) {
      spec.calleeSavedRegs.push_back(registers.rootOf(r));
    }
  }
  for (const std::string_view name : {"rax", "rcx", "rdx", "rsi", "rdi", "r8", "r9", "r10", "r11"}) {
    if (const il::RegId r = registers.find(name); r.valid()) {
      spec.callerSavedRegs.push_back(registers.rootOf(r));
    }
  }
  return spec;
}

AbiSpec AbiSpec::defaultFor(const il::Function& function) {
  if (function.arch() == Arch::AArch64) {
    return aarch64(function.registers());
  }
  if (function.arch() == Arch::RiscV64) {
    return riscv64(function.registers());
  }
  if (function.arch() == Arch::X86_64) {
    return x86_64SysV(function.registers());
  }
  AbiSpec spec;
  spec.name = std::string{toString(function.arch())};
  spec.pointerBits = xdec::pointerBits(function.arch());
  if (spec.pointerBits == 0) {
    spec.pointerBits = 64;
  }
  const auto& rf = function.registers();
  for (il::RegId id{0}; id.asSize() < rf.size(); id = il::RegId{id.index() + 1}) {
    const il::RegisterInfo& info = rf[id];
    if (!info.isSubRegister() && info.regClass == il::RegClass::StackPointer) {
      spec.stackPointer = id;
      break;
    }
  }
  return spec;
}

}  // namespace xdec::analysis
