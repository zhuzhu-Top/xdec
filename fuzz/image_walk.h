// Queries a loaded BinaryImage at every address its own tables name, and one
// byte either side: the lookups, reads and lazily built indices a caller of any
// loader would reach.
#pragma once

#include "xdec/binary/image.h"

namespace xdec::fuzz {

void walkImage(const binary::BinaryImage& image);

/// Walks the image if the loader accepted the input. Always returns 0, the
/// value libFuzzer expects from a target.
int walkLoaded(const Result<std::unique_ptr<binary::BinaryImage>>& loaded);

}  // namespace xdec::fuzz
