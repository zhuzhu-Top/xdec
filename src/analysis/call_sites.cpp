#include "xdec/analysis/call_sites.h"

#include <algorithm>
#include <unordered_map>

#include "xdec/obs/job.h"

namespace xdec::analysis {

CallSiteIndex CallSiteIndex::build(const spec::SpecEngine& engine,
                                   std::span<const CodeSpan> code, const CalleeOf& calleeOf) {
  CallSiteIndex index;
  std::unordered_map<uint64_t, std::optional<uint64_t>> callees;
  const std::size_t wordBytes = engine.program().insnWidth / 8u;
  if (wordBytes == 0) {
    return index;
  }
  obs::checkpoint("call-sites");
  obs::reportProgress("call-sites", "indexing direct call sites across executable code");
  std::size_t insnCount = 0;
  for (const CodeSpan& span : code) {
    std::size_t offset = 0;
    while (offset < span.bytes.size()) {
      if ((insnCount++ & 4095u) == 0) {
        obs::checkpoint("call-sites");
      }
      const uint64_t va = span.va + offset;
      const spec::DecodedInsn insn = engine.decode(span.bytes.subspan(offset), va);
      const std::size_t length = insn.length != 0 ? insn.length : wordBytes;
      const spec::InsnFlow flow = engine.probe(insn);
      if (flow.calls && flow.callTargetKnown) {
        auto callee = callees.find(flow.callTarget);
        if (callee == callees.end()) {
          callee = callees.emplace(flow.callTarget, calleeOf(flow.callTarget)).first;
        }
        if (callee->second.has_value()) {
          index.calls_.emplace_back(*callee->second, va + length);
        }
      }
      offset += length;
    }
  }
  std::sort(index.calls_.begin(), index.calls_.end());
  index.calls_.erase(std::unique(index.calls_.begin(), index.calls_.end()), index.calls_.end());
  return index;
}

std::vector<uint64_t> CallSiteIndex::returnAddressesOf(uint64_t callee) const {
  std::vector<uint64_t> out;
  for (auto it = std::lower_bound(calls_.begin(), calls_.end(), std::pair{callee, uint64_t{0}});
       it != calls_.end() && it->first == callee; ++it) {
    out.push_back(it->second);
  }
  return out;
}

}  // namespace xdec::analysis
