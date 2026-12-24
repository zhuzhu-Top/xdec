// CTree-style post-lowering AST simplification pass (`simplifyHlAst`).
//
// Runs on the unified `HlFunction` AST before `CBackend` / `ObjcBackend`
// rendering:
//   1. Expression simplification (duplicate casts, `!` pushdown into
//      comparisons, `+ 0` / `- 0` identities).
//   2. Guard-clause flattening: when `if (cond) { ...; return/goto/unreachable; }
//      else { rest }` exits unconditionally on the `then` branch, hoist `rest`
//      out of the `else` block to eliminate unnecessary nesting.
//   3. Direct return folding: collapse `t = expr; return t;` into `return expr;`
//      when `t` is a plain temporary assigned immediately before the return.
//
// Rewrites that would change a value's C type along the way (folding a copy
// through a narrower temporary, substituting a `uint32_t*` for the `void*` it
// was copied into, inverting a floating-point `<`) need `types` to be proven
// harmless. A language without C's implicit conversions passes none.
#pragma once

#include <string>
#include <unordered_map>

#include "xdec/emit/ast.h"

namespace xdec::emit {

class HlTypeEnv;

void simplifyHlAst(HlFunction& fn, const HlTypeEnv* types = nullptr);

/// Post-transform temporary cleanup (runs after `hlTransforms`, before final
/// rendering & declaration emission):
///   1. Converts dead call/ObjC-message assignments `tN = call(...);` (where
///      `tN` is never read) into plain expression statements `call(...);`.
///   2. Coalesces plain scalar/pointer temporaries (`tN`) with provably
///      disjoint live ranges and identical C declaration types into the lowest
///      available `tK` slot of that exact type, dramatically shrinking temp
///      declarations while preserving exact evaluation semantics.
void cleanupHlTemps(HlFunction& fn,
                    const std::unordered_map<std::string, std::string>& plainTempTypes);

}  // namespace xdec::emit
