// Header-only bridge between `xdec::binary::BinaryImage` and
// `xdec::analysis::WriteFreeDataIndex` (plus deterministic synthetic binding
// for unresolved symbolic GOT imports during static IL evaluation).
//
// Keeping this bridge header-only lets CLI tools and Python bindings share one
// exact implementation without introducing a library dependency from
// `xdec_analysis` onto `xdec_binary`.
#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/analysis/call_sites.h"
#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/plt_stub.h"
#include "xdec/analysis/write_free_data.h"
#include "xdec/binary/image.h"
#include "xdec/obs/job.h"

namespace xdec::analysis {

[[nodiscard]] inline bool isLoaderTableSectionName(std::string_view name) noexcept {
  return name == ".got" || name == ".got.plt" || name == ".plt" ||
         name == ".init_array" || name == ".fini_array" || name == ".preinit_array" ||
         name == ".dynamic" || name == ".rela.dyn" || name == ".rela.plt" ||
         name == "__la_symbol_ptr" || name == "__nl_symbol_ptr" || name == "__got" ||
         name == "__auth_got" || name == "__auth_ptr" ||
         name == "__mod_init_func" || name == "__mod_term_func";
}

/// The image's code: its code sections, or its executable segments when it has
/// no section table. The views point into the image.
[[nodiscard]] inline std::vector<CodeSpan> codeSpansOf(const binary::BinaryImage& image) {
  std::vector<CodeSpan> codeSpans;
  for (const auto& sec : image.sections()) {
    if (sec.code && sec.size != 0) {
      const auto view = image.memory().directView(sec.va, sec.size);
      if (!view.empty()) {
        codeSpans.push_back(CodeSpan{sec.va, view});
      }
    }
  }
  if (codeSpans.empty()) {
    for (const auto* region : image.executableRegions()) {
      const auto view = image.memory().directView(region->va, region->fileSize);
      if (!view.empty()) {
        codeSpans.push_back(CodeSpan{region->va, view});
      }
    }
  }
  return codeSpans;
}

/// Answers MemoryFacts::returnSites for `image`. The index is built on the first
/// question and shared by every copy of the query, from any thread. `memory` is
/// the image's other facts; `engine` and `image` must outlive the query.
[[nodiscard]] inline ReturnSitesQuery returnSitesOf(const spec::SpecEngine& engine,
                                                    const binary::BinaryImage& image,
                                                    const MemoryFacts& memory) {
  if (engine.program().arch != image.arch()) {
    return {};
  }
  struct Lazy {
    std::once_flag built;
    CallSiteIndex index;
  };
  return [&engine, &image, memory, lazy = std::make_shared<Lazy>()](uint64_t callee) {
    std::call_once(lazy->built, [&] {
      const ByteReader reader = [&image](uint64_t va, std::span<std::byte> out) {
        return image.read(va, out);
      };
      lazy->index =
          CallSiteIndex::build(engine, codeSpansOf(image), [&](uint64_t target) {
            return definitionBehind(target, reader, memory);
          });
    });
    return lazy->index.returnAddressesOf(callee);
  };
}

/// Runs whole-image conservative write-free `.data` analysis using `engine`'s
/// compiled `.xspec` semantics (architecture-independent).
[[nodiscard]] inline WriteFreeDataIndex analyzeImageWriteFreeData(
    const spec::SpecEngine& engine, const binary::BinaryImage& image) {
  if (engine.program().arch != image.arch()) {
    return {};
  }
  const std::vector<CodeSpan> codeSpans = codeSpansOf(image);

  std::vector<WritableDataSpan> dataSpans;
  for (const auto& sec : image.sections()) {
    if (!sec.allocated || !sec.programData || sec.code || sec.zeroFilled || sec.size == 0) {
      continue;
    }
    if ((sec.permissions & binary::MemoryPermissions::Write) ==
        binary::MemoryPermissions::None) {
      continue;
    }
    if (isLoaderTableSectionName(sec.name)) {
      continue;
    }
    // Only analyze file-backed portion; trailing zero-filled tail is mutable.
    const uint64_t backedSize = std::min(sec.size, sec.fileSize);
    if (backedSize != 0) {
      dataSpans.push_back(WritableDataSpan{sec.va, backedSize});
    }
  }
  if (codeSpans.empty() || dataSpans.empty()) {
    return {};
  }

  std::vector<MutableRange> preExcluded;
  for (const auto& sym : image.symbols()) {
    if (sym.defined && sym.exported && sym.kind != binary::SymbolKind::Function && sym.va != 0) {
      const uint64_t sz = std::max<uint64_t>(sym.size, 8u);
      preExcluded.push_back(MutableRange{sym.va, sym.va + sz});
    }
  }

  std::vector<uint64_t> dataPointerTargets;
  std::size_t relIdx = 0;
  for (const auto& rel : image.relocations()) {
    if ((relIdx++ & 65535u) == 0) {
      obs::checkpoint("write-free-relocs");
    }
    if (!rel.hasValue) {
      preExcluded.push_back(MutableRange{rel.va, rel.va + 8u});
    } else if (rel.value != 0 && image.isImmutable(rel.va, 8u)) {
      // Only relocations in immutable sections (e.g. `.data.rel.ro`) represent
      // genuine static pointers targeting into writable `.data` (relocations
      // inside `.data` itself may be obfuscated dispatch-table slots holding
      // biased values before runtime initialization).
      for (const auto& ds : dataSpans) {
        if (rel.value >= ds.va && rel.value - ds.va < ds.size) {
          dataPointerTargets.push_back(rel.value);
          break;
        }
      }
    }
  }

  return WriteFreeDataIndex::analyze(engine, codeSpans, dataSpans, preExcluded, dataPointerTargets);
}

/// Deterministic synthetic address bindings for unresolved symbolic GOT/PLT
/// imports, enabling static IL evaluation of pure dispatch-table initializers
/// to resolve both internal `.text` addresses and imported libc symbols.
struct SymbolicImportBindings {
  static constexpr uint64_t kSentinelBase = 0x7f0000000000ULL;
  static constexpr uint64_t kSentinelStride = 16ULL;

  /// GOT slot VA -> synthetic target VA written into the slot overlay.
  std::vector<std::pair<uint64_t, uint64_t>> gotPatches;
  /// Synthetic target VA -> imported symbol name.
  std::unordered_map<uint64_t, std::string> syntheticToName;
};

[[nodiscard]] inline SymbolicImportBindings buildSymbolicImportBindings(
    const binary::BinaryImage& image) {
  SymbolicImportBindings out;
  std::unordered_map<std::string, uint64_t> nameToSynthetic;
  uint64_t nextVa = SymbolicImportBindings::kSentinelBase;

  for (const auto& rel : image.relocations()) {
    if (rel.hasValue) {
      continue;
    }
    const auto imp = image.importNameAt(rel.va);
    if (!imp.has_value() || imp->empty()) {
      continue;
    }
    const std::string name{*imp};
    auto [it, inserted] = nameToSynthetic.emplace(name, nextVa);
    if (inserted) {
      out.syntheticToName.emplace(nextVa, name);
      nextVa += SymbolicImportBindings::kSentinelStride;
    }
    const uint64_t slotTarget =
        static_cast<uint64_t>(static_cast<int64_t>(it->second) + rel.addend);
    out.gotPatches.emplace_back(rel.va, slotTarget);
  }
  return out;
}

/// Pure-static analysis of one-time lazy-initialized `.data` dispatch tables
/// across a `BinaryImage`. Collects candidate mutable `.data` function-pointer
/// slots (resolved relocations pointing into executable code) and evaluates
/// each through `LazyTableIndex::analyze`.
[[nodiscard]] inline LazyTableIndex analyzeImageLazyTables(
    const spec::SpecEngine& engine,
    const binary::BinaryImage& image,
    const WriteFreeDataIndex* writeFreeData = nullptr) {
  if (engine.program().arch != image.arch()) {
    return {};
  }
  ByteReader baseReader = [&image](uint64_t va, std::span<std::byte> out) {
    return image.read(va, out);
  };
  MemoryFacts baseFacts;
  baseFacts.immutable = [&image, writeFreeData](uint64_t va, uint64_t sz) {
    return image.isImmutable(va, sz) ||
           (writeFreeData != nullptr && writeFreeData->isWriteFree(va, sz));
  };
  baseFacts.executable = [&image](uint64_t va) { return image.isExecutable(va); };

  std::vector<LazySlotCandidate> candidates;
  std::vector<uint64_t> dataRelocVas;
  dataRelocVas.reserve(image.relocations().size());
  std::size_t relPass1 = 0;
  for (const auto& rel : image.relocations()) {
    if ((relPass1++ & 65535u) == 0) {
      obs::checkpoint("lazy-table-relocs");
    }
    if (rel.hasValue && rel.value != 0 && !baseFacts.isImmutable(rel.va, 8u)) {
      dataRelocVas.push_back(rel.va);
    }
  }
  obs::checkpoint("lazy-table-relocs");
  std::sort(dataRelocVas.begin(), dataRelocVas.end());
  auto isInsideDenseRelocTable = [&](uint64_t va) noexcept -> bool {
    const auto it = std::lower_bound(dataRelocVas.begin(), dataRelocVas.end(), va);
    if (it == dataRelocVas.end() || *it != va) return false;
    unsigned run = 1;
    auto fwd = it;
    while (fwd + 1 != dataRelocVas.end() && *(fwd + 1) == *fwd + 8 && run < 4) {
      ++fwd;
      ++run;
    }
    auto bwd = it;
    while (bwd != dataRelocVas.begin() && *(bwd - 1) == *bwd - 8 && run < 4) {
      --bwd;
      ++run;
    }
    return run >= 4;
  };
  std::size_t relPass2 = 0;
  for (const auto& rel : image.relocations()) {
    if ((relPass2++ & 65535u) == 0) {
      obs::checkpoint("lazy-table-candidates");
    }
    if (!rel.hasValue || rel.value == 0 || (rel.value & 3u) != 0) {
      continue;
    }
    if (!image.isExecutable(rel.value)) {
      continue;
    }
    // Skip slots already proven immutable (e.g. `.data.rel.ro` or write-free jump slots)
    // and elements of dense relocation tables (the tables being initialized, not the
    // lazy function-pointer slot that initializes them).
    if (baseFacts.isImmutable(rel.va, 8u) || isInsideDenseRelocTable(rel.va)) {
      continue;
    }
    const binary::Section* sec = nullptr;
    for (const auto& s : image.sections()) {
      if (s.contains(rel.va)) {
        sec = &s;
        break;
      }
    }
    if (sec == nullptr || !sec->allocated || !sec->programData || sec->code || sec->zeroFilled ||
        isLoaderTableSectionName(sec->name)) {
      continue;
    }
    candidates.push_back(LazySlotCandidate{rel.va, rel.value});
  }
  if (candidates.empty()) {
    return {};
  }

  const SymbolicImportBindings symBindings = buildSymbolicImportBindings(image);
  return LazyTableIndex::analyze(engine, baseReader, baseFacts, candidates, symBindings.gotPatches,
                                 symBindings.syntheticToName);
}

}  // namespace xdec::analysis
