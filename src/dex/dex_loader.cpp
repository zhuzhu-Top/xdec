#include "xdec/dex/dex_image.h"

#include <algorithm>
#include <cstring>
#include <format>

namespace xdec::dex {

namespace {

constexpr std::size_t kMinDexHeaderSize = 0x70;
constexpr uint32_t kEndianConstant = 0x12345678u;

[[nodiscard]] inline uint16_t rd16(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint16_t>(b[o]) |
         static_cast<uint16_t>(static_cast<uint16_t>(b[o + 1]) << 8);
}

[[nodiscard]] inline uint32_t rd32(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint32_t>(b[o]) | (static_cast<uint32_t>(b[o + 1]) << 8) |
         (static_cast<uint32_t>(b[o + 2]) << 16) | (static_cast<uint32_t>(b[o + 3]) << 24);
}

[[nodiscard]] bool checkTableBounds(std::size_t bufLen, uint32_t count, uint32_t off,
                                    std::size_t elemSize) noexcept {
  if (count == 0) {
    return true;
  }
  const std::size_t byteLen = static_cast<std::size_t>(count) * elemSize;
  return off <= bufLen && byteLen <= bufLen - off;
}

[[nodiscard]] bool parseMagicVersion(std::span<const uint8_t> b, std::size_t off,
                                     uint32_t& versionOut) noexcept {
  if (off + 8 > b.size()) {
    return false;
  }
  if (b[off + 0] != 'd' || b[off + 1] != 'e' || b[off + 2] != 'x' || b[off + 3] != '\n' ||
      b[off + 7] != '\0') {
    return false;
  }
  if (b[off + 4] < '0' || b[off + 4] > '9' || b[off + 5] < '0' || b[off + 5] > '9' ||
      b[off + 6] < '0' || b[off + 6] > '9') {
    return false;
  }
  versionOut = static_cast<uint32_t>((b[off + 4] - '0') * 100 + (b[off + 5] - '0') * 10 +
                                     (b[off + 6] - '0'));
  return versionOut >= 35 && versionOut <= 41;
}

}  // namespace

bool readUleb128(std::span<const uint8_t> buf, std::size_t& pos, uint32_t& out) {
  uint32_t result = 0;
  unsigned shift = 0;
  for (unsigned i = 0; i < 5; ++i) {
    if (pos >= buf.size()) {
      return false;
    }
    const uint8_t byte = buf[pos++];
    if (i == 4 && byte > 0x0fu) {
      return false;
    }
    result |= static_cast<uint32_t>(byte & 0x7fu) << shift;
    if ((byte & 0x80u) == 0) {
      out = result;
      return true;
    }
    shift += 7;
  }
  return false;
}

bool readSleb128(std::span<const uint8_t> buf, std::size_t& pos, int32_t& out) {
  uint32_t result = 0;
  unsigned shift = 0;
  for (unsigned i = 0; i < 5; ++i) {
    if (pos >= buf.size()) {
      return false;
    }
    const uint8_t byte = buf[pos++];
    result |= static_cast<uint32_t>(byte & 0x7fu) << shift;
    shift += 7;
    if ((byte & 0x80u) == 0) {
      if (shift < 32 && (byte & 0x40u) != 0) {
        result |= (~0u << shift);
      }
      out = static_cast<int32_t>(result);
      return true;
    }
  }
  return false;
}

std::string decodeMutf8(std::span<const uint8_t> raw) {
  std::string out;
  out.reserve(raw.size());
  for (std::size_t i = 0; i < raw.size(); ++i) {
    // MUTF-8 encodes NUL (U+0000) as 0xC0 0x80.
    if (raw[i] == 0xc0u && i + 1 < raw.size() && raw[i + 1] == 0x80u) {
      out.push_back('\0');
      ++i;
      continue;
    }
    out.push_back(static_cast<char>(raw[i]));
  }
  return out;
}

std::string DexView::toDalvikDescriptor(std::string_view name) {
  if (name.empty()) {
    return {};
  }
  if (name.front() == '[' || (name.front() == 'L' && name.back() == ';')) {
    return std::string(name);
  }
  if (name == "void") return "V";
  if (name == "boolean") return "Z";
  if (name == "byte") return "B";
  if (name == "short") return "S";
  if (name == "char") return "C";
  if (name == "int") return "I";
  if (name == "long") return "J";
  if (name == "float") return "F";
  if (name == "double") return "D";
  std::string out;
  out.reserve(name.size() + 2);
  out.push_back('L');
  for (const char ch : name) {
    out.push_back(ch == '.' ? '/' : ch);
  }
  out.push_back(';');
  return out;
}

std::string DexView::formatJavaType(std::string_view desc) {
  if (desc.empty()) {
    return "void";
  }
  std::size_t dims = 0;
  while (dims < desc.size() && desc[dims] == '[') {
    ++dims;
  }
  const std::string_view elem = desc.substr(dims);
  std::string base;
  if (elem == "V") base = "void";
  else if (elem == "Z") base = "boolean";
  else if (elem == "B") base = "byte";
  else if (elem == "S") base = "short";
  else if (elem == "C") base = "char";
  else if (elem == "I") base = "int";
  else if (elem == "J") base = "long";
  else if (elem == "F") base = "float";
  else if (elem == "D") base = "double";
  else if (elem.size() >= 2 && elem.front() == 'L' && elem.back() == ';') {
    base.reserve(elem.size() - 2);
    for (std::size_t i = 1; i + 1 < elem.size(); ++i) {
      base.push_back(elem[i] == '/' ? '.' : elem[i]);
    }
  } else {
    base = std::string(elem);
  }
  for (std::size_t i = 0; i < dims; ++i) {
    base.append("[]");
  }
  return base;
}

Result<std::vector<uint32_t>> enumerateDex041HeaderOffsets(std::span<const uint8_t> bytes) {
  if (bytes.size() < kMinDexHeaderSize) {
    return err(DiagCode::BadFormat, "DEX buffer smaller than 0x70-byte header");
  }
  uint32_t firstVersion = 0;
  if (!parseMagicVersion(bytes, 0, firstVersion)) {
    return err(DiagCode::BadFormat, "invalid DEX magic or unsupported version");
  }
  if (firstVersion < 41) {
    return std::vector<uint32_t>{0u};
  }
  std::vector<uint32_t> offsets;
  std::size_t off = 0;
  while (off + kMinDexHeaderSize <= bytes.size()) {
    uint32_t ver = 0;
    if (!parseMagicVersion(bytes, off, ver) || ver != 41) {
      break;
    }
    const uint32_t fileSize = rd32(bytes, off + 0x20);
    if (fileSize < kMinDexHeaderSize || off + fileSize > bytes.size()) {
      break;
    }
    offsets.push_back(static_cast<uint32_t>(off));
    off += fileSize;
  }
  if (offsets.empty()) {
    offsets.push_back(0u);
  }
  return offsets;
}

Result<std::vector<DexView>> parseAllLogicalDexes(std::span<const uint8_t> bytes) {
  auto offsRes = enumerateDex041HeaderOffsets(bytes);
  if (!offsRes.hasValue()) {
    return err(offsRes.error());
  }
  std::vector<DexView> views;
  views.reserve(offsRes->size());
  for (const uint32_t off : *offsRes) {
    auto viewRes = DexView::parse(bytes, off);
    if (!viewRes.hasValue()) {
      return err(viewRes.error());
    }
    views.push_back(*viewRes);
  }
  return views;
}

Result<DexView> DexView::parse(std::span<const uint8_t> bytes, uint32_t headerOff) {
  if (headerOff > bytes.size() || bytes.size() - headerOff < kMinDexHeaderSize) {
    return err(DiagCode::BadFormat, "DEX header out of bounds");
  }
  uint32_t version = 0;
  if (!parseMagicVersion(bytes, headerOff, version)) {
    return err(DiagCode::BadFormat, "invalid DEX magic");
  }
  const uint32_t endian = rd32(bytes, headerOff + 0x28);
  if (endian != kEndianConstant) {
    return err(DiagCode::UnsupportedFormat,
                std::format("unsupported DEX endian tag 0x{:08x}", endian));
  }

  DexHeader h;
  h.version = version;
  h.containerHeaderOff = headerOff;
  h.fileSize = rd32(bytes, headerOff + 0x20);
  h.headerSize = rd32(bytes, headerOff + 0x24);
  h.mapOff = rd32(bytes, headerOff + 0x34);
  h.stringIdsSize = rd32(bytes, headerOff + 0x38);
  h.stringIdsOff = rd32(bytes, headerOff + 0x3c);
  h.typeIdsSize = rd32(bytes, headerOff + 0x40);
  h.typeIdsOff = rd32(bytes, headerOff + 0x44);
  h.protoIdsSize = rd32(bytes, headerOff + 0x48);
  h.protoIdsOff = rd32(bytes, headerOff + 0x4c);
  h.fieldIdsSize = rd32(bytes, headerOff + 0x50);
  h.fieldIdsOff = rd32(bytes, headerOff + 0x54);
  h.methodIdsSize = rd32(bytes, headerOff + 0x58);
  h.methodIdsOff = rd32(bytes, headerOff + 0x5c);
  h.classDefsSize = rd32(bytes, headerOff + 0x60);
  h.classDefsOff = rd32(bytes, headerOff + 0x64);
  h.dataSize = rd32(bytes, headerOff + 0x68);
  h.dataOff = rd32(bytes, headerOff + 0x6c);

  if (h.headerSize < kMinDexHeaderSize || h.fileSize < h.headerSize) {
    return err(DiagCode::BadFormat, "invalid DEX header_size or file_size");
  }
  if (!checkTableBounds(bytes.size(), h.stringIdsSize, h.stringIdsOff, 4) ||
      !checkTableBounds(bytes.size(), h.typeIdsSize, h.typeIdsOff, 4) ||
      !checkTableBounds(bytes.size(), h.protoIdsSize, h.protoIdsOff, 12) ||
      !checkTableBounds(bytes.size(), h.fieldIdsSize, h.fieldIdsOff, 8) ||
      !checkTableBounds(bytes.size(), h.methodIdsSize, h.methodIdsOff, 8) ||
      !checkTableBounds(bytes.size(), h.classDefsSize, h.classDefsOff, 32)) {
    return err(DiagCode::OutOfRange, "DEX ID/class table extends past buffer");
  }

  DexView v;
  v.bytes_ = bytes;
  v.header_ = h;
  return v;
}

Result<uint32_t> DexView::stringDataOffset(uint32_t idx) const {
  if (idx >= header_.stringIdsSize) {
    return err(DiagCode::OutOfRange, std::format("string_idx {} out of range", idx));
  }
  const uint32_t off = rd32(bytes_, header_.stringIdsOff + static_cast<std::size_t>(idx) * 4u);
  if (off >= bytes_.size()) {
    return err(DiagCode::OutOfRange, std::format("string_data_off 0x{:x} out of range", off));
  }
  return off;
}

Result<std::span<const uint8_t>> DexView::rawString(uint32_t idx) const {
  auto offRes = stringDataOffset(idx);
  if (!offRes.hasValue()) {
    return err(offRes.error());
  }
  std::size_t pos = *offRes;
  uint32_t utf16Len = 0;
  if (!readUleb128(bytes_, pos, utf16Len)) {
    return err(DiagCode::BadFormat, "truncated string_data_item ULEB128 length");
  }
  const std::size_t start = pos;
  const void* nul = std::memchr(bytes_.data() + start, 0, bytes_.size() - start);
  if (nul == nullptr) {
    return err(DiagCode::BadFormat, "unterminated string_data_item");
  }
  const std::size_t len =
      static_cast<std::size_t>(static_cast<const uint8_t*>(nul) - (bytes_.data() + start));
  return bytes_.subspan(start, len);
}

Result<std::string> DexView::string(uint32_t idx) const {
  auto rawRes = rawString(idx);
  if (!rawRes.hasValue()) {
    return err(rawRes.error());
  }
  return decodeMutf8(*rawRes);
}

Result<uint32_t> DexView::typeDescriptorStringIdx(uint32_t typeIdx) const {
  if (typeIdx >= header_.typeIdsSize) {
    return err(DiagCode::OutOfRange, std::format("type_idx {} out of range", typeIdx));
  }
  return rd32(bytes_, header_.typeIdsOff + static_cast<std::size_t>(typeIdx) * 4u);
}

Result<std::string> DexView::typeDescriptor(uint32_t typeIdx) const {
  auto sid = typeDescriptorStringIdx(typeIdx);
  if (!sid.hasValue()) {
    return err(sid.error());
  }
  return string(*sid);
}

Result<DexProtoId> DexView::protoId(uint32_t protoIdx) const {
  if (protoIdx >= header_.protoIdsSize) {
    return err(DiagCode::OutOfRange, std::format("proto_idx {} out of range", protoIdx));
  }
  const std::size_t o = header_.protoIdsOff + static_cast<std::size_t>(protoIdx) * 12u;
  return DexProtoId{rd32(bytes_, o), rd32(bytes_, o + 4), rd32(bytes_, o + 8)};
}

Result<std::vector<uint16_t>> DexView::protoParamTypeIds(const DexProtoId& proto) const {
  std::vector<uint16_t> out;
  if (proto.parametersOff == 0) {
    return out;
  }
  if (std::size_t{proto.parametersOff} + 4 > bytes_.size()) {
    return err(DiagCode::OutOfRange, "proto parameters type_list header out of bounds");
  }
  const uint32_t cnt = rd32(bytes_, proto.parametersOff);
  if (!checkTableBounds(bytes_.size(), cnt, proto.parametersOff + 4, 2)) {
    return err(DiagCode::OutOfRange, "proto parameters type_list out of bounds");
  }
  out.reserve(cnt);
  for (uint32_t i = 0; i < cnt; ++i) {
    out.push_back(rd16(bytes_, proto.parametersOff + 4u + static_cast<std::size_t>(i) * 2u));
  }
  return out;
}

Result<std::string> DexView::formatProto(uint32_t protoIdx) const {
  auto p = protoId(protoIdx);
  if (!p.hasValue()) return err(p.error());
  auto params = protoParamTypeIds(*p);
  if (!params.hasValue()) return err(params.error());
  auto ret = typeDescriptor(p->returnTypeIdx);
  if (!ret.hasValue()) return err(ret.error());

  std::string out = "(";
  for (const uint16_t ptid : *params) {
    auto pd = typeDescriptor(ptid);
    if (!pd.hasValue()) return err(pd.error());
    out.append(*pd);
  }
  out.push_back(')');
  out.append(*ret);
  return out;
}

Result<DexFieldId> DexView::fieldId(uint32_t fieldIdx) const {
  if (fieldIdx >= header_.fieldIdsSize) {
    return err(DiagCode::OutOfRange, std::format("field_idx {} out of range", fieldIdx));
  }
  const std::size_t o = header_.fieldIdsOff + static_cast<std::size_t>(fieldIdx) * 8u;
  return DexFieldId{rd16(bytes_, o), rd16(bytes_, o + 2), rd32(bytes_, o + 4)};
}

Result<std::string> DexView::formatField(uint32_t fieldIdx) const {
  auto f = fieldId(fieldIdx);
  if (!f.hasValue()) return err(f.error());
  auto c = typeDescriptor(f->classIdx);
  auto t = typeDescriptor(f->typeIdx);
  auto n = string(f->nameIdx);
  if (!c.hasValue()) return err(c.error());
  if (!t.hasValue()) return err(t.error());
  if (!n.hasValue()) return err(n.error());
  return std::format("{}->{}:{}", *c, *n, *t);
}

Result<DexMethodId> DexView::methodId(uint32_t methodIdx) const {
  if (methodIdx >= header_.methodIdsSize) {
    return err(DiagCode::OutOfRange, std::format("method_idx {} out of range", methodIdx));
  }
  const std::size_t o = header_.methodIdsOff + static_cast<std::size_t>(methodIdx) * 8u;
  return DexMethodId{rd16(bytes_, o), rd16(bytes_, o + 2), rd32(bytes_, o + 4)};
}

Result<std::string> DexView::formatMethod(uint32_t methodIdx) const {
  auto m = methodId(methodIdx);
  if (!m.hasValue()) return err(m.error());
  auto c = typeDescriptor(m->classIdx);
  auto n = string(m->nameIdx);
  auto p = formatProto(m->protoIdx);
  if (!c.hasValue()) return err(c.error());
  if (!n.hasValue()) return err(n.error());
  if (!p.hasValue()) return err(p.error());
  return std::format("{}->{}{}", *c, *n, *p);
}

Result<DexClassDef> DexView::classDef(uint32_t classDefIdx) const {
  if (classDefIdx >= header_.classDefsSize) {
    return err(DiagCode::OutOfRange, std::format("class_def_idx {} out of range", classDefIdx));
  }
  const std::size_t o = header_.classDefsOff + static_cast<std::size_t>(classDefIdx) * 32u;
  return DexClassDef{
      rd32(bytes_, o + 0),  rd32(bytes_, o + 4),  rd32(bytes_, o + 8),  rd32(bytes_, o + 12),
      rd32(bytes_, o + 16), rd32(bytes_, o + 20), rd32(bytes_, o + 24), rd32(bytes_, o + 28),
  };
}

Result<std::vector<uint16_t>> DexView::classInterfaces(const DexClassDef& cls) const {
  std::vector<uint16_t> out;
  if (cls.interfacesOff == 0) {
    return out;
  }
  if (std::size_t{cls.interfacesOff} + 4 > bytes_.size()) {
    return err(DiagCode::OutOfRange, "class interfaces type_list header out of bounds");
  }
  const uint32_t cnt = rd32(bytes_, cls.interfacesOff);
  if (!checkTableBounds(bytes_.size(), cnt, cls.interfacesOff + 4, 2)) {
    return err(DiagCode::OutOfRange, "class interfaces type_list out of bounds");
  }
  out.reserve(cnt);
  for (uint32_t i = 0; i < cnt; ++i) {
    out.push_back(rd16(bytes_, cls.interfacesOff + 4u + static_cast<std::size_t>(i) * 2u));
  }
  return out;
}

Result<DexClassData> DexView::parseClassData(uint32_t classDataOff) const {
  DexClassData data;
  if (classDataOff == 0) {
    return data;
  }
  std::size_t pos = classDataOff;
  uint32_t sfSize = 0, ifSize = 0, dmSize = 0, vmSize = 0;
  if (!readUleb128(bytes_, pos, sfSize) || !readUleb128(bytes_, pos, ifSize) ||
      !readUleb128(bytes_, pos, dmSize) || !readUleb128(bytes_, pos, vmSize)) {
    return err(DiagCode::BadFormat, "truncated class_data_item header");
  }
  auto readFields = [&](uint32_t n, std::vector<EncodedField>& dst) -> bool {
    dst.reserve(std::min<std::size_t>(n, bytes_.size() - pos));
    uint32_t idx = 0;
    for (uint32_t i = 0; i < n; ++i) {
      uint32_t diff = 0, flags = 0;
      if (!readUleb128(bytes_, pos, diff) || !readUleb128(bytes_, pos, flags)) {
        return false;
      }
      idx += diff;
      dst.push_back(EncodedField{idx, flags});
    }
    return true;
  };
  auto readMethods = [&](uint32_t n, std::vector<EncodedMethod>& dst) -> bool {
    dst.reserve(std::min<std::size_t>(n, bytes_.size() - pos));
    uint32_t idx = 0;
    for (uint32_t i = 0; i < n; ++i) {
      uint32_t diff = 0, flags = 0, codeOff = 0;
      if (!readUleb128(bytes_, pos, diff) || !readUleb128(bytes_, pos, flags) ||
          !readUleb128(bytes_, pos, codeOff)) {
        return false;
      }
      idx += diff;
      dst.push_back(EncodedMethod{idx, flags, codeOff});
    }
    return true;
  };
  if (!readFields(sfSize, data.staticFields) || !readFields(ifSize, data.instanceFields) ||
      !readMethods(dmSize, data.directMethods) || !readMethods(vmSize, data.virtualMethods)) {
    return err(DiagCode::BadFormat, "truncated class_data_item entries");
  }
  return data;
}

Result<DexCodeItem> DexView::parseCodeItem(uint32_t codeOff) const {
  if (codeOff == 0 || std::size_t{codeOff} + 16 > bytes_.size()) {
    return err(DiagCode::OutOfRange, "code_item header out of bounds");
  }
  DexCodeItem item;
  item.registersSize = rd16(bytes_, codeOff + 0);
  item.insSize = rd16(bytes_, codeOff + 2);
  item.outsSize = rd16(bytes_, codeOff + 4);
  const uint16_t triesSize = rd16(bytes_, codeOff + 6);
  item.debugInfoOff = rd32(bytes_, codeOff + 8);
  item.insnsCodeUnits = rd32(bytes_, codeOff + 12);
  item.insnsByteOff = codeOff + 16u;

  const std::size_t insnsBytes = static_cast<std::size_t>(item.insnsCodeUnits) * 2u;
  if (insnsBytes > bytes_.size() - item.insnsByteOff) {
    return err(DiagCode::OutOfRange, "code_item insns extend past DEX buffer");
  }

  if (triesSize > 0) {
    std::size_t triesOff = item.insnsByteOff + insnsBytes;
    if ((item.insnsCodeUnits & 1u) != 0) {
      triesOff += 2;
    }
    const std::size_t handlersBase = triesOff + static_cast<std::size_t>(triesSize) * 8u;
    if (handlersBase > bytes_.size()) {
      return err(DiagCode::OutOfRange, "code_item try_items out of bounds");
    }
    item.tries.reserve(triesSize);
    for (uint16_t i = 0; i < triesSize; ++i) {
      const std::size_t to = triesOff + static_cast<std::size_t>(i) * 8u;
      DexTryItem ti;
      ti.startPc = rd32(bytes_, to + 0);
      ti.insnCount = rd16(bytes_, to + 4);
      const uint16_t handlerRel = rd16(bytes_, to + 6);
      std::size_t hp = handlersBase + handlerRel;
      if (hp >= bytes_.size()) {
        return err(DiagCode::OutOfRange, "encoded_catch_handler offset out of bounds");
      }
      int32_t signedCount = 0;
      if (!readSleb128(bytes_, hp, signedCount)) {
        return err(DiagCode::BadFormat, "truncated encoded_catch_handler size");
      }
      const uint32_t typedCount =
          signedCount < 0 ? 0u - static_cast<uint32_t>(signedCount) : static_cast<uint32_t>(signedCount);
      for (uint32_t k = 0; k < typedCount; ++k) {
        uint32_t typeIdx = 0, addr = 0;
        if (!readUleb128(bytes_, hp, typeIdx) || !readUleb128(bytes_, hp, addr)) {
          return err(DiagCode::BadFormat, "truncated encoded_type_addr_pair");
        }
        ti.handlers.push_back(DexCatchHandler{typeIdx, addr});
      }
      if (signedCount <= 0) {
        uint32_t catchAllAddr = 0;
        if (!readUleb128(bytes_, hp, catchAllAddr)) {
          return err(DiagCode::BadFormat, "truncated catch_all_addr");
        }
        ti.handlers.push_back(DexCatchHandler{kNoIndex, catchAllAddr});
      }
      item.tries.push_back(std::move(ti));
    }
  }
  return item;
}

Result<std::vector<DexMapItem>> DexView::parseMapList() const {
  std::vector<DexMapItem> out;
  if (header_.mapOff == 0) {
    return out;
  }
  if (std::size_t{header_.mapOff} + 4 > bytes_.size()) {
    return err(DiagCode::OutOfRange, "map_list header out of bounds");
  }
  const uint32_t cnt = rd32(bytes_, header_.mapOff);
  if (!checkTableBounds(bytes_.size(), cnt, header_.mapOff + 4, 12)) {
    return err(DiagCode::OutOfRange, "map_list entries out of bounds");
  }
  out.reserve(cnt);
  for (uint32_t i = 0; i < cnt; ++i) {
    const std::size_t o = header_.mapOff + 4u + static_cast<std::size_t>(i) * 12u;
    out.push_back(DexMapItem{rd16(bytes_, o), rd32(bytes_, o + 4), rd32(bytes_, o + 8)});
  }
  return out;
}

std::optional<uint32_t> DexView::findClassDef(std::string_view className) const {
  const std::string target = toDalvikDescriptor(className);
  for (uint32_t i = 0; i < header_.classDefsSize; ++i) {
    auto def = classDef(i);
    if (!def.hasValue()) continue;
    auto desc = typeDescriptor(def->classIdx);
    if (desc.hasValue() && *desc == target) {
      return i;
    }
  }
  return std::nullopt;
}

}  // namespace xdec::dex
