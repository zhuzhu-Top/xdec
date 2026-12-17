// Private header: lowers a structured DEX `il::Function` + `DexMethodContext`
// + inferred `DexTypeMap` into a clean `HlStmt` AST ready for `JavaBackend`.
#pragma once

#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_lift.h"
#include "xdec/emit/ast.h"
#include "xdec/emit/structure.h"

namespace xdec::dex {

struct DexLoweredMethod {
  emit::HlStmtPtr body;
  std::vector<std::pair<std::string, std::string>> localDecls;  // (javaType, varName)
};

[[nodiscard]] DexLoweredMethod lowerDexToJavaAst(const il::Function& fn,
                                                 const DexMethodContext& ctx,
                                                 const DexTypeMap& types,
                                                 const emit::StructuredFunction& structured);

}  // namespace xdec::dex
