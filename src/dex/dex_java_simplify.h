// Private header: Java-specific post-lowering AST polish passes
// (eq-chain -> switch recovery, try/catch trailing-body capture,
// boolean & loop cleanup, single-use temp folding, dead local pruning,
// and automatic class-level import shortening).
#pragma once

#include <string>
#include <string_view>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/emit/ast.h"

namespace xdec::dex {

/// Runs `emit::simplifyHlAst` + Java-idiomatic AST passes (boolean simplification,
/// trailing loop `continue;` removal, `if (x == C) else if ...` -> `switch (x)`,
/// single-use adjacent temp folding, and dead local declaration pruning).
void simplifyJavaMethodAst(emit::HlStmt& root,
                           std::vector<std::pair<std::string, std::string>>& localDecls);

/// Scans a generated Java class body for unambiguous fully-qualified type names,
/// injects sorted `import ...;` lines after `package ...;`, and shortens
/// unambiguous references throughout the class source.
///
/// When `knownTypeFqns` is non-null, only FQNs present in that structural set
/// (collected from DEX type descriptors) are imported/shortened, preventing
/// field/method expressions like `this.field.Method` from ever being mistaken
/// for type imports.
[[nodiscard]] std::string applyJavaImports(
    std::string_view packageName, std::string_view classSource,
    const std::unordered_set<std::string>* knownTypeFqns = nullptr);

}  // namespace xdec::dex
