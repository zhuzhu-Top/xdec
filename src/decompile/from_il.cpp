#include "xdec/decompile/from_il.h"

#include <algorithm>
#include <chrono>
#include <utility>
#include <vector>

#include "xdec/analysis/image_literals.h"
#include "xdec/il/verify.h"
#include "xdec/obs/context.h"
#include "xdec/obs/span.h"
#include "xdec/passes/resolve_indirect.h"
#include "xdec/support/stop.h"

namespace xdec::decompile {

namespace {

[[nodiscard]] bool hasUnresolvedIndirectBranch(const il::Function& fn) {
  for (const il::BlockId bid : fn.blockHandles()) {
    const il::Block& blk = fn.block(bid);
    if (blk.external || blk.ops.empty()) {
      continue;
    }
    const il::Op& term = fn.op(blk.ops.back());
    if (term.code == il::OpCode::IndirectBranch && fn.targets(term).empty()) {
      return true;
    }
  }
  return false;
}

}  // namespace

Result<DecompileToCResult> decompileFromIL(std::unique_ptr<il::Function> function,
                                            pass::Registry& registry,
                                            const DecompileFromILOptions& options) {
  if (!function) {
    return err(DiagCode::Internal, "decompileFromIL: null il::Function");
  }
  return catchStop([&]() -> Result<DecompileToCResult> {
    const uint64_t entryVa =
        function->entryBlock().valid() ? function->block(function->entryBlock()).va : 0;
    XDEC_LOG_CONTEXT("entry", obs::hex(entryVa));

    const il::VerifyReport inputReport = il::verify(*function, function->maturity());
    if (!inputReport.ok()) {
      return err(DiagCode::VerifyFailure,
                 "decompileFromIL input IL failed verification at {}:\n{}",
                 il::toString(function->maturity()), inputReport.format());
    }

    ByteReader reader;
    MemoryFacts facts = options.memoryFacts;
    if (options.layeredMemory != nullptr) {
      reader = options.layeredMemory->asByteReader();
      facts = options.layeredMemory->asMemoryFacts();
    } else if (options.memory.has_value()) {
      reader = *options.memory;
    }

    const ByteReader fallbackReader = [](uint64_t va, std::span<std::byte>) -> Result<void> {
      return err(DiagCode::UnmappedAddress, "no image bytes mapped at {:#x}", va);
    };
    const ByteReader effectiveReader = reader ? reader : fallbackReader;
    const auto configureManager = [&](pass::Manager& m, bool sealUnresolved) {
      m.setImage(effectiveReader);
      m.setMemoryFacts(facts);
      m.setSealUnresolvedBranches(sealUnresolved);
      m.setTypeDatabase(options.types);
      m.setSyscallTable(options.syscalls);
      if (options.names) {
        m.setNames(options.names);
      }
      if (options.abi.has_value()) {
        m.setAbi(&*options.abi);
      }
      if (options.regions != nullptr) {
        m.setRegions(options.regions);
      }
    };

    pass::Manager manager(options.observer);
    configureManager(manager, options.sealUnresolvedBranches);

    DriverReport driverReport;
    driverReport.stop = DriverStop::NoDiscovery;
    driverReport.converged = true;
    if (function->maturity() < il::Maturity::Vars) {
      // When input IL is pre-Resolved and contains unresolved indirect branches
      // whose targets already exist as lifted blocks in `function` (e.g. from
      // `extra_entries`), probe `resolve-indirect` over cloned Cfg->Ssa copies
      // outside the Resolved verification gate and carry newly discovered edges
      // back onto the pristine Cfg function. This avoids both:
      //   1. failing `il::verify(Resolved)` on genuinely unresolvable branches
      //      when `sealUnresolvedBranches` is true, and
      //   2. resetting an already-SSA function back to `Cfg` maturity.
      if (function->maturity() < il::Maturity::Resolved &&
          hasUnresolvedIndirectBranch(*function)) {
        if (function->maturity() < il::Maturity::Cfg) {
          XDEC_TRY(std::vector<pass::RunStats> cfgStats,
                   manager.runTo(*function, registry, il::Maturity::Cfg));
          (void)cfgStats;
        }
        if (function->maturity() == il::Maturity::Cfg) {
          pass::Manager probeManager;
          configureManager(probeManager, /*sealUnresolved=*/false);
          std::unique_ptr<pass::Pass> resolvePass = passes::makeResolveIndirectPass();

          for (unsigned round = 0; round < 8; ++round) {
            std::unique_ptr<il::Function> probe = function->clone();
            XDEC_TRY(std::vector<pass::RunStats> ssaStats,
                     probeManager.runTo(*probe, registry, il::Maturity::Ssa));
            (void)ssaStats;

            pass::Context resolveCtx(*probe);
            resolveCtx.setImage(effectiveReader);
            resolveCtx.setMemoryFacts(facts);
            resolveCtx.setSealUnresolvedBranches(false);
            resolveCtx.setTypeDatabase(options.types);
            resolveCtx.setSyscallTable(options.syscalls);
            if (options.names) {
              resolveCtx.setNames(options.names);
            }
            if (options.abi.has_value()) {
              resolveCtx.setAbi(&*options.abi);
            }
            if (options.regions != nullptr) {
              resolveCtx.setRegions(options.regions);
            }

            XDEC_TRY(const bool resolvedAny, resolvePass->run(resolveCtx));
            if (!resolvedAny) {
              break;
            }

            bool addedAnyEdge = false;
            for (const il::BlockId bid : probe->blockHandles()) {
              if (bid.index() >= function->blockCount()) {
                continue;
              }
              const il::Block& pBlk = probe->block(bid);
              const il::Block& fBlk = function->block(bid);
              if (pBlk.external || fBlk.external || pBlk.va != fBlk.va ||
                  pBlk.ops.empty() || fBlk.ops.empty()) {
                continue;
              }
              const il::Op& pTerm = probe->op(pBlk.ops.back());
              const il::OpId fTermId = fBlk.ops.back();
              const il::Op& fTerm = function->op(fTermId);
              if (pTerm.code != il::OpCode::IndirectBranch ||
                  fTerm.code != il::OpCode::IndirectBranch) {
                continue;
              }
              const auto pTargets = probe->targets(pTerm);
              if (pTargets.empty()) {
                continue;
              }
              const auto existing = function->targets(fTerm);
              std::vector<il::BlockId> merged(existing.begin(), existing.end());
              bool blockGrew = false;
              for (const il::BlockId pt : pTargets) {
                if (pt.index() >= function->blockCount() ||
                    probe->block(pt).va != function->block(pt).va) {
                  continue;
                }
                if (std::find(merged.begin(), merged.end(), pt) == merged.end()) {
                  merged.push_back(pt);
                  blockGrew = true;
                }
              }
              if (blockGrew) {
                function->setTargets(fTermId, merged);
                addedAnyEdge = true;
              }
            }
            if (!addedAnyEdge) {
              break;
            }
            function->rebuildEdges();
          }
        }
      }
      manager.setSealUnresolvedBranches(options.sealUnresolvedBranches);
      XDEC_TRY(std::vector<pass::RunStats> stats,
               manager.runTo(*function, registry, il::Maturity::Vars));
      (void)stats;
    }

    DecompileToCOptions emitOpts;
    emitOpts.driver.types = options.types;
    emitOpts.driver.syscalls = options.syscalls;
    emitOpts.driver.names = options.names;
    emitOpts.driver.memory = facts;
    emitOpts.emit = options.emit;
    if (emitOpts.emit.name.empty() && !function->name().empty()) {
      emitOpts.emit.name = function->name();
    }
    if (!emitOpts.emit.imageReader && reader) {
      emitOpts.emit.imageReader = reader;
    }
    if (!emitOpts.emit.addresses && options.layeredMemory != nullptr) {
      const auto* lm = options.layeredMemory;
      emitOpts.emit.addresses = [lm](uint64_t va) {
        emit::AddressFacts af;
        if (lm->isImmutable(va, 1)) {
          af.mapped = true;
          af.writable = false;
          af.variable = true;
        }
        return af;
      };
    }
    if (!emitOpts.emit.symbols && options.names) {
      const pass::NameAt names = options.names;
      emitOpts.emit.symbols = [names](uint64_t va) {
        const pass::SymbolName sym = names(va);
        emit::SymbolRef ref;
        ref.name = sym.name;
        ref.isFunction = sym.isFunction;
        return ref;
      };
    }
    emitOpts.structure = options.structure;
    emitOpts.profile = options.profile;
    emitOpts.abi = options.abi.has_value() ? &*options.abi : nullptr;
    emitOpts.computeEmitRedundancy = options.computeEmitRedundancy;
    emitOpts.computeObfuscationProfile = options.computeObfuscationProfile;
    emitOpts.captureAst = options.captureAst;

    RenderToCResult rendered = renderToC(*function, emitOpts);
    return DecompileToCResult{std::move(function),        std::move(driverReport),
                              std::move(rendered.variables), rendered.frame,
                              std::move(rendered.structured), std::move(rendered.cSource),
                              std::move(rendered.ast),       std::move(rendered.report)};
  });
}

}  // namespace xdec::decompile
