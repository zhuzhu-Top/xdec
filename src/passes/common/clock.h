#pragma once

#include <chrono>
#include <cstdint>

namespace xdec::passes {

/// Simple lap timer (milliseconds since last lap) used for debug sub-phase
/// timings inside multi-phase fixpoint passes.
class LapClock {
 public:
  [[nodiscard]] int64_t lap() {
    const auto now = std::chrono::steady_clock::now();
    const auto since = now - at_;
    at_ = now;
    return std::chrono::duration_cast<std::chrono::milliseconds>(since).count();
  }

 private:
  std::chrono::steady_clock::time_point at_ = std::chrono::steady_clock::now();
};

}  // namespace xdec::passes
