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
#pragma once

#include "xdec/emit/ast.h"

namespace xdec::emit {

void simplifyHlAst(HlFunction& fn);

}  // namespace xdec::emit
