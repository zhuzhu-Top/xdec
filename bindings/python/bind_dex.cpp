#include <pybind11/stl.h>

#include <algorithm>
#include <cctype>
#include <memory>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#include "common.h"
#include "xdec/binary/image.h"
#include "xdec/dex/axml_decoder.h"
#include "xdec/dex/dex_decode.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/dex/jni_bridge.h"

namespace xdec::pybind {

namespace {

class PyDexWorkspace {
 public:
  explicit PyDexWorkspace(std::unique_ptr<xdec::dex::DexWorkspace> ws) : ws_(std::move(ws)) {}

  static std::shared_ptr<PyDexWorkspace> open(const std::string& path) {
    return std::make_shared<PyDexWorkspace>(unwrap(xdec::dex::DexWorkspace::openFile(path)));
  }

  static std::shared_ptr<PyDexWorkspace> fromDexBytes(const py::bytes& data) {
    const std::string raw = data;
    return std::make_shared<PyDexWorkspace>(unwrap(xdec::dex::DexWorkspace::fromDexBytes(
        std::span<const uint8_t>{reinterpret_cast<const uint8_t*>(raw.data()), raw.size()})));
  }

  static std::shared_ptr<PyDexWorkspace> fromApkBytes(const py::bytes& data) {
    const std::string raw = data;
    return std::make_shared<PyDexWorkspace>(unwrap(xdec::dex::DexWorkspace::fromApkBytes(
        std::span<const uint8_t>{reinterpret_cast<const uint8_t*>(raw.data()), raw.size()})));
  }

  [[nodiscard]] bool isApk() const noexcept { return ws_->isApk(); }

  [[nodiscard]] py::dict info() const {
    const auto s = ws_->summary();
    py::dict d;
    d["is_apk"] = s.isApk;
    d["dex_names"] = s.dexNames;
    d["native_libs"] = s.nativeLibs;
    d["has_manifest"] = s.hasManifest;
    return d;
  }

  [[nodiscard]] std::vector<std::string> nativeLibs() const {
    return ws_->summary().nativeLibs;
  }

  [[nodiscard]] std::string decodeManifest() const { return unwrap(ws_->decodeManifest()); }

  [[nodiscard]] std::vector<std::string> listClasses(const std::string& prefix = "",
                                                     const std::string& grep = "",
                                                     bool hasNativeOnly = false,
                                                     std::size_t limit = 0) {
    return unwrap(ws_->listClasses(prefix, grep, hasNativeOnly, limit));
  }

  [[nodiscard]] py::list listMethods(const std::string& className = "",
                                     const std::string& grep = "", bool hasNativeOnly = false,
                                     std::size_t limit = 200) {
    const uint32_t reqFlags = hasNativeOnly ? xdec::dex::kAccNative : 0u;
    const auto methods = unwrap(ws_->listMethods(className, grep, reqFlags, limit));
    py::list out;
    for (const auto& m : methods) {
      py::dict d;
      d["class"] = m.classDescriptor;
      d["name"] = m.methodName;
      d["proto"] = m.proto;
      d["descriptor"] = m.fullDescriptor;
      d["access_flags"] = m.accessFlags;
      d["has_code"] = (m.codeOff != 0);
      out.append(std::move(d));
    }
    return out;
  }

  [[nodiscard]] std::vector<std::string> listStrings(const std::string& filter = "",
                                                     std::size_t limit = 0) {
    return unwrap(ws_->listStrings(filter, limit));
  }

  [[nodiscard]] py::dict findXrefs(const std::string& kind, const std::string& query,
                                   const std::string& className = "", bool caseInsensitive = false,
                                   std::size_t limit = 200) {
    xdec::dex::RefQuery q;
    if (kind == "string") {
      q.kind = xdec::dex::RefQueryKind::String;
    } else if (kind == "type") {
      q.kind = xdec::dex::RefQueryKind::Type;
    } else if (kind == "method") {
      q.kind = xdec::dex::RefQueryKind::Method;
    } else if (kind == "field") {
      q.kind = xdec::dex::RefQueryKind::Field;
    } else if (kind == "extends") {
      q.kind = xdec::dex::RefQueryKind::Extends;
    } else if (kind == "impl" || kind == "implements") {
      q.kind = xdec::dex::RefQueryKind::Implements;
    } else {
      throw std::runtime_error("unknown DEX xref kind: " + kind);
    }
    q.target = query;
    q.className = className;
    q.caseInsensitive = caseInsensitive;
    q.limit = limit;
    const auto res = unwrap(ws_->findRefs(q));
    py::dict out;
    out["matching_classes"] = res.matchingClasses;
    py::list refs;
    for (const auto& h : res.codeRefs) {
      py::dict d;
      d["method"] = h.methodDescriptor;
      d["pc"] = h.insnPc;
      d["opcode"] = h.opcode;
      refs.append(std::move(d));
    }
    out["code_refs"] = std::move(refs);
    return out;
  }

  [[nodiscard]] std::string disasmMethod(const std::string& className,
                                         const std::string& methodName) {
    const auto m = unwrap(ws_->findMethod(className, methodName));
    if (!m.has_value() || m->codeOff == 0) {
      throw std::runtime_error("DEX method with code not found: " + className + "::" + methodName);
    }
    const auto& view = ws_->unitView(m->unitIndex);
    const auto code = unwrap(view.parseCodeItem(m->codeOff));
    return unwrap(xdec::dex::disassembleMethod(view, m->methodIdx, code));
  }

  [[nodiscard]] std::string decompileClass(const std::string& className, bool deep = false,
                                           bool dumpIl = false) {
    const auto loc = unwrap(ws_->findClass(className));
    if (!loc.has_value()) {
      throw std::runtime_error("DEX class not found: " + className);
    }
    xdec::dex::DexDecompileOptions opts;
    opts.forceDeep = deep;
    opts.dumpIl = dumpIl;
    return unwrap(xdec::dex::decompileDexClass(ws_->unitView(loc->first), loc->second, opts,
                                               ws_.get()))
        .source;
  }

  [[nodiscard]] std::string decompileMethod(const std::string& className,
                                            const std::string& methodName, bool deep = false,
                                            bool dumpIl = false) {
    const auto m = unwrap(ws_->findMethod(className, methodName));
    if (!m.has_value() || m->codeOff == 0) {
      throw std::runtime_error("DEX method with code not found: " + className + "::" + methodName);
    }
    const auto& view = ws_->unitView(m->unitIndex);
    const auto code = unwrap(view.parseCodeItem(m->codeOff));
    xdec::dex::DexDecompileOptions opts;
    opts.forceDeep = deep;
    opts.dumpIl = dumpIl;
    return unwrap(xdec::dex::decompileDexMethod(view, m->methodIdx, m->accessFlags, code, opts,
                                                ws_.get()))
        .source;
  }

  [[nodiscard]] std::shared_ptr<PyImage> openSo(const std::string& libName) {
    const auto img = loadEmbeddedSo(libName);
    return PyImage::fromBinaryImage(img);
  }

  [[nodiscard]] py::list jniBridges(const std::string& classFilter = "",
                                    const std::string& libFilter = "") {
    if (!ws_->isApk() || ws_->apk() == nullptr) {
      throw std::runtime_error("jni_bridges requires an APK archive");
    }
    std::vector<std::pair<std::string, const xdec::binary::BinaryImage*>> loaded;
    for (const std::string& lib : ws_->summary().nativeLibs) {
      if (!libFilter.empty() && lib.find(libFilter) == std::string::npos) continue;
      if (lib.find("arm64-v8a") == std::string::npos && libFilter.empty()) continue;
      try {
        auto img = loadEmbeddedSo(lib);
        loaded.emplace_back(lib, img.get());
      } catch (...) {
      }
    }
    const auto bindings = unwrap(xdec::dex::resolveJniBridges(*ws_, loaded, classFilter));
    py::list out;
    for (const auto& b : bindings) {
      py::dict d;
      d["class"] = b.classDescriptor;
      d["method"] = b.methodName;
      d["proto"] = b.protoDescriptor;
      d["java_descriptor"] = b.javaDescriptor;
      d["resolution"] = b.resolutionKind;
      d["so_name"] = b.soName;
      d["native_symbol"] = b.nativeSymbol;
      d["native_va"] = b.nativeVa;
      d["table_slot_va"] = b.tableSlotVa;
      out.append(std::move(d));
    }
    return out;
  }

 private:
  [[nodiscard]] std::shared_ptr<xdec::binary::BinaryImage> loadEmbeddedSo(
      const std::string& query) {
    if (!ws_->isApk() || ws_->apk() == nullptr) {
      throw std::runtime_error("open_so requires an APK archive");
    }
    std::string chosen;
    for (const std::string& lib : ws_->summary().nativeLibs) {
      if (lib == query || lib.ends_with("/" + query)) {
        if (chosen.empty() || lib.find("arm64-v8a") != std::string::npos) {
          chosen = lib;
        }
      }
    }
    if (chosen.empty()) {
      throw std::runtime_error("native library not found in APK: " + query);
    }
    if (const auto it = soCache_.find(chosen); it != soCache_.end()) {
      return it->second;
    }
    const auto* entry = ws_->apk()->findEntry(chosen);
    if (entry == nullptr) {
      throw std::runtime_error("APK entry missing: " + chosen);
    }
    std::vector<uint8_t> bytes;
    unwrapVoid(ws_->apk()->inflateFull(*entry, bytes));
    std::vector<std::byte> raw(bytes.size());
    for (std::size_t i = 0; i < bytes.size(); ++i) {
      raw[i] = static_cast<std::byte>(bytes[i]);
    }
    auto buf = xdec::binary::FileBuffer::fromBytes(std::move(raw));
    std::shared_ptr<xdec::binary::BinaryImage> img =
        unwrap(xdec::binary::loadElf(std::move(buf), chosen));
    soCache_.emplace(chosen, img);
    return img;
  }

  std::unique_ptr<xdec::dex::DexWorkspace> ws_;
  std::unordered_map<std::string, std::shared_ptr<xdec::binary::BinaryImage>> soCache_;
};

}  // namespace

void bindDex(py::module_& m) {
  auto m_dex = m.def_submodule("dex", "Android APK/DEX fast inspection and Java decompilation");

  py::class_<PyDexWorkspace, std::shared_ptr<PyDexWorkspace>>(m_dex, "DexWorkspace")
      .def_static("open", &PyDexWorkspace::open, py::arg("path"))
      .def_static("from_dex_bytes", &PyDexWorkspace::fromDexBytes, py::arg("data"))
      .def_static("from_apk_bytes", &PyDexWorkspace::fromApkBytes, py::arg("data"))
      .def_property_readonly("is_apk", &PyDexWorkspace::isApk)
      .def("info", &PyDexWorkspace::info)
      .def("native_libs", &PyDexWorkspace::nativeLibs)
      .def("decode_manifest", &PyDexWorkspace::decodeManifest)
      .def("list_classes", &PyDexWorkspace::listClasses, py::arg("prefix") = "",
           py::arg("grep") = "", py::arg("has_native_only") = false, py::arg("limit") = 0)
      .def("list_methods", &PyDexWorkspace::listMethods, py::arg("class_name") = "",
           py::arg("grep") = "", py::arg("has_native_only") = false, py::arg("limit") = 200)
      .def("list_strings", &PyDexWorkspace::listStrings, py::arg("filter") = "",
           py::arg("limit") = 0)
      .def("find_xrefs", &PyDexWorkspace::findXrefs, py::arg("kind"), py::arg("query"),
           py::arg("class_name") = "", py::arg("case_insensitive") = false,
           py::arg("limit") = 200)
      .def("disasm_method", &PyDexWorkspace::disasmMethod, py::arg("class_name"),
           py::arg("method_name"))
      .def("decompile_class", &PyDexWorkspace::decompileClass, py::arg("class_name"),
           py::arg("deep") = false, py::arg("dump_il") = false)
      .def("decompile_method", &PyDexWorkspace::decompileMethod, py::arg("class_name"),
           py::arg("method_name"), py::arg("deep") = false, py::arg("dump_il") = false)
      .def("open_so", &PyDexWorkspace::openSo, py::arg("lib_name"))
      .def("jni_bridges", &PyDexWorkspace::jniBridges, py::arg("class_filter") = "",
           py::arg("lib_filter") = "");
}

}  // namespace xdec::pybind
