// Where an image calls each of its own functions directly.
#pragma once

#include <cstdint>
#include <functional>
#include <optional>
#include <span>
#include <utility>
#include <vector>

#include "xdec/analysis/xrefs.h"
#include "xdec/spec/engine.h"

namespace xdec::analysis {

/// Built by decoding every instruction of the code once. Calls through a
/// register are not in it: it never claims to list every caller.
class CallSiteIndex {
 public:
  /// The function a call to an address names (see analysis/plt_stub.h's
  /// definitionBehind), or nothing when it is not in the image.
  using CalleeOf = std::function<std::optional<uint64_t>(uint64_t target)>;

  [[nodiscard]] static CallSiteIndex build(const spec::SpecEngine& engine,
                                           std::span<const CodeSpan> code,
                                           const CalleeOf& calleeOf);

  /// The addresses control comes back to after a call to `callee`, ascending.
  [[nodiscard]] std::vector<uint64_t> returnAddressesOf(uint64_t callee) const;

 private:
  /// (callee, return address), sorted.
  std::vector<std::pair<uint64_t, uint64_t>> calls_;
};

}  // namespace xdec::analysis
