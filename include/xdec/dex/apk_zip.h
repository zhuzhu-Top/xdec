// Self-contained, bounds-checked ZIP + RFC 1951 Inflate reader tailored for
// Android APK archives (mmap via FileBuffer, EOCD direct probe, prefix
// streaming inflate, and caller-reusable decompression buffers).
#pragma once

#include <cstdint>
#include <filesystem>
#include <functional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/binary/backing_store.h"
#include "xdec/support/result.h"

namespace xdec::dex {

struct ZipEntry {
  std::string name;
  uint16_t compressionMethod = 0;  // 0 = Stored, 8 = Deflate
  uint32_t compressedSize = 0;
  uint32_t uncompressedSize = 0;
  uint32_t localHeaderOffset = 0;
};

/// Zero-dependency read-only view of an APK/ZIP archive backed by mmap or
/// caller-supplied bytes. Only inspects the EOCD and Central Directory on open;
/// never extracts unrelated resources.
class ApkArchive {
 public:
  static Result<ApkArchive> openFile(const std::filesystem::path& path);
  static Result<ApkArchive> fromBytes(std::span<const uint8_t> bytes);

  [[nodiscard]] const std::vector<ZipEntry>& entries() const noexcept { return entries_; }
  [[nodiscard]] const std::vector<std::size_t>& dexEntryIndices() const noexcept {
    return dexEntries_;
  }
  [[nodiscard]] const std::vector<std::size_t>& nativeLibEntryIndices() const noexcept {
    return nativeLibEntries_;
  }
  [[nodiscard]] const ZipEntry* findEntry(std::string_view name) const noexcept;

  /// Returns a zero-copy span for Stored (method=0) entries; fails if compressed.
  [[nodiscard]] Result<std::span<const uint8_t>> storedSlice(const ZipEntry& entry) const;

  /// Full decompression into caller-owned `out` (reusing warm memory across calls).
  [[nodiscard]] Result<void> inflateFull(const ZipEntry& entry, std::vector<uint8_t>& out) const;

  /// Streaming prefix decompression: repeatedly inflates chunks into `out` until
  /// `out.size() >= needBytes(out)` or the stream finishes. Avoids inflating
  /// `code_item` / `debug_info` sections for metadata-only queries (`listclass`,
  /// `liststring`). Falls back to full inflate when the requested prefix exceeds
  /// 60% of the uncompressed entry size.
  using PrefixNeedFn = std::function<Result<std::size_t>(std::span<const uint8_t>)>;
  [[nodiscard]] Result<void> inflatePrefix(const ZipEntry& entry, std::vector<uint8_t>& out,
                                           const PrefixNeedFn& needBytes) const;

 private:
  explicit ApkArchive(binary::FileBuffer buffer) noexcept;
  [[nodiscard]] Result<std::span<const uint8_t>> compressedPayload(const ZipEntry& entry) const;
  [[nodiscard]] Result<void> parseCentralDirectory();

  binary::FileBuffer buffer_;
  std::span<const uint8_t> view_;
  std::vector<ZipEntry> entries_;
  std::vector<std::size_t> dexEntries_;
  std::vector<std::size_t> nativeLibEntries_;
};

/// Standalone RFC 1951 raw DEFLATE decompressor (exposed for focused unit tests).
[[nodiscard]] Result<void> inflateRawDeflate(std::span<const uint8_t> compressed,
                                             std::vector<uint8_t>& out,
                                             std::size_t maxOutputBytes = 0);

}  // namespace xdec::dex
