// ApkArchive: central directory, local headers, DEFLATE; then the workspace that
// inflates and parses whatever DEX and manifest the archive claims to hold.
#include "fuzz_support.h"

#include "xdec/dex/apk_zip.h"
#include "xdec/dex/dex_workspace.h"

using namespace xdec;

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  const std::span bytes{data, size};
  const auto archive = dex::ApkArchive::fromBytes(bytes);
  if (!archive) {
    return 0;
  }
  for (const dex::ZipEntry& entry : fuzz::firstFew(archive->entries())) {
    (void)archive->findEntry(entry.name);
    (void)archive->storedSlice(entry);
    std::vector<uint8_t> out;
    (void)archive->inflateFull(entry, out);
    out.clear();
    (void)archive->inflatePrefix(entry, out, [](auto) -> Result<std::size_t> { return 64; });
  }

  const auto workspace = dex::DexWorkspace::fromApkBytes(bytes);
  if (workspace) {
    (void)(*workspace)->summary();
    (void)(*workspace)->decodeManifest();
    (void)(*workspace)->listClasses({}, {}, /*hasNativeOnly=*/true, fuzz::kMaxWalk);
    (void)(*workspace)->listMethods({}, {}, 0, fuzz::kMaxWalk);
  }
  return 0;
}
