// Persistent lazy-loading MCP / JSON-RPC 2.0 server for Android APK and DEX
// artifacts (`xdec serve app.apk --mcp` / `xdec serve classes.dex --mcp`).
//
// Starts in milliseconds (mmap + ZIP EOCD only), caches inflated DEX units,
// 16B bucket tables, and on-demand AArch64 ELF `.so` BinaryImages in memory,
// exposing unified DEX, AXML Manifest, JNI bridge, and native `.so` tools.
#include <cstdint>
#include <format>
#include <iostream>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "common.h"
#include "session.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/binary/backing_store.h"
#include "xdec/binary/image.h"
#include "xdec/decompile/emit.h"
#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/dex/jni_bridge.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/engine.h"
#include "xdec/support/json.h"

namespace xdec::cli {

namespace {

[[nodiscard]] xdec::json::Value mcpToolDef(std::string name, std::string description,
                                           xdec::json::Value schema) {
  return xdec::json::Value::object({
      {"name", std::move(name)},
      {"description", std::move(description)},
      {"inputSchema", std::move(schema)},
  });
}

[[nodiscard]] xdec::json::Value mcpTextResult(std::string text, bool isError = false) {
  return xdec::json::Value::object({
      {"content", xdec::json::Value::array({xdec::json::Value::object({
                      {"type", "text"},
                      {"text", std::move(text)},
                  })})},
      {"isError", isError},
  });
}

[[nodiscard]] xdec::json::Value jsonRpcOk(const xdec::json::Value& id, xdec::json::Value result) {
  return xdec::json::Value::object({
      {"jsonrpc", "2.0"},
      {"id", id},
      {"result", std::move(result)},
  });
}

[[nodiscard]] xdec::json::Value jsonRpcErr(const xdec::json::Value& id, int64_t code,
                                           std::string message) {
  return xdec::json::Value::object({
      {"jsonrpc", "2.0"},
      {"id", id},
      {"error", xdec::json::Value::object({
                    {"code", code},
                    {"message", std::move(message)},
                })},
  });
}

struct CachedNativeLib {
  std::unique_ptr<xdec::binary::BinaryImage> image;
  std::unique_ptr<xdec::spec::SpecEngine> engine;
  std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> writeFreeData;
  std::shared_ptr<const xdec::analysis::LazyTableIndex> lazyTables;
  PipelineBundle bundle;
};

}  // namespace

int commandServeApkOrDex(std::string_view path, std::span<const std::string_view> options) {
  std::vector<std::string> pluginPaths;
  bool defaultPlugins = true;
  for (std::size_t i = 0; i < options.size(); ++i) {
    const std::string_view opt = options[i];
    const auto value = [&]() -> std::string_view {
      return (++i < options.size()) ? options[i] : std::string_view{};
    };
    if (opt == "--mcp") {
      // Default protocol is MCP JSON-RPC 2.0 over stdio; flag accepted explicitly.
    } else if (opt == "--plugin") {
      pluginPaths.emplace_back(value());
    } else if (opt == "--no-default-plugins") {
      defaultPlugins = false;
    } else {
      printError("unknown serve option '{}'", opt);
      return 1;
    }
  }

  auto wsRes = xdec::dex::DexWorkspace::openFile(path);
  if (!wsRes.hasValue()) {
    return reportError(wsRes.error());
  }
  xdec::dex::DexWorkspace& ws = **wsRes;

  // Lazy per-`.so` native image cache (loaded on demand when xdec_jni_bridge or
  // xdec_so_* tools request a library inside the APK).
  std::unordered_map<std::string, CachedNativeLib> soCache;

  auto loadSo = [&](std::string_view soQuery) -> xdec::Result<CachedNativeLib*> {
    if (!ws.isApk() || ws.apk() == nullptr) {
      return xdec::err(xdec::DiagCode::UnsupportedFormat, "native .so tools require an APK");
    }
    const xdec::dex::ZipEntry* matched = ws.apk()->findEntry(soQuery);
    if (matched == nullptr) {
      for (const std::size_t idx : ws.apk()->nativeLibEntryIndices()) {
        const auto& e = ws.apk()->entries()[idx];
        if (e.name == soQuery || e.name.ends_with("/" + std::string(soQuery))) {
          if (matched == nullptr || e.name.find("arm64-v8a") != std::string::npos) {
            matched = &e;
          }
        }
      }
    }
    if (matched == nullptr) {
      return xdec::err(xdec::DiagCode::OutOfRange,
                       std::format("native library '{}' not found in APK", soQuery));
    }
    if (const auto it = soCache.find(matched->name); it != soCache.end()) {
      return &it->second;
    }
    std::vector<uint8_t> raw;
    if (auto r = ws.apk()->inflateFull(*matched, raw); !r.hasValue()) {
      return xdec::err(r.error());
    }
    auto buf = xdec::binary::FileBuffer::fromBytes(std::span<const std::byte>{
        reinterpret_cast<const std::byte*>(raw.data()), raw.size()});
    auto elf = xdec::binary::loadElf(std::move(buf), matched->name);
    if (!elf.hasValue()) {
      return xdec::err(elf.error());
    }
    auto eng = loadEngine();
    if (!eng.hasValue()) {
      return xdec::err(eng.error());
    }
    auto bundle = loadPipelineBundle(**elf, pluginPaths, defaultPlugins);
    if (!bundle.hasValue()) {
      return xdec::err(bundle.error());
    }
    CachedNativeLib entry;
    entry.writeFreeData = std::make_shared<xdec::analysis::WriteFreeDataIndex>(
        xdec::analysis::analyzeImageWriteFreeData(**eng, **elf));
    entry.lazyTables = std::make_shared<xdec::analysis::LazyTableIndex>(
        xdec::analysis::analyzeImageLazyTables(**eng, **elf, entry.writeFreeData.get()));
    entry.image = std::move(*elf);
    entry.engine = std::move(*eng);
    entry.bundle = std::move(*bundle);
    auto [it, _] = soCache.emplace(matched->name, std::move(entry));
    return &it->second;
  };

  auto callTool = [&](std::string_view name, const xdec::json::Value& args) -> xdec::json::Value {
    if (name == "xdec_apk_info") {
      const auto s = ws.summary();
      std::vector<xdec::json::Value> dexArr, soArr;
      for (const auto& d : s.dexNames) dexArr.emplace_back(d);
      for (const auto& l : s.nativeLibs) soArr.emplace_back(l);
      return mcpTextResult(xdec::json::Value::object({
                               {"is_apk", s.isApk},
                               {"has_manifest", s.hasManifest},
                               {"dex_entries", xdec::json::Value::array(std::move(dexArr))},
                               {"native_libs", xdec::json::Value::array(std::move(soArr))},
                           })
                               .dump(2));
    }
    if (name == "xdec_apk_manifest") {
      auto xml = ws.decodeManifest();
      return xml.hasValue() ? mcpTextResult(*xml) : mcpTextResult(xml.error().format(), true);
    }
    if (name == "xdec_dex_classes") {
      const std::string prefix = args.stringAt("prefix").value_or("");
      const std::string grep = args.stringAt("grep").value_or("");
      const bool hasNative = args.boolAt("has_native").value_or(false);
      const std::size_t limit = static_cast<std::size_t>(args.intAt("limit").value_or(200));
      auto list = ws.listClasses(prefix, grep, hasNative, limit);
      if (!list.hasValue()) return mcpTextResult(list.error().format(), true);
      std::string out;
      for (const auto& c : *list) { out += c; out.push_back('\n'); }
      return mcpTextResult(std::move(out));
    }
    if (name == "xdec_dex_methods") {
      const std::string cls = args.stringAt("class_name").value_or("");
      const std::string grep = args.stringAt("filter").value_or("");
      const uint32_t flags = args.boolAt("native_only").value_or(false) ? xdec::dex::kAccNative : 0u;
      const std::size_t limit = static_cast<std::size_t>(args.intAt("limit").value_or(200));
      auto list = ws.listMethods(cls, grep, flags, limit);
      if (!list.hasValue()) return mcpTextResult(list.error().format(), true);
      std::string out;
      for (const auto& m : *list) { out += m.fullDescriptor; out.push_back('\n'); }
      return mcpTextResult(std::move(out));
    }
    if (name == "xdec_dex_strings") {
      const std::string grep = args.stringAt("filter").value_or("");
      const std::size_t limit = static_cast<std::size_t>(args.intAt("limit").value_or(200));
      auto list = ws.listStrings(grep, limit);
      if (!list.hasValue()) return mcpTextResult(list.error().format(), true);
      std::string out;
      for (const auto& s : *list) { out += s; out.push_back('\n'); }
      return mcpTextResult(std::move(out));
    }
    if (name == "xdec_dex_xrefs") {
      const std::string kind = args.stringAt("kind").value_or("string");
      xdec::dex::RefQuery q;
      if (kind == "string") q.kind = xdec::dex::RefQueryKind::String;
      else if (kind == "type") q.kind = xdec::dex::RefQueryKind::Type;
      else if (kind == "method") q.kind = xdec::dex::RefQueryKind::Method;
      else if (kind == "field") q.kind = xdec::dex::RefQueryKind::Field;
      else if (kind == "extends") q.kind = xdec::dex::RefQueryKind::Extends;
      else if (kind == "impl") q.kind = xdec::dex::RefQueryKind::Implements;
      else return mcpTextResult(std::format("unknown xref kind '{}'", kind), true);
      q.target = args.stringAt("target").value_or("");
      q.className = args.stringAt("class_name").value_or("");
      q.fuzzyClass = args.boolAt("fuzzy_class").value_or(false);
      q.caseInsensitive = args.boolAt("case_insensitive").value_or(false);
      q.limit = static_cast<std::size_t>(args.intAt("limit").value_or(200));
      auto res = ws.findRefs(q);
      if (!res.hasValue()) return mcpTextResult(res.error().format(), true);
      std::string out;
      for (const auto& c : res->matchingClasses) { out += c; out.push_back('\n'); }
      for (const auto& h : res->codeRefs) {
        out += std::format("{} @pc=0x{:04x}\n", h.methodDescriptor, h.insnPc);
      }
      return mcpTextResult(std::move(out));
    }
    if (name == "xdec_dex_disasm") {
      const std::string cls = args.stringAt("class_name").value_or("");
      const std::string mname = args.stringAt("method_name").value_or("");
      auto mRes = ws.findMethod(cls, mname);
      if (!mRes.hasValue()) return mcpTextResult(mRes.error().format(), true);
      if (!mRes->has_value() || (*mRes)->codeOff == 0) {
        return mcpTextResult("method with code not found", true);
      }
      const auto& m = **mRes;
      const auto& view = ws.unitView(m.unitIndex);
      auto code = view.parseCodeItem(m.codeOff);
      if (!code.hasValue()) return mcpTextResult(code.error().format(), true);
      auto dis = xdec::dex::disassembleMethod(view, m.methodIdx, *code);
      return dis.hasValue() ? mcpTextResult(*dis) : mcpTextResult(dis.error().format(), true);
    }
    if (name == "xdec_dex_decompile") {
      const std::string cls = args.stringAt("class_name").value_or("");
      const std::string mname = args.stringAt("method_name").value_or("");
      xdec::dex::DexDecompileOptions opts;
      opts.forceDeep = args.boolAt("deep").value_or(false);
      opts.dumpIl = args.boolAt("dump_il").value_or(false);
      if (!mname.empty()) {
        auto mRes = ws.findMethod(cls, mname);
        if (!mRes.hasValue()) return mcpTextResult(mRes.error().format(), true);
        if (!mRes->has_value() || (*mRes)->codeOff == 0) {
          return mcpTextResult("method with code not found", true);
        }
        const auto& m = **mRes;
        const auto& view = ws.unitView(m.unitIndex);
        auto code = view.parseCodeItem(m.codeOff);
        if (!code.hasValue()) return mcpTextResult(code.error().format(), true);
        auto dec = xdec::dex::decompileDexMethod(view, m.methodIdx, m.accessFlags, *code, opts, &ws);
        return dec.hasValue() ? mcpTextResult(dec->source) : mcpTextResult(dec.error().format(), true);
      }
      auto cLoc = ws.findClass(cls);
      if (!cLoc.hasValue()) return mcpTextResult(cLoc.error().format(), true);
      if (!cLoc->has_value()) return mcpTextResult(std::format("class '{}' not found", cls), true);
      const auto [ui, ci] = **cLoc;
      auto dec = xdec::dex::decompileDexClass(ws.unitView(ui), ci, opts, &ws);
      return dec.hasValue() ? mcpTextResult(dec->source) : mcpTextResult(dec.error().format(), true);
    }
    if (name == "xdec_jni_bridge") {
      const std::string cls = args.stringAt("class_name").value_or("");
      const std::string abi = args.stringAt("abi").value_or("arm64-v8a");
      std::vector<std::pair<std::string, const xdec::binary::BinaryImage*>> libs;
      if (ws.isApk() && ws.apk() != nullptr) {
        const std::string prefix = std::format("lib/{}/", abi);
        for (const std::size_t idx : ws.apk()->nativeLibEntryIndices()) {
          const auto& e = ws.apk()->entries()[idx];
          if (!e.name.starts_with(prefix)) continue;
          if (auto loaded = loadSo(e.name); loaded.hasValue()) {
            libs.emplace_back(e.name, (*loaded)->image.get());
          }
        }
      }
      auto bridges = xdec::dex::resolveJniBridges(ws, libs, cls);
      if (!bridges.hasValue()) return mcpTextResult(bridges.error().format(), true);
      std::vector<xdec::json::Value> arr;
      for (const auto& b : *bridges) {
        arr.push_back(xdec::json::Value::object({
            {"java", b.javaDescriptor},
            {"kind", b.resolutionKind},
            {"so", b.soName},
            {"symbol", b.nativeSymbol},
            {"va", b.nativeVa != 0 ? std::format("0x{:x}", b.nativeVa) : ""},
            {"table_va", b.tableSlotVa != 0 ? std::format("0x{:x}", b.tableSlotVa) : ""},
        }));
      }
      return mcpTextResult(xdec::json::Value::array(std::move(arr)).dump(2));
    }
    if (name == "xdec_so_decompile") {
      const std::string so = args.stringAt("so").value_or("");
      const std::string addrText = args.stringAt("address").value_or("");
      const std::string symText = args.stringAt("symbol").value_or("");
      auto libRes = loadSo(so);
      if (!libRes.hasValue()) return mcpTextResult(libRes.error().format(), true);
      CachedNativeLib& lib = **libRes;
      uint64_t va = 0;
      if (!addrText.empty()) {
        if (!parseNumber(addrText, va)) return mcpTextResult("invalid hex address", true);
      } else if (!symText.empty()) {
        bool found = false;
        for (const auto& sym : lib.image->symbols()) {
          if (sym.defined && sym.name == symText) {
            va = sym.va;
            found = true;
            break;
          }
        }
        if (!found) return mcpTextResult("symbol not found", true);
      } else {
        return mcpTextResult("specify 'address' or 'symbol'", true);
      }
      const xdec::ByteReader reader = imageReaderOf(*lib.image, lib.lazyTables);
      const xdec::MemoryFacts facts = memoryFactsOf(*lib.image, lib.writeFreeData, lib.lazyTables);
      const xdec::binary::TargetProfile profile = xdec::binary::inferTargetProfile(*lib.image);
      xdec::decompile::DecompileToCOptions opts;
      opts.driver.sealUnresolvedBranches = args.boolAt("allow_unresolved").value_or(true);
      opts.driver.memory = facts;
      opts.driver.names = nameResolverOf(*lib.image, reader, facts, profile, lib.lazyTables);
      opts.profile = &profile;
      opts.structure.astTransforms = lib.bundle.astTransforms;
      opts.emit.symbols = symbolResolverOf(*lib.image, lib.lazyTables);
      opts.emit.addresses = addressDescriberOf(*lib.image);
      opts.emit.imageReader = reader;
      opts.emit.hlTransforms = lib.bundle.hlTransforms;
      auto res = xdec::decompile::decompileToC(*lib.engine, reader, va, lib.bundle.registry, opts);
      return res.hasValue() ? mcpTextResult(res->cSource) : mcpTextResult(res.error().format(), true);
    }
    return mcpTextResult(std::format("unknown tool '{}'", name), true);
  };

  const xdec::json::Value toolList = xdec::json::Value::array({
      mcpToolDef("xdec_apk_info", "List DEX units, native .so libraries, and manifest availability.",
                 xdec::json::Value::object({{"type", "object"}})),
      mcpToolDef("xdec_apk_manifest", "Decode binary AndroidManifest.xml (AXML) to formatted XML.",
                 xdec::json::Value::object({{"type", "object"}})),
      mcpToolDef("xdec_dex_classes", "List DEX classes filtered by prefix, substring, or native methods.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"prefix", xdec::json::Value::object({{"type", "string"}})},
                                        {"grep", xdec::json::Value::object({{"type", "string"}})},
                                        {"has_native", xdec::json::Value::object({{"type", "boolean"}})},
                                        {"limit", xdec::json::Value::object({{"type", "integer"}})},
                                    })},
                 })),
      mcpToolDef("xdec_dex_methods", "List defined DEX methods.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"class_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"filter", xdec::json::Value::object({{"type", "string"}})},
                                        {"native_only", xdec::json::Value::object({{"type", "boolean"}})},
                                        {"limit", xdec::json::Value::object({{"type", "integer"}})},
                                    })},
                 })),
      mcpToolDef("xdec_dex_strings", "Search DEX string pools.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"filter", xdec::json::Value::object({{"type", "string"}})},
                                        {"limit", xdec::json::Value::object({{"type", "integer"}})},
                                    })},
                 })),
      mcpToolDef("xdec_dex_xrefs",
                 "Fast parallel DEX xref search (string|type|method|field|extends|impl).",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"kind", xdec::json::Value::object({{"type", "string"}})},
                                        {"target", xdec::json::Value::object({{"type", "string"}})},
                                        {"class_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"fuzzy_class", xdec::json::Value::object({{"type", "boolean"}})},
                                        {"case_insensitive", xdec::json::Value::object({{"type", "boolean"}})},
                                        {"limit", xdec::json::Value::object({{"type", "integer"}})},
                                    })},
                     {"required", xdec::json::Value::array({"kind", "target"})},
                 })),
      mcpToolDef("xdec_dex_disasm", "Disassemble a DEX method to annotated Dalvik instructions.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"class_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"method_name", xdec::json::Value::object({{"type", "string"}})},
                                    })},
                     {"required", xdec::json::Value::array({"class_name", "method_name"})},
                 })),
      mcpToolDef("xdec_dex_decompile",
                 "Decompile a DEX class or method to Java (with SiMBA/CFF deobfuscation).",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"class_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"method_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"deep", xdec::json::Value::object({{"type", "boolean"}})},
                                        {"dump_il", xdec::json::Value::object({{"type", "boolean"}})},
                                    })},
                     {"required", xdec::json::Value::array({"class_name"})},
                 })),
      mcpToolDef("xdec_jni_bridge",
                 "Map Java native methods to static Java_* exports and RegisterNatives tables in APK .so libs.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"class_name", xdec::json::Value::object({{"type", "string"}})},
                                        {"abi", xdec::json::Value::object({{"type", "string"}})},
                                    })},
                 })),
      mcpToolDef("xdec_so_decompile",
                 "Decompile a native AArch64 function inside an APK .so library to C.",
                 xdec::json::Value::object({
                     {"type", "object"},
                     {"properties", xdec::json::Value::object({
                                        {"so", xdec::json::Value::object({{"type", "string"}})},
                                        {"address", xdec::json::Value::object({{"type", "string"}})},
                                        {"symbol", xdec::json::Value::object({{"type", "string"}})},
                                        {"allow_unresolved", xdec::json::Value::object({{"type", "boolean"}})},
                                    })},
                     {"required", xdec::json::Value::array({"so"})},
                 })),
  });

  std::string line;
  while (std::getline(std::cin, line)) {
    if (line.empty()) continue;
    auto parsed = xdec::json::parse(line);
    if (!parsed) {
      std::cout << jsonRpcErr(xdec::json::Value{nullptr}, -32700, parsed.error().format()).dump(0)
                << '\n'
                << std::flush;
      continue;
    }
    const auto* idVal = parsed->find("id");
    const std::string method = parsed->stringAt("method").value_or("");
    if (idVal == nullptr) continue;
    if (method == "initialize") {
      std::cout << jsonRpcOk(*idVal,
                             xdec::json::Value::object({
                                 {"protocolVersion", "2024-11-05"},
                                 {"capabilities", xdec::json::Value::object({{"tools", xdec::json::Value::object({})}})},
                                 {"serverInfo", xdec::json::Value::object({{"name", "xdec"}, {"version", "0.1.0"}})},
                             }))
                       .dump(0)
                << '\n'
                << std::flush;
    } else if (method == "ping") {
      std::cout << jsonRpcOk(*idVal, xdec::json::Value::object({})).dump(0) << '\n' << std::flush;
    } else if (method == "tools/list") {
      std::cout << jsonRpcOk(*idVal, xdec::json::Value::object({{"tools", toolList}})).dump(0)
                << '\n'
                << std::flush;
    } else if (method == "tools/call") {
      const auto* params = parsed->find("params");
      const std::string toolName =
          params != nullptr ? params->stringAt("name").value_or("") : std::string{};
      const xdec::json::Value* toolArgs = params != nullptr ? params->find("arguments") : nullptr;
      const xdec::json::Value emptyArgs = xdec::json::Value::object({});
      std::cout << jsonRpcOk(*idVal, callTool(toolName, toolArgs != nullptr ? *toolArgs : emptyArgs))
                       .dump(0)
                << '\n'
                << std::flush;
    } else {
      std::cout << jsonRpcErr(*idVal, -32601, std::format("method '{}' not found", method)).dump(0)
                << '\n'
                << std::flush;
    }
  }
  return 0;
}

}  // namespace xdec::cli
