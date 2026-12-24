#include "image_walk.h"

#include <array>

#include "fuzz_support.h"
#include "xdec/binary/dyld_cache_metadata.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/binary/target_profile.h"

namespace xdec::fuzz {
namespace {

using namespace xdec::binary;

void queryMachO(const BinaryImage& image, const MachOMetadata& metadata, uint64_t va) {
  (void)metadata.functionBoundsAt(image, va);
  (void)metadata.nextUnwindFunctionAfter(image, va);
  (void)metadata.objcMethodAt(image, va);
  (void)metadata.nearestObjcMethodBefore(image, va);
  (void)metadata.resolveDataSymbolAt(image, va);
  (void)metadata.cfStringAt(image, va);
}

void queryAddress(const BinaryImage& image, uint64_t va) {
  (void)image.sectionAt(va);
  (void)image.symbolAt(va);
  (void)image.symbolContaining(va);
  (void)image.symbolNearestBefore(va);
  (void)image.relocationAt(va);
  (void)image.relocationOverlapping(va, 16);
  (void)image.importNameAt(va);
  (void)image.isExecutable(va);
  (void)image.isImmutable(va, 8);
  (void)image.readPointer(va);
  (void)image.readCString(va);
  (void)image.codeView(va, 4);
  std::array<std::byte, 64> buffer{};
  (void)image.read(va, buffer);

  if (const auto* macho = dynamic_cast<const MachOMetadata*>(image.formatMetadata())) {
    queryMachO(image, *macho, va);
  }
  if (const DyldCacheMetadata* cache = asDyldCacheMetadata(image)) {
    (void)cache->imageContaining(va);
  }
}

void queryAround(const BinaryImage& image, uint64_t start, uint64_t end) {
  for (const uint64_t va : {start - 1, start, end - 1, end}) {
    queryAddress(image, va);
  }
}

}  // namespace

void walkImage(const BinaryImage& image) {
  queryAddress(image, image.entryPoint());
  for (const MemoryRegion& region : firstFew(image.memory().regions())) {
    queryAround(image, region.va, region.endVa());
  }
  for (const Section& section : firstFew(image.sections())) {
    (void)image.sectionNamed(section.name);
    queryAround(image, section.va, section.endVa());
  }
  for (const Symbol& symbol : firstFew(image.symbols())) {
    (void)image.symbolNamed(symbol.name);
    queryAround(image, symbol.va, symbol.va + symbol.size);
  }
  for (const Relocation& relocation : firstFew(image.relocations())) {
    queryAround(image, relocation.va, relocation.va + relocation.width);
  }
  (void)image.executableRegions();
  (void)inferTargetProfile(image);

  if (const auto* macho = dynamic_cast<const MachOMetadata*>(image.formatMetadata())) {
    (void)macho->objcClasses(image);
    (void)macho->allObjcMethods(image);
    (void)macho->discoverEntryRoots(image);
  }
  if (const DyldCacheMetadata* cache = asDyldCacheMetadata(image)) {
    for (const DyldCacheImageRecord& record : firstFew(cache->images)) {
      (void)cache->imageNamed(record.path);
    }
  }
}

int walkLoaded(const Result<std::unique_ptr<BinaryImage>>& loaded) {
  if (loaded) {
    walkImage(**loaded);
  }
  return 0;
}

}  // namespace xdec::fuzz
