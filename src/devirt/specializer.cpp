#include "xdec/devirt/specializer.h"

#include <algorithm>
#include <array>
#include <bit>
#include <cstring>
#include <format>
#include <queue>
#include <unordered_set>

#include "xdec/il/ceval.h"
#include "xdec/il/verify.h"
#include "xdec/obs/job.h"
#include "xdec/support/bits.h"

namespace xdec::devirt {

namespace {

[[nodiscard]] std::string computeKey(const il::RegisterFile& rf,
                                     const SpecializerOptions& opts, uint64_t pc,
                                     const SpecializerState& state) {
  if (opts.stateKeyFn) {
    return opts.stateKeyFn(pc, state);
  }
  if (opts.stateRegs.empty() && opts.stateSlots.empty()) {
    return {};
  }
  std::string key;
  for (const il::RegId r : opts.stateRegs) {
    if (!rf.contains(r)) {
      continue;
    }
    const il::RegId root = rf.rootOf(r);
    if (const auto v = state.get(root)) {
      key += std::format("{}:{:x};", root.index(), *v);
    } else {
      key += std::format("{}:?;", root.index());
    }
  }
  for (uint32_t i = 0; i < opts.stateSlots.size(); ++i) {
    if (const auto it = state.slotValues.find(i); it != state.slotValues.end()) {
      key += std::format("s{}:{:x};", i, it->second);
    } else {
      key += std::format("s{}:?;", i);
    }
  }
  return key;
}

[[nodiscard]] bool isBaseClobbered(const std::vector<uint32_t>& clobbered,
                                   uint32_t rootIdx) noexcept {
  return std::binary_search(clobbered.begin(), clobbered.end(), rootIdx);
}

void markBaseClobbered(std::vector<uint32_t>& clobbered, uint32_t rootIdx) {
  const auto it = std::lower_bound(clobbered.begin(), clobbered.end(), rootIdx);
  if (it == clobbered.end() || *it != rootIdx) {
    clobbered.insert(it, rootIdx);
  }
}

/// Overflow-free byte-interval intersection test for `[aStart, aStart + aLen)`
/// and `[bStart, bStart + bLen)` over signed 64-bit offsets.
[[nodiscard]] bool rangesOverlap(int64_t aStart, uint64_t aLen, int64_t bStart,
                                 uint64_t bLen) noexcept {
  if (aLen == 0 || bLen == 0) {
    return false;
  }
  if (aStart <= bStart) {
    return (static_cast<uint64_t>(bStart) - static_cast<uint64_t>(aStart)) < aLen;
  }
  return (static_cast<uint64_t>(aStart) - static_cast<uint64_t>(bStart)) < bLen;
}

[[nodiscard]] std::optional<std::pair<uint32_t, int64_t>> matchBaseRegOffset(
    const il::Function& fn, const il::RegisterFile& rf, il::ExprId id,
    const std::unordered_set<uint32_t>& unclobberedBaseReads, unsigned depth = 0) {
  if (!id.valid() || depth > 12) {
    return std::nullopt;
  }
  const il::Expr& e = fn.expr(id);
  if (e.op == il::ExprOp::EntryReg) {
    const il::RegId reg{static_cast<uint32_t>(e.immediate)};
    if (!rf.contains(reg) || rf[reg].isSubRegister()) {
      return std::nullopt;
    }
    const il::RegId root = rf.rootOf(reg);
    return std::pair{root.index(), int64_t{0}};
  }
  if (e.op == il::ExprOp::Value) {
    const il::ValueId val{static_cast<uint32_t>(e.immediate)};
    if (unclobberedBaseReads.contains(val.index()) && fn.hasValue(val)) {
      const il::OpId defId = fn.value(val).definition;
      if (defId.valid() && fn.hasOp(defId) && fn.op(defId).code == il::OpCode::ReadReg) {
        const il::RegId reg = fn.op(defId).reg();
        if (rf.contains(reg)) {
          return std::pair{rf.rootOf(reg).index(), int64_t{0}};
        }
      }
    }
    return std::nullopt;
  }
  if ((e.op == il::ExprOp::ZExt || e.op == il::ExprOp::Bitcast) && e.operandCount == 1) {
    return matchBaseRegOffset(fn, rf, e.operands[0], unclobberedBaseReads, depth + 1);
  }
  if ((e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub) && e.operandCount == 2) {
    uint64_t c = 0;
    if (fn.asConstant(e.operands[1], c)) {
      if (const auto base =
              matchBaseRegOffset(fn, rf, e.operands[0], unclobberedBaseReads, depth + 1)) {
        const uint64_t lhs = static_cast<uint64_t>(base->second);
        const uint64_t next = e.op == il::ExprOp::Add ? (lhs + c) : (lhs - c);
        return std::pair{base->first, static_cast<int64_t>(next)};
      }
    }
    if (e.op == il::ExprOp::Add && fn.asConstant(e.operands[0], c)) {
      if (const auto base =
              matchBaseRegOffset(fn, rf, e.operands[1], unclobberedBaseReads, depth + 1)) {
        const uint64_t rhs = static_cast<uint64_t>(base->second);
        return std::pair{base->first, static_cast<int64_t>(rhs + c)};
      }
    }
  }
  return std::nullopt;
}

/// Returns true when `blk` is a small side-effect-free relay/dispatch block
/// (only `Nop`, `ReadReg`, `WriteReg`, `Branch`, `CondBranch`), safe to
/// inline/thread directly through `Specializer` without projecting edge state
/// or allocating empty trampoline blocks.
[[nodiscard]] bool isPureRelayOrDispatchBlock(const il::Function& fn, il::BlockId blk) noexcept {
  const il::Block& b = fn.block(blk);
  if (b.ops.empty() || b.ops.size() > 8) {
    return false;
  }
  for (const il::OpId oid : b.ops) {
    switch (fn.op(oid).code) {
      case il::OpCode::Nop:
      case il::OpCode::ReadReg:
      case il::OpCode::WriteReg:
      case il::OpCode::Branch:
      case il::OpCode::CondBranch:
        break;
      default:
        return false;
    }
  }
  return true;
}

struct NodeKey {
  uint32_t blockIdx = 0;
  std::string stateKey;
  /// Sorted root register indices from `stateSlots` whose values were
  /// overwritten along the path reaching this node.
  std::vector<uint32_t> clobberedBaseRegs;
  /// Sorted `(slotIdx, widthBits)` for active `stateSlots` whose known stored
  /// width is narrower than 64 bits, preventing narrow-store and full-store
  /// paths from merging into one specialized block.
  std::vector<std::pair<uint32_t, uint16_t>> narrowSlotWidths;

  friend bool operator==(const NodeKey&, const NodeKey&) = default;
};

struct NodeKeyHash {
  std::size_t operator()(const NodeKey& k) const noexcept {
    std::size_t h = std::hash<uint32_t>{}(k.blockIdx);
    h ^= std::hash<std::string>{}(k.stateKey) + 0x9e3779b9 + (h << 6) + (h >> 2);
    for (const uint32_t r : k.clobberedBaseRegs) {
      h ^= std::hash<uint32_t>{}(r) + 0x9e3779b9 + (h << 6) + (h >> 2);
    }
    for (const auto& [slotIdx, width] : k.narrowSlotWidths) {
      const uint64_t packed = (static_cast<uint64_t>(slotIdx) << 16) | width;
      h ^= std::hash<uint64_t>{}(packed) + 0x9e3779b9 + (h << 6) + (h >> 2);
    }
    return h;
  }
};

struct PathState {
  SpecializerState state;
  /// Known stored bit width (`1..64`) per active entry in `state.slotValues`.
  /// Entries omitted here (e.g. seeded via `initialState`) default to 64 bits.
  std::unordered_map<uint32_t, uint16_t> slotWidths;
  std::vector<uint32_t> clobberedBaseRegs;
};

[[nodiscard]] uint16_t slotWidthBits(const PathState& ps, uint32_t slotIdx) noexcept {
  if (const auto it = ps.slotWidths.find(slotIdx); it != ps.slotWidths.end()) {
    return it->second;
  }
  return 64;
}

[[nodiscard]] std::vector<std::pair<uint32_t, uint16_t>> collectNarrowSlotWidths(
    const PathState& ps) {
  std::vector<std::pair<uint32_t, uint16_t>> out;
  for (const auto& [slotIdx, width] : ps.slotWidths) {
    if (width < 64 && ps.state.slotValues.contains(slotIdx)) {
      out.emplace_back(slotIdx, width);
    }
  }
  std::sort(out.begin(), out.end());
  return out;
}

[[nodiscard]] NodeKey makeNodeKey(const il::RegisterFile& rf, const SpecializerOptions& opts,
                                  uint32_t blockIdx, uint64_t pc, const PathState& ps) {
  return NodeKey{blockIdx, computeKey(rf, opts, pc, ps.state), ps.clobberedBaseRegs,
                 collectNarrowSlotWidths(ps)};
}

/// Rebuilds an expression in `outFn`, substituting concrete register/value
/// constants where known and preserving symbolic expressions otherwise, then
/// runs `tryEvalConst` to collapse pure constant subtrees.
il::ExprId cloneAndFoldExpr(
    const il::Function& inFn, il::Function& outFn, il::ExprId id,
    const std::unordered_map<uint32_t, il::ExprId>& valueMap,
    std::unordered_map<uint32_t, il::ExprId>& memo) {
  if (!id.valid()) {
    return {};
  }
  if (const auto it = memo.find(id.index()); it != memo.end()) {
    return it->second;
  }

  const il::Expr& e = inFn.expr(id);
  il::ExprId result;
  switch (e.op) {
    case il::ExprOp::Const:
      result = outFn.constant(e.type, e.immediate);
      break;
    case il::ExprOp::Undef:
      result = outFn.undefined(e.type);
      break;
    case il::ExprOp::EntryReg:
      result = outFn.entryReg(il::RegId{static_cast<uint32_t>(e.immediate)});
      break;
    case il::ExprOp::Value: {
      const auto vit = valueMap.find(static_cast<uint32_t>(e.immediate));
      if (vit != valueMap.end()) {
        result = vit->second;
      } else {
        result = outFn.undefined(e.type);
      }
      break;
    }
    default: {
      il::Expr rebuilt = e;
      for (unsigned i = 0; i < e.operandCount; ++i) {
        rebuilt.operands[i] =
            cloneAndFoldExpr(inFn, outFn, e.operands[i], valueMap, memo);
      }
      result = outFn.intern(rebuilt);
      il::ConcreteValue folded{};
      if (e.type.isScalarInteger() && e.type.bits() <= 64 &&
          il::tryEvalConst(outFn, result, folded)) {
        result = outFn.constant(e.type, folded.lo);
      }
      break;
    }
  }
  memo.emplace(id.index(), result);
  return result;
}

void writeRegWithViews(const il::RegisterFile& rf, il::RegId reg, uint64_t val,
                       SpecializerState& state) {
  const il::RegisterInfo& info = rf[reg];
  if (info.regClass == il::RegClass::Zero) {
    return;
  }
  const il::RegId root = rf.rootOf(reg);
  if (!info.isSubRegister()) {
    state.set(root, val);
    return;
  }
  if (info.zeroExtendsParent) {
    state.set(root, zeroExtend(val, info.bits));
    return;
  }
  if (const auto prev = state.get(root)) {
    const uint64_t m = info.bits >= 64 ? ~uint64_t{0} : ((uint64_t{1} << info.bits) - 1);
    const uint64_t updated =
        (*prev & ~(m << info.offsetInParent)) | ((val & m) << info.offsetInParent);
    state.set(root, updated);
  } else {
    state.clear(root);
  }
}

[[nodiscard]] std::optional<uint64_t> readRegWithViews(const il::RegisterFile& rf,
                                                       il::RegId reg,
                                                       const SpecializerState& state) {
  const il::RegisterInfo& info = rf[reg];
  if (info.regClass == il::RegClass::Zero) {
    return 0;
  }
  const il::RegId root = rf.rootOf(reg);
  const auto base = state.get(root);
  if (!base.has_value()) {
    return std::nullopt;
  }
  if (!info.isSubRegister()) {
    return *base;
  }
  return zeroExtend(*base >> info.offsetInParent, info.bits);
}

}  // namespace

Result<std::unique_ptr<il::Function>> Specializer::run(const il::Function& input,
                                                       const SpecializerOptions& options) {
  if (!input.entryBlock().valid()) {
    return err(DiagCode::Internal, "Specializer: input function has no entry block");
  }
  if (input.maturity() > il::Maturity::Cfg) {
    return err(DiagCode::Internal,
               "Specializer expects input function at Lifted or Cfg maturity");
  }

  auto regCopy = std::make_shared<const il::RegisterFile>(input.registers());
  auto outFn = std::make_unique<il::Function>(input.arch(), regCopy, input.entryVa());
  outFn->setName(input.name());

  const il::RegisterFile& rf = input.registers();
  std::unordered_set<uint32_t> stateRoots;
  for (const il::RegId r : options.stateRegs) {
    if (rf.contains(r)) {
      stateRoots.insert(rf.rootOf(r).index());
    }
  }
  std::unordered_set<uint32_t> slotBaseRoots;
  for (const StateSlot& slot : options.stateSlots) {
    if (rf.contains(slot.baseReg)) {
      slotBaseRoots.insert(rf.rootOf(slot.baseReg).index());
    }
  }
  const auto matchStateSlot =
      [&](il::ExprId addr,
          const std::unordered_set<uint32_t>& unclobberedBaseReads) -> std::optional<uint32_t> {
    if (options.stateSlots.empty()) {
      return std::nullopt;
    }
    const auto matched = matchBaseRegOffset(*outFn, rf, addr, unclobberedBaseReads);
    if (!matched.has_value()) {
      return std::nullopt;
    }
    for (uint32_t i = 0; i < options.stateSlots.size(); ++i) {
      const StateSlot& slot = options.stateSlots[i];
      if (rf.contains(slot.baseReg) &&
          rf.rootOf(slot.baseReg).index() == matched->first &&
          slot.offset == matched->second) {
        return i;
      }
    }
    return std::nullopt;
  };
  // Only registers that distinguish NodeKeys may propagate across CFG edges;
  // otherwise two predecessors with the same NodeKey but different non-state
  // constants would silently share a specialized block folded for only the
  // first predecessor.
  const auto projectEdgeState = [&](const PathState& full) -> PathState {
    if (options.stateKeyFn) {
      return full;
    }
    PathState projected;
    for (const uint32_t rootIdx : stateRoots) {
      if (const auto it = full.state.regValues.find(rootIdx);
          it != full.state.regValues.end()) {
        projected.state.regValues.emplace(rootIdx, it->second);
      }
    }
    projected.state.slotValues = full.state.slotValues;
    projected.slotWidths = full.slotWidths;
    projected.clobberedBaseRegs = full.clobberedBaseRegs;
    return projected;
  };
  const auto clobberNonStateRegs = [&](SpecializerState& st) {
    for (auto it = st.regValues.begin(); it != st.regValues.end();) {
      if (!stateRoots.contains(it->first)) {
        it = st.regValues.erase(it);
      } else {
        ++it;
      }
    }
  };

  std::unordered_map<NodeKey, il::BlockId, NodeKeyHash> outBlocks;
  std::queue<std::pair<NodeKey, PathState>> worklist;

  // Allocate a distinct synthetic VA per specialized block so blockAt() remains
  // unambiguous across multiple specializations of the same native block.
  uint64_t nextSynthVa = 0x10000000ULL;
  const auto getOrCreateOutBlock = [&](const NodeKey& key,
                                       const PathState& st,
                                       bool isEntry = false) -> il::BlockId {
    if (const auto it = outBlocks.find(key); it != outBlocks.end()) {
      return it->second;
    }
    const uint64_t va = isEntry ? input.block(il::BlockId{key.blockIdx}).va
                                : nextSynthVa;
    if (!isEntry) {
      nextSynthVa += 0x10;
    }
    const il::BlockId b = outFn->createBlock(va);
    if (isEntry) {
      outFn->setEntryBlock(b);
    }
    outBlocks.emplace(key, b);
    worklist.emplace(key, st);
    return b;
  };

  PathState normalizedInitial;
  normalizedInitial.state.slotValues = options.initialState.slotValues;
  for (const auto& [regIdx, val] : options.initialState.regValues) {
    const il::RegId reg{regIdx};
    if (rf.contains(reg)) {
      writeRegWithViews(rf, reg, val, normalizedInitial.state);
    }
  }
  const NodeKey entryKey = makeNodeKey(
      rf, options, input.entryBlock().index(),
      input.block(input.entryBlock()).va, normalizedInitial);
  (void)getOrCreateOutBlock(entryKey, normalizedInitial, /*isEntry=*/true);

  std::size_t visitedCount = 0;
  while (!worklist.empty()) {
    obs::checkpoint("specializer");
    if (++visitedCount > options.maxNodes) {
      return err(DiagCode::AnalysisLimit,
                 "Specializer exceeded maxNodes ({})", options.maxNodes);
    }
    auto [curKey, pathState] = std::move(worklist.front());
    worklist.pop();
    SpecializerState& state = pathState.state;

    const il::BlockId outBlock = outBlocks.at(curKey);
    // Tracks `outFn` `ReadReg` ValueIds for `stateSlots` base registers emitted
    // while that base register was still unclobbered along this path.
    std::unordered_set<uint32_t> unclobberedBaseReads;

    // Inline/thread through side-effect-free relay blocks (e.g. WASM block-result
    // handoffs `write blk_1, C; br merge -> merge: write state, blk_1; br head`)
    // and constant-folded binary dispatch trees without dropping temporary
    // constants at `projectEdgeState` or emitting empty trampoline blocks.
    il::BlockId curSrcId{curKey.blockIdx};
    std::unordered_set<uint32_t> threadedBlocks;
    threadedBlocks.insert(curSrcId.index());

    constexpr unsigned kMaxThreadHops = 64;
    for (unsigned hop = 0; hop < kMaxThreadHops; ++hop) {
      const il::Block& srcBlock = input.block(curSrcId);
      std::unordered_map<uint32_t, il::ExprId> valueMap;
      std::unordered_map<uint32_t, il::ExprId> exprMemo;
      bool terminated = false;
      bool threadedNext = false;

      for (const il::OpId oid : srcBlock.ops) {
      const il::Op& op = input.op(oid);
      const auto operands = input.operands(op);
      switch (op.code) {
        case il::OpCode::Nop:
          break;
        case il::OpCode::ReadReg: {
          if (op.type.isScalarInteger() && op.type.bits() <= 64) {
            if (const auto c = readRegWithViews(rf, op.reg(), state)) {
              valueMap[op.result.index()] = outFn->constant(op.type, *c);
              break;
            }
          }
          const il::ValueId v = outFn->appendReadReg(outBlock, op.va, op.reg());
          if (rf.contains(op.reg()) && !rf[op.reg()].isSubRegister()) {
            const uint32_t rootIdx = rf.rootOf(op.reg()).index();
            if (slotBaseRoots.contains(rootIdx) &&
                !isBaseClobbered(pathState.clobberedBaseRegs, rootIdx)) {
              unclobberedBaseReads.insert(v.index());
            }
          }
          valueMap[op.result.index()] = outFn->valueRef(v);
          break;
        }
        case il::OpCode::WriteReg: {
          const il::ExprId val =
              cloneAndFoldExpr(input, *outFn, operands[0], valueMap, exprMemo);
          if (!rf.contains(op.reg())) {
            outFn->appendWriteReg(outBlock, op.va, op.reg(), val);
            break;
          }
          const il::RegId root = rf.rootOf(op.reg());
          if (slotBaseRoots.contains(root.index())) {
            markBaseClobbered(pathState.clobberedBaseRegs, root.index());
            for (uint32_t i = 0; i < options.stateSlots.size(); ++i) {
              if (rf.contains(options.stateSlots[i].baseReg) &&
                  rf.rootOf(options.stateSlots[i].baseReg).index() == root.index()) {
                state.slotValues.erase(i);
                pathState.slotWidths.erase(i);
              }
            }
          }
          const il::Type valType = outFn->expr(val).type;
          uint64_t c = 0;
          if (valType.isScalarInteger() && valType.bits() <= 64 &&
              outFn->asConstant(val, c)) {
            writeRegWithViews(rf, op.reg(), c, state);
            // Keep WriteReg only if `op.reg()` is NOT purely a state register,
            // OR omit state register writes when specialized away? Wait: a
            // return register (x0) written as a constant BEFORE `ret` must
            // still be visible! Keep WriteReg unless `op.reg()` is in stateRegs.
            const bool isStateReg = stateRoots.contains(root.index());
            if (!isStateReg) {
              outFn->appendWriteReg(outBlock, op.va, op.reg(), val);
            }
          } else {
            state.clear(root);
            outFn->appendWriteReg(outBlock, op.va, op.reg(), val);
          }
          break;
        }
        case il::OpCode::Load: {
          const il::ExprId addr =
              cloneAndFoldExpr(input, *outFn, operands[0], valueMap, exprMemo);
          uint64_t va = 0;
          const unsigned bytes = op.type.bits() / 8;
          if (options.memory != nullptr && op.type.isScalarInteger() &&
              (op.type.bits() % 8) == 0 && bytes >= 1 && bytes <= 8 &&
              outFn->asConstant(addr, va) && options.memory->isImmutable(va, bytes)) {
            std::array<std::byte, 8> raw{};
            if (options.memory->read(va, std::span<std::byte>(raw.data(), bytes)).hasValue()) {
              uint64_t loaded = 0;
              for (unsigned i = 0; i < bytes; ++i) {
                loaded |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[i])) << (i * 8);
              }
              valueMap[op.result.index()] = outFn->constant(op.type, loaded);
              break;
            }
          }
          if (op.type.isScalarInteger() && op.type.bits() >= 1 && op.type.bits() <= 64) {
            if (const auto slotIdx = matchStateSlot(addr, unclobberedBaseReads)) {
              if (const auto it = state.slotValues.find(*slotIdx);
                  it != state.slotValues.end() &&
                  op.type.bits() <= slotWidthBits(pathState, *slotIdx)) {
                valueMap[op.result.index()] =
                    outFn->constant(op.type, zeroExtend(it->second, op.type.bits()));
                break;
              }
            }
          }
          const il::ValueId v = outFn->appendLoad(outBlock, op.va, op.type, addr);
          valueMap[op.result.index()] = outFn->valueRef(v);
          break;
        }
        case il::OpCode::Store: {
          const il::ExprId addr =
              cloneAndFoldExpr(input, *outFn, operands[0], valueMap, exprMemo);
          const il::ExprId val =
              cloneAndFoldExpr(input, *outFn, operands[1], valueMap, exprMemo);
          if (!options.stateSlots.empty()) {
            if (const auto matched =
                    matchBaseRegOffset(*outFn, rf, addr, unclobberedBaseReads)) {
              const uint64_t storeBytes = std::max<uint64_t>(
                  1, (static_cast<uint64_t>(op.type.bits()) + 7) / 8);
              uint64_t c = 0;
              const bool isScalarConst = op.type.isScalarInteger() &&
                                         op.type.bits() >= 1 && op.type.bits() <= 64 &&
                                         outFn->asConstant(val, c);
              for (uint32_t i = 0; i < options.stateSlots.size(); ++i) {
                const StateSlot& slot = options.stateSlots[i];
                if (!rf.contains(slot.baseReg) ||
                    rf.rootOf(slot.baseReg).index() != matched->first) {
                  continue;
                }
                if (slot.offset == matched->second) {
                  if (isScalarConst) {
                    state.slotValues[i] = zeroExtend(c, op.type.bits());
                    pathState.slotWidths[i] = static_cast<uint16_t>(op.type.bits());
                  } else {
                    state.slotValues.erase(i);
                    pathState.slotWidths.erase(i);
                  }
                } else if (state.slotValues.contains(i)) {
                  const uint64_t slotBytes = std::max<uint64_t>(
                      1, (static_cast<uint64_t>(slotWidthBits(pathState, i)) + 7) / 8);
                  if (rangesOverlap(matched->second, storeBytes, slot.offset, slotBytes)) {
                    state.slotValues.erase(i);
                    pathState.slotWidths.erase(i);
                  }
                }
              }
            }
          }
          outFn->appendStore(outBlock, op.va, op.type, addr, val);
          break;
        }
        case il::OpCode::Call: {
          std::vector<il::ExprId> args;
          args.reserve(operands.size());
          for (const il::ExprId a : operands) {
            args.push_back(cloneAndFoldExpr(input, *outFn, a, valueMap, exprMemo));
          }
          const il::OpId newCall = outFn->appendCall(outBlock, op.va, args[0], op.type);
          if (args.size() > 1) {
            outFn->setOperands(newCall, args);
          }
          if (op.result.valid()) {
            valueMap[op.result.index()] = outFn->valueRef(outFn->op(newCall).result);
          }
          // Conservative: non-state registers may be clobbered by the callee,
          // while stateRegs stay intact unless overwritten explicitly.
          clobberNonStateRegs(state);
          break;
        }
        case il::OpCode::Intrinsic:
        case il::OpCode::PureIntrinsic: {
          std::vector<il::ExprId> args;
          args.reserve(operands.size());
          for (const il::ExprId a : operands) {
            args.push_back(cloneAndFoldExpr(input, *outFn, a, valueMap, exprMemo));
          }
          const il::OpId intrinOp =
              op.code == il::OpCode::PureIntrinsic
                  ? outFn->appendPureIntrinsic(outBlock, op.va, input.nameOf(op.payload),
                                               op.type, args)
                  : outFn->appendIntrinsic(outBlock, op.va, input.nameOf(op.payload), op.type,
                                           args);
          if (op.result.valid() && outFn->op(intrinOp).result.valid()) {
            valueMap[op.result.index()] = outFn->valueRef(outFn->op(intrinOp).result);
          }
          break;
        }
        case il::OpCode::Branch: {
          const il::BlockId tgt = input.targets(op)[0];
          if (hop + 1 < kMaxThreadHops && isPureRelayOrDispatchBlock(input, tgt) &&
              threadedBlocks.insert(tgt.index()).second) {
            curSrcId = tgt;
            threadedNext = true;
            terminated = true;
            break;
          }
          const PathState outState = projectEdgeState(pathState);
          const NodeKey nextKey =
              makeNodeKey(rf, options, tgt.index(), input.block(tgt).va, outState);
          const il::BlockId nextOut = getOrCreateOutBlock(nextKey, outState);
          outFn->appendBranch(outBlock, op.va, nextOut);
          terminated = true;
          break;
        }
        case il::OpCode::CondBranch: {
          const il::ExprId cond =
              cloneAndFoldExpr(input, *outFn, operands[0], valueMap, exprMemo);
          const auto tgts = input.targets(op);
          uint64_t c = 0;
          if (outFn->asConstant(cond, c)) {
            const il::BlockId chosen = (c & 1) != 0 ? tgts[0] : tgts[1];
            if (hop + 1 < kMaxThreadHops && isPureRelayOrDispatchBlock(input, chosen) &&
                threadedBlocks.insert(chosen.index()).second) {
              curSrcId = chosen;
              threadedNext = true;
              terminated = true;
              break;
            }
            const PathState outState = projectEdgeState(pathState);
            const NodeKey nextKey =
                makeNodeKey(rf, options, chosen.index(), input.block(chosen).va, outState);
            const il::BlockId nextOut = getOrCreateOutBlock(nextKey, outState);
            outFn->appendBranch(outBlock, op.va, nextOut);
          } else {
            const PathState outState = projectEdgeState(pathState);
            const NodeKey tKey =
                makeNodeKey(rf, options, tgts[0].index(), input.block(tgts[0]).va, outState);
            const NodeKey fKey =
                makeNodeKey(rf, options, tgts[1].index(), input.block(tgts[1]).va, outState);
            const il::BlockId tOut = getOrCreateOutBlock(tKey, outState);
            const il::BlockId fOut = getOrCreateOutBlock(fKey, outState);
            outFn->appendCondBranch(outBlock, op.va, cond, tOut, fOut);
          }
          terminated = true;
          break;
        }
        case il::OpCode::IndirectBranch: {
          const il::ExprId targetExpr =
              cloneAndFoldExpr(input, *outFn, operands[0], valueMap, exprMemo);
          const PathState outState = projectEdgeState(pathState);
          uint64_t targetVa = 0;
          if (outFn->asConstant(targetExpr, targetVa)) {
            const il::BlockId tgt = input.blockAt(targetVa);
            if (tgt.valid()) {
              const NodeKey nextKey =
                  makeNodeKey(rf, options, tgt.index(), targetVa, outState);
              const il::BlockId nextOut = getOrCreateOutBlock(nextKey, outState);
              outFn->appendBranch(outBlock, op.va, nextOut);
              terminated = true;
              break;
            }
          }
          std::vector<il::BlockId> outTgts;
          for (const il::BlockId t : input.targets(op)) {
            const NodeKey nextKey =
                makeNodeKey(rf, options, t.index(), input.block(t).va, outState);
            outTgts.push_back(getOrCreateOutBlock(nextKey, outState));
          }
          const il::OpId br = outFn->appendIndirectBranch(outBlock, op.va, targetExpr);
          if (!outTgts.empty()) {
            outFn->setTargets(br, outTgts);
          }
          terminated = true;
          break;
        }
        case il::OpCode::Return: {
          const il::OpId ret = outFn->appendReturn(outBlock, op.va);
          if (!operands.empty()) {
            std::vector<il::ExprId> returned;
            returned.reserve(operands.size());
            for (const il::ExprId operand : operands) {
              returned.push_back(
                  cloneAndFoldExpr(input, *outFn, operand, valueMap, exprMemo));
            }
            outFn->setOperands(ret, returned);
          }
          terminated = true;
          break;
        }
        case il::OpCode::Unreachable:
          outFn->appendUnreachable(outBlock, op.va);
          terminated = true;
          break;
        case il::OpCode::Unimplemented:
          outFn->appendUnimplemented(outBlock, op.va, input.nameOf(op.payload));
          terminated = true;
          break;
        case il::OpCode::Phi:
        case il::OpCode::Count:
          break;
      }
      if (terminated) {
        break;
      }
    }
    if (!threadedNext) {
      break;
    }
    }
  }

  outFn->rebuildEdges();
  outFn->setMaturity(il::Maturity::Cfg);
  const il::VerifyReport report = il::verify(*outFn, il::Maturity::Cfg);
  if (!report.ok()) {
    return err(DiagCode::VerifyFailure,
               "Specializer produced invalid IL:\n{}", report.format());
  }
  return outFn;
}

}  // namespace xdec::devirt
