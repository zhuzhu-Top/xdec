// Per-thread observability state: the context stack, the span stack, and the
// current job id. Each thread's state has its own mutex so another thread (the
// watchdog, the crash handler) can read it; the owning thread's lock is never
// contended except during such a read.
#pragma once

#include <cstdint>
#include <mutex>
#include <string>
#include <string_view>
#include <vector>

#include "xdec/obs/field.h"

namespace xdec::obs::detail {

struct OpenSpan {
  uint64_t id = 0;
  std::string_view category;
  std::string name;
  uint64_t startNs = 0;
  /// Summed durations of spans that closed directly inside this one.
  uint64_t childNs = 0;
};

struct ThreadState {
  uint32_t index = 0;
  uint64_t job = 0;
  std::mutex mutex;
  Fields context;
  std::vector<OpenSpan> spans;
};

/// The calling thread's state, locked for a change. A thread is registered while
/// it has a job, a context or an open span, and forgotten by the access that
/// closes the last of them. Those are scopes, so every thread unregisters before
/// it exits.
///
/// Deliberately not a thread_local with a destructor: with emulated TLS (GCC on
/// Windows) a thread's storage is freed before its destructors run, so one that
/// took the registry's lock worked on another thread's memory and could leave
/// the lock held for good.
class ThreadStateAccess {
 public:
  ThreadStateAccess();
  ~ThreadStateAccess();

  ThreadStateAccess(const ThreadStateAccess&) = delete;
  ThreadStateAccess& operator=(const ThreadStateAccess&) = delete;

  [[nodiscard]] ThreadState* operator->() const noexcept { return &state_; }

 private:
  ThreadState& state_;
};

/// The calling thread's context stack; empty for an unregistered thread.
[[nodiscard]] Fields currentContext();

}  // namespace xdec::obs::detail
