// QuickJS-ng Image Core Inspection bindings (metadata, sections, symbols, functions, strings, memory reads).
#include "js/bind_image_internal.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <format>
#include <memory>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "xdec/analysis/image_write_free.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"
#include "xdec/support/paths.h"
#include "xdec/support/stop.h"

namespace xdec::cli::js::img_detail {

JSClassID gImageClassId = 0;
JSClassID gDecompClassId = 0;
JSClassID gExecResClassId = 0;

std::filesystem::path defaultSpecPath() {
  if (const char* env = std::getenv("XDEC_SPEC"); env != nullptr && *env != '\0') {
    return std::filesystem::path{env};
  }
  return xdec::findShippedDataFile("specs/arm64.xspec", XDEC_SPEC_DIR, "arm64.xspec");
}

xdec::Result<std::unique_ptr<xdec::spec::SpecEngine>> loadDefaultEngine() {
  const std::filesystem::path path = defaultSpecPath();
  XDEC_TRY(auto source, xdec::binary::FileBuffer::fromFile(path));
  const std::span<const std::byte> bytes = source.bytes();
  uint32_t magic = 0;
  if (bytes.size() >= sizeof(magic)) {
    std::memcpy(&magic, bytes.data(), sizeof(magic));
  }
  if (magic == xdec::spec::SpecProgram::kMagic) {
    XDEC_TRY(auto prog, xdec::spec::deserialize(bytes));
    return std::make_unique<xdec::spec::SpecEngine>(std::move(prog));
  }
  return xdec::spec::loadSpecFile(path);
}

[[nodiscard]] FunctionBounds resolveFunctionBounds(const xdec::binary::BinaryImage& img,
                                                   uint64_t va) {
  FunctionBounds out;
  const xdec::binary::Section* sec = img.sectionAt(va);
  if (sec != nullptr) {
    out.section = sec->name;
  }

  auto inSameSection = [&](uint64_t addr) noexcept {
    if (sec == nullptr) return img.isExecutable(addr);
    return sec->contains(addr);
  };

  if (const auto* sym = img.symbolContaining(va)) {
    if (sym->kind == xdec::binary::SymbolKind::Function || img.isExecutable(sym->va)) {
      out.start = sym->va;
      out.end = sym->size != 0 ? sym->va + sym->size : 0;
      out.name = sym->name;
      out.source = "symbol";
    }
  }

  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
    if (const auto unwind = machoMeta->functionBoundsAt(img, va)) {
      if (unwind->first <= va && va < unwind->second && inSameSection(unwind->first)) {
        if (out.start == 0 || unwind->first > out.start) {
          out.start = unwind->first;
          out.end = unwind->second;
          out.source = "unwind";
        } else if (unwind->first == out.start &&
                   (out.end == 0 || unwind->second < out.end)) {
          out.end = unwind->second;
        }
      }
    }

    const auto& starts = machoMeta->functionStarts();
    if (!starts.empty()) {
      const auto it = std::upper_bound(starts.begin(), starts.end(), va);
      if (it != starts.begin()) {
        const uint64_t fStart = *std::prev(it);
        if (inSameSection(fStart)) {
          uint64_t fEnd = (it != starts.end()) ? *it : (sec != nullptr ? sec->endVa() : 0);
          if (sec != nullptr && (fEnd == 0 || fEnd > sec->endVa())) {
            fEnd = sec->endVa();
          }
          if (out.start == 0 || fStart > out.start) {
            out.start = fStart;
            out.end = fEnd;
            out.source = "function_starts";
          } else if (fStart == out.start && fEnd > fStart &&
                     (out.end == 0 || fEnd < out.end)) {
            out.end = fEnd;
          }
        }
      }
    }
  }

  if (const auto* nearest = img.symbolNearestBefore(va)) {
    if (nearest->defined && nearest->va <= va && inSameSection(nearest->va) &&
        (nearest->kind == xdec::binary::SymbolKind::Function || img.isExecutable(nearest->va))) {
      if (out.start == 0 || nearest->va > out.start) {
        out.start = nearest->va;
        out.end = nearest->size != 0 ? nearest->va + nearest->size : 0;
        out.name = nearest->name;
        out.source = "symbol";
      }
    }
  }

  if (out.start != 0 && out.name.empty()) {
    if (const auto* sym = img.symbolAt(out.start)) {
      out.name = sym->name;
    } else {
      out.name = std::format("sub_{:x}", out.start);
    }
  }
  return out;
}

[[nodiscard]] std::pair<uint64_t, std::string> enclosingFunctionOf(
    const xdec::binary::BinaryImage& img, uint64_t va) {
  const FunctionBounds b = resolveFunctionBounds(img, va);
  return {b.start, b.name};
}

[[nodiscard]] bool sectionNameMatches(std::string_view secName,
                                      std::string_view filter) noexcept {
  if (filter.empty()) return true;
  if (secName == filter) return true;
  // Allow matching Mach-O "__TEXT,__text" via "__text" or vice versa.
  const std::size_t comma = secName.find(',');
  if (comma != std::string_view::npos && secName.substr(comma + 1) == filter) {
    return true;
  }
  const std::size_t fComma = filter.find(',');
  if (fComma != std::string_view::npos && filter.substr(fComma + 1) == secName) {
    return true;
  }
  return false;
}

[[nodiscard]] uint64_t fileBackedSpanSize(const xdec::binary::BinaryImage& img, uint64_t va,
                                          uint64_t size) noexcept {
  const auto* region = img.memory().regionAt(va);
  if (region == nullptr || va < region->va) return 0;
  const uint64_t off = va - region->va;
  if (off >= region->fileSize) return 0;
  return std::min(size, region->fileSize - off);
}

[[nodiscard]] bool parseCodeScanFilter(JSContext* ctx, JSValueConst opt, CodeScanFilter& filter,
                                       std::string& errOut) {
  JSValue secV = JS_GetPropertyStr(ctx, opt, "section");
  if (JS_IsString(secV)) {
    filter.section = toStdString(ctx, secV);
  }
  JS_FreeValue(ctx, secV);

  JSValue startV = JS_GetPropertyStr(ctx, opt, "start");
  if (!JS_IsUndefined(startV) && !JS_IsNull(startV)) {
    if (!toUint64(ctx, startV, filter.start)) {
      JS_FreeValue(ctx, startV);
      errOut = "option 'start' must be a non-negative address";
      return false;
    }
    filter.hasStart = true;
  }
  JS_FreeValue(ctx, startV);

  JSValue endV = JS_GetPropertyStr(ctx, opt, "end");
  if (!JS_IsUndefined(endV) && !JS_IsNull(endV)) {
    if (!toUint64(ctx, endV, filter.end)) {
      JS_FreeValue(ctx, endV);
      errOut = "option 'end' must be a non-negative address";
      return false;
    }
    filter.hasEnd = true;
  }
  JS_FreeValue(ctx, endV);

  JSValue allowV = JS_GetPropertyStr(ctx, opt, "allow_large");
  if (JS_IsBool(allowV)) {
    filter.allowLarge = (JS_ToBool(ctx, allowV) != 0);
  }
  JS_FreeValue(ctx, allowV);
  JSValue allowCamelV = JS_GetPropertyStr(ctx, opt, "allowLarge");
  if (JS_IsBool(allowCamelV)) {
    filter.allowLarge = (JS_ToBool(ctx, allowCamelV) != 0);
  }
  JS_FreeValue(ctx, allowCamelV);

  if (filter.hasStart && filter.hasEnd && filter.end <= filter.start) {
    errOut = "option 'end' must be strictly greater than 'start'";
    return false;
  }
  return true;
}

/// Collects zero-copy executable code spans honoring optional `section` and
/// `[start, end)` filters. Fails fast (never silently skips >128 MiB regions)
/// if total bytes exceed `kMaxUnscopedCodeScanBytes` unless `allow_large` is set.
[[nodiscard]] bool collectCodeSpans(const xdec::binary::BinaryImage& img,
                                    const CodeScanFilter& filter, std::string_view opName,
                                    std::vector<xdec::analysis::CodeSpan>& out,
                                    std::string& errOut) {
  out.clear();
  std::vector<std::pair<uint64_t, uint64_t>> rawRanges;
  bool foundCodeSection = false;
  bool matchedFilterSection = false;

  for (const auto& sec : img.sections()) {
    if (!sec.code || sec.size == 0) continue;
    foundCodeSection = true;
    if (!sectionNameMatches(sec.name, filter.section)) continue;
    matchedFilterSection = true;
    const uint64_t backed = fileBackedSpanSize(img, sec.va, sec.size);
    if (backed != 0) {
      rawRanges.emplace_back(sec.va, sec.va + backed);
    }
  }

  if (!foundCodeSection) {
    for (const auto* r : img.executableRegions()) {
      if (r->fileSize == 0) continue;
      if (!filter.section.empty() && !sectionNameMatches(r->name, filter.section)) continue;
      matchedFilterSection = true;
      rawRanges.emplace_back(r->va, r->va + r->fileSize);
    }
  }

  if (!filter.section.empty() && !matchedFilterSection) {
    errOut = std::format("{}: no executable code section matching '{}'", opName, filter.section);
    return false;
  }

  uint64_t totalBytes = 0;
  for (auto [lo, hi] : rawRanges) {
    if (filter.hasStart) lo = std::max(lo, filter.start);
    if (filter.hasEnd) hi = std::min(hi, filter.end);
    if (hi <= lo) continue;
    // Align clipped subrange to 4-byte AArch64 instruction boundary when sliced.
    if (filter.hasStart && (lo & 3u) != 0) {
      lo = (lo + 3u) & ~uint64_t{3};
    }
    if (hi <= lo) continue;
    const uint64_t len = hi - lo;
    const auto view = img.memory().directView(lo, len);
    if (view.empty()) continue;
    totalBytes += view.size();
    out.push_back(xdec::analysis::CodeSpan{lo, view});
  }

  if (totalBytes > kMaxUnscopedCodeScanBytes && !filter.allowLarge) {
    const double totalMiB = static_cast<double>(totalBytes) / static_cast<double>(1ULL << 20);
    const double limitMiB =
        static_cast<double>(kMaxUnscopedCodeScanBytes) / static_cast<double>(1ULL << 20);
    errOut = std::format(
        "{}: code scan spans {:.1f} MiB, exceeding the {:.0f} MiB safe default limit; "
        "scope the scan with {{ start, end }} (e.g. a sub-range of __text from img.sections()) "
        "or pass {{ allow_large: true }} to scan the full region",
        opName, totalMiB, limitMiB);
    return false;
  }
  return true;
}

[[nodiscard]] bool isDedicatedStringSection(const xdec::binary::BinaryImage& img,
                                            const xdec::binary::Section& sec) noexcept {
  if (sec.name == "__cstring" || sec.name == "__TEXT,__cstring" ||
      sec.name == "__oslogstring" || sec.name == "__objc_methname" ||
      sec.name == "__objc_classname" || sec.name == "__objc_methtype" ||
      sec.name == ".rodata" || sec.name.starts_with(".rodata.str")) {
    return true;
  }
  if (img.format() == xdec::binary::BinaryFormat::MachO && (sec.rawType & 0xffu) == 2u) {
    return true;  // S_CSTRING_LITERALS
  }
  if (sec.name == "__const" && !sec.code &&
      !xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Write)) {
    return true;
  }
  return false;
}

JSValue sectionToJs(JSContext* ctx, const xdec::binary::Section& s) {
  JSValue o = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, o, "name", makeString(ctx, s.name));
  JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, s.va));
  JS_SetPropertyStr(ctx, o, "end_va", fromUint64Addr(ctx, s.endVa()));
  JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, s.size));
  JS_SetPropertyStr(ctx, o, "file_offset", fromUint64Addr(ctx, s.fileOffset));
  JS_SetPropertyStr(ctx, o, "file_size", fromUint64Addr(ctx, s.fileSize));
  JS_SetPropertyStr(
      ctx, o, "readable",
      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Read)));
  JS_SetPropertyStr(
      ctx, o, "writable",
      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Write)));
  JS_SetPropertyStr(
      ctx, o, "executable",
      JS_NewBool(ctx, xdec::binary::hasPermission(s.permissions, xdec::binary::MemoryPermissions::Execute)));
  JS_SetPropertyStr(ctx, o, "code", JS_NewBool(ctx, s.code));
  return o;
}


const xdec::binary::TargetProfile& JsImageData::ensureProfile() {
  if (!profile.has_value()) {
    profile = xdec::binary::inferTargetProfile(*image);
  }
  return *profile;
}

const xdec::types::TypeDatabase* JsImageData::ensureTypes() {
  if (!typesAttempted) {
    typesAttempted = true;
    const auto& prof = ensureProfile();
    if (!prof.typePresets.empty()) {
      auto loaded = xdec::cli::loadTypes(prof.typePresets, /*verbose=*/false);
      if (loaded) {
        types = std::move(*loaded);
      }
    }
  }
  return types.has_value() ? &*types : nullptr;
}

xdec::cli::PipelineBundle* JsImageData::ensurePlugins() {
  if (!pluginsAttempted) {
    pluginsAttempted = true;
    auto loaded = xdec::cli::loadPipelineBundle(
        *image, {}, /*includeDefaultPlugins=*/true, /*logLoaded=*/false);
    if (loaded) {
      pluginBundle = std::move(*loaded);
    }
  }
  return pluginBundle.has_value() ? &*pluginBundle : nullptr;
}

xdec::Result<const xdec::spec::SpecEngine*> JsImageData::ensureEngine() {
  if (!engine) {
    XDEC_TRY(engine, loadDefaultEngine());
  }
  return engine.get();
}

xdec::Result<std::shared_ptr<const xdec::analysis::LazyTableIndex>>
JsImageData::ensureLazyTables() {
  if (!lazyTables) {
    XDEC_TRY(const auto* eng, ensureEngine());
    auto built = xdec::analysis::analyzeImageLazyTables(*eng, *image);
    lazyTables = std::make_shared<xdec::analysis::LazyTableIndex>(std::move(built));
  }
  return lazyTables;
}

const xdec::ReturnSitesQuery& JsImageData::ensureReturnSites(const xdec::spec::SpecEngine& eng,
                                                             const xdec::MemoryFacts& facts) {
  if (!returnSites) {
    returnSites = xdec::analysis::returnSitesOf(eng, *image, facts);
  }
  return returnSites;
}


JsImageData* getImg(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsImageData*>(JS_GetOpaque2(ctx, thisVal, gImageClassId));
}

JSValue jsImgInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    const auto& img = *d->image;
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "path", makeString(ctx, img.path()));
    JS_SetPropertyStr(ctx, o, "format", makeString(ctx, xdec::binary::toString(img.format())));
    JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, xdec::binary::toString(img.kind())));
    JS_SetPropertyStr(ctx, o, "arch", makeString(ctx, xdec::toString(img.arch())));
    JS_SetPropertyStr(ctx, o, "pointer_bits", JS_NewUint32(ctx, img.pointerBits()));
    JS_SetPropertyStr(ctx, o, "file_size", fromUint64Addr(ctx, img.fileSize()));
    JS_SetPropertyStr(ctx, o, "entry",
                      img.hasEntryPoint() ? fromUint64Addr(ctx, img.entryPoint()) : JS_NULL);
    JS_SetPropertyStr(ctx, o, "soname", makeString(ctx, img.soname()));
    JSValue needed = JS_NewArray(ctx);
    const auto ns = img.neededLibraries();
    for (std::size_t i = 0; i < ns.size(); ++i) {
      JS_SetPropertyUint32(ctx, needed, static_cast<uint32_t>(i), makeString(ctx, ns[i]));
    }
    JS_SetPropertyStr(ctx, o, "needed", needed);
    JS_SetPropertyStr(ctx, o, "section_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(img.sections().size())));
    JS_SetPropertyStr(ctx, o, "symbol_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(img.symbols().size())));
    JS_SetPropertyStr(ctx, o, "relocation_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(img.relocations().size())));
    if (const auto* machoMeta =
            dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
      JS_SetPropertyStr(
          ctx, o, "function_starts_count",
          JS_NewUint32(ctx, static_cast<uint32_t>(machoMeta->functionStarts().size())));
    }
    return o;
  });
}

JSValue jsImgSections(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    for (const auto& s : d->image->sections()) {
      JS_SetPropertyUint32(ctx, arr, idx++, sectionToJs(ctx, s));
    }
    return arr;
  });
}

JSValue jsImgSectionAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "sectionAt(va) requires an address");
    }
    const auto* sec = d->image->sectionAt(va);
    if (sec == nullptr) return JS_NULL;
    return sectionToJs(ctx, *sec);
  });
}

JSValue jsImgFunctionAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "functionAt(va) requires an address");
    }
    const FunctionBounds b = resolveFunctionBounds(*d->image, va);
    if (b.start == 0) return JS_NULL;
    const uint64_t size = (b.end > b.start) ? (b.end - b.start) : 0;
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, b.start));
    JS_SetPropertyStr(ctx, o, "start", fromUint64Addr(ctx, b.start));
    JS_SetPropertyStr(ctx, o, "end", b.end != 0 ? fromUint64Addr(ctx, b.end) : JS_NULL);
    JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, size));
    JS_SetPropertyStr(ctx, o, "name", makeString(ctx, b.name));
    JS_SetPropertyStr(ctx, o, "source", makeString(ctx, b.source));
    JS_SetPropertyStr(ctx, o, "section",
                      b.section.empty() ? JS_NULL : makeString(ctx, b.section));
    return o;
  });
}

JSValue jsImgSymbols(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    const std::string grep = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
    const std::string kind = (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
    uint64_t limit = 200;
    if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    std::size_t scanned = 0;
    for (const auto& sym : d->image->symbols()) {
      if ((scanned++ & 4095u) == 0) xdec::obs::checkpoint("symbols");
      if (!globMatchCI(grep, sym.name)) continue;
      if (!kind.empty()) {
        if (kind == "func" && sym.kind != xdec::binary::SymbolKind::Function) continue;
        if (kind == "data" && sym.kind != xdec::binary::SymbolKind::Object) continue;
        if (kind == "import" && sym.defined) continue;
        if (kind == "export" && !sym.defined) continue;
      }
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, sym.va));
      JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, sym.size));
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, sym.name));
      JS_SetPropertyStr(ctx, o, "defined", JS_NewBool(ctx, sym.defined));
      JS_SetPropertyStr(
          ctx, o, "kind",
          makeString(ctx, sym.kind == xdec::binary::SymbolKind::Function
                              ? "func"
                              : (sym.kind == xdec::binary::SymbolKind::Object ? "data" : "other")));
      JS_SetPropertyUint32(ctx, arr, idx++, o);
      if (limit != 0 && idx >= limit) break;
    }
    return arr;
  });
}

JSValue jsImgFunctions(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    const std::string grep = (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
    uint64_t limit = 200;
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], limit);

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    std::unordered_map<uint64_t, bool> seen;
    const auto emit = [&](uint64_t va, uint64_t size, const std::string& name, const char* kind) {
      if (va == 0 || seen.contains(va)) return false;
      if (!globMatchCI(grep, name)) return false;
      seen.emplace(va, true);
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, va));
      JS_SetPropertyStr(ctx, o, "start", fromUint64Addr(ctx, va));
      JS_SetPropertyStr(ctx, o, "size", fromUint64Addr(ctx, size));
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
      JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, kind));
      JS_SetPropertyUint32(ctx, arr, idx++, o);
      return limit != 0 && idx >= limit;
    };
    for (const auto& sym : d->image->symbols()) {
      if (!sym.defined || sym.kind != xdec::binary::SymbolKind::Function) continue;
      if (emit(sym.va, sym.size, sym.name, "sym")) return arr;
    }
    if (const auto* machoMeta =
            dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata())) {
      for (const auto& cls : machoMeta->objcClasses(*d->image)) {
        xdec::obs::checkpoint("functions");
        for (const auto& m : cls.methods) {
          if (emit(m.impVa, 0, std::format("{}[{} {}]", m.kind, cls.name, m.selector), "objc")) {
            return arr;
          }
        }
      }
      std::size_t scanned = 0;
      for (const uint64_t va : machoMeta->functionStarts()) {
        if ((scanned++ & 4095u) == 0) xdec::obs::checkpoint("functions");
        if (emit(va, 0, std::format("sub_{:x}", va), "func_start")) return arr;
      }
    }
    return arr;
  });
}

JSValue jsImgStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;

    std::string grep;
    uint64_t minLen = 4;
    uint64_t limit = 200;
    std::string sectionFilter;
    uint64_t rangeStart = 0;
    uint64_t rangeEnd = 0;
    bool hasStart = false;
    bool hasEnd = false;
    bool includeData = false;

    auto parseOptsObj = [&](JSValueConst opt) -> bool {
      JSValue gV = JS_GetPropertyStr(ctx, opt, "grep");
      if (JS_IsString(gV)) grep = toStdString(ctx, gV);
      JS_FreeValue(ctx, gV);

      auto readU64 = [&](const char* k, uint64_t& dst, bool* present = nullptr) -> bool {
        JSValue v = JS_GetPropertyStr(ctx, opt, k);
        bool ok = true;
        if (!JS_IsUndefined(v) && !JS_IsNull(v)) {
          ok = toUint64(ctx, v, dst);
          if (present != nullptr) *present = true;
        }
        JS_FreeValue(ctx, v);
        return ok;
      };
      if (!readU64("min_len", minLen) || !readU64("minLen", minLen) || !readU64("limit", limit) ||
          !readU64("start", rangeStart, &hasStart) || !readU64("end", rangeEnd, &hasEnd)) {
        return false;
      }

      JSValue secV = JS_GetPropertyStr(ctx, opt, "section");
      if (JS_IsString(secV)) sectionFilter = toStdString(ctx, secV);
      JS_FreeValue(ctx, secV);

      JSValue incV = JS_GetPropertyStr(ctx, opt, "include_data");
      if (JS_IsBool(incV)) includeData = (JS_ToBool(ctx, incV) != 0);
      JS_FreeValue(ctx, incV);
      JSValue incCamelV = JS_GetPropertyStr(ctx, opt, "includeData");
      if (JS_IsBool(incCamelV)) includeData = (JS_ToBool(ctx, incCamelV) != 0);
      JS_FreeValue(ctx, incCamelV);
      return true;
    };

    if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0]) && !JS_IsArray(argv[0])) {
      if (!parseOptsObj(argv[0])) {
        return JS_ThrowTypeError(ctx, "strings: invalid numeric option");
      }
    } else {
      if (argc >= 1 && JS_IsString(argv[0])) grep = toStdString(ctx, argv[0]);
      if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1]) && !JS_IsArray(argv[1])) {
        if (!parseOptsObj(argv[1])) {
          return JS_ThrowTypeError(ctx, "strings: invalid numeric option");
        }
      } else {
        if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], minLen);
        if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);
      }
    }

    if (hasStart && hasEnd && rangeEnd <= rangeStart) {
      return JS_ThrowRangeError(ctx, "strings: option 'end' must be strictly greater than 'start'");
    }

    const auto& img = *d->image;
    bool hasDedicated = false;
    for (const auto& sec : img.sections()) {
      if (sec.size != 0 && isDedicatedStringSection(img, sec)) {
        hasDedicated = true;
        break;
      }
    }

    std::vector<xdec::analysis::StringSectionSpan> spans;
    std::vector<std::vector<std::byte>> fallbackBacking;
    bool matchedSectionFilter = false;

    for (const auto& sec : img.sections()) {
      if (sec.size == 0 || sec.zeroFilled) continue;
      if (!sectionFilter.empty()) {
        if (!sectionNameMatches(sec.name, sectionFilter)) continue;
        matchedSectionFilter = true;
      } else {
        const bool dedicated = isDedicatedStringSection(img, sec);
        const bool writable =
            xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Write);
        const bool executable =
            xdec::binary::hasPermission(sec.permissions, xdec::binary::MemoryPermissions::Execute);
        if (hasDedicated) {
          if (!dedicated && !(includeData && !executable && !sec.code)) continue;
        } else {
          if (executable || sec.code) continue;
          if (writable && !includeData) continue;
        }
      }

      const uint64_t backed = fileBackedSpanSize(img, sec.va, sec.size);
      if (backed == 0) continue;
      uint64_t lo = sec.va;
      uint64_t hi = sec.va + backed;
      if (hasStart) lo = std::max(lo, rangeStart);
      if (hasEnd) hi = std::min(hi, rangeEnd);
      if (hi <= lo) continue;

      const auto direct = img.memory().directView(lo, hi - lo);
      if (!direct.empty()) {
        spans.push_back({lo, sec.name, direct});
      } else {
        std::vector<std::byte> buf(static_cast<std::size_t>(hi - lo));
        if (img.read(lo, buf).hasValue()) {
          fallbackBacking.push_back(std::move(buf));
          spans.push_back({lo, sec.name, fallbackBacking.back()});
        }
      }
    }

    if (!sectionFilter.empty() && !matchedSectionFilter) {
      return JS_ThrowRangeError(ctx, "strings: no section matching '%s'", sectionFilter.c_str());
    }

    xdec::analysis::StringScanOptions opt;
    opt.minLength = static_cast<std::size_t>(minLen);
    opt.filter = grep;
    opt.limit = static_cast<std::size_t>(limit);
    const auto hits = xdec::analysis::scanCStringSections(spans, opt);
    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < hits.size(); ++i) {
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, hits[i].va));
      JS_SetPropertyStr(ctx, o, "section", makeString(ctx, hits[i].section));
      JS_SetPropertyStr(ctx, o, "text", makeString(ctx, hits[i].text));
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0, sz = 0;
    if (argc < 2 || !toUint64(ctx, argv[0], va) || !toUint64(ctx, argv[1], sz)) {
      return JS_ThrowTypeError(ctx, "readBytes(va, size) requires address and size");
    }
    if (sz > (64ULL << 20)) {
      return JS_ThrowRangeError(
          ctx, "readBytes size exceeds 64 MiB limit; use img.findBytes() for large scans");
    }
    std::vector<uint8_t> buf(static_cast<std::size_t>(sz));
    auto r = d->image->read(
        va, std::span<std::byte>(reinterpret_cast<std::byte*>(buf.data()), buf.size()));
    if (!r) return JS_ThrowRangeError(ctx, "%s", r.error().format().c_str());
    return makeUint8Array(ctx, buf.data(), buf.size());
  });
}

JSValue jsImgFindBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    if (argc < 1) {
      return JS_ThrowTypeError(
          ctx, "findBytes(pattern, opts?) requires a hex pattern string or Uint8Array");
    }

    std::vector<uint8_t> patBytes;
    std::vector<uint8_t> patMask;  // 0xff = exact match, 0x00 = wildcard

    if (JS_IsString(argv[0])) {
      const std::string raw = toStdString(ctx, argv[0]);
      auto hexVal = [](char c) noexcept -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'a' && c <= 'f') return 10 + (c - 'a');
        if (c >= 'A' && c <= 'F') return 10 + (c - 'A');
        return -1;
      };
      std::size_t i = 0;
      while (i < raw.size()) {
        while (i < raw.size() && std::isspace(static_cast<unsigned char>(raw[i]))) ++i;
        if (i >= raw.size()) break;
        if (raw[i] == '?') {
          if (i + 1 < raw.size() && raw[i + 1] == '?') {
            i += 2;
          } else {
            ++i;
          }
          patBytes.push_back(0);
          patMask.push_back(0);
          continue;
        }
        if (i + 1 >= raw.size()) {
          return JS_ThrowTypeError(ctx, "findBytes: odd number of hex digits in pattern");
        }
        const int hi = hexVal(raw[i]);
        const int lo = hexVal(raw[i + 1]);
        if (hi < 0 || lo < 0) {
          return JS_ThrowTypeError(ctx, "findBytes: invalid hex byte in pattern");
        }
        patBytes.push_back(static_cast<uint8_t>((hi << 4) | lo));
        patMask.push_back(0xffu);
        i += 2;
      }
    } else {
      std::size_t off = 0, len = 0, bpe = 0;
      JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[0], &off, &len, &bpe);
      if (JS_IsException(ab)) {
        JS_FreeValue(ctx, JS_GetException(ctx));
        return JS_ThrowTypeError(ctx, "findBytes: pattern must be a hex string or TypedArray");
      }
      std::size_t abLen = 0;
      const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
      if (ptr == nullptr || off + len > abLen) {
        JS_FreeValue(ctx, ab);
        return JS_ThrowTypeError(ctx, "findBytes: invalid TypedArray backing buffer");
      }
      patBytes.assign(ptr + off, ptr + off + len);
      patMask.assign(len, 0xffu);
      JS_FreeValue(ctx, ab);
    }

    if (patBytes.empty()) {
      return JS_ThrowTypeError(ctx, "findBytes: pattern must not be empty");
    }

    std::string sectionFilter;
    uint64_t rangeStart = 0, rangeEnd = 0;
    bool hasStart = false, hasEnd = false;
    uint64_t limit = 200;
    if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1]) && !JS_IsArray(argv[1])) {
      JSValue opt = argv[1];
      JSValue secV = JS_GetPropertyStr(ctx, opt, "section");
      if (JS_IsString(secV)) sectionFilter = toStdString(ctx, secV);
      JS_FreeValue(ctx, secV);
      JSValue sV = JS_GetPropertyStr(ctx, opt, "start");
      if (!JS_IsUndefined(sV) && !JS_IsNull(sV)) {
        if (!toUint64(ctx, sV, rangeStart)) {
          JS_FreeValue(ctx, sV);
          return JS_ThrowTypeError(ctx, "findBytes: invalid 'start' address");
        }
        hasStart = true;
      }
      JS_FreeValue(ctx, sV);
      JSValue eV = JS_GetPropertyStr(ctx, opt, "end");
      if (!JS_IsUndefined(eV) && !JS_IsNull(eV)) {
        if (!toUint64(ctx, eV, rangeEnd)) {
          JS_FreeValue(ctx, eV);
          return JS_ThrowTypeError(ctx, "findBytes: invalid 'end' address");
        }
        hasEnd = true;
      }
      JS_FreeValue(ctx, eV);
      JSValue lV = JS_GetPropertyStr(ctx, opt, "limit");
      if (!JS_IsUndefined(lV) && !JS_IsNull(lV)) (void)toUint64(ctx, lV, limit);
      JS_FreeValue(ctx, lV);
    }
    if (hasStart && hasEnd && rangeEnd <= rangeStart) {
      return JS_ThrowRangeError(ctx, "findBytes: 'end' must be strictly greater than 'start'");
    }

    // Find first non-wildcard anchor byte for fast `std::memchr` skipping.
    std::size_t anchorIdx = patBytes.size();
    for (std::size_t k = 0; k < patBytes.size(); ++k) {
      if (patMask[k] != 0) {
        anchorIdx = k;
        break;
      }
    }

    const auto& img = *d->image;
    const std::size_t patLen = patBytes.size();
    JSValue arr = JS_NewArray(ctx);
    uint32_t outIdx = 0;
    bool matchedSection = false;
    xdec::obs::reportProgress("find-bytes", "scanning image bytes for pattern");

    auto scanView = [&](uint64_t baseVa, std::string_view secName,
                        std::span<const std::byte> view) -> bool {
      if (view.size() < patLen) return false;
      const auto* data = reinterpret_cast<const uint8_t*>(view.data());
      const std::size_t maxPos = view.size() - patLen;
      std::size_t pos = 0;
      std::size_t nextCheck = 65536;
      while (pos <= maxPos) {
        if (pos >= nextCheck) {
          xdec::obs::checkpoint("find-bytes");
          nextCheck = pos + 65536;
        }
        if (anchorIdx < patLen) {
          const void* found =
              std::memchr(data + pos + anchorIdx, patBytes[anchorIdx], maxPos - pos + 1);
          if (found == nullptr) break;
          pos = static_cast<std::size_t>(static_cast<const uint8_t*>(found) - data) - anchorIdx;
        }
        bool ok = true;
        for (std::size_t k = 0; k < patLen; ++k) {
          if (patMask[k] != 0 && data[pos + k] != patBytes[k]) {
            ok = false;
            break;
          }
        }
        if (ok) {
          JSValue hit = JS_NewObject(ctx);
          JS_SetPropertyStr(ctx, hit, "va", fromUint64Addr(ctx, baseVa + pos));
          JS_SetPropertyStr(ctx, hit, "section", makeString(ctx, secName));
          JS_SetPropertyUint32(ctx, arr, outIdx++, hit);
          if (limit != 0 && outIdx >= limit) return true;
        }
        ++pos;
      }
      return false;
    };

    bool stop = false;
    for (const auto& sec : img.sections()) {
      if (sec.size == 0 || sec.zeroFilled) continue;
      if (!sectionFilter.empty()) {
        if (!sectionNameMatches(sec.name, sectionFilter)) continue;
        matchedSection = true;
      }
      const uint64_t backed = fileBackedSpanSize(img, sec.va, sec.size);
      if (backed == 0) continue;
      uint64_t lo = sec.va, hi = sec.va + backed;
      if (hasStart) lo = std::max(lo, rangeStart);
      if (hasEnd) hi = std::min(hi, rangeEnd);
      if (hi <= lo || hi - lo < patLen) continue;
      const auto direct = img.memory().directView(lo, hi - lo);
      if (!direct.empty()) {
        stop = scanView(lo, sec.name, direct);
        if (stop) break;
      }
    }
    if (!stop && img.sections().empty()) {
      for (const auto& reg : img.memory().regions()) {
        if (reg.fileSize == 0) continue;
        if (!sectionFilter.empty() && !sectionNameMatches(reg.name, sectionFilter)) continue;
        matchedSection = true;
        uint64_t lo = reg.va, hi = reg.va + reg.fileSize;
        if (hasStart) lo = std::max(lo, rangeStart);
        if (hasEnd) hi = std::min(hi, rangeEnd);
        if (hi <= lo || hi - lo < patLen) continue;
        const auto direct = img.memory().directView(lo, hi - lo);
        if (!direct.empty() && scanView(lo, reg.name, direct)) break;
      }
    }
    if (!sectionFilter.empty() && !matchedSection) {
      JS_FreeValue(ctx, arr);
      return JS_ThrowRangeError(ctx, "findBytes: no section matching '%s'", sectionFilter.c_str());
    }
    return arr;
  });
}

JSValue jsImgReadInt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv, int magic) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "readU*/readPtr(va) requires an address");
    }
    const unsigned n = (magic == 0) ? 1u : (magic == 1 ? 2u : (magic == 2 ? 4u : 8u));
    std::array<std::byte, 8> raw{};
    auto r = d->image->read(va, std::span<std::byte>{raw}.first(n));
    if (!r) return JS_ThrowRangeError(ctx, "%s", r.error().format().c_str());
    uint64_t val = 0;
    for (unsigned i = 0; i < n; ++i) {
      val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[i])) << (i * 8u);
    }
    if (magic == 3) return JS_NewBigUint64(ctx, val);  // readU64 -> exact BigInt
    return fromUint64Addr(ctx, val);                   // readU8/U16/U32/readPtr -> Number
  });
}

JSValue jsImgReadCString(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0, maxLen = 512;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "readCString(va, maxLen?) requires an address");
    }
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], maxLen);
    std::string out;
    for (uint64_t i = 0; i < maxLen; ++i) {
      std::byte b{};
      if (!d->image->read(va + i, std::span<std::byte>(&b, 1)).hasValue()) break;
      const char ch = static_cast<char>(std::to_integer<uint8_t>(b));
      if (ch == '\0') break;
      out.push_back(ch);
    }
    return makeString(ctx, out);
  });
}

JSValue jsImgSymbolAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) return JS_NULL;
    if (const auto* sym = d->image->symbolAt(va)) return makeString(ctx, sym->name);
    return JS_NULL;
  });
}

JSValue jsImgFindSymbol(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    if (argc < 1 || !JS_IsString(argv[0])) return JS_NULL;
    const std::string name = toStdString(ctx, argv[0]);
    for (const auto& sym : d->image->symbols()) {
      if (sym.defined && sym.name == name) return fromUint64Addr(ctx, sym.va);
    }
    return JS_NULL;
  });
}

}  // namespace xdec::cli::js::img_detail
