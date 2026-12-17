#include "xdec/dex/dex_workspace.h"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <format>
#include <thread>

#include "xdec/binary/backing_store.h"
#include "xdec/dex/axml_decoder.h"

namespace xdec::dex {

namespace {

[[nodiscard]] bool matchCI(std::string_view hay, std::string_view needle) noexcept {
  if (needle.empty()) return true;
  if (hay.size() < needle.size()) return false;
  return std::search(hay.begin(), hay.end(), needle.begin(), needle.end(),
                     [](char a, char b) {
                       return std::tolower(static_cast<unsigned char>(a)) ==
                              std::tolower(static_cast<unsigned char>(b));
                     }) != hay.end();
}

}  // namespace

Result<std::unique_ptr<DexWorkspace>> DexWorkspace::openFile(const std::filesystem::path& path) {
  auto bufRes = binary::FileBuffer::fromFile(path);
  if (!bufRes.hasValue()) {
    return err(bufRes.error());
  }
  const auto raw = bufRes->bytes();
  const std::span<const uint8_t> span{reinterpret_cast<const uint8_t*>(raw.data()), raw.size()};
  if (span.size() >= 4 && span[0] == 'd' && span[1] == 'e' && span[2] == 'x' && span[3] == '\n') {
    return fromDexBytes(span, path.filename().string());
  }
  auto apkRes = ApkArchive::openFile(path);
  if (!apkRes.hasValue()) {
    return err(apkRes.error());
  }
  std::unique_ptr<DexWorkspace> ws(new DexWorkspace());
  ws->apk_ = std::move(*apkRes);
  return ws;
}

Result<std::unique_ptr<DexWorkspace>> DexWorkspace::fromDexBytes(std::span<const uint8_t> bytes,
                                                                 std::string name) {
  std::unique_ptr<DexWorkspace> ws(new DexWorkspace());
  auto regRes = ws->registerDexBuffer(std::move(name),
                                      std::vector<uint8_t>(bytes.begin(), bytes.end()));
  if (!regRes.hasValue()) {
    return err(regRes.error());
  }
  ws->allLoaded_ = true;
  return ws;
}

Result<std::unique_ptr<DexWorkspace>> DexWorkspace::fromApkBytes(std::span<const uint8_t> bytes) {
  auto apkRes = ApkArchive::fromBytes(bytes);
  if (!apkRes.hasValue()) {
    return err(apkRes.error());
  }
  std::unique_ptr<DexWorkspace> ws(new DexWorkspace());
  ws->apk_ = std::move(*apkRes);
  return ws;
}

ApkSummary DexWorkspace::summary() const {
  ApkSummary s;
  s.isApk = apk_.has_value();
  if (apk_.has_value()) {
    for (const std::size_t idx : apk_->dexEntryIndices()) {
      s.dexNames.push_back(apk_->entries()[idx].name);
    }
    for (const std::size_t idx : apk_->nativeLibEntryIndices()) {
      s.nativeLibs.push_back(apk_->entries()[idx].name);
    }
    s.hasManifest = apk_->findEntry("AndroidManifest.xml") != nullptr;
  } else {
    for (const auto& u : units_) {
      s.dexNames.push_back(u.name);
    }
  }
  return s;
}

Result<std::string> DexWorkspace::decodeManifest() const {
  if (!apk_.has_value()) {
    return err(DiagCode::UnsupportedFormat, "manifest decoding requires an APK archive");
  }
  const ZipEntry* entry = apk_->findEntry("AndroidManifest.xml");
  if (entry == nullptr) {
    return err(DiagCode::BadFormat, "AndroidManifest.xml not found in APK");
  }
  std::vector<uint8_t> raw;
  auto infRes = apk_->inflateFull(*entry, raw);
  if (!infRes.hasValue()) {
    return err(infRes.error());
  }
  return decodeAxml(raw);
}

Result<void> DexWorkspace::registerDexBuffer(std::string entryName, std::vector<uint8_t> bytes) {
  const std::size_t bufIdx = rawBuffers_.size();
  rawBuffers_.push_back(std::move(bytes));
  const std::span<const uint8_t> span = rawBuffers_[bufIdx];
  auto viewsRes = parseAllLogicalDexes(span);
  if (!viewsRes.hasValue()) {
    return err(viewsRes.error());
  }
  for (std::size_t i = 0; i < viewsRes->size(); ++i) {
    std::string uname = viewsRes->size() == 1
                            ? entryName
                            : std::format("{}!classes{}.dex", entryName, i + 1);
    units_.push_back(LogicalUnit{std::move(uname), bufIdx, (*viewsRes)[i], std::nullopt});
  }
  return {};
}

Result<void> DexWorkspace::ensureAllDexesLoaded() {
  std::lock_guard<std::mutex> lock(mutex_);
  if (allLoaded_) {
    return {};
  }
  if (!apk_.has_value()) {
    allLoaded_ = true;
    return {};
  }

  const auto& dexIndices = apk_->dexEntryIndices();
  const std::size_t count = dexIndices.size();
  if (count == 0) {
    allLoaded_ = true;
    return {};
  }

  // Parallel inflate across DEX entries with per-worker warm buffer reuse.
  std::vector<std::vector<uint8_t>> inflated(count);
  std::vector<std::optional<Diag>> errors(count);
  const unsigned hw = std::max(1u, std::thread::hardware_concurrency());
  const unsigned numWorkers = static_cast<unsigned>(std::min<std::size_t>(hw, count));

  if (numWorkers <= 1) {
    for (std::size_t i = 0; i < count; ++i) {
      const ZipEntry& entry = apk_->entries()[dexIndices[i]];
      auto res = apk_->inflateFull(entry, inflated[i]);
      if (!res.hasValue()) {
        errors[i] = res.error();
      }
    }
  } else {
    std::atomic<std::size_t> next{0};
    std::vector<std::thread> workers;
    workers.reserve(numWorkers);
    for (unsigned w = 0; w < numWorkers; ++w) {
      workers.emplace_back([&]() {
        std::vector<uint8_t> scratch;
        for (;;) {
          const std::size_t i = next.fetch_add(1);
          if (i >= count) break;
          const ZipEntry& entry = apk_->entries()[dexIndices[i]];
          auto res = apk_->inflateFull(entry, scratch);
          if (!res.hasValue()) {
            errors[i] = res.error();
          } else {
            inflated[i] = scratch;
          }
        }
      });
    }
    for (auto& t : workers) t.join();
  }

  for (std::size_t i = 0; i < count; ++i) {
    if (errors[i].has_value()) {
      return err(*errors[i]);
    }
    const ZipEntry& entry = apk_->entries()[dexIndices[i]];
    auto reg = registerDexBuffer(entry.name, std::move(inflated[i]));
    if (!reg.hasValue()) {
      return err(reg.error());
    }
  }
  allLoaded_ = true;
  return {};
}

Result<std::vector<std::string>> DexWorkspace::listClasses(std::string_view prefix,
                                                           std::string_view grep,
                                                           bool hasNativeOnly,
                                                           std::size_t limit) {
  if (auto r = ensureAllDexesLoaded(); !r.hasValue()) return err(r.error());
  std::string dalvikPrefix;
  if (!prefix.empty()) {
    dalvikPrefix = prefix.front() == 'L' ? std::string(prefix) : "L" + std::string(prefix);
    for (char& ch : dalvikPrefix) {
      if (ch == '.') ch = '/';
    }
  }
  std::vector<std::string> out;
  for (const auto& u : units_) {
    const auto& h = u.view.header();
    for (uint32_t ci = 0; ci < h.classDefsSize; ++ci) {
      auto def = u.view.classDef(ci);
      if (!def.hasValue()) return err(def.error());
      auto desc = u.view.typeDescriptor(def->classIdx);
      if (!desc.hasValue()) return err(desc.error());
      if (!dalvikPrefix.empty() && !desc->starts_with(dalvikPrefix)) continue;
      if (!grep.empty() && !matchCI(*desc, grep)) continue;
      if (hasNativeOnly) {
        if (def->classDataOff == 0) continue;
        auto cdata = u.view.parseClassData(def->classDataOff);
        if (!cdata.hasValue()) return err(cdata.error());
        bool hasNat = false;
        for (const auto& em : cdata->directMethods) {
          if ((em.accessFlags & kAccNative) != 0) { hasNat = true; break; }
        }
        if (!hasNat) {
          for (const auto& em : cdata->virtualMethods) {
            if ((em.accessFlags & kAccNative) != 0) { hasNat = true; break; }
          }
        }
        if (!hasNat) continue;
      }
      out.push_back(std::move(*desc));
      if (limit > 0 && out.size() >= limit) return out;
    }
  }
  return out;
}

Result<std::vector<DexMethodRef>> DexWorkspace::listMethods(std::string_view classFilter,
                                                            std::string_view nameFilter,
                                                            uint32_t requiredFlags,
                                                            std::size_t limit) {
  if (auto r = ensureAllDexesLoaded(); !r.hasValue()) return err(r.error());
  const std::string wantClass =
      classFilter.empty() ? std::string{} : DexView::toDalvikDescriptor(classFilter);
  std::vector<DexMethodRef> out;
  for (std::size_t ui = 0; ui < units_.size(); ++ui) {
    const DexView& view = units_[ui].view;
    const auto& h = view.header();
    for (uint32_t ci = 0; ci < h.classDefsSize; ++ci) {
      auto def = view.classDef(ci);
      if (!def.hasValue()) return err(def.error());
      if (def->classDataOff == 0) continue;
      auto clsDesc = view.typeDescriptor(def->classIdx);
      if (!clsDesc.hasValue()) return err(clsDesc.error());
      if (!wantClass.empty() && *clsDesc != wantClass) continue;
      auto cdata = view.parseClassData(def->classDataOff);
      if (!cdata.hasValue()) return err(cdata.error());

      auto emitList = [&](const std::vector<EncodedMethod>& list) -> Result<bool> {
        for (const auto& em : list) {
          if ((em.accessFlags & requiredFlags) != requiredFlags) continue;
          auto mid = view.methodId(em.methodIdx);
          if (!mid.hasValue()) return err(mid.error());
          auto mname = view.string(mid->nameIdx);
          if (!mname.hasValue()) return err(mname.error());
          if (!nameFilter.empty() && !matchCI(*mname, nameFilter)) continue;
          auto proto = view.formatProto(mid->protoIdx);
          if (!proto.hasValue()) return err(proto.error());
          std::string full = std::format("{}->{}{}", *clsDesc, *mname, *proto);
          out.push_back(DexMethodRef{ui, ci, em.methodIdx, em.accessFlags, em.codeOff, *clsDesc,
                                     std::move(*mname), std::move(*proto), std::move(full)});
          if (limit > 0 && out.size() >= limit) return true;
        }
        return false;
      };
      auto s1 = emitList(cdata->directMethods);
      if (!s1.hasValue()) return err(s1.error());
      if (*s1) return out;
      auto s2 = emitList(cdata->virtualMethods);
      if (!s2.hasValue()) return err(s2.error());
      if (*s2) return out;
    }
  }
  return out;
}

Result<std::vector<std::string>> DexWorkspace::listStrings(std::string_view filter,
                                                           std::size_t limit) {
  if (auto r = ensureAllDexesLoaded(); !r.hasValue()) return err(r.error());
  std::vector<std::string> out;
  for (const auto& u : units_) {
    const uint32_t n = u.view.header().stringIdsSize;
    for (uint32_t i = 0; i < n; ++i) {
      auto s = u.view.string(i);
      if (!s.hasValue()) return err(s.error());
      if (!filter.empty() && !matchCI(*s, filter)) continue;
      out.push_back(std::move(*s));
      if (limit > 0 && out.size() >= limit) return out;
    }
  }
  return out;
}

Result<RefSearchResult> DexWorkspace::findRefs(const RefQuery& query, unsigned threads) {
  if (auto r = ensureAllDexesLoaded(); !r.hasValue()) return err(r.error());
  const std::size_t nUnits = units_.size();
  if (nUnits == 0) {
    return RefSearchResult{};
  }

  // Ensure per-DEX 16B bucket caches exist for code queries.
  const bool needsBuckets =
      query.kind != RefQueryKind::Extends && query.kind != RefQueryKind::Implements;
  if (needsBuckets) {
    std::lock_guard<std::mutex> lock(mutex_);
    for (auto& u : units_) {
      if (!u.buckets.has_value()) {
        auto b = DexInsnBucketIndex::build(u.view);
        if (!b.hasValue()) return err(b.error());
        u.buckets = std::move(*b);
      }
    }
  }

  std::vector<RefSearchResult> perUnit(nUnits);
  std::vector<std::optional<Diag>> errors(nUnits);
  const unsigned hw = threads > 0 ? threads : std::max(1u, std::thread::hardware_concurrency());
  const unsigned numWorkers = static_cast<unsigned>(std::min<std::size_t>(hw, nUnits));

  if (numWorkers <= 1) {
    for (std::size_t i = 0; i < nUnits; ++i) {
      const DexInsnBucketIndex* bptr = units_[i].buckets.has_value() ? &*units_[i].buckets : nullptr;
      auto r = findRefsInDex(units_[i].view, query, bptr);
      if (!r.hasValue()) errors[i] = r.error();
      else perUnit[i] = std::move(*r);
    }
  } else {
    std::atomic<std::size_t> next{0};
    std::vector<std::thread> workers;
    workers.reserve(numWorkers);
    for (unsigned w = 0; w < numWorkers; ++w) {
      workers.emplace_back([&]() {
        for (;;) {
          const std::size_t i = next.fetch_add(1);
          if (i >= nUnits) break;
          const DexInsnBucketIndex* bptr =
              units_[i].buckets.has_value() ? &*units_[i].buckets : nullptr;
          auto r = findRefsInDex(units_[i].view, query, bptr);
          if (!r.hasValue()) errors[i] = r.error();
          else perUnit[i] = std::move(*r);
        }
      });
    }
    for (auto& t : workers) t.join();
  }

  RefSearchResult merged;
  for (std::size_t i = 0; i < nUnits; ++i) {
    if (errors[i].has_value()) return err(*errors[i]);
    for (auto& c : perUnit[i].matchingClasses) {
      merged.matchingClasses.push_back(std::move(c));
      if (query.limit > 0 && merged.matchingClasses.size() >= query.limit) {
        return merged;
      }
    }
    for (auto& h : perUnit[i].codeRefs) {
      merged.codeRefs.push_back(std::move(h));
      if (query.limit > 0 && merged.codeRefs.size() >= query.limit) {
        return merged;
      }
    }
  }
  return merged;
}

Result<std::optional<std::pair<std::size_t, uint32_t>>> DexWorkspace::findClass(
    std::string_view className) {
  if (auto r = ensureAllDexesLoaded(); !r.hasValue()) return err(r.error());
  for (std::size_t i = 0; i < units_.size(); ++i) {
    if (auto ci = units_[i].view.findClassDef(className); ci.has_value()) {
      return std::optional<std::pair<std::size_t, uint32_t>>{std::make_pair(i, *ci)};
    }
  }
  return std::optional<std::pair<std::size_t, uint32_t>>{std::nullopt};
}

Result<std::optional<DexMethodRef>> DexWorkspace::findMethod(std::string_view className,
                                                             std::string_view methodName,
                                                             std::string_view protoFilter) {
  auto listRes = listMethods(className, methodName, 0, 0);
  if (!listRes.hasValue()) return err(listRes.error());
  for (auto& m : *listRes) {
    if (m.methodName != methodName) continue;
    if (!protoFilter.empty() && m.proto != protoFilter) continue;
    return std::optional<DexMethodRef>{std::move(m)};
  }
  return std::optional<DexMethodRef>{std::nullopt};
}

}  // namespace xdec::dex
