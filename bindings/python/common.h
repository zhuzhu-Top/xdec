#pragma once

#include <pybind11/pybind11.h>

#include <cstddef>
#include <cstdint>
#include <format>
#include <functional>
#include <memory>
#include <optional>
#include <span>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/devirt/memory.h"
#include "xdec/emit/ast.h"
#include "xdec/il/function.h"
#include "xdec/support/result.h"
#include "xdec/support/target.h"

namespace xdec::binary {
class BinaryImage;
}

namespace xdec::spec {
class SpecEngine;
}

namespace xdec::analysis {
class LazyTableIndex;
class WriteFreeDataIndex;
class CallSiteFacts;
}

namespace xdec::decompile {
struct ProgramAnalysisResult;
}

namespace xdec::pybind {

namespace py = pybind11;

template <typename T>
inline T unwrap(xdec::Result<T> res) {
  if (!res) {
    throw std::runtime_error(res.error().format());
  }
  return std::move(*res);
}

inline void unwrapVoid(xdec::Result<void> res) {
  if (!res) {
    throw std::runtime_error(res.error().format());
  }
}

template <typename HandleT>
inline void bindHandle(py::module_& m, const char* name) {
  py::class_<HandleT>(m, name)
      .def(py::init<>())
      .def(py::init<uint32_t>())
      .def_property_readonly("index", &HandleT::index)
      .def_property_readonly("valid", &HandleT::valid)
      .def("__eq__", [](const HandleT& a, const HandleT& b) { return a == b; })
      .def("__hash__", [](const HandleT& a) { return std::hash<uint32_t>{}(a.index()); })
      .def("__repr__", [name](const HandleT& a) {
        return a.valid() ? std::format("{}({})", name, a.index())
                         : std::format("{}(invalid)", name);
      });
}

/// Movable owner for an `il::Function` shared across Python wrappers.
struct PyFunctionBox {
  std::unique_ptr<xdec::il::Function> fn;

  [[nodiscard]] const xdec::il::Function& ref() const {
    if (!fn) {
      throw std::runtime_error("il::Function has already been moved into decompile_from_il()");
    }
    return *fn;
  }

  [[nodiscard]] xdec::il::Function& mutRef() {
    if (!fn) {
      throw std::runtime_error("il::Function has already been moved into decompile_from_il()");
    }
    return *fn;
  }
};

struct PyDecompileResult {
  std::string cText;
  std::shared_ptr<xdec::emit::HlFunction> ast;
  std::shared_ptr<PyFunctionBox> il;
  std::size_t labeledBlocks = 0;
};

class PyImage;

class PyLayeredMemory {
 public:
  PyLayeredMemory() = default;

  void addOverlay(uint64_t baseVa, const py::bytes& data, bool immutable = true) {
    const std::string raw = data;
    std::vector<uint8_t> vec(raw.begin(), raw.end());
    layered_.addOverlay(baseVa, std::move(vec), immutable);
  }

  [[nodiscard]] py::bytes readBytes(uint64_t va, std::size_t size) const {
    std::string buf(size, '\0');
    unwrapVoid(layered_.read(
        va, std::span<std::byte>(reinterpret_cast<std::byte*>(buf.data()), buf.size())));
    return py::bytes(buf);
  }

  [[nodiscard]] bool isImmutable(uint64_t va, uint64_t size) const {
    return layered_.isImmutable(va, size);
  }

  [[nodiscard]] const xdec::devirt::LayeredByteReader& native() const noexcept { return layered_; }
  [[nodiscard]] xdec::devirt::LayeredByteReader& nativeMut() noexcept { return layered_; }

 private:
  xdec::devirt::LayeredByteReader layered_;
  friend class PyImage;
};

class PyImage {
 public:
  PyImage();
  ~PyImage();

  static std::shared_ptr<PyImage> open(const std::string& path);
  static std::shared_ptr<PyImage> fromBinaryImage(
      std::shared_ptr<xdec::binary::BinaryImage> image);

  [[nodiscard]] xdec::Arch arch() const noexcept;
  [[nodiscard]] uint64_t entry() const noexcept;
  [[nodiscard]] py::dict info() const;
  [[nodiscard]] py::list sections() const;
  [[nodiscard]] py::list symbols(const std::string& grep = "", const std::string& kind = "",
                                 std::size_t limit = 200) const;
  [[nodiscard]] py::list functions(const std::string& grep = "", std::size_t limit = 200) const;
  [[nodiscard]] py::list strings(const std::string& grep = "", std::size_t minLen = 4,
                                 std::size_t limit = 200) const;
  [[nodiscard]] py::list objc(const std::string& cls = "", const std::string& sel = "",
                              std::size_t limit = 200) const;
  [[nodiscard]] py::list xrefs(uint64_t targetVa, std::size_t limit = 200) const;
  [[nodiscard]] py::list callers(uint64_t targetVa, unsigned depth = 1,
                                 std::size_t limit = 100) const;
  [[nodiscard]] py::list callees(uint64_t funcVa) const;
  [[nodiscard]] py::list disasm(uint64_t va, std::size_t count = 20) const;
  [[nodiscard]] py::list data(uint64_t va, std::size_t count = 16) const;
  [[nodiscard]] py::dict coverage(std::size_t limit = 20) const;
  [[nodiscard]] py::bytes readBytes(uint64_t va, std::size_t size) const;
  [[nodiscard]] uint8_t readU8(uint64_t va) const;
  [[nodiscard]] uint16_t readU16(uint64_t va) const;
  [[nodiscard]] uint32_t readU32(uint64_t va) const;
  [[nodiscard]] uint64_t readU64(uint64_t va) const;
  [[nodiscard]] std::string readCString(uint64_t va, std::size_t maxLen = 512) const;
  [[nodiscard]] std::optional<std::string> symbolAt(uint64_t va) const;
  [[nodiscard]] std::optional<uint64_t> findSymbol(const std::string& name) const;
  [[nodiscard]] std::shared_ptr<PyLayeredMemory> makeLayeredMemory(
      bool foldWriteFreeData = false, bool bindSymbolicImports = false) const;
  [[nodiscard]] std::unordered_map<uint64_t, std::string> symbolicImportMap() const;
  [[nodiscard]] bool isWriteFreeData(uint64_t va, uint64_t size = 8) const;
  [[nodiscard]] std::shared_ptr<PyFunctionBox> lift(
      uint64_t entryVa, const std::vector<uint64_t>& extraEntries = {});
  [[nodiscard]] PyDecompileResult decompile(
      const py::object& entryOrName, bool structuredExprs = true, bool allowUnresolved = true,
      unsigned maxRounds = 8, uint64_t maxSpan = 0, bool captureAst = true,
      const std::shared_ptr<xdec::analysis::CallSiteFacts>& callsiteFacts = nullptr,
      const std::shared_ptr<PyLayeredMemory>& memory = nullptr,
      bool foldWriteFreeData = true, const std::string& lang = "c");
  [[nodiscard]] std::shared_ptr<xdec::decompile::ProgramAnalysisResult> analyzeProgram(
      const std::vector<uint64_t>& roots, std::size_t maxFunctions = 128, unsigned maxDepth = 6,
      unsigned perFunctionRounds = 4);
  [[nodiscard]] std::vector<uint64_t> discoverRoots() const;

 private:
  [[nodiscard]] uint64_t resolveEntryVa(const py::object& entryOrName) const;
  [[nodiscard]] const xdec::spec::SpecEngine& ensureEngine() const;
  [[nodiscard]] std::shared_ptr<const xdec::analysis::WriteFreeDataIndex>
  ensureWriteFreeData() const;
  [[nodiscard]] std::shared_ptr<const xdec::analysis::LazyTableIndex>
  ensureLazyTables() const;

  std::shared_ptr<xdec::binary::BinaryImage> image_;
  mutable std::unique_ptr<xdec::spec::SpecEngine> engine_;
  mutable std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> writeFreeData_;
  mutable std::shared_ptr<const xdec::analysis::LazyTableIndex> lazyTables_;
  mutable xdec::ReturnSitesQuery returnSites_;
};

// Domain module registration entry points.
void bindIl(py::module_& m);
void bindAst(py::module_& m);
void bindAnalysis(py::module_& m);
void bindDevirt(py::module_& m);
void bindImage(py::module_& m);
void bindDex(py::module_& m);
void bindExec(py::module_& m);
void bindHelp(py::module_& m);
[[nodiscard]] std::string helpTextForTopic(std::string_view topic);
void registerXdecModule(py::module_& m);

}  // namespace xdec::pybind
