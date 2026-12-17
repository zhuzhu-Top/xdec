#include "xdec/dex/apk_zip.h"

#include <algorithm>
#include <array>
#include <cstring>
#include <format>

namespace xdec::dex {

namespace {

constexpr uint32_t kEocdSig = 0x06054b50u;
constexpr uint32_t kCdSig = 0x02014b50u;
constexpr uint32_t kLocalSig = 0x04034b50u;
constexpr std::size_t kMaxInflateBytes = 512u * 1024u * 1024u;  // 512 MiB safety cap

[[nodiscard]] inline uint16_t readU16(std::span<const uint8_t> buf, std::size_t off) noexcept {
  return static_cast<uint16_t>(buf[off]) |
         static_cast<uint16_t>(static_cast<uint16_t>(buf[off + 1]) << 8);
}

[[nodiscard]] inline uint32_t readU32(std::span<const uint8_t> buf, std::size_t off) noexcept {
  return static_cast<uint32_t>(buf[off]) |
         (static_cast<uint32_t>(buf[off + 1]) << 8) |
         (static_cast<uint32_t>(buf[off + 2]) << 16) |
         (static_cast<uint32_t>(buf[off + 3]) << 24);
}

[[nodiscard]] bool isRootDexName(std::string_view name) noexcept {
  return name.ends_with(".dex") && name.find('/') == std::string_view::npos;
}

[[nodiscard]] bool isNativeLibName(std::string_view name) noexcept {
  return name.starts_with("lib/") && name.ends_with(".so");
}

// --- Self-contained RFC 1951 DEFLATE Inflate decoder ------------------------

struct HuffmanTable {
  static constexpr unsigned kMaxBits = 15;
  std::array<uint16_t, kMaxBits + 1> count{};
  std::vector<uint16_t> symbols;

  [[nodiscard]] bool build(std::span<const uint8_t> lengths) {
    count.fill(0);
    for (const uint8_t len : lengths) {
      if (len > kMaxBits) {
        return false;
      }
      ++count[len];
    }
    if (count[0] == lengths.size()) {
      symbols.clear();
      return true;
    }
    // Check over-subscribed Huffman tree.
    int left = 1;
    for (unsigned len = 1; len <= kMaxBits; ++len) {
      left <<= 1;
      left -= static_cast<int>(count[len]);
      if (left < 0) {
        return false;
      }
    }
    std::array<uint16_t, kMaxBits + 1> offs{};
    uint16_t sum = 0;
    for (unsigned len = 1; len <= kMaxBits; ++len) {
      offs[len] = sum;
      sum = static_cast<uint16_t>(sum + count[len]);
    }
    symbols.assign(sum, 0);
    for (std::size_t sym = 0; sym < lengths.size(); ++sym) {
      const uint8_t len = lengths[sym];
      if (len != 0) {
        symbols[offs[len]++] = static_cast<uint16_t>(sym);
      }
    }
    return true;
  }
};

class BitReader {
 public:
  explicit BitReader(std::span<const uint8_t> data) noexcept : data_(data) {}

  [[nodiscard]] bool ensureBits(unsigned n) noexcept {
    while (bitCount_ < n) {
      if (pos_ >= data_.size()) {
        return false;
      }
      bitBuf_ |= static_cast<uint64_t>(data_[pos_++]) << bitCount_;
      bitCount_ += 8;
    }
    return true;
  }

  [[nodiscard]] bool readBits(unsigned n, uint32_t& out) noexcept {
    if (n == 0) {
      out = 0;
      return true;
    }
    if (!ensureBits(n)) {
      return false;
    }
    out = static_cast<uint32_t>(bitBuf_ & ((uint64_t{1} << n) - 1u));
    bitBuf_ >>= n;
    bitCount_ -= n;
    return true;
  }

  void alignToByte() noexcept {
    const unsigned drop = bitCount_ & 7u;
    bitBuf_ >>= drop;
    bitCount_ -= drop;
  }

  [[nodiscard]] bool readAlignedBytes(uint8_t* dst, std::size_t n) noexcept {
    alignToByte();
    // Drain whole buffered bytes first.
    while (n > 0 && bitCount_ >= 8) {
      *dst++ = static_cast<uint8_t>(bitBuf_ & 0xffu);
      bitBuf_ >>= 8;
      bitCount_ -= 8;
      --n;
    }
    if (pos_ + n > data_.size()) {
      return false;
    }
    if (n > 0) {
      std::memcpy(dst, data_.data() + pos_, n);
      pos_ += n;
    }
    return true;
  }

  [[nodiscard]] bool decodeSymbol(const HuffmanTable& table, uint16_t& symOut) noexcept {
    int code = 0;
    int first = 0;
    int index = 0;
    for (unsigned len = 1; len <= HuffmanTable::kMaxBits; ++len) {
      uint32_t bit = 0;
      if (!readBits(1, bit)) {
        return false;
      }
      code |= static_cast<int>(bit);
      const int cnt = static_cast<int>(table.count[len]);
      if (code - cnt < first) {
        const std::size_t symIdx = static_cast<std::size_t>(index + (code - first));
        if (symIdx >= table.symbols.size()) {
          return false;
        }
        symOut = table.symbols[symIdx];
        return true;
      }
      index += cnt;
      first = (first + cnt) << 1;
      code <<= 1;
    }
    return false;
  }

 private:
  std::span<const uint8_t> data_;
  std::size_t pos_ = 0;
  uint64_t bitBuf_ = 0;
  unsigned bitCount_ = 0;
};

constexpr std::array<uint16_t, 29> kLenBase = {
    3,  4,  5,  6,  7,  8,  9,  10, 11,  13,  15,  17,  19,  23, 27,
    31, 35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258,
};
constexpr std::array<uint8_t, 29> kLenExtra = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0,
};
constexpr std::array<uint16_t, 30> kDistBase = {
    1,    2,    3,    4,    5,    7,    9,    13,    17,    25,
    33,   49,   65,   97,   129,  193,  257,  385,   513,   769,
    1025, 1537, 2049, 3073, 4097, 6145, 8193, 12289, 16385, 24577,
};
constexpr std::array<uint8_t, 30> kDistExtra = {
    0, 0, 0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 12, 13, 13,
};
constexpr std::array<uint8_t, 19> kCodeLenOrder = {
    16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15,
};

[[nodiscard]] Result<void> buildFixedTables(HuffmanTable& litLen, HuffmanTable& dist) {
  std::array<uint8_t, 288> litLengths{};
  for (std::size_t i = 0; i <= 143; ++i) litLengths[i] = 8;
  for (std::size_t i = 144; i <= 255; ++i) litLengths[i] = 9;
  for (std::size_t i = 256; i <= 279; ++i) litLengths[i] = 7;
  for (std::size_t i = 280; i <= 287; ++i) litLengths[i] = 8;
  std::array<uint8_t, 32> distLengths{};
  distLengths.fill(5);
  if (!litLen.build(litLengths) || !dist.build(distLengths)) {
    return err(DiagCode::Internal, "failed to build fixed Huffman tables");
  }
  return {};
}

[[nodiscard]] Result<void> buildDynamicTables(BitReader& br, HuffmanTable& litLen,
                                              HuffmanTable& dist) {
  uint32_t hlit = 0, hdist = 0, hclen = 0;
  if (!br.readBits(5, hlit) || !br.readBits(5, hdist) || !br.readBits(4, hclen)) {
    return err(DiagCode::BadFormat, "truncated dynamic Huffman header");
  }
  const std::size_t numLit = hlit + 257u;
  const std::size_t numDist = hdist + 1u;
  const std::size_t numCodeLen = hclen + 4u;
  if (numLit > 286 || numDist > 30) {
    return err(DiagCode::BadFormat, "dynamic Huffman table size out of range");
  }

  std::array<uint8_t, 19> clLengths{};
  for (std::size_t i = 0; i < numCodeLen; ++i) {
    uint32_t v = 0;
    if (!br.readBits(3, v)) {
      return err(DiagCode::BadFormat, "truncated code-length Huffman table");
    }
    clLengths[kCodeLenOrder[i]] = static_cast<uint8_t>(v);
  }
  HuffmanTable clTable;
  if (!clTable.build(clLengths)) {
    return err(DiagCode::BadFormat, "invalid code-length Huffman tree");
  }

  const std::size_t total = numLit + numDist;
  std::vector<uint8_t> lengths;
  lengths.reserve(total);
  while (lengths.size() < total) {
    uint16_t sym = 0;
    if (!br.decodeSymbol(clTable, sym)) {
      return err(DiagCode::BadFormat, "invalid code-length symbol in DEFLATE stream");
    }
    if (sym < 16) {
      lengths.push_back(static_cast<uint8_t>(sym));
    } else if (sym == 16) {
      if (lengths.empty()) {
        return err(DiagCode::BadFormat, "repeat code 16 with no preceding length");
      }
      uint32_t extra = 0;
      if (!br.readBits(2, extra)) {
        return err(DiagCode::BadFormat, "truncated repeat count for symbol 16");
      }
      const uint8_t prev = lengths.back();
      const std::size_t rep = 3u + extra;
      if (lengths.size() + rep > total) {
        return err(DiagCode::BadFormat, "Huffman length repeat overflow");
      }
      lengths.insert(lengths.end(), rep, prev);
    } else if (sym == 17 || sym == 18) {
      uint32_t extra = 0;
      const unsigned bits = sym == 17 ? 3u : 7u;
      const std::size_t base = sym == 17 ? 3u : 11u;
      if (!br.readBits(bits, extra)) {
        return err(DiagCode::BadFormat, "truncated zero-repeat count in DEFLATE stream");
      }
      const std::size_t rep = base + extra;
      if (lengths.size() + rep > total) {
        return err(DiagCode::BadFormat, "Huffman zero-repeat overflow");
      }
      lengths.insert(lengths.end(), rep, 0);
    } else {
      return err(DiagCode::BadFormat, "unknown code-length symbol");
    }
  }

  if (!litLen.build(std::span<const uint8_t>{lengths.data(), numLit}) ||
      !dist.build(std::span<const uint8_t>{lengths.data() + numLit, numDist})) {
    return err(DiagCode::BadFormat, "invalid dynamic lit/len or dist Huffman tree");
  }
  return {};
}

/// Core RFC 1951 inflate supporting optional early-stop prefix predicate.
[[nodiscard]] Result<void> inflateCore(
    std::span<const uint8_t> compressed, std::vector<uint8_t>& out, std::size_t maxOutputBytes,
    const std::function<Result<bool>(std::span<const uint8_t>)>* shouldStop) {
  out.clear();
  const std::size_t hardCap =
      maxOutputBytes > 0 ? std::min(maxOutputBytes, kMaxInflateBytes) : kMaxInflateBytes;
  BitReader br(compressed);
  HuffmanTable litLen, dist;

  bool isFinal = false;
  while (!isFinal) {
    uint32_t bfinal = 0, btype = 0;
    if (!br.readBits(1, bfinal) || !br.readBits(2, btype)) {
      return err(DiagCode::BadFormat, "truncated DEFLATE block header");
    }
    isFinal = (bfinal != 0);

    if (btype == 0) {
      // Stored (uncompressed) block.
      std::array<uint8_t, 4> hdr{};
      if (!br.readAlignedBytes(hdr.data(), 4)) {
        return err(DiagCode::BadFormat, "truncated stored DEFLATE block header");
      }
      const uint16_t len = readU16(hdr, 0);
      const uint16_t nlen = readU16(hdr, 2);
      if (static_cast<uint16_t>(~len) != nlen) {
        return err(DiagCode::BadFormat, "corrupted stored DEFLATE block length");
      }
      if (out.size() + len > hardCap) {
        return err(DiagCode::OutOfRange, "DEFLATE output exceeds size cap");
      }
      const std::size_t oldSize = out.size();
      out.resize(oldSize + len);
      if (!br.readAlignedBytes(out.data() + oldSize, len)) {
        return err(DiagCode::BadFormat, "truncated stored DEFLATE block payload");
      }
      if (shouldStop != nullptr) {
        auto stopRes = (*shouldStop)(out);
        if (!stopRes.hasValue()) {
          return err(stopRes.error());
        }
        if (*stopRes) {
          return {};
        }
      }
    } else if (btype == 1 || btype == 2) {
      Result<void> tblRes = btype == 1 ? buildFixedTables(litLen, dist)
                                       : buildDynamicTables(br, litLen, dist);
      if (!tblRes.hasValue()) {
        return err(tblRes.error());
      }
      std::size_t nextCheck = out.size() + 65536u;
      for (;;) {
        uint16_t sym = 0;
        if (!br.decodeSymbol(litLen, sym)) {
          return err(DiagCode::BadFormat, "invalid lit/len symbol in DEFLATE block");
        }
        if (sym < 256) {
          if (out.size() + 1 > hardCap) {
            return err(DiagCode::OutOfRange, "DEFLATE output exceeds size cap");
          }
          out.push_back(static_cast<uint8_t>(sym));
        } else if (sym == 256) {
          break;
        } else if (sym <= 285) {
          const std::size_t lenIdx = static_cast<std::size_t>(sym - 257);
          uint32_t extra = 0;
          if (!br.readBits(kLenExtra[lenIdx], extra)) {
            return err(DiagCode::BadFormat, "truncated match length extra bits");
          }
          const std::size_t matchLen = kLenBase[lenIdx] + extra;
          uint16_t distSym = 0;
          if (!br.decodeSymbol(dist, distSym) || distSym >= 30) {
            return err(DiagCode::BadFormat, "invalid distance symbol in DEFLATE block");
          }
          uint32_t distExtra = 0;
          if (!br.readBits(kDistExtra[distSym], distExtra)) {
            return err(DiagCode::BadFormat, "truncated match distance extra bits");
          }
          const std::size_t distance = kDistBase[distSym] + distExtra;
          if (distance == 0 || distance > out.size()) {
            return err(DiagCode::BadFormat, "DEFLATE back-reference before start of output");
          }
          if (out.size() + matchLen > hardCap) {
            return err(DiagCode::OutOfRange, "DEFLATE output exceeds size cap");
          }
          const std::size_t dstOff = out.size();
          out.resize(dstOff + matchLen);
          for (std::size_t i = 0; i < matchLen; ++i) {
            out[dstOff + i] = out[dstOff + i - distance];
          }
        } else {
          return err(DiagCode::BadFormat, "invalid lit/len code > 285");
        }
        if (shouldStop != nullptr && out.size() >= nextCheck) {
          auto stopRes = (*shouldStop)(out);
          if (!stopRes.hasValue()) {
            return err(stopRes.error());
          }
          if (*stopRes) {
            return {};
          }
          nextCheck = out.size() + 65536u;
        }
      }
      if (shouldStop != nullptr) {
        auto stopRes = (*shouldStop)(out);
        if (!stopRes.hasValue()) {
          return err(stopRes.error());
        }
        if (*stopRes) {
          return {};
        }
      }
    } else {
      return err(DiagCode::BadFormat, "reserved DEFLATE block type 3");
    }
  }
  return {};
}

}  // namespace

Result<void> inflateRawDeflate(std::span<const uint8_t> compressed, std::vector<uint8_t>& out,
                               std::size_t maxOutputBytes) {
  return inflateCore(compressed, out, maxOutputBytes, nullptr);
}

ApkArchive::ApkArchive(binary::FileBuffer buffer) noexcept : buffer_(std::move(buffer)) {
  const auto raw = buffer_.bytes();
  view_ = std::span<const uint8_t>{reinterpret_cast<const uint8_t*>(raw.data()), raw.size()};
}

Result<ApkArchive> ApkArchive::openFile(const std::filesystem::path& path) {
  auto bufRes = binary::FileBuffer::fromFile(path);
  if (!bufRes.hasValue()) {
    return err(bufRes.error());
  }
  ApkArchive apk(std::move(*bufRes));
  auto parseRes = apk.parseCentralDirectory();
  if (!parseRes.hasValue()) {
    return err(parseRes.error());
  }
  return apk;
}

Result<ApkArchive> ApkArchive::fromBytes(std::span<const uint8_t> bytes) {
  ApkArchive apk(binary::FileBuffer::fromBytes(std::span<const std::byte>{
      reinterpret_cast<const std::byte*>(bytes.data()), bytes.size()}));
  auto parseRes = apk.parseCentralDirectory();
  if (!parseRes.hasValue()) {
    return err(parseRes.error());
  }
  return apk;
}

Result<void> ApkArchive::parseCentralDirectory() {
  if (view_.size() < 22) {
    return err(DiagCode::BadFormat, "ZIP/APK file smaller than EOCD (22 bytes)");
  }
  // EOCD can only sit within the last 65535 + 22 bytes.
  const std::size_t searchStart = view_.size() > (65535u + 22u) ? view_.size() - (65535u + 22u) : 0u;
  std::size_t eocdOff = view_.size();
  for (std::size_t pos = view_.size() - 22; pos >= searchStart; --pos) {
    if (readU32(view_, pos) == kEocdSig) {
      eocdOff = pos;
      break;
    }
    if (pos == 0) {
      break;
    }
  }
  if (eocdOff == view_.size()) {
    return err(DiagCode::BadFormat, "ZIP EOCD signature not found");
  }

  const uint32_t cdSize = readU32(view_, eocdOff + 12);
  const uint32_t cdOff = readU32(view_, eocdOff + 16);
  const std::size_t cdEnd = static_cast<std::size_t>(cdOff) + static_cast<std::size_t>(cdSize);
  if (cdOff > view_.size() || cdEnd > view_.size() || cdEnd < cdOff) {
    return err(DiagCode::BadFormat, "ZIP central directory out of bounds");
  }

  std::size_t ptr = cdOff;
  while (ptr + 46 <= cdEnd) {
    if (readU32(view_, ptr) != kCdSig) {
      return err(DiagCode::BadFormat, "bad ZIP central directory record signature");
    }
    const uint16_t method = readU16(view_, ptr + 10);
    const uint32_t compSize = readU32(view_, ptr + 20);
    const uint32_t uncompSize = readU32(view_, ptr + 24);
    const uint16_t nameLen = readU16(view_, ptr + 28);
    const uint16_t extraLen = readU16(view_, ptr + 30);
    const uint16_t commentLen = readU16(view_, ptr + 32);
    const uint32_t localOff = readU32(view_, ptr + 42);

    const std::size_t nameStart = ptr + 46;
    const std::size_t nameEnd = nameStart + nameLen;
    const std::size_t nextPtr = nameEnd + extraLen + commentLen;
    if (nameEnd > cdEnd || nextPtr > cdEnd) {
      return err(DiagCode::BadFormat, "truncated ZIP central directory record");
    }

    std::string name(reinterpret_cast<const char*>(view_.data() + nameStart), nameLen);
    const std::size_t idx = entries_.size();
    if (isRootDexName(name)) {
      dexEntries_.push_back(idx);
    } else if (isNativeLibName(name)) {
      nativeLibEntries_.push_back(idx);
    }
    entries_.push_back(ZipEntry{std::move(name), method, compSize, uncompSize, localOff});
    ptr = nextPtr;
  }
  return {};
}

const ZipEntry* ApkArchive::findEntry(std::string_view name) const noexcept {
  for (const auto& e : entries_) {
    if (e.name == name) {
      return &e;
    }
  }
  return nullptr;
}

Result<std::span<const uint8_t>> ApkArchive::compressedPayload(const ZipEntry& entry) const {
  const std::size_t lh = entry.localHeaderOffset;
  if (lh + 30 > view_.size() || readU32(view_, lh) != kLocalSig) {
    return err(DiagCode::BadFormat, std::format("invalid local header for '{}'", entry.name));
  }
  const uint16_t nameLen = readU16(view_, lh + 26);
  const uint16_t extraLen = readU16(view_, lh + 28);
  const std::size_t dataOff = lh + 30 + nameLen + extraLen;
  const std::size_t dataEnd = dataOff + entry.compressedSize;
  if (dataOff > view_.size() || dataEnd > view_.size() || dataEnd < dataOff) {
    return err(DiagCode::OutOfRange, std::format("payload out of bounds for '{}'", entry.name));
  }
  return view_.subspan(dataOff, entry.compressedSize);
}

Result<std::span<const uint8_t>> ApkArchive::storedSlice(const ZipEntry& entry) const {
  if (entry.compressionMethod != 0) {
    return err(DiagCode::UnsupportedFormat,
                std::format("ZIP entry '{}' is compressed (method {})", entry.name,
                            entry.compressionMethod));
  }
  return compressedPayload(entry);
}

Result<void> ApkArchive::inflateFull(const ZipEntry& entry, std::vector<uint8_t>& out) const {
  auto payloadRes = compressedPayload(entry);
  if (!payloadRes.hasValue()) {
    return err(payloadRes.error());
  }
  const std::span<const uint8_t> payload = *payloadRes;
  if (entry.compressionMethod == 0) {
    out.assign(payload.begin(), payload.end());
    return {};
  }
  if (entry.compressionMethod != 8) {
    return err(DiagCode::UnsupportedFormat,
                std::format("unsupported ZIP compression method {} for '{}'",
                            entry.compressionMethod, entry.name));
  }
  if (entry.uncompressedSize > kMaxInflateBytes) {
    return err(DiagCode::OutOfRange,
                std::format("entry '{}' uncompressed size exceeds safety cap", entry.name));
  }
  out.reserve(entry.uncompressedSize);
  auto res = inflateCore(payload, out, entry.uncompressedSize > 0 ? entry.uncompressedSize : 0,
                         nullptr);
  if (!res.hasValue()) {
    return err(res.error());
  }
  if (entry.uncompressedSize != 0 && out.size() != entry.uncompressedSize) {
    return err(DiagCode::BadFormat,
                std::format("size mismatch inflating '{}': expected {}, got {}", entry.name,
                            entry.uncompressedSize, out.size()));
  }
  return {};
}

Result<void> ApkArchive::inflatePrefix(const ZipEntry& entry, std::vector<uint8_t>& out,
                                       const PrefixNeedFn& needBytes) const {
  if (entry.compressionMethod == 0) {
    return inflateFull(entry, out);
  }
  if (entry.compressionMethod != 8) {
    return err(DiagCode::UnsupportedFormat,
                std::format("unsupported ZIP compression method {} for '{}'",
                            entry.compressionMethod, entry.name));
  }
  auto payloadRes = compressedPayload(entry);
  if (!payloadRes.hasValue()) {
    return err(payloadRes.error());
  }
  const std::size_t total = entry.uncompressedSize;
  const std::function<Result<bool>(std::span<const uint8_t>)> stopPredicate =
      [&](std::span<const uint8_t> produced) -> Result<bool> {
    auto needRes = needBytes(produced);
    if (!needRes.hasValue()) {
      return err(needRes.error());
    }
    const std::size_t target = total > 0 ? std::min(*needRes, total) : *needRes;
    return produced.size() >= target;
  };
  return inflateCore(*payloadRes, out, total, &stopPredicate);
}

}  // namespace xdec::dex
