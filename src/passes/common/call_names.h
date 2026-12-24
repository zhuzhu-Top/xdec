// The pass context's view of where a call target's name and declaration come
// from, for the analyses that ask.
#pragma once

#include <optional>

#include "xdec/analysis/call_abi.h"
#include "xdec/pass/pass.h"
#include "xdec/types/binder.h"

namespace xdec::passes {

/// Borrows from `context`, which must outlive the result.
[[nodiscard]] inline analysis::CallNameSources callNameSources(const pass::Context& context) {
  analysis::CallNameSources sources;
  sources.image = context.image();
  sources.memory = &context.memoryFacts();
  sources.symbolAt = [&context](uint64_t va) {
    const pass::SymbolName symbol = context.nameAt(va);
    return symbol.isFunction ? symbol.name : std::string{};
  };
  return sources;
}

/// The imported declarations this pipeline has, bound to the image's names, or
/// nothing when it has none. Borrows from `context` likewise.
[[nodiscard]] inline std::optional<types::TypeBinder> typeBinder(const pass::Context& context) {
  const types::TypeDatabase* database = context.typeDatabase();
  if (database == nullptr) {
    return std::nullopt;
  }
  return std::make_optional<types::TypeBinder>(*database, [&context](uint64_t va) {
    const pass::SymbolName symbol = context.nameAt(va);
    return types::BoundName{symbol.name, symbol.isFunction};
  });
}

}  // namespace xdec::passes
