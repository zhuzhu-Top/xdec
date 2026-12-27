// `xdec info <target>`: summarizes ELF, Mach-O, dyld shared cache, APK, or DEX.
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>
#include <vector>

#include "common.h"
#include "session.h"
#include "xdec/binary/dyld_cache_metadata.h"
#include "xdec/binary/image.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/wasm/wasm_lift.h"

namespace xdec::cli {

namespace {

std::string hexUuid(const xdec::binary::CacheUuid& uuid) {
  std::string text;
  text.reserve(uuid.size() * 2);
  for (const uint8_t byte : uuid) {
    text += std::format("{:02x}", byte);
  }
  return text;
}

void printDyldCacheSummary(const xdec::binary::BinaryImage& image) {
  const xdec::binary::DyldCacheMetadata* cache = xdec::binary::asDyldCacheMetadata(image);
  if (cache == nullptr) {
    return;
  }
  print("cache uuid  : {}", hexUuid(cache->uuid));
  print("cache type  : {}", xdec::binary::toString(cache->cacheType));
  print("platform    : {}", cache->platform);
  print("shared rgn  : [0x{:x}, 0x{:x})", cache->sharedRegionStart,
        cache->sharedRegionStart + cache->sharedRegionSize);
  print("cache parts : {}", cache->parts.size());
  for (const auto& part : cache->parts) {
    print("  {} {}", part.fileName, part.isSymbolsFile ? "(symbols, unmapped)" : "");
  }
  print("cache images: {}", cache->images.size());
}

}  // namespace

int commandInfo(std::string_view path) {
  const TargetKind kind = detectTargetKind(path);
  if (kind == TargetKind::Wasm) {
    std::ifstream in(std::filesystem::path{path}, std::ios::binary);
    if (!in) {
      printError("cannot open wasm file '{}'", path);
      return 1;
    }
    std::vector<uint8_t> raw((std::istreambuf_iterator<char>(in)),
                             std::istreambuf_iterator<char>());
    auto parsed = xdec::wasm::parseModule(std::as_bytes(std::span<const uint8_t>(raw)));
    if (!parsed) {
      return reportError(parsed.error());
    }
    const auto& mod = *parsed;
    print("path        : {}", path);
    print("format      : webassembly 1.0");
    print("file size   : {} bytes", raw.size());
    print("types       : {}", mod.types.size());
    print("imports     : {} total ({} funcs, {} globals)", mod.imports.size(),
          mod.numImportedFuncs, mod.numImportedGlobals);
    print("functions   : {} defined", mod.functions.size());
    print("globals     : {} defined", mod.globals.size());
    print("memory      : {} initial pages ({} bytes), {} data segments",
          mod.initialMemoryPages, static_cast<uint64_t>(mod.initialMemoryPages) * 65536ULL,
          mod.dataSegments.size());
    print("elements    : {} table segments", mod.elements.size());
    if (mod.startFuncIndex.has_value()) {
      print("start func  : func[{}] ({})", *mod.startFuncIndex, mod.funcName(*mod.startFuncIndex));
    }
    print("exports     : {} total", mod.exports.size());
    const std::size_t maxShow = std::min<std::size_t>(mod.exports.size(), 30);
    for (std::size_t i = 0; i < maxShow; ++i) {
      const auto& exp = mod.exports[i];
      const char* kindStr = exp.kind == 0 ? "func" : (exp.kind == 1 ? "table" : (exp.kind == 2 ? "memory" : "global"));
      print("  {} [{} #{}]", exp.name, kindStr, exp.index);
    }
    if (mod.exports.size() > maxShow) {
      print("  ... and {} more exports", mod.exports.size() - maxShow);
    }
    return 0;
  }

  if (kind == TargetKind::ApkOrDex) {
    auto ws = xdec::dex::DexWorkspace::openFile(std::filesystem::path{path});
    if (!ws) {
      return reportError(ws.error());
    }
    const auto sum = (*ws)->summary();
    print("path        : {}", path);
    print("format      : {}", sum.isApk ? "android apk" : "android dex");
    print("manifest    : {}", sum.hasManifest ? "present (AXML)" : "none");
    print("dex units   : {}", sum.dexNames.size());
    for (const std::string& name : sum.dexNames) {
      print("  {}", name);
    }
    print("native libs : {}", sum.nativeLibs.size());
    for (const std::string& lib : sum.nativeLibs) {
      print("  {}", lib);
    }
    return 0;
  }

  auto opened = open(path);
  if (!opened) {
    return reportError(opened.error());
  }
  const BinaryImage& image = *opened.value();

  print("path        : {}", image.path());
  print("format      : {} {}", toString(image.format()), toString(image.kind()));
  print("arch        : {} {}-bit {}-endian", toString(image.arch()), image.pointerBits(),
        toString(image.endian()));
  print("file size   : {} bytes", image.fileSize());
  if (image.hasEntryPoint()) {
    print("entry       : 0x{:x}", image.entryPoint());
  } else {
    printLine("entry       : none");
  }
  if (!image.soname().empty()) {
    print("soname      : {}", image.soname());
  }
  if (!image.neededLibraries().empty()) {
    std::string needed;
    for (const std::string& library : image.neededLibraries()) {
      if (!needed.empty()) {
        needed += ", ";
      }
      needed += library;
    }
    print("needed      : {}", needed);
  }
  printDyldCacheSummary(image);

  const auto& memory = image.memory();
  print("memory      : [0x{:x}, 0x{:x}) in {} regions", memory.lowestAddress(),
        memory.highestAddress(), memory.regions().size());
  for (const auto& region : memory.regions()) {
    const uint64_t zeroFilled = region.size - region.fileSize;
    print("  0x{:08x}-0x{:08x} {} file=0x{:<8x} zero-filled=0x{:<6x} {}", region.va,
          region.endVa(), toString(region.permissions), region.fileSize, zeroFilled, region.name);
  }

  std::size_t definedSymbols = 0;
  std::size_t importedSymbols = 0;
  std::size_t exportedSymbols = 0;
  for (const auto& entry : image.symbols()) {
    if (entry.defined) {
      ++definedSymbols;
      if (entry.exported) {
        ++exportedSymbols;
      }
    } else if (!entry.name.empty()) {
      ++importedSymbols;
    }
  }
  print("sections    : {}", image.sections().size());
  print("symbols     : {} total, {} defined, {} exported, {} imported", image.symbols().size(),
        definedSymbols, exportedSymbols, importedSymbols);

  std::size_t resolved = 0;
  std::size_t unresolved = 0;
  for (const auto& relocation : image.relocations()) {
    if (relocation.hasValue) {
      ++resolved;
    } else {
      ++unresolved;
    }
  }
  print("relocations : {} total, {} resolved to a value, {} left symbolic",
        image.relocations().size(), resolved, unresolved);

  const auto executable = image.executableRegions();
  uint64_t executableBytes = 0;
  for (const auto* region : executable) {
    executableBytes += region->size;
  }
  print("executable  : {} regions, 0x{:x} bytes", executable.size(), executableBytes);
  return 0;
}

}  // namespace xdec::cli
