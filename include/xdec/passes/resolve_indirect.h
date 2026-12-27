// resolve-indirect: turn computed branches into edges, Ssa -> Resolved.
//
// An unresolved IndirectBranch is a promise the lifter could not keep: the
// target is computed, and the lifter does not guess. This pass keeps the
// promise where the evidence allows. For each such branch it evaluates the
// target expression through the image evaluator (analysis/image_eval.h):
//
//   - A jump table `load(base + index*scale)` with a bounded index reads its
//     entries from the image and enumerates them.
//   - A `select(cond, tableA, tableB)` over an unanalysable condition unions
//     both tables' entries — the obfuscator's choice is between pointers we
//     can read either way.
//   - A global function pointer `load(const_addr)` is one entry.
//
// A branch resolves only when every candidate address lands on an existing
// block's start: partial CFGs are worse than unresolved ones, so the pass is
// all-or-nothing per branch and never invents targets. Candidates that do
// not read as mapped memory are dropped the same way; whatever stays
// unresolved keeps its `-> unresolved` marker in the dumps, visible as ever.
//
// What it cannot resolve it leaves for the verifier to fail on, because an
// unresolved branch at Resolved is a hole in the CFG and everything above it
// would be reasoning about a function it cannot see all of. A caller that would
// rather have the rest can say so (pass::Context::setSealUnresolvedBranches):
// each such branch becomes an opaque terminator naming the address and the
// expression that could not be evaluated, which is legal IL at Resolved and
// true — control leaves there, and where it goes is not a question the image
// answers.
//
// Every branch this sees is one that goes somewhere in this function, because
// the branches that leave it were already rewritten into calls at Ssa (see
// recover_tailcall.h). Which is why resolving one drops the argument-register
// snapshot SSA construction left on it: that snapshot was the tail-call
// question, and this pass answering "it is a jump" answers it.
//
// The pass needs the image: wire Manager::setImage or it fails loudly.
#pragma once

#include <cstdint>
#include <memory>
#include <unordered_map>
#include <unordered_set>

#include "xdec/pass/pass.h"

namespace xdec::passes {

/// Per-function multi-round cache for uniquely solved and negative keyed-base
/// table scans (`keyedBaseCandidates`). The image's immutable table bytes never
/// change across lift/settle rounds, so caching the exact anchor fingerprint
/// turns repeated 32K-slot scans (~440 ms/round) into O(1) verification (~0.02 ms).
struct KeyedBaseAnchorKey {
  uint64_t anchorTableBase = 0;
  int64_t anchorOffset = 0;
  uint64_t anchorBias = 0;
  uint64_t anchorKeyScale = 0;

  bool operator==(const KeyedBaseAnchorKey&) const noexcept = default;
};

struct KeyedBaseAnchorKeyHash {
  std::size_t operator()(const KeyedBaseAnchorKey& k) const noexcept {
    std::size_t h = std::hash<uint64_t>{}(k.anchorTableBase);
    h ^= std::hash<int64_t>{}(k.anchorOffset) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<uint64_t>{}(k.anchorBias) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<uint64_t>{}(k.anchorKeyScale) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    return h;
  }
};

struct KeyedBaseFailedKey {
  uint64_t branchVa = 0;
  uint64_t anchorTableBase = 0;
  int64_t anchorOffset = 0;
  uint64_t anchorBias = 0;
  uint64_t anchorKeyScale = 0;
  std::size_t constraintCount = 0;

  bool operator==(const KeyedBaseFailedKey&) const noexcept = default;
};

struct KeyedBaseFailedKeyHash {
  std::size_t operator()(const KeyedBaseFailedKey& k) const noexcept {
    std::size_t h = std::hash<uint64_t>{}(k.branchVa);
    h ^= std::hash<uint64_t>{}(k.anchorTableBase) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<int64_t>{}(k.anchorOffset) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<uint64_t>{}(k.anchorBias) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<uint64_t>{}(k.anchorKeyScale) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    h ^= std::hash<std::size_t>{}(k.constraintCount) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
    return h;
  }
};

struct KeyedBaseCache {
  std::unordered_set<uint64_t> noKeyedBaseBranches;
  std::unordered_map<KeyedBaseAnchorKey, uint64_t, KeyedBaseAnchorKeyHash> solvedByAnchor;
  std::unordered_set<KeyedBaseFailedKey, KeyedBaseFailedKeyHash> failedAnchors;
};

[[nodiscard]] std::unique_ptr<pass::Pass> makeResolveIndirectPass();

/// Re-materializes uniquely proven keyed-base constants on already-resolved
/// `IndirectBranch`es (whose constant substitution was lost across a re-lift).
/// Running this before `fold-resolved-branch` lets 2-way branches fold into
/// `CondBranch` and `dom-cond` prune spurious dead edges before downstream
/// branches are probed.
[[nodiscard]] bool materializeResolvedKeyedBases(pass::Context& context);

}  // namespace xdec::passes
