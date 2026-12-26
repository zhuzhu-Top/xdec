#include "xdec/decompile/program_analyzer.h"

#include <algorithm>
#include <deque>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <utility>

#include "xdec/analysis/call_abi.h"
#include "xdec/analysis/plt_stub.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"

namespace xdec::decompile {

XDEC_DEFINE_LOG_CATEGORY(logWpa, "wpa")

namespace {

struct EdgeKey {
  uint64_t callerVa = 0;
  uint64_t callSiteVa = 0;
  uint64_t calleeVa = 0;

  bool operator==(const EdgeKey&) const noexcept = default;
  bool operator<(const EdgeKey& o) const noexcept {
    if (callerVa != o.callerVa) {
      return callerVa < o.callerVa;
    }
    if (callSiteVa != o.callSiteVa) {
      return callSiteVa < o.callSiteVa;
    }
    return calleeVa < o.calleeVa;
  }
};

[[nodiscard]] std::size_t countUnresolvedBranches(const il::Function& fn) noexcept {
  std::size_t count = 0;
  for (const il::BlockId bid : fn.blockHandles()) {
    for (const il::OpId oid : fn.block(bid).ops) {
      const il::Op& op = fn.op(oid);
      if (op.code == il::OpCode::IndirectBranch && fn.targets(op).empty()) {
        ++count;
      } else if (op.code == il::OpCode::Unimplemented &&
                 fn.nameOf(op.payload).find("unresolved indirect branch") !=
                     std::string_view::npos) {
        ++count;
      }
    }
  }
  return count;
}

/// Computes the sound lattice intersection across all recorded call-site facts
/// targeting `calleeVa`. Returns nullptr if no facts exist or if the
/// intersection is empty.
[[nodiscard]] std::shared_ptr<analysis::CallSiteFacts> mergeIncomingFacts(
    const std::map<EdgeKey, std::shared_ptr<analysis::CallSiteFacts>>& edgeFacts,
    uint64_t calleeVa) {
  std::shared_ptr<analysis::CallSiteFacts> acc;
  for (const auto& [key, facts] : edgeFacts) {
    if (key.calleeVa != calleeVa) {
      continue;
    }
    if (!facts || facts->empty()) {
      // One caller provides no provable facts -> sound intersection is empty.
      return nullptr;
    }
    if (!acc) {
      acc = facts;
    } else {
      auto met = std::make_shared<analysis::CallSiteFacts>(
          analysis::intersectCallSiteFacts(*acc, *facts));
      if (met->empty()) {
        return nullptr;
      }
      acc = std::move(met);
    }
  }
  return acc;
}

}  // namespace

const FunctionSummary* ProgramAnalysisResult::find(uint64_t va) const noexcept {
  const auto it = functions.find(va);
  return it == functions.end() ? nullptr : &it->second;
}

const analysis::CallSiteFacts* ProgramAnalysisResult::factsFor(uint64_t va) const noexcept {
  const FunctionSummary* summary = find(va);
  if (summary == nullptr || !summary->incomingFacts || summary->incomingFacts->empty()) {
    return nullptr;
  }
  return summary->incomingFacts.get();
}

Result<ProgramAnalysisResult> analyzeProgram(const spec::SpecEngine& engine,
                                             const ByteReader& reader, pass::Registry& registry,
                                             std::span<const uint64_t> roots,
                                             const ProgramAnalysisOptions& options) {
  ProgramAnalysisResult result;
  if (roots.empty()) {
    return result;
  }

  // Worklist items: (functionVa, minDepth).
  std::deque<std::pair<uint64_t, unsigned>> worklist;
  std::unordered_set<uint64_t> queued;
  std::unordered_map<uint64_t, unsigned> minDepth;
  std::unordered_map<uint64_t, std::string> lastFactFingerprint;
  std::map<EdgeKey, std::shared_ptr<analysis::CallSiteFacts>> edgeFacts;

  const auto enqueue = [&](uint64_t va, unsigned depth) {
    const auto it = minDepth.find(va);
    if (it == minDepth.end() || depth < it->second) {
      minDepth[va] = depth;
    }
    if (queued.insert(va).second) {
      worklist.emplace_back(va, minDepth[va]);
    }
  };

  for (const uint64_t root : roots) {
    if (root != 0) {
      enqueue(root, 0);
    }
  }

  analysis::CallNameSources nameSources;
  nameSources.image = &reader;
  nameSources.memory = &options.driver.memory;
  nameSources.symbolAt = [&options](uint64_t va) {
    return options.driver.names ? options.driver.names(va).name : std::string{};
  };

  const auto isInternal = [&](uint64_t targetVa) -> bool {
    if (targetVa == 0) {
      return false;
    }
    if (analysis::importNameForPltStub(targetVa, reader, options.driver.memory).has_value()) {
      return false;
    }
    if (options.isInternalTarget) {
      return options.isInternalTarget(targetVa);
    }
    return options.driver.memory.isExecutable(targetVa);
  };

  while (!worklist.empty()) {
    obs::checkpoint("program-analysis");
    const auto [fnVa, depth] = worklist.front();
    worklist.pop_front();
    queued.erase(fnVa);
    obs::reportProgress("program-analysis",
                        std::format("WPA {}/{} function(s), current {:#x}",
                                    result.functions.size(), options.maxFunctions, fnVa),
                        result.functions.size(), options.maxFunctions);

    auto& summary = result.functions[fnVa];
    if (summary.visits >= options.maxRevisitsPerFunction) {
      continue;
    }
    if (summary.visits == 0 && result.functions.size() > options.maxFunctions) {
      result.functions.erase(fnVa);
      continue;
    }

    summary.entryVa = fnVa;
    summary.minDepth = minDepth[fnVa];

    std::shared_ptr<analysis::CallSiteFacts> incoming = mergeIncomingFacts(edgeFacts, fnVa);
    const std::string fp = incoming ? analysis::callSiteFactsFingerprint(*incoming) : std::string{};
    if (summary.visits > 0 && lastFactFingerprint[fnVa] == fp) {
      continue;
    }
    lastFactFingerprint[fnVa] = fp;
    summary.incomingFacts = incoming;

    DriverOptions fnOpts = options.driver;
    fnOpts.target = il::Maturity::Resolved;
    fnOpts.maxRounds = options.perFunctionRounds;
    fnOpts.extendWhileProving = false;
    fnOpts.sealUnresolvedBranches = true;
    fnOpts.callSiteFacts = (incoming && !incoming->empty()) ? incoming.get() : nullptr;
    if (options.fenceFor) {
      fnOpts.fence = options.fenceFor(fnVa);
    } else {
      fnOpts.fence = FunctionFence{};
    }

    ++summary.visits;
    ++result.iterations;

    auto res = decompile(engine, reader, fnVa, registry, fnOpts);
    if (!res) {
      XDEC_LOG_WARN(logWpa(), "wpa: failed to analyze {:#x}: {}", fnVa, res.error().message());
      continue;
    }

    const std::shared_ptr<il::Function> fn = std::move(res->function);
    summary.function = fn;
    summary.blockCount = fn->blockCount();
    summary.unresolvedBranches = countUnresolvedBranches(*fn);
    summary.converged = res->report.converged;
    summary.outgoingCalls.clear();
    summary.importedCalls.clear();

    std::set<std::string> seenImports;
    std::set<EdgeKey> seenOutEdges;
    for (const il::BlockId bid : fn->blockHandles()) {
      for (const il::OpId oid : fn->block(bid).ops) {
        const il::Op& op = fn->op(oid);
        if (op.code != il::OpCode::Call) {
          continue;
        }
        const auto ops = fn->operands(op);
        if (ops.empty()) {
          continue;
        }
        if (const auto impName = analysis::callTargetName(*fn, ops[0], nameSources)) {
          if (seenImports.insert(*impName).second) {
            summary.importedCalls.push_back(*impName);
          }
        }
        uint64_t calleeVa = 0;
        if (!fn->asConstant(ops[0], calleeVa) || calleeVa == fnVa) {
          continue;
        }
        if (!isInternal(calleeVa)) {
          continue;
        }
        const EdgeKey key{fnVa, op.va, calleeVa};
        if (seenOutEdges.insert(key).second) {
          summary.outgoingCalls.push_back(CallEdge{fnVa, op.va, calleeVa});
        }

        // Extract and record CallSiteFacts at this call site.
        auto extracted = std::make_shared<analysis::CallSiteFacts>(
            analysis::extractCallSiteFacts(*fn, op.va));
        edgeFacts[key] = std::move(extracted);

        if (depth + 1 <= options.maxDepth) {
          const bool known = result.functions.contains(calleeVa);
          if (!known && result.functions.size() >= options.maxFunctions) {
            continue;
          }
          const std::shared_ptr<analysis::CallSiteFacts> merged =
              mergeIncomingFacts(edgeFacts, calleeVa);
          const std::string newFp =
              merged ? analysis::callSiteFactsFingerprint(*merged) : std::string{};
          const auto fpIt = lastFactFingerprint.find(calleeVa);
          if (!known || fpIt == lastFactFingerprint.end() || fpIt->second != newFp) {
            enqueue(calleeVa, depth + 1);
          }
        }
      }
    }

    XDEC_LOG_DEBUG(logWpa(),
                   "wpa: analyzed {:#x} (visit={}, depth={}, blocks={}, unresolved={}, calls={})",
                   fnVa, summary.visits, depth, summary.blockCount, summary.unresolvedBranches,
                   summary.outgoingCalls.size());
  }

  // Finalize flat edge list & attach latest merged incomingFacts to every
  // discovered function (including leaf targets we reached at maxDepth).
  std::set<EdgeKey> allEdges;
  for (auto& [va, summary] : result.functions) {
    summary.incomingFacts = mergeIncomingFacts(edgeFacts, va);
    for (const CallEdge& e : summary.outgoingCalls) {
      if (allEdges.insert(EdgeKey{e.callerVa, e.callSiteVa, e.calleeVa}).second) {
        result.edges.push_back(e);
      }
    }
  }
  return result;
}

}  // namespace xdec::decompile
