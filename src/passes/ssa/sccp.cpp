#include "ssa/ssa_internal.h"

#include <algorithm>
#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "common/expr_rewrite.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"

namespace xdec::passes {
namespace {

/// One SCCP lattice cell: Unknown below Const below Overdefined. Movement is
/// monotone, which is what makes the iteration terminate.
struct Cell {
  enum class Kind : uint8_t { Unknown, Const, Overdefined };
  Kind kind = Kind::Unknown;
  uint64_t value = 0;  // valid when kind == Const, masked to the type's width

  [[nodiscard]] static Cell constant(uint64_t value) { return {Kind::Const, value}; }
  [[nodiscard]] static Cell overdefined() { return {Kind::Overdefined, 0}; }
};

/// Wegman-Zadeck sparse conditional constant propagation over the SSA value
/// graph, specialised to the tree IR: SSA values carry cells, and whole
/// expression trees evaluate through the shared constant evaluator once their
/// leaves are known. Both worklists are explicit — a flattened function runs
/// to thousands of blocks, and a recursive CFG walk is a stack overflow
/// looking for permission to happen.
class Sccp {
 public:
  explicit Sccp(il::Function& function)
      : function_(function),
        cells_(function.valueCount()),
        evaluated_(function.exprCount()),
        overdefined_(function.exprCount(), 0),
        uses_(function.valueCount()),
        opBlocks_(function.opCount()),
        leafSeenGen_(function.exprCount(), 0),
        execBlocks_(function.blockCount(), 0) {}

  /// Runs to convergence, then rewrites: constant values become Const
  /// expressions everywhere they are read, and constant-conditioned branches
  /// become unconditional. Returns whether anything changed.
  bool run() {
    indexUses();
    markExecutable(function_.entryBlock());
    drain();
    const bool rewritten = rewriteConstants();
    return rewritten || foldBranches();
  }

 private:
  // -- iteration ------------------------------------------------------------

  void ensureExprCapacity(uint32_t idx) {
    if (idx >= overdefined_.size()) {
      const std::size_t next = std::max<std::size_t>(function_.exprCount(), idx + 1);
      overdefined_.resize(next, 0);
      evaluated_.resize(next);
    }
  }

  void indexUses() {
    for (const il::BlockId blockId : function_.blockHandles()) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        opBlocks_[opId.index()] = blockId;
        // Only Phi and CondBranch re-read cells_ when revisited from ssaWork_;
        // indexing Store/Load/Call/WriteReg/Return only bloats uses_ and
        // ssaWork_ with guaranteed no-op visits.
        const il::Op& op = function_.op(opId);
        if (op.code != il::OpCode::Phi && op.code != il::OpCode::CondBranch) {
          continue;
        }
        for (const il::ExprId operand : function_.operands(op)) {
          collectValueLeaves(operand, opId);
        }
      }
    }
  }

  void collectValueLeaves(il::ExprId id, il::OpId user) {
    // Iterative, like the verifier's walker: substituted chains are deeper
    // than any call stack this pass may rely on.
    if (++leafGen_ == 0) {
      std::fill(leafSeenGen_.begin(), leafSeenGen_.end(), 0);
      leafGen_ = 1;
    }
    const uint32_t gen = leafGen_;
    leafWork_.clear();
    leafWork_.push_back(id);
    while (!leafWork_.empty()) {
      const il::ExprId at = leafWork_.back();
      leafWork_.pop_back();
      const uint32_t idx = at.index();
      if (idx >= leafSeenGen_.size()) {
        leafSeenGen_.resize(std::max<std::size_t>(function_.exprCount(), idx + 1), 0);
      }
      if (leafSeenGen_[idx] == gen) {
        continue;
      }
      leafSeenGen_[idx] = gen;
      const il::Expr& expr = function_.expr(at);
      if (expr.op == il::ExprOp::Value) {
        const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
        if (val.valid() && val.index() < uses_.size()) {
          uses_[val.index()].push_back(user);
        }
        continue;
      }
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        leafWork_.push_back(expr.operands[index]);
      }
    }
  }

  /// The cell of a whole expression tree. Unknown means a Value leaf has not
  /// been computed yet; the op owning this expression is on that value's use
  /// list, so the evaluation is retried when the leaf moves.
  ///
  /// Memoised for the duration of one top-level evaluation, which is what makes
  /// this affordable rather than merely correct. Expressions here are a DAG, not
  /// a tree: simplification substitutes one value into every use, so a
  /// subexpression is shared by as many parents as read it, and walking the
  /// parents independently visits it once per path through the graph — which for
  /// the MBA chains in an obfuscated function means exponentially many times, and
  /// each visit interns fresh constant nodes on the way. That is what turned this
  /// pass from four seconds into minutes when the function doubled in size.
  /// Within one evaluation no cell moves, so one answer per node is the same
  /// answer as many.
  [[nodiscard]] Cell evaluate(il::ExprId id, unsigned depth = 0) {
    // Overdefined is the top of the lattice and cells only ever move up, so an
    // expression that has reached it can never leave: every reason to return it
    // is either permanent (a type with no Const form, the depth cutoff, an
    // evaluator that declined) or itself an Overdefined child. Remembering those
    // across the whole iteration is what makes an obfuscated function tractable,
    // because in one nearly everything is Overdefined -- the work being saved is
    // proving the same unknowable subexpression unknowable once per visit.
    const uint32_t idx = id.index();
    ensureExprCapacity(idx);
    if (overdefined_[idx] != 0) {
      return Cell::overdefined();
    }
    if (depth == 0) {
      // Stamped rather than cleared. An evaluation's answers are only good for
      // that evaluation, but a map holds onto its buckets when emptied, so
      // clearing one that a deep walk grew to hundreds of thousands of entries
      // costs that many bucket writes on every root -- and a drain does tens of
      // thousands of roots, which is how a pass with only 266k node evaluations
      // in it spent sixteen seconds not doing them.
      ++generation_;
      truncated_ = false;
    } else if (evaluated_[idx].first == generation_) {
      return evaluated_[idx].second;
    }
    const bool outerTruncated = truncated_;
    truncated_ = false;
    const Cell cell = evaluateNode(id, depth);
    const bool nodeTruncated = truncated_;
    truncated_ = outerTruncated || nodeTruncated;
    ensureExprCapacity(idx);
    if (cell.kind == Cell::Kind::Overdefined) {
      // Unless the depth cutoff was involved, in which case the verdict is about
      // where this walk started rather than about the node, and a walk that
      // reaches it from closer by may do better.
      if (!nodeTruncated) {
        overdefined_[idx] = 1;
      }
      return cell;
    }
    evaluated_[idx] = std::pair{generation_, cell};
    return cell;
  }

  [[nodiscard]] Cell evaluateNode(il::ExprId id, unsigned depth) {
    if (depth > kMaxDepth) {
      truncated_ = true;
      return Cell::overdefined();
    }
    const il::Expr expr = function_.expr(id);  // by value: interning dangles
    switch (expr.op) {
      case il::ExprOp::Const:
        return Cell::constant(expr.immediate);
      case il::ExprOp::Undef:
        // An unknown machine value, not an unknown analysis result: it must
        // poison meets like any other unanalysable input.
        return Cell::overdefined();
      case il::ExprOp::Value:
        return cells_[static_cast<uint32_t>(expr.immediate)];
      default:
        break;
    }
    if (expr.operandCount == 0) {
      return Cell::overdefined();
    }
    il::Expr rebuilt = expr;
    bool allConst = true;
    for (unsigned index = 0; index < expr.operandCount; ++index) {
      const Cell child = evaluate(expr.operands[index], depth + 1);
      if (child.kind == Cell::Kind::Overdefined) {
        return Cell::overdefined();
      }
      if (child.kind == Cell::Kind::Unknown) {
        allConst = false;
        continue;
      }
      // A flags bundle can evaluate to a constant NZCV, but there is no Const
      // expression of that type to materialise: declined, not wrong.
      const il::Type childType = function_.expr(expr.operands[index]).type;
      if (!childType.isScalarInteger() && !childType.isFloat()) {
        return Cell::overdefined();
      }
      rebuilt.operands[index] = function_.constant(childType, child.value);
    }
    if (!allConst) {
      return Cell{Cell::Kind::Unknown, 0};
    }
    // Same limit at the node itself: no Const form, no constant cell.
    if (!expr.type.isScalarInteger() && !expr.type.isFloat()) {
      return Cell::overdefined();
    }
    // Every leaf is a Const: hand the node to the shared evaluator, so a fold
    // here can never disagree with the interpreter the oracle checks.
    il::ConcreteValue out;
    if (il::tryEvalConst(function_, function_.intern(rebuilt), out)) {
      return Cell::constant(out.lo);
    }
    return Cell::overdefined();  // wider than 64 bits, say: declined, not wrong
  }

  [[nodiscard]] static Cell meet(Cell lhs, Cell rhs) {
    if (lhs.kind == Cell::Kind::Unknown) {
      return rhs;
    }
    if (rhs.kind == Cell::Kind::Unknown) {
      return lhs;
    }
    if (lhs.kind == Cell::Kind::Overdefined || rhs.kind == Cell::Kind::Overdefined) {
      return Cell::overdefined();
    }
    if (lhs.value == rhs.value) {
      return lhs;
    }
    return Cell::overdefined();
  }

  void updateCell(il::ValueId value, Cell next) {
    if (!value.valid() || value.index() >= cells_.size()) {
      return;
    }
    Cell& cell = cells_[value.index()];
    if (next.kind == cell.kind && (next.kind != Cell::Kind::Const || next.value == cell.value)) {
      return;
    }
    cell = next;
    for (const il::OpId user : uses_[value.index()]) {
      ssaWork_.push_back(user);
    }
  }

  [[nodiscard]] static uint64_t edgeKey(il::BlockId from, il::BlockId to) {
    return (static_cast<uint64_t>(from.index()) << 32) | to.index();
  }

  void pushEdge(il::BlockId from, il::BlockId to) {
    if (execEdges_.insert(edgeKey(from, to)).second) {
      cfgWork_.emplace_back(from, to);
    }
  }

  void markExecutable(il::BlockId blockId) {
    if (blockId.valid() && blockId.index() < execBlocks_.size() &&
        execBlocks_[blockId.index()] == 0) {
      execBlocks_[blockId.index()] = 1;
      visitBlock(blockId);
    }
  }

  void drain() {
    while (!cfgWork_.empty() || !ssaWork_.empty()) {
      if (!cfgWork_.empty()) {
        const auto [from, to] = cfgWork_.back();
        cfgWork_.pop_back();
        if (to.valid() && to.index() < execBlocks_.size() &&
            execBlocks_[to.index()] == 0) {
          execBlocks_[to.index()] = 1;
          visitBlock(to);
        } else {
          // Already executable: only the phis see the newly executable edge.
          visitPhisOnEdge(from, to);
        }
        continue;
      }
      const il::OpId opId = ssaWork_.back();
      ssaWork_.pop_back();
      // A use in a block the analysis has not reached yet is noise: when the
      // block becomes executable its whole body is visited fresh.
      const il::BlockId blockId = opBlocks_[opId.index()];
      if (blockId.valid() && execBlocks_[blockId.index()] != 0) {
        visitOp(blockId, opId);
      }
    }
  }

  /// Meets one newly executable edge into the phis of `to`, which is the whole
  /// of what that edge tells them.
  ///
  /// A phi's cell is the meet over its executable incoming edges, so an edge
  /// becoming executable adds a term rather than changing the others: meeting it
  /// into the cell already there gives the same answer as recomputing the merge,
  /// and recomputing is what makes a flattened dispatcher unaffordable. Its head
  /// block has one predecessor per state -- 1351 of them here -- so a full merge
  /// per arriving edge is quadratic in predecessors and, since every state block
  /// branches back, all of those edges do arrive.
  void visitPhisOnEdge(il::BlockId from, il::BlockId to) {
    const auto& predecessors = function_.block(to).predecessors;
    // Once per edge rather than once per phi. Repeated entries are separate slots
    // for the one edge, so they all become executable together.
    slots_.clear();
    for (std::size_t index = 0; index < predecessors.size(); ++index) {
      if (predecessors[index] == from) {
        slots_.push_back(index);
      }
    }
    if (slots_.empty()) {
      return;
    }
    for (const il::OpId opId : function_.block(to).ops) {
      const il::Op& op = function_.op(opId);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      const auto operands = function_.operands(op);
      Cell merged = cells_[op.result.index()];
      for (const std::size_t slot : slots_) {
        if (slot < operands.size()) {
          merged = meet(merged, evaluate(operands[slot]));
        }
      }
      updateCell(op.result, merged);
    }
  }

  void visitBlock(il::BlockId blockId) {
    for (const il::OpId opId : function_.block(blockId).ops) {
      visitOp(blockId, opId);
    }
  }

  void visitOp(il::BlockId blockId, il::OpId opId) {
    const il::Op& op = function_.op(opId);
    switch (op.code) {
      case il::OpCode::Phi:
        visitPhi(blockId, opId);
        break;
      case il::OpCode::Load:
      case il::OpCode::Intrinsic:
      case il::OpCode::Call:
        // Memory and the opaque: a defined value we know nothing about.
        if (op.result.valid()) {
          updateCell(op.result, Cell::overdefined());
        }
        break;
      case il::OpCode::Branch:
        pushEdge(blockId, function_.targets(op)[0]);
        break;
      case il::OpCode::CondBranch: {
        const Cell condition = evaluate(function_.operands(op)[0]);
        const auto targets = function_.targets(op);
        if (condition.kind == Cell::Kind::Const) {
          pushEdge(blockId, targets[condition.value != 0 ? 0 : 1]);
        } else if (condition.kind == Cell::Kind::Overdefined) {
          pushEdge(blockId, targets[0]);
          pushEdge(blockId, targets[1]);
        }
        break;
      }
      case il::OpCode::IndirectBranch:
        for (const il::BlockId target : function_.targets(op)) {
          pushEdge(blockId, target);
        }
        break;
      default:
        break;
    }
  }

  void visitPhi(il::BlockId blockId, il::OpId opId) {
    const il::Op& op = function_.op(opId);
    const auto operands = function_.operands(op);
    const auto& predecessors = function_.block(blockId).predecessors;
    Cell merged{Cell::Kind::Unknown, 0};
    for (std::size_t index = 0; index < operands.size() && index < predecessors.size();
         ++index) {
      if (!execEdges_.contains(edgeKey(predecessors[index], blockId))) {
        continue;  // an edge the analysis has not reached contributes nothing
      }
      merged = meet(merged, evaluate(operands[index]));
    }
    updateCell(op.result, merged);
  }

  // -- rewriting ------------------------------------------------------------

  /// Constant cells become Const expressions at every use. Only values the
  /// analysis visited carry a cell, so unreachable regions are untouched.
  bool rewriteConstants() {
    std::vector<il::ExprId> replacements(cells_.size());
    std::size_t count = 0;
    for (uint32_t valueIndex = 0; valueIndex < cells_.size(); ++valueIndex) {
      const Cell cell = cells_[valueIndex];
      if (cell.kind != Cell::Kind::Const) {
        continue;
      }
      const il::ValueId value{valueIndex};
      // Belt and braces: Const cells of non-scalar type have no Const form
      // (evaluate already declines them; never invent one here).
      const il::Type valueType = function_.value(value).type;
      if (!valueType.isScalarInteger() && !valueType.isFloat()) {
        continue;
      }
      replacements[valueIndex] = function_.constant(valueType, cell.value);
      ++count;
    }
    if (count == 0) {
      return false;
    }
    // Flat vector memoization avoids millions of unordered_map node allocations
    // on large functions (exprs are dense uint32_t indices).
    std::vector<il::ExprId> memo(function_.exprCount());
    auto substExpr = [&](auto&& self, il::ExprId id) -> il::ExprId {
      if (id.index() < memo.size() && memo[id.index()].valid()) {
        return memo[id.index()];
      }
      const il::Expr expr = function_.expr(id);
      il::ExprId result = id;
      if (expr.op == il::ExprOp::Value) {
        const uint32_t valIdx = static_cast<uint32_t>(expr.immediate);
        if (valIdx < replacements.size() && replacements[valIdx].valid()) {
          result = replacements[valIdx];
        }
      } else if (expr.operandCount > 0) {
        il::Expr rebuilt = expr;
        bool exprChanged = false;
        for (unsigned index = 0; index < expr.operandCount; ++index) {
          const il::ExprId next = self(self, expr.operands[index]);
          exprChanged |= next != expr.operands[index];
          rebuilt.operands[index] = next;
        }
        if (exprChanged) {
          result = function_.intern(rebuilt);
        }
      }
      if (id.index() >= memo.size()) {
        memo.resize(std::max<std::size_t>(function_.exprCount(), id.index() + 1));
      }
      memo[id.index()] = result;
      return result;
    };

    bool changed = false;
    std::vector<il::ExprId> rewritten;
    for (const il::BlockId blockId : function_.blockHandles()) {
      for (const il::OpId opId : function_.block(blockId).ops) {
        const auto operands = function_.operands(function_.op(opId));
        if (operands.empty()) {
          continue;
        }
        bool touched = false;
        for (std::size_t i = 0; i < operands.size(); ++i) {
          const il::ExprId orig = operands[i];
          const il::ExprId next = substExpr(substExpr, orig);
          if (next != orig) {
            if (!touched) {
              rewritten.assign(operands.begin(), operands.end());
              touched = true;
            }
            rewritten[i] = next;
          }
        }
        if (touched) {
          function_.setOperands(opId, rewritten);
          changed = true;
        }
      }
    }
    return changed;
  }

  /// A branch whose condition is a known constant keeps one arm. The dropped
  /// successor's phis lose this edge's operand slot, edges are rebuilt once at
  /// the end, and the CFG is one arm closer to the code the author wrote.
  bool foldBranches() {
    bool changed = false;
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!blockId.valid() || execBlocks_[blockId.index()] == 0) {
        continue;  // unreachable: leave its shape for the cleanup pass
      }
      const il::Block& block = function_.block(blockId);
      const il::OpId terminatorId = block.terminator();
      if (!terminatorId.valid() || function_.op(terminatorId).code != il::OpCode::CondBranch) {
        continue;
      }
      const Cell condition = evaluate(function_.operands(function_.op(terminatorId))[0]);
      if (condition.kind != Cell::Kind::Const) {
        continue;
      }
      const auto targets = function_.targets(function_.op(terminatorId));
      const il::BlockId kept = targets[condition.value != 0 ? 0 : 1];
      const il::BlockId dropped = targets[condition.value != 0 ? 1 : 0];

      il::Op& terminator = function_.op(terminatorId);
      terminator.code = il::OpCode::Branch;
      function_.setOperands(terminatorId, {});
      function_.setTargets(terminatorId, std::vector<il::BlockId>{kept});

      // The dropped edge's phi slot vanishes. Both arms to the same block is
      // fine: one slot goes, one stays, and both held the same value anyway.
      // Predecessors are still the pre-loop CFG here, so multiple dropped edges
      // into the same target prune their own indices consistently when we
      // remove slots from highest to lowest, or let rebuildEdges run once?
      // Wait: if block A and B both drop edges to `dropped`, pruning inside the
      // loop mutates `dropped`'s phi operands while `dropped.predecessors` stays
      // un-rebuilt, which keeps slot indices aligned with `predecessors`!
      //Wait: if blockId appears at slot i and another block at slot j, pruning
      // slot i shifts subsequent indices in `phi.operands` vs `predecessors`!
      // Let's handle that cleanly: track pruned slots per block and erase in
      // descending slot order before one final `rebuildEdges()`.
      recordPrunedPhiSlot(dropped, blockId);
      changed = true;
    }
    if (changed) {
      applyPrunedPhiSlots();
      function_.rebuildEdges();
    }
    return changed;
  }

  void recordPrunedPhiSlot(il::BlockId blockId, il::BlockId from) {
    const auto& predecessors = function_.block(blockId).predecessors;
    const auto at = std::find(predecessors.begin(), predecessors.end(), from);
    if (at == predecessors.end()) {
      return;
    }
    prunedSlots_[blockId].push_back(static_cast<std::size_t>(at - predecessors.begin()));
  }

  void applyPrunedPhiSlots() {
    for (auto& [blockId, slots] : prunedSlots_) {
      std::sort(slots.begin(), slots.end(), std::greater<std::size_t>{});
    for (const il::OpId opId : function_.block(blockId).ops) {
      if (function_.op(opId).code != il::OpCode::Phi) {
        break;
      }
      const auto operands = function_.operands(function_.op(opId));
      std::vector<il::ExprId> pruned(operands.begin(), operands.end());
        for (const std::size_t slot : slots) {
          if (slot < pruned.size()) {
      pruned.erase(pruned.begin() + static_cast<std::ptrdiff_t>(slot));
          }
        }
      function_.setOperands(opId, pruned);
    }
    }
    prunedSlots_.clear();
  }

  static constexpr unsigned kMaxDepth = 64;

  il::Function& function_;
  std::vector<Cell> cells_;
  /// One top-level evaluation's answers, stamped with the evaluation they belong
  /// to, and the whole iteration's settled ones (see evaluate).
  std::vector<std::pair<uint64_t, Cell>> evaluated_;
  uint64_t generation_ = 0;
  std::vector<uint8_t> overdefined_;
  /// Whether the node being evaluated hit the depth cutoff, which is what makes
  /// its verdict provisional rather than settled.
  bool truncated_ = false;
  /// Scratch for visitPhisOnEdge, a member only to keep its allocation.
  std::vector<std::size_t> slots_;
  std::vector<std::vector<il::OpId>> uses_;
  std::vector<il::BlockId> opBlocks_;
  std::vector<uint32_t> leafSeenGen_;
  uint32_t leafGen_ = 0;
  std::vector<il::ExprId> leafWork_;
  /// Executable edges, keyed by the two block indices packed into one integer.
  /// Hashed rather than ordered because nothing here wants them in order and the
  /// membership test is the hottest operation in the pass: every phi asks it once
  /// per predecessor, so at a flattened dispatcher's head it is asked tens of
  /// millions of times, and a tree of pairs answers each with a chain of cache
  /// misses.
  std::unordered_set<uint64_t> execEdges_;
  std::vector<uint8_t> execBlocks_;
  std::vector<std::pair<il::BlockId, il::BlockId>> cfgWork_;
  std::vector<il::OpId> ssaWork_;
  std::unordered_map<il::BlockId, std::vector<std::size_t>> prunedSlots_;
};

}  // namespace

bool runSccp(il::Function& function) {
  return Sccp(function).run();
}

}  // namespace xdec::passes
