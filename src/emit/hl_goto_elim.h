// Imperative HL-AST goto/label elimination (runs after ast_lower has
// materialized all SSA Phi edge copies as explicit assignments).
//
// Phase 1 (zero code duplication, zero synthetic state variables):
//   - Flat Sequence Skip-If & If-Else Merge (`if (c) goto L; S...; L:`)
//   - Imperative Back-Edge Loop Recovery (`L: ... if (c) goto L;` / `goto L;`)
//   - Loop exit/continue normalization (`goto L_after_loop` -> `break`,
//     `while (true) { if (c) break; ... }` -> `while (!c) { ... }`)
//
// Phase 2 (bounded pure-exit / trap tail duplication):
//   - Duplicates tiny acyclic pure-exit tails (e.g. `__stack_chk_fail()`,
//     small `return` epilogues) into their `goto` sites when weight <= cap.
#pragma once

#include "xdec/emit/ast.h"

namespace xdec::emit {

/// Eliminates reducible `goto`/`label` patterns on a lowered `HlFunction`
/// while preserving exact imperative semantics (no Phi-copy distortion,
/// no hijack of outer `break`/`continue`, no entry into middle of blocks).
void eliminateHlGotos(HlFunction& fn);

}  // namespace xdec::emit
