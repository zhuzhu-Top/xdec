#include "xdec/obs/context.h"

#include <utility>

#include "thread_state.h"

namespace xdec::obs {

ScopedContext::ScopedContext(std::string_view key, FieldValue value) {
  const detail::ThreadStateAccess state;
  state->context.push_back(Field{key, std::move(value)});
}

ScopedContext::~ScopedContext() {
  const detail::ThreadStateAccess state;
  if (!state->context.empty()) {
    state->context.pop_back();
  }
}

Fields contextSnapshot() { return detail::currentContext(); }

}  // namespace xdec::obs
