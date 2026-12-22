// Preliminary x86-64 ArchFrontend: variable-length decoder + Tier 1 core
// native IL (with lazy FlagDef) + Tier 2 sound PureIntrinsic fallback for
// register-to-register SSE/SIMD instructions.
#pragma once

#include "xdec/frontend/arch_frontend.h"

namespace xdec::frontend {

class X86Frontend final : public ArchFrontend {
 public:
  X86Frontend();

  [[nodiscard]] Arch arch() const noexcept override { return Arch::X86_64; }
  [[nodiscard]] const il::RegisterFile& registers() const noexcept override { return regs_; }
  [[nodiscard]] unsigned minInsnBytes() const noexcept override { return 1; }
  [[nodiscard]] unsigned maxInsnBytes() const noexcept override { return 15; }

  [[nodiscard]] FrontendInsn decode(std::span<const std::byte> bytes,
                                    uint64_t address) const override;
  [[nodiscard]] spec::InsnFlow probe(const FrontendInsn& insn) const override;
  [[nodiscard]] std::string disassemble(const FrontendInsn& insn) const override;
  [[nodiscard]] Result<void> elaborate(const FrontendInsn& insn,
                                       const spec::LiftSite& site) const override;
  [[nodiscard]] spec::InsnFlow stepAbstract(
      const FrontendInsn& insn, spec::AbstractState& state,
      const spec::AbstractHooks& hooks = {},
      spec::AbstractScratch* scratch = nullptr) const override;

 private:
  il::RegisterFile regs_;
  std::array<il::RegId, 16> gpr64_{};
  std::array<il::RegId, 16> gpr32_{};
  std::array<il::RegId, 16> xmm_{};
  il::RegId rflags_{};
};

}  // namespace xdec::frontend
