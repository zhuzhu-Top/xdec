#include "xdec/dex/jni_bridge.h"

#include <algorithm>
#include <format>
#include <unordered_map>

namespace xdec::dex {

namespace {

void appendJniEscaped(std::string& out, std::string_view s) {
  for (const char ch : s) {
    switch (ch) {
      case '_': out.append("_1"); break;
      case ';': out.append("_2"); break;
      case '[': out.append("_3"); break;
      case '/':
      case '.': out.push_back('_'); break;
      default: out.push_back(ch); break;
    }
  }
}

struct DynamicCandidate {
  std::string soName;
  uint64_t fnVa = 0;
  uint64_t tableVa = 0;
};

// Scans data sections of an ELF image for `JNINativeMethod { namePtr, sigPtr, fnPtr }`
// pointer triplets whose strings match a known `(methodName, proto)` pair and whose
// `fnPtr` points into executable code.
void scanRegisterNativesTables(
    const std::string& soName, const binary::BinaryImage& img,
    const std::unordered_map<std::string, std::vector<std::size_t>>& nameSigToMethods,
    std::unordered_map<std::size_t, DynamicCandidate>& resolvedDynamic) {
  const unsigned ptrBytes = pointerBits(img.arch()) / 8u;
  if (ptrBytes != 4u && ptrBytes != 8u) {
    return;
  }
  const uint64_t stride = ptrBytes;
  for (const auto& sec : img.sections()) {
    if (!sec.allocated || sec.code || sec.zeroFilled || sec.size < stride * 3u) {
      continue;
    }
    if (sec.name == ".dynsym" || sec.name == ".dynstr" || sec.name == ".strtab" ||
        sec.name == ".symtab" || sec.name == ".eh_frame" || sec.name == ".rela.dyn" ||
        sec.name == ".rela.plt" || sec.name == ".gnu.hash" || sec.name == ".hash") {
      continue;
    }
    const uint64_t end = sec.va + sec.size - stride * 3u;
    for (uint64_t va = sec.va; va <= end; va += stride) {
      auto fnPtrRes = img.readPointer(va + stride * 2u);
      if (!fnPtrRes.hasValue() || !img.isExecutable(*fnPtrRes)) {
        continue;
      }
      auto namePtrRes = img.readPointer(va);
      auto sigPtrRes = img.readPointer(va + stride);
      if (!namePtrRes.hasValue() || !sigPtrRes.hasValue()) {
        continue;
      }
      if (!img.isMapped(*namePtrRes) || !img.isMapped(*sigPtrRes) ||
          img.isExecutable(*namePtrRes) || img.isExecutable(*sigPtrRes)) {
        continue;
      }
      auto sigStr = img.readCString(*sigPtrRes, 256);
      if (!sigStr.hasValue() || sigStr->empty() || sigStr->front() != '(') {
        continue;
      }
      auto nameStr = img.readCString(*namePtrRes, 256);
      if (!nameStr.hasValue() || nameStr->empty()) {
        continue;
      }
      const std::string key = *nameStr + "\n" + *sigStr;
      if (const auto it = nameSigToMethods.find(key); it != nameSigToMethods.end()) {
        for (const std::size_t idx : it->second) {
          resolvedDynamic.try_emplace(idx, DynamicCandidate{soName, *fnPtrRes, va});
        }
      }
    }
  }
}

}  // namespace

std::string mangleJniStaticName(std::string_view classDescriptor, std::string_view methodName,
                                std::string_view protoDescriptor, bool includeOverloadSig) {
  std::string_view cls = classDescriptor;
  if (cls.size() >= 2 && cls.front() == 'L' && cls.back() == ';') {
    cls = cls.substr(1, cls.size() - 2);
  }
  std::string out = "Java_";
  appendJniEscaped(out, cls);
  out.push_back('_');
  appendJniEscaped(out, methodName);
  if (includeOverloadSig && !protoDescriptor.empty()) {
    const auto open = protoDescriptor.find('(');
    const auto close = protoDescriptor.find(')');
    if (open != std::string_view::npos && close != std::string_view::npos && close > open) {
      out.append("__");
      appendJniEscaped(out, protoDescriptor.substr(open + 1, close - open - 1));
    }
  }
  return out;
}

Result<std::vector<JniBinding>> resolveJniBridges(
    DexWorkspace& workspace,
    const std::vector<std::pair<std::string, const binary::BinaryImage*>>& nativeLibs,
    std::string_view classFilter) {
  auto nativeMethodsRes = workspace.listMethods(classFilter, {}, kAccNative, 0);
  if (!nativeMethodsRes.hasValue()) {
    return err(nativeMethodsRes.error());
  }
  const auto& nativeMethods = *nativeMethodsRes;

  // Index exported/defined function symbols across all provided `.so` images.
  struct ExportTarget {
    std::string soName;
    std::string symName;
    uint64_t va = 0;
  };
  std::unordered_map<std::string, ExportTarget> exportMap;
  for (const auto& [soName, img] : nativeLibs) {
    if (img == nullptr) continue;
    for (const auto& sym : img->symbols()) {
      if (sym.defined && sym.va != 0 && !sym.name.empty() &&
          (sym.name.starts_with("Java_") || sym.name == "JNI_OnLoad")) {
        exportMap.try_emplace(sym.name, ExportTarget{soName, sym.name, sym.va});
      }
    }
  }

  // Prepare lookup table for dynamic RegisterNatives matching.
  std::unordered_map<std::string, std::vector<std::size_t>> nameSigToMethods;
  for (std::size_t i = 0; i < nativeMethods.size(); ++i) {
    const auto& m = nativeMethods[i];
    nameSigToMethods[m.methodName + "\n" + m.proto].push_back(i);
  }

  std::unordered_map<std::size_t, DynamicCandidate> dynamicHits;
  for (const auto& [soName, img] : nativeLibs) {
    if (img == nullptr) continue;
    scanRegisterNativesTables(soName, *img, nameSigToMethods, dynamicHits);
  }

  std::vector<JniBinding> out;
  out.reserve(nativeMethods.size());
  for (std::size_t i = 0; i < nativeMethods.size(); ++i) {
    const auto& m = nativeMethods[i];
    JniBinding b;
    b.classDescriptor = m.classDescriptor;
    b.methodName = m.methodName;
    b.protoDescriptor = m.proto;
    b.javaDescriptor = m.fullDescriptor;

    const std::string longName =
        mangleJniStaticName(m.classDescriptor, m.methodName, m.proto, true);
    const std::string shortName =
        mangleJniStaticName(m.classDescriptor, m.methodName, m.proto, false);

    if (const auto it = exportMap.find(longName); it != exportMap.end()) {
      b.resolutionKind = "exact_export";
      b.soName = it->second.soName;
      b.nativeSymbol = it->second.symName;
      b.nativeVa = it->second.va;
    } else if (const auto it2 = exportMap.find(shortName); it2 != exportMap.end()) {
      b.resolutionKind = "exact_export";
      b.soName = it2->second.soName;
      b.nativeSymbol = it2->second.symName;
      b.nativeVa = it2->second.va;
    } else if (const auto dit = dynamicHits.find(i); dit != dynamicHits.end()) {
      b.resolutionKind = "register_natives_table";
      b.soName = dit->second.soName;
      b.nativeVa = dit->second.fnVa;
      b.tableSlotVa = dit->second.tableVa;
    } else {
      b.resolutionKind = "unresolved";
    }
    out.push_back(std::move(b));
  }
  return out;
}

}  // namespace xdec::dex
