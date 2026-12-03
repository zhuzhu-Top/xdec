#pragma once

#include <optional>
#include <span>

#include "xdec/analysis/image_eval.h"
#include "xdec/il/function.h"
#include "xdec/pass/pass.h"

namespace xdec::passes::cfg_detail {

/// A matched 2-way boolean branch condition with resolved true/false target blocks.
struct TwoWayCond {
  il::ExprId cond;
  il::BlockId trueTarget;
  il::BlockId falseTarget;
};

/// Directly matches `Load(Select(cond, addrT, addrF))` (and PC-relative offset
/// variants) where both address arms read known code targets in `function`.
[[nodiscard]] std::optional<TwoWayCond> matchSelectLoadBranch(il::Function& function,
                                                              const ByteReader& image,
                                                              analysis::ImageEval& eval,
                                                              il::ExprId targetExpr);

/// Matches a 2-way boolean-governed indirect branch (via jump-table or direct
/// select/load) and returns the canonical `CondBranch` condition & target pair.
[[nodiscard]] std::optional<TwoWayCond> matchTwoWayBooleanBranch(
    il::Function& function, const ByteReader& image, analysis::ImageEval& eval,
    il::ExprId targetExpr, std::span<const il::BlockId> targets);

}  // namespace xdec::passes::cfg_detail
