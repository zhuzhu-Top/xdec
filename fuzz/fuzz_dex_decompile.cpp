// DexWorkspace queries plus Dalvik-to-Java decompilation of the first classes.
#include "fuzz_support.h"

#include "xdec/dex/dex_decompile.h"
#include "xdec/dex/dex_workspace.h"
#include "xdec/obs/job.h"
#include "xdec/support/stop.h"

using namespace xdec;

namespace {

constexpr uint32_t kMaxClasses = 4;

}  // namespace

int LLVMFuzzerTestOneInput(const uint8_t* data, std::size_t size) {
  const auto opened = dex::DexWorkspace::fromDexBytes({data, size});
  if (!opened) {
    return 0;
  }
  dex::DexWorkspace& workspace = **opened;
  (void)workspace.listClasses({}, {}, /*hasNativeOnly=*/true, fuzz::kMaxWalk);
  (void)workspace.listMethods({}, {}, 0, fuzz::kMaxWalk);
  (void)workspace.listStrings({}, fuzz::kMaxWalk);

  obs::Job job;
  job.setHardDeadline(fuzz::kPipelineDeadline);
  const obs::JobScope scope{job};
  const dex::DexView& view = workspace.unitView(0);
  for (uint32_t i = 0; i < std::min(view.header().classDefsSize, kMaxClasses); ++i) {
    (void)catchStop([&] { return dex::decompileDexClass(view, i, {}, &workspace); });
  }
  return 0;
}
