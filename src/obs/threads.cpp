#include "xdec/obs/threads.h"

#include <algorithm>
#include <format>

#include "thread_state.h"
#include "xdec/obs/clock.h"

namespace xdec::obs {
namespace detail {
namespace {

struct Registry {
  std::mutex mutex;
  std::vector<std::shared_ptr<ThreadState>> threads;
};

Registry& registry() {
  static Registry* instance = new Registry;  // spans may close during static destruction
  return *instance;
}

/// This thread's entry in the registry, which owns it.
thread_local ThreadState* tState = nullptr;

ThreadState& registeredState() {
  if (tState == nullptr) {
    auto state = std::make_shared<ThreadState>();
    state->index = threadIndex();
    Registry& reg = registry();
    const std::lock_guard lock{reg.mutex};
    reg.threads.push_back(state);
    tState = state.get();
  }
  return *tState;
}

}  // namespace

ThreadStateAccess::ThreadStateAccess() : state_(registeredState()) { state_.mutex.lock(); }

ThreadStateAccess::~ThreadStateAccess() {
  const bool idle = state_.job == 0 && state_.context.empty() && state_.spans.empty();
  state_.mutex.unlock();
  if (!idle) {
    return;
  }
  tState = nullptr;
  Registry& reg = registry();
  const std::lock_guard lock{reg.mutex};
  std::erase_if(reg.threads, [&](const auto& state) { return state.get() == &state_; });
}

Fields currentContext() {
  if (tState == nullptr) {
    return {};
  }
  const std::lock_guard lock{tState->mutex};
  return tState->context;
}

}  // namespace detail

std::vector<ThreadSnapshot> threadSnapshots(bool tryOnly) {
  std::vector<ThreadSnapshot> out;
  std::vector<std::shared_ptr<detail::ThreadState>> states;
  {
    detail::Registry& reg = detail::registry();
    std::unique_lock lock{reg.mutex, std::defer_lock};
    if (!tryOnly) {
      lock.lock();
    } else if (!lock.try_lock()) {
      return out;
    }
    states = reg.threads;
  }
  for (const auto& state : states) {
    std::unique_lock lock{state->mutex, std::defer_lock};
    if (tryOnly) {
      if (!lock.try_lock()) {
        continue;
      }
    } else {
      lock.lock();
    }
    if (state->spans.empty() && state->context.empty()) {
      continue;
    }
    ThreadSnapshot snapshot;
    snapshot.thread = state->index;
    snapshot.job = state->job;
    snapshot.context = state->context;
    for (const detail::OpenSpan& span : state->spans) {
      snapshot.spans.push_back(SpanFrame{span.category, span.name, span.startNs});
    }
    out.push_back(std::move(snapshot));
  }
  std::ranges::sort(out, {}, &ThreadSnapshot::thread);
  return out;
}

std::string formatThreadSnapshots(const std::vector<ThreadSnapshot>& threads, uint64_t nowNs) {
  std::string out;
  for (const ThreadSnapshot& thread : threads) {
    out += std::format("  thread {} (job {})", thread.thread, thread.job);
    if (!thread.context.empty()) {
      out += "  context:";
      for (const Field& field : thread.context) {
        out += std::format(" {}={}", field.key, field.value.text());
      }
    }
    out += '\n';
    for (std::size_t i = 0; i < thread.spans.size(); ++i) {
      const SpanFrame& span = thread.spans[i];
      const double ageSeconds =
          nowNs > span.startNs ? static_cast<double>(nowNs - span.startNs) / 1e9 : 0.0;
      out += std::format("    {:>{}}{} {} (open {:.3f}s)\n", "", i * 2, span.category, span.name,
                         ageSeconds);
    }
  }
  if (out.empty()) {
    out = "  (no instrumented thread has open spans)\n";
  }
  return out;
}

}  // namespace xdec::obs
