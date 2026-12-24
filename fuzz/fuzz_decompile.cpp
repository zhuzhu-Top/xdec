// Raw AArch64 words through the whole pipeline: decode, lift, passes, C text.
// Bounded by input length, discovery rounds and a hard deadline.
#include "fuzz_support.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "xdec/api.h"
#include "xdec/obs/job.h"
#include "xdec/passes/builtin.h"
#include "xdec/spec/engine.h"

using namespace xdec;

namespace {

constexpr uint64_t kBase = 0x10000;
constexpr std::size_t kMaxCodeBytes = 64 * 4;

const spec::SpecEngine& engine() {
  static const std::unique_ptr<spec::SpecEngine> kEngine = [] {
    auto loaded = spec::loadSpecFile(XDEC_SPEC_DIR "/arm64.xspec");
    if (!loaded) {
      std::fprintf(stderr, "%s\n", loaded.error().format().c_str());
      std::abort();
    }
    return std::move(loaded).value();
  }();
  return *kEngine;
}

pass::Registry& registry() {
  static pass::Registry kRegistry = [] {
    pass::Registry built;
    passes::registerBuiltinPasses(built);
    return built;
  }();
  return kRegistry;
}

}  // namespace

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  const std::span code{data, std::min(size, kMaxCodeBytes)};
  const auto contains = [&](uint64_t va, uint64_t length) {
    return va >= kBase && va - kBase <= code.size() && length <= code.size() - (va - kBase);
  };
  const ByteReader reader = [&](uint64_t va, std::span<std::byte> out) -> Result<void> {
    if (!contains(va, out.size())) {
      return err(DiagCode::UnmappedAddress, "outside the fuzz input");
    }
    if (!out.empty()) {
      std::memcpy(out.data(), code.data() + (va - kBase), out.size());
    }
    return ok();
  };

  DecompileOptions options;
  options.driver.target = il::Maturity::Vars;
  options.driver.maxRounds = 2;
  options.driver.extendWhileProving = false;
  options.driver.sealUnresolvedBranches = true;
  options.driver.maxTotalEntries = 64;
  options.driver.fence = {.start = kBase, .end = kBase + code.size(), .enforce = true};
  options.driver.memory.immutable = contains;
  options.driver.memory.executable = [&](uint64_t va) { return contains(va, 4); };

  // Loaded first: compiling the spec takes seconds under ASan and must not count
  // against the first input's deadline.
  const spec::SpecEngine& arm64 = engine();
  obs::Job job;
  job.setHardDeadline(fuzz::kPipelineDeadline);
  const obs::JobScope scope{job};
  (void)decompileToC(arm64, reader, kBase, registry(), options);
  return 0;
}
