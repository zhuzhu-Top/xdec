#include "xdec/analysis/lazy_table.h"

#include <algorithm>
#include <array>
#include <cstring>
#include <map>
#include <memory>
#include <set>
#include <unordered_map>

#include "xdec/analysis/abi.h"
#include "xdec/il/interp.h"
#include "xdec/obs/job.h"
#include "xdec/spec/lift.h"

namespace xdec::analysis {

namespace {

constexpr uint64_t kScratchStackBase = 0x7ffe0000ULL;
constexpr uint64_t kScratchStackSize = 0x20000ULL;
constexpr uint64_t kScratchStackTop = 0x7fff8000ULL;
constexpr uint64_t kReturnSentinel = 0x7e0000000000ULL;
constexpr std::size_t kMaxInitSteps = 120000;
constexpr std::size_t kMaxGetterSteps = 64;
constexpr unsigned kMaxCallDepth = 4;
constexpr std::size_t kMinTableSlots = 4;
constexpr uint64_t kMaxTableBytes = 64ULL * 1024ULL;

using GotOverlayMap = std::unordered_map<uint64_t, std::byte>;

[[nodiscard]] GotOverlayMap buildGotOverlay(
    std::span<const std::pair<uint64_t, uint64_t>> gotPatches) {
  GotOverlayMap overlay;
  overlay.reserve(gotPatches.size() * 8u);
  for (const auto& [slotVa, targetVa] : gotPatches) {
    for (unsigned i = 0; i < 8; ++i) {
      overlay[slotVa + i] = static_cast<std::byte>((targetVa >> (i * 8u)) & 0xffu);
    }
  }
  return overlay;
}

/// Copy-on-write execution memory over `baseReader` + shared synthetic GOT
/// patches + a scratch stack, recording every byte written outside the stack.
class StaticOverlayMemory final : public il::ExecMemoryBackend {
 public:
  StaticOverlayMemory(const ByteReader& baseReader, const GotOverlayMap& gotOverlay)
      : baseReader_(baseReader), gotOverlay_(gotOverlay) {
    stack_.assign(static_cast<std::size_t>(kScratchStackSize), std::byte{0});
  }

  [[nodiscard]] bool mapped(uint64_t address, uint64_t size) const override {
    if (size == 0) return true;
    if (address >= kScratchStackBase && address + size <= kScratchStackBase + kScratchStackSize) {
      return true;
    }
    for (uint64_t i = 0; i < size; ++i) {
      const uint64_t va = address + i;
      if (dirty_.contains(va) || gotOverlay_.contains(va)) continue;
      std::byte probe{};
      if (!baseReader_(va, std::span<std::byte>{&probe, 1}).hasValue()) {
        return false;
      }
    }
    return true;
  }

  [[nodiscard]] Result<il::ConcreteValue> read(uint64_t address, unsigned bytes) const override {
    if (bytes == 0 || bytes > 16) {
      return err(DiagCode::Internal, "invalid read width");
    }
    il::ConcreteValue val{};
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      std::byte b{};
      if (va >= kScratchStackBase && va < kScratchStackBase + kScratchStackSize) {
        b = stack_[static_cast<std::size_t>(va - kScratchStackBase)];
      } else if (const auto it = dirty_.find(va); it != dirty_.end()) {
        b = it->second;
      } else if (const auto git = gotOverlay_.find(va); git != gotOverlay_.end()) {
        b = git->second;
      } else if (!baseReader_(va, std::span<std::byte>{&b, 1}).hasValue()) {
        return err(DiagCode::UnmappedAddress, "unmapped read at {:#x}", va);
      }
      const uint64_t u = static_cast<uint64_t>(std::to_integer<uint8_t>(b));
      if (i < 8) {
        val.lo |= u << (i * 8u);
      } else {
        val.hi |= u << ((i - 8u) * 8u);
      }
    }
    return val;
  }

  [[nodiscard]] Result<void> write(uint64_t address, unsigned bytes,
                                   il::ConcreteValue value) override {
    if (bytes == 0 || bytes > 16) {
      return err(DiagCode::Internal, "invalid write width");
    }
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      const uint8_t byte = static_cast<uint8_t>(
          i < 8 ? ((value.lo >> (i * 8u)) & 0xffu) : ((value.hi >> ((i - 8u) * 8u)) & 0xffu));
      if (va >= kScratchStackBase && va < kScratchStackBase + kScratchStackSize) {
        stack_[static_cast<std::size_t>(va - kScratchStackBase)] = static_cast<std::byte>(byte);
      } else {
        std::byte probe{};
        if (!dirty_.contains(va) && !gotOverlay_.contains(va) &&
            !baseReader_(va, std::span<std::byte>{&probe, 1}).hasValue()) {
          return err(DiagCode::UnmappedAddress, "unmapped write at {:#x}", va);
        }
        dirty_[va] = static_cast<std::byte>(byte);
      }
    }
    return ok();
  }

  [[nodiscard]] const std::map<uint64_t, std::byte>& dirtyBytes() const noexcept { return dirty_; }

 private:
  const ByteReader& baseReader_;
  std::vector<std::byte> stack_;
  const GotOverlayMap& gotOverlay_;
  std::map<uint64_t, std::byte> dirty_;
};

/// Evaluates an internal pure function at `entryVa` via `il::Interpreter`,
/// supporting atomic memory intrinsics (`reserve`, `acquire`, `release`,
/// `store_exclusive_status`, `cas`) and bounded recursive calls to internal
/// pure helpers (such as CAS wrappers and table getters).
[[nodiscard]] bool evalPureFunction(
    const spec::SpecEngine& engine,
    const ByteReader& baseReader,
    const MemoryFacts& baseFacts,
    StaticOverlayMemory& mem,
    std::unordered_map<uint64_t, std::unique_ptr<il::Function>>& liftCache,
    uint64_t entryVa,
    std::array<uint64_t, 8>& argRegs,
    uint64_t& spInOut,
    uint64_t& retValOut,
    std::size_t& remainingSteps,
    unsigned depth) {
  if (depth > kMaxCallDepth || remainingSteps == 0) {
    return false;
  }
  if (baseFacts.executable && !baseFacts.executable(entryVa)) {
    return false;
  }

  auto it = liftCache.find(entryVa);
  if (it == liftCache.end()) {
    // Reject oversized targets (e.g. random mid-function pointers into huge
    // functions) via a tight fence; lazy-init stubs and their helpers are compact.
    const spec::LiftRange initFence{entryVa > 0x4000 ? entryVa - 0x4000 : 0, entryVa + 0x10000};
    auto lifted = spec::liftFunction(engine, baseReader, entryVa, baseFacts, nullptr, initFence);
    if (!lifted.hasValue() || !lifted->function || lifted->function->blockCount() > 64) {
      liftCache.emplace(entryVa, nullptr);
      return false;
    }
    it = liftCache.emplace(entryVa, std::move(lifted->function)).first;
  }
  if (!it->second) {
    return false;
  }
  il::Function& fn = *it->second;
  const spec::LiftRange initFence{entryVa > 0x4000 ? entryVa - 0x4000 : 0, entryVa + 0x10000};

  il::Interpreter interp(fn, mem);
  const AbiSpec abi = AbiSpec::defaultFor(fn);
  const il::RegId spReg = abi.stackPointer;
  const il::RegId lrReg = abi.linkRegister;
  const il::RegId x0Reg = abi.intRetRegs.empty() ? il::RegId{} : abi.intRetRegs.front();
  if (!spReg.valid() || !x0Reg.valid()) {
    return false;
  }
  interp.writeRegister(spReg, il::ConcreteValue{spInOut, 0});
  if (lrReg.valid()) {
    interp.writeRegister(lrReg, il::ConcreteValue{kReturnSentinel, 0});
  }
  std::array<il::RegId, 8> xArgIds{};
  for (unsigned r = 0; r < 8 && r < abi.intArgRegs.size(); ++r) {
    xArgIds[r] = abi.intArgRegs[r];
    if (xArgIds[r].valid()) {
      interp.writeRegister(xArgIds[r], il::ConcreteValue{argRegs[r], 0});
    }
  }

  // Handle pure synchronization, landing-pad & atomic intrinsics; reject syscalls/unknowns.
  interp.setIntrinsicHook([&mem](std::string_view name, il::Type type,
                                 std::span<const il::ConcreteValue> args,
                                 il::ConcreteValue& result) -> bool {
    if (name == "aarch64.acquire" || name == "aarch64.release" || name == "aarch64.reserve" ||
        name == "aarch64.bti" || name == "aarch64.pac" || name == "aarch64.aut" ||
        name == "aarch64.nop") {
      result = il::ConcreteValue{0, 0};
      return true;
    }
    if (name == "aarch64.store_exclusive_status") {
      result = il::ConcreteValue{0, 0};  // 0 = exclusive store succeeded
      return true;
    }
    if (name == "aarch64.cas" && args.size() >= 3) {
      const unsigned bytes = std::max(1u, type.bits() / 8u);
      const uint64_t addr = args[0].lo;
      const uint64_t expected = args[1].lo;
      const uint64_t desired = args[2].lo;
      auto cur = mem.read(addr, bytes);
      if (!cur.hasValue()) return false;
      result = *cur;
      if (cur->lo == expected) {
        if (!mem.write(addr, bytes, il::ConcreteValue{desired, 0}).hasValue()) {
          return false;
        }
      }
      return true;
    }
    return false;
  });

  // Recursive pure call hook for internal helpers (CAS helpers, table getters).
  bool callFailed = false;
  auto callHook = [&](uint64_t targetVa, std::span<const il::ConcreteValue>,
                      il::ConcreteValue& callOut) -> bool {
    if (depth >= kMaxCallDepth || (baseFacts.executable && !baseFacts.executable(targetVa))) {
      callFailed = true;
      return false;
    }
    std::array<uint64_t, 8> subArgs{};
    for (unsigned r = 0; r < 8; ++r) {
      subArgs[r] = xArgIds[r].valid() ? interp.readRegister(xArgIds[r]).lo : 0;
    }
    uint64_t subSp = interp.readRegister(spReg).lo;
    uint64_t subRet = 0;
    if (!evalPureFunction(engine, baseReader, baseFacts, mem, liftCache, targetVa, subArgs, subSp,
                          subRet, remainingSteps, depth + 1)) {
      callFailed = true;
      return false;
    }
    // Model AAPCS64 return value in x0.
    interp.writeRegister(x0Reg, il::ConcreteValue{subRet, 0});
    callOut = il::ConcreteValue{subRet, 0};
    return true;
  };

  std::size_t stepsUsed = 0;
  interp.setOpHook([&](const il::Op&) { ++stepsUsed; });

  il::BlockId curEntry = fn.entryBlock();
  for (unsigned hop = 0; hop < 64; ++hop) {
    obs::checkpoint("lazy-table-eval");
    stepsUsed = 0;
    const il::ExecOutcome out =
        interp.runFunction(curEntry, callHook, kReturnSentinel, remainingSteps);
    remainingSteps = stepsUsed >= remainingSteps ? 0 : (remainingSteps - stepsUsed);
    if (callFailed) {
      return false;
    }
    if (out.stop == il::ExecStop::Return) {
      retValOut = interp.readRegister(x0Reg).lo;
      spInOut = interp.readRegister(spReg).lo;
      return true;
    }
    if (out.stop == il::ExecStop::IndirectBranch && out.target != 0 &&
        initFence.contains(out.target) &&
        (!baseFacts.executable || baseFacts.executable(out.target)) &&
        fn.blockCount() < 128) {
      const uint64_t nextTarget = out.target;
      auto more = spec::liftBlocksInto(fn, engine, baseReader,
                                       std::span<const uint64_t>{&nextTarget, 1}, baseFacts,
                                       nullptr, initFence);
      if (!more.hasValue()) {
        return false;
      }
      curEntry = fn.blockAt(nextTarget);
      if (!curEntry.valid()) {
        return false;
      }
      interp.rebind(fn);
      continue;
    }
    return false;
  }
  return false;
}

/// Verifies that `getterVa` is a pure function returning constant `expectedTableVa`
/// without writing any non-stack memory.
[[nodiscard]] bool verifyPureGetter(
    const spec::SpecEngine& engine,
    const ByteReader& baseReader,
    const MemoryFacts& baseFacts,
    const GotOverlayMap& gotOverlay,
    std::unordered_map<uint64_t, std::unique_ptr<il::Function>>& liftCache,
    uint64_t getterVa,
    uint64_t& tableVaOut) {
  StaticOverlayMemory probeMem(baseReader, gotOverlay);
  std::array<uint64_t, 8> args{};
  uint64_t sp = kScratchStackTop;
  uint64_t ret = 0;
  std::size_t budget = kMaxGetterSteps;
  if (!evalPureFunction(engine, baseReader, baseFacts, probeMem, liftCache, getterVa, args, sp,
                        ret, budget, 0)) {
    return false;
  }
  if (!probeMem.dirtyBytes().empty() || ret == 0) {
    return false;
  }
  tableVaOut = ret;
  return true;
}

}  // namespace

LazyTableIndex LazyTableIndex::analyze(
    const spec::SpecEngine& engine,
    const ByteReader& baseReader,
    const MemoryFacts& baseFacts,
    std::span<const LazySlotCandidate> candidates,
    std::span<const std::pair<uint64_t, uint64_t>> gotPatches,
    const std::unordered_map<uint64_t, std::string>& syntheticToName) {
  LazyTableIndex out;
  out.syntheticToName_ = syntheticToName;
  if (candidates.empty() || !baseReader) {
    return out;
  }

  obs::checkpoint("lazy-table");
  obs::reportProgress("lazy-table", "analyzing lazy-initialized dispatch tables", 0,
                      candidates.size());
  const GotOverlayMap gotOverlay = buildGotOverlay(gotPatches);
  std::unordered_map<uint64_t, std::unique_ptr<il::Function>> liftCache;
  std::set<uint64_t> seenSlots;

  for (const LazySlotCandidate& cand : candidates) {
    obs::checkpoint("lazy-table");
    if (cand.slotVa == 0 || cand.initVa == 0 || !seenSlots.insert(cand.slotVa).second) {
      continue;
    }
    if (baseFacts.isImmutable(cand.slotVa, 8)) {
      continue;
    }
    if (baseFacts.executable && !baseFacts.executable(cand.initVa)) {
      continue;
    }

    StaticOverlayMemory mem(baseReader, gotOverlay);
    std::array<uint64_t, 8> args{};
    uint64_t sp = kScratchStackTop;
    uint64_t retVa = 0;
    std::size_t budget = kMaxInitSteps;
    if (!evalPureFunction(engine, baseReader, baseFacts, mem, liftCache, cand.initVa, args, sp,
                          retVa, budget, 0)) {
      continue;
    }

    // Condition 1: `cand.slotVa` must have been overwritten with a distinct
    // executable getter function `getterVa`.
    auto slotVal = mem.read(cand.slotVa, 8);
    if (!slotVal.hasValue()) continue;
    const uint64_t getterVa = slotVal->lo;
    if (getterVa == 0 || getterVa == cand.initVa ||
        (baseFacts.executable && !baseFacts.executable(getterVa))) {
      continue;
    }

    // Condition 2: `getterVa` must be a pure function returning constant `tableVa`
    // matching `initVa`'s return value `retVa`.
    uint64_t getterRet = 0;
    if (!verifyPureGetter(engine, baseReader, baseFacts, gotOverlay, liftCache, getterVa,
                          getterRet)) {
      continue;
    }
    if (getterRet != retVa || getterRet == 0) {
      continue;
    }

    // Condition 3: `initVa` must have written a contiguous `.data` table of
    // >= kMinTableSlots 64-bit entries starting at `tableVa = retVa`.
    const uint64_t tableVa = getterRet;
    const auto& dirty = mem.dirtyBytes();
    if (!dirty.contains(tableVa)) {
      continue;
    }
    uint64_t tableEnd = tableVa;
    while (tableEnd - tableVa < kMaxTableBytes && dirty.contains(tableEnd)) {
      ++tableEnd;
    }
    const uint64_t tableSize = (tableEnd - tableVa) & ~uint64_t{7};
    if (tableSize < kMinTableSlots * 8u) {
      continue;
    }

    std::vector<std::byte> tableBytes(static_cast<std::size_t>(tableSize));
    for (uint64_t i = 0; i < tableSize; ++i) {
      tableBytes[static_cast<std::size_t>(i)] = dirty.at(tableVa + i);
    }

    // Patch `cand.slotVa` with `getterVa` and `[tableVa, tableVa + tableSize)` with decrypted slots.
    std::vector<std::byte> slotPatchBytes(8);
    for (unsigned i = 0; i < 8; ++i) {
      slotPatchBytes[i] = static_cast<std::byte>((getterVa >> (i * 8u)) & 0xffu);
    }
    out.patches_.push_back(PatchSpan{cand.slotVa, std::move(slotPatchBytes)});
    out.patches_.push_back(PatchSpan{tableVa, tableBytes});
    out.pureConstReturns_[getterVa] = tableVa;
    out.pureConstReturns_[cand.initVa] = tableVa;
    out.tables_.push_back(LazyTableEntry{
        cand.slotVa, cand.initVa, getterVa, tableVa, std::move(tableBytes)});
  }

  return out;
}

bool LazyTableIndex::read(uint64_t va, std::span<std::byte> out) const noexcept {
  if (out.empty() || patches_.empty()) {
    return false;
  }
  for (const auto& p : patches_) {
    const uint64_t pEnd = p.va + p.bytes.size();
    if (va >= p.va && va + out.size() <= pEnd) {
      std::memcpy(out.data(), p.bytes.data() + (va - p.va), out.size());
      return true;
    }
  }
  return false;
}

bool LazyTableIndex::isImmutable(uint64_t va, uint64_t size) const noexcept {
  if (size == 0 || patches_.empty()) {
    return false;
  }
  for (const auto& p : patches_) {
    const uint64_t pEnd = p.va + p.bytes.size();
    if (va >= p.va && size <= pEnd - va) {
      return true;
    }
  }
  return false;
}

std::optional<uint64_t> LazyTableIndex::pureConstantReturn(uint64_t calleeVa) const noexcept {
  if (const auto it = pureConstReturns_.find(calleeVa); it != pureConstReturns_.end()) {
    return it->second;
  }
  return std::nullopt;
}

std::optional<std::string_view> LazyTableIndex::importNameAt(uint64_t va) const noexcept {
  if (const auto it = syntheticToName_.find(va); it != syntheticToName_.end()) {
    return it->second;
  }
  return std::nullopt;
}

}  // namespace xdec::analysis
