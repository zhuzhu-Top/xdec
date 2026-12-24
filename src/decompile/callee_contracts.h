// Contracts of the functions a decompiled function calls, found by lifting them.
//
// A callee is taken through the same passes up to Cfg as the function that calls
// it and asked the same question (analysis/abi_contract.h), so the two sides of
// a call cannot disagree about how evidence is read.
//
// Its own calls are looked up in turn, to a fixed depth. The depth is part of
// what a contract is computed for, and of its cache key: the answer for an
// address then does not depend on which function was decompiled first, and
// recursion ends without having to be detected.
#pragma once

#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <optional>
#include <unordered_map>
#include <utility>

#include "xdec/analysis/abi_contract.h"
#include "xdec/decompile/driver.h"

namespace xdec::decompile {

class ImageContracts final : public analysis::CalleeContracts {
 public:
  /// Lifts from `va`, not past `range` when that is active.
  using Lifter = std::function<Result<spec::LiftedFunction>(uint64_t va, spec::LiftRange range)>;

  /// Everything passed in must outlive this object.
  ImageContracts(Lifter lifter, const ByteReader& reader, const pass::Registry& registry,
                 const DriverOptions& options);

  [[nodiscard]] const analysis::AbiContract* at(uint64_t va) override;
  /// Reads the code after each direct call to `va`: `kSiteBytes` of it, at the
  /// first `kSites` of them. What a caller wants of a result it usually takes at
  /// once, and one caller is enough to prove a register returned.
  [[nodiscard]] analysis::ResultDemand demandedByCallers(uint64_t va) override;

 private:
  static constexpr std::size_t kSites = 16;
  static constexpr uint64_t kSiteBytes = 64;

  /// How many calls down a contract looks. A value handed through more wrappers
  /// than this is reported from the innermost one looked at.
  static constexpr unsigned kDepth = 3;

  [[nodiscard]] const analysis::AbiContract* at(uint64_t target, unsigned depth);
  [[nodiscard]] std::optional<analysis::AbiContract> compute(uint64_t va, unsigned depth);
  /// The callee at Cfg, or null when it cannot be lifted.
  [[nodiscard]] const il::Function* functionAt(uint64_t va);

  Lifter lifter_;
  const ByteReader& reader_;
  const pass::Registry& registry_;
  const DriverOptions& options_;
  std::optional<types::TypeBinder> binder_;
  /// What each call target names (see analysis::definitionBehind).
  std::unordered_map<uint64_t, std::optional<uint64_t>> definitions_;
  std::unordered_map<uint64_t, std::unique_ptr<il::Function>> functions_;
  std::map<std::pair<uint64_t, unsigned>, std::optional<analysis::AbiContract>> contracts_;
  std::unordered_map<uint64_t, analysis::ResultDemand> demands_;
};

}  // namespace xdec::decompile
