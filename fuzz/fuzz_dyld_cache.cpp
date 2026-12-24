// Main-file parsing only. Subcache siblings are looked up next to the main path,
// so naming a directory that does not exist keeps the target off the disk.
#include "fuzz_support.h"
#include "image_walk.h"

using namespace xdec;

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  return fuzz::walkLoaded(binary::loadDyldCache(fuzz::toFileBuffer(data, size),
                                                "xdec-fuzz-no-such-dir/dyld_shared_cache_arm64"));
}
