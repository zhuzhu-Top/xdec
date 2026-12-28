// Language-agnostic abstract CFG structurizer (Dominators / Post-Dominators /
// Natural Loops / If-Else / Switch / Try-Catch / Irreducible Fallback).
// Operates strictly on integer BlockIds and control-flow edges — zero language
// or target-specific semantics.
#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <utility>
#include <vector>

namespace xdec::analysis {

enum class AbstractTermKind : uint8_t {
  Jump,
  Branch,
  Switch,
  Return,
  Throw,
  Fallthrough,
};

struct AbstractCfgBlock {
  uint32_t id = 0;
  AbstractTermKind kind = AbstractTermKind::Fallthrough;
  uint32_t target = 0;       // Jump / Fallthrough
  uint32_t trueTarget = 0;   // Branch
  uint32_t falseTarget = 0;  // Branch
  std::vector<std::pair<int64_t, uint32_t>> switchCases;
  std::optional<uint32_t> switchDefault;
  std::optional<uint32_t> tryCatch;  // Optional catch handler block id
};

struct AbstractCfgGraph {
  uint32_t entry = 0;
  std::vector<AbstractCfgBlock> blocks;
};

enum class CfgRegionKind : uint8_t {
  Block,
  Seq,
  If,
  While,
  Switch,
  Try,
  SwitchFallback,
  Break,
  Continue,
};

struct CfgRegion {
  CfgRegionKind kind = CfgRegionKind::Block;
  uint32_t blockId = 0;       // Block, If.condBlock, While.headerBlock, Switch.condBlock, Try.catchBlock, SwitchFallback.entry
  bool negate = false;        // If, While
  bool condInHeader = false;  // While: true if header is a pure condition check (`while (cond)`), false for `while (true)`
  std::vector<std::unique_ptr<CfgRegion>> items;          // Seq
  std::unique_ptr<CfgRegion> thenRegion;                  // If
  std::unique_ptr<CfgRegion> elseRegion;                  // If
  std::unique_ptr<CfgRegion> bodyRegion;                  // While / Try.tryRegion
  std::unique_ptr<CfgRegion> catchRegion;                 // Try.catchRegion
  std::vector<std::pair<int64_t, std::unique_ptr<CfgRegion>>> switchCases;
  std::unique_ptr<CfgRegion> defaultRegion;               // Switch
  std::vector<uint32_t> fallbackBlocks;                   // SwitchFallback
};

struct CfgStructurizeResult {
  std::unique_ptr<CfgRegion> root;
  bool usedFallback = false;
  uint32_t blockCount = 0;
  uint32_t loopCount = 0;
  uint32_t tryCount = 0;
};

[[nodiscard]] CfgStructurizeResult structureAbstractCFG(const AbstractCfgGraph& graph);

}  // namespace xdec::analysis
