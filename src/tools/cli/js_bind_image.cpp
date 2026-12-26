// QuickJS-ng bindings for `Image` (ELF64, Mach-O, dyld shared cache) and
// `DecompileResult` (C/ObjC source + structured HlFunction AST + IL Interpreter).
#include "js_bind_internal.h"
#include "session.h"

#include <algorithm>
#include <array>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <filesystem>
#include <format>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/entry_reg.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/plt_stub.h"
#include "xdec/analysis/write_free_data.h"
#include "xdec/analysis/xrefs.h"
#include "xdec/api.h"
#include "xdec/binary/image.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/decompile/program_analyzer.h"
#include "xdec/emit/ast.h"
#include "xdec/il/interp.h"
#include "xdec/obs/job.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/support/paths.h"
#include "xdec/support/stop.h"

namespace xdec::cli::js {

namespace {

JSClassID gImageClassId = 0;
JSClassID gDecompClassId = 0;
JSClassID gExecResClassId = 0;

/// Unscoped whole-image code scan ceiling (xrefs / callers / coverage). Above
/// this threshold callers must scope the scan with `{ section }` or
/// `{ start, end }`, or explicitly pass `{ allow_large: true }`.
constexpr uint64_t kMaxUnscopedCodeScanBytes = 64ULL << 20;

/// Wraps any C++ QuickJS binding so `obs::CancelledError` (not a
/// `std::exception` subclass) and standard exceptions are translated into
/// catchable JS errors and never unwind across QuickJS C frames.
template <typename Fn>
JSValue runChecked(JSContext* ctx, Fn&& fn) {
  try {
    return std::forward<Fn>(fn)();
  } catch (const xdec::obs::CancelledError& stop) {
    return throwError(ctx, xdec::toDiag(stop).format());
  } catch (const std::exception& ex) {
    return throwError(ctx, ex.what());
  }
}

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

struct FunctionBounds {
  uint64_t start = 0;
  uint64_t end = 0;  // exclusive; 0 if unknown
  std::string name;
  std::string source;  // "symbol" | "unwind" | "function_starts" | ""
  std::string section;
};

/// O(log N) enclosing function lookup using sized symbols, Mach-O
/// `__unwind_info`, Mach-O `LC_FUNCTION_STARTS`, and nearest prior symbols.
/// Never performs linear symbol scans or triggers full ObjC class indexing.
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

struct CodeScanFilter {
  std::string section;
  uint64_t start = 0;
  uint64_t end = 0;
  bool hasStart = false;
  bool hasEnd = false;
  bool allowLarge = false;
};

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

struct JsImageData {
  std::shared_ptr<xdec::binary::BinaryImage> image;
  std::unique_ptr<xdec::spec::SpecEngine> engine;
  std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> writeFree;
  std::shared_ptr<const xdec::analysis::LazyTableIndex> lazyTables;
  xdec::ReturnSitesQuery returnSites;
  std::optional<xdec::binary::TargetProfile> profile;
  bool typesAttempted = false;
  std::optional<xdec::types::TypeDatabase> types;
  bool pluginsAttempted = false;
  std::optional<xdec::cli::PipelineBundle> pluginBundle;
  std::optional<xdec::decompile::ProgramAnalysisResult> programAnalysis;

  const xdec::binary::TargetProfile& ensureProfile() {
    if (!profile.has_value()) {
      profile = xdec::binary::inferTargetProfile(*image);
    }
    return *profile;
  }

  const xdec::types::TypeDatabase* ensureTypes() {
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

  xdec::cli::PipelineBundle* ensurePlugins() {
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

  xdec::Result<const xdec::spec::SpecEngine*> ensureEngine() {
    if (!engine) {
      XDEC_TRY(engine, loadDefaultEngine());
    }
    return engine.get();
  }

  xdec::Result<std::shared_ptr<const xdec::analysis::WriteFreeDataIndex>> ensureWriteFree() {
    if (!writeFree) {
      XDEC_TRY(const auto* eng, ensureEngine());
      auto built = xdec::analysis::analyzeImageWriteFreeData(*eng, *image);
      writeFree = std::make_shared<xdec::analysis::WriteFreeDataIndex>(std::move(built));
    }
    return writeFree;
  }

  xdec::Result<std::shared_ptr<const xdec::analysis::LazyTableIndex>> ensureLazyTables() {
    if (!lazyTables) {
      XDEC_TRY(auto wf, ensureWriteFree());
      XDEC_TRY(const auto* eng, ensureEngine());
      auto built = xdec::analysis::analyzeImageLazyTables(*eng, *image, wf.get());
      lazyTables = std::make_shared<xdec::analysis::LazyTableIndex>(std::move(built));
    }
    return lazyTables;
  }

  /// `eng` is what ensureEngine() returned, `facts` the image's other facts.
  const xdec::ReturnSitesQuery& ensureReturnSites(const xdec::spec::SpecEngine& eng,
                                                  const xdec::MemoryFacts& facts) {
    if (!returnSites) {
      returnSites = xdec::analysis::returnSitesOf(eng, *image, facts);
    }
    return returnSites;
  }
};

/// Copy-on-write execution memory layered over a read-only `BinaryImage`
/// backing store: reads check the mutable `ExecMemory` overlay first (stack,
/// user-seeded buffers, guest writes) and fall back to `BinaryImage::read`
/// so jump tables, `__const`, and `.rodata` work out of the box without ever
/// mutating the loaded image.
class ImageBackedExecMemory final : public xdec::il::ExecMemoryBackend {
 public:
  explicit ImageBackedExecMemory(std::shared_ptr<const xdec::binary::BinaryImage> image)
      : image_(std::move(image)) {}

  void seed(uint64_t address, std::span<const std::byte> bytes) { overlay_.seed(address, bytes); }

  [[nodiscard]] bool mapped(uint64_t address, uint64_t size) const override {
    if (size == 0) return true;
    if (overlay_.mapped(address, size)) return true;
    if (!image_) return false;
    for (uint64_t i = 0; i < size; ++i) {
      if (!overlay_.mapped(address + i, 1) && !image_->isMapped(address + i)) {
        return false;
      }
    }
    return true;
  }

  [[nodiscard]] xdec::Result<xdec::il::ConcreteValue> read(uint64_t address,
                                                           unsigned bytes) const override {
    if (bytes == 0 || bytes > 16) {
      return xdec::err(xdec::DiagCode::Internal, "invalid read width");
    }
    if (overlay_.mapped(address, bytes)) {
      return overlay_.read(address, bytes);
    }
    xdec::il::ConcreteValue val{};
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      uint8_t byteVal = 0;
      if (overlay_.mapped(va, 1)) {
        XDEC_TRY(const auto b, overlay_.read(va, 1));
        byteVal = static_cast<uint8_t>(b.lo & 0xffu);
      } else if (image_) {
        std::byte raw{};
        if (!image_->read(va, std::span<std::byte>{&raw, 1}).hasValue()) {
          return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped read at {:#x}", va);
        }
        byteVal = std::to_integer<uint8_t>(raw);
      } else {
        return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped read at {:#x}", va);
      }
      if (i < 8) {
        val.lo |= static_cast<uint64_t>(byteVal) << (i * 8u);
      } else {
        val.hi |= static_cast<uint64_t>(byteVal) << ((i - 8u) * 8u);
      }
    }
    return val;
  }

  [[nodiscard]] xdec::Result<void> write(uint64_t address, unsigned bytes,
                                         xdec::il::ConcreteValue value) override {
    return overlay_.write(address, bytes, value);
  }

 private:
  xdec::il::ExecMemory overlay_;
  std::shared_ptr<const xdec::binary::BinaryImage> image_;
};

struct JsDecompData {
  std::unique_ptr<xdec::il::Function> fn;
  std::shared_ptr<const xdec::binary::BinaryImage> image;
};

struct JsExecResData {
  std::shared_ptr<xdec::il::ExecMemoryBackend> mem;
};

void imageFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsImageData*>(JS_GetOpaque(val, gImageClassId));
  delete d;
}

void decompFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsDecompData*>(JS_GetOpaque(val, gDecompClassId));
  delete d;
}

void execResFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsExecResData*>(JS_GetOpaque(val, gExecResClassId));
  delete d;
}

JSValue jsExecResReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = static_cast<JsExecResData*>(JS_GetOpaque2(ctx, thisVal, gExecResClassId));
    if (d == nullptr || !d->mem) {
      return throwError(ctx, "exec result has no memory backing");
    }
    uint64_t addr = 0;
    uint64_t len = 0;
    if (argc < 2 || !toUint64(ctx, argv[0], addr) || !toUint64(ctx, argv[1], len)) {
      return JS_ThrowTypeError(ctx, "readBytes(addr, len) requires an address and byte length");
    }
    if (len > (16ULL << 20)) {
      return JS_ThrowRangeError(ctx, "readBytes length exceeds 16 MiB limit");
    }
    std::vector<uint8_t> buf(static_cast<std::size_t>(len), 0);
    for (uint64_t i = 0; i < len; ++i) {
      auto b = d->mem->read(addr + i, 1);
      if (!b) {
        return JS_ThrowRangeError(ctx, "unmapped exec memory at 0x%llx",
                                  static_cast<unsigned long long>(addr + i));
      }
      buf[static_cast<std::size_t>(i)] = static_cast<uint8_t>(b->lo & 0xFFu);
    }
    return makeUint8Array(ctx, buf.data(), buf.size());
  });
}

JsImageData* getImg(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsImageData*>(JS_GetOpaque2(ctx, thisVal, gImageClassId));
}

JSValue hlStmtToJs(JSContext* ctx, const xdec::emit::HlStmt& st, JSValue switchesArr,
                   uint32_t& switchIdx) {
  JSValue obj = JS_NewObject(ctx);
  auto kindName = [](xdec::emit::HlStmtKind k) -> const char* {
    switch (k) {
      case xdec::emit::HlStmtKind::Sequence: return "sequence";
      case xdec::emit::HlStmtKind::Scope: return "scope";
      case xdec::emit::HlStmtKind::Label: return "label";
      case xdec::emit::HlStmtKind::Comment: return "comment";
      case xdec::emit::HlStmtKind::VarDecl: return "var_decl";
      case xdec::emit::HlStmtKind::Assign: return "assign";
      case xdec::emit::HlStmtKind::MultiAssign: return "multi_assign";
      case xdec::emit::HlStmtKind::ExprStmt: return "expr";
      case xdec::emit::HlStmtKind::If: return "if";
      case xdec::emit::HlStmtKind::While: return "while";
      case xdec::emit::HlStmtKind::DoWhile: return "do_while";
      case xdec::emit::HlStmtKind::Switch: return "switch";
      case xdec::emit::HlStmtKind::Return: return "return";
      case xdec::emit::HlStmtKind::Goto: return "goto";
      case xdec::emit::HlStmtKind::Break: return "break";
      case xdec::emit::HlStmtKind::Continue: return "continue";
      case xdec::emit::HlStmtKind::Throw: return "throw";
      case xdec::emit::HlStmtKind::TryCatch: return "try_catch";
      case xdec::emit::HlStmtKind::Synchronized: return "synchronized";
      case xdec::emit::HlStmtKind::Unimplemented: return "unimplemented";
      case xdec::emit::HlStmtKind::Unreachable: return "unreachable";
    }
    return "stmt";
  };
  JS_SetPropertyStr(ctx, obj, "kind", makeString(ctx, kindName(st.kind)));
  if (st.va != 0) {
    JS_SetPropertyStr(ctx, obj, "va", fromUint64Addr(ctx, st.va));
  }
  if (!st.text.empty()) {
    JS_SetPropertyStr(ctx, obj, "text", makeString(ctx, st.text));
  }
  if (st.kind == xdec::emit::HlStmtKind::Switch) {
    JSValue sw = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, sw, "va", fromUint64Addr(ctx, st.va));
    JS_SetPropertyStr(ctx, sw, "case_count",
                      JS_NewInt64(ctx, static_cast<int64_t>(st.cases.size())));
    JSValue casesArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.cases.size(); ++i) {
      JSValue c = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, c, "is_default", JS_NewBool(ctx, st.cases[i].isDefault));
      JS_SetPropertyStr(ctx, c, "value", fromUint64Addr(ctx, st.cases[i].value));
      if (st.cases[i].body) {
        JS_SetPropertyStr(ctx, c, "body",
                          hlStmtToJs(ctx, *st.cases[i].body, switchesArr, switchIdx));
      }
      JS_SetPropertyUint32(ctx, casesArr, static_cast<uint32_t>(i), c);
    }
    JS_SetPropertyStr(ctx, sw, "cases", casesArr);
    JS_SetPropertyUint32(ctx, switchesArr, switchIdx++, sw);
  }
  if (!st.items.empty()) {
    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.items.size(); ++i) {
      if (st.items[i]) {
        JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i),
                             hlStmtToJs(ctx, *st.items[i], switchesArr, switchIdx));
      }
    }
    JS_SetPropertyStr(ctx, obj, "items", arr);
  }
  if (st.thenArm) {
    JS_SetPropertyStr(ctx, obj, "then", hlStmtToJs(ctx, *st.thenArm, switchesArr, switchIdx));
  }
  if (st.elseArm) {
    JS_SetPropertyStr(ctx, obj, "else", hlStmtToJs(ctx, *st.elseArm, switchesArr, switchIdx));
  }
  return obj;
}

JSValue jsDecompExec(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = static_cast<JsDecompData*>(JS_GetOpaque2(ctx, thisVal, gDecompClassId));
    if (d == nullptr || !d->fn) {
      return throwError(ctx, "decompile result has no IL function");
    }
    const auto abi = xdec::analysis::AbiSpec::defaultFor(*d->fn);
    auto mem = std::make_shared<ImageBackedExecMemory>(d->image);
    // Seed a 128 KiB scratch stack [0x7ffe0000, 0x80000000) and 16-byte-aligned
    // SP at 0x7fffe000 so functions with standard prologues (`stp x29, x30,
    // [sp, #-0x10]!`) execute cleanly out of the box; caller-provided
    // `regs.sp` / `mem` still override these.
    constexpr uint64_t kDefaultStackBase = 0x7ffe0000ULL;
    constexpr std::size_t kDefaultStackSize = 0x20000u;
    constexpr uint64_t kDefaultStackTop = 0x7fffe000ULL;
    std::vector<std::byte> stackSeed(kDefaultStackSize, std::byte{0});
    mem->seed(kDefaultStackBase, stackSeed);

    uint64_t maxSteps = 200000;
    xdec::il::Interpreter interp(*d->fn, *mem);
    if (abi.stackPointer.valid()) {
      interp.writeRegister(abi.stackPointer, {kDefaultStackTop, 0});
    }

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (!JS_IsObject(argv[0]) || JS_IsArray(argv[0])) {
        return JS_ThrowTypeError(ctx, "exec(opts?) expects an options object");
      }
      JSValue opts = argv[0];
      JSValue maxV = JS_GetPropertyStr(ctx, opts, "max_steps");
      if (!JS_IsUndefined(maxV)) {
        if (!toUint64(ctx, maxV, maxSteps)) {
          JS_FreeValue(ctx, maxV);
          return JS_ThrowTypeError(ctx, "exec: max_steps must be a non-negative integer");
        }
      }
      JS_FreeValue(ctx, maxV);

      JSValue argsV = JS_GetPropertyStr(ctx, opts, "args");
      if (!JS_IsUndefined(argsV)) {
        if (!JS_IsArray(argsV)) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowTypeError(ctx, "exec: args must be an array");
        }
        JSValue lenV = JS_GetPropertyStr(ctx, argsV, "length");
        uint64_t n = 0;
        const bool hasLen = toUint64(ctx, lenV, n);
        JS_FreeValue(ctx, lenV);
        if (!hasLen) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowTypeError(ctx, "exec: invalid args length");
        }
        if (n > abi.intArgRegs.size()) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowRangeError(ctx, "exec: args length %llu exceeds %zu ABI argument registers",
                                    static_cast<unsigned long long>(n), abi.intArgRegs.size());
        }
        for (uint64_t i = 0; i < n; ++i) {
          JSValue el = JS_GetPropertyUint32(ctx, argsV, static_cast<uint32_t>(i));
          uint64_t v = 0;
          const bool ok = toUint64(ctx, el, v);
          JS_FreeValue(ctx, el);
          if (!ok) {
            JS_FreeValue(ctx, argsV);
            return JS_ThrowTypeError(
                ctx, "exec: args[%llu] must be a non-negative integer, BigInt, or numeric string",
                static_cast<unsigned long long>(i));
          }
          const auto rid = abi.intArgRegs[static_cast<std::size_t>(i)];
          if (rid.valid()) interp.writeRegister(rid, {v, 0});
        }
      }
      JS_FreeValue(ctx, argsV);

      JSValue regsV = JS_GetPropertyStr(ctx, opts, "regs");
      if (!JS_IsUndefined(regsV)) {
        if (!JS_IsObject(regsV) || JS_IsArray(regsV)) {
          JS_FreeValue(ctx, regsV);
          return JS_ThrowTypeError(ctx, "exec: regs must be an object");
        }
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, regsV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
          JS_FreeValue(ctx, regsV);
          return JS_EXCEPTION;
        }
        for (uint32_t i = 0; i < propCount; ++i) {
          const char* rname = JS_AtomToCString(ctx, props[i].atom);
          JSValue rv = JS_GetProperty(ctx, regsV, props[i].atom);
          if (rname == nullptr) {
            JS_FreeValue(ctx, rv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowTypeError(ctx, "exec: invalid register key");
          }
          const auto rid = d->fn->registers().find(rname);
          if (!rid.valid()) {
            const std::string badName{rname};
            JS_FreeCString(ctx, rname);
            JS_FreeValue(ctx, rv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowRangeError(ctx, "exec: unknown register '%s'", badName.c_str());
          }
          uint64_t val = 0;
          const bool ok = toUint64(ctx, rv, val);
          JS_FreeValue(ctx, rv);
          if (!ok) {
            const std::string badName{rname};
            JS_FreeCString(ctx, rname);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowTypeError(ctx, "exec: invalid value for register '%s'", badName.c_str());
          }
          interp.writeRegister(rid, {val, 0});
          JS_FreeCString(ctx, rname);
        }
        JS_FreePropertyEnum(ctx, props, propCount);
      }
      JS_FreeValue(ctx, regsV);

      JSValue memV = JS_GetPropertyStr(ctx, opts, "mem");
      if (!JS_IsUndefined(memV)) {
        if (!JS_IsObject(memV) || JS_IsArray(memV)) {
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: mem must be an object");
        }
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, memV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
          JS_FreeValue(ctx, memV);
          return JS_EXCEPTION;
        }
        for (uint32_t i = 0; i < propCount; ++i) {
          const char* addrStr = JS_AtomToCString(ctx, props[i].atom);
          JSValue mv = JS_GetProperty(ctx, memV, props[i].atom);
          if (addrStr == nullptr) {
            JS_FreeValue(ctx, mv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: invalid memory address key");
          }
          const std::string addrKey{addrStr};
          JS_FreeCString(ctx, addrStr);
          uint64_t addr = 0;
          bool addrOk = false;
          if (!addrKey.empty() && addrKey[0] != '-' && addrKey[0] != '+' &&
              std::isspace(static_cast<unsigned char>(addrKey[0])) == 0) {
            try {
              std::size_t idx = 0;
              addr = std::stoull(addrKey, &idx, 0);
              addrOk = (idx == addrKey.size());
            } catch (...) {
              addrOk = false;
            }
          }
          if (!addrOk) {
            JS_FreeValue(ctx, mv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: invalid memory address '%s'", addrKey.c_str());
          }
          std::size_t off = 0, len = 0, bpe = 0;
          JSValue ab = JS_GetTypedArrayBuffer(ctx, mv, &off, &len, &bpe);
          JS_FreeValue(ctx, mv);
          if (JS_IsException(ab)) {
            JS_FreeValue(ctx, JS_GetException(ctx));
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: mem['%s'] must be a TypedArray (e.g. Uint8Array)",
                                     addrKey.c_str());
          }
          std::size_t abLen = 0;
          const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
          if (ptr == nullptr || off + len > abLen) {
            JS_FreeValue(ctx, ab);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: mem['%s'] has an invalid backing buffer",
                                     addrKey.c_str());
          }
          std::vector<std::byte> seed(len);
          std::memcpy(seed.data(), ptr + off, len);
          mem->seed(addr, seed);
          JS_FreeValue(ctx, ab);
        }
        JS_FreePropertyEnum(ctx, props, propCount);
      }
      JS_FreeValue(ctx, memV);
    }

    const auto outcome =
        interp.runFunction(d->fn->entryBlock(), {}, 0xdeadbeef00000000ULL, maxSteps);
    auto stopStr = [](xdec::il::ExecStop s) -> const char* {
      switch (s) {
        case xdec::il::ExecStop::Return: return "return";
        case xdec::il::ExecStop::Call: return "call";
        case xdec::il::ExecStop::Intrinsic: return "intrinsic";
        case xdec::il::ExecStop::Unimplemented: return "unimplemented";
        case xdec::il::ExecStop::Unreachable: return "unreachable";
        case xdec::il::ExecStop::IndirectBranch: return "indirect_branch";
        case xdec::il::ExecStop::Error: return "error";
        default: return "other";
      }
    };
    JSValue res = JS_NewObjectClass(ctx, gExecResClassId);
    JS_SetOpaque(res, new JsExecResData{mem});
    JS_SetPropertyStr(ctx, res, "stop", makeString(ctx, stopStr(outcome.stop)));
    JS_SetPropertyStr(ctx, res, "va", fromUint64Addr(ctx, outcome.va));
    if (!outcome.detail.empty()) {
      JS_SetPropertyStr(ctx, res, "detail", makeString(ctx, outcome.detail));
    }
    const uint64_t retVal =
        outcome.returnValue.has_value()
            ? outcome.returnValue->lo
            : (!abi.intRetRegs.empty() && abi.intRetRegs.front().valid()
                   ? interp.readRegister(abi.intRetRegs.front()).lo
                   : 0);
    JS_SetPropertyStr(ctx, res, "ret", JS_NewBigUint64(ctx, retVal));

    JSValue regsOut = JS_NewObject(ctx);
    for (const auto rid : abi.intArgRegs) {
      if (rid.valid() && d->fn->registers().contains(rid)) {
        const std::string rn{d->fn->registers().nameOf(rid)};
        JS_SetPropertyStr(ctx, regsOut, rn.c_str(),
                          JS_NewBigUint64(ctx, interp.readRegister(rid).lo));
      }
    }
    JS_SetPropertyStr(ctx, res, "regs", regsOut);
    return res;
  });
}

// --- Image methods ---------------------------------------------------------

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

JSValue jsImgObjc(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    const std::string clsFilter =
        (argc >= 1 && JS_IsString(argv[0])) ? toStdString(ctx, argv[0]) : "";
    const std::string selFilter =
        (argc >= 2 && JS_IsString(argv[1])) ? toStdString(ctx, argv[1]) : "";
    uint64_t limit = 200;
    if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);

    JSValue arr = JS_NewArray(ctx);
    const auto* machoMeta =
        dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata());
    if (machoMeta == nullptr) return arr;

    uint32_t idx = 0;
    std::size_t scanned = 0;
    for (const auto& cls : machoMeta->objcClasses(*d->image)) {
      if ((scanned++ & 255u) == 0) xdec::obs::checkpoint("objc");
      if (!globMatchCI(clsFilter, cls.name)) continue;
      JSValue methods = JS_NewArray(ctx);
      uint32_t mIdx = 0;
      for (const auto& m : cls.methods) {
        if (!globMatchCI(selFilter, m.selector)) continue;
        JSValue mo = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, mo, "kind", makeString(ctx, std::string(1, m.kind)));
        JS_SetPropertyStr(ctx, mo, "selector", makeString(ctx, m.selector));
        JS_SetPropertyStr(ctx, mo, "imp", fromUint64Addr(ctx, m.impVa));
        JS_SetPropertyStr(ctx, mo, "type", makeString(ctx, m.typeEncoding));
        JS_SetPropertyUint32(ctx, methods, mIdx++, mo);
      }
      if (!selFilter.empty() && mIdx == 0) {
        JS_FreeValue(ctx, methods);
        continue;
      }
      JSValue ivars = JS_NewArray(ctx);
      for (std::size_t i = 0; i < cls.ivars.size(); ++i) {
        JSValue io = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, io, "name", makeString(ctx, cls.ivars[i].name));
        JS_SetPropertyStr(ctx, io, "type", makeString(ctx, cls.ivars[i].typeEncoding));
        JS_SetPropertyStr(ctx, io, "offset", JS_NewInt32(ctx, cls.ivars[i].offset));
        JS_SetPropertyUint32(ctx, ivars, static_cast<uint32_t>(i), io);
      }
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "name", makeString(ctx, cls.name));
      JS_SetPropertyStr(ctx, o, "super", makeString(ctx, cls.superName));
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, cls.classVa));
      JS_SetPropertyStr(ctx, o, "instance_size", JS_NewUint32(ctx, cls.instanceSize));
      JS_SetPropertyStr(ctx, o, "ivars", ivars);
      JS_SetPropertyStr(ctx, o, "methods", methods);
      JS_SetPropertyUint32(ctx, arr, idx++, o);
      if (limit != 0 && idx >= limit) break;
    }
    return arr;
  });
}

JSValue jsImgXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t targetVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
      return JS_ThrowTypeError(ctx, "xrefs(targetVa, optsOrLimit?) requires an address");
    }

    uint64_t limit = 200;
    bool followStubs = true;
    CodeScanFilter filter;

    if (argc >= 2 && !JS_IsUndefined(argv[1]) && !JS_IsNull(argv[1])) {
      if (JS_IsObject(argv[1]) && !JS_IsArray(argv[1])) {
        std::string filterErr;
        if (!parseCodeScanFilter(ctx, argv[1], filter, filterErr)) {
          return JS_ThrowRangeError(ctx, "xrefs: %s", filterErr.c_str());
        }
        JSValue limV = JS_GetPropertyStr(ctx, argv[1], "limit");
        if (!JS_IsUndefined(limV) && !JS_IsNull(limV)) (void)toUint64(ctx, limV, limit);
        JS_FreeValue(ctx, limV);
        JSValue fsV = JS_GetPropertyStr(ctx, argv[1], "follow_stubs");
        if (JS_IsBool(fsV)) followStubs = (JS_ToBool(ctx, fsV) != 0);
        JS_FreeValue(ctx, fsV);
      } else {
        (void)toUint64(ctx, argv[1], limit);
      }
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "xrefs", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    const uint64_t targets[] = {targetVa};
    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };
    xdec::analysis::XrefScanOptions opt;
    opt.limit = static_cast<std::size_t>(limit);
    opt.followStubs = followStubs;
    const auto hits = xdec::analysis::scanAarch64Xrefs(code, targets, reader, opt);

    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < hits.size(); ++i) {
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "from_va", fromUint64Addr(ctx, hits[i].insnVa));
      JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, hits[i].targetVa));
      JS_SetPropertyStr(ctx, o, "via_stub_va", fromUint64Addr(ctx, hits[i].viaStubVa));
      JS_SetPropertyStr(ctx, o, "kind", makeString(ctx, xdec::analysis::toString(hits[i].kind)));
      const auto [fVa, fName] = enclosingFunctionOf(*d->image, hits[i].insnVa);
      JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
      JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t targetVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], targetVa)) {
      return JS_ThrowTypeError(ctx, "callers(targetVa, depthOrOpts?, limit?) requires an address");
    }

    uint64_t depth = 1;
    uint64_t limit = 100;
    CodeScanFilter filter;

    if (argc >= 2 && JS_IsObject(argv[1]) && !JS_IsNull(argv[1]) && !JS_IsArray(argv[1])) {
      std::string filterErr;
      if (!parseCodeScanFilter(ctx, argv[1], filter, filterErr)) {
        return JS_ThrowRangeError(ctx, "callers: %s", filterErr.c_str());
      }
      JSValue dV = JS_GetPropertyStr(ctx, argv[1], "depth");
      if (!JS_IsUndefined(dV) && !JS_IsNull(dV)) (void)toUint64(ctx, dV, depth);
      JS_FreeValue(ctx, dV);
      JSValue lV = JS_GetPropertyStr(ctx, argv[1], "limit");
      if (!JS_IsUndefined(lV) && !JS_IsNull(lV)) (void)toUint64(ctx, lV, limit);
      JS_FreeValue(ctx, lV);
    } else {
      if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], depth);
      if (argc >= 3 && !JS_IsUndefined(argv[2])) (void)toUint64(ctx, argv[2], limit);
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "callers", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    std::vector<std::pair<uint64_t, uint64_t>> queue{{targetVa, 1}};
    std::unordered_map<uint64_t, bool> visited{{targetVa, true}};
    for (std::size_t qi = 0; qi < queue.size(); ++qi) {
      xdec::obs::checkpoint("callers");
      const auto [tgt, lvl] = queue[qi];
      if (lvl > depth) continue;
      const uint64_t tgts[] = {tgt};
      xdec::analysis::XrefScanOptions opt;
      opt.limit = static_cast<std::size_t>(limit);
      for (const auto& h : xdec::analysis::scanAarch64Xrefs(code, tgts, reader, opt)) {
        if (h.kind != xdec::analysis::XrefKind::Call && h.kind != xdec::analysis::XrefKind::Branch)
          continue;
        const auto [fVa, fName] = enclosingFunctionOf(*d->image, h.insnVa);
        JSValue o = JS_NewObject(ctx);
        JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, h.insnVa));
        JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
        JS_SetPropertyStr(ctx, o, "func_va", fVa != 0 ? fromUint64Addr(ctx, fVa) : JS_NULL);
        JS_SetPropertyStr(ctx, o, "func_name", fVa != 0 ? makeString(ctx, fName) : JS_NULL);
        JS_SetPropertyStr(ctx, o, "depth", JS_NewUint32(ctx, static_cast<uint32_t>(lvl)));
        JS_SetPropertyUint32(ctx, arr, idx++, o);
        if (limit != 0 && idx >= limit) return arr;
        if (fVa != 0 && lvl < depth && !visited.contains(fVa)) {
          visited.emplace(fVa, true);
          queue.emplace_back(fVa, lvl + 1);
        }
      }
    }
    return arr;
  });
}

JSValue jsImgCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t funcVa = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], funcVa)) {
      return JS_ThrowTypeError(ctx, "callees(funcVa) requires an address");
    }
    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto reader = [img = d->image](uint64_t va, std::span<std::byte> b) {
      return img->read(va, b);
    };
    xdec::MemoryFacts facts;
    facts.immutable = [img = d->image](uint64_t va, uint64_t sz) {
      return img->isImmutable(va, sz);
    };
    facts.executable = [img = d->image](uint64_t va) { return img->isExecutable(va); };
    xdec::spec::LiftRange fence{};
    const FunctionBounds bounds = resolveFunctionBounds(*d->image, funcVa);
    if (bounds.end > funcVa) {
      fence = {funcVa, bounds.end};
    }
    auto lifted = xdec::spec::liftFunction(**engRes, reader, funcVa, facts, nullptr, fence);
    if (!lifted) return throwError(ctx, lifted.error().format());

    JSValue arr = JS_NewArray(ctx);
    uint32_t idx = 0;
    for (const auto bid : lifted->function->blockHandles()) {
      for (const auto oid : lifted->function->block(bid).ops) {
        const auto& op = lifted->function->op(oid);
        if (op.code != xdec::il::OpCode::Call) continue;
        const auto ops = lifted->function->operands(op);
        uint64_t tgt = 0;
        if (!ops.empty() && lifted->function->asConstant(ops[0], tgt)) {
          JSValue o = JS_NewObject(ctx);
          JS_SetPropertyStr(ctx, o, "call_va", fromUint64Addr(ctx, op.va));
          JS_SetPropertyStr(ctx, o, "target_va", fromUint64Addr(ctx, tgt));
          std::string name;
          if (const auto* sym = d->image->symbolAt(tgt))
            name = sym->name;
          else if (const auto imp = d->image->importNameAt(tgt))
            name = std::string{*imp};
          else
            name = std::format("sub_{:x}", tgt);
          JS_SetPropertyStr(ctx, o, "name", makeString(ctx, name));
          JS_SetPropertyUint32(ctx, arr, idx++, o);
        }
      }
    }
    return arr;
  });
}

JSValue jsImgDisasm(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "disasm(va, count?) requires an address");
    }
    uint64_t count = 20;
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto& eng = **engRes;
    const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

    JSValue arr = JS_NewArray(ctx);
    for (uint64_t i = 0; i < count; ++i) {
      if ((i & 4095u) == 0) xdec::obs::checkpoint("disasm");
      const uint64_t at = va + i * width;
      std::array<std::byte, 16> raw{};
      if (!d->image->read(at, std::span<std::byte>{raw}.first(width)).hasValue()) break;
      const auto insn = eng.decode(std::span<const std::byte>{raw}.first(width), at);
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, at));
      JS_SetPropertyStr(ctx, o, "word", fromUint64Addr(ctx, insn.word));
      JS_SetPropertyStr(ctx, o, "text",
                        makeString(ctx, insn.valid ? eng.disassemble(insn)
                                                   : std::format(".word 0x{:08x}", insn.word)));
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgData(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) {
      return JS_ThrowTypeError(ctx, "data(va, count?) requires an address");
    }
    uint64_t count = 16;
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], count);
    const unsigned stride = (d->image->pointerBits() / 8u) == 4 ? 4u : 8u;

    JSValue arr = JS_NewArray(ctx);
    for (uint64_t i = 0; i < count; ++i) {
      if ((i & 4095u) == 0) xdec::obs::checkpoint("data");
      const uint64_t slotVa = va + i * stride;
      std::array<std::byte, 8> raw{};
      if (!d->image->read(slotVa, std::span<std::byte>{raw}.first(stride)).hasValue()) break;
      uint64_t val = 0;
      for (unsigned b = 0; b < stride; ++b) {
        val |= static_cast<uint64_t>(std::to_integer<uint8_t>(raw[b])) << (b * 8u);
      }
      JSValue o = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, o, "va", fromUint64Addr(ctx, slotVa));
      JS_SetPropertyStr(ctx, o, "value", fromUint64Addr(ctx, val));
      if (const auto imp = d->image->importNameAt(slotVa)) {
        JS_SetPropertyStr(ctx, o, "import", makeString(ctx, *imp));
      } else if (const auto* sym = d->image->symbolAt(val)) {
        JS_SetPropertyStr(ctx, o, "symbol", makeString(ctx, sym->name));
      }
      JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i), o);
    }
    return arr;
  });
}

JSValue jsImgCoverage(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t limit = 20;
    CodeScanFilter filter;

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (JS_IsObject(argv[0]) && !JS_IsArray(argv[0])) {
        std::string filterErr;
        if (!parseCodeScanFilter(ctx, argv[0], filter, filterErr)) {
          return JS_ThrowRangeError(ctx, "coverage: %s", filterErr.c_str());
        }
        JSValue lV = JS_GetPropertyStr(ctx, argv[0], "limit");
        if (!JS_IsUndefined(lV) && !JS_IsNull(lV)) (void)toUint64(ctx, lV, limit);
        JS_FreeValue(ctx, lV);
      } else {
        (void)toUint64(ctx, argv[0], limit);
      }
    }

    std::vector<xdec::analysis::CodeSpan> code;
    std::string spanErr;
    if (!collectCodeSpans(*d->image, filter, "coverage", code, spanErr)) {
      return JS_ThrowRangeError(ctx, "%s", spanErr.c_str());
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());
    const auto& eng = **engRes;
    const unsigned width = std::max(1u, eng.program().insnWidth / 8u);

    xdec::obs::reportProgress("coverage", "decoding executable instructions for spec coverage");
    uint64_t total = 0, covered = 0;
    std::unordered_map<uint32_t, uint64_t> counts;
    for (const auto& span : code) {
      const std::span<const std::byte> bytes = span.bytes;
      for (std::size_t off = 0; off + width <= bytes.size(); off += width) {
        if ((total & 4095u) == 0) xdec::obs::checkpoint("coverage");
        ++total;
        const auto dec = eng.decode(bytes.subspan(off, width), span.va + off);
        if (dec.valid) {
          ++covered;
          ++counts[dec.instruction];
        }
      }
    }
    std::vector<std::pair<uint64_t, std::string>> ranked;
    for (const auto& [k, v] : counts) ranked.emplace_back(v, eng.program().instructions[k].name);
    std::sort(ranked.begin(), ranked.end(),
              [](const auto& a, const auto& b) { return a.first > b.first; });

    JSValue top = JS_NewArray(ctx);
    for (std::size_t i = 0; i < ranked.size() && (limit == 0 || i < limit); ++i) {
      JSValue item = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, item, "rule", makeString(ctx, ranked[i].second));
      JS_SetPropertyStr(ctx, item, "count", fromUint64Addr(ctx, ranked[i].first));
      JS_SetPropertyUint32(ctx, top, static_cast<uint32_t>(i), item);
    }
    JSValue res = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, res, "covered", fromUint64Addr(ctx, covered));
    JS_SetPropertyStr(ctx, res, "total", fromUint64Addr(ctx, total));
    JS_SetPropertyStr(
        ctx, res, "pct",
        JS_NewFloat64(ctx, total == 0 ? 100.0
                                      : (100.0 * static_cast<double>(covered) /
                                         static_cast<double>(total))));
    JS_SetPropertyStr(ctx, res, "top_rules", top);
    return res;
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

JSValue jsImgIsWriteFree(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    uint64_t va = 0, sz = 8;
    if (argc < 1 || !toUint64(ctx, argv[0], va)) return JS_ThrowTypeError(ctx, "va required");
    if (argc >= 2 && !JS_IsUndefined(argv[1])) (void)toUint64(ctx, argv[1], sz);
    auto wf = d->ensureWriteFree();
    if (!wf) return throwError(ctx, wf.error().format());
    return JS_NewBool(ctx, (*wf)->isWriteFree(va, sz));
  });
}

JSValue jsImgBuildWriteFreeIndex(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    auto wf = d->ensureWriteFree();
    if (!wf) return throwError(ctx, wf.error().format());
    auto lt = d->ensureLazyTables();
    if (!lt) return throwError(ctx, lt.error().format());
    JSValue o = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, o, "write_free_bytes", fromUint64Addr(ctx, (*wf)->writeFreeBytes()));
    JS_SetPropertyStr(ctx, o, "total_data_bytes", fromUint64Addr(ctx, (*wf)->totalAnalyzedBytes()));
    JS_SetPropertyStr(ctx, o, "lazy_tables",
                      JS_NewUint32(ctx, static_cast<uint32_t>((*lt)->tables().size())));
    return o;
  });
}

JSValue jsImgAnalyzeProgram(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;

    const auto& img = *d->image;
    std::vector<uint64_t> roots;
    JSValueConst optsVal = JS_UNDEFINED;

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (JS_IsArray(argv[0])) {
        JSValue lenV = JS_GetPropertyStr(ctx, argv[0], "length");
        uint64_t n = 0;
        (void)toUint64(ctx, lenV, n);
        JS_FreeValue(ctx, lenV);
        for (uint64_t i = 0; i < n; ++i) {
          JSValue el = JS_GetPropertyUint32(ctx, argv[0], static_cast<uint32_t>(i));
          uint64_t va = 0;
          if (toUint64(ctx, el, va) && va != 0) {
            roots.push_back(va);
          } else if (JS_IsString(el)) {
            const std::string name = toStdString(ctx, el);
            for (const auto& sym : img.symbols()) {
              if (sym.defined && sym.name == name) {
                roots.push_back(sym.va);
                break;
              }
            }
          }
          JS_FreeValue(ctx, el);
        }
        if (argc >= 2) optsVal = argv[1];
      } else if (JS_IsObject(argv[0])) {
        optsVal = argv[0];
      } else {
        uint64_t singleVa = 0;
        if (toUint64(ctx, argv[0], singleVa) && singleVa != 0) {
          roots.push_back(singleVa);
        }
        if (argc >= 2) optsVal = argv[1];
      }
    }

    uint64_t maxFunctions = 128;
    uint64_t maxDepth = 6;
    uint64_t perFuncRounds = 4;
    uint64_t maxRevisits = 3;
    uint64_t maxBlocksPerFunc = 0;
    if (JS_IsObject(optsVal) && !JS_IsNull(optsVal) && !JS_IsArray(optsVal)) {
      auto readU64 = [&](const char* k, uint64_t& dst) {
        JSValue v = JS_GetPropertyStr(ctx, optsVal, k);
        if (!JS_IsUndefined(v) && !JS_IsNull(v)) (void)toUint64(ctx, v, dst);
        JS_FreeValue(ctx, v);
      };
      readU64("max_functions", maxFunctions);
      readU64("max_depth", maxDepth);
      readU64("per_function_rounds", perFuncRounds);
      readU64("max_revisits", maxRevisits);
      readU64("max_blocks_per_func", maxBlocksPerFunc);
    }

    // Auto-discover top-level entry roots when caller omitted `roots`.
    if (roots.empty()) {
      std::unordered_map<uint64_t, bool> seen;
      auto addRoot = [&](uint64_t va) {
        if (va != 0 && img.isExecutable(va) && seen.emplace(va, true).second) {
          roots.push_back(va);
        }
      };
      if (img.hasEntryPoint()) addRoot(img.entryPoint());
      if (const auto* machoMeta =
              dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata())) {
        if (machoMeta->functionStarts().size() <= 512) {
          for (const uint64_t va : machoMeta->discoverEntryRoots(img)) {
            addRoot(va);
            if (roots.size() >= maxFunctions) break;
          }
        }
      }
      for (const auto& sym : img.symbols()) {
        if (roots.size() >= maxFunctions) break;
        if (sym.defined && sym.exported && sym.kind == xdec::binary::SymbolKind::Function) {
          addRoot(sym.va);
        }
      }
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());

    const xdec::binary::TargetProfile& profile = d->ensureProfile();
    const xdec::types::TypeDatabase* typeDb = d->ensureTypes();
    const xdec::ByteReader reader = xdec::cli::imageReaderOf(img, d->lazyTables);
    xdec::MemoryFacts facts = xdec::cli::memoryFactsOf(img, d->writeFree, d->lazyTables);

    xdec::pass::Registry localRegistry;
    xdec::pass::Registry* activeRegistry = &localRegistry;
    if (auto* bundle = d->ensurePlugins(); bundle != nullptr) {
      activeRegistry = &bundle->registry;
    } else {
      xdec::passes::registerBuiltinPasses(localRegistry);
    }

    xdec::decompile::ProgramAnalysisOptions opts;
    opts.maxFunctions = static_cast<std::size_t>(maxFunctions);
    opts.maxDepth = static_cast<unsigned>(maxDepth);
    opts.perFunctionRounds = static_cast<unsigned>(perFuncRounds);
    opts.maxRevisitsPerFunction = static_cast<unsigned>(maxRevisits);
    opts.driver.memory = facts;
    opts.driver.types = typeDb;
    opts.driver.names = xdec::cli::nameResolverOf(img, reader, facts, profile, d->lazyTables);
    opts.driver.sealUnresolvedBranches = true;
    opts.fenceFor = [&img, maxBlocksPerFunc](uint64_t va) -> xdec::decompile::FunctionFence {
      const FunctionBounds b = resolveFunctionBounds(img, va);
      xdec::decompile::FunctionFence f;
      if (b.end > va) {
        f.start = va;
        f.end = b.end;
      }
      f.maxBlocks = static_cast<std::size_t>(maxBlocksPerFunc);
      return f;
    };

    auto wpaRes = xdec::decompile::analyzeProgram(**engRes, reader, *activeRegistry, roots, opts);
    if (!wpaRes) return throwError(ctx, wpaRes.error().format());
    d->programAnalysis = std::move(*wpaRes);
    const auto& res = *d->programAnalysis;

    JSValue out = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, out, "iterations", fromUint64Addr(ctx, res.iterations));
    JS_SetPropertyStr(ctx, out, "function_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res.functions.size())));
    JS_SetPropertyStr(ctx, out, "edge_count",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res.edges.size())));

    JSValue fnArr = JS_NewArray(ctx);
    uint32_t fIdx = 0;
    uint32_t factsCount = 0;
    for (const auto& [va, sum] : res.functions) {
      const bool hasFacts = sum.incomingFacts != nullptr && !sum.incomingFacts->empty();
      if (hasFacts) ++factsCount;
      JSValue fo = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, fo, "va", fromUint64Addr(ctx, va));
      JS_SetPropertyStr(ctx, fo, "depth", JS_NewUint32(ctx, sum.minDepth));
      JS_SetPropertyStr(ctx, fo, "blocks",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.blockCount)));
      JS_SetPropertyStr(ctx, fo, "unresolved",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.unresolvedBranches)));
      JS_SetPropertyStr(ctx, fo, "converged", JS_NewBool(ctx, sum.converged));
      JS_SetPropertyStr(ctx, fo, "has_facts", JS_NewBool(ctx, hasFacts));
      JS_SetPropertyStr(ctx, fo, "outgoing_calls",
                        JS_NewUint32(ctx, static_cast<uint32_t>(sum.outgoingCalls.size())));
      JSValue imps = JS_NewArray(ctx);
      for (std::size_t i = 0; i < sum.importedCalls.size(); ++i) {
        JS_SetPropertyUint32(ctx, imps, static_cast<uint32_t>(i),
                             makeString(ctx, sum.importedCalls[i]));
      }
      JS_SetPropertyStr(ctx, fo, "imports", imps);
      JS_SetPropertyUint32(ctx, fnArr, fIdx++, fo);
    }
    JS_SetPropertyStr(ctx, out, "facts_count", JS_NewUint32(ctx, factsCount));
    JS_SetPropertyStr(ctx, out, "functions", fnArr);

    JSValue edgeArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < res.edges.size(); ++i) {
      JSValue eo = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, eo, "caller", fromUint64Addr(ctx, res.edges[i].callerVa));
      JS_SetPropertyStr(ctx, eo, "call_site", fromUint64Addr(ctx, res.edges[i].callSiteVa));
      JS_SetPropertyStr(ctx, eo, "callee", fromUint64Addr(ctx, res.edges[i].calleeVa));
      JS_SetPropertyUint32(ctx, edgeArr, static_cast<uint32_t>(i), eo);
    }
    JS_SetPropertyStr(ctx, out, "edges", edgeArr);
    return out;
  });
}

JSValue jsImgDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = getImg(ctx, thisVal);
    if (d == nullptr) return JS_EXCEPTION;
    if (argc < 1) {
      return JS_ThrowTypeError(ctx, "decompile(entry, opts?) requires an address or symbol");
    }

    uint64_t entryVa = 0;
    if (!toUint64(ctx, argv[0], entryVa)) {
      if (JS_IsString(argv[0])) {
        const std::string name = toStdString(ctx, argv[0]);
        bool found = false;
        for (const auto& sym : d->image->symbols()) {
          if (sym.defined && sym.name == name) {
            entryVa = sym.va;
            found = true;
            break;
          }
        }
        if (!found) {
          if (const auto* machoMeta =
                  dynamic_cast<const xdec::binary::MachOMetadata*>(d->image->formatMetadata())) {
            for (const auto& cls : machoMeta->objcClasses(*d->image)) {
              for (const auto& m : cls.methods) {
                const std::string full = std::format("{}[{} {}]", m.kind, cls.name, m.selector);
                if (full == name || m.selector == name) {
                  entryVa = m.impVa;
                  found = true;
                  break;
                }
              }
              if (found) break;
            }
          }
        }
        if (!found) {
          return JS_ThrowReferenceError(ctx, "symbol or ObjC method not found: %s", name.c_str());
        }
      } else {
        return JS_ThrowTypeError(ctx, "entry must be a Number/BigInt VA or symbol string");
      }
    }

    bool allowUnresolved = true;
    // Default to false so single-function decompilation on huge binaries never
    // triggers whole-image instruction/relocation scans unless opted in.
    bool foldWriteFree = false;
    bool useReturnSites = false;
    bool resolveEnclosing = false;
    bool useTypes = true;
    bool usePlugins = true;
    bool useProgramFacts = true;
    bool captureAst = true;
    uint64_t maxRounds = 8;
    uint64_t maxSpan = 0;
    uint64_t maxBlocks = 0;
    std::string lang = "c";
    xdec::analysis::EntryRegFacts seededRegs;

    if (argc >= 2 && JS_IsObject(argv[1])) {
      JSValue opt = argv[1];
      auto getBoolOpt = [&](const char* k, bool& dst) {
        JSValue v = JS_GetPropertyStr(ctx, opt, k);
        if (JS_IsBool(v)) dst = (JS_ToBool(ctx, v) != 0);
        JS_FreeValue(ctx, v);
      };
      auto getUintOpt = [&](const char* k, uint64_t& dst) {
        JSValue v = JS_GetPropertyStr(ctx, opt, k);
        if (!JS_IsUndefined(v) && !JS_IsNull(v)) (void)toUint64(ctx, v, dst);
        JS_FreeValue(ctx, v);
      };
      getBoolOpt("allow_unresolved", allowUnresolved);
      getBoolOpt("fold_write_free_data", foldWriteFree);
      getBoolOpt("return_sites", useReturnSites);
      getBoolOpt("resolve_enclosing", resolveEnclosing);
      getBoolOpt("use_types", useTypes);
      getBoolOpt("use_plugins", usePlugins);
      getBoolOpt("use_program_facts", useProgramFacts);
      getBoolOpt("capture_ast", captureAst);
      getUintOpt("max_rounds", maxRounds);
      getUintOpt("max_span", maxSpan);
      getUintOpt("max_blocks", maxBlocks);
      JSValue lv = JS_GetPropertyStr(ctx, opt, "lang");
      if (JS_IsString(lv)) lang = toStdString(ctx, lv);
      JS_FreeValue(ctx, lv);

      JSValue srV = JS_GetPropertyStr(ctx, opt, "seed_regs");
      if (JS_IsObject(srV) && !JS_IsNull(srV) && !JS_IsArray(srV)) {
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, srV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) == 0) {
          for (uint32_t i = 0; i < propCount; ++i) {
            const char* rname = JS_AtomToCString(ctx, props[i].atom);
            JSValue rv = JS_GetProperty(ctx, srV, props[i].atom);
            uint64_t val = 0;
            if (rname != nullptr && toUint64(ctx, rv, val)) {
              seededRegs.setBinding(rname, xdec::analysis::EntryRegBinding::fromLiteral(val));
            }
            if (rname != nullptr) JS_FreeCString(ctx, rname);
            JS_FreeValue(ctx, rv);
          }
          JS_FreePropertyEnum(ctx, props, propCount);
        }
      }
      JS_FreeValue(ctx, srV);
    }

    auto engRes = d->ensureEngine();
    if (!engRes) return throwError(ctx, engRes.error().format());

    std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> wf;
    std::shared_ptr<const xdec::analysis::LazyTableIndex> lt;
    if (foldWriteFree) {
      auto wfRes = d->ensureWriteFree();
      if (!wfRes) return throwError(ctx, wfRes.error().format());
      wf = *wfRes;
      auto ltRes = d->ensureLazyTables();
      if (!ltRes) return throwError(ctx, ltRes.error().format());
      lt = *ltRes;
    } else {
      // Reuse already-built indices if the user previously called buildWriteFreeIndex().
      wf = d->writeFree;
      lt = d->lazyTables;
    }

    const auto& img = *d->image;
    const auto* machoMeta =
        dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
    FunctionBounds bounds = resolveFunctionBounds(img, entryVa);
    if (resolveEnclosing && bounds.start != 0 && bounds.start < entryVa) {
      entryVa = bounds.start;
      bounds = resolveFunctionBounds(img, entryVa);
    }

    const xdec::binary::TargetProfile& profile = d->ensureProfile();
    const xdec::types::TypeDatabase* typeDb = useTypes ? d->ensureTypes() : nullptr;
    const xdec::ByteReader reader = xdec::cli::imageReaderOf(img, lt);
    xdec::MemoryFacts facts = xdec::cli::memoryFactsOf(img, wf, lt);
    if (useReturnSites) {
      facts.returnSites = d->ensureReturnSites(**engRes, facts);
    }

    xdec::pass::Registry localRegistry;
    xdec::pass::Registry* activeRegistry = &localRegistry;
    xdec::DecompileOptions opts;
    if (usePlugins) {
      if (auto* bundle = d->ensurePlugins(); bundle != nullptr) {
        activeRegistry = &bundle->registry;
        opts.structure.astTransforms = bundle->astTransforms;
        opts.emit.hlTransforms = bundle->hlTransforms;
      }
    }
    if (activeRegistry == &localRegistry) {
      xdec::passes::registerBuiltinPasses(localRegistry);
    }

    opts.profile = &profile;
    opts.driver.types = typeDb;
    opts.driver.target = xdec::il::Maturity::Vars;
    opts.driver.maxRounds = static_cast<unsigned>(maxRounds);
    opts.driver.sealUnresolvedBranches = allowUnresolved;
    if (maxSpan != 0) {
      opts.driver.fence = {entryVa, entryVa + maxSpan, /*enforce=*/true,
                           static_cast<std::size_t>(maxBlocks)};
    } else if (bounds.end > entryVa) {
      opts.driver.fence = {entryVa, bounds.end, /*enforce=*/false,
                           static_cast<std::size_t>(maxBlocks)};
    } else if (maxBlocks != 0) {
      opts.driver.fence = {0, 0, /*enforce=*/false, static_cast<std::size_t>(maxBlocks)};
    }
    if (!seededRegs.empty()) {
      opts.driver.entryRegs = &seededRegs;
      opts.emit.entryRegs = &seededRegs;
    }
    if (useProgramFacts && d->programAnalysis.has_value()) {
      if (const auto* factsForEntry = d->programAnalysis->factsFor(entryVa);
          factsForEntry != nullptr && !factsForEntry->empty()) {
        opts.driver.callSiteFacts = factsForEntry;
      }
    }
    opts.driver.isTailCall = [&img, machoMeta, &reader, entryVa](uint64_t /*branchVa*/,
                                                                 uint64_t target) -> bool {
      if (target == entryVa) return false;
      if (xdec::analysis::pltGotSlot(reader, target).has_value()) return true;

      uint64_t dest = target;
      for (unsigned hop = 0; hop < 4; ++hop) {
        std::array<std::byte, 4> bytes{};
        if (!reader(dest, std::span<std::byte>{bytes})) break;
        const uint32_t w = static_cast<uint32_t>(static_cast<uint8_t>(bytes[0])) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[1])) << 8) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[2])) << 16) |
                           (static_cast<uint32_t>(static_cast<uint8_t>(bytes[3])) << 24);
        if ((w & 0xfc000000u) != 0x14000000u) break;
        const uint32_t imm26 = w & 0x03ffffffu;
        const int32_t sext = static_cast<int32_t>(imm26 << 6) >> 6;
        dest = dest + static_cast<uint64_t>(static_cast<int64_t>(sext) << 2);
      }
      if (dest == entryVa) return false;
      if (const auto* sym = img.symbolAt(dest);
          sym != nullptr && sym->kind == xdec::binary::SymbolKind::Function) {
        return true;
      }
      if (machoMeta != nullptr) {
        const auto& starts = machoMeta->functionStarts();
        if (!starts.empty() && std::binary_search(starts.begin(), starts.end(), dest)) {
          return true;
        }
        if (const auto b = machoMeta->functionBoundsAt(img, dest);
            b.has_value() && b->first == dest) {
          return true;
        }
      }
      return false;
    };
    opts.driver.memory = facts;
    opts.driver.names = xdec::cli::nameResolverOf(img, reader, facts, profile, lt);
    opts.captureAst = captureAst;
    if (lang == "objc") opts.emit.language = xdec::emit::EmitLanguage::Objc;
    opts.emit.imageReader = reader;
    opts.emit.symbols = xdec::cli::symbolResolverOf(img, lt);
    opts.emit.addresses = xdec::cli::addressDescriberOf(img);

    auto res = xdec::decompileToC(**engRes, reader, entryVa, *activeRegistry, opts);
    if (!res) return throwError(ctx, res.error().format());

    JSValue outObj = JS_NewObjectClass(ctx, gDecompClassId);
    auto* holder = new JsDecompData{std::move(res->function), d->image};
    JS_SetOpaque(outObj, holder);
    JS_SetPropertyStr(ctx, outObj, "entry_va", fromUint64Addr(ctx, entryVa));
    if (bounds.start != 0) {
      JSValue bObj = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, bObj, "start", fromUint64Addr(ctx, bounds.start));
      JS_SetPropertyStr(ctx, bObj, "end",
                        bounds.end != 0 ? fromUint64Addr(ctx, bounds.end) : JS_NULL);
      JS_SetPropertyStr(
          ctx, bObj, "size",
          fromUint64Addr(ctx, bounds.end > bounds.start ? (bounds.end - bounds.start) : 0));
      JS_SetPropertyStr(ctx, bObj, "source", makeString(ctx, bounds.source));
      JS_SetPropertyStr(ctx, outObj, "bounds", bObj);
    } else {
      JS_SetPropertyStr(ctx, outObj, "bounds", JS_NULL);
    }
    JS_SetPropertyStr(ctx, outObj, "c_text", makeString(ctx, res->cSource));
    JS_SetPropertyStr(ctx, outObj, "labeled_blocks",
                      JS_NewUint32(ctx, static_cast<uint32_t>(res->report.labeledBlockCount)));

    if (res->ast.has_value()) {
      JSValue astObj = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, astObj, "name", makeString(ctx, res->ast->name));
      JSValue switches = JS_NewArray(ctx);
      uint32_t swIdx = 0;
      if (res->ast->body) {
        JS_SetPropertyStr(ctx, astObj, "body",
                          hlStmtToJs(ctx, *res->ast->body, switches, swIdx));
      } else {
        JS_SetPropertyStr(ctx, astObj, "body", JS_NULL);
      }
      JS_SetPropertyStr(ctx, astObj, "switches", switches);
      JS_SetPropertyStr(ctx, outObj, "ast", astObj);
    } else {
      JS_SetPropertyStr(ctx, outObj, "ast", JS_NULL);
    }
    return outObj;
  });
}

const JSCFunctionListEntry kImageFuncs[] = {
    JS_CFUNC_DEF("info", 0, jsImgInfo),
    JS_CFUNC_DEF("sections", 0, jsImgSections),
    JS_CFUNC_DEF("sectionAt", 1, jsImgSectionAt),
    JS_CFUNC_DEF("functionAt", 1, jsImgFunctionAt),
    JS_CFUNC_DEF("symbols", 3, jsImgSymbols),
    JS_CFUNC_DEF("functions", 2, jsImgFunctions),
    JS_CFUNC_DEF("strings", 3, jsImgStrings),
    JS_CFUNC_DEF("findBytes", 2, jsImgFindBytes),
    JS_CFUNC_DEF("objc", 3, jsImgObjc),
    JS_CFUNC_DEF("xrefs", 2, jsImgXrefs),
    JS_CFUNC_DEF("callers", 3, jsImgCallers),
    JS_CFUNC_DEF("callees", 1, jsImgCallees),
    JS_CFUNC_DEF("disasm", 2, jsImgDisasm),
    JS_CFUNC_DEF("data", 2, jsImgData),
    JS_CFUNC_DEF("coverage", 1, jsImgCoverage),
    JS_CFUNC_DEF("readBytes", 2, jsImgReadBytes),
    JS_CFUNC_MAGIC_DEF("readU8", 1, jsImgReadInt, 0),
    JS_CFUNC_MAGIC_DEF("readU16", 1, jsImgReadInt, 1),
    JS_CFUNC_MAGIC_DEF("readU32", 1, jsImgReadInt, 2),
    JS_CFUNC_MAGIC_DEF("readU64", 1, jsImgReadInt, 3),
    JS_CFUNC_MAGIC_DEF("readPtr", 1, jsImgReadInt, 4),
    JS_CFUNC_DEF("readCString", 2, jsImgReadCString),
    JS_CFUNC_DEF("symbolAt", 1, jsImgSymbolAt),
    JS_CFUNC_DEF("findSymbol", 1, jsImgFindSymbol),
    JS_CFUNC_DEF("isWriteFreeData", 2, jsImgIsWriteFree),
    JS_CFUNC_DEF("buildWriteFreeIndex", 0, jsImgBuildWriteFreeIndex),
    JS_CFUNC_DEF("analyzeProgram", 2, jsImgAnalyzeProgram),
    JS_CFUNC_DEF("decompile", 2, jsImgDecompile),
};

const JSCFunctionListEntry kDecompFuncs[] = {
    JS_CFUNC_DEF("exec", 1, jsDecompExec),
};

const JSCFunctionListEntry kExecResFuncs[] = {
    JS_CFUNC_DEF("readBytes", 2, jsExecResReadBytes),
};

}  // namespace

void initImageClass(JSContext* ctx) {
  JSRuntime* rt = JS_GetRuntime(ctx);
  if (gImageClassId == 0) JS_NewClassID(rt, &gImageClassId);
  if (gDecompClassId == 0) JS_NewClassID(rt, &gDecompClassId);
  if (gExecResClassId == 0) JS_NewClassID(rt, &gExecResClassId);

  JSClassDef imgDef{"Image", imageFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gImageClassId, &imgDef);
  JSValue imgProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, imgProto, kImageFuncs,
                             static_cast<int>(std::size(kImageFuncs)));
  JS_SetClassProto(ctx, gImageClassId, imgProto);

  JSClassDef decDef{"DecompileResult", decompFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gDecompClassId, &decDef);
  JSValue decProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, decProto, kDecompFuncs,
                             static_cast<int>(std::size(kDecompFuncs)));
  JS_SetClassProto(ctx, gDecompClassId, decProto);

  JSClassDef execDef{"ExecResult", execResFinalizer, nullptr, nullptr, nullptr};
  JS_NewClass(rt, gExecResClassId, &execDef);
  JSValue execProto = JS_NewObject(ctx);
  JS_SetPropertyFunctionList(ctx, execProto, kExecResFuncs,
                             static_cast<int>(std::size(kExecResFuncs)));
  JS_SetClassProto(ctx, gExecResClassId, execProto);
}

JSValue wrapBinaryImage(JSContext* ctx, std::shared_ptr<xdec::binary::BinaryImage> image) {
  JSValue obj = JS_NewObjectClass(ctx, gImageClassId);
  if (JS_IsException(obj)) return obj;
  auto* d = new JsImageData();
  d->image = std::move(image);
  JS_SetOpaque(obj, d);
  return obj;
}

JSValue openImageJs(JSContext* ctx, std::string_view path) {
  return runChecked(ctx, [&] {
    auto opened = xdec::binary::openBinary(std::filesystem::path{path});
    if (!opened) {
      return JS_ThrowReferenceError(ctx, "%s", opened.error().format().c_str());
    }
    return wrapBinaryImage(ctx, std::shared_ptr<xdec::binary::BinaryImage>(std::move(*opened)));
  });
}

}  // namespace xdec::cli::js
