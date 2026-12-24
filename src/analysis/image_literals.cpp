// ImageLiteralRecovery (see the header for the safety rules).
#include "xdec/analysis/image_literals.h"

#include <array>
#include <format>

namespace xdec::analysis {

namespace {

/// Validates a multi-byte UTF-8 sequence starting at `lead` (with `len` total
/// bytes in `bytes[0..len)`), strictly enforcing RFC 3629 (rejects overlong
/// encodings, UTF-16 surrogates U+D800..U+DFFF, and codepoints > U+10FFFF).
[[nodiscard]] bool isValidUtf8Sequence(std::span<const uint8_t> seq) noexcept {
  if (seq.size() == 2) {
    const uint8_t b0 = seq[0], b1 = seq[1];
    return (b0 >= 0xc2 && b0 <= 0xdf) && (b1 >= 0x80 && b1 <= 0xbf);
  }
  if (seq.size() == 3) {
    const uint8_t b0 = seq[0], b1 = seq[1], b2 = seq[2];
    if (b2 < 0x80 || b2 > 0xbf) return false;
    if (b0 == 0xe0) return b1 >= 0xa0 && b1 <= 0xbf;
    if (b0 == 0xed) return b1 >= 0x80 && b1 <= 0x9f;
    return ((b0 >= 0xe1 && b0 <= 0xec) || (b0 >= 0xee && b0 <= 0xef)) &&
           (b1 >= 0x80 && b1 <= 0xbf);
  }
  if (seq.size() == 4) {
    const uint8_t b0 = seq[0], b1 = seq[1], b2 = seq[2], b3 = seq[3];
    if (b2 < 0x80 || b2 > 0xbf || b3 < 0x80 || b3 > 0xbf) return false;
    if (b0 == 0xf0) return b1 >= 0x90 && b1 <= 0xbf;
    if (b0 == 0xf4) return b1 >= 0x80 && b1 <= 0x8f;
    return (b0 >= 0xf1 && b0 <= 0xf3) && (b1 >= 0x80 && b1 <= 0xbf);
  }
  return false;
}

[[nodiscard]] std::size_t utf8LeadLength(uint8_t lead) noexcept {
  if (lead >= 0xc2 && lead <= 0xdf) return 2;
  if (lead >= 0xe0 && lead <= 0xef) return 3;
  if (lead >= 0xf0 && lead <= 0xf4) return 4;
  return 0;
}

}  // namespace

std::optional<ImageLiteral> ImageLiteralRecovery::at(uint64_t va, bool allowEmpty) const {
  if (!reader_) {
    return std::nullopt;
  }
  std::string text;
  text.reserve(32);
  bool hasVisibleChar = false;
  std::size_t offset = 0;
  while (offset < kMaxLength) {
    const uint64_t byteVa = va + offset;
    if (!facts_.isImmutable(byteVa, 1)) {
      return std::nullopt;
    }
    std::byte byte{};
    if (!reader_(byteVa, std::span<std::byte>{&byte, 1})) {
      return std::nullopt;
    }
    const auto value = std::to_integer<uint8_t>(byte);
    if (value == 0) {
      // An empty string (or whitespace-only bytes in general .rodata) is not
      // worth naming; dedicated string sections opt in via `allowEmpty = true`.
      if (!allowEmpty && (offset == 0 || !hasVisibleChar)) {
        return std::nullopt;
      }
      return ImageLiteral{ImageLiteralKind::CString, std::move(text)};
    }
    if (value >= 0x20 && value <= 0x7e) {
      if (value != ' ') hasVisibleChar = true;
      text.push_back(static_cast<char>(value));
      ++offset;
      continue;
    }
    if (value == '\t' || value == '\n' || value == '\r') {
      text.push_back(static_cast<char>(value));
      ++offset;
      continue;
    }
    const std::size_t seqLen = utf8LeadLength(value);
    if (seqLen >= 2 && offset + seqLen <= kMaxLength && facts_.isImmutable(byteVa, seqLen)) {
      std::array<std::byte, 4> raw{};
      if (reader_(byteVa, std::span<std::byte>{raw}.first(seqLen))) {
        std::array<uint8_t, 4> u8{};
        for (std::size_t i = 0; i < seqLen; ++i) {
          u8[i] = std::to_integer<uint8_t>(raw[i]);
        }
        if (isValidUtf8Sequence(std::span<const uint8_t>{u8}.first(seqLen))) {
          hasVisibleChar = true;
          for (std::size_t i = 0; i < seqLen; ++i) {
            text.push_back(static_cast<char>(u8[i]));
          }
          offset += seqLen;
          continue;
        }
      }
    }
    return std::nullopt;  // invalid control byte or malformed UTF-8
  }
  return std::nullopt;  // no terminator within the bound
}

std::string quoteCString(std::string_view text) {
  std::string out = "\"";
  out.reserve(text.size() + 4);
  for (const char c : text) {
    const auto uc = static_cast<unsigned char>(c);
    switch (c) {
      case '"':
        out += "\\\"";
        break;
      case '\\':
        out += "\\\\";
        break;
      case '\n':
        out += "\\n";
        break;
      case '\r':
        out += "\\r";
        break;
      case '\t':
        out += "\\t";
        break;
      default:
        if (uc < 0x20 || uc == 0x7f) {
          out += std::format("\\x{:02x}", uc);
        } else {
          out += c;
        }
        break;
    }
  }
  out += '"';
  return out;
}

}  // namespace xdec::analysis
