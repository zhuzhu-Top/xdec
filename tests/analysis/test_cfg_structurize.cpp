#include <catch2/catch_test_macros.hpp>

#include "xdec/analysis/cfg_structurize.h"

using namespace xdec::analysis;

namespace {

AbstractCfgBlock mkJump(uint32_t id, uint32_t target, std::optional<uint32_t> tc = std::nullopt) {
  AbstractCfgBlock b;
  b.id = id;
  b.kind = AbstractTermKind::Jump;
  b.target = target;
  b.tryCatch = tc;
  return b;
}

AbstractCfgBlock mkBranch(uint32_t id, uint32_t t, uint32_t f,
                          std::optional<uint32_t> tc = std::nullopt) {
  AbstractCfgBlock b;
  b.id = id;
  b.kind = AbstractTermKind::Branch;
  b.trueTarget = t;
  b.falseTarget = f;
  b.tryCatch = tc;
  return b;
}

AbstractCfgBlock mkRet(uint32_t id, std::optional<uint32_t> tc = std::nullopt) {
  AbstractCfgBlock b;
  b.id = id;
  b.kind = AbstractTermKind::Return;
  b.tryCatch = tc;
  return b;
}

}  // namespace

TEST_CASE("structureAbstractCFG: diamond if/else", "[analysis][cfg_structurize]") {
  AbstractCfgGraph g;
  g.entry = 0;
  g.blocks = {
      mkBranch(0, 1, 2),
      mkJump(1, 3),
      mkJump(2, 3),
      mkRet(3),
  };
  const auto res = structureAbstractCFG(g);
  REQUIRE_FALSE(res.usedFallback);
  REQUIRE(res.root != nullptr);
  REQUIRE(res.root->kind == CfgRegionKind::Seq);
  REQUIRE(res.root->items.size() == 2);
  REQUIRE(res.root->items[0]->kind == CfgRegionKind::If);
  REQUIRE(res.root->items[0]->blockId == 0);
  REQUIRE(res.root->items[0]->thenRegion->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[0]->thenRegion->blockId == 1);
  REQUIRE(res.root->items[0]->elseRegion != nullptr);
  REQUIRE(res.root->items[0]->elseRegion->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[0]->elseRegion->blockId == 2);
  REQUIRE(res.root->items[1]->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->blockId == 3);
}

TEST_CASE("structureAbstractCFG: while loop with nested if and early return",
          "[analysis][cfg_structurize]") {
  // 0 (header: branch -> 1 body, 4 exit)
  // 1 (branch -> 2 early return, 3 latch)
  // 2 (return)
  // 3 (jump -> 0)
  // 4 (return)
  AbstractCfgGraph g;
  g.entry = 0;
  g.blocks = {
      mkBranch(0, 1, 4),
      mkBranch(1, 2, 3),
      mkRet(2),
      mkJump(3, 0),
      mkRet(4),
  };
  const auto res = structureAbstractCFG(g);
  REQUIRE_FALSE(res.usedFallback);
  REQUIRE(res.loopCount == 1);
  REQUIRE(res.root->kind == CfgRegionKind::Seq);
  REQUIRE(res.root->items.size() == 2);
  REQUIRE(res.root->items[0]->kind == CfgRegionKind::While);
  REQUIRE(res.root->items[0]->condInHeader);
  REQUIRE_FALSE(res.root->items[0]->negate);
  REQUIRE(res.root->items[1]->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->blockId == 4);
}

TEST_CASE("structureAbstractCFG: try/catch region grouping", "[analysis][cfg_structurize]") {
  // 0 (jump -> 1)
  // 1 (tryCatch=2, jump -> 3)
  // 2 (catch handler, jump -> 3)
  // 3 (return)
  AbstractCfgGraph g;
  g.entry = 0;
  g.blocks = {
      mkJump(0, 1),
      mkJump(1, 3, 2),
      mkJump(2, 3),
      mkRet(3),
  };
  const auto res = structureAbstractCFG(g);
  REQUIRE_FALSE(res.usedFallback);
  REQUIRE(res.tryCount == 1);
  REQUIRE(res.root->kind == CfgRegionKind::Seq);
  REQUIRE(res.root->items.size() == 3);
  REQUIRE(res.root->items[0]->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->kind == CfgRegionKind::Try);
  REQUIRE(res.root->items[1]->blockId == 2);
  REQUIRE(res.root->items[1]->bodyRegion->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->bodyRegion->blockId == 1);
  REQUIRE(res.root->items[1]->catchRegion->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->catchRegion->blockId == 2);
  REQUIRE(res.root->items[2]->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[2]->blockId == 3);
}

TEST_CASE("structureAbstractCFG: nested try/catch does not re-open outer try",
          "[analysis][cfg_structurize]") {
  // 0 (tryCatch=4, jump -> 1)    // outer try
  // 1 (tryCatch=3, jump -> 2)    // inner try
  // 2 (tryCatch=4, jump -> 5)    // post-inner-try still inside outer try
  // 3 (tryCatch=4, jump -> 5)    // inner catch -> reconverges at 5
  // 5 (tryCatch=4, jump -> 6)    // outer try tail -> jumps to 6
  // 4 (catch outer, jump -> 6)   // outer catch -> reconverges at 6
  // 6 (return)
  AbstractCfgGraph g;
  g.entry = 0;
  g.blocks = {
      mkJump(0, 1, 4),
      mkJump(1, 2, 3),
      mkJump(2, 5, 4),
      mkJump(3, 5, 4),
      mkJump(4, 6),
      mkJump(5, 6, 4),
      mkRet(6),
  };
  const auto res = structureAbstractCFG(g);
  REQUIRE_FALSE(res.usedFallback);
  REQUIRE(res.tryCount == 2);
  REQUIRE(res.root->kind == CfgRegionKind::Seq);
  REQUIRE(res.root->items.size() == 2);
  REQUIRE(res.root->items[0]->kind == CfgRegionKind::Try);
  REQUIRE(res.root->items[0]->blockId == 4);
  REQUIRE(res.root->items[1]->kind == CfgRegionKind::Block);
  REQUIRE(res.root->items[1]->blockId == 6);
}

TEST_CASE("structureAbstractCFG: irreducible two-entry loop falls back cleanly",
          "[analysis][cfg_structurize]") {
  // 0 -> branch(1, 2)
  // 1 -> branch(2, 3)
  // 2 -> branch(1, 3)
  // 3 -> ret
  AbstractCfgGraph g;
  g.entry = 0;
  g.blocks = {
      mkBranch(0, 1, 2),
      mkBranch(1, 2, 3),
      mkBranch(2, 1, 3),
      mkRet(3),
  };
  const auto res = structureAbstractCFG(g);
  REQUIRE(res.usedFallback);
  REQUIRE(res.root->kind == CfgRegionKind::SwitchFallback);
  REQUIRE(res.root->blockId == 0);
  REQUIRE(res.root->fallbackBlocks.size() == 4);
}
