#include "xdec/dex/dex_findrefs.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstring>
#include <unordered_set>

#include "xdec/dex/dex_decode.h"

namespace xdec::dex {

namespace {

[[nodiscard]] inline uint16_t rd16(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint16_t>(b[o]) |
         static_cast<uint16_t>(static_cast<uint16_t>(b[o + 1]) << 8);
}

[[nodiscard]] inline uint32_t rd32(std::span<const uint8_t> b, std::size_t o) noexcept {
  return static_cast<uint32_t>(b[o]) | (static_cast<uint32_t>(b[o + 1]) << 8) |
         (static_cast<uint32_t>(b[o + 2]) << 16) | (static_cast<uint32_t>(b[o + 3]) << 24);
}

[[nodiscard]] bool containsCI(std::string_view hay, std::string_view needle) noexcept {
  if (needle.empty()) return true;
  if (hay.size() < needle.size()) return false;
  return std::search(hay.begin(), hay.end(), needle.begin(), needle.end(),
                     [](char a, char b) {
                       return std::tolower(static_cast<unsigned char>(a)) ==
                              std::tolower(static_cast<unsigned char>(b));
                     }) != hay.end();
}

// Physical-order-independent string-pool substring locator: scans the contiguous
// physical string_data byte span once and binary-searches `(dataOff << 32) | idx`
// to recover the exact string_idx without decoding unrelated MUTF-8 strings.
[[nodiscard]] Result<std::unordered_set<uint32_t>> locateStringIds(const DexView& view,
                                                                   std::string_view needle,
                                                                   bool caseInsensitive) {
  std::unordered_set<uint32_t> hits;
  const uint32_t n = view.header().stringIdsSize;
  if (n == 0) {
    return hits;
  }

  std::vector<uint64_t> offAndIdx;
  offAndIdx.reserve(n);
  uint32_t minOff = ~0u;
  uint32_t maxOff = 0u;
  const auto bytes = view.bytes();
  for (uint32_t idx = 0; idx < n; ++idx) {
    auto offRes = view.stringDataOffset(idx);
    if (!offRes.hasValue()) return err(offRes.error());
    const uint32_t off = *offRes;
    minOff = std::min(minOff, off);
    maxOff = std::max(maxOff, off);
    offAndIdx.push_back((static_cast<uint64_t>(off) << 32) | idx);
  }
  std::sort(offAndIdx.begin(), offAndIdx.end());

  // Compute physical end of the last string_data_item.
  std::size_t endPos = maxOff;
  uint32_t dummyLen = 0;
  if (!readUleb128(bytes, endPos, dummyLen)) {
    return err(DiagCode::BadFormat, "truncated last string_data_item length");
  }
  const void* nul = std::memchr(bytes.data() + endPos, 0, bytes.size() - endPos);
  if (nul == nullptr) {
    return err(DiagCode::BadFormat, "unterminated last string_data_item");
  }
  const std::size_t physEnd =
      static_cast<std::size_t>(static_cast<const uint8_t*>(nul) - bytes.data()) + 1u;

  if (needle.empty()) {
    for (uint32_t i = 0; i < n; ++i) hits.insert(i);
    return hits;
  }

  const std::string_view region(reinterpret_cast<const char*>(bytes.data() + minOff),
                                physEnd - minOff);
  auto recordOffset = [&](std::size_t absOff) {
    const uint64_t key = (static_cast<uint64_t>(absOff) << 32) | 0xffffffffULL;
    const auto it = std::upper_bound(offAndIdx.begin(), offAndIdx.end(), key);
    if (it == offAndIdx.begin()) return;
    const uint64_t entry = *std::prev(it);
    const uint32_t itemStart = static_cast<uint32_t>(entry >> 32);
    const uint32_t strIdx = static_cast<uint32_t>(entry & 0xffffffffu);
    // Ensure match lies inside the string payload (not inside the ULEB128 length prefix).
    std::size_t payloadStart = itemStart;
    uint32_t ulen = 0;
    if (readUleb128(bytes, payloadStart, ulen) && absOff >= payloadStart) {
      hits.insert(strIdx);
    }
  };

  if (!caseInsensitive) {
    std::size_t pos = 0;
    while ((pos = region.find(needle, pos)) != std::string_view::npos) {
      recordOffset(minOff + pos);
      ++pos;
    }
  } else {
    const char firstLo = static_cast<char>(std::tolower(static_cast<unsigned char>(needle[0])));
    for (std::size_t pos = 0; pos + needle.size() <= region.size(); ++pos) {
      if (static_cast<char>(std::tolower(static_cast<unsigned char>(region[pos]))) == firstLo &&
          containsCI(region.substr(pos, needle.size()), needle)) {
        recordOffset(minOff + pos);
      }
    }
  }
  return hits;
}

[[nodiscard]] std::string normalizeFuzzyNeedle(std::string_view raw) {
  std::string out;
  out.reserve(raw.size());
  for (const char ch : raw) {
    out.push_back(ch == '.' ? '/' : ch);
  }
  return out;
}

[[nodiscard]] bool matchClassFilter(std::string_view desc, std::string_view classFilter,
                                    bool fuzzyClass) {
  if (classFilter.empty()) return true;
  if (fuzzyClass) {
    const std::string needle = normalizeFuzzyNeedle(classFilter);
    return desc.find(needle) != std::string_view::npos;
  }
  return desc == DexView::toDalvikDescriptor(classFilter);
}

struct NormalizedTarget {
  std::string target;
  std::string className;
  std::string protoOrType;  // optional `(Args)Ret` for Method or `LType;` for Field
};

/// Normalizes composite `method` / `field` target spellings into `(target, className, protoOrType)`:
///   - `Lcom/foo/Bar;->baz` / `Lcom/foo/Bar;->baz(I)V` / `Lcom/foo/Bar;->f:I`
///   - `com.foo.Bar::baz` / `com.foo.Bar::baz(I)V`
///   - `com.foo.Bar.baz` (when `className` is empty)
///   - `*` wildcard (matches any method/field name within `--class`)
[[nodiscard]] NormalizedTarget normalizeMemberQuery(const RefQuery& query) {
  NormalizedTarget out;
  out.target = query.target;
  out.className = query.className;

  if (query.kind != RefQueryKind::Method && query.kind != RefQueryKind::Field) {
    return out;
  }

  auto splitMemberAndSig = [&](std::string_view memberPart) {
    if (query.kind == RefQueryKind::Method) {
      if (const std::size_t lp = memberPart.find('('); lp != std::string_view::npos) {
        out.target = std::string(memberPart.substr(0, lp));
        out.protoOrType = std::string(memberPart.substr(lp));
        return;
      }
    } else if (query.kind == RefQueryKind::Field) {
      if (const std::size_t col = memberPart.find(':'); col != std::string_view::npos) {
        out.target = std::string(memberPart.substr(0, col));
        out.protoOrType = std::string(memberPart.substr(col + 1));
        return;
      }
    }
    out.target = std::string(memberPart);
  };

  const std::string_view raw = query.target;
  if (out.className.empty()) {
    if (const std::size_t arrow = raw.find("->"); arrow != std::string_view::npos) {
      out.className = std::string(raw.substr(0, arrow));
      splitMemberAndSig(raw.substr(arrow + 2));
    } else if (const std::size_t dcol = raw.find("::"); dcol != std::string_view::npos) {
      out.className = std::string(raw.substr(0, dcol));
      splitMemberAndSig(raw.substr(dcol + 2));
    } else {
      // Split Java dotted `pkg.Class.member` only before any `(` or `:` signature.
      const std::size_t sigPos =
          query.kind == RefQueryKind::Method ? raw.find('(') : raw.find(':');
      const std::string_view head =
          sigPos == std::string_view::npos ? raw : raw.substr(0, sigPos);
      if (const std::size_t dot = head.rfind('.'); dot != std::string_view::npos && dot > 0 &&
          dot + 1 < head.size()) {
        out.className = std::string(head.substr(0, dot));
        splitMemberAndSig(raw.substr(dot + 1));
      } else {
        splitMemberAndSig(raw);
      }
    }
  } else {
    splitMemberAndSig(raw);
  }

  if (out.target == "*") {
    out.target.clear();
  }
  return out;
}

[[nodiscard]] Result<std::unordered_set<uint32_t>> locateTargetPoolIds(const DexView& view,
                                                                       const RefQuery& query) {
  std::unordered_set<uint32_t> ids;
  const auto& h = view.header();
  switch (query.kind) {
    case RefQueryKind::String:
      return locateStringIds(view, query.target, query.caseInsensitive);
    case RefQueryKind::Type: {
      const std::string want = DexView::toDalvikDescriptor(query.target);
      const std::string fuzzyNeedle =
          query.fuzzyClass ? normalizeFuzzyNeedle(query.target) : std::string{};
      for (uint32_t tid = 0; tid < h.typeIdsSize; ++tid) {
        auto d = view.typeDescriptor(tid);
        if (!d.hasValue()) return err(d.error());
        if (query.fuzzyClass ? (d->find(fuzzyNeedle) != std::string::npos) : (*d == want)) {
          ids.insert(tid);
        }
      }
      return ids;
    }
    case RefQueryKind::Method: {
      const NormalizedTarget norm = normalizeMemberQuery(query);
      for (uint32_t mid = 0; mid < h.methodIdsSize; ++mid) {
        auto m = view.methodId(mid);
        if (!m.hasValue()) return err(m.error());
        if (!norm.target.empty()) {
          auto name = view.string(m->nameIdx);
          if (!name.hasValue()) return err(name.error());
          if (*name != norm.target) continue;
        }
        if (!norm.className.empty()) {
          auto cls = view.typeDescriptor(m->classIdx);
          if (!cls.hasValue()) return err(cls.error());
          if (!matchClassFilter(*cls, norm.className, query.fuzzyClass)) continue;
        }
        if (!norm.protoOrType.empty()) {
          auto proto = view.formatProto(m->protoIdx);
          if (!proto.hasValue()) return err(proto.error());
          if (*proto != norm.protoOrType) continue;
        }
        ids.insert(mid);
      }
      return ids;
    }
    case RefQueryKind::Field: {
      const NormalizedTarget norm = normalizeMemberQuery(query);
      const std::string wantFieldType =
          norm.protoOrType.empty() ? std::string{} : DexView::toDalvikDescriptor(norm.protoOrType);
      for (uint32_t fid = 0; fid < h.fieldIdsSize; ++fid) {
        auto f = view.fieldId(fid);
        if (!f.hasValue()) return err(f.error());
        if (!norm.target.empty()) {
          auto name = view.string(f->nameIdx);
          if (!name.hasValue()) return err(name.error());
          if (*name != norm.target) continue;
        }
        if (!norm.className.empty()) {
          auto cls = view.typeDescriptor(f->classIdx);
          if (!cls.hasValue()) return err(cls.error());
          if (!matchClassFilter(*cls, norm.className, query.fuzzyClass)) continue;
        }
        if (!wantFieldType.empty()) {
          auto fty = view.typeDescriptor(f->typeIdx);
          if (!fty.hasValue()) return err(fty.error());
          if (*fty != wantFieldType) continue;
        }
        ids.insert(fid);
      }
      return ids;
    }
    default:
      return ids;
  }
}

[[nodiscard]] std::array<uint8_t, 256> buildOpcodeMask16(RefQueryKind kind) noexcept {
  std::array<uint8_t, 256> mask{};
  switch (kind) {
    case RefQueryKind::String:
      mask[0x1a] = 1;  // const-string (16-bit index)
      break;
    case RefQueryKind::Type:
      for (const uint8_t op : {uint8_t{0x1c}, uint8_t{0x1f}, uint8_t{0x20}, uint8_t{0x22},
                               uint8_t{0x23}, uint8_t{0x24}, uint8_t{0x25}}) {
        mask[op] = 1;
      }
      break;
    case RefQueryKind::Field:
      for (uint8_t op = 0x52; op <= 0x6d; ++op) mask[op] = 1;
      break;
    case RefQueryKind::Method:
      for (const uint8_t op : {uint8_t{0x6e}, uint8_t{0x6f}, uint8_t{0x70}, uint8_t{0x71},
                               uint8_t{0x72}, uint8_t{0x74}, uint8_t{0x75}, uint8_t{0x76},
                               uint8_t{0x77}, uint8_t{0x78}, uint8_t{0xfa}, uint8_t{0xfb}}) {
        mask[op] = 1;
      }
      break;
    default:
      break;
  }
  return mask;
}

}  // namespace

Result<DexInsnBucketIndex> DexInsnBucketIndex::build(const DexView& view) {
  DexInsnBucketIndex idx;
  const auto& h = view.header();
  idx.methodRanges_.resize(h.methodIdsSize);

  struct SpanEntry {
    uint32_t startBucket = 0;
    uint32_t endBucket = 0;
    uint32_t methodIdx = 0;
  };
  std::vector<SpanEntry> spans;
  uint32_t minBucket = ~0u;
  uint32_t maxBucket = 0;

  const auto bytes = view.bytes();
  for (uint32_t ci = 0; ci < h.classDefsSize; ++ci) {
    auto def = view.classDef(ci);
    if (!def.hasValue()) return err(def.error());
    if (def->classDataOff == 0) continue;
    auto cdata = view.parseClassData(def->classDataOff);
    if (!cdata.hasValue()) return err(cdata.error());

    auto registerMethods = [&](const std::vector<EncodedMethod>& methods) -> Result<void> {
      for (const auto& em : methods) {
        if (em.codeOff == 0 || em.methodIdx >= h.methodIdsSize) continue;
        if (std::size_t{em.codeOff} + 16 > bytes.size()) {
          return err(DiagCode::OutOfRange, "encoded_method code_off out of bounds");
        }
        const uint32_t insnsUnits = rd32(bytes, em.codeOff + 12);
        if (insnsUnits == 0) continue;
        const uint32_t startByte = em.codeOff + 16u;
        if (insnsUnits > (bytes.size() - startByte) / 2u) {
          return err(DiagCode::OutOfRange, "method insns extend past DEX buffer");
        }
        const uint32_t endByte = startByte + insnsUnits * 2u;
        idx.methodRanges_[em.methodIdx] = MethodCodeRange{startByte, endByte};
        const uint32_t bStart = startByte >> 4;
        const uint32_t bEnd = (endByte - 1u) >> 4;
        minBucket = std::min(minBucket, bStart);
        maxBucket = std::max(maxBucket, bEnd);
        spans.push_back(SpanEntry{bStart, bEnd, em.methodIdx});
      }
      return {};
    };
    if (auto r = registerMethods(cdata->directMethods); !r.hasValue()) return err(r.error());
    if (auto r = registerMethods(cdata->virtualMethods); !r.hasValue()) return err(r.error());
  }

  if (spans.empty()) {
    return idx;
  }

  idx.bucketBase_ = minBucket;
  idx.codeStart_ = minBucket << 4;
  idx.codeEnd_ = std::min<uint32_t>(static_cast<uint32_t>(bytes.size()), (maxBucket + 1u) << 4);
  idx.buckets_.assign(static_cast<std::size_t>(maxBucket - minBucket) + 1u, kEmptyBucket);

  for (const auto& s : spans) {
    for (uint32_t b = s.startBucket; b <= s.endBucket; ++b) {
      const std::size_t slotIdx = b - minBucket;
      const uint32_t cur = idx.buckets_[slotIdx];
      if (cur == kEmptyBucket) {
        idx.buckets_[slotIdx] = s.methodIdx + 1u;
      } else if ((cur & kSharedFlag) == 0) {
        const uint32_t prevMid = cur - 1u;
        if (prevMid != s.methodIdx) {
          const uint32_t sharedId = static_cast<uint32_t>(idx.sharedBuckets_.size());
          idx.sharedBuckets_.push_back({prevMid, s.methodIdx});
          idx.buckets_[slotIdx] = kSharedFlag | sharedId;
        }
      } else {
        auto& vec = idx.sharedBuckets_[cur & ~kSharedFlag];
        if (std::find(vec.begin(), vec.end(), s.methodIdx) == vec.end()) {
          vec.push_back(s.methodIdx);
        }
      }
    }
  }
  return idx;
}

void DexInsnBucketIndex::resolveVerified(
    const DexView& view, uint32_t byteOff,
    std::vector<std::pair<uint32_t, uint32_t>>& outMethodAndPc) const {
  outMethodAndPc.clear();
  const uint32_t bucket = byteOff >> 4;
  if (bucket < bucketBase_ || bucket - bucketBase_ >= buckets_.size()) {
    return;
  }
  const uint32_t slot = buckets_[bucket - bucketBase_];
  if (slot == kEmptyBucket) {
    return;
  }
  const auto bytes = view.bytes();
  auto checkMethod = [&](uint32_t mid) {
    const auto& r = methodRanges_[mid];
    if (byteOff >= r.insnsStartByteOff && byteOff < r.insnsEndByteOff &&
        verifyInstructionBoundary(bytes, r.insnsStartByteOff, r.insnsEndByteOff, byteOff)) {
      outMethodAndPc.emplace_back(mid, (byteOff - r.insnsStartByteOff) / 2u);
    }
  };
  if ((slot & kSharedFlag) == 0) {
    checkMethod(slot - 1u);
  } else {
    for (const uint32_t mid : sharedBuckets_[slot & ~kSharedFlag]) {
      checkMethod(mid);
    }
  }
}

Result<RefSearchResult> findRefsInDex(const DexView& view, const RefQuery& query,
                                      const DexInsnBucketIndex* cachedBuckets) {
  RefSearchResult res;
  const auto& h = view.header();

  // Short-circuit class-hierarchy queries without touching code_item.
  if (query.kind == RefQueryKind::Extends || query.kind == RefQueryKind::Implements) {
    const std::string want = DexView::toDalvikDescriptor(query.target);
    for (uint32_t ci = 0; ci < h.classDefsSize; ++ci) {
      auto def = view.classDef(ci);
      if (!def.hasValue()) return err(def.error());
      bool matched = false;
      if (query.kind == RefQueryKind::Extends) {
        if (def->superClassIdx != kNoIndex) {
          auto sd = view.typeDescriptor(def->superClassIdx);
          if (!sd.hasValue()) return err(sd.error());
          matched = (*sd == want);
        }
      } else {
        auto ifaces = view.classInterfaces(*def);
        if (!ifaces.hasValue()) return err(ifaces.error());
        for (const uint16_t tid : *ifaces) {
          auto id = view.typeDescriptor(tid);
          if (!id.hasValue()) return err(id.error());
          if (*id == want) {
            matched = true;
            break;
          }
        }
      }
      if (matched) {
        auto cd = view.typeDescriptor(def->classIdx);
        if (!cd.hasValue()) return err(cd.error());
        res.matchingClasses.push_back(std::move(*cd));
        if (query.limit > 0 && res.matchingClasses.size() >= query.limit) {
          break;
        }
      }
    }
    return res;
  }

  // Phase 1: Locate pool indices; short-circuit whole DEX when 0 IDs match.
  auto idsRes = locateTargetPoolIds(view, query);
  if (!idsRes.hasValue()) return err(idsRes.error());
  const auto& idSet = *idsRes;
  if (idSet.empty()) {
    return res;
  }

  // Phase 2: Build or reuse 16-byte dense bucket table.
  DexInsnBucketIndex ownedBuckets;
  const DexInsnBucketIndex* buckets = cachedBuckets;
  if (buckets == nullptr) {
    auto bRes = DexInsnBucketIndex::build(view);
    if (!bRes.hasValue()) return err(bRes.error());
    ownedBuckets = std::move(*bRes);
    buckets = &ownedBuckets;
  }
  if (buckets->empty()) {
    return res;
  }

  // Phase 3: Even-offset 8 KB bitmap byte scan over contiguous code_item span.
  std::array<uint64_t, 1024> idxBitmap{};
  bool hasJumboString = false;
  for (const uint32_t id : idSet) {
    if (id <= 0xffffu) {
      idxBitmap[id >> 6] |= (uint64_t{1} << (id & 63u));
    }
    if (query.kind == RefQueryKind::String) {
      hasJumboString = true;
    }
  }
  const std::array<uint8_t, 256> opMask16 = buildOpcodeMask16(query.kind);
  const auto bytes = view.bytes();
  const uint32_t startOff = buckets->codeRegionStart();
  const uint32_t endOff = buckets->codeRegionEnd();

  std::vector<std::pair<uint32_t, uint32_t>> resolved;
  auto emitHit = [&](uint32_t byteOff, uint8_t op, uint32_t refIdx) -> Result<bool> {
    buckets->resolveVerified(view, byteOff, resolved);
    for (const auto& [mid, pc] : resolved) {
      auto sig = view.formatMethod(mid);
      if (!sig.hasValue()) return err(sig.error());
      res.codeRefs.push_back(CodeRefHit{mid, pc, refIdx, op, std::move(*sig)});
      if (query.limit > 0 && res.codeRefs.size() >= query.limit) {
        return true;
      }
    }
    return false;
  };

  for (uint32_t pos = startOff; pos + 4 <= endOff; pos += 2) {
    const uint16_t idx16 = rd16(bytes, pos + 2);
    if ((idxBitmap[idx16 >> 6] & (uint64_t{1} << (idx16 & 63u))) != 0) {
      const uint8_t op = bytes[pos];
      if (opMask16[op] != 0) {
        auto stop = emitHit(pos, op, idx16);
        if (!stop.hasValue()) return err(stop.error());
        if (*stop) return res;
      }
    }
    if (hasJumboString && bytes[pos] == 0x1bu && pos + 6 <= endOff) {
      const uint32_t idx32 = rd32(bytes, pos + 2);
      if (idSet.contains(idx32)) {
        auto stop = emitHit(pos, 0x1bu, idx32);
        if (!stop.hasValue()) return err(stop.error());
        if (*stop) return res;
      }
    }
  }
  return res;
}

Result<RefSearchResult> findRefsBruteForceReference(const DexView& view, const RefQuery& query) {
  if (query.kind == RefQueryKind::Extends || query.kind == RefQueryKind::Implements) {
    return findRefsInDex(view, query, nullptr);
  }
  RefSearchResult res;
  auto idsRes = locateTargetPoolIds(view, query);
  if (!idsRes.hasValue()) return err(idsRes.error());
  const auto& idSet = *idsRes;
  if (idSet.empty()) {
    return res;
  }

  const DalvikRefKind wantRef = [&]() {
    switch (query.kind) {
      case RefQueryKind::String: return DalvikRefKind::String;
      case RefQueryKind::Type: return DalvikRefKind::Type;
      case RefQueryKind::Method: return DalvikRefKind::Method;
      case RefQueryKind::Field: return DalvikRefKind::Field;
      default: return DalvikRefKind::None;
    }
  }();

  const auto& h = view.header();
  for (uint32_t ci = 0; ci < h.classDefsSize; ++ci) {
    auto def = view.classDef(ci);
    if (!def.hasValue()) return err(def.error());
    if (def->classDataOff == 0) continue;
    auto cdata = view.parseClassData(def->classDataOff);
    if (!cdata.hasValue()) return err(cdata.error());

    auto scanMethods = [&](const std::vector<EncodedMethod>& methods) -> Result<bool> {
      for (const auto& em : methods) {
        if (em.codeOff == 0) continue;
        auto code = view.parseCodeItem(em.codeOff);
        if (!code.hasValue()) return err(code.error());
        auto insns = decodeMethodInsns(view, *code);
        if (!insns.hasValue()) return err(insns.error());
        for (const auto& insn : *insns) {
          if (!insn.isPayload && insn.refKind == wantRef && idSet.contains(insn.refIdx)) {
            auto sig = view.formatMethod(em.methodIdx);
            if (!sig.hasValue()) return err(sig.error());
            res.codeRefs.push_back(
                CodeRefHit{em.methodIdx, insn.pc, insn.refIdx, insn.opcode, std::move(*sig)});
            if (query.limit > 0 && res.codeRefs.size() >= query.limit) {
              return true;
            }
          }
        }
      }
      return false;
    };
    auto stop1 = scanMethods(cdata->directMethods);
    if (!stop1.hasValue()) return err(stop1.error());
    if (*stop1) return res;
    auto stop2 = scanMethods(cdata->virtualMethods);
    if (!stop2.hasValue()) return err(stop2.error());
    if (*stop2) return res;
  }
  return res;
}

}  // namespace xdec::dex
