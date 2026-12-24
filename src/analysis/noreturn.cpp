// isNoreturnCallTarget: PLT stub -> GOT slot -> known-noreturn symbol name.
// isProvablyNoreturnTarget: bounded CFG non-termination proof for stripped
// statically linked binaries where no PLT/import metadata exists.
#include "xdec/analysis/noreturn.h"

#include <array>
#include <deque>
#include <unordered_set>

#include "xdec/spec/engine.h"

namespace xdec::analysis {

namespace {

constexpr unsigned kMaxNoreturnCallDepth = 8;
constexpr std::size_t kMaxNoreturnBlocks = 64;
constexpr std::size_t kMaxNoreturnInsns = 512;

// The handful of C runtime / libc entry points every eval case gets to rely
// on never returning. Widening this list is safe (see the header); narrowing
// it is not, so nothing here is included on a guess -- each one is a
// standard part of glibc/bionic with that exact contract.
constexpr std::array<std::string_view, 16> kNoreturnSymbols = {
    "__stack_chk_fail", "abort",          "exit",              "_exit",
    "__assert_fail",    "__assert2",      "quick_exit",        "longjmp",
    "__assert_rtn",     "objc_exception_throw", "_Unwind_Resume", "__cxa_throw",
    "abort_with_reason", "abort_with_payload", "__chk_fail",    "__fortify_fail",
};

[[nodiscard]] bool matchesNoreturnSymbol(std::string_view name) noexcept {
  for (const std::string_view candidate : kNoreturnSymbols) {
    if (name == candidate) {
      return true;
    }
  }
  return false;
}

[[nodiscard]] bool proveNoreturnImpl(const spec::SpecEngine& engine, uint64_t target,
                                     const ByteReader& reader, const MemoryFacts& facts,
                                     NoreturnCache* cache,
                                     std::unordered_set<uint64_t>& inProgress, unsigned depth,
                                     bool& usedCycle, bool& hitDepthLimit) {
  if (cache != nullptr) {
    if (const auto found = cache->results.find(target); found != cache->results.end()) {
      return found->second;
    }
  }
  if (isNoreturnCallTarget(target, reader, facts)) {
    return true;
  }
  if (inProgress.contains(target)) {
    // A direct recursive cycle with no returning escape path cannot return.
    // Mark `usedCycle` so intermediate SCC members are not prematurely cached.
    usedCycle = true;
    return true;
  }
  if (depth >= kMaxNoreturnCallDepth) {
    // Inconclusive solely because of caller recursion depth; propagate upward
    // so neither this target nor its ancestors poison the cache with `false`.
    hitDepthLimit = true;
    return false;
  }
  if (const std::optional<uint64_t> definition = definitionBehind(target, reader, facts);
      definition.has_value() && *definition != target) {
    return proveNoreturnImpl(engine, *definition, reader, facts, cache, inProgress, depth + 1,
                             usedCycle, hitDepthLimit);
  }
  const unsigned width = engine.program().insnWidth / 8;
  if (width == 0 || width > 16 || !reader) {
    return false;
  }

  inProgress.insert(target);
  bool localCycle = false;
  bool localHitDepthLimit = false;

  const auto finalize = [&](bool verdict) -> bool {
    inProgress.erase(target);
    if (localCycle) {
      usedCycle = true;
    }
    if (localHitDepthLimit) {
      hitDepthLimit = true;
    }
    // Only cache unconditional verdicts:
    //  - Never cache a `true` that relied on an outer in-progress cycle.
    //  - Never cache a `false` that was inconclusive due to `depth` exhaustion.
    if (cache != nullptr) {
      const bool safeTrue = verdict && (!localCycle || inProgress.empty());
      const bool safeFalse = !verdict && !localHitDepthLimit;
      if (safeTrue || safeFalse) {
        cache->results.emplace(target, verdict);
      }
    }
    return verdict;
  };

  std::unordered_set<uint64_t> visitedBlocks;
  std::deque<uint64_t> worklist;
  worklist.push_back(target);
  visitedBlocks.insert(target);
  std::size_t insnsScanned = 0;

  while (!worklist.empty()) {
    uint64_t at = worklist.front();
    worklist.pop_front();

    for (;;) {
      if (++insnsScanned > kMaxNoreturnInsns) {
        return finalize(false);
      }
      if (facts.executable && !facts.executable(at)) {
        return finalize(false);
      }
      std::array<std::byte, 16> storage{};
      if (!reader(at, std::span<std::byte>{storage}.first(width)).hasValue()) {
        return finalize(false);
      }
      const spec::DecodedInsn insn =
          engine.decode(std::span<const std::byte>{storage}.first(width), at);
      const spec::InsnFlow flow = engine.probe(insn);
      at += width;

      if (flow.calls && flow.callTargetKnown) {
        if (proveNoreturnImpl(engine, flow.callTarget, reader, facts, cache, inProgress,
                              depth + 1, localCycle, localHitDepthLimit)) {
          // Proven noreturn callee: execution never reaches fallthrough.
          break;
        }
      }
      if (!flow.terminates()) {
        continue;
      }
      switch (flow.kind) {
        case spec::FlowKind::Unreachable:
          // Hard trap (`brk`, etc.): path cannot return.
          break;
        case spec::FlowKind::Branch: {
          if (flow.target == 0) {
            return finalize(false);
          }
          if (visitedBlocks.insert(flow.target).second) {
            if (visitedBlocks.size() > kMaxNoreturnBlocks) {
              return finalize(false);
            }
            worklist.push_back(flow.target);
          }
          break;
        }
        case spec::FlowKind::CondBranch: {
          for (const uint64_t succ : {flow.target, flow.fallthrough}) {
            if (succ == 0) {
              return finalize(false);
            }
            if (visitedBlocks.insert(succ).second) {
              if (visitedBlocks.size() > kMaxNoreturnBlocks) {
                return finalize(false);
              }
              worklist.push_back(succ);
            }
          }
          break;
        }
        case spec::FlowKind::Return:
        case spec::FlowKind::IndirectBranch:
        case spec::FlowKind::Unknown:
        case spec::FlowKind::Fallthrough:
          return finalize(false);
      }
      break;
    }
  }

  return finalize(true);
}

}  // namespace

bool isKnownNoreturnSymbol(std::string_view name) noexcept {
  if (matchesNoreturnSymbol(name)) {
    return true;
  }
  // Mach-O C symbols carry one leading underscore (`___stack_chk_fail`,
  // `_abort`, `__exit`). Strip one underscore and check again so Darwin
  // binaries share the same runtime noreturn contract without duplicating
  // every entry.
  if (name.size() > 1 && name.front() == '_') {
    return matchesNoreturnSymbol(name.substr(1));
  }
  return false;
}

bool isNoreturnCallTarget(uint64_t target, const ByteReader& reader, const MemoryFacts& facts) {
  const std::optional<std::string> imported = importNameForPltStub(target, reader, facts);
  return imported.has_value() && isKnownNoreturnSymbol(*imported);
}

bool isProvablyNoreturnTarget(const spec::SpecEngine& engine, uint64_t target,
                              const ByteReader& reader, const MemoryFacts& facts,
                              NoreturnCache* cache) {
  std::unordered_set<uint64_t> inProgress;
  bool usedCycle = false;
  bool hitDepthLimit = false;
  return proveNoreturnImpl(engine, target, reader, facts, cache, inProgress, 0, usedCycle,
                           hitDepthLimit);
}

}  // namespace xdec::analysis
