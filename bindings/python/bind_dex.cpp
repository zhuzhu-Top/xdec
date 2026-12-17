#include <pybind11/stl.h>

#include "common.h"
#include "xdec/dex/axml_decoder.h"
#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_findrefs.h"
#include "xdec/dex/dex_workspace.h"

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
  [[nodiscard]] std::string decodeManifest() const { return unwrap(ws_->decodeManifest()); }

  [[nodiscard]] std::vector<std::string> listClasses(const std::string& prefix = "",
                                                     const std::string& grep = "",
                                                     bool hasNativeOnly = false,
                                                     std::size_t limit = 0) {
    return unwrap(ws_->listClasses(prefix, grep, hasNativeOnly, limit));
  }

  [[nodiscard]] std::vector<std::string> listStrings(const std::string& filter = "",
                                                     std::size_t limit = 0) {
    return unwrap(ws_->listStrings(filter, limit));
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

 private:
  std::unique_ptr<xdec::dex::DexWorkspace> ws_;
};

}  // namespace

void bindDex(py::module_& m) {
  auto m_dex = m.def_submodule("dex", "Android APK/DEX fast inspection and Java decompilation");

  py::class_<PyDexWorkspace, std::shared_ptr<PyDexWorkspace>>(m_dex, "DexWorkspace")
      .def_static("open", &PyDexWorkspace::open, py::arg("path"))
      .def_static("from_dex_bytes", &PyDexWorkspace::fromDexBytes, py::arg("data"))
      .def_static("from_apk_bytes", &PyDexWorkspace::fromApkBytes, py::arg("data"))
      .def_property_readonly("is_apk", &PyDexWorkspace::isApk)
      .def("decode_manifest", &PyDexWorkspace::decodeManifest)
      .def("list_classes", &PyDexWorkspace::listClasses, py::arg("prefix") = "",
           py::arg("grep") = "", py::arg("has_native_only") = false, py::arg("limit") = 0)
      .def("list_strings", &PyDexWorkspace::listStrings, py::arg("filter") = "",
           py::arg("limit") = 0)
      .def("decompile_class", &PyDexWorkspace::decompileClass, py::arg("class_name"),
           py::arg("deep") = false, py::arg("dump_il") = false)
      .def("decompile_method", &PyDexWorkspace::decompileMethod, py::arg("class_name"),
           py::arg("method_name"), py::arg("deep") = false, py::arg("dump_il") = false);
}

}  // namespace xdec::pybind
