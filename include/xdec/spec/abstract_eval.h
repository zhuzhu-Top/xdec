// Lightweight, architecture-independent abstract interpreter over compiled
// `SpecProgram` bytecode.
//
// Runs the exact same compiled `.xspec` bytecode as `SpecEngine::probe()` and
// `SpecEngine::elaborate()`, without allocating an `il::Function` or interning
// `il::Expr` nodes. Analyses (whole-image write-free `.data` proving, Phase-1
// immutable indirect-branch discovery, cross-reference scanning) consume the
// unified `AbstractVal` / `AbstractHooks` interface instead of duplicating
// architecture-specific bitmask instruction decoders.
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <span>
#include <string_view>
#include <vector>

#include "xdec/il/register_file.h"
#include "xdec/spec/engine.h"
#include "xdec/support/reader.h"

namespace xdec::spec {

enum class AbstractKind : uint8_t {
  Unknown,
  /// Single exact 64-bit value (zero-extended from `bits`).
  Const,
  /// Small finite set (`2..kMaxSet`) of exact 64-bit values (e.g. via `Select`).
  ConstSet,
  /// `base + unknown` (tracks pointer provenance across indexed arithmetic).
  Indexed,
};

struct AbstractVal {
  static constexpr uint8_t kMaxSet = 4;

  AbstractKind kind = AbstractKind::Unknown;
  uint8_t count = 0;
  uint8_t bits = 64;
  std::array<uint64_t, kMaxSet> values{};

  [[nodiscard]] static AbstractVal unknown(unsigned width = 64) noexcept {
    AbstractVal out;
    out.bits = static_cast<uint8_t>(width > 128 ? 128 : width);
    return out;
  }

  [[nodiscard]] static AbstractVal constant(uint64_t v, unsigned width = 64) noexcept {
    AbstractVal out;
    out.kind = AbstractKind::Const;
    out.count = 1;
    out.bits = static_cast<uint8_t>(width > 128 ? 128 : width);
    out.values[0] = v;
    return out;
  }

  [[nodiscard]] static AbstractVal indexed(uint64_t base, unsigned width = 64) noexcept {
    AbstractVal out;
    out.kind = AbstractKind::Indexed;
    out.count = 1;
    out.bits = static_cast<uint8_t>(width > 128 ? 128 : width);
    out.values[0] = base;
    return out;
  }

  [[nodiscard]] bool isConst() const noexcept { return kind == AbstractKind::Const && count == 1; }
  [[nodiscard]] bool isConstSet() const noexcept {
    return kind == AbstractKind::ConstSet && count >= 2;
  }
  [[nodiscard]] bool isFinite() const noexcept {
    return (kind == AbstractKind::Const || kind == AbstractKind::ConstSet) && count > 0;
  }
  [[nodiscard]] bool isIndexed() const noexcept {
    return kind == AbstractKind::Indexed && count == 1;
  }
  [[nodiscard]] std::span<const uint64_t> finiteValues() const noexcept {
    return isFinite() ? std::span<const uint64_t>{values.data(), count}
                      : std::span<const uint64_t>{};
  }
};

/// Fixed-size per-register abstract state sized from `SpecProgram::registers`.
class AbstractState {
 public:
  explicit AbstractState(const il::RegisterFile& registers);

  void clear() noexcept;
  /// Clears every root register EXCEPT those whose root is in `preservedRoots`.
  void clearExcept(std::span<const uint32_t> preservedRootIndices) noexcept;

  [[nodiscard]] AbstractVal read(il::RegId reg) const noexcept;
  void write(il::RegId reg, const AbstractVal& value) noexcept;

  /// Monotone lattice meet: retains a register's value iff `other` agrees on
  /// the exact same kind and concrete values, otherwise widens to `Unknown`.
  /// Returns true if any register widened.
  bool meetFrom(const AbstractState& other) noexcept;

  /// Direct access to every root register's current abstract value (for
  /// conservative escape checks on calls, returns, or unmodeled ops).
  [[nodiscard]] std::span<const AbstractVal> rootValues() const noexcept { return roots_; }
  [[nodiscard]] const il::RegisterFile& registers() const noexcept { return *registers_; }
  /// Returns the internal root slot index for `reg` (for `clearExcept`).
  [[nodiscard]] uint32_t rootSlotOf(il::RegId reg) const noexcept {
    return (registers_ != nullptr && registers_->contains(reg)) ? rootIndex_[reg.index()]
                                                                : UINT32_MAX;
  }

 private:
  const il::RegisterFile* registers_ = nullptr;
  std::vector<AbstractVal> roots_;
  std::vector<uint32_t> rootIndex_;
};

/// Optional observer callbacks invoked by `stepAbstract` as the compiled
/// `SpecProgram` bytecode executes a single decoded instruction.
struct AbstractHooks {
  /// Optional immutable-memory oracle: returns true and fills `out` when
  /// `[va, va + bytes)` is provably immutable and readable. When provided,
  /// `Opcode::Load` from a `Const`/`ConstSet` address evaluates to the loaded
  /// concrete `Const`/`ConstSet` value(s).
  std::function<bool(uint64_t va, unsigned bytes, uint64_t& out)> readImmutable;

  /// Optional predicate telling `stepAbstract` which constant bases are
  /// interesting pointer bases when forming `Indexed(base)` via `base + unknown`.
  /// When empty, any non-zero constant >= 4096 can form `Indexed(base)`.
  std::function<bool(uint64_t va)> isPointerBase;

  std::function<void(uint64_t insnVa, const AbstractVal& addr, unsigned bytes)> onLoad;
  std::function<void(uint64_t insnVa, const AbstractVal& addr, const AbstractVal& val,
                     unsigned bytes)>
      onStore;
  std::function<void(uint64_t insnVa, il::RegId reg)> onReadReg;
  std::function<void(uint64_t insnVa, il::RegId reg, const AbstractVal& val)> onWriteReg;
  std::function<void(uint64_t insnVa, const AbstractVal& target, const AbstractState& state)>
      onCall;
  std::function<void(uint64_t insnVa, const AbstractState& state)> onReturn;
  std::function<void(uint64_t insnVa, const AbstractVal& target)> onIndirectBranch;
  std::function<void(uint64_t insnVa, std::string_view name, std::span<const AbstractVal> args,
                     const AbstractState& state)>
      onIntrinsic;
  std::function<void(uint64_t insnVa, std::string_view detail, const AbstractState& state)>
      onUnimplemented;
};

/// Reusable scratch frame for `stepAbstract` so hot loops over millions of
/// instructions perform zero heap allocations per instruction.
struct AbstractScratch {
  struct Slot {
    uint64_t integer = 0;
    AbstractVal val;
  };
  std::vector<Slot> slots;
  std::vector<AbstractVal> intrinsicArgs;
};

/// Executes one decoded instruction's compiled `SpecProgram` bytecode over
/// `state`, invoking any configured `hooks` and returning the instruction's
/// control-flow summary (`InsnFlow`).
[[nodiscard]] InsnFlow stepAbstract(const SpecEngine& engine, const DecodedInsn& insn,
                                    AbstractState& state, const AbstractHooks& hooks = {},
                                    AbstractScratch* scratch = nullptr);

/// Returns a process-wide cached `SpecEngine` for `arch` (loaded lazily once
/// from `XDEC_SPEC` or `XDEC_SPEC_DIR`), or `nullptr` if unavailable.
[[nodiscard]] const SpecEngine* defaultSpecEngine(Arch arch);

/// True iff the instruction at `va` decodes via `engine` to an architectural
/// call-only landing pad (e.g. AArch64 `bti c`).
[[nodiscard]] bool isCallOnlyLandingPad(const SpecEngine& engine, const ByteReader& reader,
                                        uint64_t va);

/// True iff the instruction at `va` decodes via `engine` to a standalone
/// function entry pad (e.g. AArch64 `bti c`, `bti jc`, `paciasp`, `pacibsp`).
[[nodiscard]] bool isStandaloneEntryPad(const SpecEngine& engine, const ByteReader& reader,
                                        uint64_t va);

/// Returns root slot indices in `state` corresponding to the architecture's
/// ABI callee-saved registers (e.g. AArch64 `x19..x29, sp`, x86-64 `rbx, rbp,
/// r12..r15, rsp`) for preserving immutable constants across calls during
/// speculative Phase-1 block discovery.
[[nodiscard]] std::vector<uint32_t> calleeSavedRootSlots(const SpecProgram& program,
                                                         const AbstractState& state);

}  // namespace xdec::spec
