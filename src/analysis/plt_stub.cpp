// pltGotSlot / importNameForPltStub: spec-driven PLT/Mach-O import stub
// recognition via `SpecEngine::stepAbstract` (zero hand-coded instruction
// bitmask decoders).
#include "xdec/analysis/plt_stub.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <unordered_map>
#include <vector>

#include "xdec/spec/abstract_eval.h"

namespace xdec::analysis {

namespace {

constexpr unsigned kMaxBranchIslandHops = 16;
constexpr unsigned kMaxStubInsns = 5;

struct StubDecode {
  std::optional<uint64_t> gotSlot;
  std::optional<uint64_t> objcSelectorSlot;
};

[[nodiscard]] StubDecode decodeStub(const ByteReader& reader, uint64_t entryVa) {
  const spec::SpecEngine* engine = spec::defaultSpecEngine(Arch::AArch64);
  if (engine == nullptr || !reader) {
    return {};
  }
  const unsigned width = engine->program().insnWidth / 8u;
  const auto& rf = engine->program().registers;
  const il::RegId x1Root = rf.find("x1").valid() ? rf.rootOf(rf.find("x1")) : il::RegId{};
  const il::RegId x16Root = rf.find("x16").valid() ? rf.rootOf(rf.find("x16")) : il::RegId{};
  const il::RegId x17Root = rf.find("x17").valid() ? rf.rootOf(rf.find("x17")) : il::RegId{};

  std::vector<uint64_t> visited;
  visited.reserve(4);
  uint64_t stubVa = entryVa;
  std::optional<uint64_t> selectorSlot;

  spec::AbstractScratch scratch;
  for (unsigned hop = 0; hop < kMaxBranchIslandHops; ++hop) {
    if (std::find(visited.begin(), visited.end(), stubVa) != visited.end()) {
      return {};
    }
    visited.push_back(stubVa);

    spec::AbstractState state(rf);
    std::unordered_map<uint32_t, uint64_t> loadedSlot;
    uint64_t curVa = stubVa;
    bool jumpedIsland = false;

    for (unsigned step = 0; step < kMaxStubInsns; ++step) {
      std::array<std::byte, 16> raw{};
      if (!reader(curVa, std::span<std::byte>{raw}.first(width)).hasValue()) {
        // Minimal 8/12-byte synthetic fixture without trailing `br`: accept
        // ONLY when a GOT slot was loaded into IP0/IP1 (`x16`/`x17`).
        if (x16Root.valid()) {
          if (const auto it = loadedSlot.find(x16Root.index()); it != loadedSlot.end()) {
            return StubDecode{it->second, selectorSlot};
          }
        }
        if (x17Root.valid()) {
          if (const auto it = loadedSlot.find(x17Root.index()); it != loadedSlot.end()) {
            return StubDecode{it->second, selectorSlot};
          }
        }
        return {};
      }

      const spec::DecodedInsn insn =
          engine->decode(std::span<const std::byte>{raw}.first(width), curVa);
      if (!insn.valid) {
        return {};
      }

      std::optional<uint64_t> insnLoadSlot;
      std::vector<uint32_t> insnReadRoots;
      bool sawStore = false;

      spec::AbstractHooks hooks;
      hooks.onLoad = [&](uint64_t, const spec::AbstractVal& addr, unsigned bytes) {
        if (bytes == 8 && addr.isConst()) {
          insnLoadSlot = addr.values[0];
        }
      };
      hooks.onStore = [&](uint64_t, const spec::AbstractVal&, const spec::AbstractVal&, unsigned) {
        sawStore = true;
      };
      hooks.onReadReg = [&](uint64_t, il::RegId reg) {
        if (rf.contains(reg)) {
          insnReadRoots.push_back(rf.rootOf(reg).index());
        }
      };
      hooks.onWriteReg = [&](uint64_t, il::RegId reg, const spec::AbstractVal&) {
        if (!rf.contains(reg)) return;
        const uint32_t root = rf.rootOf(reg).index();
        if (insnLoadSlot.has_value()) {
          loadedSlot[root] = *insnLoadSlot;
        } else {
          loadedSlot.erase(root);
        }
      };

      const spec::InsnFlow flow = spec::stepAbstract(*engine, insn, state, hooks, &scratch);
      if (sawStore || flow.calls) {
        return {};
      }

      if (flow.kind == spec::FlowKind::Branch && flow.target != 0) {
        // Apple `__objc_stubs` selector trampoline: loaded `__objc_selrefs` into `x1`,
        // then unconditionally branched to `_objc_msgSend` stub.
        if (!selectorSlot.has_value() && x1Root.valid()) {
          if (const auto it = loadedSlot.find(x1Root.index()); it != loadedSlot.end()) {
            selectorSlot = it->second;
          }
        }
        stubVa = flow.target;
        jumpedIsland = true;
        break;
      }

      if (flow.kind == spec::FlowKind::IndirectBranch) {
        // Per AAPCS64, linker PLT / Mach-O import stubs may only clobber IP0/IP1
        // (`x16`/`x17`); an intra-function trampoline branching through `x8`..`x15`
        // (e.g. `adrp x8; add x8; ldr x8, [x8, #off]; br x8`) is NOT a PLT stub.
        for (const uint32_t root : insnReadRoots) {
          const bool isIpReg =
              (x16Root.valid() && root == x16Root.index()) ||
              (x17Root.valid() && root == x17Root.index());
          if (!isIpReg) continue;
          if (const auto it = loadedSlot.find(root); it != loadedSlot.end()) {
            return StubDecode{it->second, selectorSlot};
          }
        }
        return {};
      }

      if (flow.terminates()) {
        return {};
      }
      curVa += width;
    }

    if (!jumpedIsland) {
      return {};
    }
  }
  return {};
}

}  // namespace

std::optional<uint64_t> pltGotSlot(const ByteReader& reader, uint64_t stubVa) {
  return decodeStub(reader, stubVa).gotSlot;
}

std::optional<uint64_t> objcStubSelectorSlot(const ByteReader& reader, uint64_t stubVa) {
  return decodeStub(reader, stubVa).objcSelectorSlot;
}

std::optional<std::string> importNameForPltStub(uint64_t stubVa, const ByteReader& reader,
                                                const MemoryFacts& facts) {
  const std::optional<uint64_t> got = pltGotSlot(reader, stubVa);
  if (!got.has_value()) {
    return std::nullopt;
  }
  const LoaderValue bound = facts.loaderValueAt(*got);
  if (bound.importName.empty()) {
    return std::nullopt;
  }
  return bound.importName;
}

std::optional<uint64_t> definitionBehind(uint64_t target, const ByteReader& reader,
                                         const MemoryFacts& facts) {
  const std::optional<uint64_t> got = pltGotSlot(reader, target);
  if (!got.has_value()) {
    return target;
  }
  const LoaderValue bound = facts.loaderValueAt(*got);
  if (!bound.hasAddress || !facts.isExecutable(bound.address)) {
    return std::nullopt;
  }
  return bound.address;
}

}  // namespace xdec::analysis
