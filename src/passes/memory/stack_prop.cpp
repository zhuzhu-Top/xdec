// makeStackPropPass: frame-address canonicalisation and store-to-load
// forwarding (see the header for the rules and the deliberate omission).
#include "xdec/passes/stack_prop.h"

#include <algorithm>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/stack_escape.h"
#include "xdec/analysis/stack_frame.h"
#include "xdec/il/function.h"

#include "common/call_names.h"
#include "common/transform.h"

namespace xdec::passes {

namespace {

/// Standard C/POSIX/Darwin/C++ heap allocation functions whose return pointer
/// is strictly disjoint from the caller's stack frame.
[[nodiscard]] bool isHeapAllocatorName(std::string_view name) noexcept {
  if (!name.empty() && name.front() == '_') {
    name.remove_prefix(1);
  }
  return name == "malloc" || name == "calloc" || name == "realloc" || name == "valloc" ||
         name == "aligned_alloc" || name == "strdup" || name == "strndup" ||
         name == "malloc_zone_malloc" || name == "malloc_zone_calloc" ||
         name == "malloc_zone_realloc" || name == "_Znwm" || name == "_Znam";
}

/// Standard C/POSIX/Darwin library calls whose ABI contract guarantees they
/// never write to the caller's stack frame (heap allocators/deallocators, pure
/// OS queries, and read-only string/memory comparisons).
[[nodiscard]] bool isStackPreservingLibcName(std::string_view name) noexcept {
  if (isHeapAllocatorName(name)) {
    return true;
  }
  if (!name.empty() && name.front() == '_') {
    name.remove_prefix(1);
  }
  return name == "free" || name == "malloc_zone_free" || name == "_ZdlPv" || name == "_ZdaPv" ||
         name == "arc4random" || name == "arc4random_uniform" || name == "getpid" ||
         name == "getuid" || name == "geteuid" || name == "mach_absolute_time" ||
         name == "strlen" || name == "strnlen" || name == "strcmp" || name == "strncmp" ||
         name == "memcmp" || name == "bcmp";
}

[[nodiscard]] bool allValuesLiveAndDominate(
    const il::Function& function, il::ExprId root, const analysis::Dominators& dominators,
    il::BlockId targetBlock, const std::unordered_set<il::ValueId>& removedValues) {
  if (!root.valid()) {
    return false;
  }
  std::vector<il::ExprId> work{root};
  std::unordered_set<uint32_t> seen;
  while (!work.empty()) {
    const il::ExprId id = work.back();
    work.pop_back();
    if (!id.valid() || !seen.insert(id.index()).second) {
      continue;
    }
    const il::Expr& expr = function.expr(id);
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
      if (!function.hasValue(val) || removedValues.contains(val)) {
        return false;
      }
      const il::BlockId defBlock = function.value(val).block;
      if (!defBlock.valid() || !dominators.dominates(defBlock, targetBlock)) {
        return false;
      }
      continue;
    }
    for (unsigned i = 0; i < expr.operandCount; ++i) {
      work.push_back(expr.operands[i]);
    }
  }
  return true;
}

/// One remembered memory source: the expression a canonical address holds,
/// from either a store the block made or a load it already paid for. Load
/// results are sources too — a second load of an untouched address is the
/// first load's value, which is where the dispatcher's constant reloads go
/// to die.
struct MemSource {
  il::ExprId address;  // canonical: the normal-form slot or a constant
  il::ExprId data;
  unsigned size = 0;
};

class StackProp {
 public:
  explicit StackProp(il::Function& function, analysis::CallNameSources nameSources = {})
      : function_(function),
        nameSources_(std::move(nameSources)),
        frame_(analysis::StackFrame::compute(function)) {
    spLeaf_ = frame_.stackPointer().valid() ? function_.entryReg(frame_.stackPointer())
                                            : il::ExprId{};
  }

  bool run() {
    if (spLeaf_.valid()) {
      for (const il::BlockId blockId : function_.blockHandles()) {
        walkBlock(blockId);
      }
    }
    const bool localForwarded = applySubstAndRemove(subst_, forwarded_);
    forwarded_.clear();
    bool crossBlockStack = false;
    if (spLeaf_.valid()) {
      for (unsigned iter = 0; iter < 4; ++iter) {
        if (!forwardDominatingStackStores()) {
          break;
        }
        crossBlockStack = true;
      }
    }
    const bool globalsForwarded = forwardStoreFreeGlobals();
    return canonicalized_ || localForwarded || crossBlockStack || globalsForwarded;
  }

 private:
  /// The normal form of a slot address: `entry(sp)` itself at zero, else a
  /// single add. Everything stack-derived collapses onto one of these per
  /// delta, so slot identity becomes an ExprId comparison.
  [[nodiscard]] il::ExprId canonical(int64_t delta) {
    if (delta == 0) {
      return spLeaf_;
    }
    return function_.binary(il::ExprOp::Add, spLeaf_,
                            function_.constant(spLeafType(), static_cast<uint64_t>(delta)));
  }

  [[nodiscard]] il::Type spLeafType() const { return function_.expr(spLeaf_).type; }

  /// The canonical key for a memory op's address: stack-derived addresses are
  /// rewritten to the normal form (and the op's operand with them), constants
  /// are already canonical, and anything else is invalid — untrackable.
  [[nodiscard]] il::ExprId canonicalAddress(il::OpId opId) {
    const il::ExprId address = function_.operands(function_.op(opId))[0];
    const analysis::AddressInfo info = frame_.classify(address);
    switch (info.kind) {
      case analysis::AddressKind::Global:
        return address;
      case analysis::AddressKind::StackSlot: {
        const il::ExprId normal = canonical(info.delta);
        if (address != normal) {
          const auto operands = function_.operands(function_.op(opId));
          std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
          rewritten[0] = normal;
          function_.setOperands(opId, rewritten);
          canonicalized_ = true;
        }
        return normal;
      }
      case analysis::AddressKind::Other:
        return il::ExprId{};
    }
    return il::ExprId{};
  }

  void walkBlock(il::BlockId blockId) {
    /// What the block knows memory holds, since the last barrier.
    std::vector<MemSource> sources;
    for (const il::OpId opId : function_.block(blockId).ops) {
      const il::Op& op = function_.op(opId);
      switch (op.code) {
        case il::OpCode::Store: {
          const il::ExprId address = canonicalAddress(opId);
          if (!address.valid()) {
            // An unclassified store may write the frame through a pointer the
            // analysis cannot see. Global constants cannot (frame and image
            // are disjoint), so only Other clears.
            if (frame_.classify(function_.operands(op)[0]).kind ==
                analysis::AddressKind::Other) {
              sources.clear();
            }
            break;
          }
          const unsigned size = op.type.bits() / 8;
          // Forget whatever the new bytes may overlap, then remember the
          // write. The data operand is recorded pre-substituted, keeping the
          // replacement-closure invariant ValueSubst relies on.
          std::erase_if(sources, [&](const MemSource& source) {
            return frame_.mayAlias(address, size, source.address, source.size) !=
                   analysis::AliasResult::No;
          });
          const il::ExprId data = function_.operands(op)[1];
          sources.push_back({address, subst_.apply(function_, data), size});
          break;
        }
        case il::OpCode::Load: {
          const il::ExprId address = canonicalAddress(opId);
          if (!address.valid()) {
            break;
          }
          const unsigned size = op.type.bits() / 8;
          const auto found = std::find_if(sources.begin(), sources.end(),
                                          [&](const MemSource& source) {
                                            return source.address == address;
                                          });
          if (found == sources.end()) {
            // First touch of this address in the block: its value becomes the
            // source any reload draws on.
            sources.push_back({address, function_.valueRef(op.result), size});
            break;
          }
          const il::Type loadType = op.type;
          const il::Type sourceType = function_.expr(found->data).type;
          if (sourceType == loadType) {
            subst_.set(op.result, found->data);
            forwarded_.push_back({blockId, opId});
          } else if (sourceType.isScalarInteger() && loadType.isScalarInteger() &&
                     sourceType.bits() > loadType.bits()) {
            // Little-endian: a narrower read of a wider source is the low bits.
            subst_.set(op.result,
                       function_.cast(il::ExprOp::Trunc, loadType, found->data));
            forwarded_.push_back({blockId, opId});
          } else {
            sources.push_back({address, function_.valueRef(op.result), size});
          }
          break;
        }
        case il::OpCode::Call:
        case il::OpCode::Intrinsic:
        case il::OpCode::Unimplemented:
          // The callee reads its outgoing arguments off the stack and writes
          // through every pointer it holds; the opaque may do anything at all.
          sources.clear();
          break;
        default:
          break;
      }
    }
  }

  /// Cross-block forwarding for dominating stack stores: when a store in block
  /// `S` strictly dominates a load in block `L` of the same canonical stack
  /// slot, and no path from `S` to `L` can clobber that slot, forward the
  /// stored expression. Clobber availability is computed via linear-time
  /// forward must-dataflow over the dominated subgraph of `S`.
  bool forwardDominatingStackStores() {
    const analysis::Dominators dominators = analysis::Dominators::compute(function_);
    const auto rpo = dominators.rpo();
    if (rpo.size() < 2) {
      return false;
    }

    uint32_t maxBlockIndex = 0;
    for (const il::BlockId bid : rpo) {
      maxBlockIndex = std::max(maxBlockIndex, bid.index());
    }
    const std::size_t numBlockSlots = static_cast<std::size_t>(maxBlockIndex) + 1;

    struct MemEvent {
      std::size_t opIndex = 0;
      bool isCall = false;
      bool isOpaque = false;
      bool isOtherStore = false;
      bool isDynEscape = false;
      il::ExprId stackAddress;
      unsigned size = 0;
      std::optional<int64_t> callSpDelta;
      std::optional<int64_t> lowerBoundDelta;
      std::vector<int64_t> phiStoreDeltas;
      /// When set, this op escapes a stack address at delta `escapeDelta` (e.g.
      /// passing `&var_X` to a call or storing it into memory); any spill slot
      /// at or above `*escapeDelta` ceases to be strictly below all escapes.
      std::optional<int64_t> escapeDelta;
    };
    struct StackStoreInfo {
      il::BlockId blockId;
      std::size_t opIndex = 0;
      il::ExprId address;
      il::ExprId data;
      int64_t delta = 0;
      unsigned size = 0;
    };
    struct StackLoadInfo {
      il::BlockId blockId;
      il::OpId opId;
      std::size_t opIndex = 0;
      il::ValueId result;
      il::Type type;
      unsigned size = 0;
    };

    std::vector<std::vector<MemEvent>> blockEvents(numBlockSlots);
    const analysis::StackEscapeMap escapes =
        analysis::StackEscapeMap::compute(function_, frame_);

    std::vector<StackStoreInfo> stores;
    std::unordered_map<il::ExprId, std::vector<StackLoadInfo>> loadsByAddr;
    std::vector<uint8_t> blockHasDynEscape(numBlockSlots, 0);
    std::vector<int64_t> blockMinEscape(numBlockSlots, 0);

    for (const il::BlockId blockId : rpo) {
      const auto& ops = function_.block(blockId).ops;
      auto& events = blockEvents[blockId.index()];
      for (std::size_t opIdx = 0; opIdx < ops.size(); ++opIdx) {
        const il::OpId opId = ops[opIdx];
        const il::Op& op = function_.op(opId);
        const auto operands = function_.operands(op);

        // Only ops that can pass an address to external code or store it into
        // memory reachable by external code can escape a stack pointer:
        //   - Call / Intrinsic / Unimplemented operands
        //   - Store data (`operands[1]`) into an `Other` address or an escaped StackSlot
        //   - Store address (`operands[0]`) when `Other` (for lower-bound tracking)
        //   - Phi arms feeding later uses
        // Pure comparisons (CondBranch), IndirectBranch, Return, and Load never
        // escape a pointer to a callee or write to memory.
        const bool opCanEscapeOperand =
            op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic ||
            op.code == il::OpCode::Unimplemented || op.code == il::OpCode::Store ||
            op.code == il::OpCode::Phi;
        bool storeDestIsUnescapedStack = false;
        if (op.code == il::OpCode::Store && !operands.empty()) {
          const analysis::AddressInfo dstInfo = frame_.classify(operands[0]);
          if (dstInfo.kind == analysis::AddressKind::StackSlot &&
              !escapes.isEscaped(dstInfo.delta)) {
            storeDestIsUnescapedStack = true;
          }
        }

        bool opCreatesDynSpEscape = false;
        std::optional<int64_t> opEscapeDelta;
        auto recordEscape = [&](int64_t d) {
          if (d < 0) {
            opEscapeDelta = opEscapeDelta.has_value() ? std::min(*opEscapeDelta, d) : d;
          }
        };
        if (opCanEscapeOperand) {
          for (std::size_t i = 0; i < operands.size(); ++i) {
            const analysis::AddressInfo opInfo = frame_.classify(operands[i]);
            if (op.code == il::OpCode::Store && i == 0 &&
                opInfo.kind == analysis::AddressKind::StackSlot) {
              continue;
            }
            if (op.code == il::OpCode::Store && i == 1 && storeDestIsUnescapedStack) {
              // Storing a pointer into a non-escaped local stack slot does not
              // expose it to any callee; any later load that feeds a Store or
              // Call is checked at that sink.
              continue;
            }
            if (opInfo.kind == analysis::AddressKind::StackSlot) {
              recordEscape(opInfo.delta);
            } else if (op.code == il::OpCode::Phi ||
                       opInfo.kind == analysis::AddressKind::Other) {
              const auto phiDeltas = frame_.exactStackPhiDeltas(operands[i]);
              if (!phiDeltas.empty()) {
                for (const int64_t d : phiDeltas) {
                  recordEscape(d);
                }
              } else if (const auto lb = frame_.lowerBoundedStackDelta(operands[i]);
                         lb.has_value()) {
                recordEscape(*lb);
              } else if (frame_.mayDeriveSpPointer(operands[i])) {
                opCreatesDynSpEscape = true;
              }
            }
          }
        }
        if (opEscapeDelta.has_value()) {
          blockMinEscape[blockId.index()] =
              std::min(blockMinEscape[blockId.index()], *opEscapeDelta);
          events.push_back({opIdx, false, false, false, false, il::ExprId{}, 0,
                            std::nullopt, std::nullopt, {}, opEscapeDelta});
        }
        if (opCreatesDynSpEscape) {
          blockHasDynEscape[blockId.index()] = 1;
          events.push_back({opIdx, false, false, false, /*isDynEscape=*/true, il::ExprId{}, 0,
                            std::nullopt, std::nullopt, {}, std::nullopt});
        }

        if (op.code == il::OpCode::Call) {
          bool preservesStack = false;
          if (!operands.empty()) {
            const auto calleeName = analysis::callTargetName(function_, operands[0], nameSources_);
            preservesStack = calleeName.has_value() && isStackPreservingLibcName(*calleeName);
          }
          if (!preservesStack) {
            events.push_back({opIdx, /*isCall=*/true, /*isOpaque=*/false, false, false, il::ExprId{},
                              0, function_.callSpDelta(opId), std::nullopt, {}, std::nullopt});
          }
        } else if (op.code == il::OpCode::Intrinsic || op.code == il::OpCode::Unimplemented) {
          events.push_back({opIdx, /*isCall=*/false, /*isOpaque=*/true, false, false, il::ExprId{},
                            0, std::nullopt, std::nullopt, {}, std::nullopt});
        } else if (op.code == il::OpCode::Store && operands.size() >= 2) {
          const analysis::AddressInfo info = frame_.classify(operands[0]);
          const unsigned size = op.type.bits() / 8;
          if (info.kind == analysis::AddressKind::Other) {
            if (isProvablyNonStackPointer(operands[0], escapes)) {
              continue;
            }
            auto phiDeltas = frame_.exactStackPhiDeltas(operands[0]);
            const auto lb =
                phiDeltas.empty() ? frame_.lowerBoundedStackDelta(operands[0]) : std::nullopt;
            events.push_back({opIdx, false, false, /*isOtherStore=*/true, false, il::ExprId{},
                              size, std::nullopt, lb, std::move(phiDeltas), std::nullopt});
          } else if (info.kind == analysis::AddressKind::StackSlot && size > 0) {
            events.push_back(
                {opIdx, false, false, false, false, operands[0], size, std::nullopt, std::nullopt,
                 {}, std::nullopt});
            stores.push_back({blockId, opIdx, operands[0], operands[1], info.delta, size});
          }
        } else if (op.code == il::OpCode::Load && !operands.empty()) {
          const analysis::AddressInfo info = frame_.classify(operands[0]);
          const unsigned size = op.type.bits() / 8;
          if (info.kind == analysis::AddressKind::StackSlot && size > 0) {
            loadsByAddr[operands[0]].push_back(
                {blockId, opId, opIdx, op.result, op.type, size});
          }
        }
      }
    }

    if (stores.empty() || loadsByAddr.empty()) {
      return false;
    }

    // Flow-sensitive forward reachability of both unbounded dynamic sp-derived
    // pointers and the minimum escaped stack delta: an escape created later in
    // the function cannot retroactively alias a stack spill loaded before it.
    std::vector<uint8_t> dynEscapeIn(numBlockSlots, 0);
    std::vector<uint8_t> dynEscapeOut(numBlockSlots, 0);
    std::vector<int64_t> minEscapeIn(numBlockSlots, 0);
    std::vector<int64_t> minEscapeOut(numBlockSlots, 0);
    {
      std::vector<il::BlockId> work;
      for (const il::BlockId bid : rpo) {
        const std::size_t idx = bid.index();
        if (blockHasDynEscape[idx] != 0 || blockMinEscape[idx] < 0) {
          dynEscapeOut[idx] = blockHasDynEscape[idx];
          minEscapeOut[idx] = blockMinEscape[idx];
          work.push_back(bid);
        }
      }
      while (!work.empty()) {
        const il::BlockId u = work.back();
        work.pop_back();
        const uint8_t uDyn = dynEscapeOut[u.index()];
        const int64_t uMin = minEscapeOut[u.index()];
        for (const il::BlockId v : function_.block(u).successors) {
          if (v.index() >= numBlockSlots) {
            continue;
          }
          bool changed = false;
          if (uDyn != 0 && dynEscapeIn[v.index()] == 0) {
            dynEscapeIn[v.index()] = 1;
            if (dynEscapeOut[v.index()] == 0) {
              dynEscapeOut[v.index()] = 1;
              changed = true;
            }
          }
          if (uMin < minEscapeIn[v.index()]) {
            minEscapeIn[v.index()] = uMin;
            if (uMin < minEscapeOut[v.index()]) {
              minEscapeOut[v.index()] = uMin;
              changed = true;
            }
          }
          if (changed) {
            work.push_back(v);
          }
        }
      }
    }

    // A local spill slot strictly inside this function's own frame (`delta < 0`,
    // `delta + size <= 0`) and strictly below every escaped stack address
    // reachable at `store` (`delta + size <= minEscapeAtStore`, with no prior
    // unbounded dynamic sp-derived pointer) cannot be aliased by any callee or
    // unknown pointer until an event along the path escapes a lower address.
    const auto isUnescapedSpillSlot = [&](il::BlockId storeBlock, std::size_t storeOpIdx,
                                          int64_t delta, unsigned size) -> bool {
      if (delta >= 0 || delta + static_cast<int64_t>(size) > 0) {
        return false;
      }
      if (dynEscapeIn[storeBlock.index()] != 0) {
        return false;
      }
      int64_t minEsc = minEscapeIn[storeBlock.index()];
      for (const MemEvent& ev : blockEvents[storeBlock.index()]) {
        if (ev.opIndex <= storeOpIdx) {
          if (ev.isDynEscape) {
            return false;
          }
          if (ev.escapeDelta.has_value()) {
            minEsc = std::min(minEsc, *ev.escapeDelta);
          }
        }
      }
      return delta + static_cast<int64_t>(size) <= minEsc;
    };

    auto eventClobbers = [&](const MemEvent& ev, il::ExprId slotAddr, int64_t slotDelta,
                             unsigned slotSize, bool unescapedSpill,
                             bool hasDynEscapeAtEv, int64_t minEscAtEv) -> bool {
      if (ev.isOpaque) {
        return true;
      }
      if (ev.isDynEscape || ev.escapeDelta.has_value()) {
        // Computing or recording a pointer does not itself write to memory;
        // it only restricts whether later Calls / Other stores may alias.
        return false;
      }
      const bool safeUnescaped =
          unescapedSpill && !hasDynEscapeAtEv &&
          (slotDelta + static_cast<int64_t>(slotSize) <= minEscAtEv);
      if (ev.isCall) {
        if (!safeUnescaped) {
          return true;
        }
        // Callee's own stack frame grows below `entry(sp) + *callSpDelta`;
        // a slot strictly at or above `callSpDelta` lies inside our allocated
        // frame and cannot be overwritten by the callee's frame.
        return !ev.callSpDelta.has_value() || slotDelta < *ev.callSpDelta;
      }
      if (ev.isOtherStore) {
        if (!ev.phiStoreDeltas.empty()) {
          const int64_t slotEnd = slotDelta + static_cast<int64_t>(slotSize);
          for (const int64_t d : ev.phiStoreDeltas) {
            const int64_t dEnd = d + static_cast<int64_t>(ev.size);
            if (slotDelta < dEnd && d < slotEnd) {
              return true;
            }
          }
          return false;
        }
        if (ev.lowerBoundDelta.has_value() &&
            slotDelta + static_cast<int64_t>(slotSize) <= *ev.lowerBoundDelta) {
          return false;
        }
        return !safeUnescaped;
      }
      return frame_.mayAlias(ev.stackAddress, ev.size, slotAddr, slotSize) !=
             analysis::AliasResult::No;
    };

    // Scans `blockEvents[bid]` in program order, tracking dynamic/min escape
    // state monotonically, and returns true if any event in
    // `(afterOpIdx, beforeOpIdx)` clobbers `store`.
    auto blockRangeClobbers = [&](il::BlockId bid, std::optional<std::size_t> afterOpIdx,
                                  std::optional<std::size_t> beforeOpIdx,
                                  const StackStoreInfo& st, bool unescapedSpill) -> bool {
      bool curDyn = dynEscapeIn[bid.index()] != 0;
      int64_t curMinEsc = minEscapeIn[bid.index()];
      for (const MemEvent& ev : blockEvents[bid.index()]) {
        if (beforeOpIdx.has_value() && ev.opIndex >= *beforeOpIdx) {
          break;
        }
        if (ev.isDynEscape) {
          curDyn = true;
        }
        if (ev.escapeDelta.has_value()) {
          curMinEsc = std::min(curMinEsc, *ev.escapeDelta);
        }
        if (afterOpIdx.has_value() && ev.opIndex <= *afterOpIdx) {
          continue;
        }
        if (eventClobbers(ev, st.address, st.delta, st.size, unescapedSpill, curDyn, curMinEsc)) {
          return true;
        }
      }
      return false;
    };

    ValueSubst domSubst;
    std::vector<std::pair<il::BlockId, il::OpId>> domForwarded;
    std::unordered_set<il::ValueId> pendingRemoved;

    std::vector<il::BlockId> domBlocks;
    std::vector<uint8_t> inKilled(numBlockSlots, 0);
    std::vector<uint8_t> outKilled(numBlockSlots, 0);
    std::vector<il::BlockId> worklist;

    for (const StackStoreInfo& store : stores) {
      const auto loadIt = loadsByAddr.find(store.address);
      if (loadIt == loadsByAddr.end()) {
        continue;
      }

      // Check whether at least one candidate load is in the same block after
      // `store` (e.g. an unescaped spill read after an intervening call that
      // `walkBlock` conservatively dropped) or strictly dominated by `store`.
      bool anySameBlockLoad = false;
      bool anyCrossBlockLoad = false;
      for (const StackLoadInfo& load : loadIt->second) {
        if (pendingRemoved.contains(load.result)) {
          continue;
        }
        if (load.blockId == store.blockId && load.opIndex > store.opIndex) {
          anySameBlockLoad = true;
        } else if (dominators.strictlyDominates(store.blockId, load.blockId)) {
          anyCrossBlockLoad = true;
        }
      }
      if (!anySameBlockLoad && !anyCrossBlockLoad) {
        continue;
      }

      if (!allValuesLiveAndDominate(function_, store.data, dominators, store.blockId,
                                    pendingRemoved)) {
        continue;
      }

      const bool spareOtherStores =
          isUnescapedSpillSlot(store.blockId, store.opIndex, store.delta, store.size);
      const il::Type sourceType = function_.expr(store.data).type;

      // Forward same-block loads strictly after `store` when no intervening
      // event in `store.blockId` clobbers the slot (allows unescaped spills to
      // survive intra-block calls).
      if (anySameBlockLoad) {
        for (const StackLoadInfo& load : loadIt->second) {
          if (pendingRemoved.contains(load.result) || load.blockId != store.blockId ||
              load.opIndex <= store.opIndex) {
            continue;
          }
          if (blockRangeClobbers(store.blockId, store.opIndex, load.opIndex, store,
                                 spareOtherStores)) {
            continue;
          }
          if (sourceType == load.type) {
            domSubst.set(load.result, store.data);
          } else if (sourceType.isScalarInteger() && load.type.isScalarInteger() &&
                     sourceType.bits() > load.type.bits()) {
            domSubst.set(load.result,
                         function_.cast(il::ExprOp::Trunc, load.type, store.data));
          } else {
            continue;
          }
          pendingRemoved.insert(load.result);
          domForwarded.push_back({load.blockId, load.opId});
        }
      }

      if (!anyCrossBlockLoad || dominators.children(store.blockId).empty()) {
        continue;
      }

      // The store must survive to the end of its own block.
      if (blockRangeClobbers(store.blockId, store.opIndex, std::nullopt, store,
                             spareOtherStores)) {
        continue;
      }

      // Collect the dominator subtree strictly below store.blockId.
      domBlocks.clear();
      for (const il::BlockId child : dominators.children(store.blockId)) {
        domBlocks.push_back(child);
      }
      for (std::size_t i = 0; i < domBlocks.size(); ++i) {
        for (const il::BlockId child : dominators.children(domBlocks[i])) {
          domBlocks.push_back(child);
        }
      }

      // Linear-time forward must-dataflow: propagate clobbers across the
      // dominated subgraph (re-entering store.blockId re-establishes the store).
      worklist.clear();
      for (const il::BlockId bid : domBlocks) {
        inKilled[bid.index()] = 0;
        outKilled[bid.index()] = 0;
        if (blockRangeClobbers(bid, std::nullopt, std::nullopt, store, spareOtherStores)) {
          outKilled[bid.index()] = 1;
          worklist.push_back(bid);
        }
      }
      while (!worklist.empty()) {
        const il::BlockId u = worklist.back();
        worklist.pop_back();
        for (const il::BlockId v : function_.block(u).successors) {
          if (v == store.blockId || !dominators.strictlyDominates(store.blockId, v)) {
            continue;
          }
          if (!inKilled[v.index()]) {
            inKilled[v.index()] = 1;
            if (!outKilled[v.index()]) {
              outKilled[v.index()] = 1;
              worklist.push_back(v);
            }
          }
        }
      }

      for (const StackLoadInfo& load : loadIt->second) {
        if (pendingRemoved.contains(load.result) ||
            !dominators.strictlyDominates(store.blockId, load.blockId)) {
          continue;
        }
        if (inKilled[load.blockId.index()]) {
          continue;
        }
        if (blockRangeClobbers(load.blockId, std::nullopt, load.opIndex, store,
                               spareOtherStores)) {
          continue;
        }
        if (sourceType == load.type) {
          domSubst.set(load.result, store.data);
        } else if (sourceType.isScalarInteger() && load.type.isScalarInteger() &&
                   sourceType.bits() > load.type.bits()) {
          domSubst.set(load.result,
                       function_.cast(il::ExprOp::Trunc, load.type, store.data));
        } else {
          continue;
        }
        pendingRemoved.insert(load.result);
        domForwarded.push_back({load.blockId, load.opId});
      }
    }

    return applySubstAndRemove(domSubst, domForwarded);
  }

  /// Whole-function reuse of a global load, for the case `walkBlock`'s
  /// per-block reset cannot reach: the same address reloaded from a
  /// different block. Sound whenever nothing anywhere in the function could
  /// have written it -- any store to the address, any store the analysis
  /// cannot classify (which may alias anything), or any opaque call
  /// disqualifies every global at once, the same clobber rule `walkBlock`
  /// already applies per block, just checked across the whole function
  /// instead of forgotten at each one. When it holds, the address denotes
  /// the same value for the life of the function: a caller-established
  /// constant the decompiler cannot name, but can still stop reloading,
  /// which is what lets an MBA idiom see two occurrences of the same operand
  /// instead of two different loads of it.
  bool forwardStoreFreeGlobals() {
    bool clobbered = false;
    std::unordered_set<il::ExprId> storedAddresses;
    for (const il::BlockId blockId : function_.blockHandles()) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::Op& op = function_.op(opId);
        if (op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic ||
            op.code == il::OpCode::Unimplemented) {
          clobbered = true;
        } else if (op.code == il::OpCode::Store) {
          const il::ExprId address = function_.operands(op)[0];
          const analysis::AddressInfo info = frame_.classify(address);
          if (info.kind == analysis::AddressKind::Global) {
            storedAddresses.insert(address);
          } else if (info.kind == analysis::AddressKind::Other) {
            clobbered = true;
          }
        }
      }
    }
    if (clobbered) {
      return false;
    }

    struct Source {
      il::ExprId address;
      il::ExprId data;
    };
    std::vector<Source> sources;
    // A substitution of its own, not the shared `subst_`: that one's `apply`
    // memoizes per ExprId, and `walkBlock` above already asked it about some
    // of these operands (to pre-substitute store data) before this loop
    // could have known they were forwardable. Reusing it would return those
    // stale, unsubstituted answers forever. A fresh map has no such history.
    ValueSubst globalSubst;
    std::vector<std::pair<il::BlockId, il::OpId>> globallyForwarded;
    for (const il::BlockId blockId : function_.blockHandles()) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        const il::Op& op = function_.op(opId);
        if (op.code != il::OpCode::Load) {
          continue;
        }
        const il::ExprId address = function_.operands(op)[0];
        if (frame_.classify(address).kind != analysis::AddressKind::Global ||
            storedAddresses.contains(address)) {
          continue;
        }
        const auto found = std::find_if(sources.begin(), sources.end(),
                                        [&](const Source& source) {
                                          return source.address == address;
                                        });
        if (found == sources.end()) {
          sources.push_back({address, function_.valueRef(op.result)});
          continue;
        }
        const il::Type loadType = op.type;
        const il::Type sourceType = function_.expr(found->data).type;
        if (sourceType == loadType) {
          globalSubst.set(op.result, found->data);
        } else if (sourceType.isScalarInteger() && loadType.isScalarInteger() &&
                   sourceType.bits() > loadType.bits()) {
          globalSubst.set(op.result, function_.cast(il::ExprOp::Trunc, loadType, found->data));
        } else {
          sources.push_back({address, function_.valueRef(op.result)});
          continue;
        }
        globallyForwarded.push_back({blockId, opId});
      }
    }
    return applySubstAndRemove(globalSubst, globallyForwarded);
  }

  /// Rewrites every use of a forwarded load's value with the stored
  /// expression, then removes the loads themselves.
  bool applySubstAndRemove(ValueSubst& subst,
                           const std::vector<std::pair<il::BlockId, il::OpId>>& toRemove) {
    if (toRemove.empty()) {
      return false;
    }
    // Single-pass cycle-safe transitive substitution so chains forwarded in
    // arbitrary block-ID order resolve completely without risking exponential
    // blowup on self-referential Phi cycles.
    TransitiveSubst transitive;
    for (const auto& [vid, repl] : subst.entries()) {
      transitive.set(vid, repl);
    }
    for (const il::BlockId blockId : function_.blockHandles()) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        const auto operands = function_.operands(function_.op(opId));
        if (operands.empty()) {
          continue;
        }
        std::vector<il::ExprId> rewritten(operands.begin(), operands.end());
        bool touched = false;
        for (il::ExprId& operand : rewritten) {
          const il::ExprId next = transitive.apply(function_, operand);
          touched |= next != operand;
          operand = next;
        }
        if (touched) {
          function_.setOperands(opId, rewritten);
        }
      }
    }
    for (const auto& [blockId, opId] : toRemove) {
      function_.removeOp(blockId, opId);
    }
    return true;
  }

  /// True when `addr` is provably a heap allocation or null/global pointer
  /// (and therefore cannot alias any local stack slot in the caller's frame).
  [[nodiscard]] bool isProvablyNonStackPointer(il::ExprId addr,
                                               const analysis::StackEscapeMap& escapes) const {
    std::unordered_set<uint32_t> active;
    return isProvablyNonStackPointerRec(addr, escapes, active, 0);
  }

  [[nodiscard]] bool isProvablyNonStackPointerRec(il::ExprId addr,
                                                  const analysis::StackEscapeMap& escapes,
                                                  std::unordered_set<uint32_t>& active,
                                                  unsigned depth) const {
    if (!addr.valid() || depth > 12 || !active.insert(addr.index()).second) {
      return false;
    }
    const il::Expr& expr = function_.expr(addr);
    bool ok = false;
    if (expr.op == il::ExprOp::Const) {
      ok = true;
    } else if (expr.op == il::ExprOp::Value) {
      const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
      if (function_.hasValue(vid) && function_.hasOp(function_.value(vid).definition)) {
        const il::Op& def = function_.op(function_.value(vid).definition);
        if (def.code == il::OpCode::Call) {
          const auto ops = function_.operands(def);
          if (!ops.empty()) {
            const auto name = analysis::callTargetName(function_, ops[0], nameSources_);
            ok = name.has_value() && isHeapAllocatorName(*name);
          }
        } else if (def.code == il::OpCode::Load) {
          // A load from an unescaped local stack slot whose every store in the
          // function writes a provably non-stack pointer (e.g. a spilled
          // `malloc` return pointer / null) is itself a non-stack pointer.
          const auto ops = function_.operands(def);
          if (!ops.empty()) {
            const analysis::AddressInfo loadInfo = frame_.classify(ops[0]);
            if (loadInfo.kind == analysis::AddressKind::StackSlot &&
                !escapes.isEscaped(loadInfo.delta)) {
              bool sawStore = false;
              bool allNonStack = true;
              const int64_t loadEnd = loadInfo.delta + static_cast<int64_t>(def.type.bits() / 8);
              for (const il::BlockId bid : function_.blockHandles()) {
                for (const il::OpId oid : function_.block(bid).ops) {
                  const il::Op& sop = function_.op(oid);
                  if (sop.code != il::OpCode::Store) {
                    continue;
                  }
                  const auto sops = function_.operands(sop);
                  if (sops.size() < 2) {
                    continue;
                  }
                  const analysis::AddressInfo sInfo = frame_.classify(sops[0]);
                  if (sInfo.kind != analysis::AddressKind::StackSlot) {
                    continue;
                  }
                  const int64_t sEnd = sInfo.delta + static_cast<int64_t>(sop.type.bits() / 8);
                  if (loadInfo.delta < sEnd && sInfo.delta < loadEnd) {
                    sawStore = true;
                    if (sInfo.delta != loadInfo.delta || sop.type != def.type ||
                        !isProvablyNonStackPointerRec(sops[1], escapes, active, depth + 1)) {
                      allNonStack = false;
                      break;
                    }
                  }
                }
                if (!allNonStack) {
                  break;
                }
              }
              ok = sawStore && allNonStack;
            }
          }
        } else if (def.code == il::OpCode::Phi) {
          const auto ops = function_.operands(def);
          bool anyArm = false;
          bool allNonStack = true;
          for (const il::ExprId arm : ops) {
            if (arm == addr) {
              continue;
            }
            anyArm = true;
            if (!isProvablyNonStackPointerRec(arm, escapes, active, depth + 1)) {
              allNonStack = false;
              break;
            }
          }
          ok = anyArm && allNonStack;
        }
      }
    } else if ((expr.op == il::ExprOp::Add || expr.op == il::ExprOp::Sub) &&
               expr.operandCount == 2 && !frame_.mayDeriveSpPointer(addr)) {
      if (isProvablyNonStackPointerRec(expr.operands[0], escapes, active, depth + 1)) {
        ok = true;
      } else if (expr.op == il::ExprOp::Add &&
                 isProvablyNonStackPointerRec(expr.operands[1], escapes, active, depth + 1)) {
        ok = true;
      }
    }
    active.erase(addr.index());
    return ok;
  }

  il::Function& function_;
  analysis::CallNameSources nameSources_;
  analysis::StackFrame frame_;
  il::ExprId spLeaf_;
  ValueSubst subst_;
  std::vector<std::pair<il::BlockId, il::OpId>> forwarded_;
  bool canonicalized_ = false;
};

class StackPropPass final : public pass::FunctionPass {
 public:
  StackPropPass()
      : FunctionPass([] {
          pass::PassInfo info;
          info.name = "stack-prop";
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.fixpoint = true;
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    return StackProp(context.function(), callNameSources(context)).run();
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeStackPropPass() {
  return std::make_unique<StackPropPass>();
}

}  // namespace xdec::passes
