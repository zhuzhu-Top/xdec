#include <pybind11/stl.h>

#include <cstddef>
#include <filesystem>
#include <fstream>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

#include "common.h"
#include "xdec/decompile/from_il.h"
#include "xdec/passes/builtin.h"
#include "xdec/wasm/wasm_lift.h"

namespace xdec::pybind {

namespace {

[[nodiscard]] std::string valTypeName(xdec::wasm::ValType vt) {
  switch (vt) {
    case xdec::wasm::ValType::I32: return "i32";
    case xdec::wasm::ValType::I64: return "i64";
    case xdec::wasm::ValType::F32: return "f32";
    case xdec::wasm::ValType::F64: return "f64";
    case xdec::wasm::ValType::V128: return "v128";
    case xdec::wasm::ValType::FuncRef: return "funcref";
    case xdec::wasm::ValType::ExternRef: return "externref";
  }
  return "unknown";
}

struct PyWasmLifted {
  std::shared_ptr<PyFunctionBox> il;
  xdec::analysis::AbiSpec abi;
  std::string name;
  uint64_t memBaseVa = 0x10000000ULL;
};

class PyWasmModule {
 public:
  explicit PyWasmModule(xdec::wasm::WasmModule mod) : mod_(std::move(mod)) {}

  static std::shared_ptr<PyWasmModule> open(const std::string& path) {
    std::ifstream ifs(path, std::ios::binary | std::ios::ate);
    if (!ifs) {
      throw std::runtime_error("failed to open wasm file: " + path);
    }
    const auto sz = static_cast<std::size_t>(ifs.tellg());
    ifs.seekg(0, std::ios::beg);
    std::vector<std::byte> buf(sz);
    if (sz > 0 && !ifs.read(reinterpret_cast<char*>(buf.data()), static_cast<std::streamsize>(sz))) {
      throw std::runtime_error("failed to read wasm file: " + path);
    }
    return std::make_shared<PyWasmModule>(unwrap(xdec::wasm::parseModule(buf)));
  }

  static std::shared_ptr<PyWasmModule> fromBytes(const py::bytes& data) {
    const std::string raw = data;
    std::span<const std::byte> span{reinterpret_cast<const std::byte*>(raw.data()), raw.size()};
    return std::make_shared<PyWasmModule>(unwrap(xdec::wasm::parseModule(span)));
  }

  [[nodiscard]] py::dict info() const {
    py::dict d;
    d["num_types"] = mod_.types.size();
    d["num_imports"] = mod_.imports.size();
    d["num_imported_funcs"] = mod_.numImportedFuncs;
    d["num_imported_globals"] = mod_.numImportedGlobals;
    d["num_functions"] = mod_.functions.size();
    d["num_globals"] = mod_.globals.size();
    d["num_data_segments"] = mod_.dataSegments.size();
    d["num_elements"] = mod_.elements.size();
    d["initial_memory_pages"] = mod_.initialMemoryPages;
    if (mod_.startFuncIndex.has_value()) {
      d["start_func"] = *mod_.startFuncIndex;
    } else {
      d["start_func"] = py::none();
    }
    return d;
  }

  [[nodiscard]] py::list listFunctions(const std::string& grep = "", std::size_t limit = 200) const {
    py::list out;
    for (const auto& fn : mod_.functions) {
      const std::string name = mod_.funcName(fn.funcIndex);
      if (!grep.empty() && name.find(grep) == std::string::npos) {
        continue;
      }
      py::dict d;
      d["code_index"] = fn.codeIndex;
      d["func_index"] = fn.funcIndex;
      d["name"] = name;
      d["export_name"] = fn.exportName;
      d["debug_name"] = fn.debugName;
      d["code_size"] = fn.code.size();
      py::list params;
      py::list results;
      if (fn.typeIndex < mod_.types.size()) {
        for (const auto vt : mod_.types[fn.typeIndex].params) {
          params.append(valTypeName(vt));
        }
        for (const auto vt : mod_.types[fn.typeIndex].results) {
          results.append(valTypeName(vt));
        }
      }
      d["params"] = std::move(params);
      d["results"] = std::move(results);
      out.append(std::move(d));
      if (limit > 0 && py::len(out) >= limit) {
        break;
      }
    }
    return out;
  }

  [[nodiscard]] py::list listImports() const {
    py::list out;
    for (const auto& imp : mod_.imports) {
      py::dict d;
      d["module"] = imp.module;
      d["name"] = imp.name;
      d["kind"] = imp.kind;
      d["type_index"] = imp.typeIndex;
      out.append(std::move(d));
    }
    return out;
  }

  [[nodiscard]] py::list listDataSegments() const {
    py::list out;
    for (const auto& seg : mod_.dataSegments) {
      py::dict d;
      d["mem_index"] = seg.memIndex;
      d["offset"] = seg.offset;
      d["passive"] = seg.passive;
      d["size"] = seg.data.size();
      d["data"] = py::bytes(reinterpret_cast<const char*>(seg.data.data()), seg.data.size());
      out.append(std::move(d));
    }
    return out;
  }

  [[nodiscard]] PyWasmLifted liftFunction(const py::object& indexOrName,
                                          uint64_t memBaseVa = 0x10000000ULL) const {
    const std::size_t codeIdx = resolveCodeIndex(indexOrName);
    auto lifted = unwrap(xdec::wasm::liftFunction(mod_, codeIdx, memBaseVa));
    auto box = std::make_shared<PyFunctionBox>();
    box->ownedRegisters = std::shared_ptr<xdec::il::RegisterFile>(std::move(lifted.registers));
    box->fn = std::move(lifted.function);
    return PyWasmLifted{std::move(box), std::move(lifted.abi), std::move(lifted.name),
                        lifted.memBaseVa};
  }

  [[nodiscard]] py::tuple buildMemory(uint64_t memBaseVa = 0x10000000ULL,
                                      bool immutableData = false) const {
    auto layout = xdec::wasm::buildMemory(mod_, memBaseVa, immutableData);
    auto mem = std::make_shared<PyLayeredMemory>();
    mem->nativeMut() = std::move(layout.layeredMemory);
    std::vector<xdec::devirt::MemoryRegion> regions;
    for (const auto& r : layout.regions.regions()) {
      regions.push_back(r);
    }
    return py::make_tuple(std::move(mem), std::move(regions));
  }

  [[nodiscard]] PyDecompileResult decompileFunction(
      const py::object& indexOrName, uint64_t memBaseVa = 0x10000000ULL,
      bool immutableData = false, bool structuredExprs = true, bool captureAst = true,
      const std::unordered_map<std::string, std::string>& names = {}) const {
    const std::size_t codeIdx = resolveCodeIndex(indexOrName);
    auto lifted = unwrap(xdec::wasm::liftFunction(mod_, codeIdx, memBaseVa));
    auto regOwner = std::shared_ptr<xdec::il::RegisterFile>(std::move(lifted.registers));

    auto layout = xdec::wasm::buildMemory(mod_, memBaseVa, immutableData);
    auto typeDb = xdec::wasm::buildTypeDatabase(mod_, names);

    xdec::pass::Registry reg;
    xdec::passes::registerBuiltinPasses(reg);

    xdec::decompile::DecompileFromILOptions opts;
    opts.abi = lifted.abi;
    opts.layeredMemory = &layout.layeredMemory;
    opts.regions = &layout.regions;
    opts.types = &typeDb;
    (void)structuredExprs;
    opts.captureAst = captureAst;
    opts.names = xdec::wasm::makeSymbolResolver(mod_, names);

    auto res = unwrap(xdec::decompile::decompileFromIL(std::move(lifted.function), reg, opts));
    auto box = std::make_shared<PyFunctionBox>();
    box->ownedRegisters = std::move(regOwner);
    box->fn = std::move(res.function);

    PyDecompileResult out;
    out.cText = xdec::wasm::annotateHostImports(mod_, std::move(res.cSource), names);
    out.il = std::move(box);
    out.labeledBlocks = res.report.labeledBlockCount;
    if (res.ast.has_value()) {
      out.ast = std::make_shared<xdec::emit::HlFunction>(std::move(*res.ast));
    }
    return out;
  }

 private:
  [[nodiscard]] std::size_t resolveCodeIndex(const py::object& indexOrName) const {
    if (py::isinstance<py::int_>(indexOrName)) {
      const auto idx = indexOrName.cast<std::size_t>();
      if (idx >= mod_.functions.size()) {
        throw std::out_of_range("wasm code_index out of range");
      }
      return idx;
    }
    if (py::isinstance<py::str>(indexOrName)) {
      const auto name = indexOrName.cast<std::string>();
      const auto found = mod_.findCodeIndexByName(name);
      if (!found.has_value()) {
        throw std::runtime_error("wasm function not found: " + name);
      }
      return *found;
    }
    throw std::invalid_argument("expected int code_index or str function name");
  }

  xdec::wasm::WasmModule mod_;
};

}  // namespace

void bindWasm(py::module_& m) {
  auto m_wasm = m.def_submodule("wasm", "WebAssembly (WASM) parser, IL lifter, and decompiler");

  py::class_<PyWasmLifted>(m_wasm, "WasmLifted")
      .def_readonly("il", &PyWasmLifted::il)
      .def_readonly("abi", &PyWasmLifted::abi)
      .def_readonly("name", &PyWasmLifted::name)
      .def_readonly("mem_base_va", &PyWasmLifted::memBaseVa);

  py::class_<PyWasmModule, std::shared_ptr<PyWasmModule>>(m_wasm, "WasmModule")
      .def_static("open", &PyWasmModule::open, py::arg("path"))
      .def_static("from_bytes", &PyWasmModule::fromBytes, py::arg("data"))
      .def("info", &PyWasmModule::info)
      .def("list_functions", &PyWasmModule::listFunctions, py::arg("grep") = "",
           py::arg("limit") = 200)
      .def("list_imports", &PyWasmModule::listImports)
      .def("list_data_segments", &PyWasmModule::listDataSegments)
      .def("lift_function", &PyWasmModule::liftFunction, py::arg("index_or_name"),
           py::arg("mem_base_va") = 0x10000000ULL)
      .def("build_memory", &PyWasmModule::buildMemory, py::arg("mem_base_va") = 0x10000000ULL,
           py::arg("immutable_data") = false)
      .def("decompile_function", &PyWasmModule::decompileFunction, py::arg("index_or_name"),
           py::arg("mem_base_va") = 0x10000000ULL, py::arg("immutable_data") = false,
           py::arg("structured_exprs") = true, py::arg("capture_ast") = true,
           py::arg("names") = std::unordered_map<std::string, std::string>{});
}

}  // namespace xdec::pybind
