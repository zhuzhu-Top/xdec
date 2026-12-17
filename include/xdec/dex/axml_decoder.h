// Zero-dependency Android Binary XML (AXML) decoder for AndroidManifest.xml.
#pragma once

#include <cstdint>
#include <span>
#include <string>

#include "xdec/support/result.h"

namespace xdec::dex {

/// Decodes a binary Android XML (AXML / RES_XML_TYPE) buffer into formatted
/// UTF-8 XML text. Strictly bounds-checked against truncated or malformed chunks.
[[nodiscard]] Result<std::string> decodeAxml(std::span<const uint8_t> bytes);

}  // namespace xdec::dex
