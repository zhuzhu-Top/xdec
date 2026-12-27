#pragma once

#include <cstdint>
#include <functional>
#include <vector>

#include "xdec/analysis/dominators.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/analysis/path_explorer.h"
#include "xdec/il/function.h"
#include "xdec/pass/pass.h"

namespace xdec::passes::cfg_detail {

/// Resolves a table's base or anchor when `eval` proves it is a singleton value.
[[nodiscard]] analysis::ConstantResolver singleValue(analysis::ImageEval& eval);

/// Path one: bounded value-set evaluation (selects over tables, single globals).
[[nodiscard]] std::vector<uint64_t> valueSetCandidates(const pass::Context& context,
                                                       const ByteReader& image,
                                                       analysis::ImageEval& eval,
                                                       il::ExprId target);

/// Bounded path exploration fallback for targets driven by small-domain flags.
[[nodiscard]] std::vector<uint64_t> pathEvalCandidates(analysis::PathExplorer& explorer,
                                                       uint64_t branchVa);

/// Jump-table matching & bounded entry enumeration.
[[nodiscard]] std::vector<uint64_t> tableCandidates(pass::Context& context,
                                                    const ByteReader& image,
                                                    analysis::ImageEval& eval,
                                                    const analysis::Dominators& dominators,
                                                    il::BlockId blockId,
                                                    il::ExprId target);

/// Keyed-base indirect table solver: recovers an unknown base register key
/// from multiple consistent table-use constraints.
[[nodiscard]] std::vector<uint64_t> keyedBaseCandidates(
    pass::Context& context, const ByteReader& image, analysis::ImageEval& eval,
    const analysis::Dominators& dominators, il::BlockId blockId, il::ExprId targetExpr,
    const std::function<bool(uint64_t)>& skipsOwnTableRead);

/// Guarded speculative dispatch candidate generator: runs ONLY after all
/// proven-complete sources fail, without assuming writable memory is immutable.
/// Evaluates initial mapped image bytes (`.data` / `__common`) and probes
/// small-domain writable global byte flags (`{0, 1}` / narrow `zext(i<=8)`
/// in-function table slots), returning strictly in-function executable targets
/// to be emitted behind an explicit runtime guard (`kIndirectBranchGuarded`)
/// with a `default: __xdec_unimplemented(...)` fallback.
[[nodiscard]] std::vector<uint64_t> guardedSpeculativeCandidates(
    pass::Context& context, const ByteReader& image, analysis::ImageEval& initialEval,
    const analysis::Dominators& dominators, il::BlockId blockId, il::ExprId targetExpr,
    const std::function<bool(uint64_t)>& skipsOwnTableRead);

}  // namespace xdec::passes::cfg_detail
