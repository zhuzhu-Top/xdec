// Architecture-independent machine-code frontend boundary.
//
// Decouples lifting, whole-image abstract evaluation, and the decompilation
// driver from `spec::SpecEngine` internals so multiple frontend tracks can
// coexist cleanly:
//   - `SpecFrontend`: zero-overhead wrapper over `.xspec` (`SpecEngine`),
//     driving ARM64 (primary core) and RISC-V 64 (mixed 16/32-bit RVC).
//   - Native decoders (`X86Frontend` via Zydis, `WasmFrontend`, etc.) that
//     emit native `xdec::il` + `FlagDef` + `PureIntrinsic` directly.
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string>

#include "xdec/il/function.h"
#include "xdec/il/register_file.h"
#include "xdec/spec/abstract_eval.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/support/reader.h"
#include "xdec/support/result.h"
#include "xdec/support/target.h"

namespace xdec::frontend {

/// Uniform decoded instruction payload carried between `decode`, `probe`,
/// `disassemble`, `elaborate`, and `stepAbstract`.
struct FrontendInsn {
  bool valid = false;
  uint64_t address = 0;
  unsigned length = 0;
  /// Populated by `SpecFrontend`.
  spec::DecodedInsn specInsn;
  /// Raw instruction bytes (up to 16 bytes for variable-length ISAs like x86-64).
  std::array<std::byte, 16> rawBytes{};
  /// Optional backend-private opcode/tag.
  uint32_t backendTag = 0;

  [[nodiscard]] uint64_t next() const noexcept { return address + length; }
};

class ArchFrontend {
 public:
  virtual ~ArchFrontend() = default;

  [[nodiscard]] virtual Arch arch() const noexcept = 0;
  [[nodiscard]] virtual const il::RegisterFile& registers() const noexcept = 0;
  [[nodiscard]] virtual unsigned minInsnBytes() const noexcept = 0;
  [[nodiscard]] virtual unsigned maxInsnBytes() const noexcept = 0;

  [[nodiscard]] virtual FrontendInsn decode(std::span<const std::byte> bytes,
                                            uint64_t address) const = 0;
  [[nodiscard]] virtual spec::InsnFlow probe(const FrontendInsn& insn) const = 0;
  [[nodiscard]] virtual std::string disassemble(const FrontendInsn& insn) const = 0;
  [[nodiscard]] virtual Result<void> elaborate(const FrontendInsn& insn,
                                               const spec::LiftSite& site) const = 0;
  [[nodiscard]] virtual spec::InsnFlow stepAbstract(
      const FrontendInsn& insn, spec::AbstractState& state,
      const spec::AbstractHooks& hooks = {},
      spec::AbstractScratch* scratch = nullptr) const = 0;

  /// Non-null when this frontend is backed by a `spec::SpecEngine` (allows
  /// existing ARM64 spec-only helpers to fast-path without duplicating code).
  [[nodiscard]] virtual const spec::SpecEngine* asSpecEngine() const noexcept {
    return nullptr;
  }
};

/// Zero-overhead `ArchFrontend` adapter around a `spec::SpecEngine`.
class SpecFrontend final : public ArchFrontend {
 public:
  explicit SpecFrontend(const spec::SpecEngine& engine) noexcept;

  [[nodiscard]] Arch arch() const noexcept override { return engine_.program().arch; }
  [[nodiscard]] const il::RegisterFile& registers() const noexcept override {
    return engine_.program().registers;
  }
  [[nodiscard]] unsigned minInsnBytes() const noexcept override { return minBytes_; }
  [[nodiscard]] unsigned maxInsnBytes() const noexcept override { return maxBytes_; }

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

  [[nodiscard]] const spec::SpecEngine* asSpecEngine() const noexcept override {
    return &engine_;
  }

 private:
  const spec::SpecEngine& engine_;
  unsigned minBytes_ = 4;
  unsigned maxBytes_ = 4;
};

/// Variable-length-capable basic-block lifter over any `ArchFrontend`.
[[nodiscard]] Result<spec::LiftedBlock> liftBasicBlock(const ArchFrontend& frontend,
                                                       std::span<const std::byte> bytes,
                                                       uint64_t base);

/// Variable-length-capable recursive-descent function lifter over any `ArchFrontend`.
[[nodiscard]] Result<spec::LiftedFunction> liftFunction(
    const ArchFrontend& frontend, const ByteReader& reader, uint64_t entry,
    const MemoryFacts& facts = {}, const spec::LiftCoverage* coverage = nullptr,
    spec::LiftRange fence = {}, const spec::TailCallTargetTest& isTailCall = {});

}  // namespace xdec::frontend
