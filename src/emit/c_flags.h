// Flag conditions lowered to structured HlExpr AST nodes.
//
// A FlagDef that survived to Resolved is a condition the analyses could not
// fold into an integer comparison. Cheap conditions become plain C comparisons,
// overflow-sensitive ones call xdec_helpers.h's `cc_<cond><width>`, and an
// unmodelled flagOp becomes an explicit stub call.
#pragma once

#include <cstdint>

#include "c_context.h"
#include "xdec/emit/ast.h"

namespace xdec::emit {

class ExprPrinter;

/// Lowers a FlagCond IL expression into a structured `HlExpr`.
[[nodiscard]] HlExprPtr flagCondToHlExpr(CContext& context, ExprPrinter& expressions,
                                         il::ExprId id);

/// Evaluates the NZCV truth table for a literal 4-bit bundle.
[[nodiscard]] bool evalFlagFromNzcv(il::ConditionCode code, uint64_t nzcv) noexcept;

}  // namespace xdec::emit
