#include "xdec/analysis/xrefs.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <thread>
#include <unordered_map>
#include <unordered_set>

#include "xdec/analysis/plt_stub.h"
#include "xdec/obs/job.h"
#include "xdec/spec/abstract_eval.h"

namespace xdec::analysis {

namespace {

[[nodiscard]] bool containsCaseInsensitive(std::string_view haystack,
                                           std::string_view needle) noexcept {
  if (needle.empty()) {
    return true;
  }
  if (needle.size() > haystack.size()) {
    return false;
  }
  const auto it = std::search(
      haystack.begin(), haystack.end(), needle.begin(), needle.end(),
      [](char a, char b) {
        return std::tolower(static_cast<unsigned char>(a)) ==
               std::tolower(static_cast<unsigned char>(b));
      });
  return it != haystack.end();
}

struct StubTargets {
  uint64_t gotSlot = 0;
  uint64_t selSlot = 0;
  uint64_t branchFinal = 0;
};

[[nodiscard]] uint64_t chaseUncondBranches(const spec::SpecEngine& engine,
                                           const ByteReader& reader, uint64_t entryVa) {
  const unsigned width = engine.program().insnWidth / 8u;
  uint64_t cur = entryVa;
  for (unsigned hop = 0; hop < 6; ++hop) {
    std::array<std::byte, 16> buf{};
    if (!reader(cur, std::span<std::byte>{buf}.first(width)).hasValue()) {
      break;
    }
    const spec::DecodedInsn insn =
        engine.decode(std::span<const std::byte>{buf}.first(width), cur);
    const spec::InsnFlow flow = engine.probe(insn);
    if (flow.kind != spec::FlowKind::Branch || flow.target == 0) {
      break;
    }
    cur = flow.target;
  }
  return cur;
}

}  // namespace

std::string_view toString(XrefKind kind) noexcept {
  switch (kind) {
    case XrefKind::Call: return "call";
    case XrefKind::Branch: return "branch";
    case XrefKind::Address: return "addr";
    case XrefKind::DataRead: return "read";
    case XrefKind::DataWrite: return "write";
  }
  return "unknown";
}

std::vector<ImageStringHit> scanCStringSections(
    std::span<const StringSectionSpan> sections, const StringScanOptions& options) {
  obs::checkpoint("strings");
  obs::reportProgress("strings", "scanning string sections");
  std::vector<ImageStringHit> hits;
  std::size_t scannedBytes = 0;
  for (const StringSectionSpan& sec : sections) {
    const std::size_t n = sec.bytes.size();
    std::size_t i = 0;
    while (i < n) {
      if ((scannedBytes & 65535u) == 0) {
        obs::checkpoint("strings");
      }
      ++scannedBytes;
      const auto ch0 = static_cast<unsigned char>(sec.bytes[i]);
      if (ch0 < 0x20 || ch0 > 0x7e) {
        ++i;
        continue;
      }
      const std::size_t start = i;
      while (i < n) {
        const auto ch = static_cast<unsigned char>(sec.bytes[i]);
        if (ch == 0) {
          break;
        }
        if (ch < 0x20 || ch > 0x7e) {
          i = start;
          break;
        }
        if (i - start >= options.maxLength) {
          break;
        }
        ++i;
      }
      if (i > start && i < n && static_cast<unsigned char>(sec.bytes[i]) == 0) {
        const std::size_t len = i - start;
        if (len >= options.minLength) {
          std::string_view text{reinterpret_cast<const char*>(sec.bytes.data() + start), len};
          if (containsCaseInsensitive(text, options.filter)) {
            hits.push_back(ImageStringHit{sec.va + start, sec.name, std::string{text}});
            if (options.limit != 0 && hits.size() >= options.limit) {
              return hits;
            }
          }
        }
        ++i;
      } else {
        i = start + 1;
      }
    }
  }
  return hits;
}

std::vector<XrefHit> scanAarch64Xrefs(std::span<const CodeSpan> code,
                                      std::span<const uint64_t> targets,
                                      const ByteReader& reader,
                                      const XrefScanOptions& options) {
  if (targets.empty() || code.empty()) {
    return {};
  }
  const spec::SpecEngine* engine = spec::defaultSpecEngine(Arch::AArch64);
  if (engine == nullptr) {
    return {};
  }
  const unsigned width = engine->program().insnWidth / 8u;
  if (width == 0 || width > 16) {
    return {};
  }

  std::unordered_set<uint64_t> targetSet(targets.begin(), targets.end());

  struct Slice {
    uint64_t va;
    uint64_t emitFromVa;
    std::span<const std::byte> bytes;
  };
  constexpr std::size_t kChunkBytes = 4u * 1024u * 1024u;
  const std::size_t overlapBytes = static_cast<std::size_t>(options.adrpWindow) * width;
  std::vector<Slice> slices;
  for (const CodeSpan& span : code) {
    const std::size_t aligned = (span.bytes.size() / width) * width;
    for (std::size_t off = 0; off < aligned; off += kChunkBytes) {
      const std::size_t len = std::min(kChunkBytes, aligned - off);
      const std::size_t lead = std::min(off, overlapBytes);
      slices.push_back(
          Slice{span.va + off - lead, span.va + off, span.bytes.subspan(off - lead, len + lead)});
    }
  }

  unsigned numThreads = options.threads;
  if (numThreads == 0) {
    const unsigned hw = std::thread::hardware_concurrency();
    numThreads = std::min<unsigned>(
        hw == 0 ? 4u : hw, static_cast<unsigned>(std::max<std::size_t>(1, slices.size())));
  }
  numThreads = std::max(1u, numThreads);

  obs::checkpoint("xrefs");
  obs::reportProgress("xrefs", "scanning executable code for cross-references", 0, slices.size());
  const obs::Job* activeJob = obs::Job::current();
  std::vector<std::vector<XrefHit>> perThread(numThreads);
  std::atomic<std::size_t> nextSlice{0};
  std::atomic<std::size_t> totalHits{0};

  const auto stopRequested = [&]() noexcept -> bool {
    if (activeJob != nullptr && activeJob->stopReason() != obs::StopReason::None) {
      return true;
    }
    return options.limit != 0 && totalHits.load(std::memory_order_relaxed) >= options.limit;
  };

  const auto worker = [&](unsigned tid) {
    std::unordered_map<uint64_t, StubTargets> stubCache;
    auto& out = perThread[tid];
    const auto& rf = engine->program().registers;
    spec::AbstractState state(rf);
    spec::AbstractScratch scratch;

    const auto recordHit = [&](XrefHit hit) {
      out.push_back(hit);
      if (options.limit != 0) {
        totalHits.fetch_add(1, std::memory_order_relaxed);
      }
    };

    for (;;) {
      if (stopRequested()) {
        break;
      }
      const std::size_t idx = nextSlice.fetch_add(1, std::memory_order_relaxed);
      if (idx >= slices.size()) {
        break;
      }
      const Slice slice = slices[idx];
      state.clear();
      const std::size_t count = slice.bytes.size() / width;

      bool emitHit = false;
      bool insnHadMem = false;
      uint64_t curPc = 0;

      spec::AbstractHooks hooks;
      hooks.onLoad = [&](uint64_t, const spec::AbstractVal& addr, unsigned) {
        insnHadMem = true;
        if (!emitHit || !addr.isFinite()) return;
        for (const uint64_t va : addr.finiteValues()) {
          if (targetSet.contains(va)) {
            recordHit(XrefHit{curPc, va, 0, XrefKind::DataRead});
          }
        }
      };
      hooks.onStore = [&](uint64_t, const spec::AbstractVal& addr, const spec::AbstractVal&,
                          unsigned) {
        insnHadMem = true;
        if (!emitHit || !addr.isFinite()) return;
        for (const uint64_t va : addr.finiteValues()) {
          if (targetSet.contains(va)) {
            recordHit(XrefHit{curPc, va, 0, XrefKind::DataWrite});
          }
        }
      };
      hooks.onWriteReg = [&](uint64_t, il::RegId reg, const spec::AbstractVal& val) {
        if (!emitHit || insnHadMem || !val.isConst()) return;
        if (!rf.contains(reg) || rf[reg].regClass != il::RegClass::General) return;
        const uint64_t va = val.values[0];
        if (targetSet.contains(va)) {
          recordHit(XrefHit{curPc, va, 0, XrefKind::Address});
        }
      };

      for (std::size_t i = 0; i < count; ++i) {
        if ((i & 4095u) == 0 && stopRequested()) {
          break;
        }
        curPc = slice.va + static_cast<uint64_t>(i) * width;
        emitHit = curPc >= slice.emitFromVa;
        insnHadMem = false;

        const spec::DecodedInsn insn =
            engine->decode(slice.bytes.subspan(i * width, width), curPc);
        const spec::InsnFlow flow = spec::stepAbstract(*engine, insn, state, hooks, &scratch);

        const bool isDirectCall = flow.calls && flow.callTargetKnown;
        const bool isDirectBranch = (flow.kind == spec::FlowKind::Branch && flow.target != 0);
        if (isDirectCall || isDirectBranch) {
          const uint64_t branchDest = isDirectCall ? flow.callTarget : flow.target;
          const XrefKind kind = isDirectCall ? XrefKind::Call : XrefKind::Branch;
          if (emitHit) {
            if (targetSet.contains(branchDest)) {
              recordHit(XrefHit{curPc, branchDest, 0, kind});
            } else if (options.followStubs && reader) {
              auto it = stubCache.find(branchDest);
              if (it == stubCache.end()) {
                StubTargets st{};
                if (const auto g = pltGotSlot(reader, branchDest)) st.gotSlot = *g;
                if (const auto s = objcStubSelectorSlot(reader, branchDest)) st.selSlot = *s;
                const uint64_t chased = chaseUncondBranches(*engine, reader, branchDest);
                if (chased != branchDest) st.branchFinal = chased;
                it = stubCache.emplace(branchDest, st).first;
              }
              if (it->second.gotSlot != 0 && targetSet.contains(it->second.gotSlot)) {
                recordHit(XrefHit{curPc, it->second.gotSlot, branchDest, kind});
              }
              if (it->second.selSlot != 0 && targetSet.contains(it->second.selSlot)) {
                recordHit(XrefHit{curPc, it->second.selSlot, branchDest, kind});
              }
              if (it->second.branchFinal != 0 && targetSet.contains(it->second.branchFinal)) {
                recordHit(XrefHit{curPc, it->second.branchFinal, branchDest, kind});
              }
            }
          }
          if (isDirectCall) {
            state.clear();
          }
        } else if (flow.calls || flow.kind == spec::FlowKind::Return ||
                   flow.kind == spec::FlowKind::IndirectBranch) {
          state.clear();
        }
      }
    }
  };

  if (numThreads == 1) {
    worker(0);
  } else {
    std::vector<std::thread> pool;
    pool.reserve(numThreads);
    for (unsigned t = 0; t < numThreads; ++t) {
      pool.emplace_back(worker, t);
    }
    for (auto& th : pool) {
      th.join();
    }
  }
  obs::checkpoint("xrefs");

  std::vector<XrefHit> hits;
  for (auto& vec : perThread) {
    hits.insert(hits.end(), vec.begin(), vec.end());
  }
  std::sort(hits.begin(), hits.end(),
            [](const XrefHit& a, const XrefHit& b) { return a.insnVa < b.insnVa; });
  if (options.limit != 0 && hits.size() > options.limit) {
    hits.resize(options.limit);
  }
  return hits;
}

}  // namespace xdec::analysis
