// Inter-procedural call-site facts (IPA): extracts provably known argument
// register values and caller-initialized memory fields at a call site so the
// callee's pipeline can substitute them before algebraic simplification and
// indirect-branch/call resolution.
//
// Crucially, memory facts are stored as symbolic expression trees over the
// callee's entry argument registers (e.g. `entry(x0)`) and constants — not
// merely concrete integers. When a caller initializes a stack-allocated state
// struct with a pointer-derived mask `*(x0 + off) = C - f(x0)` and the callee
// unmasks it with `*(x0 + off) + f(x0)`, substituting the symbolic expression
// allows the callee's own algebraic simplifier to cancel `f(x0)` to `C`
// without any sample-specific pattern matching or concrete address guessing.
#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/il/expr.h"
#include "xdec/il/function.h"

namespace xdec::analysis {

/// A provably known value stored into a caller-allocated buffer passed in
/// pointer argument `argRegName` at byte offset `offset`.
///
/// `expr` lives in `CallSiteFacts::arena()` and references only constants and
/// `EntryReg` leaves naming the callee's ABI argument registers.
struct ArgMemFact {
  std::string argRegName;
  /// When set, this fact describes a 2-level dereference
  /// `*(*(entry(argRegName) + *derefOffset) + offset)`; otherwise it describes
  /// the direct 1-level field `*(entry(argRegName) + offset)`.
  std::optional<int64_t> derefOffset;
  int64_t offset = 0;
  unsigned widthBits = 0;
  il::ExprId expr;
  /// True when the backing buffer is a caller-allocated stack slot that did not
  /// escape prior to the call site, so sub-calls in the callee that do not
  /// receive a pointer derived from `argRegName` cannot clobber this field.
  bool isUnescapedCallerStack = false;
  /// When multiple call sites pass a small finite set of concrete scalar
  /// constants (e.g. a multi-opcode dispatcher called with `{0x1431, 0x1d71, 0x12dd}`),
  /// `expr` is invalid and `valueSet` stores the deduplicated sorted set (2..8 values).
  std::vector<uint64_t> valueSet;
};

/// A provably known scalar argument register value passed at the call site.
struct ArgRegFact {
  std::string argRegName;
  il::ExprId expr;
};

class CallSiteFacts {
 public:
  CallSiteFacts(Arch arch, const il::RegisterFile& registers);

  [[nodiscard]] il::Function& arena() noexcept { return *arena_; }
  [[nodiscard]] const il::Function& arena() const noexcept { return *arena_; }

  void addMemFact(ArgMemFact fact) { memFacts_.push_back(std::move(fact)); }
  void addRegFact(ArgRegFact fact) { regFacts_.push_back(std::move(fact)); }

  [[nodiscard]] std::span<const ArgMemFact> memFacts() const noexcept { return memFacts_; }
  [[nodiscard]] std::span<const ArgRegFact> regFacts() const noexcept { return regFacts_; }
  [[nodiscard]] bool empty() const noexcept { return memFacts_.empty() && regFacts_.empty(); }

  [[nodiscard]] const ArgMemFact* findMemFact(
      std::string_view argRegName, int64_t offset, unsigned widthBits,
      std::optional<int64_t> derefOffset = std::nullopt) const noexcept;
  [[nodiscard]] const ArgRegFact* findRegFact(std::string_view argRegName) const noexcept;

  /// Clones `arenaExpr` from `arena()` into `dst`, rebinding each `EntryReg`
  /// leaf by register name into `dst.entryReg(...)`. Returns an invalid ExprId
  /// if any leaf cannot be mapped.
  [[nodiscard]] il::ExprId cloneInto(il::ExprId arenaExpr, il::Function& dst) const;

 private:
  std::unique_ptr<il::Function> arena_;
  std::vector<ArgMemFact> memFacts_;
  std::vector<ArgRegFact> regFacts_;
};

/// Extracts provable register and stack-struct memory facts at the `Call` op
/// located at `callVa` inside an SSA-or-higher `caller` function.
[[nodiscard]] CallSiteFacts extractCallSiteFacts(const il::Function& caller, uint64_t callVa,
                                                 const AbiSpec* explicitAbi = nullptr);

/// Extracts facts for a call from `caller` to `calleeVa`:
///   1. If one or more direct `Call` ops in `caller` target `calleeVa`,
///      extracts from the matching site (or intersects across multiple sites).
///   2. Otherwise, if `caller` contains a unique indirect `Call` passing an
///      initialized caller stack-struct pointer (non-empty `ArgMemFact` set),
///      extracts from that call site.
///   3. Otherwise returns an empty `CallSiteFacts` (never guesses across
///      ambiguous indirect call sites).
[[nodiscard]] CallSiteFacts extractCallSiteFactsForCallee(const il::Function& caller,
                                                          uint64_t calleeVa,
                                                          const AbiSpec* explicitAbi = nullptr);

/// Sound lattice meet: keeps only register and memory facts provably present
/// with structurally identical expressions in both `a` and `b`.
[[nodiscard]] CallSiteFacts intersectCallSiteFacts(const CallSiteFacts& a,
                                                   const CallSiteFacts& b);

/// Canonical string fingerprint of `facts`, used for fixed-point convergence
/// checks in whole-program worklist iteration.
[[nodiscard]] std::string callSiteFactsFingerprint(const CallSiteFacts& facts);

}  // namespace xdec::analysis
