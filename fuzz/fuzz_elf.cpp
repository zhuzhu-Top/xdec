#include "fuzz_support.h"
#include "image_walk.h"

using namespace xdec;

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  return fuzz::walkLoaded(binary::loadElf(fuzz::toFileBuffer(data, size), "fuzz.so"));
}
