// See the header for what this recovers and why it does not need memory.
#include "xdec/analysis/dispatch_values.h"

#include <algorithm>
#include <unordered_set>
#include <vector>

#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/support/reader.h"
#include "xdec/support/result.h"

namespace xdec::analysis {

namespace {

/// Never maps anything: any load in `index`'s tree degrades that subtree to
/// top exactly the way an unmapped address would, rather than answering a
/// question about memory this analysis has no business asking. Everything
/// else -- constants, selects, the arithmetic and compares an opaque
/// predicate is built from -- ImageEval already evaluates without ever
/// calling this.
Result<void> neverMapped(uint64_t /*va*/, std::span<std::byte> /*out*/) {
  return err(DiagCode::UnmappedAddress, "dispatch-value recovery reads no memory");
}

/// More entries than any table a compiler emits; past it a "bound" is only the
/// width of the register the index arrived in.
constexpr uint64_t kMaxTableEntries = 1u << 16;

/// Every value the index can hold at `dispatch`, or nothing when none of the
/// three ways of proving that applies.
[[nodiscard]] std::optional<std::vector<uint64_t>> indexDomain(const il::Function& function,
                                                               const Dominators& dominators,
                                                               il::BlockId dispatch,
                                                               il::ExprId index,
                                                               ImageEval* cachedEval) {
  std::optional<ImageEval> localEval;
  ImageEval& eval = cachedEval != nullptr ? *cachedEval : localEval.emplace(function, neverMapped);
  if (const ValueSet values = eval.eval(index); !values.isTop() && !values.values().empty()) {
    return std::vector<uint64_t>(values.values().begin(), values.values().end());
  }
  if (std::optional<std::vector<uint64_t>> shaped = preciseIndexSet(function, index);
      shaped.has_value() && !shaped->empty()) {
    return shaped;
  }
  const std::optional<IndexRange> range = rangeOnIndex(function, dominators, dispatch, index);
  if (!range.has_value() || range->high < range->low ||
      range->high - range->low >= kMaxTableEntries) {
    return std::nullopt;
  }
  std::vector<uint64_t> out;
  for (uint64_t value = range->low; value <= range->high; ++value) {
    out.push_back(value);
  }
  return out;
}

}  // namespace

std::optional<DispatchValues> matchDispatchValues(const il::Function& function, il::ExprId index,
                                                   std::size_t targetCount,
                                                   ImageEval* cachedEval) {
  if (targetCount == 0 || !index.valid()) {
    return std::nullopt;
  }
  std::optional<ImageEval> localEval;
  ImageEval& eval = cachedEval != nullptr ? *cachedEval : localEval.emplace(function, neverMapped);
  const ValueSet indexSet = eval.eval(index);

  DispatchValues result;
  if (!indexSet.isTop() && indexSet.values().size() == targetCount) {
    result.values.assign(indexSet.values().begin(), indexSet.values().end());
    std::sort(result.values.begin(), result.values.end());
  } else if (const std::optional<std::vector<uint64_t>> shaped =
                 preciseIndexSet(function, index);
             shaped.has_value() && shaped->size() == targetCount) {
    // The index's shape, where its values are out of reach (analysis/
    // index_bound.h). An obfuscated dispatch computes its index from a call's
    // return value, so the evaluator above is top on it and the switch would
    // otherwise label its cases `case 0:`, `case 1:` -- position in
    // resolve_indirect's target list, presented as though it were the state
    // the program branches on. preciseIndexSet returns its values ascending,
    // which is the order this contract already promises.
    result.values = *shaped;
  } else {
    return std::nullopt;
  }

  if (targetCount == 2) {
    // Search the whole expression DAG -- not just the arm the top-level
    // condition happens to pick -- for the Select that actually splits the
    // two values apart. The outer clamp a bounds check adds (`bound < state
    // ? replacement : state`) has one arm that evaluates to a single value
    // outside this pair, so it will not match here and the search finds the
    // inner select instead: the one the obfuscator's own branch condition
    // feeds.
    std::vector<il::ExprId> stack{index};
    std::unordered_set<uint32_t> visited;
    while (!stack.empty()) {
      const il::ExprId id = stack.back();
      stack.pop_back();
      if (!visited.insert(id.index()).second) {
        continue;
      }
      const il::Expr& expr = function.expr(id);
      if (expr.op == il::ExprOp::Select) {
        const ValueSet trueSet = eval.eval(expr.operands[1]);
        const ValueSet falseSet = eval.eval(expr.operands[2]);
        if (!trueSet.isTop() && trueSet.values().size() == 1 && !falseSet.isTop() &&
            falseSet.values().size() == 1) {
          const uint64_t whenTrue = trueSet.values()[0];
          const uint64_t whenFalse = falseSet.values()[0];
          const bool matchesForward =
              whenTrue == result.values[0] && whenFalse == result.values[1];
          const bool matchesReverse =
              whenTrue == result.values[1] && whenFalse == result.values[0];
          if (matchesForward || matchesReverse) {
            result.condition = expr.operands[0];
            result.conditionTrueIsFirst = matchesForward;
            break;
          }
        }
      }
      for (unsigned operand = 0; operand < expr.operandCount; ++operand) {
        stack.push_back(expr.operands[operand]);
      }
    }
  }
  return result;
}

std::optional<TableCases> matchTableCases(const il::Function& function,
                                          const Dominators& dominators, il::BlockId dispatch,
                                          const JumpTable& table,
                                          std::span<const il::BlockId> targets,
                                          const ByteReader& image,
                                          ImageEval* cachedEval) {
  if (!table.index.valid() || !image) {
    return std::nullopt;
  }
  std::optional<std::vector<uint64_t>> domain =
      indexDomain(function, dominators, dispatch, table.index, cachedEval);
  if (!domain.has_value()) {
    return std::nullopt;
  }
  std::ranges::sort(*domain);

  static constexpr binary::CachePointerDecoder kCachePointer;
  TableCases out;
  out.values.resize(targets.size());
  for (const uint64_t index : *domain) {
    const uint64_t va = readJumpTableTarget(image, table, index);
    if (va == kNoJumpTarget) {
      return std::nullopt;
    }
    il::BlockId block = function.blockAt(va);
    if (!block.valid()) {
      block = function.blockAt(kCachePointer.decode(va));
    }
    const auto target = std::ranges::find(targets, block);
    if (!block.valid() || target == targets.end()) {
      return std::nullopt;
    }
    out.values[static_cast<std::size_t>(target - targets.begin())].push_back(index);
  }
  if (std::ranges::any_of(out.values, [](const auto& values) { return values.empty(); })) {
    return std::nullopt;
  }
  return out;
}

}  // namespace xdec::analysis
