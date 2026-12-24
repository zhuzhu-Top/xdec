// Spec-driven provably sound static register-arity analysis for direct
// AArch64 callees (replaces hand-coded AArch64 bitmask decoding with
// `SpecEngine::stepAbstract`).
#include "xdec/analysis/callee_arity.h"

#include <array>
#include <cstddef>
#include <deque>
#include <string>
#include <unordered_map>
#include <unordered_set>

#include "xdec/analysis/plt_stub.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"
#include "xdec/spec/abstract_eval.h"

namespace xdec::analysis {

XDEC_DEFINE_LOG_CATEGORY(arityLog, "arity")

namespace {

constexpr unsigned kMaxArityCallDepth = 8;
constexpr std::size_t kMaxArityVisits = 64;
constexpr std::size_t kMaxArityBlocks = 128;
constexpr std::size_t kMaxArityInsns = 1024;

[[nodiscard]] bool isPureBarrierOrHintIntrinsic(std::string_view name) noexcept {
  return name == "aarch64.bti" || name == "aarch64.nop" || name == "aarch64.acquire" ||
         name == "aarch64.release" || name == "aarch64.reserve" ||
         name == "aarch64.pac.ia" || name == "aarch64.pac.ib" ||
         name == "aarch64.aut.ia" || name == "aarch64.aut.ib" ||
         name == "aarch64.dmb" || name == "aarch64.dsb" || name == "aarch64.isb" ||
         name == "aarch64.tls.base";
}

/// Computes a provably sound over-approximation of the bitmask of `x0..x7`
/// (`bit r` = `x<r>`) that `calleeVa` may read before overwriting, together
/// with whether `calleeVa` may ever return to its caller.
[[nodiscard]] CalleeArityEntry computeCalleeSummary(
    const spec::SpecEngine& engine, uint64_t calleeVa, const ByteReader& image,
    const MemoryFacts& facts, CalleeArityCache* cache,
    std::unordered_set<uint64_t>& inProgress, unsigned depth, std::size_t& visitsLeft,
    bool& hitDepthOrCycle) {
  obs::checkpoint("callee-arity");
  if (cache != nullptr) {
    if (const auto found = cache->entries.find(calleeVa); found != cache->entries.end()) {
      return found->second;
    }
  }
  if (inProgress.contains(calleeVa)) {
    hitDepthOrCycle = true;
    return CalleeArityEntry{0u, false, false};
  }
  if (depth >= kMaxArityCallDepth || visitsLeft == 0) {
    hitDepthOrCycle = true;
    return CalleeArityEntry{0xffu, true, false};
  }
  --visitsLeft;

  // An import's arity comes from headers, not from scanning; a stub for one of
  // the image's own functions stands for that function.
  const std::optional<uint64_t> definition = definitionBehind(calleeVa, image, facts);
  if (!definition.has_value()) {
    return CalleeArityEntry{0xffu, true, false};
  }
  if (*definition != calleeVa) {
    return computeCalleeSummary(engine, *definition, image, facts, cache, inProgress, depth + 1,
                                visitsLeft, hitDepthOrCycle);
  }

  inProgress.insert(calleeVa);
  bool localUncertain = false;
  const auto finalize = [&](CalleeArityEntry entry) -> CalleeArityEntry {
    inProgress.erase(calleeVa);
    if (localUncertain) {
      hitDepthOrCycle = true;
    }
    if (cache != nullptr && (!localUncertain || inProgress.empty())) {
      cache->entries.emplace(calleeVa, entry);
    }
    return entry;
  };

  const unsigned width = engine.program().insnWidth / 8u;
  const auto& rf = engine.program().registers;

  // Map root RegId index -> argument bit (1 << 0..7) for x0..x7.
  std::unordered_map<uint32_t, uint8_t> rootToArgBit;
  for (unsigned r = 0; r < 8; ++r) {
    const il::RegId rid = rf.find("x" + std::to_string(r));
    if (rid.valid()) {
      rootToArgBit[rf.rootOf(rid).index()] = static_cast<uint8_t>(1u << r);
    }
  }

  std::unordered_map<uint64_t, uint8_t> blockWritten;
  std::deque<uint64_t> worklist;
  blockWritten.emplace(calleeVa, uint8_t{0});
  worklist.push_back(calleeVa);

  uint8_t mayRead = 0;
  bool mayReturn = false;
  std::size_t insnsScanned = 0;

  const auto enqueue = [&](uint64_t dst, uint8_t written) {
    const auto it = blockWritten.find(dst);
    if (it == blockWritten.end()) {
      if (blockWritten.size() >= kMaxArityBlocks) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        return;
      }
      blockWritten.emplace(dst, written);
      worklist.push_back(dst);
    } else {
      const uint8_t merged = static_cast<uint8_t>(it->second & written);
      if (merged != it->second) {
        it->second = merged;
        worklist.push_back(dst);
      }
    }
  };

  spec::AbstractState dummyState(rf);
  spec::AbstractScratch scratch;

  while (!worklist.empty() && !(mayRead == 0xffu && mayReturn)) {
    const uint64_t startVa = worklist.front();
    worklist.pop_front();
    uint8_t written = blockWritten.at(startVa);
    uint64_t va = startVa;

    for (;;) {
      if (mayReturn && (mayRead == 0xffu || written == 0xffu)) {
        break;
      }
      if (++insnsScanned > kMaxArityInsns) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        break;
      }
      if (facts.executable && !facts.executable(va)) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        break;
      }
      std::array<std::byte, 16> raw{};
      if (!image(va, std::span<std::byte>{raw}.first(width)).hasValue()) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        break;
      }

      // Sequential fallthrough into a standalone `BTI c` function entry pad
      // means the preceding instruction (typically a noreturn call) never
      // falls through here.
      if (va > startVa && spec::isCallOnlyLandingPad(engine, image, va)) {
        break;
      }

      const spec::DecodedInsn insn =
          engine.decode(std::span<const std::byte>{raw}.first(width), va);
      if (!insn.valid) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        break;
      }

      uint8_t insnReads = 0;
      uint8_t insnWrites = 0;
      bool opaqueEffect = false;

      spec::AbstractHooks hooks;
      hooks.onReadReg = [&](uint64_t, il::RegId reg) {
        if (!rf.contains(reg)) return;
        if (const auto it = rootToArgBit.find(rf.rootOf(reg).index()); it != rootToArgBit.end()) {
          insnReads |= it->second;
        }
      };
      hooks.onWriteReg = [&](uint64_t, il::RegId reg, const spec::AbstractVal&) {
        if (!rf.contains(reg)) return;
        if (const auto it = rootToArgBit.find(rf.rootOf(reg).index()); it != rootToArgBit.end()) {
          insnWrites |= it->second;
        }
      };
      hooks.onIntrinsic = [&](uint64_t, std::string_view name,
                              std::span<const spec::AbstractVal>, const spec::AbstractState&) {
        if (!isPureBarrierOrHintIntrinsic(name)) {
          opaqueEffect = true;
        }
      };
      hooks.onUnimplemented = [&](uint64_t, std::string_view, const spec::AbstractState&) {
        opaqueEffect = true;
      };

      dummyState.clear();
      const spec::InsnFlow flow = spec::stepAbstract(engine, insn, dummyState, hooks, &scratch);

      // Register reads within an instruction occur BEFORE register writes.
      mayRead |= static_cast<uint8_t>(insnReads & ~written);
      written |= insnWrites;

      if (opaqueEffect) {
        mayRead |= static_cast<uint8_t>(~written & 0xffu);
        mayReturn = true;
        break;
      }

      if (flow.calls) {
        if (flow.callTargetKnown && flow.callTarget != 0) {
          const CalleeArityEntry sub = computeCalleeSummary(
              engine, flow.callTarget, image, facts, cache, inProgress, depth + 1, visitsLeft,
              localUncertain);
          mayRead |= static_cast<uint8_t>(sub.mayRead & ~written);
          if (!sub.mayReturn) {
            break;
          }
          // After a returning call, caller-saved argument registers x0..x7 are
          // clobbered by the AAPCS64 calling convention.
          written = 0xffu;
        } else {
          mayRead |= static_cast<uint8_t>(~written & 0xffu);
          written = 0xffu;
        }
      }

      if (flow.kind == spec::FlowKind::Fallthrough) {
        va += width;
        continue;
      }
      if (flow.kind == spec::FlowKind::Return) {
        mayReturn = true;
        break;
      }
      if (flow.kind == spec::FlowKind::Unreachable) {
        break;
      }
      if (flow.kind == spec::FlowKind::Branch && flow.target != 0) {
        if (flow.target != calleeVa && spec::isCallOnlyLandingPad(engine, image, flow.target)) {
          // Tail call to another function entry (`bti c`): analyze as callee!
          const CalleeArityEntry sub = computeCalleeSummary(
              engine, flow.target, image, facts, cache, inProgress, depth + 1, visitsLeft,
              localUncertain);
          mayRead |= static_cast<uint8_t>(sub.mayRead & ~written);
          mayReturn |= sub.mayReturn;
        } else {
          enqueue(flow.target, written);
        }
        break;
      }
      if (flow.kind == spec::FlowKind::CondBranch) {
        if (flow.target != 0) enqueue(flow.target, written);
        if (flow.fallthrough != 0) enqueue(flow.fallthrough, written);
        break;
      }
      // IndirectBranch or Unknown: conservatively assume any unwritten arg may be read.
      mayRead |= static_cast<uint8_t>(~written & 0xffu);
      mayReturn = true;
      break;
    }
  }

  return finalize(CalleeArityEntry{mayRead, mayReturn, false});
}

}  // namespace

std::optional<std::size_t> proveAArch64CalleeRegisterArity(
    uint64_t calleeVa, const ByteReader& image, const MemoryFacts& facts,
    CalleeArityCache* cache) {
  if (!image || calleeVa == 0) {
    return std::nullopt;
  }
  const spec::SpecEngine* engine = spec::defaultSpecEngine(Arch::AArch64);
  if (engine == nullptr) {
    return std::nullopt;
  }
  std::unordered_set<uint64_t> inProgress;
  std::size_t visitsLeft = kMaxArityVisits;
  bool uncertain = false;
  const CalleeArityEntry summary = computeCalleeSummary(*engine, calleeVa, image, facts, cache,
                                                        inProgress, 0, visitsLeft, uncertain);
  if (summary.mayRead == 0xffu) {
    return std::nullopt;
  }
  std::size_t arity = 0;
  for (unsigned r = 0; r < 8; ++r) {
    if ((summary.mayRead & (1u << r)) != 0) {
      arity = r + 1;
    }
  }
  XDEC_LOG_DEBUG(arityLog(), "proved callee {:#x} reads at most {} arg register(s) (mask={:#x})",
                 calleeVa, arity, summary.mayRead);
  return arity;
}

}  // namespace xdec::analysis
