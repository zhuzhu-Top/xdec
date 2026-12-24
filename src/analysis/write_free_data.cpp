#include "xdec/analysis/write_free_data.h"

#include <algorithm>
#include <bit>
#include <cstddef>
#include <cstdint>
#include <thread>
#include <utility>
#include <vector>

#include "xdec/obs/job.h"
#include "xdec/spec/abstract_eval.h"

namespace xdec::analysis {

namespace {

constexpr uint64_t kMaxTotalBitmapBytes = 16ULL * 1024ULL * 1024ULL;
constexpr std::size_t kMinInsnsPerThread = 65536;

[[nodiscard]] bool inAnySpan(std::span<const WritableDataSpan> spans, uint64_t va) noexcept {
  for (const auto& s : spans) {
    if (va >= s.va && va - s.va < s.size) {
      return true;
    }
  }
  return false;
}

[[nodiscard]] uint64_t spanEndContaining(std::span<const WritableDataSpan> spans,
                                         uint64_t va) noexcept {
  for (const auto& s : spans) {
    if (va >= s.va && va - s.va < s.size) {
      return s.va + s.size;
    }
  }
  return va;
}

[[nodiscard]] uint64_t objectEndAfter(const std::vector<uint64_t>& anchors,
                                      std::span<const WritableDataSpan> spans,
                                      uint64_t base) noexcept {
  const uint64_t spanEnd = spanEndContaining(spans, base);
  if (spanEnd <= base) {
    return base;
  }
  const auto it = std::upper_bound(anchors.begin(), anchors.end(), base);
  uint64_t end = (it != anchors.end() && *it < spanEnd) ? *it : spanEnd;
  if (end - base < 8 && base + 8 <= spanEnd) {
    end = base + 8;
  }
  return end;
}

struct ChunkFindings {
  std::vector<uint64_t> anchors;
  std::vector<std::pair<uint64_t, uint64_t>> directWrites;
  std::vector<uint64_t> objectEscapes;
};

void scanChunk(const spec::SpecEngine& engine, uint64_t baseVa,
               std::span<const std::byte> bytes, unsigned insnWidth,
               std::span<const WritableDataSpan> validSpans, const obs::Job* activeJob,
               ChunkFindings& out) {
  const std::size_t count = bytes.size() / insnWidth;
  const auto& rf = engine.program().registers;

  // Identify general-purpose register indices for conservative call/return escape
  // checks without naming any architecture-specific register strings.
  std::vector<il::RegId> gpRegs;
  gpRegs.reserve(rf.size());
  for (uint32_t i = 0; i < rf.size(); ++i) {
    const il::RegId rid{i};
    if (!rf[rid].isSubRegister() && rf[rid].regClass == il::RegClass::General) {
      gpRegs.push_back(rid);
    }
  }
  const std::size_t maxArgRegs = std::min<std::size_t>(8, gpRegs.size());

  auto recordAnchorVal = [&](const spec::AbstractVal& v) {
    if (v.isFinite()) {
      for (const uint64_t va : v.finiteValues()) {
        if (inAnySpan(validSpans, va)) {
          out.anchors.push_back(va);
        }
      }
    }
  };
  auto recordEscapeVal = [&](const spec::AbstractVal& v) {
    if (v.isFinite()) {
      for (const uint64_t va : v.finiteValues()) {
        if (inAnySpan(validSpans, va)) {
          out.anchors.push_back(va);
          out.objectEscapes.push_back(va);
        }
      }
    } else if (v.isIndexed() && inAnySpan(validSpans, v.values[0])) {
      out.anchors.push_back(v.values[0]);
      out.objectEscapes.push_back(v.values[0]);
    }
  };

  spec::AbstractState state(rf);
  spec::AbstractScratch scratch;

  spec::AbstractHooks hooks;
  hooks.isPointerBase = [&](uint64_t va) noexcept { return inAnySpan(validSpans, va); };
  hooks.onLoad = [&](uint64_t, const spec::AbstractVal& addr, unsigned) {
    recordAnchorVal(addr);
  };
  hooks.onStore = [&](uint64_t, const spec::AbstractVal& addr, const spec::AbstractVal& val,
                      unsigned widthBytes) {
    if (addr.isFinite()) {
      for (const uint64_t va : addr.finiteValues()) {
        if (inAnySpan(validSpans, va)) {
          out.anchors.push_back(va);
          out.directWrites.emplace_back(va, va + widthBytes);
        }
      }
    } else if (addr.isIndexed() && inAnySpan(validSpans, addr.values[0])) {
      out.anchors.push_back(addr.values[0]);
      out.objectEscapes.push_back(addr.values[0]);
    }
    // Storing a `.data` pointer value into memory escapes that pointer.
    recordEscapeVal(val);
  };
  hooks.onCall = [&](uint64_t, const spec::AbstractVal&, const spec::AbstractState& st) {
    for (std::size_t r = 0; r < maxArgRegs; ++r) {
      recordEscapeVal(st.read(gpRegs[r]));
    }
  };
  hooks.onReturn = [&](uint64_t, const spec::AbstractState& st) {
    if (!gpRegs.empty()) {
      recordEscapeVal(st.read(gpRegs[0]));
    }
  };
  hooks.onIntrinsic = [&](uint64_t, std::string_view name,
                          std::span<const spec::AbstractVal> args,
                          const spec::AbstractState& st) {
    for (const auto& arg : args) {
      recordEscapeVal(arg);
    }
    // Unmodeled memory/atomic/syscall intrinsics may write through any live
    // register-held `.data` pointer; conservatively mark all live `.data` bases.
    const bool mayWriteUnknownReg =
        name.find("memory") != std::string_view::npos ||
        name.find("store") != std::string_view::npos ||
        name.find("atomic") != std::string_view::npos ||
        name.find("svc") != std::string_view::npos ||
        name.find("syscall") != std::string_view::npos;
    if (mayWriteUnknownReg) {
      for (const auto& rv : st.rootValues()) {
        recordEscapeVal(rv);
      }
    }
  };
  hooks.onUnimplemented = [&](uint64_t, std::string_view, const spec::AbstractState& st) {
    for (const auto& rv : st.rootValues()) {
      recordEscapeVal(rv);
    }
  };

  for (std::size_t i = 0; i < count; ++i) {
    if ((i & 4095u) == 0 && activeJob != nullptr &&
        activeJob->stopReason() != obs::StopReason::None) {
      return;
    }
    const uint64_t pc = baseVa + static_cast<uint64_t>(i) * insnWidth;
    const spec::DecodedInsn insn =
        engine.decode(bytes.subspan(i * insnWidth, insnWidth), pc);
    const spec::InsnFlow flow = spec::stepAbstract(engine, insn, state, hooks, &scratch);

    // Record exact `.data` addresses materialized in any general register so
    // distinct adjacent global objects establish clean anchor boundaries.
    for (const auto& rv : state.rootValues()) {
      if (rv.isConst() && inAnySpan(validSpans, rv.values[0])) {
        out.anchors.push_back(rv.values[0]);
      }
    }

    // Clear per-basic-block abstract state across calls and unconditional control transfers.
    if (flow.calls || flow.kind == spec::FlowKind::Branch ||
        flow.kind == spec::FlowKind::IndirectBranch || flow.kind == spec::FlowKind::Return ||
        flow.kind == spec::FlowKind::Unreachable || flow.kind == spec::FlowKind::Unknown) {
      state.clear();
    }
  }
}

}  // namespace

void WriteFreeDataIndex::markMutable(uint64_t start, uint64_t end) noexcept {
  if (end <= start) {
    return;
  }
  for (auto& reg : regions_) {
    const uint64_t regEnd = reg.va + reg.size;
    if (end <= reg.va || start >= regEnd) {
      continue;
    }
    const uint64_t lo = std::max(start, reg.va) - reg.va;
    const uint64_t hi = std::min(end, regEnd) - reg.va;
    for (uint64_t i = lo; i < hi; ++i) {
      reg.mutableBits[i >> 6] |= (uint64_t{1} << (i & 63u));
    }
  }
}

WriteFreeDataIndex WriteFreeDataIndex::analyze(
    const spec::SpecEngine& engine,
    std::span<const CodeSpan> code,
    std::span<const WritableDataSpan> dataSpans,
    std::span<const MutableRange> preExcluded,
    std::span<const uint64_t> dataPointerTargets) {
  WriteFreeDataIndex out;
  const unsigned insnWidth = engine.program().insnWidth / 8u;
  if (insnWidth == 0 || insnWidth > 16) {
    return out;
  }

  std::vector<WritableDataSpan> validSpans;
  validSpans.reserve(dataSpans.size());
  uint64_t totalBytes = 0;
  for (const auto& s : dataSpans) {
    if (s.size == 0 || totalBytes + s.size > kMaxTotalBitmapBytes) {
      continue;
    }
    totalBytes += s.size;
    validSpans.push_back(s);
    Region reg;
    reg.va = s.va;
    reg.size = s.size;
    reg.mutableBits.assign(static_cast<std::size_t>((s.size + 63u) / 64u), 0ULL);
    out.regions_.push_back(std::move(reg));
  }
  out.totalBytes_ = totalBytes;
  if (validSpans.empty() || code.empty()) {
    return out;
  }

  for (const auto& ex : preExcluded) {
    out.markMutable(ex.start, ex.end);
  }

  // Split executable spans into instruction-aligned chunks for parallel scanning.
  struct WorkItem {
    uint64_t va = 0;
    std::span<const std::byte> bytes;
  };
  std::vector<WorkItem> work;
  const unsigned hwThreads = std::max(1u, std::thread::hardware_concurrency());
  for (const auto& span : code) {
    const std::size_t totalInsns = span.bytes.size() / insnWidth;
    if (totalInsns == 0) continue;
    const std::size_t parts =
        std::min<std::size_t>(hwThreads, std::max<std::size_t>(1, totalInsns / kMinInsnsPerThread));
    const std::size_t insnsPerPart = (totalInsns + parts - 1) / parts;
    for (std::size_t p = 0; p < parts; ++p) {
      const std::size_t startInsn = p * insnsPerPart;
      if (startInsn >= totalInsns) break;
      const std::size_t endInsn = std::min(totalInsns, startInsn + insnsPerPart);
      work.push_back(WorkItem{
          span.va + static_cast<uint64_t>(startInsn) * insnWidth,
          span.bytes.subspan(startInsn * insnWidth, (endInsn - startInsn) * insnWidth),
      });
    }
  }

  obs::checkpoint("write-free");
  obs::reportProgress("write-free", "scanning executable code for writes to writable data");

  const obs::Job* activeJob = obs::Job::current();
  std::vector<ChunkFindings> findings(work.size());
  if (work.size() <= 1) {
    if (!work.empty()) {
      scanChunk(engine, work[0].va, work[0].bytes, insnWidth, validSpans, activeJob, findings[0]);
    }
  } else {
    std::vector<std::thread> threads;
    threads.reserve(work.size());
    for (std::size_t i = 0; i < work.size(); ++i) {
      threads.emplace_back([&, i]() {
        scanChunk(engine, work[i].va, work[i].bytes, insnWidth, validSpans, activeJob, findings[i]);
      });
    }
    for (auto& t : threads) {
      t.join();
    }
  }
  obs::checkpoint("write-free");

  std::vector<uint64_t> anchors;
  std::vector<std::pair<uint64_t, uint64_t>> directWrites;
  std::vector<uint64_t> objectEscapes;

  for (const uint64_t ptrTarget : dataPointerTargets) {
    if (inAnySpan(validSpans, ptrTarget)) {
      anchors.push_back(ptrTarget);
      objectEscapes.push_back(ptrTarget);
    }
  }
  for (auto& f : findings) {
    anchors.insert(anchors.end(), f.anchors.begin(), f.anchors.end());
    directWrites.insert(directWrites.end(), f.directWrites.begin(), f.directWrites.end());
    objectEscapes.insert(objectEscapes.end(), f.objectEscapes.begin(), f.objectEscapes.end());
  }

  std::sort(anchors.begin(), anchors.end());
  anchors.erase(std::unique(anchors.begin(), anchors.end()), anchors.end());

  for (const auto& [lo, hi] : directWrites) {
    out.markMutable(lo, hi);
  }
  for (const uint64_t base : objectEscapes) {
    out.markMutable(base, objectEndAfter(anchors, validSpans, base));
  }

  uint64_t mutableCount = 0;
  for (const auto& reg : out.regions_) {
    for (const uint64_t word : reg.mutableBits) {
      mutableCount += static_cast<uint64_t>(std::popcount(word));
    }
  }
  out.writeFreeBytes_ = totalBytes >= mutableCount ? (totalBytes - mutableCount) : 0;
  return out;
}

bool WriteFreeDataIndex::isWriteFree(uint64_t va, uint64_t size) const noexcept {
  if (size == 0 || regions_.empty()) {
    return false;
  }
  for (const auto& reg : regions_) {
    if (va < reg.va || va >= reg.va + reg.size) {
      continue;
    }
    if (size > reg.va + reg.size - va) {
      return false;
    }
    const uint64_t lo = va - reg.va;
    const uint64_t hi = lo + size;
    for (uint64_t i = lo; i < hi; ++i) {
      if ((reg.mutableBits[i >> 6] & (uint64_t{1} << (i & 63u))) != 0) {
        return false;
      }
    }
    return true;
  }
  return false;
}

}  // namespace xdec::analysis
