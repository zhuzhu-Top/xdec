// CLI commands for Android APK / DEX inspection, zero-index xref search,
// Dalvik disassembly, Java decompilation, and DEX <-> Native .so JNI bridging:
//   xdec dex info|manifest|classes|methods|strings|xrefs|disasm|decompile|jni <apk|dex> ...
#include <algorithm>
#include <cstdint>
#include <format>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "common.h"
#include "xdec/binary/backing_store.h"
#include "xdec/binary/image.h"
#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/dex/jni_bridge.h"

namespace xdec::cli {

namespace {

int dexUsage() {
  printLine("usage: xdec dex <subcommand> <apk|dex> [args...]");
  printLine("subcommands:");
  printLine("  info <apk|dex>                                   list DEX units, native libs, manifest");
  printLine("  manifest <apk>                                   decode AndroidManifest.xml (AXML)");
  printLine("  classes <apk|dex> [--prefix P] [--grep G] [--native] [--limit N]");
  printLine("  methods <apk|dex> [--class C] [--grep G] [--native] [--limit N]");
  printLine("  strings <apk|dex> [--grep G] [--limit N]");
  printLine("  xrefs <apk|dex> <string|type|method|field|extends|impl> <target> [--class C] [--fuzzy-class] [--ci] [--limit N]");
  printLine("  disasm <apk|dex> <class> <method>");
  printLine("  decompile <apk|dex> <class> [method] [--deep] [--dump-il]");
  printLine("  jni <apk> [--class C] [--abi arm64-v8a]");
  return 1;
}

[[nodiscard]] bool parseSizeArg(std::string_view text, std::size_t& out) noexcept {
  uint64_t v = 0;
  if (!parseNumber(text, v)) return false;
  out = static_cast<std::size_t>(v);
  return true;
}

}  // namespace

int commandDex(std::span<const std::string_view> args) {
  if (args.size() < 2) {
    return dexUsage();
  }
  const std::string_view sub = args[0];
  const std::string_view path = args[1];
  const auto rest = args.subspan(2);

  auto wsRes = xdec::dex::DexWorkspace::openFile(path);
  if (!wsRes.hasValue()) {
    return reportError(wsRes.error());
  }
  xdec::dex::DexWorkspace& ws = **wsRes;

  if (sub == "info") {
    const auto s = ws.summary();
    printLine(std::format("format      : {}", s.isApk ? "Android APK" : "Dalvik DEX"));
    printLine(std::format("manifest    : {}", s.hasManifest ? "present (AXML)" : "none"));
    printLine(std::format("dex entries : {}", s.dexNames.size()));
    for (const auto& name : s.dexNames) {
      printLine(std::format("  {}", name));
    }
    printLine(std::format("native libs : {}", s.nativeLibs.size()));
    for (const auto& lib : s.nativeLibs) {
      printLine(std::format("  {}", lib));
    }
    return 0;
  }

  if (sub == "manifest") {
    auto xml = ws.decodeManifest();
    if (!xml.hasValue()) return reportError(xml.error());
    printLine(*xml);
    return 0;
  }

  if (sub == "classes") {
    std::string prefix, grep;
    bool nativeOnly = false;
    std::size_t limit = 0;
    for (std::size_t i = 0; i < rest.size(); ++i) {
      if (rest[i] == "--prefix" && i + 1 < rest.size()) prefix = std::string(rest[++i]);
      else if ((rest[i] == "--grep" || rest[i] == "-g") && i + 1 < rest.size()) grep = std::string(rest[++i]);
      else if (rest[i] == "--native") nativeOnly = true;
      else if ((rest[i] == "--limit" || rest[i] == "-n") && i + 1 < rest.size()) {
        (void)parseSizeArg(rest[++i], limit);
      }
    }
    auto list = ws.listClasses(prefix, grep, nativeOnly, limit);
    if (!list.hasValue()) return reportError(list.error());
    for (const auto& c : *list) printLine(c);
    return 0;
  }

  if (sub == "methods") {
    std::string cls, grep;
    uint32_t flags = 0;
    std::size_t limit = 0;
    for (std::size_t i = 0; i < rest.size(); ++i) {
      if (rest[i] == "--class" && i + 1 < rest.size()) cls = std::string(rest[++i]);
      else if ((rest[i] == "--grep" || rest[i] == "-g" || rest[i] == "-f") && i + 1 < rest.size()) {
        grep = std::string(rest[++i]);
      } else if (rest[i] == "--native") flags |= xdec::dex::kAccNative;
      else if ((rest[i] == "--limit" || rest[i] == "-n") && i + 1 < rest.size()) {
        (void)parseSizeArg(rest[++i], limit);
      }
    }
    auto list = ws.listMethods(cls, grep, flags, limit);
    if (!list.hasValue()) return reportError(list.error());
    for (const auto& m : *list) printLine(m.fullDescriptor);
    return 0;
  }

  if (sub == "strings") {
    std::string grep;
    std::size_t limit = 0;
    for (std::size_t i = 0; i < rest.size(); ++i) {
      if ((rest[i] == "--grep" || rest[i] == "-g" || rest[i] == "-f") && i + 1 < rest.size()) {
        grep = std::string(rest[++i]);
      } else if ((rest[i] == "--limit" || rest[i] == "-n") && i + 1 < rest.size()) {
        (void)parseSizeArg(rest[++i], limit);
      }
    }
    auto list = ws.listStrings(grep, limit);
    if (!list.hasValue()) return reportError(list.error());
    for (const auto& s : *list) printLine(s);
    return 0;
  }

  if (sub == "xrefs") {
    if (rest.size() < 2) {
      printError("'dex xrefs' needs <string|type|method|field|extends|impl> <target>");
      return 1;
    }
    xdec::dex::RefQuery q;
    const std::string_view kind = rest[0];
    if (kind == "string") q.kind = xdec::dex::RefQueryKind::String;
    else if (kind == "type") q.kind = xdec::dex::RefQueryKind::Type;
    else if (kind == "method") q.kind = xdec::dex::RefQueryKind::Method;
    else if (kind == "field") q.kind = xdec::dex::RefQueryKind::Field;
    else if (kind == "extends") q.kind = xdec::dex::RefQueryKind::Extends;
    else if (kind == "impl") q.kind = xdec::dex::RefQueryKind::Implements;
    else {
      printError("unknown xref kind '{}'", kind);
      return 1;
    }
    q.target = std::string(rest[1]);
    for (std::size_t i = 2; i < rest.size(); ++i) {
      if (rest[i] == "--class" && i + 1 < rest.size()) q.className = std::string(rest[++i]);
      else if (rest[i] == "--fuzzy-class") q.fuzzyClass = true;
      else if (rest[i] == "--ci") q.caseInsensitive = true;
      else if ((rest[i] == "--limit" || rest[i] == "-n") && i + 1 < rest.size()) {
        (void)parseSizeArg(rest[++i], q.limit);
      }
    }
    auto res = ws.findRefs(q);
    if (!res.hasValue()) return reportError(res.error());
    for (const auto& c : res->matchingClasses) printLine(c);
    for (const auto& h : res->codeRefs) {
      printLine(std::format("{}  @pc=0x{:04x}  op=0x{:02x}  idx={}", h.methodDescriptor, h.insnPc,
                            h.opcode, h.referencedIdx));
    }
    return 0;
  }

  if (sub == "disasm") {
    if (rest.size() < 2) {
      printError("'dex disasm' needs <class> <method>");
      return 1;
    }
    auto mRes = ws.findMethod(rest[0], rest[1]);
    if (!mRes.hasValue()) return reportError(mRes.error());
    if (!mRes->has_value() || (*mRes)->codeOff == 0) {
      printError("method '{}::{}' with code not found", rest[0], rest[1]);
      return 1;
    }
    const auto& m = **mRes;
    const auto& view = ws.unitView(m.unitIndex);
    auto code = view.parseCodeItem(m.codeOff);
    if (!code.hasValue()) return reportError(code.error());
    auto dis = xdec::dex::disassembleMethod(view, m.methodIdx, *code);
    if (!dis.hasValue()) return reportError(dis.error());
    printLine(*dis);
    return 0;
  }

  if (sub == "decompile") {
    if (rest.empty()) {
      printError("'dex decompile' needs <class> [method]");
      return 1;
    }
    const std::string_view clsName = rest[0];
    std::string methodName;
    xdec::dex::DexDecompileOptions opts;
    for (std::size_t i = 1; i < rest.size(); ++i) {
      if (rest[i] == "--deep") opts.forceDeep = true;
      else if (rest[i] == "--dump-il") opts.dumpIl = true;
      else if (!rest[i].starts_with("--") && methodName.empty()) methodName = std::string(rest[i]);
    }
    if (!methodName.empty()) {
      auto mRes = ws.findMethod(clsName, methodName);
      if (!mRes.hasValue()) return reportError(mRes.error());
      if (!mRes->has_value() || (*mRes)->codeOff == 0) {
        printError("method '{}::{}' with code not found", clsName, methodName);
        return 1;
      }
      const auto& m = **mRes;
      const auto& view = ws.unitView(m.unitIndex);
      auto code = view.parseCodeItem(m.codeOff);
      if (!code.hasValue()) return reportError(code.error());
      auto res = xdec::dex::decompileDexMethod(view, m.methodIdx, m.accessFlags, *code, opts, &ws);
      if (!res.hasValue()) return reportError(res.error());
      printLine(res->source);
      return 0;
    }
    auto clsLoc = ws.findClass(clsName);
    if (!clsLoc.hasValue()) return reportError(clsLoc.error());
    if (!clsLoc->has_value()) {
      printError("class '{}' not found", clsName);
      return 1;
    }
    const auto [ui, ci] = **clsLoc;
    auto res = xdec::dex::decompileDexClass(ws.unitView(ui), ci, opts, &ws);
    if (!res.hasValue()) return reportError(res.error());
    printLine(res->source);
    return 0;
  }

  if (sub == "jni") {
    std::string clsFilter;
    std::string abi = "arm64-v8a";
    for (std::size_t i = 0; i < rest.size(); ++i) {
      if (rest[i] == "--class" && i + 1 < rest.size()) clsFilter = std::string(rest[++i]);
      else if (rest[i] == "--abi" && i + 1 < rest.size()) abi = std::string(rest[++i]);
    }
    std::vector<std::unique_ptr<xdec::binary::BinaryImage>> ownedLibs;
    std::vector<std::pair<std::string, const xdec::binary::BinaryImage*>> libViews;
    if (ws.isApk() && ws.apk() != nullptr) {
      const std::string abiPrefix = std::format("lib/{}/", abi);
      std::vector<uint8_t> scratch;
      for (const std::size_t idx : ws.apk()->nativeLibEntryIndices()) {
        const auto& e = ws.apk()->entries()[idx];
        if (!e.name.starts_with(abiPrefix)) continue;
        if (!ws.apk()->inflateFull(e, scratch).hasValue()) continue;
        auto buf = xdec::binary::FileBuffer::fromBytes(std::span<const std::byte>{
            reinterpret_cast<const std::byte*>(scratch.data()), scratch.size()});
        auto elf = xdec::binary::loadElf(std::move(buf), e.name);
        if (elf.hasValue()) {
          libViews.emplace_back(e.name, elf->get());
          ownedLibs.push_back(std::move(*elf));
        }
      }
    }
    auto bridges = xdec::dex::resolveJniBridges(ws, libViews, clsFilter);
    if (!bridges.hasValue()) return reportError(bridges.error());
    for (const auto& b : *bridges) {
      if (b.resolutionKind == "unresolved") {
        printLine(std::format("[unresolved] {}", b.javaDescriptor));
      } else if (b.resolutionKind == "exact_export") {
        printLine(std::format("[export]     {} -> {} @ 0x{:x} ({})", b.javaDescriptor, b.soName,
                              b.nativeVa, b.nativeSymbol));
      } else {
        printLine(std::format("[regnatives] {} -> {} @ 0x{:x} (table 0x{:x})", b.javaDescriptor,
                              b.soName, b.nativeVa, b.tableSlotVa));
      }
    }
    return 0;
  }

  return dexUsage();
}

}  // namespace xdec::cli
