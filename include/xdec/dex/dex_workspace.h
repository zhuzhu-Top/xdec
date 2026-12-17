// Multi-DEX / APK workspace providing lazy per-DEX inflation, warm worker
// buffer reuse, parallel cross-DEX findRefs, and class/method/string queries.
#pragma once

#include <cstdint>
#include <filesystem>
#include <memory>
#include <mutex>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/dex/apk_zip.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_image.h"
#include "xdec/support/result.h"

namespace xdec::dex {

struct DexUnitInfo {
  std::string name;  // e.g. "classes.dex" or "classes.dex!classes2.dex"
  uint32_t classCount = 0;
  uint32_t methodCount = 0;
  uint32_t stringCount = 0;
  uint32_t dexVersion = 0;
};

struct DexMethodRef {
  std::size_t unitIndex = 0;
  uint32_t classDefIdx = 0;
  uint32_t methodIdx = 0;
  uint32_t accessFlags = 0;
  uint32_t codeOff = 0;
  std::string classDescriptor;
  std::string methodName;
  std::string proto;
  std::string fullDescriptor;
};

struct ApkSummary {
  bool isApk = false;
  std::vector<std::string> dexNames;
  std::vector<std::string> nativeLibs;
  bool hasManifest = false;
};

/// Holds an APK archive or standalone DEX buffer and lazily loads / caches
/// logical `DexView`s and `DexInsnBucketIndex`es for both stateless CLI
/// queries and persistent MCP sessions.
class DexWorkspace {
 public:
  static Result<std::unique_ptr<DexWorkspace>> openFile(const std::filesystem::path& path);
  static Result<std::unique_ptr<DexWorkspace>> fromDexBytes(std::span<const uint8_t> bytes,
                                                            std::string name = "classes.dex");
  static Result<std::unique_ptr<DexWorkspace>> fromApkBytes(std::span<const uint8_t> bytes);

  [[nodiscard]] bool isApk() const noexcept { return apk_.has_value(); }
  [[nodiscard]] const ApkArchive* apk() const noexcept {
    return apk_.has_value() ? &*apk_ : nullptr;
  }
  [[nodiscard]] ApkSummary summary() const;

  /// Decodes `AndroidManifest.xml` when opened from an APK.
  [[nodiscard]] Result<std::string> decodeManifest() const;

  /// Ensures all DEX entries are inflated and logical views parsed.
  [[nodiscard]] Result<void> ensureAllDexesLoaded();

  [[nodiscard]] std::size_t unitCount() const noexcept { return units_.size(); }
  [[nodiscard]] const std::string& unitName(std::size_t idx) const { return units_[idx].name; }
  [[nodiscard]] const DexView& unitView(std::size_t idx) const { return units_[idx].view; }

  /// Lists classes matching optional prefix / substring / `hasNativeOnly`.
  [[nodiscard]] Result<std::vector<std::string>> listClasses(std::string_view prefix = {},
                                                             std::string_view grep = {},
                                                             bool hasNativeOnly = false,
                                                             std::size_t limit = 0);

  /// Lists defined methods across all DEX units matching optional filters.
  [[nodiscard]] Result<std::vector<DexMethodRef>> listMethods(std::string_view classFilter = {},
                                                              std::string_view nameFilter = {},
                                                              uint32_t requiredFlags = 0,
                                                              std::size_t limit = 0);

  /// Lists strings across all DEX units matching optional case-insensitive filter.
  [[nodiscard]] Result<std::vector<std::string>> listStrings(std::string_view filter = {},
                                                             std::size_t limit = 0);

  /// Runs a cross-DEX `findRefs` query in parallel using worker threads and
  /// lazily cached 16-byte bucket tables.
  [[nodiscard]] Result<RefSearchResult> findRefs(const RefQuery& query, unsigned threads = 0);

  /// Locates a class definition `(unitIndex, classDefIdx)` by dotted Java name
  /// or Dalvik descriptor.
  [[nodiscard]] Result<std::optional<std::pair<std::size_t, uint32_t>>> findClass(
      std::string_view className);

  /// Locates a method definition by exact descriptor or `(className, methodName)`.
  [[nodiscard]] Result<std::optional<DexMethodRef>> findMethod(std::string_view className,
                                                               std::string_view methodName,
                                                               std::string_view protoFilter = {});

 private:
  struct LogicalUnit {
    std::string name;
    std::size_t bufferIndex = 0;
    DexView view;
    std::optional<DexInsnBucketIndex> buckets;
  };

  DexWorkspace() = default;
  [[nodiscard]] Result<void> registerDexBuffer(std::string entryName, std::vector<uint8_t> bytes);

  std::optional<ApkArchive> apk_;
  bool allLoaded_ = false;
  std::mutex mutex_;
  std::vector<std::vector<uint8_t>> rawBuffers_;
  std::vector<LogicalUnit> units_;
};

}  // namespace xdec::dex
