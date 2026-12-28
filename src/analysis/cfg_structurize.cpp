#include "xdec/analysis/cfg_structurize.h"

#include <algorithm>
#include <queue>
#include <unordered_map>
#include <unordered_set>

namespace xdec::analysis {

namespace {

constexpr uint32_t kInvalidBlock = 0xFFFFFFFFu;
constexpr uint32_t kVirtualExit = 0xFFFFFFFEu;

struct DomInfo {
  std::unordered_map<uint32_t, uint32_t> idom;
  std::unordered_map<uint32_t, std::vector<uint32_t>> preds;

  [[nodiscard]] bool dominates(uint32_t a, uint32_t b) const {
    uint32_t cur = b;
    for (int steps = 0; steps < 4096; ++steps) {
      if (cur == a) return true;
      const auto it = idom.find(cur);
      if (it == idom.end() || it->second == cur) return false;
      cur = it->second;
    }
    return false;
  }
};

template <typename SuccFn>
DomInfo computeDominators(const std::vector<uint32_t>& nodes, uint32_t entry, SuccFn&& getSuccs) {
  DomInfo info;
  std::unordered_set<uint32_t> nodeSet(nodes.begin(), nodes.end());
  for (uint32_t n : nodes) info.preds[n] = {};

  for (uint32_t n : nodes) {
    std::unordered_set<uint32_t> seen;
    for (uint32_t s : getSuccs(n)) {
      if (nodeSet.count(s) && seen.insert(s).second) {
        info.preds[s].push_back(n);
      }
    }
  }

  // Iterative DFS for reverse postorder (safe against deep CFGs).
  std::vector<uint32_t> rpo;
  if (nodeSet.count(entry)) {
    std::unordered_set<uint32_t> visited;
    struct Frame {
      uint32_t node;
      std::vector<uint32_t> succs;
      std::size_t idx;
    };
    std::vector<Frame> st;
    visited.insert(entry);
    st.push_back(Frame{entry, getSuccs(entry), 0});
    while (!st.empty()) {
      auto& top = st.back();
      if (top.idx < top.succs.size()) {
        const uint32_t nxt = top.succs[top.idx++];
        if (nodeSet.count(nxt) && visited.insert(nxt).second) {
          st.push_back(Frame{nxt, getSuccs(nxt), 0});
        }
      } else {
        rpo.push_back(top.node);
        st.pop_back();
      }
    }
    std::reverse(rpo.begin(), rpo.end());
  }

  std::unordered_map<uint32_t, std::size_t> rpoIdx;
  for (std::size_t i = 0; i < rpo.size(); ++i) rpoIdx[rpo[i]] = i;

  if (!rpo.empty()) info.idom[entry] = entry;

  auto intersect = [&](uint32_t a, uint32_t b) -> uint32_t {
    uint32_t f1 = a;
    uint32_t f2 = b;
    int guard = 0;
    while (f1 != f2 && guard++ < 4096) {
      while (rpoIdx[f1] > rpoIdx[f2]) f1 = info.idom[f1];
      while (rpoIdx[f2] > rpoIdx[f1]) f2 = info.idom[f2];
    }
    return f1;
  };

  bool changed = true;
  int iter = 0;
  while (changed && iter++ < 128) {
    changed = false;
    for (uint32_t b : rpo) {
      if (b == entry) continue;
      uint32_t newIdom = kInvalidBlock;
      for (uint32_t p : info.preds[b]) {
        if (!info.idom.count(p)) continue;
        if (newIdom == kInvalidBlock) newIdom = p;
        else newIdom = intersect(p, newIdom);
      }
      if (newIdom != kInvalidBlock) {
        const auto it = info.idom.find(b);
        if (it == info.idom.end() || it->second != newIdom) {
          info.idom[b] = newIdom;
          changed = true;
        }
      }
    }
  }
  return info;
}

std::unique_ptr<CfgRegion> makeRegion(CfgRegionKind k) {
  auto r = std::make_unique<CfgRegion>();
  r->kind = k;
  return r;
}

std::unique_ptr<CfgRegion> makeBlockRegion(uint32_t id) {
  auto r = makeRegion(CfgRegionKind::Block);
  r->blockId = id;
  return r;
}

std::unique_ptr<CfgRegion> makeSeq(std::vector<std::unique_ptr<CfgRegion>> items) {
  if (items.size() == 1) return std::move(items[0]);
  auto r = makeRegion(CfgRegionKind::Seq);
  r->items = std::move(items);
  return r;
}

bool regionTerminates(const CfgRegion* r,
                      const std::unordered_map<uint32_t, const AbstractCfgBlock*>& blkMap) {
  if (!r) return false;
  switch (r->kind) {
    case CfgRegionKind::Break:
    case CfgRegionKind::Continue:
      return true;
    case CfgRegionKind::Block: {
      const auto it = blkMap.find(r->blockId);
      if (it == blkMap.end()) return false;
      const auto k = it->second->kind;
      return k == AbstractTermKind::Return || k == AbstractTermKind::Throw;
    }
    case CfgRegionKind::Seq:
      return !r->items.empty() && regionTerminates(r->items.back().get(), blkMap);
    case CfgRegionKind::If:
      return r->elseRegion && regionTerminates(r->thenRegion.get(), blkMap) &&
             regionTerminates(r->elseRegion.get(), blkMap);
    default:
      return false;
  }
}

class Structurizer {
 public:
  explicit Structurizer(const AbstractCfgGraph& graph) : graph_(graph) {
    for (const auto& b : graph_.blocks) {
      blkMap_[b.id] = &b;
      nodes_.push_back(b.id);
    }
    // Collect catch handler roots so we can model try/catch regions cleanly.
    for (const auto& b : graph_.blocks) {
      if (b.tryCatch.has_value() && blkMap_.count(*b.tryCatch)) {
        catchRoots_.insert(*b.tryCatch);
      }
    }
    dom_ = computeDominators(nodes_, graph_.entry,
                             [this](uint32_t u) { return getNormalSuccs(u); });

    // Natural loops from back-edges (s dominates n).
    for (uint32_t n : nodes_) {
      for (uint32_t s : getNormalSuccs(n)) {
        if (dom_.dominates(s, n)) {
          auto& body = loopBodies_[s];
          body.insert(s);
          std::vector<uint32_t> stack{n};
          while (!stack.empty()) {
            const uint32_t cur = stack.back();
            stack.pop_back();
            if (!body.insert(cur).second) continue;
            for (uint32_t p : dom_.preds[cur]) stack.push_back(p);
          }
        }
      }
    }

    // Post-dominators using virtual EXIT node.
    std::vector<uint32_t> revNodes = nodes_;
    revNodes.push_back(kVirtualExit);
    pdom_ = computeDominators(revNodes, kVirtualExit, [this](uint32_t u) -> std::vector<uint32_t> {
      if (u == kVirtualExit) {
        std::vector<uint32_t> exits;
        for (uint32_t n : nodes_) {
          if (getNormalSuccs(n).empty()) exits.push_back(n);
        }
        return exits;
      }
      const auto it = dom_.preds.find(u);
      return it != dom_.preds.end() ? it->second : std::vector<uint32_t>{};
    });
  }

  [[nodiscard]] CfgStructurizeResult run() {
    CfgStructurizeResult res;
    res.blockCount = static_cast<uint32_t>(nodes_.size());
    if (nodes_.empty() || !blkMap_.count(graph_.entry)) {
      res.root = makeRegion(CfgRegionKind::Seq);
      return res;
    }

    auto root = emitRegion(graph_.entry, kInvalidBlock, kInvalidBlock, kInvalidBlock,
                           kInvalidBlock, 0);
    if (root && !failed_) {
      res.root = std::move(root);
      res.usedFallback = false;
      res.loopCount = loopCount_;
      res.tryCount = tryCount_;
      return res;
    }

    // Irreducible fallback: preserve every block cleanly in SwitchFallback.
    auto fb = makeRegion(CfgRegionKind::SwitchFallback);
    fb->blockId = graph_.entry;
    fb->fallbackBlocks = nodes_;
    std::sort(fb->fallbackBlocks.begin(), fb->fallbackBlocks.end());
    res.root = std::move(fb);
    res.usedFallback = true;
    res.loopCount = static_cast<uint32_t>(loopBodies_.size());
    res.tryCount = static_cast<uint32_t>(catchRoots_.size());
    return res;
  }

 private:
  [[nodiscard]] std::vector<uint32_t> getNormalSuccs(uint32_t u) const {
    const auto it = blkMap_.find(u);
    if (it == blkMap_.end()) return {};
    const auto& b = *it->second;
    std::vector<uint32_t> out;
    auto pushUnique = [&](uint32_t t) {
      if (blkMap_.count(t) && std::find(out.begin(), out.end(), t) == out.end()) {
        out.push_back(t);
      }
    };
    switch (b.kind) {
      case AbstractTermKind::Jump:
        pushUnique(b.target);
        break;
      case AbstractTermKind::Fallthrough:
        if (b.target != kInvalidBlock) pushUnique(b.target);
        break;
      case AbstractTermKind::Branch:
        pushUnique(b.trueTarget);
        pushUnique(b.falseTarget);
        break;
      case AbstractTermKind::Switch:
        for (const auto& [val, tgt] : b.switchCases) pushUnique(tgt);
        if (b.switchDefault.has_value()) pushUnique(*b.switchDefault);
        break;
      case AbstractTermKind::Return:
      case AbstractTermKind::Throw:
        break;
    }
    return out;
  }

  [[nodiscard]] bool isSimpleTerminal(uint32_t id) const {
    const auto it = blkMap_.find(id);
    if (it == blkMap_.end()) return false;
    const auto k = it->second->kind;
    return (k == AbstractTermKind::Return || k == AbstractTermKind::Throw) &&
           getNormalSuccs(id).empty();
  }

  std::unique_ptr<CfgRegion> emitRegion(uint32_t startId, uint32_t stopId, uint32_t loopHeader,
                                        uint32_t loopExit, uint32_t activeTryCatch, int depth) {
    if (depth > 64) {
      failed_ = true;
      return nullptr;
    }
    std::vector<std::unique_ptr<CfgRegion>> seq;
    uint32_t cur = startId;
    std::unordered_set<uint32_t> localVisited;

    while (cur != kInvalidBlock && cur != stopId && blkMap_.count(cur)) {
      if (cur == loopHeader && !localVisited.empty()) {
        seq.push_back(makeRegion(CfgRegionKind::Continue));
        break;
      }
      if (cur == loopExit) {
        seq.push_back(makeRegion(CfgRegionKind::Break));
        break;
      }
      if (!localVisited.insert(cur).second) {
        failed_ = true;
        return nullptr;
      }

      const AbstractCfgBlock& blk = *blkMap_[cur];

      // 1. Try-Catch region grouping: when entering a block guarded by a new (non-enclosing) catch handler
      if (blk.tryCatch.has_value() && *blk.tryCatch != activeTryCatch &&
          !activeTrySet_.count(*blk.tryCatch) && blkMap_.count(*blk.tryCatch)) {
        const uint32_t catchId = *blk.tryCatch;
        // Compute nodes reachable normally from `cur` (not crossing stopId/loop boundaries)
        std::unordered_set<uint32_t> fromTry;
        {
          std::queue<uint32_t> q;
          q.push(cur);
          while (!q.empty()) {
            const uint32_t u = q.front();
            q.pop();
            if (u == stopId || !fromTry.insert(u).second) continue;
            for (uint32_t s : getNormalSuccs(u)) {
              if (s != stopId && s != loopHeader && s != loopExit) q.push(s);
            }
          }
        }
        // Find nearest block reachable from `catchId` that reconverges with `fromTry`!
        uint32_t tryEnd = stopId;
        {
          std::unordered_set<uint32_t> seenC;
          std::queue<uint32_t> q;
          q.push(catchId);
          seenC.insert(catchId);
          while (!q.empty()) {
            const uint32_t u = q.front();
            q.pop();
            if (u != catchId && fromTry.count(u)) {
              tryEnd = u;
              break;
            }
            for (uint32_t s : getNormalSuccs(u)) {
              if (s != stopId && seenC.insert(s).second) q.push(s);
            }
          }
        }
        // If catch doesn't reconverge inside cur's future (or catch jumps back to cur/loop),
        // fall back to guarded-region unique exit check.
        if (tryEnd == cur || tryEnd == catchId) tryEnd = stopId;

        activeTrySet_.insert(catchId);
        auto tryBody = emitRegion(cur, tryEnd, loopHeader, loopExit, catchId, depth + 1);
        activeTrySet_.erase(catchId);
        if (!tryBody) return nullptr;
        auto catchBody = emitRegion(catchId, tryEnd, loopHeader, loopExit, activeTryCatch, depth + 1);
        if (!catchBody) return nullptr;

        auto tryNode = makeRegion(CfgRegionKind::Try);
        tryNode->blockId = catchId;
        tryNode->bodyRegion = std::move(tryBody);
        tryNode->catchRegion = std::move(catchBody);
        seq.push_back(std::move(tryNode));
        ++tryCount_;
        cur = tryEnd;
        continue;
      }

      // 2. Natural loop header
      if (loopBodies_.count(cur) && cur != loopHeader) {
        const auto& body = loopBodies_[cur];
        std::unordered_set<uint32_t> allExits;
        std::unordered_set<uint32_t> nonTermExits;
        for (uint32_t b : body) {
          for (uint32_t s : getNormalSuccs(b)) {
            if (!body.count(s)) {
              allExits.insert(s);
              if (!isSimpleTerminal(s)) nonTermExits.insert(s);
            }
          }
        }
        uint32_t exitId = kInvalidBlock;
        if (nonTermExits.size() == 1) {
          exitId = *nonTermExits.begin();
        } else if (nonTermExits.empty() && allExits.size() == 1) {
          exitId = *allExits.begin();
        } else if (nonTermExits.empty() && allExits.size() > 1 &&
                   blk.kind == AbstractTermKind::Branch) {
          if (!body.count(blk.falseTarget)) exitId = blk.falseTarget;
          else if (!body.count(blk.trueTarget)) exitId = blk.trueTarget;
        } else if (nonTermExits.size() > 1) {
          failed_ = true;
          return nullptr;
        }

        auto loopNode = makeRegion(CfgRegionKind::While);
        loopNode->blockId = cur;

        if (blk.kind == AbstractTermKind::Branch &&
            (blk.falseTarget == exitId || blk.trueTarget == exitId)) {
          loopNode->condInHeader = true;
          loopNode->negate = (blk.trueTarget == exitId);
          const uint32_t bodyStart = loopNode->negate ? blk.falseTarget : blk.trueTarget;
          loopNode->bodyRegion =
              emitRegion(bodyStart, cur, cur, exitId, activeTryCatch, depth + 1);
        } else {
          loopNode->condInHeader = false;
          loopNode->negate = false;
          loopNode->bodyRegion =
              emitRegion(cur, exitId, cur, exitId, activeTryCatch, depth + 1);
        }
        if (!loopNode->bodyRegion) return nullptr;
        seq.push_back(std::move(loopNode));
        ++loopCount_;
        cur = exitId;
        continue;
      }

      // 3. Emit current block & dispatch on terminator
      switch (blk.kind) {
        case AbstractTermKind::Return:
        case AbstractTermKind::Throw:
          seq.push_back(makeBlockRegion(cur));
          cur = kInvalidBlock;
          break;

        case AbstractTermKind::Fallthrough: {
          seq.push_back(makeBlockRegion(cur));
          if (blk.target == kInvalidBlock) {
            cur = kInvalidBlock;
          } else if (blk.target == loopHeader) {
            seq.push_back(makeRegion(CfgRegionKind::Continue));
            cur = kInvalidBlock;
          } else if (blk.target == loopExit) {
            seq.push_back(makeRegion(CfgRegionKind::Break));
            cur = kInvalidBlock;
          } else {
            cur = blk.target;
          }
          break;
        }
        case AbstractTermKind::Jump: {
          seq.push_back(makeBlockRegion(cur));
          if (blk.target == loopHeader) {
            seq.push_back(makeRegion(CfgRegionKind::Continue));
            cur = kInvalidBlock;
          } else if (blk.target == loopExit) {
            seq.push_back(makeRegion(CfgRegionKind::Break));
            cur = kInvalidBlock;
          } else {
            cur = blk.target;
          }
          break;
        }

        case AbstractTermKind::Branch: {
          const uint32_t tId = blk.trueTarget;
          const uint32_t fId = blk.falseTarget;

          // Compute post-dominator merge point
          uint32_t merge = stopId;
          const auto pIt = pdom_.idom.find(cur);
          if (pIt != pdom_.idom.end() && pIt->second != kVirtualExit && pIt->second != cur) {
            merge = pIt->second;
          }
          if (loopHeader != kInvalidBlock && merge != kInvalidBlock &&
              !loopBodies_[loopHeader].count(merge)) {
            merge = loopExit;
          }

          // Direct loop break / continue exits
          if (loopExit != kInvalidBlock && fId == loopExit && tId != loopExit) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = true;
            ifNode->thenRegion = makeRegion(CfgRegionKind::Break);
            seq.push_back(std::move(ifNode));
            cur = tId;
            break;
          }
          if (loopExit != kInvalidBlock && tId == loopExit && fId != loopExit) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = false;
            ifNode->thenRegion = makeRegion(CfgRegionKind::Break);
            seq.push_back(std::move(ifNode));
            cur = fId;
            break;
          }
          if (loopHeader != kInvalidBlock && fId == loopHeader && tId != loopHeader) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = true;
            ifNode->thenRegion = makeRegion(CfgRegionKind::Continue);
            seq.push_back(std::move(ifNode));
            cur = tId;
            break;
          }
          if (loopHeader != kInvalidBlock && tId == loopHeader && fId != loopHeader) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = false;
            ifNode->thenRegion = makeRegion(CfgRegionKind::Continue);
            seq.push_back(std::move(ifNode));
            cur = fId;
            break;
          }

          // One-sided if (then empty -> negate condition)
          if (tId == merge || tId == stopId) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = true;
            ifNode->thenRegion =
                emitRegion(fId, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
            if (!ifNode->thenRegion) return nullptr;
            seq.push_back(std::move(ifNode));
            cur = merge;
            break;
          }
          // One-sided if (else empty)
          if (fId == merge || fId == stopId) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = false;
            ifNode->thenRegion =
                emitRegion(tId, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
            if (!ifNode->thenRegion) return nullptr;
            seq.push_back(std::move(ifNode));
            cur = merge;
            break;
          }

          // Two-sided if/else
          auto tb = emitRegion(tId, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
          auto fb = emitRegion(fId, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
          if (!tb || !fb) return nullptr;

          // Flatten redundant else when `then` exits and merge == stopId
          if (merge == stopId && regionTerminates(tb.get(), blkMap_)) {
            auto ifNode = makeRegion(CfgRegionKind::If);
            ifNode->blockId = cur;
            ifNode->negate = false;
            ifNode->thenRegion = std::move(tb);
            seq.push_back(std::move(ifNode));
            seq.push_back(std::move(fb));
            cur = merge;
            break;
          }

          auto ifNode = makeRegion(CfgRegionKind::If);
          ifNode->blockId = cur;
          ifNode->negate = false;
          ifNode->thenRegion = std::move(tb);
          ifNode->elseRegion = std::move(fb);
          seq.push_back(std::move(ifNode));
          cur = merge;
          break;
        }

        case AbstractTermKind::Switch: {
          uint32_t merge = stopId;
          const auto pIt = pdom_.idom.find(cur);
          if (pIt != pdom_.idom.end() && pIt->second != kVirtualExit && pIt->second != cur) {
            merge = pIt->second;
          }
          auto swNode = makeRegion(CfgRegionKind::Switch);
          swNode->blockId = cur;
          for (const auto& [val, tgt] : blk.switchCases) {
            auto body = emitRegion(tgt, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
            if (!body) return nullptr;
            swNode->switchCases.emplace_back(val, std::move(body));
          }
          if (blk.switchDefault.has_value() && *blk.switchDefault != merge) {
            swNode->defaultRegion =
                emitRegion(*blk.switchDefault, merge, loopHeader, loopExit, activeTryCatch, depth + 1);
            if (!swNode->defaultRegion) return nullptr;
          }
          seq.push_back(std::move(swNode));
          cur = merge;
          break;
        }
      }
    }

    return makeSeq(std::move(seq));
  }

  const AbstractCfgGraph& graph_;
  std::unordered_map<uint32_t, const AbstractCfgBlock*> blkMap_;
  std::vector<uint32_t> nodes_;
  std::unordered_set<uint32_t> catchRoots_;
  std::unordered_set<uint32_t> activeTrySet_;
  DomInfo dom_;
  DomInfo pdom_;
  std::unordered_map<uint32_t, std::unordered_set<uint32_t>> loopBodies_;
  bool failed_ = false;
  uint32_t loopCount_ = 0;
  uint32_t tryCount_ = 0;
};

}  // namespace

CfgStructurizeResult structureAbstractCFG(const AbstractCfgGraph& graph) {
  Structurizer s{graph};
  return s.run();
}

}  // namespace xdec::analysis
