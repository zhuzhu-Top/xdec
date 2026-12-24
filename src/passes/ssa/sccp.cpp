#include "ssa/ssa_internal.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <limits>
#include <span>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "common/expr_rewrite.h"
#include "xdec/analysis/known_bits.h"
#include "xdec/analysis/predicate.h"
#include "xdec/il/ceval.h"
#include "xdec/il/function.h"
#include "xdec/obs/job.h"
#include "xdec/support/bits.h"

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

/// Compact sorted vector mapping hash-consed `ExprId::index()` to a proven
/// constant value holding along a CFG edge or on entry to a basic block.
/// Bounded to <= 64 entries: contiguous storage avoids millions of
/// `std::unordered_map` node heap allocations on large CFGs and makes
/// `combineFacts` / `intersectFactsInPlace` fast linear sorted merges.
struct FactMap {
  using Entry = std::pair<uint32_t, uint64_t>;
  std::vector<Entry> entries;

  [[nodiscard]] bool empty() const noexcept { return entries.empty(); }
  [[nodiscard]] std::size_t size() const noexcept { return entries.size(); }
  void clear() noexcept { entries.clear(); }
  [[nodiscard]] auto begin() const noexcept { return entries.begin(); }
  [[nodiscard]] auto end() const noexcept { return entries.end(); }
  [[nodiscard]] bool operator==(const FactMap& o) const noexcept { return entries == o.entries; }

  [[nodiscard]] auto find(uint32_t key) const noexcept {
    if (entries.size() <= 12) {
      for (auto it = entries.begin(); it != entries.end(); ++it) {
        if (it->first == key) return it;
        if (it->first > key) return entries.end();
      }
      return entries.end();
    }
    const auto it = std::lower_bound(
        entries.begin(), entries.end(), key,
        [](const Entry& e, uint32_t k) noexcept { return e.first < k; });
    return (it != entries.end() && it->first == key) ? it : entries.end();
  }

  void emplace(uint32_t key, uint64_t val) {
    const auto it = std::lower_bound(
        entries.begin(), entries.end(), key,
        [](const Entry& e, uint32_t k) noexcept { return e.first < k; });
    if (it != entries.end() && it->first == key) {
      return;  // match unordered_map::emplace (keep existing on collision)
    }
    entries.emplace(it, key, val);
  }
};

/// Predicate-aware Wegman-Zadeck sparse conditional constant propagation over
/// the SSA value graph, specialised to the tree IR.
///
/// Extends classic SCCP over the product lattice (ValueLattice x EdgeFactLattice):
///   - `CondBranch(cond, T, F)` attaches `collectImpliedPredicateFacts(cond, true/false)`
///     to edges `(B -> T)` and `(B -> F)`.
///   - Resolved `IndirectBranch(target, targets)` (when read-only `image` is
///     available) evaluates `target` through immutable image loads under the
///     current optimistic state: if `target` resolves to a single address `va`,
///     only that edge becomes executable; if `target` depends on a single
///     overdefined boolean predicate `p` mapping `p=1 -> vaT`, `p=0 -> vaF`
///     (`vaT != vaF`), only those edges become executable with `facts(p, true/false)`.
///   - Both lattices are strictly monotone: value cells only rise
///     (`Unknown -> Const -> Overdefined`), and block/edge fact maps only shrink
///     on meet (`intersect`) or when an optimistic input widens to `Overdefined`.
///     This proves loop-carried state invariants through 2-way jump-table
///     dispatchers soundly by induction.
class Sccp {
 public:
  explicit Sccp(il::Function& function, const ByteReader* image,
                const MemoryFacts* memoryFacts)
      : function_(function),
        image_(image),
        memoryFacts_(memoryFacts),
        cells_(function.valueCount()),
        evaluated_(function.exprCount()),
        overdefined_(function.exprCount(), 0),
        uses_(function.valueCount()),
        opBlocks_(function.opCount()),
        leafSeenGen_(function.exprCount(), 0),
        execBlocks_(function.blockCount(), 0),
        blockFacts_(function.blockCount()),
        blockFactsInit_(function.blockCount(), 0),
        inSsaWork_(function.opCount(), 0) {}

  /// Runs to convergence, then rewrites: constant values become Const
  /// expressions everywhere they are read, block/edge-proven predicate facts
  /// fold in-place, and constant-conditioned branches become unconditional.
  bool run() {
    indexUses();
    markExecutable(function_.entryBlock());
    drain();
    const bool rewrittenValues = rewriteConstants();
    const bool rewrittenFacts = rewriteBlockFacts();
    const bool folded = foldBranches();
    return rewrittenValues || rewrittenFacts || folded;
  }

 private:
  // -- fact lattice helpers -------------------------------------------------

  static constexpr std::size_t kMaxFacts = 64;

  [[nodiscard]] FactMap collectFactsFor(il::ExprId cond, bool truth) {
    FactMap out;
    if (!cond.valid()) {
      return out;
    }
    // Sign-bit extraction `shr.u(x:iW, W - 1)` is a 1-bit boolean predicate
    // equivalent to `x <s 0`; any other provably {0, 1} integer value (such as
    // a Phi of `zext(i1)` values or `x & 1`) is equivalent to `cond != 0`.
    il::ExprId pred = cond;
    const il::Expr condExpr = function_.expr(cond);
    if (condExpr.op == il::ExprOp::ShrU && condExpr.operandCount == 2 &&
        condExpr.type.isScalarInteger() && condExpr.type.bits() > 1 &&
        condExpr.type.bits() <= 64) {
      uint64_t sh = 0;
      if (function_.asConstant(condExpr.operands[1], sh) && sh == condExpr.type.bits() - 1) {
        pred = function_.binary(il::ExprOp::CmpLtS, condExpr.operands[0],
                                function_.constant(condExpr.type, 0));
      }
    } else if (condExpr.type.isScalarInteger() && condExpr.type.bits() > 1 &&
               condExpr.type.bits() <= 64 &&
               analysis::computeKnownBits(function_, cond, 8).possibleOnes() == 1ULL) {
      out.emplace(cond.index(), truth ? 1ULL : 0ULL);
      pred = function_.binary(il::ExprOp::CmpNe, cond, function_.constant(condExpr.type, 0));
    }
    std::unordered_map<uint32_t, il::ExprId> implied;
    analysis::collectImpliedPredicateFacts(function_, pred, truth, implied);
    for (const auto& [fromIdx, toExpr] : implied) {
      if (out.size() >= kMaxFacts) {
        break;
      }
      if (!toExpr.valid() || fromIdx >= function_.exprCount()) {
        continue;
      }
      uint64_t val = 0;
      if (!function_.asConstant(toExpr, val)) {
        continue;
      }
      const il::Expr& fromExpr = function_.expr(il::ExprId{fromIdx});
      if (fromExpr.op == il::ExprOp::Const || !fromExpr.type.isScalarInteger() ||
          fromExpr.type.bits() > 64) {
        continue;
      }
      out.emplace(fromIdx, val);
    }
    return out;
  }

  [[nodiscard]] static FactMap combineFacts(const FactMap& base, const FactMap& extra) {
    if (extra.empty()) {
      return base;
    }
    if (base.empty()) {
      return extra;
    }
    // Sorted merge (`extra` wins on key collisions, matching `out = extra; out.emplace(base)`).
    FactMap out;
    out.entries.reserve(std::min<std::size_t>(kMaxFacts, base.size() + extra.size()));
    std::size_t bi = 0, ei = 0;
    while ((bi < base.entries.size() || ei < extra.entries.size()) &&
           out.entries.size() < kMaxFacts) {
      if (ei == extra.entries.size()) {
        out.entries.push_back(base.entries[bi++]);
      } else if (bi == base.entries.size()) {
        out.entries.push_back(extra.entries[ei++]);
      } else if (extra.entries[ei].first < base.entries[bi].first) {
        out.entries.push_back(extra.entries[ei++]);
      } else if (base.entries[bi].first < extra.entries[ei].first) {
        out.entries.push_back(base.entries[bi++]);
      } else {
        out.entries.push_back(extra.entries[ei++]);
        ++bi;
      }
    }
    return out;
  }

  /// Intersects `dst` in-place with `other`; returns true if any entry dropped.
  static bool intersectFactsInPlace(FactMap& dst, const FactMap& other) {
    if (dst.empty()) {
      return false;
    }
    if (other.empty()) {
      dst.clear();
      return true;
    }
    std::size_t write = 0;
    std::size_t oi = 0;
    const auto& oe = other.entries;
    for (std::size_t di = 0; di < dst.entries.size(); ++di) {
      const auto& d = dst.entries[di];
      while (oi < oe.size() && oe[oi].first < d.first) {
        ++oi;
      }
      if (oi < oe.size() && oe[oi].first == d.first && oe[oi].second == d.second) {
        dst.entries[write++] = d;
        ++oi;
      }
    }
    const bool shrank = write < dst.entries.size();
    dst.entries.resize(write);
    return shrank;
  }

  [[nodiscard]] const FactMap* blockFactsFor(il::BlockId blockId) const {
    if (!blockId.valid() || blockId.index() >= blockFacts_.size()) {
      return nullptr;
    }
    return blockFacts_[blockId.index()].empty() ? nullptr : &blockFacts_[blockId.index()];
  }

  [[nodiscard]] const FactMap* edgeIncomingFor(il::BlockId from, il::BlockId to) const {
    const auto it = edgeIncoming_.find(edgeKey(from, to));
    if (it == edgeIncoming_.end() || it->second.empty()) {
      return nullptr;
    }
    return &it->second;
  }

  // -- iteration & use indexing ---------------------------------------------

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
        const il::Op& op = function_.op(opId);
        if (op.code != il::OpCode::Phi && op.code != il::OpCode::CondBranch &&
            !(image_ != nullptr && op.code == il::OpCode::IndirectBranch)) {
          continue;
        }
        const bool traceThroughLoads = (op.code == il::OpCode::IndirectBranch);
        for (const il::ExprId operand : function_.operands(op)) {
          collectValueLeaves(operand, opId, traceThroughLoads);
        }
      }
    }
  }

  void collectValueLeaves(il::ExprId id, il::OpId user, bool traceThroughLoads) {
    if (++leafGen_ == 0) {
      std::fill(leafSeenGen_.begin(), leafSeenGen_.end(), 0);
      leafGen_ = 1;
    }
    const uint32_t gen = leafGen_;
    leafWork_.clear();
    leafWork_.emplace_back(id, 0u);
    while (!leafWork_.empty()) {
      const auto [at, loadDepth] = leafWork_.back();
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
          // Operands of one op are indexed together, so a repeat is adjacent. A
          // merge can read one value on every one of its incoming edges.
          std::vector<il::OpId>& users = uses_[val.index()];
          if (users.empty() || users.back() != user) {
            users.push_back(user);
          }
          // For IndirectBranch, jump-table indices live inside the Load's
          // address operand; trace through up to 2 nested Loads so changes to
          // any Phi feeding the table index re-enqueue the branch terminator.
          if (traceThroughLoads && loadDepth < 4 && function_.hasValue(val)) {
            const il::OpId defId = function_.value(val).definition;
            if (defId.valid() && function_.hasOp(defId) &&
                function_.op(defId).code == il::OpCode::Load) {
              const auto loadOps = function_.operands(function_.op(defId));
              if (!loadOps.empty()) {
                leafWork_.emplace_back(loadOps[0], loadDepth + 1);
              }
            }
          }
        }
        continue;
      }
      for (unsigned index = 0; index < expr.operandCount; ++index) {
        leafWork_.emplace_back(expr.operands[index], loadDepth);
      }
    }
  }

  // -- expression evaluation ------------------------------------------------

  [[nodiscard]] Cell evaluate(il::ExprId id, const FactMap* activeFacts = nullptr,
                              unsigned depth = 0) {
    const uint32_t idx = id.index();
    ensureExprCapacity(idx);
    const bool hasFacts = (activeFacts != nullptr && !activeFacts->empty());
    if (!hasFacts && overdefined_[idx] != 0) {
      return Cell::overdefined();
    }
    if (depth == 0) {
      ++generation_;
      truncated_ = false;
    } else if (evaluated_[idx].first == generation_) {
      return evaluated_[idx].second;
    }
    const bool outerTruncated = truncated_;
    truncated_ = false;
    const Cell cell = evaluateNode(id, activeFacts, depth);
    const bool nodeTruncated = truncated_;
    truncated_ = outerTruncated || nodeTruncated;
    ensureExprCapacity(idx);
    if (cell.kind == Cell::Kind::Overdefined) {
      if (!nodeTruncated && !hasFacts) {
        overdefined_[idx] = 1;
      }
      evaluated_[idx] = std::pair{generation_, cell};
      return cell;
    }
    evaluated_[idx] = std::pair{generation_, cell};
    return cell;
  }

  [[nodiscard]] Cell evaluateNode(il::ExprId id, const FactMap* activeFacts, unsigned depth) {
    if (depth > kMaxDepth) {
      truncated_ = true;
      return Cell::overdefined();
    }
    if (activeFacts != nullptr && !activeFacts->empty()) {
      if (const auto it = activeFacts->find(id.index()); it != activeFacts->end()) {
        return Cell::constant(it->second);
      }
    }
    const il::Expr expr = function_.expr(id);  // by value: interning dangles
    switch (expr.op) {
      case il::ExprOp::Const:
        return Cell::constant(expr.immediate);
      case il::ExprOp::Undef:
        return Cell::overdefined();
      case il::ExprOp::Value:
        return cells_[static_cast<uint32_t>(expr.immediate)];
      default:
        break;
    }
    if (expr.operandCount == 0) {
      return Cell::overdefined();
    }

    // Short-circuit Select when condition is constant (sound & avoids
    // overdefining from an untaken arm).
    if (expr.op == il::ExprOp::Select && expr.operandCount == 3) {
      const Cell cond = evaluate(expr.operands[0], activeFacts, depth + 1);
      if (cond.kind == Cell::Kind::Const) {
        return evaluate(expr.operands[cond.value != 0 ? 1 : 2], activeFacts, depth + 1);
      }
      if (cond.kind == Cell::Kind::Unknown) {
        return Cell{Cell::Kind::Unknown, 0};
      }
      const Cell a = evaluate(expr.operands[1], activeFacts, depth + 1);
      const Cell b = evaluate(expr.operands[2], activeFacts, depth + 1);
      if (a.kind == Cell::Kind::Const && b.kind == Cell::Kind::Const && a.value == b.value) {
        return a;
      }
      if (a.kind == Cell::Kind::Unknown || b.kind == Cell::Kind::Unknown) {
        return Cell{Cell::Kind::Unknown, 0};
      }
      return Cell::overdefined();
    }

    // Absorbing-element short-circuits for And(0, x), Or(~0, x), Mul(0, x).
    if (expr.operandCount == 2 && expr.type.isScalarInteger() && expr.type.bits() <= 64 &&
        (expr.op == il::ExprOp::And || expr.op == il::ExprOp::Or ||
         expr.op == il::ExprOp::Mul)) {
      const Cell a = evaluate(expr.operands[0], activeFacts, depth + 1);
      const Cell b = evaluate(expr.operands[1], activeFacts, depth + 1);
      const uint64_t mask = expr.type.bits() >= 64 ? ~uint64_t{0} : lowMask(expr.type.bits());
      if (expr.op == il::ExprOp::And || expr.op == il::ExprOp::Mul) {
        if ((a.kind == Cell::Kind::Const && (a.value & mask) == 0) ||
            (b.kind == Cell::Kind::Const && (b.value & mask) == 0)) {
          return Cell::constant(0);
        }
      } else if (expr.op == il::ExprOp::Or) {
        if ((a.kind == Cell::Kind::Const && (a.value & mask) == mask) ||
            (b.kind == Cell::Kind::Const && (b.value & mask) == mask)) {
          return Cell::constant(mask);
        }
      }
      if (a.kind == Cell::Kind::Overdefined || b.kind == Cell::Kind::Overdefined) {
        return Cell::overdefined();
      }
      if (a.kind == Cell::Kind::Unknown || b.kind == Cell::Kind::Unknown) {
        return Cell{Cell::Kind::Unknown, 0};
      }
      il::Expr rebuilt = expr;
      rebuilt.operands[0] = function_.constant(function_.expr(expr.operands[0]).type, a.value);
      rebuilt.operands[1] = function_.constant(function_.expr(expr.operands[1]).type, b.value);
      il::ConcreteValue out;
      if (il::tryEvalConst(function_, function_.intern(rebuilt), out)) {
        return Cell::constant(out.lo);
      }
      return Cell::overdefined();
    }

    il::Expr rebuilt = expr;
    bool allConst = true;
    for (unsigned index = 0; index < expr.operandCount; ++index) {
      const Cell child = evaluate(expr.operands[index], activeFacts, depth + 1);
      if (child.kind == Cell::Kind::Overdefined) {
        return Cell::overdefined();
      }
      if (child.kind == Cell::Kind::Unknown) {
        allConst = false;
        continue;
      }
      const il::Type childType = function_.expr(expr.operands[index]).type;
      if (!childType.isScalarInteger() && !childType.isFloat()) {
        return Cell::overdefined();
      }
      rebuilt.operands[index] = function_.constant(childType, child.value);
    }
    if (!allConst) {
      return Cell{Cell::Kind::Unknown, 0};
    }
    if (!expr.type.isScalarInteger() && !expr.type.isFloat()) {
      return Cell::overdefined();
    }
    il::ConcreteValue out;
    if (il::tryEvalConst(function_, function_.intern(rebuilt), out)) {
      return Cell::constant(out.lo);
    }
    return Cell::overdefined();
  }

  /// Evaluates an `IndirectBranch` target expression, resolving immutable image
  /// `Load` ops (up to nesting depth 2) under `(cells_, activeFacts)`.
  [[nodiscard]] Cell evaluateTarget(il::ExprId id, const FactMap* activeFacts,
                                    unsigned loadDepth = 0, unsigned depth = 0) {
    if (!id.valid() || depth > kMaxDepth) {
      return Cell::overdefined();
    }
    if (activeFacts != nullptr && !activeFacts->empty()) {
      if (const auto it = activeFacts->find(id.index()); it != activeFacts->end()) {
        return Cell::constant(it->second);
      }
    }
    const il::Expr expr = function_.expr(id);
    if (expr.op == il::ExprOp::Const) {
      return Cell::constant(expr.immediate);
    }
    if (expr.op == il::ExprOp::Undef) {
      return Cell::overdefined();
    }
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
      const Cell c = cells_[val.index()];
      if (c.kind != Cell::Kind::Overdefined) {
        return c;
      }
      if (image_ != nullptr && loadDepth < 4 && function_.hasValue(val)) {
        const il::OpId defId = function_.value(val).definition;
        if (defId.valid() && function_.hasOp(defId)) {
          const il::Op& defOp = function_.op(defId);
          if (defOp.code == il::OpCode::Load && defOp.type.isScalarInteger() &&
              defOp.type.bits() > 0 && defOp.type.bits() <= 64 && defOp.type.bits() % 8 == 0) {
            const auto ops = function_.operands(defOp);
            if (!ops.empty()) {
              const Cell addrCell = evaluateTarget(ops[0], activeFacts, loadDepth + 1, depth + 1);
              if (addrCell.kind != Cell::Kind::Const) {
                return addrCell;
              }
              const std::size_t width = defOp.type.bits() / 8;
              if (memoryFacts_ != nullptr && memoryFacts_->immutable &&
                  !memoryFacts_->immutable(addrCell.value, width)) {
                return Cell::overdefined();
              }
              std::array<std::byte, 8> bytes{};
              if (!(*image_)(addrCell.value, std::span<std::byte>(bytes).subspan(0, width))) {
                return Cell::overdefined();
              }
              uint64_t raw = 0;
              for (std::size_t i = 0; i < width; ++i) {
                raw |= static_cast<uint64_t>(bytes[i]) << (i * 8);
              }
              return Cell::constant(raw);
            }
          }
        }
      }
      return Cell::overdefined();
    }
    if (expr.op == il::ExprOp::Select && expr.operandCount == 3) {
      const Cell cond = evaluateTarget(expr.operands[0], activeFacts, loadDepth, depth + 1);
      if (cond.kind == Cell::Kind::Const) {
        return evaluateTarget(expr.operands[cond.value != 0 ? 1 : 2], activeFacts, loadDepth,
                              depth + 1);
      }
      return cond;
    }
    if (expr.operandCount == 0 || !expr.type.isScalarInteger() || expr.type.bits() > 64) {
      return Cell::overdefined();
    }
    il::Expr rebuilt = expr;
    bool allConst = true;
    for (unsigned i = 0; i < expr.operandCount; ++i) {
      const Cell child = evaluateTarget(expr.operands[i], activeFacts, loadDepth, depth + 1);
      if (child.kind == Cell::Kind::Overdefined) {
        return Cell::overdefined();
      }
      if (child.kind == Cell::Kind::Unknown) {
        allConst = false;
        continue;
      }
      const il::Type childType = function_.expr(expr.operands[i]).type;
      if (!childType.isScalarInteger()) {
        return Cell::overdefined();
      }
      rebuilt.operands[i] = function_.constant(childType, child.value);
    }
    if (!allConst) {
      return Cell{Cell::Kind::Unknown, 0};
    }
    il::ConcreteValue out;
    if (il::tryEvalConst(function_, function_.intern(rebuilt), out)) {
      return Cell::constant(out.lo);
    }
    return Cell::overdefined();
  }

  /// Finds an `i1` boolean predicate governing an indirect-branch target
  /// expression (walking through up to 2 nested `Load` addresses). When
  /// `allowConstPred` is false, only returns an `Overdefined` predicate; when
  /// true, also returns a non-literal `i1` predicate that currently evaluates
  /// to `Const` (e.g. a counted loop's exit condition before the loop counter
  /// Phi widens to `Overdefined`).
  [[nodiscard]] il::ExprId findGoverningPredicate(il::ExprId root, const FactMap* activeFacts,
                                                  bool allowConstPred = false) {
    struct Frame {
      il::ExprId id;
      unsigned loadDepth;
    };
    std::vector<Frame> work{{root, 0}};
    std::unordered_set<uint32_t> seen;
    unsigned visited = 0;
    while (!work.empty() && visited < 128) {
      const auto [id, loadDepth] = work.back();
      work.pop_back();
      if (!id.valid() || !seen.insert(id.index()).second) {
        continue;
      }
      ++visited;
      const il::Expr expr = function_.expr(id);
      if (expr.type == il::Type::boolean() && expr.op != il::ExprOp::Const) {
        const Cell c = evaluate(id, activeFacts);
        if (c.kind == Cell::Kind::Overdefined ||
            (allowConstPred && c.kind == Cell::Kind::Const)) {
          return id;
        }
        continue;
      }
      // Sign-bit extraction `shr.u(x:iW, W - 1)` is a 1-bit {0, 1} boolean
      // predicate (`x <s 0`) commonly used directly as a 2-way jump-table index.
      if (expr.op == il::ExprOp::ShrU && expr.operandCount == 2 &&
          expr.type.isScalarInteger() && expr.type.bits() > 1 && expr.type.bits() <= 64) {
        uint64_t sh = 0;
        if (function_.asConstant(expr.operands[1], sh) && sh == expr.type.bits() - 1) {
          const Cell c = evaluate(id, activeFacts);
          if (c.kind == Cell::Kind::Overdefined ||
              (allowConstPred && c.kind == Cell::Kind::Const)) {
            return id;
          }
          continue;
        }
      }
      // Any provably {0, 1} integer value (e.g. a Phi merging `zext(i1)` arms
      // or a 1-bit mask) acts as a 1-bit governing predicate.
      if (expr.op == il::ExprOp::Value && expr.type.isScalarInteger() && expr.type.bits() > 1 &&
          expr.type.bits() <= 64 &&
          analysis::computeKnownBits(function_, id, 8).possibleOnes() == 1ULL) {
        const Cell c = evaluate(id, activeFacts);
        if (c.kind == Cell::Kind::Overdefined ||
            (allowConstPred && c.kind == Cell::Kind::Const)) {
          return id;
        }
      }
      if (expr.op == il::ExprOp::Value && loadDepth < 4) {
        const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
        if (function_.hasValue(val)) {
          const il::OpId defId = function_.value(val).definition;
          if (defId.valid() && function_.hasOp(defId) &&
              function_.op(defId).code == il::OpCode::Load) {
            const auto ops = function_.operands(function_.op(defId));
            if (!ops.empty()) {
              work.push_back({ops[0], loadDepth + 1});
            }
          }
        }
        continue;
      }
      if (expr.op == il::ExprOp::Select && expr.operandCount == 3) {
        const Cell cond = evaluate(expr.operands[0], activeFacts);
        if (cond.kind == Cell::Kind::Const) {
          if (allowConstPred && function_.expr(expr.operands[0]).op != il::ExprOp::Const) {
            return expr.operands[0];
          }
          work.push_back({expr.operands[cond.value != 0 ? 1 : 2], loadDepth});
          continue;
        }
        if (cond.kind == Cell::Kind::Overdefined) {
          return expr.operands[0];
        }
      }
      for (unsigned i = 0; i < expr.operandCount; ++i) {
        work.push_back({expr.operands[i], loadDepth});
      }
    }
    return {};
  }

  // -- lattice meet & CFG/SSA worklists -------------------------------------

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

  void enqueueSsa(il::OpId opId) {
    if (!opId.valid()) {
      return;
    }
    if (opId.index() >= inSsaWork_.size()) {
      inSsaWork_.resize(std::max<std::size_t>(function_.opCount(), opId.index() + 1), 0);
    }
    if (inSsaWork_[opId.index()] == 0) {
      inSsaWork_[opId.index()] = 1;
      ssaWork_.push_back(opId);
    }
  }

  void updateCell(il::ValueId value, Cell next) {
    if (!value.valid() || value.index() >= cells_.size()) {
      return;
    }
    Cell& cell = cells_[value.index()];
    // Enforce strict monotonicity: a cell may never move downward.
    const Cell monotone = meet(cell, next);
    if (monotone.kind == cell.kind &&
        (monotone.kind != Cell::Kind::Const || monotone.value == cell.value)) {
      return;
    }
    cell = monotone;
    for (const il::OpId user : uses_[value.index()]) {
      enqueueSsa(user);
    }
  }

  [[nodiscard]] static uint64_t edgeKey(il::BlockId from, il::BlockId to) {
    return (static_cast<uint64_t>(from.index()) << 32) | to.index();
  }

  void onBlockFactsShrank(il::BlockId blockId) {
    const il::Block& block = function_.block(blockId);
    const il::OpId termId = block.terminator();
    if (termId.valid()) {
      const il::OpCode code = function_.op(termId).code;
      if (code == il::OpCode::CondBranch ||
          (image_ != nullptr && code == il::OpCode::IndirectBranch)) {
        enqueueSsa(termId);
      }
    }
    for (const il::BlockId succ : block.successors) {
      const uint64_t ek = edgeKey(blockId, succ);
      if (!execEdges_.contains(ek)) {
        continue;
      }
      const auto efIt = edgeFacts_.find(ek);
      const FactMap empty;
      const FactMap& ef = efIt != edgeFacts_.end() ? efIt->second : empty;
      updateEdgeIncoming(blockId, succ, ef);
    }
  }

  void updateEdgeIncoming(il::BlockId from, il::BlockId to, const FactMap& edgeFacts) {
    const uint64_t ek = edgeKey(from, to);
    const FactMap combined = combineFacts(blockFacts_[from.index()], edgeFacts);
    auto incIt = edgeIncoming_.find(ek);
    if (incIt == edgeIncoming_.end()) {
      return;
    }
    if (!intersectFactsInPlace(incIt->second, combined)) {
      return;
    }
    // Edge facts shrank: re-evaluate Phis in `to` and shrink `blockFacts_[to]`.
    for (const il::OpId opId : function_.block(to).ops) {
      if (function_.op(opId).code != il::OpCode::Phi) {
        break;
      }
      enqueueSsa(opId);
    }
    if (blockFactsInit_[to.index()] != 0 &&
        intersectFactsInPlace(blockFacts_[to.index()], incIt->second)) {
      onBlockFactsShrank(to);
    }
  }

  void pushEdge(il::BlockId from, il::BlockId to, FactMap newEdgeFacts = {}) {
    if (!to.valid() || to.index() >= blockFacts_.size()) {
      return;
    }
    const uint64_t ek = edgeKey(from, to);
    const bool isNew = execEdges_.insert(ek).second;
    if (isNew) {
      const FactMap incoming = combineFacts(blockFacts_[from.index()], newEdgeFacts);
      if (!newEdgeFacts.empty()) {
        edgeFacts_.emplace(ek, std::move(newEdgeFacts));
      }
      if (!incoming.empty()) {
        edgeIncoming_.emplace(ek, incoming);
      }
      if (blockFactsInit_[to.index()] == 0) {
        if (!incoming.empty()) {
          blockFacts_[to.index()] = incoming;
        }
        blockFactsInit_[to.index()] = 1;
      } else if (intersectFactsInPlace(blockFacts_[to.index()], incoming)) {
        onBlockFactsShrank(to);
      }
      cfgWork_.emplace_back(from, to);
      return;
    }

    // Edge already executable: intersect its edge facts monotonically.
    const auto efIt = edgeFacts_.find(ek);
    if (efIt != edgeFacts_.end() && intersectFactsInPlace(efIt->second, newEdgeFacts)) {
      updateEdgeIncoming(from, to, efIt->second);
    }
  }

  void markExecutable(il::BlockId blockId) {
    if (blockId.valid() && blockId.index() < execBlocks_.size() &&
        execBlocks_[blockId.index()] == 0) {
      execBlocks_[blockId.index()] = 1;
      blockFactsInit_[blockId.index()] = 1;
      visitBlock(blockId);
    }
  }

  void drain() {
    std::size_t steps = 0;
    while (!cfgWork_.empty() || !ssaWork_.empty()) {
      if ((steps++ & 4095u) == 0) {
        obs::checkpoint("sccp");
      }
      if (!cfgWork_.empty()) {
        const auto [from, to] = cfgWork_.back();
        cfgWork_.pop_back();
        if (to.valid() && to.index() < execBlocks_.size() &&
            execBlocks_[to.index()] == 0) {
          execBlocks_[to.index()] = 1;
          visitBlock(to);
        } else {
          visitPhisOnEdge(from, to);
        }
        continue;
      }
      const il::OpId opId = ssaWork_.back();
      ssaWork_.pop_back();
      if (opId.index() < inSsaWork_.size()) {
        inSsaWork_[opId.index()] = 0;
      }
      const il::BlockId blockId = opBlocks_[opId.index()];
      if (blockId.valid() && execBlocks_[blockId.index()] != 0) {
        visitOp(blockId, opId);
      }
    }
  }

  void visitPhisOnEdge(il::BlockId from, il::BlockId to) {
    const auto& predecessors = function_.block(to).predecessors;
    slots_.clear();
    for (std::size_t index = 0; index < predecessors.size(); ++index) {
      if (predecessors[index] == from) {
        slots_.push_back(index);
      }
    }
    if (slots_.empty()) {
      return;
    }
    const FactMap* incoming = edgeIncomingFor(from, to);
    for (const il::OpId opId : function_.block(to).ops) {
      const il::Op& op = function_.op(opId);
      if (op.code != il::OpCode::Phi) {
        break;
      }
      Cell merged = cells_[op.result.index()];
      if (merged.kind == Cell::Kind::Overdefined) {
        continue;
      }
      const auto operands = function_.operands(op);
      for (const std::size_t slot : slots_) {
        if (slot < operands.size()) {
          merged = meet(merged, evaluate(operands[slot], incoming));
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

  void visitIndirectBranch(il::BlockId blockId, il::OpId opId) {
    const il::Op& op = function_.op(opId);
    const auto targets = function_.targets(op);
    if (targets.empty()) {
      return;
    }
    const auto pushAll = [&] {
      for (const il::BlockId target : targets) {
        pushEdge(blockId, target);
      }
    };
    const auto operands = function_.operands(op);
    if (image_ == nullptr || operands.empty()) {
      pushAll();
      return;
    }

    const il::ExprId targetExpr = operands[0];
    const FactMap* active = blockFactsFor(blockId);

    const auto inTargets = [&](il::BlockId blk) -> bool {
      return blk.valid() && std::find(targets.begin(), targets.end(), blk) != targets.end();
    };
    // `trampoline-fold` rewires branch targets past 1-op unconditional Branch
    // trampolines (leaving the trampoline block intact), so chase through any
    // trampoline block when matching a table entry VA against `targets`.
    const auto resolveBlock = [&](uint64_t va) -> il::BlockId {
      il::BlockId blk = function_.blockAt(va);
      for (unsigned hop = 0; hop < 8 && blk.valid(); ++hop) {
        if (inTargets(blk)) {
          return blk;
        }
        const il::Block& b = function_.block(blk);
        if (b.ops.size() == 1 && function_.op(b.ops[0]).code == il::OpCode::Branch) {
          const auto bt = function_.targets(function_.op(b.ops[0]));
          if (!bt.empty() && bt[0] != blk) {
            blk = bt[0];
            continue;
          }
        }
        break;
      }
      return blk;
    };

    // 1. Direct constant resolution (e.g. jump-table with constant index).
    const Cell direct = evaluateTarget(targetExpr, active);
    if (direct.kind == Cell::Kind::Unknown) {
      return;  // Wait for Unknown value leaf to settle via ssaWork_.
    }
    if (direct.kind == Cell::Kind::Const) {
      const il::BlockId blk = resolveBlock(direct.value);
      if (inTargets(blk)) {
        // Even when the branch condition currently evaluates to Const (e.g. a
        // counted loop on its first optimistic iteration before the counter Phi
        // widens to Overdefined), attach its implied edge facts iff flipping
        // the predicate routes to a distinct address. That keeps loop-carried
        // state Phis invariant when the counter Phi widens on the back-edge.
        FactMap edgeFact;
        const il::ExprId pred = findGoverningPredicate(targetExpr, active, /*allowConstPred=*/true);
        if (pred.valid()) {
          const Cell predCell = evaluate(pred, active);
          if (predCell.kind == Cell::Kind::Const) {
            const bool curTruth = predCell.value != 0;
            const FactMap altFacts = collectFactsFor(pred, !curTruth);
            if (!altFacts.empty()) {
              const FactMap mergedAlt =
                  active != nullptr ? combineFacts(*active, altFacts) : altFacts;
              const Cell altCell = evaluateTarget(targetExpr, &mergedAlt);
              if (altCell.kind == Cell::Kind::Const && altCell.value != direct.value) {
                edgeFact = collectFactsFor(pred, curTruth);
              }
            }
          }
        }
        pushEdge(blockId, blk, std::move(edgeFact));
        return;
      }
      pushAll();
      return;
    }

    // 2. Single-predicate 2-way dispatch (e.g. table[select(p, k0, k1)] or
    //    load(select(p, addr0, addr1))).
    const il::ExprId pred = findGoverningPredicate(targetExpr, active);
    if (pred.valid()) {
      const FactMap factsT = collectFactsFor(pred, true);
      const FactMap factsF = collectFactsFor(pred, false);
      if (!factsT.empty() && !factsF.empty()) {
        const FactMap mergedT = active != nullptr ? combineFacts(*active, factsT) : factsT;
        const FactMap mergedF = active != nullptr ? combineFacts(*active, factsF) : factsF;
        const Cell cellT = evaluateTarget(targetExpr, &mergedT);
        const Cell cellF = evaluateTarget(targetExpr, &mergedF);
        if (cellT.kind == Cell::Kind::Unknown || cellF.kind == Cell::Kind::Unknown) {
          return;  // Wait for Unknown leaf.
        }
        if (cellT.kind == Cell::Kind::Const && cellF.kind == Cell::Kind::Const &&
            cellT.value != cellF.value) {
          const il::BlockId blkT = resolveBlock(cellT.value);
          const il::BlockId blkF = resolveBlock(cellF.value);
          const bool hasT = inTargets(blkT);
          const bool hasF = inTargets(blkF);
          if (hasT || hasF) {
            if (hasT) {
              pushEdge(blockId, blkT, factsT);
            }
            if (hasF) {
              pushEdge(blockId, blkF, factsF);
            }
            return;
          }
        }
      }
    }

    pushAll();
  }

  void visitOp(il::BlockId blockId, il::OpId opId) {
    const il::Op& op = function_.op(opId);
    switch (op.code) {
      case il::OpCode::Phi:
        visitPhi(blockId, opId);
        break;
      case il::OpCode::ReadReg:
      case il::OpCode::Load:
      case il::OpCode::Intrinsic:
      case il::OpCode::PureIntrinsic:
      case il::OpCode::Call:
        if (op.result.valid()) {
          updateCell(op.result, Cell::overdefined());
        }
        break;
      case il::OpCode::Branch:
        pushEdge(blockId, function_.targets(op)[0]);
        break;
      case il::OpCode::CondBranch: {
        const il::ExprId condExpr = function_.operands(op)[0];
        const Cell condition = evaluate(condExpr, blockFactsFor(blockId));
        const auto targets = function_.targets(op);
        if (condition.kind == Cell::Kind::Const) {
          const bool taken = condition.value != 0;
          pushEdge(blockId, targets[taken ? 0 : 1], collectFactsFor(condExpr, taken));
        } else if (condition.kind == Cell::Kind::Overdefined) {
          pushEdge(blockId, targets[0], collectFactsFor(condExpr, true));
          pushEdge(blockId, targets[1], collectFactsFor(condExpr, false));
        }
        break;
      }
      case il::OpCode::IndirectBranch:
        visitIndirectBranch(blockId, opId);
        break;
      default:
        break;
    }
  }

  void visitPhi(il::BlockId blockId, il::OpId opId) {
    const il::Op& op = function_.op(opId);
    // The top of the lattice is final. A dispatcher's merges have hundreds of
    // operands and are asked again whenever one of them moves.
    if (cells_[op.result.index()].kind == Cell::Kind::Overdefined) {
      return;
    }
    const auto operands = function_.operands(op);
    const auto& predecessors = function_.block(blockId).predecessors;
    Cell merged{Cell::Kind::Unknown, 0};
    for (std::size_t index = 0; index < operands.size() && index < predecessors.size() &&
                                merged.kind != Cell::Kind::Overdefined;
         ++index) {
      if (!execEdges_.contains(edgeKey(predecessors[index], blockId))) {
        continue;
      }
      const FactMap* incoming = edgeIncomingFor(predecessors[index], blockId);
      merged = meet(merged, evaluate(operands[index], incoming));
    }
    updateCell(op.result, merged);
  }

  // -- rewriting ------------------------------------------------------------

  bool rewriteConstants() {
    std::vector<il::ExprId> replacements(cells_.size());
    std::size_t count = 0;
    for (uint32_t valueIndex = 0; valueIndex < cells_.size(); ++valueIndex) {
      const Cell cell = cells_[valueIndex];
      if (cell.kind != Cell::Kind::Const) {
        continue;
      }
      const il::ValueId value{valueIndex};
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

  /// Substitutes proven `blockFacts_[B]` into non-Phi ops of `B` and proven
  /// `edgeIncoming_[pred -> B]` into each executable Phi arm of `B`.
  /// Uses a single flat generation-stamped memo & fact table across the entire
  /// function (zero per-block / per-Phi hash allocations) and sweeps Phis
  /// slot-major so each incoming edge loads its FactMap once.
  bool rewriteBlockFacts() {
    const std::size_t initExprCap = function_.exprCount();
    std::vector<uint32_t> memoGen(initExprCap, 0);
    std::vector<il::ExprId> memoVal(initExprCap);
    std::vector<uint32_t> factGen(initExprCap, 0);
    std::vector<uint64_t> factVal(initExprCap, 0);
    uint32_t curGen = 0;
    uint32_t curFactGen = 0;
    const FactMap* loadedFacts = nullptr;

    auto ensureCapacity = [&](uint32_t idx) {
      if (idx < memoGen.size()) {
        return;
      }
      const std::size_t needed =
          std::max<std::size_t>(function_.exprCount(), static_cast<std::size_t>(idx) + 1);
      memoGen.resize(needed, 0);
      memoVal.resize(needed);
      factGen.resize(needed, 0);
      factVal.resize(needed, 0);
    };

    auto loadFacts = [&](const FactMap* facts) {
      if (facts == loadedFacts) {
        return;
      }
      if (loadedFacts != nullptr && facts->size() == loadedFacts->size() &&
          *facts == *loadedFacts) {
        loadedFacts = facts;
        return;
      }
      loadedFacts = facts;
      if (curGen == std::numeric_limits<uint32_t>::max()) {
        std::fill(memoGen.begin(), memoGen.end(), 0u);
        curGen = 1;
      } else {
        ++curGen;
      }
      if (curFactGen == std::numeric_limits<uint32_t>::max()) {
        std::fill(factGen.begin(), factGen.end(), 0u);
        curFactGen = 1;
      } else {
        ++curFactGen;
      }
      for (const auto& [k, v] : *facts) {
        ensureCapacity(k);
        factGen[k] = curFactGen;
        factVal[k] = v;
      }
    };

    auto applyLoadedFacts = [&](il::ExprId root) -> il::ExprId {
      auto rec = [&](auto&& self, il::ExprId id) -> il::ExprId {
        if (!id.valid()) {
          return id;
        }
        const uint32_t idx = id.index();
        if (idx < memoGen.size() && memoGen[idx] == curGen) {
          return memoVal[idx];
        }
        if (idx < factGen.size() && factGen[idx] == curFactGen) {
          const il::Expr& cur = function_.expr(id);
          if (cur.op != il::ExprOp::Const && cur.type.isScalarInteger() &&
              cur.type.bits() <= 64) {
            const il::ExprId c = function_.constant(cur.type, factVal[idx]);
            ensureCapacity(idx);
            memoGen[idx] = curGen;
            memoVal[idx] = c;
            return c;
          }
        }
        const il::Expr expr = function_.expr(id);
        il::ExprId out = id;
        if (expr.operandCount > 0) {
          il::Expr rebuilt = expr;
          bool exprChanged = false;
          for (unsigned i = 0; i < expr.operandCount; ++i) {
            const il::ExprId next = self(self, expr.operands[i]);
            exprChanged |= next != expr.operands[i];
            rebuilt.operands[i] = next;
          }
          if (exprChanged) {
            out = function_.intern(rebuilt);
          }
        }
        ensureCapacity(idx);
        memoGen[idx] = curGen;
        memoVal[idx] = out;
        return out;
      };
      return rec(rec, root);
    };

    bool changed = false;
    std::vector<il::ExprId> rewritten;
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!blockId.valid() || execBlocks_[blockId.index()] == 0) {
        continue;
      }
      const il::Block& block = function_.block(blockId);
      const auto& preds = block.predecessors;
      const auto& ops = block.ops;

      std::size_t phiCount = 0;
      while (phiCount < ops.size() && function_.op(ops[phiCount]).code == il::OpCode::Phi) {
        ++phiCount;
      }

      // Slot-major Phi rewrite: load each incoming edge's FactMap once for all Phis.
      if (phiCount > 0) {
        for (std::size_t slot = 0; slot < preds.size(); ++slot) {
          if (!execEdges_.contains(edgeKey(preds[slot], blockId))) {
            continue;
          }
          const FactMap* inc = edgeIncomingFor(preds[slot], blockId);
          if (inc == nullptr || inc->empty()) {
            continue;
          }
          loadFacts(inc);
          for (std::size_t p = 0; p < phiCount; ++p) {
            const il::OpId opId = ops[p];
            const auto operands = function_.operands(function_.op(opId));
            if (slot >= operands.size()) {
              continue;
            }
            const il::ExprId orig = operands[slot];
            const il::ExprId next = applyLoadedFacts(orig);
            if (next != orig) {
              rewritten.assign(operands.begin(), operands.end());
              rewritten[slot] = next;
              function_.setOperands(opId, rewritten);
              changed = true;
            }
          }
        }
      }

      const FactMap* blkFacts = blockFactsFor(blockId);
      if (blkFacts == nullptr || blkFacts->empty()) {
        continue;
      }
      loadFacts(blkFacts);
      for (std::size_t oi = phiCount; oi < ops.size(); ++oi) {
        const il::OpId opId = ops[oi];
        const auto operands = function_.operands(function_.op(opId));
        if (operands.empty()) {
          continue;
        }
        bool touched = false;
        for (std::size_t i = 0; i < operands.size(); ++i) {
          const il::ExprId orig = operands[i];
          const il::ExprId next = applyLoadedFacts(orig);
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

  /// A branch whose condition is a known constant keeps one arm.
  bool foldBranches() {
    bool changed = false;
    for (const il::BlockId blockId : function_.blockHandles()) {
      if (!blockId.valid() || execBlocks_[blockId.index()] == 0) {
        continue;
      }
      const il::Block& block = function_.block(blockId);
      const il::OpId terminatorId = block.terminator();
      if (!terminatorId.valid() || function_.op(terminatorId).code != il::OpCode::CondBranch) {
        continue;
      }
      const Cell condition =
          evaluate(function_.operands(function_.op(terminatorId))[0], blockFactsFor(blockId));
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
  const ByteReader* image_ = nullptr;
  const MemoryFacts* memoryFacts_ = nullptr;
  std::vector<Cell> cells_;
  std::vector<std::pair<uint64_t, Cell>> evaluated_;
  uint64_t generation_ = 0;
  std::vector<uint8_t> overdefined_;
  bool truncated_ = false;
  std::vector<std::size_t> slots_;
  std::vector<std::vector<il::OpId>> uses_;
  std::vector<il::BlockId> opBlocks_;
  std::vector<uint32_t> leafSeenGen_;
  uint32_t leafGen_ = 0;
  std::vector<std::pair<il::ExprId, unsigned>> leafWork_;
  std::unordered_set<uint64_t> execEdges_;
  std::vector<uint8_t> execBlocks_;
  std::vector<FactMap> blockFacts_;
  std::vector<uint8_t> blockFactsInit_;
  std::unordered_map<uint64_t, FactMap> edgeFacts_;
  std::unordered_map<uint64_t, FactMap> edgeIncoming_;
  std::vector<std::pair<il::BlockId, il::BlockId>> cfgWork_;
  std::vector<il::OpId> ssaWork_;
  std::vector<uint8_t> inSsaWork_;
  std::unordered_map<il::BlockId, std::vector<std::size_t>> prunedSlots_;
};

}  // namespace

bool runSccp(il::Function& function, const ByteReader* image, const MemoryFacts* memoryFacts) {
  return Sccp(function, image, memoryFacts).run();
}

}  // namespace xdec::passes
