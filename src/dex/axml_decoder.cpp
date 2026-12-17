#include "xdec/dex/axml_decoder.h"

#include <format>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace xdec::dex {

namespace {

constexpr uint16_t kResStringPoolType = 0x0001u;
constexpr uint16_t kResXmlType = 0x0003u;
constexpr uint16_t kResXmlStartNamespace = 0x0100u;
constexpr uint16_t kResXmlEndNamespace = 0x0101u;
constexpr uint16_t kResXmlStartElement = 0x0102u;
constexpr uint16_t kResXmlEndElement = 0x0103u;
constexpr uint16_t kResXmlCdata = 0x0104u;
constexpr uint16_t kResXmlResourceMap = 0x0180u;
constexpr uint32_t kUtf8Flag = 1u << 8;

[[nodiscard]] inline uint16_t rd16(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint16_t>(b[o]) |
         static_cast<uint16_t>(static_cast<uint16_t>(b[o + 1]) << 8);
}

[[nodiscard]] inline uint32_t rd32(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint32_t>(b[o]) | (static_cast<uint32_t>(b[o + 1]) << 8) |
         (static_cast<uint32_t>(b[o + 2]) << 16) | (static_cast<uint32_t>(b[o + 3]) << 24);
}

void appendUtf8Codepoint(std::string& out, uint32_t cp) {
  if (cp < 0x80u) {
    out.push_back(static_cast<char>(cp));
  } else if (cp < 0x800u) {
    out.push_back(static_cast<char>(0xc0u | (cp >> 6)));
    out.push_back(static_cast<char>(0x80u | (cp & 0x3fu)));
  } else if (cp < 0x10000u) {
    out.push_back(static_cast<char>(0xe0u | (cp >> 12)));
    out.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3fu)));
    out.push_back(static_cast<char>(0x80u | (cp & 0x3fu)));
  } else {
    out.push_back(static_cast<char>(0xf0u | (cp >> 18)));
    out.push_back(static_cast<char>(0x80u | ((cp >> 12) & 0x3fu)));
    out.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3fu)));
    out.push_back(static_cast<char>(0x80u | (cp & 0x3fu)));
  }
}

void appendXmlEscaped(std::string& out, std::string_view s) {
  for (const char ch : s) {
    switch (ch) {
      case '&': out.append("&amp;"); break;
      case '<': out.append("&lt;"); break;
      case '>': out.append("&gt;"); break;
      case '"': out.append("&quot;"); break;
      default: out.push_back(ch); break;
    }
  }
}

[[nodiscard]] Result<std::vector<std::string>> parseStringPool(std::span<const uint8_t> chunk) {
  if (chunk.size() < 28) {
    return err(DiagCode::BadFormat, "AXML string pool header truncated");
  }
  const uint32_t stringCount = rd32(chunk, 8);
  const uint32_t flags = rd32(chunk, 16);
  const uint32_t stringsStart = rd32(chunk, 20);
  const bool isUtf8 = (flags & kUtf8Flag) != 0;

  const std::size_t offsetsEnd = 28u + static_cast<std::size_t>(stringCount) * 4u;
  if (offsetsEnd > chunk.size() || stringsStart > chunk.size()) {
    return err(DiagCode::BadFormat, "AXML string pool offsets out of bounds");
  }

  std::vector<std::string> pool;
  pool.reserve(stringCount);
  for (uint32_t i = 0; i < stringCount; ++i) {
    const uint32_t rel = rd32(chunk, 28u + static_cast<std::size_t>(i) * 4u);
    std::size_t pos = static_cast<std::size_t>(stringsStart) + rel;
    if (pos >= chunk.size()) {
      return err(DiagCode::BadFormat, "AXML string entry out of bounds");
    }
    if (isUtf8) {
      // Skip UTF-16 length (1 or 2 bytes)
      if ((chunk[pos] & 0x80u) != 0) {
        if (pos + 2 > chunk.size()) return err(DiagCode::BadFormat, "truncated AXML UTF-8 len");
        pos += 2;
      } else {
        pos += 1;
      }
      if (pos >= chunk.size()) return err(DiagCode::BadFormat, "truncated AXML UTF-8 byte len");
      std::size_t byteLen = 0;
      if ((chunk[pos] & 0x80u) != 0) {
        if (pos + 2 > chunk.size()) return err(DiagCode::BadFormat, "truncated AXML UTF-8 byte len");
        byteLen = ((static_cast<std::size_t>(chunk[pos] & 0x7fu)) << 8) | chunk[pos + 1];
        pos += 2;
      } else {
        byteLen = chunk[pos];
        pos += 1;
      }
      if (pos + byteLen > chunk.size()) {
        return err(DiagCode::BadFormat, "AXML UTF-8 string exceeds pool");
      }
      pool.emplace_back(reinterpret_cast<const char*>(chunk.data() + pos), byteLen);
    } else {
      if (pos + 2 > chunk.size()) return err(DiagCode::BadFormat, "truncated AXML UTF-16 len");
      std::size_t u16Len = rd16(chunk, pos);
      pos += 2;
      if ((u16Len & 0x8000u) != 0) {
        if (pos + 2 > chunk.size()) return err(DiagCode::BadFormat, "truncated AXML UTF-16 len");
        u16Len = ((u16Len & 0x7fffu) << 16) | rd16(chunk, pos);
        pos += 2;
      }
      if (pos + u16Len * 2 > chunk.size()) {
        return err(DiagCode::BadFormat, "AXML UTF-16 string exceeds pool");
      }
      std::string s;
      s.reserve(u16Len);
      for (std::size_t j = 0; j < u16Len; ++j) {
        const uint16_t u = rd16(chunk, pos + j * 2);
        if (u >= 0xd800u && u <= 0xdbffu && j + 1 < u16Len) {
          const uint16_t low = rd16(chunk, pos + (j + 1) * 2);
          if (low >= 0xdc00u && low <= 0xdfffu) {
            const uint32_t cp =
                0x10000u + ((static_cast<uint32_t>(u - 0xd800u) << 10) | (low - 0xdc00u));
            appendUtf8Codepoint(s, cp);
            ++j;
            continue;
          }
        }
        appendUtf8Codepoint(s, u);
      }
      pool.push_back(std::move(s));
    }
  }
  return pool;
}

[[nodiscard]] std::string formatAttrValue(uint8_t valType, uint32_t data, uint32_t rawStrIdx,
                                          const std::vector<std::string>& pool) {
  if (valType == 0x03u) {  // TYPE_STRING
    if (data < pool.size()) return pool[data];
    if (rawStrIdx < pool.size()) return pool[rawStrIdx];
    return {};
  }
  if (valType == 0x01u) {  // TYPE_REFERENCE
    return std::format("@0x{:08x}", data);
  }
  if (valType == 0x02u) {  // TYPE_ATTRIBUTE
    return std::format("?0x{:08x}", data);
  }
  if (valType == 0x10u) {  // TYPE_INT_DEC
    return std::format("{}", static_cast<int32_t>(data));
  }
  if (valType == 0x11u) {  // TYPE_INT_HEX
    return std::format("0x{:x}", data);
  }
  if (valType == 0x12u) {  // TYPE_INT_BOOLEAN
    return data != 0 ? "true" : "false";
  }
  if (valType >= 0x1cu && valType <= 0x1fu) {  // COLOR
    return std::format("#{:08x}", data);
  }
  if (rawStrIdx < pool.size()) {
    return pool[rawStrIdx];
  }
  return std::format("0x{:x}", data);
}

}  // namespace

Result<std::string> decodeAxml(std::span<const uint8_t> bytes) {
  if (bytes.size() < 8) {
    return err(DiagCode::BadFormat, "AXML buffer too small");
  }
  const uint16_t rootType = rd16(bytes, 0);
  const uint16_t rootHeaderSize = rd16(bytes, 2);
  const uint32_t rootSize = rd32(bytes, 4);
  if (rootType != kResXmlType || rootHeaderSize < 8 || rootSize > bytes.size()) {
    return err(DiagCode::BadFormat, "invalid AXML root header");
  }

  std::vector<std::string> pool;
  std::vector<std::pair<std::string, std::string>> nsStack;  // (uri, prefix)
  std::vector<std::pair<std::string, std::string>> pendingNs;
  std::string out = "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n";
  unsigned indent = 0;

  auto strAt = [&](uint32_t idx) -> std::string_view {
    return idx < pool.size() ? std::string_view{pool[idx]} : std::string_view{};
  };
  auto prefixForUri = [&](std::string_view uri) -> std::string_view {
    for (auto it = nsStack.rbegin(); it != nsStack.rend(); ++it) {
      if (it->first == uri) return it->second;
    }
    return {};
  };

  std::size_t pos = rootHeaderSize;
  while (pos + 8 <= rootSize) {
    const uint16_t cType = rd16(bytes, pos);
    const uint16_t cHdr = rd16(bytes, pos + 2);
    const uint32_t cSize = rd32(bytes, pos + 4);
    if (cSize < 8 || cHdr > cSize || pos + cSize > rootSize) {
      return err(DiagCode::BadFormat, "corrupted AXML chunk size");
    }
    const std::span<const uint8_t> chunk = bytes.subspan(pos, cSize);
    pos += cSize;

    switch (cType) {
      case kResStringPoolType: {
        auto poolRes = parseStringPool(chunk);
        if (!poolRes.hasValue()) return err(poolRes.error());
        pool = std::move(*poolRes);
        break;
      }
      case kResXmlResourceMap:
        break;
      case kResXmlStartNamespace: {
        if (cSize < 24) return err(DiagCode::BadFormat, "truncated AXML start-namespace");
        std::string prefix(strAt(rd32(chunk, 16)));
        std::string uri(strAt(rd32(chunk, 20)));
        nsStack.emplace_back(uri, prefix);
        pendingNs.emplace_back(std::move(prefix), std::move(uri));
        break;
      }
      case kResXmlEndNamespace: {
        if (!nsStack.empty()) nsStack.pop_back();
        break;
      }
      case kResXmlStartElement: {
        if (cSize < 36) return err(DiagCode::BadFormat, "truncated AXML start-element");
        const uint32_t nsIdx = rd32(chunk, 16);
        const uint32_t nameIdx = rd32(chunk, 20);
        const uint16_t attrStart = rd16(chunk, 24);
        const uint16_t attrSize = rd16(chunk, 26);
        const uint16_t attrCount = rd16(chunk, 28);
        const std::size_t attrsOff = 16u + attrStart;
        if (attrSize < 20 && attrCount > 0) {
          return err(DiagCode::BadFormat, "invalid AXML attribute stride");
        }
        if (attrsOff + static_cast<std::size_t>(attrCount) * attrSize > cSize) {
          return err(DiagCode::BadFormat, "AXML attributes out of bounds");
        }

        out.append(indent * 2, ' ');
        out.push_back('<');
        const std::string_view elNs = strAt(nsIdx);
        const std::string_view elPref = elNs.empty() ? std::string_view{} : prefixForUri(elNs);
        if (!elPref.empty()) {
          out.append(elPref);
          out.push_back(':');
        }
        out.append(strAt(nameIdx));

        for (const auto& [pref, uri] : pendingNs) {
          out.append(" xmlns");
          if (!pref.empty()) {
            out.push_back(':');
            out.append(pref);
          }
          out.append("=\"");
          appendXmlEscaped(out, uri);
          out.push_back('"');
        }
        pendingNs.clear();

        for (uint16_t i = 0; i < attrCount; ++i) {
          const std::size_t ao = attrsOff + static_cast<std::size_t>(i) * attrSize;
          const uint32_t aNs = rd32(chunk, ao + 0);
          const uint32_t aName = rd32(chunk, ao + 4);
          const uint32_t aRaw = rd32(chunk, ao + 8);
          const uint8_t aType = chunk[ao + 15];
          const uint32_t aData = rd32(chunk, ao + 16);

          out.push_back(' ');
          const std::string_view aNsUri = strAt(aNs);
          const std::string_view aPref =
              aNsUri.empty() ? std::string_view{} : prefixForUri(aNsUri);
          if (!aPref.empty()) {
            out.append(aPref);
            out.push_back(':');
          }
          out.append(strAt(aName));
          out.append("=\"");
          appendXmlEscaped(out, formatAttrValue(aType, aData, aRaw, pool));
          out.push_back('"');
        }
        out.append(">\n");
        ++indent;
        break;
      }
      case kResXmlEndElement: {
        if (cSize < 24) return err(DiagCode::BadFormat, "truncated AXML end-element");
        if (indent > 0) --indent;
        const uint32_t nsIdx = rd32(chunk, 16);
        const uint32_t nameIdx = rd32(chunk, 20);
        out.append(indent * 2, ' ');
        out.append("</");
        const std::string_view elNs = strAt(nsIdx);
        const std::string_view elPref = elNs.empty() ? std::string_view{} : prefixForUri(elNs);
        if (!elPref.empty()) {
          out.append(elPref);
          out.push_back(':');
        }
        out.append(strAt(nameIdx));
        out.append(">\n");
        break;
      }
      case kResXmlCdata: {
        if (cSize >= 20) {
          out.append(indent * 2, ' ');
          appendXmlEscaped(out, strAt(rd32(chunk, 16)));
          out.push_back('\n');
        }
        break;
      }
      default:
        break;
    }
  }
  return out;
}

}  // namespace xdec::dex
