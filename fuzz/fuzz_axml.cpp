// Binary AndroidManifest.xml decoding.
#include "fuzz_support.h"

#include "xdec/dex/axml_decoder.h"

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  (void)xdec::dex::decodeAxml({data, size});
  return 0;
}
