// makeSsaOptimizePass: fixpoint orchestrator over SSA optimization sub-passes
// (flags, SCCP, algebra, small-domain folding, dominating-condition
// propagation, Phi simplification/narrowing/trampoline elision, and DCE).
#include "xdec/passes/ssa_optimize.h"

#include <utility>

#include "algebra/algebra.h"
#include "common/call_names.h"
#include "common/clock.h"
#include "common/transform.h"
#include "ssa/ssa_internal.h"
#include "xdec/il/function.h"
#include "xdec/obs/log.h"

namespace xdec::passes {

// Progress inside the pass, for when the pass itself is the thing taking too
// long. Set XDEC_LOG=optimize=debug.
XDEC_DEFINE_LOG_CATEGORY(optimizeLog, "optimize")

namespace {

class SsaOptimize final : public pass::FunctionPass {
 public:
  explicit SsaOptimize(std::string name)
      : FunctionPass([&name] {
          pass::PassInfo info;
          info.name = std::move(name);
          info.level = il::Maturity::Ssa;
          // Produces Ssa, not Optimized: Resolved stands between, and that is
          // P8's gate (see the header).
          info.produces = il::Maturity::Ssa;
          info.fixpoint = true;
          info.invalidates = {"dominators", "scc"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    LapClock clock;
    // A flags bundle written in one block and tested in another is a read of
    // nzcv until SSA replaces that read with the version that defined it, so
    // local-simplify sees no FlagCond-over-FlagDef to rewrite and the test stays
    // an opaque condition code. Folding again here is what turns a cross-block
    // `b.ne` into the compare it is — and an opaque condition is a wall to
    // everything downstream, propagation and switch recovery included.
    const bool unflagged = subPhase("flags", [&] { return foldFlagConditions(function); });
    const int64_t flags = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  flags {}ms{}", flags, unflagged ? " changed" : "");
    const bool propagated = subPhase("sccp", [&] {
      return runSccp(function, context.image(), &context.memoryFacts());
    });
    const int64_t sccp = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  sccp {}ms{}", sccp, propagated ? " changed" : "");
    // Algebra after propagation: constants the analysis materialised plug
    // straight into the rules, and the rules unblock the next propagation.
    const bool simplified = subPhase("algebra", [&] { return simplifyAlgebra(function); });
    const int64_t algebra = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  algebra {}ms{}", algebra, simplified ? " changed" : "");
    const bool smallDom =
        subPhase("small-domain", [&] { return foldSmallDomainConstants(function); });
    const int64_t smallDomMs = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  small-domain {}ms{}", smallDomMs, smallDom ? " changed" : "");
    const bool domCond =
        subPhase("dom-cond", [&] { return propagateDominatingConditions(function); });
    const int64_t domCondMs = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  dom-cond {}ms{}", domCondMs, domCond ? " changed" : "");
    const bool merged = subPhase("phis", [&] { return simplifyPhis(function); });
    const int64_t phis = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  phis {}ms{}", phis, merged ? " changed" : "");
    const bool narrowed = subPhase("narrow-phis", [&] { return narrowPhiWidths(function); });
    const int64_t narrowMs = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  narrow-phis {}ms{}", narrowMs,
                   narrowed ? " changed" : "");
    const bool elidedTrampolines =
        subPhase("phi-trampolines", [&] { return elidePhiTrampolines(function); });
    const int64_t trampMs = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(), "  phi-trampolines {}ms{}", trampMs,
                   elidedTrampolines ? " changed" : "");
    const bool collected = subPhase("dce", [&] {
      bool any = ssaDce(function);
      any |= deadUntrackedRegWrites(function, callNameSources(context));
      return any;
    });
    // This pass runs to fixpoint over six sub-analyses of quite different cost,
    // so its total says nothing about which one to look at — and a sub-analysis
    // that reports a change it did not make costs the whole pass another
    // iteration, so which one claimed what is worth the same line.
    XDEC_LOG_DEBUG(
        optimizeLog(),
        "flags {}ms{}, sccp {}ms{}, algebra {}ms{}, phis {}ms{}, narrow {}ms{}, tramp {}ms{}, dce {}ms{}, {} expression(s)",
        flags, unflagged ? " changed" : "", sccp, propagated ? " changed" : "", algebra,
        simplified ? " changed" : "", phis, merged ? " changed" : "", narrowMs,
        narrowed ? " changed" : "", trampMs, elidedTrampolines ? " changed" : "",
        clock.lap(), collected ? " changed" : "", function.exprCount());
    return unflagged || propagated || simplified || smallDom || domCond || merged || narrowed ||
           elidedTrampolines || collected;
  }
};

class SsaFastOptimize final : public pass::FunctionPass {
 public:
  explicit SsaFastOptimize(std::string name)
      : FunctionPass([&name] {
          pass::PassInfo info;
          info.name = std::move(name);
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.fixpoint = false;
          info.invalidates = {"dominators", "scc"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    bool changed = false;
    changed |= simplifyPhis(function);
    changed |= simplifyAlgebra(function);
    changed |= elidePhiTrampolines(function);
    changed |= ssaDce(function);
    return changed;
  }
};

class SsaProbeOptimize final : public pass::FunctionPass {
 public:
  explicit SsaProbeOptimize(std::string name)
      : FunctionPass([&name] {
          pass::PassInfo info;
          info.name = std::move(name);
          info.level = il::Maturity::Ssa;
          info.produces = il::Maturity::Ssa;
          info.fixpoint = false;
          info.invalidates = {"dominators", "scc"};
          return info;
        }()) {}

  Result<bool> run(pass::Context& context) override {
    il::Function& function = context.function();
    LapClock clock;
    const bool f = subPhase("flags", [&] { return foldFlagConditions(function); });
    const int64_t fMs = clock.lap();
    const bool s = subPhase("sccp", [&] {
      return runSccp(function, context.image(), &context.memoryFacts());
    });
    const int64_t sMs = clock.lap();
    const bool a = subPhase("algebra", [&] { return simplifyAlgebraControlFlowCone(function); });
    const int64_t aMs = clock.lap();
    const bool p = subPhase("phis", [&] { return simplifyPhis(function); });
    const int64_t pMs = clock.lap();
    const bool d = subPhase("dce", [&] { return ssaDce(function); });
    const int64_t dMs = clock.lap();
    XDEC_LOG_DEBUG(optimizeLog(),
                   "probe: flags {}ms, sccp {}ms, algebra {}ms, phis {}ms, dce {}ms, {} expr(s)",
                   fMs, sMs, aMs, pMs, dMs, function.exprCount());
    return f || s || a || p || d;
  }
};

}  // namespace

std::unique_ptr<pass::Pass> makeSsaOptimizePass(std::string name) {
  return std::make_unique<SsaOptimize>(std::move(name));
}

std::unique_ptr<pass::Pass> makeSsaFastOptimizePass(std::string name) {
  return std::make_unique<SsaFastOptimize>(std::move(name));
}

std::unique_ptr<pass::Pass> makeSsaProbeOptimizePass(std::string name) {
  return std::make_unique<SsaProbeOptimize>(std::move(name));
}

}  // namespace xdec::passes
