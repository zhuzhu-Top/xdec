// Shared high-level WASM decompilation and anti-OLLVM specialization pipeline.
// Used by CLI (`xdec decompile`), QuickJS (`WasmModule`), and Python bindings so
// all frontends share identical lifting, simplification, and specialization logic.
#include "xdec/wasm/wasm_lift.h"

#include <utility>
#include <vector>

#include "xdec/devirt/specializer.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"

namespace xdec::wasm {

Result<WasmDecompileResult> decompileFunction(const WasmModule& module, std::size_t codeIndex,
                                              const WasmDecompileOptions& options) {
  auto lifted = liftFunction(module, codeIndex, options.memBaseVa);
  if (!lifted) {
    return err(lifted.error());
  }

  // Pre-simplify block-local expressions (copy propagation + general algebra /
  // Poly2 mod-2^k / bitwise subset abstract domain) before Specializer / SSA.
  {
    std::vector<il::BlockId> allBlocks;
    for (const il::BlockId bid : lifted->function->blockHandles()) {
      allBlocks.push_back(bid);
    }
    passes::simplifyLocalBlocks(*lifted->function, allBlocks);
  }

  const bool immData = options.immutableData || options.specialize;
  auto layout = buildMemory(module, lifted->memBaseVa, immData);
  auto typeDb = buildTypeDatabase(module, options.customNames);

  std::unique_ptr<il::Function> fnToDec = std::move(lifted->function);
  std::size_t specBlocks = fnToDec->blockCount();
  std::vector<std::string> usedStateRegs;

  if (options.specialize) {
    devirt::SpecializerOptions specOpts;
    specOpts.maxNodes = options.maxNodes;
    specOpts.memory = &layout.layeredMemory;
    for (const auto& rname : options.stateRegNames) {
      const il::RegId rid = lifted->registers->find(rname);
      if (rid.valid()) specOpts.stateRegs.push_back(rid);
    }
    if (options.autoStateRegs && specOpts.stateRegs.empty()) {
      specOpts.stateRegs = detectCffStateRegs(*fnToDec, 1);
    }
    for (const il::RegId rid : specOpts.stateRegs) {
      usedStateRegs.emplace_back(lifted->registers->nameOf(rid));
    }
    auto specialized = devirt::Specializer::run(*fnToDec, specOpts);
    if (!specialized) {
      return err(specialized.error());
    }
    fnToDec = std::move(*specialized);
    specBlocks = fnToDec->blockCount();
  }

  pass::Registry reg;
  passes::registerBuiltinPasses(reg);
  decompile::DecompileFromILOptions dOpts;
  dOpts.abi = lifted->abi;
  dOpts.layeredMemory = &layout.layeredMemory;
  dOpts.regions = &layout.regions;
  dOpts.types = &typeDb;
  dOpts.captureAst = options.captureAst;
  dOpts.names = makeSymbolResolver(module, options.customNames);

  auto res = decompile::decompileFromIL(std::move(fnToDec), reg, dOpts);
  if (!res) {
    return err(res.error());
  }

  WasmDecompileResult out;
  out.name = std::move(lifted->name);
  out.cSource = annotateHostImports(module, std::move(res->cSource), options.customNames);
  out.specializedBlocks = specBlocks;
  out.labeledBlocks = res->report.labeledBlockCount;
  out.usedStateRegs = std::move(usedStateRegs);
  out.function = std::move(res->function);
  out.ast = std::move(res->ast);
  return out;
}

}  // namespace xdec::wasm
