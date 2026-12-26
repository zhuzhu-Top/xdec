// makeLocalSimplifyPass: the block-local cleanup fixpoint (see the header).
#include "xdec/passes/local_simplify.h"

#include <algorithm>
#include <chrono>

#include "algebra/algebra.h"
#include "common/clock.h"
#include "common/transform.h"
#include "xdec/analysis/abi_contract.h"
#include "xdec/il/function.h"
#include "xdec/obs/log.h"

namespace xdec::passes {

// Sub-phase timings inside local-simplify. Set XDEC_LOG=local=debug.
XDEC_DEFINE_LOG_CATEGORY(localLog, "local")

namespace {

[[nodiscard]] std::size_t maxBlockOps(const il::Function& function) {
  std::size_t maxOps = 0;
  for (const il::BlockId blockId : function.blockHandles()) {
    maxOps = std::max(maxOps, function.block(blockId).ops.size());
  }
  return maxOps;
}

class LocalSimplify final : public pass::FunctionPass {
 public:
  LocalSimplify()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "local-simplify";
          info.level = il::Maturity::Lifted;
          info.produces = il::Maturity::Local;
          info.fixpoint = true;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    // Copy propagation forwards reads within a block and dead-code elimination
    // drops them, and whether a value was read is what tells a result from a
    // temporary once the whole function is in view.
    analysis::recordWriteTraits(function);
    LapClock clock;
    // Algebra before folding: the rules strip filler the constant evaluator
    // cannot see through (and(x,0) over an unknown x, say), and folding then
    // collapses what the rules exposed. Both run again next iteration.
    const bool algebraChanged = subPhase("algebra", [&] { return simplifyAlgebra(function); });
    const int64_t algebraMs = clock.lap();
    XDEC_LOG_DEBUG(localLog(), "  algebra {}ms{}", algebraMs, algebraChanged ? " changed" : "");
    const bool folded = subPhase("fold", [&] { return foldConstants(function); });
    const int64_t foldMs = clock.lap();
    XDEC_LOG_DEBUG(localLog(), "  fold {}ms{}", foldMs, folded ? " changed" : "");
    const bool unflagged = subPhase("flags", [&] { return foldFlagConditions(function); });
    const int64_t flagsMs = clock.lap();
    XDEC_LOG_DEBUG(localLog(), "  flags {}ms{}", flagsMs, unflagged ? " changed" : "");
    bool blockChanged = false;
    int64_t copyMs = 0;
    int64_t loadMs = 0;
    int64_t dceMs = 0;
    std::size_t megaBlocks = 0;
    obs::checkpoint("local-simplify blocks");
    const obs::Span blocksSpan{"subpass", "block-local"};
    const bool logPerBlock = localLog().enabled(obs::LogLevel::Debug);
    for (const il::BlockId blockId : function.blockHandles()) {
      const il::Block& block = function.block(blockId);
      if (block.ops.size() >= 1024) {
        obs::checkpoint("local-simplify block");
      }
      // copyPropagateBlock and forwardRedundantLoads both rebuild substituted
      // expression trees that grow with the block; past kMegaBlockOpThreshold
      // that growth is what hangs a straight-line MBA block for minutes (see
      // eval/FINDINGS.md's "mega-block local-simplify" note). dceBlock stays:
      // its cost tracks distinct expression nodes, not accumulated tree size.
      const bool isMegaBlock = block.ops.size() > kMegaBlockOpThreshold;
      bool copied = false;
      bool forwarded = false;
      int64_t copyBlockMs = 0;
      int64_t loadBlockMs = 0;
      if (isMegaBlock) {
        ++megaBlocks;
        if (logPerBlock) {
          (void)clock.lap();  // exclude the skip itself from the next timed section
        }
      } else {
        copied = copyPropagateBlock(function, blockId);
        if (logPerBlock) {
          copyBlockMs = clock.lap();
        }
        forwarded = forwardRedundantLoads(function, blockId);
        if (logPerBlock) {
          loadBlockMs = clock.lap();
        }
      }
      copyMs += copyBlockMs;
      loadMs += loadBlockMs;
      const bool dead = dceBlock(function, blockId);
      const int64_t dceBlockMs = logPerBlock ? clock.lap() : 0;
      dceMs += dceBlockMs;
      blockChanged |= copied || forwarded || dead;
      if (logPerBlock && block.ops.size() >= 256) {
        XDEC_LOG_DEBUG(localLog(), "  b{} @0x{:x} {} op(s){}: copy {}ms, loads {}ms, dce {}ms",
                       blockId.index(), block.va, block.ops.size(),
                       isMegaBlock ? " [mega-block: copy/loads skipped]" : "", copyBlockMs,
                       loadBlockMs, dceBlockMs);
      }
    }
    const bool changed = algebraChanged || folded || unflagged || blockChanged;
    // This pass runs to fixpoint and a single sub-phase can dominate on one
    // large MBA block, so the pass-level total from the manager is not enough.
    XDEC_LOG_DEBUG(
        localLog(),
        "algebra {}ms{}, fold {}ms{}, flags {}ms{}, copy {}ms, loads {}ms, dce {}ms; "
        "{} block(s) ({} mega) max {} op(s), {} op(s) {} expr(s)",
        algebraMs, algebraChanged ? " changed" : "", foldMs, folded ? " changed" : "", flagsMs,
        unflagged ? " changed" : "", copyMs, loadMs, dceMs, function.blockCount(), megaBlocks,
        maxBlockOps(function), function.opCount(), function.exprCount());
    return changed;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeLocalSimplifyPass() {
  return std::make_unique<LocalSimplify>();
}

void simplifyLocalBlocks(il::Function& function, std::span<const il::BlockId> blocks) {
  if (blocks.empty()) {
    return;
  }
  analysis::recordWriteTraits(function);
  for (unsigned iter = 0; iter < 6; ++iter) {
    obs::checkpoint("local-simplify blocks");
    bool changed = false;
    for (const il::BlockId blockId : blocks) {
      if (!function.hasBlock(blockId)) {
        continue;
      }
      const bool isMega = function.block(blockId).ops.size() > kMegaBlockOpThreshold;
      if (!isMega) {
        changed |= copyPropagateBlock(function, blockId);
        changed |= forwardRedundantLoads(function, blockId);
      }
      changed |= dceBlock(function, blockId);
    }
    if (!changed) {
      break;
    }
  }
}

}  // namespace xdec::passes
