// Whole-program worklist inter-procedural analyzer (WPA):
//
// Starts from one or more root entry addresses, runs each reachable internal
// function through the discovery driver to `Maturity::Resolved`, extracts
// inter-procedural `CallSiteFacts` at every resolved internal call site, merges
// incoming facts per callee via sound lattice intersection, and iterates on a
// worklist until fixed point (or bounded by `maxFunctions` / `maxDepth` /
// `maxRevisitsPerFunction`).
//
// PLT / Mach-O import stubs are recognized and recorded as external imports
// rather than traversed as internal callees.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <span>
#include <string>
#include <vector>

#include "xdec/analysis/callsite_facts.h"
#include "xdec/decompile/driver.h"
#include "xdec/il/function.h"
#include "xdec/pass/registry.h"
#include "xdec/spec/engine.h"
#include "xdec/support/reader.h"
#include "xdec/support/result.h"

namespace xdec::decompile {

struct CallEdge {
  uint64_t callerVa = 0;
  uint64_t callSiteVa = 0;
  uint64_t calleeVa = 0;
};

struct FunctionSummary {
  uint64_t entryVa = 0;
  unsigned minDepth = 0;
  unsigned visits = 0;
  std::size_t blockCount = 0;
  std::size_t unresolvedBranches = 0;
  bool converged = false;
  /// Resolved internal call edges originating inside this function.
  std::vector<CallEdge> outgoingCalls;
  /// External imports called (via GOT, biased import, or PLT/Mach-O stub).
  std::vector<std::string> importedCalls;
  /// Sound lattice intersection of incoming CallSiteFacts across all known
  /// call sites reaching `entryVa` (null when no incoming facts exist).
  std::shared_ptr<analysis::CallSiteFacts> incomingFacts;
  /// Most recent Resolved-maturity IL function produced for `entryVa`.
  std::shared_ptr<il::Function> function;
};

struct ProgramAnalysisOptions {
  /// Base driver options (memory facts, names, types, syscalls, entryRegs,
  /// pathExplore, etc.) inherited by every analyzed function.
  DriverOptions driver;
  /// Hard cap on distinct internal functions analyzed.
  std::size_t maxFunctions = 128;
  /// Maximum call-graph hop depth from `roots`.
  unsigned maxDepth = 6;
  /// Discovery round cap per function during worklist iteration.
  unsigned perFunctionRounds = 4;
  /// Maximum times one function may be re-analyzed as incoming facts refine.
  unsigned maxRevisitsPerFunction = 3;
  /// Optional predicate deciding whether a resolved constant call target is an
  /// internal function to traverse (defaults to executable && not a stub).
  std::function<bool(uint64_t va)> isInternalTarget;
  /// Optional per-function fence provider (e.g. unwind/symbol bounds).
  std::function<FunctionFence(uint64_t va)> fenceFor;
};

struct ProgramAnalysisResult {
  std::map<uint64_t, FunctionSummary> functions;
  std::vector<CallEdge> edges;
  std::size_t iterations = 0;

  [[nodiscard]] const FunctionSummary* find(uint64_t va) const noexcept;
  [[nodiscard]] const analysis::CallSiteFacts* factsFor(uint64_t va) const noexcept;
};

/// Executes worklist whole-program analysis starting from `roots`.
[[nodiscard]] Result<ProgramAnalysisResult> analyzeProgram(
    const spec::SpecEngine& engine, const ByteReader& reader, pass::Registry& registry,
    std::span<const uint64_t> roots, const ProgramAnalysisOptions& options = {});

}  // namespace xdec::decompile
