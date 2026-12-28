// Internal shared types and declarations across `bind_image_core.cpp`,
// `bind_image_analysis.cpp`, and `bind_image_exec.cpp`.
#pragma once

#include "js/js_bind_internal.h"
#include "session.h"

#include <cstdint>
#include <exception>
#include <filesystem>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "xdec/analysis/lazy_table.h"
#include "xdec/analysis/xrefs.h"
#include "xdec/api.h"
#include "xdec/binary/image.h"
#include "xdec/decompile/program_analyzer.h"
#include "xdec/emit/ast.h"
#include "xdec/il/function.h"
#include "xdec/il/interp.h"
#include "xdec/obs/job.h"
#include "xdec/spec/engine.h"

namespace xdec::cli::js::img_detail {

inline constexpr uint64_t kMaxUnscopedCodeScanBytes = 64ULL << 20;

extern JSClassID gImageClassId;
extern JSClassID gDecompClassId;
extern JSClassID gExecResClassId;

template <typename Fn>
JSValue runChecked(JSContext* ctx, Fn&& fn) {
  try {
    return fn();
  } catch (const xdec::obs::CancelledError&) {
    return throwError(ctx, "cancelled");
  } catch (const std::exception& e) {
    return throwError(ctx, e.what());
  }
}

struct FunctionBounds {
  uint64_t start = 0;
  uint64_t end = 0;  // exclusive; 0 if unknown
  std::string name;
  std::string source;  // "symbol" | "unwind" | "function_starts" | ""
  std::string section;
};

struct CodeScanFilter {
  std::string section;
  bool hasStart = false;
  bool hasEnd = false;
  uint64_t start = 0;
  uint64_t end = 0;
  bool allowLarge = false;
};

struct JsImageData {
  std::shared_ptr<xdec::binary::BinaryImage> image;
  std::unique_ptr<xdec::spec::SpecEngine> engine;
  std::shared_ptr<const xdec::analysis::LazyTableIndex> lazyTables;
  xdec::ReturnSitesQuery returnSites;
  std::optional<xdec::binary::TargetProfile> profile;
  bool typesAttempted = false;
  std::optional<xdec::types::TypeDatabase> types;
  bool pluginsAttempted = false;
  std::optional<xdec::cli::PipelineBundle> pluginBundle;
  std::optional<xdec::decompile::ProgramAnalysisResult> programAnalysis;

  const xdec::binary::TargetProfile& ensureProfile();
  const xdec::types::TypeDatabase* ensureTypes();
  xdec::cli::PipelineBundle* ensurePlugins();
  xdec::Result<const xdec::spec::SpecEngine*> ensureEngine();
  xdec::Result<std::shared_ptr<const xdec::analysis::LazyTableIndex>> ensureLazyTables();
  const xdec::ReturnSitesQuery& ensureReturnSites(const xdec::spec::SpecEngine& eng,
                                                  const xdec::MemoryFacts& facts);
};

struct JsDecompData {
  std::unique_ptr<xdec::il::Function> fn;
  std::shared_ptr<const xdec::binary::BinaryImage> image;
};

struct JsExecResData {
  std::shared_ptr<xdec::il::ExecMemoryBackend> mem;
};

// Shared helpers (`bind_image_core.cpp`)
[[nodiscard]] std::filesystem::path defaultSpecPath();
[[nodiscard]] xdec::Result<std::unique_ptr<xdec::spec::SpecEngine>> loadDefaultEngine();
[[nodiscard]] FunctionBounds resolveFunctionBounds(const xdec::binary::BinaryImage& img,
                                                   uint64_t va);
[[nodiscard]] std::pair<uint64_t, std::string> enclosingFunctionOf(
    const xdec::binary::BinaryImage& img, uint64_t addr);
[[nodiscard]] bool sectionNameMatches(std::string_view secName, std::string_view want) noexcept;
[[nodiscard]] uint64_t fileBackedSpanSize(const xdec::binary::BinaryImage& img, uint64_t va,
                                          uint64_t maxLen) noexcept;
[[nodiscard]] bool parseCodeScanFilter(JSContext* ctx, JSValueConst opt, CodeScanFilter& filter,
                                       std::string& errOut);
[[nodiscard]] bool collectCodeSpans(const xdec::binary::BinaryImage& img,
                                    const CodeScanFilter& filter, std::string_view opName,
                                    std::vector<xdec::analysis::CodeSpan>& out,
                                    std::string& errOut);
[[nodiscard]] bool isDedicatedStringSection(const xdec::binary::BinaryImage& img,
                                            std::string_view secName);
[[nodiscard]] JSValue sectionToJs(JSContext* ctx, const xdec::binary::Section& s);
[[nodiscard]] JsImageData* getImg(JSContext* ctx, JSValueConst thisVal);

// Core Image JS methods (`bind_image_core.cpp`)
JSValue jsImgInfo(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsImgSections(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*);
JSValue jsImgSectionAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgFunctionAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgSymbols(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgFunctions(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgStrings(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgFindBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgReadInt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv, int magic);
JSValue jsImgReadCString(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgSymbolAt(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgFindSymbol(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);

// Execution & DecompResult helpers (`bind_image_exec.cpp`)
JSValue hlStmtToJs(JSContext* ctx, const xdec::emit::HlStmt& st, JSValue switchesArr,
                   uint32_t& switchIdx);
JSValue jsExecResReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsDecompExec(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
void decompFinalizer(JSRuntime*, JSValue val);
void execResFinalizer(JSRuntime*, JSValue val);

// Analysis & Decompile JS methods (`bind_image_analysis.cpp`)
JSValue jsImgObjc(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgXrefs(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgCallers(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgCallees(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgDisasm(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgData(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgCoverage(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgAnalyzeProgram(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);
JSValue jsImgDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv);

}  // namespace xdec::cli::js::img_detail
