// Zero-copy read-only view of a Dalvik Executable (DEX 035-041), including
// Android 15+ DEX 041 multi-container logical DEX enumeration.
#pragma once

#include <cstdint>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/support/result.h"

namespace xdec::dex {

inline constexpr uint32_t kNoIndex = 0xffffffffu;

// Standard Dalvik access flags (subset commonly inspected).
inline constexpr uint32_t kAccPublic = 0x0001u;
inline constexpr uint32_t kAccPrivate = 0x0002u;
inline constexpr uint32_t kAccProtected = 0x0004u;
inline constexpr uint32_t kAccStatic = 0x0008u;
inline constexpr uint32_t kAccFinal = 0x0010u;
inline constexpr uint32_t kAccSynchronized = 0x0020u;
inline constexpr uint32_t kAccNative = 0x0100u;
inline constexpr uint32_t kAccInterface = 0x0200u;
inline constexpr uint32_t kAccAbstract = 0x0400u;
inline constexpr uint32_t kAccConstructor = 0x10000u;

struct DexHeader {
  uint32_t version = 0;  // 35..41
  uint32_t fileSize = 0;
  uint32_t headerSize = 0;
  uint32_t mapOff = 0;
  uint32_t stringIdsSize = 0;
  uint32_t stringIdsOff = 0;
  uint32_t typeIdsSize = 0;
  uint32_t typeIdsOff = 0;
  uint32_t protoIdsSize = 0;
  uint32_t protoIdsOff = 0;
  uint32_t fieldIdsSize = 0;
  uint32_t fieldIdsOff = 0;
  uint32_t methodIdsSize = 0;
  uint32_t methodIdsOff = 0;
  uint32_t classDefsSize = 0;
  uint32_t classDefsOff = 0;
  uint32_t dataSize = 0;
  uint32_t dataOff = 0;
  /// Base offset of this logical DEX header inside a DEX 041 multi-container (0 for standard DEX).
  uint32_t containerHeaderOff = 0;
};

struct DexProtoId {
  uint32_t shortyIdx = 0;
  uint32_t returnTypeIdx = 0;
  uint32_t parametersOff = 0;
};

struct DexFieldId {
  uint16_t classIdx = 0;
  uint16_t typeIdx = 0;
  uint32_t nameIdx = 0;
};

struct DexMethodId {
  uint16_t classIdx = 0;
  uint16_t protoIdx = 0;
  uint32_t nameIdx = 0;
};

struct DexClassDef {
  uint32_t classIdx = 0;
  uint32_t accessFlags = 0;
  uint32_t superClassIdx = kNoIndex;
  uint32_t interfacesOff = 0;
  uint32_t sourceFileIdx = kNoIndex;
  uint32_t annotationsOff = 0;
  uint32_t classDataOff = 0;
  uint32_t staticValuesOff = 0;
};

struct EncodedField {
  uint32_t fieldIdx = 0;
  uint32_t accessFlags = 0;
};

struct EncodedMethod {
  uint32_t methodIdx = 0;
  uint32_t accessFlags = 0;
  uint32_t codeOff = 0;
};

struct DexClassData {
  std::vector<EncodedField> staticFields;
  std::vector<EncodedField> instanceFields;
  std::vector<EncodedMethod> directMethods;
  std::vector<EncodedMethod> virtualMethods;
};

struct DexCatchHandler {
  uint32_t typeIdx = kNoIndex;  // kNoIndex => catch-all
  uint32_t handlerPc = 0;       // in 16-bit code units
};

struct DexTryItem {
  uint32_t startPc = 0;  // in 16-bit code units
  uint16_t insnCount = 0;
  std::vector<DexCatchHandler> handlers;
};

struct DexCodeItem {
  uint16_t registersSize = 0;
  uint16_t insSize = 0;
  uint16_t outsSize = 0;
  uint32_t debugInfoOff = 0;
  uint32_t insnsByteOff = 0;   // byte offset into DEX buffer
  uint32_t insnsCodeUnits = 0; // count of uint16_t code units
  std::vector<DexTryItem> tries;
};

struct DexMapItem {
  uint16_t type = 0;
  uint32_t size = 0;
  uint32_t offset = 0;
};

/// Bounds-checked immutable view over one logical DEX image (035-041).
/// Does not own the backing bytes; callers keep the underlying buffer alive.
class DexView {
 public:
  DexView() = default;

  static Result<DexView> parse(std::span<const uint8_t> bytes, uint32_t headerOff = 0);

  [[nodiscard]] const DexHeader& header() const noexcept { return header_; }
  [[nodiscard]] std::span<const uint8_t> bytes() const noexcept { return bytes_; }
  [[nodiscard]] bool valid() const noexcept { return !bytes_.empty(); }

  /// Raw MUTF-8 bytes of `string_ids[idx]` (no allocation).
  [[nodiscard]] Result<std::span<const uint8_t>> rawString(uint32_t idx) const;
  /// Decoded UTF-8 string of `string_ids[idx]`.
  [[nodiscard]] Result<std::string> string(uint32_t idx) const;
  /// Byte offset of the `string_data_item` for `string_ids[idx]`.
  [[nodiscard]] Result<uint32_t> stringDataOffset(uint32_t idx) const;

  [[nodiscard]] Result<uint32_t> typeDescriptorStringIdx(uint32_t typeIdx) const;
  [[nodiscard]] Result<std::string> typeDescriptor(uint32_t typeIdx) const;

  [[nodiscard]] Result<DexProtoId> protoId(uint32_t protoIdx) const;
  [[nodiscard]] Result<std::vector<uint16_t>> protoParamTypeIds(const DexProtoId& proto) const;
  [[nodiscard]] Result<std::string> formatProto(uint32_t protoIdx) const;

  [[nodiscard]] Result<DexFieldId> fieldId(uint32_t fieldIdx) const;
  [[nodiscard]] Result<std::string> formatField(uint32_t fieldIdx) const;

  [[nodiscard]] Result<DexMethodId> methodId(uint32_t methodIdx) const;
  [[nodiscard]] Result<std::string> formatMethod(uint32_t methodIdx) const;

  [[nodiscard]] Result<DexClassDef> classDef(uint32_t classDefIdx) const;
  [[nodiscard]] Result<std::vector<uint16_t>> classInterfaces(const DexClassDef& cls) const;
  [[nodiscard]] Result<DexClassData> parseClassData(uint32_t classDataOff) const;
  [[nodiscard]] Result<DexCodeItem> parseCodeItem(uint32_t codeOff) const;
  [[nodiscard]] Result<std::vector<DexMapItem>> parseMapList() const;

  /// Finds the class_def index matching exact Dalvik descriptor (e.g. "Lcom/foo/Bar;")
  /// or dotted Java name ("com.foo.Bar").
  [[nodiscard]] std::optional<uint32_t> findClassDef(std::string_view className) const;

  /// Converts a dotted Java class name ("com.example.Foo") to Dalvik descriptor
  /// ("Lcom/example/Foo;"), or returns an already-formatted descriptor unchanged.
  [[nodiscard]] static std::string toDalvikDescriptor(std::string_view name);
  /// Converts a Dalvik type descriptor ("Lcom/example/Foo;", "[I", "Z") to readable Java type.
  [[nodiscard]] static std::string formatJavaType(std::string_view descriptor);

 private:
  std::span<const uint8_t> bytes_;
  DexHeader header_;
};

/// Enumerates all logical DEX header offsets inside a buffer.
/// Standard DEX 035-040 returns `{0}`; Android 15+ DEX 041 multi-containers
/// return `{0, fileSize0, fileSize0 + fileSize1, ...}`.
[[nodiscard]] Result<std::vector<uint32_t>> enumerateDex041HeaderOffsets(
    std::span<const uint8_t> bytes);

/// Parses all logical `DexView`s contained in a DEX buffer (1 for standard DEX,
/// N for DEX 041 logical containers).
[[nodiscard]] Result<std::vector<DexView>> parseAllLogicalDexes(std::span<const uint8_t> bytes);

/// Decodes MUTF-8 bytes into standard UTF-8.
[[nodiscard]] std::string decodeMutf8(std::span<const uint8_t> raw);

/// Bounds-checked LEB128 helpers.
[[nodiscard]] bool readUleb128(std::span<const uint8_t> buf, std::size_t& pos, uint32_t& out);
[[nodiscard]] bool readSleb128(std::span<const uint8_t> buf, std::size_t& pos, int32_t& out);

}  // namespace xdec::dex
