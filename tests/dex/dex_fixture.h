// Synthetic DEX 035/041, APK ZIP (Stored & Deflate), and AXML builders for
// self-contained unit tests (zero external binary fixtures required).
#pragma once

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <map>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace xdec::test::dex_fixture {

inline void appendU16(std::vector<uint8_t>& out, uint16_t v) {
  out.push_back(static_cast<uint8_t>(v & 0xffu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xffu));
}

inline void appendU32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>(v & 0xffu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xffu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xffu));
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xffu));
}

inline void patchU32(std::vector<uint8_t>& out, std::size_t off, uint32_t v) {
  out[off + 0] = static_cast<uint8_t>(v & 0xffu);
  out[off + 1] = static_cast<uint8_t>((v >> 8) & 0xffu);
  out[off + 2] = static_cast<uint8_t>((v >> 16) & 0xffu);
  out[off + 3] = static_cast<uint8_t>((v >> 24) & 0xffu);
}

inline void appendUleb128(std::vector<uint8_t>& out, uint32_t v) {
  while (v > 0x7fu) {
    out.push_back(static_cast<uint8_t>((v & 0x7fu) | 0x80u));
    v >>= 7;
  }
  out.push_back(static_cast<uint8_t>(v));
}

inline void appendSleb128(std::vector<uint8_t>& out, int32_t v) {
  bool more = true;
  while (more) {
    uint8_t b = static_cast<uint8_t>(v & 0x7f);
    v >>= 7;
    if ((v == 0 && (b & 0x40u) == 0) || (v == -1 && (b & 0x40u) != 0)) {
      more = false;
    } else {
      b |= 0x80u;
    }
    out.push_back(b);
  }
}

inline void align4(std::vector<uint8_t>& out) {
  while ((out.size() & 3u) != 0) {
    out.push_back(0);
  }
}

struct TrySpec {
  uint32_t startAddr = 0;
  uint16_t insnCount = 0;
  std::vector<std::pair<std::string, uint32_t>> typedCatches;  // (descriptor, handlerPc)
  bool hasCatchAll = false;
  uint32_t catchAllPc = 0;
};

struct MethodSpec {
  std::string name;
  std::string returnType = "V";
  std::vector<std::string> paramTypes;
  uint32_t accessFlags = 0x0001u;  // ACC_PUBLIC
  uint16_t registersSize = 2;
  uint16_t insSize = 0;
  uint16_t outsSize = 0;
  bool isVirtual = false;
  bool hasCode = true;
  std::vector<uint16_t> insns;
  std::vector<TrySpec> tries;
};

struct FieldSpec {
  std::string name;
  std::string type;
  uint32_t accessFlags = 0x0001u;
  bool isStatic = false;
};

struct ClassSpec {
  std::string descriptor;  // e.g. "Lcom/example/Foo;"
  std::string superDescriptor = "Ljava/lang/Object;";
  std::vector<std::string> interfaces;
  uint32_t accessFlags = 0x0001u;
  std::vector<FieldSpec> fields;
  std::vector<MethodSpec> methods;
};

class DexBuilder {
 public:
  bool shuffleStringDataOrder = false;
  std::string version = "035";

  uint32_t addString(std::string s) {
    for (std::size_t i = 0; i < strings_.size(); ++i) {
      if (strings_[i] == s) {
        return static_cast<uint32_t>(i);
      }
    }
    strings_.push_back(std::move(s));
    return static_cast<uint32_t>(strings_.size() - 1);
  }

  uint32_t addType(const std::string& desc) {
    const uint32_t sid = addString(desc);
    for (std::size_t i = 0; i < types_.size(); ++i) {
      if (types_[i] == sid) {
        return static_cast<uint32_t>(i);
      }
    }
    types_.push_back(sid);
    return static_cast<uint32_t>(types_.size() - 1);
  }

  uint32_t addProto(const std::string& retType, const std::vector<std::string>& params) {
    std::string shorty;
    shorty.push_back(shortyChar(retType));
    std::vector<uint32_t> paramTypeIds;
    paramTypeIds.reserve(params.size());
    for (const auto& p : params) {
      shorty.push_back(shortyChar(p));
      paramTypeIds.push_back(addType(p));
    }
    const uint32_t shortySid = addString(shorty);
    const uint32_t retTid = addType(retType);
    for (std::size_t i = 0; i < protos_.size(); ++i) {
      if (protos_[i].shortySid == shortySid && protos_[i].retTid == retTid &&
          protos_[i].paramTids == paramTypeIds) {
        return static_cast<uint32_t>(i);
      }
    }
    protos_.push_back(ProtoRec{shortySid, retTid, std::move(paramTypeIds)});
    return static_cast<uint32_t>(protos_.size() - 1);
  }

  uint32_t addField(const std::string& clsDesc, const std::string& name, const std::string& type) {
    const uint32_t clsTid = addType(clsDesc);
    const uint32_t typeTid = addType(type);
    const uint32_t nameSid = addString(name);
    for (std::size_t i = 0; i < fields_.size(); ++i) {
      if (fields_[i].clsTid == clsTid && fields_[i].typeTid == typeTid &&
          fields_[i].nameSid == nameSid) {
        return static_cast<uint32_t>(i);
      }
    }
    fields_.push_back(FieldRec{clsTid, typeTid, nameSid});
    return static_cast<uint32_t>(fields_.size() - 1);
  }

  uint32_t addMethod(const std::string& clsDesc, const std::string& name,
                     const std::string& retType, const std::vector<std::string>& params) {
    const uint32_t clsTid = addType(clsDesc);
    const uint32_t pid = addProto(retType, params);
    const uint32_t nameSid = addString(name);
    for (std::size_t i = 0; i < methods_.size(); ++i) {
      if (methods_[i].clsTid == clsTid && methods_[i].protoIdx == pid &&
          methods_[i].nameSid == nameSid) {
        return static_cast<uint32_t>(i);
      }
    }
    methods_.push_back(MethodRec{clsTid, pid, nameSid});
    return static_cast<uint32_t>(methods_.size() - 1);
  }

  void addClass(ClassSpec cls) {
    (void)addType(cls.descriptor);
    if (!cls.superDescriptor.empty()) {
      (void)addType(cls.superDescriptor);
    }
    for (const auto& iface : cls.interfaces) {
      (void)addType(iface);
    }
    for (const auto& fld : cls.fields) {
      (void)addField(cls.descriptor, fld.name, fld.type);
    }
    for (const auto& m : cls.methods) {
      (void)addMethod(cls.descriptor, m.name, m.returnType, m.paramTypes);
      for (const auto& t : m.tries) {
        for (const auto& [exDesc, _] : t.typedCatches) {
          (void)addType(exDesc);
        }
      }
    }
    classes_.push_back(std::move(cls));
  }

  [[nodiscard]] std::vector<uint8_t> build() const {
    constexpr std::size_t kHeaderSize = 0x70;
    std::vector<uint8_t> out(kHeaderSize, 0);

    // Header magic: "dex\n035\0"
    out[0] = 'd';
    out[1] = 'e';
    out[2] = 'x';
    out[3] = '\n';
    out[4] = static_cast<uint8_t>(version[0]);
    out[5] = static_cast<uint8_t>(version[1]);
    out[6] = static_cast<uint8_t>(version[2]);
    out[7] = '\0';
    patchU32(out, 0x24, static_cast<uint32_t>(kHeaderSize));
    patchU32(out, 0x28, 0x12345678u);  // ENDIAN_CONSTANT

    // Reserve fixed-size ID tables immediately after header.
    const uint32_t stringIdsOff = strings_.empty() ? 0u : static_cast<uint32_t>(out.size());
    out.resize(out.size() + strings_.size() * 4, 0);

    const uint32_t typeIdsOff = types_.empty() ? 0u : static_cast<uint32_t>(out.size());
    for (const uint32_t sid : types_) {
      appendU32(out, sid);
    }

    const uint32_t protoIdsOff = protos_.empty() ? 0u : static_cast<uint32_t>(out.size());
    for (const auto& p : protos_) {
      appendU32(out, p.shortySid);
      appendU32(out, p.retTid);
      appendU32(out, 0);  // parameters_off patched later
    }

    const uint32_t fieldIdsOff = fields_.empty() ? 0u : static_cast<uint32_t>(out.size());
    for (const auto& f : fields_) {
      appendU16(out, static_cast<uint16_t>(f.clsTid));
      appendU16(out, static_cast<uint16_t>(f.typeTid));
      appendU32(out, f.nameSid);
    }

    const uint32_t methodIdsOff = methods_.empty() ? 0u : static_cast<uint32_t>(out.size());
    for (const auto& m : methods_) {
      appendU16(out, static_cast<uint16_t>(m.clsTid));
      appendU16(out, static_cast<uint16_t>(m.protoIdx));
      appendU32(out, m.nameSid);
    }

    const uint32_t classDefsOff = classes_.empty() ? 0u : static_cast<uint32_t>(out.size());
    out.resize(out.size() + classes_.size() * 32, 0);

    const uint32_t dataStart = static_cast<uint32_t>(out.size());

    // Write type_lists for proto parameter lists and class interfaces.
    for (std::size_t i = 0; i < protos_.size(); ++i) {
      if (protos_[i].paramTids.empty()) {
        continue;
      }
      align4(out);
      const uint32_t listOff = static_cast<uint32_t>(out.size());
      appendU32(out, static_cast<uint32_t>(protos_[i].paramTids.size()));
      for (const uint32_t tid : protos_[i].paramTids) {
        appendU16(out, static_cast<uint16_t>(tid));
      }
      patchU32(out, protoIdsOff + i * 12 + 8, listOff);
    }

    std::vector<uint32_t> ifaceListOffs(classes_.size(), 0);
    for (std::size_t i = 0; i < classes_.size(); ++i) {
      if (classes_[i].interfaces.empty()) {
        continue;
      }
      align4(out);
      ifaceListOffs[i] = static_cast<uint32_t>(out.size());
      appendU32(out, static_cast<uint32_t>(classes_[i].interfaces.size()));
      for (const auto& iface : classes_[i].interfaces) {
        appendU16(out, static_cast<uint16_t>(findType(iface)));
      }
    }

    // Write string_data_items (optionally in reversed physical order for testing
    // physical-order-independent string lookup).
    std::vector<std::size_t> strOrder(strings_.size());
    for (std::size_t i = 0; i < strings_.size(); ++i) {
      strOrder[i] = i;
    }
    if (shuffleStringDataOrder && strOrder.size() > 1) {
      std::reverse(strOrder.begin(), strOrder.end());
    }
    for (const std::size_t idx : strOrder) {
      const uint32_t itemOff = static_cast<uint32_t>(out.size());
      const std::string& s = strings_[idx];
      appendUleb128(out, static_cast<uint32_t>(s.size()));
      for (const char ch : s) {
        out.push_back(static_cast<uint8_t>(ch));
      }
      out.push_back(0);
      patchU32(out, stringIdsOff + idx * 4, itemOff);
    }

    // Write code_items contiguously.
    align4(out);
    const uint32_t codeItemsOff = static_cast<uint32_t>(out.size());
    uint32_t codeItemCount = 0;
    std::vector<std::vector<uint32_t>> methodCodeOffs(classes_.size());
    for (std::size_t ci = 0; ci < classes_.size(); ++ci) {
      methodCodeOffs[ci].resize(classes_[ci].methods.size(), 0);
      for (std::size_t mi = 0; mi < classes_[ci].methods.size(); ++mi) {
        const auto& m = classes_[ci].methods[mi];
        if (!m.hasCode) {
          continue;
        }
        align4(out);
        methodCodeOffs[ci][mi] = static_cast<uint32_t>(out.size());
        ++codeItemCount;
        appendU16(out, m.registersSize);
        appendU16(out, m.insSize);
        appendU16(out, m.outsSize);
        appendU16(out, static_cast<uint16_t>(m.tries.size()));
        appendU32(out, 0);  // debug_info_off
        appendU32(out, static_cast<uint32_t>(m.insns.size()));
        for (const uint16_t u : m.insns) {
          appendU16(out, u);
        }
        if (!m.tries.empty()) {
          if ((m.insns.size() & 1u) != 0) {
            appendU16(out, 0);  // padding for 4-byte aligned try_item
          }
          // Build encoded_catch_handler_list first to know each handler's offset.
          std::vector<uint8_t> handlerList;
          appendUleb128(handlerList, static_cast<uint32_t>(m.tries.size()));
          std::vector<uint16_t> handlerOffs;
          handlerOffs.reserve(m.tries.size());
          for (const auto& t : m.tries) {
            handlerOffs.push_back(static_cast<uint16_t>(handlerList.size()));
            const int32_t sz = static_cast<int32_t>(t.typedCatches.size());
            appendSleb128(handlerList, t.hasCatchAll ? -sz : sz);
            for (const auto& [exDesc, pc] : t.typedCatches) {
              appendUleb128(handlerList, findType(exDesc));
              appendUleb128(handlerList, pc);
            }
            if (t.hasCatchAll) {
              appendUleb128(handlerList, t.catchAllPc);
            }
          }
          for (std::size_t ti = 0; ti < m.tries.size(); ++ti) {
            appendU32(out, m.tries[ti].startAddr);
            appendU16(out, m.tries[ti].insnCount);
            appendU16(out, handlerOffs[ti]);
          }
          out.insert(out.end(), handlerList.begin(), handlerList.end());
        }
      }
    }

    // Write class_data_items contiguously and fill class_def_items.
    const uint32_t classDataSectionOff = static_cast<uint32_t>(out.size());
    uint32_t classDataCount = 0;
    for (std::size_t ci = 0; ci < classes_.size(); ++ci) {
      const auto& c = classes_[ci];
      const uint32_t clsTid = findType(c.descriptor);
      const uint32_t superTid =
          c.superDescriptor.empty() ? 0xffffffffu : findType(c.superDescriptor);

      uint32_t classDataOff = 0;
      if (!c.fields.empty() || !c.methods.empty()) {
        classDataOff = static_cast<uint32_t>(out.size());
        ++classDataCount;
        std::vector<std::pair<uint32_t, uint32_t>> staticFields, instFields;
        for (const auto& f : c.fields) {
          const uint32_t fid = findField(c.descriptor, f.name, f.type);
          if (f.isStatic) {
            staticFields.emplace_back(fid, f.accessFlags);
          } else {
            instFields.emplace_back(fid, f.accessFlags);
          }
        }
        struct EncMethod {
          uint32_t mid;
          uint32_t flags;
          uint32_t codeOff;
        };
        std::vector<EncMethod> directMethods, virtualMethods;
        for (std::size_t mi = 0; mi < c.methods.size(); ++mi) {
          const auto& m = c.methods[mi];
          const uint32_t mid = findMethod(c.descriptor, m.name, m.returnType, m.paramTypes);
          EncMethod em{mid, m.accessFlags, methodCodeOffs[ci][mi]};
          if (m.isVirtual) {
            virtualMethods.push_back(em);
          } else {
            directMethods.push_back(em);
          }
        }
        auto sortFields = [](auto& v) {
          std::sort(v.begin(), v.end(),
                    [](const auto& a, const auto& b) { return a.first < b.first; });
        };
        auto sortMethods = [](auto& v) {
          std::sort(v.begin(), v.end(),
                    [](const auto& a, const auto& b) { return a.mid < b.mid; });
        };
        sortFields(staticFields);
        sortFields(instFields);
        sortMethods(directMethods);
        sortMethods(virtualMethods);

        appendUleb128(out, static_cast<uint32_t>(staticFields.size()));
        appendUleb128(out, static_cast<uint32_t>(instFields.size()));
        appendUleb128(out, static_cast<uint32_t>(directMethods.size()));
        appendUleb128(out, static_cast<uint32_t>(virtualMethods.size()));

        auto emitFields = [&](const auto& v) {
          uint32_t prev = 0;
          for (const auto& [fid, flags] : v) {
            appendUleb128(out, fid - prev);
            appendUleb128(out, flags);
            prev = fid;
          }
        };
        auto emitMethods = [&](const auto& v) {
          uint32_t prev = 0;
          for (const auto& em : v) {
            appendUleb128(out, em.mid - prev);
            appendUleb128(out, em.flags);
            appendUleb128(out, em.codeOff);
            prev = em.mid;
          }
        };
        emitFields(staticFields);
        emitFields(instFields);
        emitMethods(directMethods);
        emitMethods(virtualMethods);
      }

      const std::size_t defOff = classDefsOff + ci * 32;
      patchU32(out, defOff + 0, clsTid);
      patchU32(out, defOff + 4, c.accessFlags);
      patchU32(out, defOff + 8, superTid);
      patchU32(out, defOff + 12, ifaceListOffs[ci]);
      patchU32(out, defOff + 16, 0xffffffffu);  // source_file_idx
      patchU32(out, defOff + 20, 0);            // annotations_off
      patchU32(out, defOff + 24, classDataOff);
      patchU32(out, defOff + 28, 0);            // static_values_off
    }

    // Write map_list (includes 0x2000 class_data_item and 0x2001 code_item).
    align4(out);
    const uint32_t mapOff = static_cast<uint32_t>(out.size());
    struct MapEntry {
      uint16_t type;
      uint32_t size;
      uint32_t offset;
    };
    std::vector<MapEntry> mapEntries;
    mapEntries.push_back({0x0000u, 1u, 0u});
    if (!strings_.empty()) {
      mapEntries.push_back({0x0001u, static_cast<uint32_t>(strings_.size()), stringIdsOff});
    }
    if (!types_.empty()) {
      mapEntries.push_back({0x0002u, static_cast<uint32_t>(types_.size()), typeIdsOff});
    }
    if (!protos_.empty()) {
      mapEntries.push_back({0x0003u, static_cast<uint32_t>(protos_.size()), protoIdsOff});
    }
    if (!fields_.empty()) {
      mapEntries.push_back({0x0004u, static_cast<uint32_t>(fields_.size()), fieldIdsOff});
    }
    if (!methods_.empty()) {
      mapEntries.push_back({0x0005u, static_cast<uint32_t>(methods_.size()), methodIdsOff});
    }
    if (!classes_.empty()) {
      mapEntries.push_back({0x0006u, static_cast<uint32_t>(classes_.size()), classDefsOff});
    }
    if (classDataCount > 0) {
      mapEntries.push_back({0x2000u, classDataCount, classDataSectionOff});
    }
    if (codeItemCount > 0) {
      mapEntries.push_back({0x2001u, codeItemCount, codeItemsOff});
    }
    mapEntries.push_back({0x1000u, 1u, mapOff});

    appendU32(out, static_cast<uint32_t>(mapEntries.size()));
    for (const auto& me : mapEntries) {
      appendU16(out, me.type);
      appendU16(out, 0);
      appendU32(out, me.size);
      appendU32(out, me.offset);
    }

    const uint32_t fileSize = static_cast<uint32_t>(out.size());
    patchU32(out, 0x20, fileSize);
    patchU32(out, 0x34, mapOff);
    patchU32(out, 0x38, static_cast<uint32_t>(strings_.size()));
    patchU32(out, 0x3c, stringIdsOff);
    patchU32(out, 0x40, static_cast<uint32_t>(types_.size()));
    patchU32(out, 0x44, typeIdsOff);
    patchU32(out, 0x48, static_cast<uint32_t>(protos_.size()));
    patchU32(out, 0x4c, protoIdsOff);
    patchU32(out, 0x50, static_cast<uint32_t>(fields_.size()));
    patchU32(out, 0x54, fieldIdsOff);
    patchU32(out, 0x58, static_cast<uint32_t>(methods_.size()));
    patchU32(out, 0x5c, methodIdsOff);
    patchU32(out, 0x60, static_cast<uint32_t>(classes_.size()));
    patchU32(out, 0x64, classDefsOff);
    patchU32(out, 0x68, fileSize - dataStart);
    patchU32(out, 0x6c, dataStart);
    return out;
  }

 private:
  struct ProtoRec {
    uint32_t shortySid = 0;
    uint32_t retTid = 0;
    std::vector<uint32_t> paramTids;
  };
  struct FieldRec {
    uint32_t clsTid = 0;
    uint32_t typeTid = 0;
    uint32_t nameSid = 0;
  };
  struct MethodRec {
    uint32_t clsTid = 0;
    uint32_t protoIdx = 0;
    uint32_t nameSid = 0;
  };

  [[nodiscard]] static char shortyChar(const std::string& desc) {
    if (desc.empty()) {
      return 'V';
    }
    if (desc[0] == 'L' || desc[0] == '[') {
      return 'L';
    }
    return desc[0];
  }

  [[nodiscard]] uint32_t findString(const std::string& s) const {
    for (std::size_t i = 0; i < strings_.size(); ++i) {
      if (strings_[i] == s) {
        return static_cast<uint32_t>(i);
      }
    }
    return 0xffffffffu;
  }

  [[nodiscard]] uint32_t findType(const std::string& desc) const {
    const uint32_t sid = findString(desc);
    for (std::size_t i = 0; i < types_.size(); ++i) {
      if (types_[i] == sid) {
        return static_cast<uint32_t>(i);
      }
    }
    return 0xffffffffu;
  }

  [[nodiscard]] uint32_t findProto(const std::string& retType,
                                   const std::vector<std::string>& params) const {
    std::string shorty;
    shorty.push_back(shortyChar(retType));
    std::vector<uint32_t> paramTids;
    for (const auto& p : params) {
      shorty.push_back(shortyChar(p));
      paramTids.push_back(findType(p));
    }
    const uint32_t shortySid = findString(shorty);
    const uint32_t retTid = findType(retType);
    for (std::size_t i = 0; i < protos_.size(); ++i) {
      if (protos_[i].shortySid == shortySid && protos_[i].retTid == retTid &&
          protos_[i].paramTids == paramTids) {
        return static_cast<uint32_t>(i);
      }
    }
    return 0xffffffffu;
  }

  [[nodiscard]] uint32_t findField(const std::string& clsDesc, const std::string& name,
                                   const std::string& type) const {
    const uint32_t clsTid = findType(clsDesc);
    const uint32_t typeTid = findType(type);
    const uint32_t nameSid = findString(name);
    for (std::size_t i = 0; i < fields_.size(); ++i) {
      if (fields_[i].clsTid == clsTid && fields_[i].typeTid == typeTid &&
          fields_[i].nameSid == nameSid) {
        return static_cast<uint32_t>(i);
      }
    }
    return 0xffffffffu;
  }

  [[nodiscard]] uint32_t findMethod(const std::string& clsDesc, const std::string& name,
                                    const std::string& retType,
                                    const std::vector<std::string>& params) const {
    const uint32_t clsTid = findType(clsDesc);
    const uint32_t pid = findProto(retType, params);
    const uint32_t nameSid = findString(name);
    for (std::size_t i = 0; i < methods_.size(); ++i) {
      if (methods_[i].clsTid == clsTid && methods_[i].protoIdx == pid &&
          methods_[i].nameSid == nameSid) {
        return static_cast<uint32_t>(i);
      }
    }
    return 0xffffffffu;
  }

  std::vector<std::string> strings_;
  std::vector<uint32_t> types_;
  std::vector<ProtoRec> protos_;
  std::vector<FieldRec> fields_;
  std::vector<MethodRec> methods_;
  std::vector<ClassSpec> classes_;
};

/// Builds a minimal valid ZIP archive containing Stored (method=0) or
/// non-compressed Deflate (method=8, BTYPE=00 stored blocks) entries.
struct ZipEntrySpec {
  std::string name;
  std::vector<uint8_t> data;
  bool useDeflateStoredBlocks = false;
};

[[nodiscard]] inline std::vector<uint8_t> deflateStoredBlocks(const std::vector<uint8_t>& raw) {
  std::vector<uint8_t> out;
  std::size_t pos = 0;
  do {
    const std::size_t chunk = std::min<std::size_t>(raw.size() - pos, 65535u);
    const bool finalBlock = (pos + chunk >= raw.size());
    out.push_back(finalBlock ? 0x01u : 0x00u);  // BFINAL | BTYPE=00
    const uint16_t len = static_cast<uint16_t>(chunk);
    const uint16_t nlen = static_cast<uint16_t>(~len);
    appendU16(out, len);
    appendU16(out, nlen);
    out.insert(out.end(), raw.begin() + static_cast<std::ptrdiff_t>(pos),
               raw.begin() + static_cast<std::ptrdiff_t>(pos + chunk));
    pos += chunk;
  } while (pos < raw.size());
  return out;
}

[[nodiscard]] inline std::vector<uint8_t> buildZipArchive(const std::vector<ZipEntrySpec>& specs) {
  std::vector<uint8_t> out;
  struct CdRec {
    std::string name;
    uint16_t method = 0;
    uint32_t compSize = 0;
    uint32_t uncompSize = 0;
    uint32_t localOff = 0;
  };
  std::vector<CdRec> cds;
  for (const auto& s : specs) {
    const uint32_t localOff = static_cast<uint32_t>(out.size());
    const uint16_t method = s.useDeflateStoredBlocks ? 8u : 0u;
    const std::vector<uint8_t> payload =
        s.useDeflateStoredBlocks ? deflateStoredBlocks(s.data) : s.data;
    // Local file header: PK\x03\x04
    out.insert(out.end(), {'P', 'K', 0x03, 0x04});
    appendU16(out, 20);  // version needed
    appendU16(out, 0);   // flags
    appendU16(out, method);
    appendU16(out, 0);  // mod time
    appendU16(out, 0);  // mod date
    appendU32(out, 0);  // crc32 (not enforced by reader)
    appendU32(out, static_cast<uint32_t>(payload.size()));
    appendU32(out, static_cast<uint32_t>(s.data.size()));
    appendU16(out, static_cast<uint16_t>(s.name.size()));
    appendU16(out, 0);  // extra len
    out.insert(out.end(), s.name.begin(), s.name.end());
    out.insert(out.end(), payload.begin(), payload.end());
    cds.push_back(CdRec{s.name, method, static_cast<uint32_t>(payload.size()),
                        static_cast<uint32_t>(s.data.size()), localOff});
  }

  const uint32_t cdOff = static_cast<uint32_t>(out.size());
  for (const auto& cd : cds) {
    out.insert(out.end(), {'P', 'K', 0x01, 0x02});
    appendU16(out, 20);  // version made by
    appendU16(out, 20);  // version needed
    appendU16(out, 0);   // flags
    appendU16(out, cd.method);
    appendU16(out, 0);  // mod time
    appendU16(out, 0);  // mod date
    appendU32(out, 0);  // crc32
    appendU32(out, cd.compSize);
    appendU32(out, cd.uncompSize);
    appendU16(out, static_cast<uint16_t>(cd.name.size()));
    appendU16(out, 0);  // extra
    appendU16(out, 0);  // comment
    appendU16(out, 0);  // disk start
    appendU16(out, 0);  // int attr
    appendU32(out, 0);  // ext attr
    appendU32(out, cd.localOff);
    out.insert(out.end(), cd.name.begin(), cd.name.end());
  }
  const uint32_t cdSize = static_cast<uint32_t>(out.size()) - cdOff;

  // EOCD: PK\x05\x06
  out.insert(out.end(), {'P', 'K', 0x05, 0x06});
  appendU16(out, 0);
  appendU16(out, 0);
  appendU16(out, static_cast<uint16_t>(cds.size()));
  appendU16(out, static_cast<uint16_t>(cds.size()));
  appendU32(out, cdSize);
  appendU32(out, cdOff);
  appendU16(out, 0);
  return out;
}

}  // namespace xdec::test::dex_fixture
