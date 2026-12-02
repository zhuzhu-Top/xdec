// Generic Stack-Machine VM devirtualization pass (`StackVmDevirtualizer`).
//
// Recovers direct SSA dataflow and clean control flow from AOT-compiled /
// inline-expanded stack-machine VMP functions (functions whose body consists
// of dense sequences of Push/Pop/Dup/Pick/Swap/LoadLocal/StoreLocal helper
// calls wrapped in per-op error-check guard ladders):
//
//   1. Folds per-operation error-status guards (`*errPtr != 0`) along the
//      normal execution path, collapsing nested guard ladders;
//   2. Symbolically lifts virtual operand stack ops (`Push`/`Pop`/`Dup`/`Pick`/
//      `Swap`) across maximal linear CFG chains into direct SSA expressions;
//   3. Performs cross-block `Push -> Pop` Phi promotion at control-flow joins;
//   4. Forwards constant-slot `StoreLocal -> LoadLocal` accesses and removes
//      redundant intra-chain local overwrites;
//   5. Elides emptied forwarding blocks left behind by guard folding.
//
// Zero target addresses are hardcoded: callers describe the VM helper bindings
// via `StackVmOptions`, and the resulting IL stays valid at SSA/Vars maturity
// so downstream `ssa-optimize`, `RegionMem2Reg`, and the C emitter run unchanged.
#pragma once

#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <optional>
#include <string>
#include <vector>

#include "xdec/il/function.h"
#include "xdec/support/json.h"
#include "xdec/support/result.h"

namespace xdec::devirt {

enum class StackVmOp : uint8_t {
  Push,        // (err?, stackPtr, value)
  Pop,         // (err?, stackPtr) -> value
  Dup,         // (err?, stackPtr)
  Pick,        // (err?, stackPtr, index)
  Swap,        // (err?, stackPtr, index)
  LoadLocal,   // (localsPtr, slot) -> value
  StoreLocal,  // (err?, localsPtr, slot, value)
  EnterFrame,  // (err?, localsPtr)
  LeaveFrame,  // (err?, localsPtr)
  FrameLen,    // (arrayPtr) -> value
  LoopPush,    // (err?, loopStackPtr, count)
  LoopDec,     // (loopStackPtr) -> newCount
};

struct StackVmBinding {
  /// Direct call target VA (including linker branch-island trampolines).
  uint64_t targetVa = 0;
  StackVmOp op = StackVmOp::Push;
  /// 0-based call argument index of the stack/locals pointer (operand 1 + idx).
  int stackArgIdx = 1;
  /// 0-based call argument index of the primary value/slot/index operand.
  int valueArgIdx = 2;
  /// 0-based call argument index of the second operand (e.g. value for StoreLocal).
  int valueArg2Idx = 3;
};

struct StackVmOptions {
  std::vector<StackVmBinding> bindings;

  /// When true, folds `if (*entryReg(errorPtrReg) != 0)` checks immediately
  /// following bound VM helper calls to the non-error path.
  bool foldErrorGuards = true;
  std::string errorPtrReg = "x0";

  /// Optional context struct pointer register & field offsets used to
  /// distinguish the primary operand stack and locals array from auxiliary
  /// stacks (e.g. call-return stack or external I/O arrays) sharing the same
  /// Push/Pop/LoadLocal/StoreLocal helpers. When `ctxPtrReg` is empty, all
  /// calls to matching bindings are treated as operating on the primary stack.
  std::string ctxPtrReg = "x1";
  std::optional<uint64_t> dataStackCtxOffset = uint64_t{0};
  std::optional<uint64_t> localsCtxOffset = uint64_t{8};

  /// Bit width of stack values (typically 32 or 64).
  uint32_t wordBits = 32;

  /// Maximum fixpoint rounds of cross-block Push->Pop Phi lifting + forwarding.
  unsigned maxRounds = 16;

  /// Parses a StackVmOptions spec from JSON (see `loadFile`).
  [[nodiscard]] static Result<StackVmOptions> fromJson(const json::Value& value);
  [[nodiscard]] static Result<StackVmOptions> loadFile(const std::filesystem::path& path);
};

struct StackVmReport {
  std::size_t errorGuardsFolded = 0;
  std::size_t stackOpsEliminated = 0;
  std::size_t crossBlockPhisCreated = 0;
  std::size_t localLoadsForwarded = 0;
  std::size_t deadLocalStoresRemoved = 0;
  std::size_t emptyBlocksBypassed = 0;
};

class StackVmDevirtualizer {
 public:
  [[nodiscard]] static Result<StackVmReport> run(il::Function& function,
                                                 const StackVmOptions& options);
};

}  // namespace xdec::devirt
