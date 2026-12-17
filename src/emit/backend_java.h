// Renders a lowered `HlStmt` AST into Java syntax (`--lang java`).
#pragma once

#include <string>

#include "xdec/emit/ast.h"

namespace xdec::emit {

[[nodiscard]] std::string renderJavaBody(const HlStmt& root, unsigned baseIndent = 2);

}  // namespace xdec::emit
