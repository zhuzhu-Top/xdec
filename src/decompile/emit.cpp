#include "xdec/decompile/emit.h"

#include <chrono>
#include <format>
#include <string_view>
#include <utility>

#include "xdec/analysis/analysis_cache.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/loops.h"
#include "xdec/analysis/typed_variables.h"
#include "xdec/devirt/stack_vm.h"
#include "xdec/obs/context.h"
#include "xdec/obs/job.h"
#include "xdec/obs/span.h"
#include "xdec/pass/manager.h"
#include "xdec/support/stop.h"
#include "xdec/types/binder.h"
#include "xdec/types/database.h"
#include "xdec/types/syscall_table.h"

namespace xdec::decompile {

XDEC_DEFINE_LOG_CATEGORY(emitLog, "emit")

Result<DecompileToCResult> decompileToC(const spec::SpecEngine& engine, const ByteReader& reader,
                                         uint64_t entry, pass::Registry& registry,
                                         const DecompileToCOptions& options) {
  XDEC_TRY(DriverResult driven, decompile(engine, reader, entry, registry, options.driver));
  return catchStop([&]() -> Result<DecompileToCResult> {
    XDEC_LOG_CONTEXT("entry", obs::hex(entry));
    if (options.stackVm.has_value()) {
      XDEC_TRY(const devirt::StackVmReport vmRep,
               devirt::StackVmDevirtualizer::run(*driven.function, *options.stackVm));
      XDEC_LOG_INFO(emitLog(),
                    "stack-vm: {} error guard(s) folded, {} stack op(s) eliminated, "
                    "{} cross-block phi(s), {} local load(s) forwarded, {} dead local store(s), "
                    "{} empty block(s) bypassed",
                    vmRep.errorGuardsFolded, vmRep.stackOpsEliminated,
                    vmRep.crossBlockPhisCreated, vmRep.localLoadsForwarded,
                    vmRep.deadLocalStoresRemoved, vmRep.emptyBlocksBypassed);
      // Re-run SSA optimization + Vars passes on the simplified CFG/dataflow.
      driven.function->setMaturity(il::Maturity::Ssa);
      pass::Manager mgr(options.driver.observer);
      mgr.setImage(reader);
      mgr.setMemoryFacts(options.driver.memory);
      mgr.setSealUnresolvedBranches(options.driver.sealUnresolvedBranches);
      mgr.setTypeDatabase(options.driver.types);
      mgr.setSyscallTable(options.driver.syscalls);
      mgr.setEntryRegFacts(options.driver.entryRegs);
      mgr.setPathExploreOptions(&options.driver.pathExplore);
      mgr.setAbi(options.abi);
      if (options.driver.names) {
        mgr.setNames(options.driver.names);
      }
      XDEC_TRY_VOID(mgr.runTo(*driven.function, registry, il::Maturity::Vars));
    }
    RenderToCResult rendered = renderToC(*driven.function, options);
    return DecompileToCResult{std::move(driven.function),     std::move(driven.report),
                              std::move(rendered.variables),  rendered.frame,
                              std::move(rendered.structured), std::move(rendered.cSource),
                              std::move(rendered.ast),        std::move(rendered.report)};
  });
}

RenderToCResult renderToC(const il::Function& function, const DecompileToCOptions& options) {
  DecompileReport report;
  XDEC_SPAN(renderSpan, "emit", "render", "blocks", function.blockCount());
  // One span per stage of the analyse-and-emit tail: on a large flattened
  // function this is where the wall clock goes. The same measurement lands in
  // the trace, the debug log and `report.stageTimings`.
  const auto timed = [&report](std::string_view stage, auto&& fn) {
    obs::checkpoint(stage);
    obs::reportProgress("emit", std::format("emit {}", stage));
    obs::Span span{"emit", std::string{stage}};
    auto out = std::forward<decltype(fn)>(fn)();
    const auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(span.elapsed());
    span.end();
    XDEC_LOG_DEBUG(emitLog(), "{:>16} {:>6}ms", stage, elapsed.count());
    report.stageTimings.push_back({stage, elapsed});
    return out;
  };

  // Lazy by construction, but every stage below asks for each analysis
  // exactly once in this single sequential call, so today this is a
  // behaviour-neutral stand-in for the direct ::compute() calls it replaces
  // -- the payoff is a caller that asks this same function's analyses more
  // than once (see analysis/analysis_cache.h's own doc comment), which
  // renderToC() itself is not.
  const analysis::AnalysisCache cache(function);
  const analysis::StackFrame frame =
      timed("stack-frame", [&] { return cache.stackFrame(); });
  analysis::VariableTable variables =
      timed("vars", [&] { return analysis::VariableTable::recover(function, frame, options.abi); });

  // Bridges pass::NameAt (what the driver's discovery and type-directed
  // folding read symbols through) to types::NameAt (what a header binder
  // reads them through): one conversion, shared by typed-variable recovery
  // below and by the printer's own binder, so a callee resolves to the same
  // name on both sides of maturity Vars.
  const types::NameAt namesForTypes = [&](uint64_t va) {
    const pass::SymbolName symbol = options.driver.names ? options.driver.names(va) : pass::SymbolName{};
    return types::BoundName{symbol.name, symbol.isFunction};
  };

  analysis::TypedVariables typedVariables;
  if (options.driver.types != nullptr || options.driver.syscalls != nullptr) {
    typedVariables = timed("typed-variables", [&] {
      return analysis::TypedVariables::recover(function, frame, options.driver.types,
                                                options.driver.syscalls, namesForTypes, {},
                                                options.driver.memory, options.profile);
    });
    if (options.driver.types != nullptr) {
      const types::TypeBinder binder(*options.driver.types, namesForTypes);
      variables.applyImportedTypes(typedVariables, binder);
    }
  }

  // Each of these `timed()` calls into the cache still copies its result
  // into a named local exactly as the direct ::compute() calls this replaced
  // did (auto-by-value strips the reference cache.dominators() et al.
  // return): renderToC() reads every one of these exactly once, so there is
  // no second reader here for the cache to save a recomputation for (see
  // AnalysisCache's own doc comment for who that second reader actually is).
  const analysis::Dominators dominators = timed("dominators", [&] { return cache.dominators(); });
  const analysis::PostDominators postDominators =
      timed("post-dominators", [&] { return cache.postDominators(); });
  const std::vector<analysis::NaturalLoop> loops = timed("loops", [&] { return cache.loops(); });
  emit::StructuredFunction structured = timed("structure", [&] {
    return emit::structureFunction(function, dominators, postDominators, loops, options.structure);
  });
  report.labeledBlockCount = structured.labeled.size();

  emit::COptions cOptions = options.emit;
  cOptions.types = options.driver.types;
  cOptions.syscalls = options.driver.syscalls;
  cOptions.typedVariables = &typedVariables;
  cOptions.names = namesForTypes;
  cOptions.memory = options.driver.memory;
  const bool wantAst = options.captureAst || options.emit.structuredExprs;
  std::optional<emit::HlFunction> ast;
  std::string text = timed("print", [&] {
    if (wantAst) {
      emit::PrintResult res =
          emit::printFunctionWithAst(function, variables, frame, structured, cOptions);
      ast = std::move(res.ast);
      return res.text;
    }
    return emit::printFunction(function, variables, frame, structured, cOptions);
  });

  if (options.computeEmitRedundancy) {
    report.emitRedundancy = timed("emit-redundancy", [&] {
      return analysis::analyzeEmitRedundancy(function, frame, variables);
    });
  }
  if (options.computeObfuscationProfile) {
    report.obfuscationProfile = timed("profile", [&] { return analysis::profile(function); });
  }

  return RenderToCResult{std::move(variables), frame, std::move(structured), std::move(text),
                         std::move(ast), std::move(report)};
}

}  // namespace xdec::decompile
