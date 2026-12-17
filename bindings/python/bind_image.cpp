#include "common.h"

#include <pybind11/stl.h>

#include <array>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "xdec/analysis/abi.h"
#include "xdec/analysis/callsite_facts.h"
#include "xdec/analysis/image_write_free.h"
#include "xdec/api.h"
#include "xdec/binary/image.h"
#include "xdec/binary/macho_metadata.h"
#include "xdec/decompile/program_analyzer.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/compile.h"
#include "xdec/spec/engine.h"
#include "xdec/spec/lift.h"
#include "xdec/spec/parse.h"

namespace xdec::pybind {

namespace {

std::filesystem::path defaultSpecPath() {
  if (const char* fromEnv = std::getenv("XDEC_SPEC");
      fromEnv != nullptr && *fromEnv != '\0') {
    return std::filesystem::path{fromEnv};
  }
  return std::filesystem::path{XDEC_SPEC_DIR} / "arm64.xspec";
}

std::unique_ptr<xdec::spec::SpecEngine> loadDefaultEngine() {
  const std::filesystem::path path = defaultSpecPath();
  auto source = unwrap(xdec::binary::FileBuffer::fromFile(path));
  const std::span<const std::byte> bytes = source.bytes();
  uint32_t magic = 0;
  if (bytes.size() >= sizeof(magic)) {
    std::memcpy(&magic, bytes.data(), sizeof(magic));
  }
  if (magic == xdec::spec::SpecProgram::kMagic) {
    auto prog = unwrap(xdec::spec::deserialize(bytes));
    return std::make_unique<xdec::spec::SpecEngine>(std::move(prog));
  }
  return unwrap(xdec::spec::loadSpecFile(path));
}

}  // namespace

PyImage::PyImage() = default;
PyImage::~PyImage() = default;

std::shared_ptr<PyImage> PyImage::open(const std::string& path) {
  auto img = unwrap(xdec::binary::openBinary(std::filesystem::path{path}));
  auto out = std::make_shared<PyImage>();
  out->image_ = std::move(img);
  return out;
}

xdec::Arch PyImage::arch() const noexcept { return image_->arch(); }
uint64_t PyImage::entry() const noexcept { return image_->entryPoint(); }

py::bytes PyImage::readBytes(uint64_t va, std::size_t size) const {
  std::string buf(size, '\0');
  unwrapVoid(image_->read(
      va, std::span<std::byte>(reinterpret_cast<std::byte*>(buf.data()), buf.size())));
  return py::bytes(buf);
}

std::optional<std::string> PyImage::symbolAt(uint64_t va) const {
  if (const auto* sym = image_->symbolAt(va)) {
    return sym->name;
  }
  return std::nullopt;
}

std::optional<uint64_t> PyImage::findSymbol(const std::string& name) const {
  for (const auto& sym : image_->symbols()) {
    if (sym.defined && sym.name == name) {
      return sym.va;
    }
  }
  return std::nullopt;
}

std::shared_ptr<const xdec::analysis::WriteFreeDataIndex> PyImage::ensureWriteFreeData() const {
  if (!writeFreeData_) {
    if (!engine_) {
      engine_ = loadDefaultEngine();
    }
    writeFreeData_ = std::make_shared<xdec::analysis::WriteFreeDataIndex>(
        xdec::analysis::analyzeImageWriteFreeData(*engine_, *image_));
  }
  return writeFreeData_;
}

std::shared_ptr<const xdec::analysis::LazyTableIndex> PyImage::ensureLazyTables() const {
  if (!lazyTables_) {
    auto wf = ensureWriteFreeData();
    lazyTables_ = std::make_shared<xdec::analysis::LazyTableIndex>(
        xdec::analysis::analyzeImageLazyTables(*engine_, *image_, wf.get()));
  }
  return lazyTables_;
}

bool PyImage::isWriteFreeData(uint64_t va, uint64_t size) const {
  return ensureWriteFreeData()->isWriteFree(va, size);
}

std::unordered_map<uint64_t, std::string> PyImage::symbolicImportMap() const {
  return xdec::analysis::buildSymbolicImportBindings(*image_).syntheticToName;
}

std::shared_ptr<PyLayeredMemory> PyImage::makeLayeredMemory(bool foldWriteFreeData,
                                                            bool bindSymbolicImports) const {
  auto mem = std::make_shared<PyLayeredMemory>();
  auto img = image_;
  auto wf = foldWriteFreeData ? ensureWriteFreeData() : nullptr;
  xdec::ByteReader reader = [img](uint64_t va, std::span<std::byte> out) {
    return img->read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [img, wf](uint64_t va, uint64_t sz) {
    return img->isImmutable(va, sz) || (wf != nullptr && wf->isWriteFree(va, sz));
  };
  facts.executable = [img](uint64_t va) { return img->isExecutable(va); };
  mem->nativeMut().setBase(std::move(reader), std::move(facts));
  if (bindSymbolicImports) {
    const auto bindings = xdec::analysis::buildSymbolicImportBindings(*img);
    for (const auto& [slotVa, targetVa] : bindings.gotPatches) {
      std::vector<uint8_t> raw(8);
      for (unsigned i = 0; i < 8; ++i) {
        raw[i] = static_cast<uint8_t>((targetVa >> (i * 8)) & 0xffu);
      }
      mem->nativeMut().addOverlay(slotVa, std::move(raw), /*immutable=*/true);
    }
  }
  return mem;
}

std::shared_ptr<PyFunctionBox> PyImage::lift(uint64_t entryVa,
                                             const std::vector<uint64_t>& extraEntries) {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  const xdec::binary::BinaryImage& img = *image_;
  xdec::ByteReader reader = [&img](uint64_t va, std::span<std::byte> out) {
    return img.read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [&img](uint64_t va, uint64_t sz) { return img.isImmutable(va, sz); };
  facts.executable = [&img](uint64_t va) { return img.isExecutable(va); };

  auto lifted = unwrap(xdec::spec::liftFunction(*engine_, reader, entryVa, facts));
  if (!extraEntries.empty()) {
    (void)unwrap(
        xdec::spec::liftBlocksInto(*lifted.function, *engine_, reader, extraEntries, facts));
    lifted.function->rebuildEdges();
  }
  lifted.function->setMaturity(xdec::il::Maturity::Cfg);
  auto box = std::make_shared<PyFunctionBox>();
  box->fn = std::move(lifted.function);
  return box;
}

PyDecompileResult PyImage::decompile(
    uint64_t entryVa, bool structuredExprs, bool allowUnresolved, unsigned maxRounds,
    uint64_t maxSpan, bool captureAst,
    const std::shared_ptr<xdec::analysis::CallSiteFacts>& callsiteFacts,
    const std::shared_ptr<PyLayeredMemory>& memory, bool foldWriteFreeData) {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  const xdec::binary::BinaryImage& img = *image_;
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
  auto wf = foldWriteFreeData ? ensureWriteFreeData() : nullptr;
  auto lt = foldWriteFreeData ? ensureLazyTables() : nullptr;

  xdec::ByteReader reader;
  xdec::MemoryFacts facts;
  if (memory) {
    const auto* lm = &memory->native();
    reader = [lm, lt](uint64_t va, std::span<std::byte> out) {
      if (lt != nullptr && lt->read(va, out)) {
        return xdec::ok();
      }
      return lm->read(va, out);
    };
    facts.immutable = [lm, &img, wf, lt](uint64_t va, uint64_t sz) {
      return lm->isImmutable(va, sz) || img.isImmutable(va, sz) ||
             (wf != nullptr && wf->isWriteFree(va, sz)) ||
             (lt != nullptr && lt->isImmutable(va, sz));
    };
  } else {
    reader = [&img, lt](uint64_t va, std::span<std::byte> out) {
      if (lt != nullptr && lt->read(va, out)) {
        return xdec::ok();
      }
      return img.read(va, out);
    };
    facts.immutable = [&img, wf, lt](uint64_t va, uint64_t sz) {
      return img.isImmutable(va, sz) || (wf != nullptr && wf->isWriteFree(va, sz)) ||
             (lt != nullptr && lt->isImmutable(va, sz));
    };
  }
  facts.executable = [&img, lt](uint64_t va) {
    return img.isExecutable(va) || (lt != nullptr && lt->importNameAt(va).has_value());
  };
  if (lt != nullptr && !lt->empty()) {
    facts.pureConstantReturn = [lt](uint64_t calleeVa) { return lt->pureConstantReturn(calleeVa); };
  }
  facts.loader = [&img](uint64_t va) {
    xdec::LoaderValue out;
    if (const auto* reloc = img.relocationAt(va)) {
      if (reloc->hasValue) {
        out.address = reloc->value;
        out.hasAddress = true;
      }
      if (const auto imp = img.importNameAt(va)) {
        out.importName = std::string{*imp};
        out.addend = reloc->addend;
      }
    }
    return out;
  };

  xdec::DecompileOptions opts;
  opts.driver.target = xdec::il::Maturity::Vars;
  opts.driver.maxRounds = maxRounds;
  opts.driver.sealUnresolvedBranches = allowUnresolved;
  if (maxSpan != 0) {
    opts.driver.fence = {entryVa, entryVa + maxSpan, /*enforce=*/true};
  }
  opts.driver.memory = facts;
  if (callsiteFacts && !callsiteFacts->empty()) {
    opts.driver.callSiteFacts = callsiteFacts.get();
  }
  opts.driver.names = [&img, machoMeta, lt](uint64_t va) {
    xdec::pass::SymbolName out;
    if (lt != nullptr) {
      if (const auto imp = lt->importNameAt(va)) {
        out.name = std::string{*imp};
        out.isFunction = true;
        return out;
      }
    }
    if (const auto* sym = img.symbolAt(va)) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.isFunction = true;
        return out;
      }
    }
    return out;
  };
  (void)structuredExprs;
  opts.captureAst = captureAst;
  opts.emit.imageReader = reader;
  opts.emit.symbols = [&img, machoMeta, lt](uint64_t va) {
    xdec::emit::SymbolRef out;
    if (lt != nullptr) {
      if (const auto imp = lt->importNameAt(va)) {
        out.name = std::string{*imp};
        out.isFunction = true;
        return out;
      }
    }
    const xdec::binary::Symbol* sym = img.symbolContaining(va);
    if (sym != nullptr && sym->va == va) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.displayName = m->displayName;
        out.typeEncoding = m->typeEncoding;
        out.isFunction = true;
        return out;
      }
    }
    if (sym != nullptr) {
      out.name = sym->name;
      out.offset = va - sym->va;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
    }
    return out;
  };

  auto res = unwrap(xdec::decompileToC(*engine_, reader, entryVa, registry, opts));
  PyDecompileResult pyRes;
  pyRes.cText = std::move(res.cSource);
  pyRes.labeledBlocks = res.report.labeledBlockCount;
  if (res.ast.has_value()) {
    pyRes.ast = std::make_shared<xdec::emit::HlFunction>(std::move(*res.ast));
  }
  auto box = std::make_shared<PyFunctionBox>();
  box->fn = std::move(res.function);
  pyRes.il = std::move(box);
  return pyRes;
}

std::shared_ptr<xdec::decompile::ProgramAnalysisResult> PyImage::analyzeProgram(
    const std::vector<uint64_t>& roots, std::size_t maxFunctions, unsigned maxDepth,
    unsigned perFunctionRounds) {
  if (!engine_) {
    engine_ = loadDefaultEngine();
  }
  xdec::pass::Registry registry;
  xdec::passes::registerBuiltinPasses(registry);

  const xdec::binary::BinaryImage& img = *image_;
  const auto* machoMeta =
      dynamic_cast<const xdec::binary::MachOMetadata*>(img.formatMetadata());
  xdec::ByteReader reader = [&img](uint64_t va, std::span<std::byte> out) {
    return img.read(va, out);
  };
  xdec::MemoryFacts facts;
  facts.immutable = [&img](uint64_t va, uint64_t sz) { return img.isImmutable(va, sz); };
  facts.executable = [&img](uint64_t va) { return img.isExecutable(va); };
  facts.loader = [&img](uint64_t va) {
    xdec::LoaderValue out;
    if (const auto* reloc = img.relocationAt(va)) {
      if (reloc->hasValue) {
        out.address = reloc->value;
        out.hasAddress = true;
      }
      if (const auto imp = img.importNameAt(va)) {
        out.importName = std::string{*imp};
        out.addend = reloc->addend;
      }
    }
    return out;
  };

  xdec::decompile::ProgramAnalysisOptions opts;
  opts.driver.memory = facts;
  opts.driver.names = [&img, machoMeta](uint64_t va) {
    xdec::pass::SymbolName out;
    if (const auto* sym = img.symbolAt(va)) {
      out.name = sym->name;
      out.isFunction = sym->kind == xdec::binary::SymbolKind::Function;
      return out;
    }
    if (machoMeta != nullptr && img.isExecutable(va)) {
      if (const auto m = machoMeta->objcMethodAt(img, va)) {
        out.name = m->cName;
        out.isFunction = true;
        return out;
      }
    }
    return out;
  };
  opts.maxFunctions = maxFunctions;
  opts.maxDepth = maxDepth;
  opts.perFunctionRounds = perFunctionRounds;

  auto res = unwrap(xdec::decompile::analyzeProgram(*engine_, reader, registry, roots, opts));
  return std::make_shared<xdec::decompile::ProgramAnalysisResult>(std::move(res));
}

std::vector<uint64_t> PyImage::discoverRoots() const {
  if (const auto* machoMeta =
          dynamic_cast<const xdec::binary::MachOMetadata*>(image_->formatMetadata())) {
    auto roots = machoMeta->discoverEntryRoots(*image_);
    if (!roots.empty()) {
      return roots;
    }
  }
  if (image_->entryPoint() != 0) {
    return {image_->entryPoint()};
  }
  return {};
}

void bindImage(py::module_& m) {
  py::class_<xdec::decompile::CallEdge>(m, "CallEdge")
      .def_readonly("caller_va", &xdec::decompile::CallEdge::callerVa)
      .def_readonly("call_site_va", &xdec::decompile::CallEdge::callSiteVa)
      .def_readonly("callee_va", &xdec::decompile::CallEdge::calleeVa);

  py::class_<xdec::decompile::FunctionSummary>(m, "FunctionSummary")
      .def_readonly("entry_va", &xdec::decompile::FunctionSummary::entryVa)
      .def_readonly("min_depth", &xdec::decompile::FunctionSummary::minDepth)
      .def_readonly("visits", &xdec::decompile::FunctionSummary::visits)
      .def_readonly("block_count", &xdec::decompile::FunctionSummary::blockCount)
      .def_readonly("unresolved_branches", &xdec::decompile::FunctionSummary::unresolvedBranches)
      .def_readonly("converged", &xdec::decompile::FunctionSummary::converged)
      .def_readonly("outgoing_calls", &xdec::decompile::FunctionSummary::outgoingCalls)
      .def_readonly("imported_calls", &xdec::decompile::FunctionSummary::importedCalls)
      .def_readonly("incoming_facts", &xdec::decompile::FunctionSummary::incomingFacts);

  py::class_<xdec::decompile::ProgramAnalysisResult,
             std::shared_ptr<xdec::decompile::ProgramAnalysisResult>>(m, "ProgramAnalysisResult")
      .def_readonly("edges", &xdec::decompile::ProgramAnalysisResult::edges)
      .def_readonly("iterations", &xdec::decompile::ProgramAnalysisResult::iterations)
      .def_property_readonly("function_vas",
                             [](const xdec::decompile::ProgramAnalysisResult& r) {
                               std::vector<uint64_t> vas;
                               vas.reserve(r.functions.size());
                               for (const auto& [va, _] : r.functions) {
                                 vas.push_back(va);
                               }
                               return vas;
                             })
      .def(
          "summary",
          [](const xdec::decompile::ProgramAnalysisResult& r, uint64_t va)
              -> std::optional<xdec::decompile::FunctionSummary> {
            if (const auto* s = r.find(va)) {
              return *s;
            }
            return std::nullopt;
          },
          py::arg("va"))
      .def(
          "facts_for",
          [](const xdec::decompile::ProgramAnalysisResult& r,
             uint64_t va) -> std::shared_ptr<xdec::analysis::CallSiteFacts> {
            if (const auto* s = r.find(va)) {
              return s->incomingFacts;
            }
            return nullptr;
          },
          py::arg("va"));

  py::class_<PyDecompileResult>(m, "DecompileResult")
      .def_readonly("c_text", &PyDecompileResult::cText)
      .def_readonly("ast", &PyDecompileResult::ast)
      .def_readonly("il", &PyDecompileResult::il)
      .def_readonly("labeled_blocks", &PyDecompileResult::labeledBlocks);

  py::class_<PyImage, std::shared_ptr<PyImage>>(m, "Image")
      .def_static("open", &PyImage::open, py::arg("path"))
      .def_property_readonly("arch", &PyImage::arch)
      .def_property_readonly("entry", &PyImage::entry)
      .def("read_bytes", &PyImage::readBytes, py::arg("va"), py::arg("size"))
      .def("symbol_at", &PyImage::symbolAt, py::arg("va"))
      .def("find_symbol", &PyImage::findSymbol, py::arg("name"))
      .def("lift", &PyImage::lift, py::arg("entry"),
           py::arg("extra_entries") = std::vector<uint64_t>{})
      .def("decompile", &PyImage::decompile, py::arg("entry"),
           py::arg("structured_exprs") = true, py::arg("allow_unresolved") = true,
           py::arg("max_rounds") = 8, py::arg("max_span") = 0, py::arg("capture_ast") = true,
           py::arg("callsite_facts") = std::shared_ptr<xdec::analysis::CallSiteFacts>{},
           py::arg("memory") = std::shared_ptr<PyLayeredMemory>{},
           py::arg("fold_write_free_data") = true)
      .def("analyze_program", &PyImage::analyzeProgram, py::arg("roots"),
           py::arg("max_functions") = 128, py::arg("max_depth") = 6,
           py::arg("per_function_rounds") = 4)
      .def("make_layered_memory", &PyImage::makeLayeredMemory,
           py::arg("fold_write_free_data") = false,
           py::arg("bind_symbolic_imports") = false)
      .def("symbolic_import_map", &PyImage::symbolicImportMap)
      .def("is_write_free_data", &PyImage::isWriteFreeData, py::arg("va"),
           py::arg("size") = 8)
      .def("discover_roots", &PyImage::discoverRoots);

  m.def(
      "decompile_from_il",
      [](const std::shared_ptr<PyFunctionBox>& fnBox,
         std::optional<xdec::analysis::AbiSpec> abi,
         const std::shared_ptr<PyLayeredMemory>& memory,
         const std::vector<xdec::devirt::MemoryRegion>& regions,
         std::optional<std::unordered_map<uint64_t, std::string>> names,
         bool structuredExprs, bool captureAst, bool allowUnresolved) -> PyDecompileResult {
        if (!fnBox || !fnBox->fn) {
          throw std::runtime_error("decompile_from_il: function is null or already consumed");
        }
        xdec::pass::Registry registry;
        xdec::passes::registerBuiltinPasses(registry);

        xdec::devirt::MemoryRegionMap regionMap;
        for (const auto& r : regions) {
          regionMap.add(r);
        }

        xdec::decompile::DecompileFromILOptions opts;
        opts.abi = std::move(abi);
        if (memory) {
          opts.layeredMemory = &memory->native();
        }
        if (!regionMap.empty()) {
          opts.regions = &regionMap;
        }
        if (names.has_value()) {
          auto nameMap = std::move(*names);
          opts.names = [nameMap](uint64_t va) {
            xdec::pass::SymbolName s;
            if (const auto it = nameMap.find(va); it != nameMap.end()) {
              s.name = it->second;
              s.isFunction = true;
            }
            return s;
          };
        }
        (void)structuredExprs;
        opts.captureAst = captureAst;
        opts.sealUnresolvedBranches = allowUnresolved;

        auto res = unwrap(xdec::decompileFromIL(std::move(fnBox->fn), registry, opts));
        PyDecompileResult pyRes;
        pyRes.cText = std::move(res.cSource);
        pyRes.labeledBlocks = res.report.labeledBlockCount;
        if (res.ast.has_value()) {
          pyRes.ast = std::make_shared<xdec::emit::HlFunction>(std::move(*res.ast));
        }
        auto outBox = std::make_shared<PyFunctionBox>();
        outBox->fn = std::move(res.function);
        pyRes.il = std::move(outBox);
        return pyRes;
      },
      py::arg("function"), py::arg("abi") = std::nullopt, py::arg("memory") = nullptr,
      py::arg("regions") = std::vector<xdec::devirt::MemoryRegion>{},
      py::arg("names") = std::nullopt, py::arg("structured_exprs") = true,
      py::arg("capture_ast") = true, py::arg("allow_unresolved") = false);
}

}  // namespace xdec::pybind
