// Internal discovery & probe helpers shared between `driver.cpp` and `driver_probe.cpp`.
#pragma once

#include "xdec/decompile/driver.h"

#include <cstddef>
#include <cstdint>
#include <map>
#include <memory>
#include <set>
#include <string_view>
#include <unordered_set>
#include <vector>

#include "xdec/il/function.h"
#include "xdec/obs/log.h"
#include "xdec/pass/manager.h"
#include "xdec/passes/resolve_indirect.h"
#include "xdec/spec/lift.h"

#include "inline_leaf.h"

namespace xdec::decompile {
obs::LogCategory& driverLog() noexcept;
}  // namespace xdec::decompile

namespace xdec::decompile::detail {

using Resolutions = std::map<uint64_t, std::vector<uint64_t>>;

void configure(pass::Manager& manager, const ByteReader& reader, const DriverOptions& options);

[[nodiscard]] Resolutions harvest(const il::Function& function,
                                  std::set<uint64_t>* guardedBranches = nullptr);

[[nodiscard]] std::size_t absorb(Resolutions& known, const Resolutions& found);

void applyResolutions(il::Function& function, const Resolutions& known,
                      const std::set<uint64_t>& guardedBranches);

/// One intermediate resolution probe running resolve-indirect outside the
/// Manager to collect newly discovered block targets.
struct Probe {
  std::set<uint64_t> discoveries;
  Resolutions pending;
  std::set<uint64_t> guarded;
  Resolutions tightened;
  std::size_t declined = 0;

  static bool envTruthy(const char* name) noexcept;
  static bool shouldVerifyProbes(const DriverOptions& options) noexcept;
  static Result<void> verifyProbeStep(const il::Function& function, std::string_view step,
                                      bool enabled);

  Result<bool> run(il::Function& function, const spec::SpecEngine& engine,
                   const ByteReader& reader, pass::Registry& registry,
                   const DriverOptions& options, LeafHelperCache& leafCache,
                   passes::KeyedBaseCache& keyedBaseCache);
};

/// Incremental lifted-CFG cache shared across discovery rounds/settles.
class IncrementalLifter {
 public:
  IncrementalLifter(const spec::SpecEngine& engine, const ByteReader& reader, uint64_t entry,
                    const DriverOptions& options, const pass::Registry& registry)
      : engine_(engine), reader_(reader), entry_(entry), options_(options), registry_(registry) {}

  Result<spec::LiftedFunction> lift(const std::vector<uint64_t>& entries);

 private:
  const spec::SpecEngine& engine_;
  const ByteReader& reader_;
  uint64_t entry_;
  const DriverOptions& options_;
  const pass::Registry& registry_;
  std::unique_ptr<il::Function> baseLifted_;
  std::size_t baseLiftedEntryCount_ = 0;
};

}  // namespace xdec::decompile::detail
