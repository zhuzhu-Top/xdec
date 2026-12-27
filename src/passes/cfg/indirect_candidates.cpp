#include "cfg/indirect_candidates.h"

#include <algorithm>
#include <array>
#include <map>
#include <span>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "cfg/jump_table_eval.h"
#include "common/transform.h"
#include "xdec/analysis/dominators.h"
#include "xdec/analysis/image_eval.h"
#include "xdec/analysis/index_bound.h"
#include "xdec/analysis/jump_table.h"
#include "xdec/analysis/path_explorer.h"
#include "xdec/binary/cache_pointer.h"
#include "xdec/il/function.h"
#include "xdec/il/printer.h"
#include "xdec/obs/job.h"
#include "xdec/obs/log.h"
#include "xdec/obs/span.h"
#include "xdec/passes/const_fold_memory.h"
#include "xdec/passes/resolve_indirect.h"
#include "xdec/support/bits.h"

namespace xdec::passes::cfg_detail {

namespace {
XDEC_DEFINE_LOG_CATEGORY(resolveLog, "resolve")
}  // namespace

/// Path one: the bounded value set, for selects over a handful of tables
/// and single global pointers.
std::vector<uint64_t> valueSetCandidates(const pass::Context& context,
                                                const ByteReader& image,
                                                analysis::ImageEval& eval,
                                                il::ExprId target) {
  const analysis::ValueSet set = eval.eval(target);
  if (set.isTop() || set.values().empty()) {
    return {};
  }
  static constexpr binary::CachePointerDecoder kCachePointer;
  std::vector<uint64_t> out;
  for (const uint64_t va : set.values()) {
    // Zero for the same reason a table's null slot is not an entry: an
    // unrelocated pointer slot reads as zero, and zero is not code.
    if (va == 0) {
      continue;
    }
    if (isExecutableCode(context, image, va)) {
      out.push_back(va);
      continue;
    }
    // Same tagged-pointer fallback as the table path (entriesFor above):
    // a value this evaluator read straight out of image bytes may be a
    // shared-cache table entry that the table matcher itself did not
    // recognise as a table.
    if (const uint64_t decoded = kCachePointer.decode(va);
        decoded != va && isExecutableCode(context, image, decoded)) {
      out.push_back(decoded);
    }
  }
  return out;
}

/// Path three: a bounded, path-sensitive walk from the entry (see
/// analysis/path_explorer.h), for the class of branch a whole-function
/// value set gets wrong not because the arithmetic is unbounded but because
/// it depends on *which* edge reached this block -- a phi merging a stack
/// canary's two arms, or an index spilled to a stack slot on one arm and
/// read back on another. Explored once per pass, not per branch (see
/// run()'s single PathExplorer instance); this only pays the walk's cost on
/// the first branch that actually needs it.
std::vector<uint64_t> pathEvalCandidates(analysis::PathExplorer& explorer,
                                                uint64_t branchVa) {
  explorer.explore();
  if (const std::vector<uint64_t>* found = explorer.targetsFor(branchVa)) {
    return *found;
  }
  return {};
}

/// Resolves a table's base or anchor when it is one value that is not written
/// as one (see analysis::ConstantResolver). Sound by construction: the
/// evaluator's set is every value the expression can take, so a singleton is
/// the value, not a sample of several.
analysis::ConstantResolver singleValue(analysis::ImageEval& eval) {
  return [&eval](il::ExprId id) -> std::optional<uint64_t> {
    const analysis::ValueSet set = eval.eval(id);
    if (set.isTop() || set.values().size() != 1) {
      return std::nullopt;
    }
    return set.values()[0];
  };
}

/// Path two: table enumeration only when the index is provably finite.
///
/// A table's shape says every entry is a valid branch target; it says
/// nothing about which entries this particular branch, with this
/// particular index expression, can ever reach. A branchless clamp
/// (`state > k ? replacement : state`, see analysis/index_bound.h's
/// localBound for the structural version of the same reasoning) or a flag
/// zero-extended straight into the index can make the index's own value set
/// -- analysis/image_eval.h, the same evaluator every other pass in this
/// file already trusts -- a handful of concrete numbers well inside what
/// the structural bound merely allows. Reading only those is the difference
/// between a dispatcher's real cases and a `switch` with a live case for
/// every slot an obfuscator's dead state, padding, or neighboring table
/// happened to leave bound-reachable.
///
/// Where the index is computed from something no evaluator can see through
/// -- a call's return value, a stack canary -- its *shape* still narrows it
/// (analysis/index_bound.h's preciseIndexSet), and that is the second thing
/// tried, for the same reason and to the same standard as the first.
///
/// When neither the value set nor the shape names a finite candidate set, the
/// only remaining precise answer is a guard that bounds the index
/// (analysis/index_bound.h): every index from zero through that bound is
/// read, and any entry that is then not code means the table was misread.
/// There is no third path that scans until bytes stop looking like targets --
/// that guesswork claimed hundreds of spurious edges (absd @0x100023688) and
/// tripped discovery caps without ever matching the branch's real arity.
std::vector<uint64_t> tableCandidates(pass::Context& context, const ByteReader& image,
                                             analysis::ImageEval& eval,
                                             const analysis::Dominators& dominators,
                                             il::BlockId blockId, il::ExprId target) {
  const il::Function& function = context.function();
  const auto table = [&] {
    XDEC_SPAN(span, "resolve", "match-table");
    return analysis::matchJumpTable(function, target, singleValue(eval));
  }();
  if (!table || table->stride == 0) {
    return {};
  }
  // A bare base carries no index (see analysis::JumpTable), which makes it a
  // pointer, not a table: `load(g)` is one target, the one in that slot. What
  // follows the slot is whatever the linker put next, and in .data.rel.ro
  // that is more relocated function pointers -- so enumerating from here
  // reads a run of perfectly code-looking addresses and claims every one of
  // them as a target of a branch that has exactly one. The value set reads
  // the slot and stops, which is the right answer and already the path this
  // shape takes.
  if (!table->index.valid()) {
    return {};
  }

  // A bound is on the index, possibly shifted by a non-zero switch base
  // (`(x - C) <=u K` -> `x in [C, C + K]`).
  const std::optional<analysis::IndexRange> proven = [&] {
    XDEC_SPAN(span, "resolve", "index-bound");
    return analysis::rangeOnIndex(function, dominators, blockId, table->index);
  }();

  // The precise paths: enumerate the entries the index can actually select,
  // rather than every entry a length admits. A value the structural bound
  // does not admit means the two proofs disagree about this table, which is
  // a reason to distrust the precise set (fall through to the next source)
  // rather than to pick a winner between two claims that cannot both be
  // right, whichever path found the set.
  //
  // An entry that does not read as code is read differently by the two
  // paths, though. The evaluator's value set is a claim about which values
  // occur, full stop -- a bad entry means that claim was wrong, so the
  // proven-length path below treats it as "misread the table, claim
  // nothing" and so does this one. The shape-derived set is a weaker claim:
  // preciseIndexSet proves which values an expression's *structure* admits,
  // not which of them this call site's calling context can actually reach
  // -- two independent shr.u(x,31)-shaped bits combine to four values where
  // only two are live, because the fourth bit is fixed by a dominating
  // dispatch this analysis does not look at. A bad entry there is exactly
  // that fourth bit's combination, not a reason to distrust the other
  // three -- so it is dropped, not treated as proof the whole set is wrong.
  std::vector<uint64_t> tableBases{table->base};
  for (const uint64_t alt : table->extraBases) {
    if (std::find(tableBases.begin(), tableBases.end(), alt) == tableBases.end()) {
      tableBases.push_back(alt);
    }
  }
  // Multiple bases come from a finite Select-of-offsets peel: each (base, index)
  // pair is independently reachable under some arm, so a non-code slot is a
  // dead combination rather than proof the whole table was misread.
  const bool multiBase = tableBases.size() > 1;

  const auto entriesFor = [&](std::span<const uint64_t> indices, std::string_view provenance,
                              bool tolerateDeadCombinations) -> std::vector<uint64_t> {
    const bool dropDead = tolerateDeadCombinations || multiBase;
    std::vector<uint64_t> out;
    for (const uint64_t index : indices) {
      if (proven.has_value() && (index < proven->low || index > proven->high)) {
        XDEC_LOG_DEBUG(resolveLog(),
                       "table at {:#x}: {} includes {} but the guard bounds the index "
                       "to [{}..{}]; the two disagree, so it is not trusted",
                       table->base, provenance, index, proven->low, proven->high);
        return {};
      }
      bool sawCode = false;
      for (const uint64_t base : tableBases) {
        analysis::JumpTable slot = *table;
        slot.base = base;
        slot.extraBases.clear();
        uint64_t va = readJumpTableTarget(image, slot, index);
        if (!slot.relative && va == 0) {
          continue;
        }
        // A computed target that does not read as code might still be a
        // tagged shared-cache pointer rather than a misread table entry --
        // see binary::CachePointerDecoder. Masking the fully-computed va
        // (rather than just the raw entry) also covers an offset table whose
        // *anchor* was itself read from a tagged slot: `tag|anchor + offset`
        // masks down to `anchor + offset` exactly, since a table's offsets
        // are bounded far below the tag's own low bit (kMaxOffsetSpan is
        // 64 MiB; the tag starts above bit 34, comfortably clear of any
        // carry). Only kept when the decoded address itself checks out; a
        // table that was genuinely misread stays misread.
        if (va != kNoJumpTarget && !isExecutableCode(context, image, va)) {
          static constexpr binary::CachePointerDecoder kCachePointer;
          if (const uint64_t decoded = kCachePointer.decode(va);
              decoded != va && isExecutableCode(context, image, decoded)) {
            XDEC_LOG_DEBUG(resolveLog(),
                           "table at {:#x}: entry {} ({:#x}) is not code, but its low bits "
                           "({:#x}) are -- treating it as a tagged shared-cache pointer "
                           "(tag {:#x})",
                           base, index, va, decoded, kCachePointer.tag(va));
            va = decoded;
          }
        }
        if (va == kNoJumpTarget || !isExecutableCode(context, image, va)) {
          continue;
        }
        if (std::find(out.begin(), out.end(), va) == out.end()) {
          out.push_back(va);
        }
        sawCode = true;
      }
      if (!sawCode && !dropDead) {
        XDEC_LOG_DEBUG(resolveLog(),
                       "table at {:#x}: entry {} from {} is not code, so it is being "
                       "misread; falling back",
                       table->base, index, provenance);
        return {};
      }
      if (!sawCode && dropDead) {
        XDEC_LOG_DEBUG(resolveLog(),
                       "table at {:#x}: entry {} from {} is not code; treated as a "
                       "combination this call site cannot reach, not as a misread table",
                       table->base, index, provenance);
      }
    }
    if (!out.empty()) {
      XDEC_LOG_DEBUG(resolveLog(),
                     "table at {:#x}: {} of its entries are the ones the index {} can "
                     "actually take, per {}",
                     table->base, out.size(), il::printExpr(function, table->index),
                     provenance);
    }
    return out;
  };

  // Concrete values first, from the evaluator every other resolver in this
  // file already trusts.
  std::vector<uint64_t> preciseIndices;
  {
    XDEC_SPAN(span, "resolve", "index-values");
    const analysis::ValueSet direct = eval.eval(table->index);
    if (!direct.isTop() && !direct.values().empty()) {
      preciseIndices.assign(direct.values().begin(), direct.values().end());
    } else {
      // Wide-Phi concrete union fallback: a flattened dispatcher with >16
      // concrete state incoming edges overflows `ValueSet::kCap` even though
      // every individual incoming arm is a tiny constant, immutable literal
      // load, or 2-way select. Peel casts and collect the union across Phi/Select
      // arms directly (pure union, no Cartesian blow-up) whenever every non-raw
      // arm resolves to a finite concrete set.
      constexpr std::size_t kWidePhiCap = 4096;
      struct CastStep {
        il::ExprOp op;
        unsigned fromBits;
        unsigned toBits;
      };
      std::vector<CastStep> casts;
      il::ExprId core = table->index;
      while (core.valid()) {
        const il::Expr& e = function.expr(core);
        if ((e.op == il::ExprOp::ZExt || e.op == il::ExprOp::SExt ||
             e.op == il::ExprOp::Trunc) &&
            e.operandCount == 1 && e.type.isScalarInteger() &&
            function.expr(e.operands[0]).type.isScalarInteger()) {
          casts.push_back(
              {e.op, function.expr(e.operands[0]).type.bits(), e.type.bits()});
          core = e.operands[0];
        } else {
          break;
        }
      }
      const auto applyCasts = [&](uint64_t v) -> uint64_t {
        for (auto it = casts.rbegin(); it != casts.rend(); ++it) {
          if (it->op == il::ExprOp::SExt) {
            v = zeroExtend(static_cast<uint64_t>(signExtend(v, it->fromBits)), it->toBits);
          } else {
            v = zeroExtend(v, it->toBits);
          }
        }
        return v;
      };
      const il::Expr& coreExpr = function.expr(core);
      if (coreExpr.op == il::ExprOp::Value) {
        const il::ValueId rootVal{static_cast<uint32_t>(coreExpr.immediate)};
        if (function.hasValue(rootVal) &&
            function.hasOp(function.value(rootVal).definition) &&
            function.op(function.value(rootVal).definition).code == il::OpCode::Phi) {
          std::unordered_set<uint32_t> seenPhis;
          std::unordered_set<uint64_t> wideSet;
          std::vector<il::ExprId> phiWork{core};
          bool wideOk = true;
          while (!phiWork.empty() && wideOk) {
            const il::ExprId item = phiWork.back();
            phiWork.pop_back();
            const il::Expr& ie = function.expr(item);
            if (ie.op == il::ExprOp::Value) {
              const il::ValueId vid{static_cast<uint32_t>(ie.immediate)};
              if (function.hasValue(vid) &&
                  function.hasOp(function.value(vid).definition) &&
                  function.op(function.value(vid).definition).code == il::OpCode::Phi) {
                if (!seenPhis.insert(vid.index()).second) {
                  continue;
                }
                const auto arms = function.operands(function.op(function.value(vid).definition));
                bool anyComputed = false;
                for (const il::ExprId arm : arms) {
                  if (function.expr(arm).op != il::ExprOp::Undef) {
                    anyComputed = true;
                    break;
                  }
                }
                for (const il::ExprId arm : arms) {
                  const il::ExprOp aop = function.expr(arm).op;
                  // Skip only Undef arms; EntryReg represents an unbounded caller
                  // parameter and must not be silently dropped.
                  if (anyComputed && aop == il::ExprOp::Undef) {
                    continue;
                  }
                  phiWork.push_back(arm);
                }
                continue;
              }
            }
            if (ie.op == il::ExprOp::Select && ie.operandCount == 3) {
              phiWork.push_back(ie.operands[1]);
              phiWork.push_back(ie.operands[2]);
              continue;
            }
            const analysis::ValueSet armVs = eval.eval(item);
            if (armVs.isTop() || armVs.values().empty()) {
              wideOk = false;
              break;
            }
            for (const uint64_t v : armVs.values()) {
              wideSet.insert(applyCasts(v));
              if (wideSet.size() > kWidePhiCap) {
                wideOk = false;
                break;
              }
            }
          }
          if (wideOk && !wideSet.empty()) {
            preciseIndices.assign(wideSet.begin(), wideSet.end());
            std::sort(preciseIndices.begin(), preciseIndices.end());
          }
        }
      }
    }
    if (preciseIndices.empty()) {
      // Correlated finite-leaf fallback: when a leaf (e.g. a 2-value stack
      // spill or i1 predicate) appears multiple times in the index expression,
      // independent Cartesian cross-products can overflow ValueSet::kCap.
      // Enumerate tuples over up to 4 small-domain leaves (product <= 32)
      // using ImageEval::setExprOverride so all occurrences stay correlated.
      struct LeafDomain {
        il::ExprId id;
        std::vector<uint64_t> values;
      };
      std::vector<LeafDomain> leaves;
      std::unordered_map<uint32_t, std::size_t> leafPos;
      std::unordered_set<uint32_t> visited;
      std::vector<il::ExprId> work{table->index};
      bool ok = true;
      std::size_t product = 1;
      unsigned topBools = 0;
      while (!work.empty() && ok && visited.size() < 96) {
        const il::ExprId cur = work.back();
        work.pop_back();
        if (!cur.valid() || !visited.insert(cur.index()).second) {
          continue;
        }
        const analysis::ValueSet curVs = eval.eval(cur);
        if (!curVs.isTop() && curVs.values().size() == 1) {
          continue;
        }
        const il::Expr& e = function.expr(cur);
        if (e.type.isBoolean() && curVs.isTop()) {
          if (!leafPos.contains(cur.index())) {
            if (topBools >= 1 || leaves.size() >= 3 || product * 2 > 16) {
              ok = false;
              break;
            }
            ++topBools;
            leafPos[cur.index()] = leaves.size();
            leaves.push_back({cur, {0ULL, 1ULL}});
            product *= 2;
          }
          continue;
        }
        if (e.op == il::ExprOp::Value || e.op == il::ExprOp::EntryReg) {
          if (!curVs.isTop() && curVs.values().size() >= 2 && curVs.values().size() <= 8) {
            if (!leafPos.contains(cur.index())) {
              const std::size_t sz = curVs.values().size();
              if (leaves.size() >= 4 || product * sz > 32) {
                ok = false;
                break;
              }
              leafPos[cur.index()] = leaves.size();
              leaves.push_back(
                  {cur, std::vector<uint64_t>(curVs.values().begin(), curVs.values().end())});
              product *= sz;
            }
            continue;
          }
          ok = false;
          break;
        }
        if (e.operandCount == 0) {
          ok = false;
          break;
        }
        for (unsigned i = 0; i < e.operandCount; ++i) {
          work.push_back(e.operands[i]);
        }
      }
      if (ok && !leaves.empty() && visited.size() < 96) {
        std::vector<uint64_t> correlated;
        bool allConcrete = true;
        for (std::size_t combo = 0; combo < product; ++combo) {
          std::size_t rem = combo;
          for (const LeafDomain& ld : leaves) {
            const std::size_t idx = rem % ld.values.size();
            rem /= ld.values.size();
            eval.setExprOverride(ld.id, ld.values[idx]);
          }
          const analysis::ValueSet one = eval.eval(table->index);
          if (one.isTop()) {
            allConcrete = false;
            break;
          }
          for (const uint64_t v : one.values()) {
            if (std::find(correlated.begin(), correlated.end(), v) == correlated.end()) {
              correlated.push_back(v);
            }
          }
          if (correlated.size() > 32) {
            allConcrete = false;
            break;
          }
        }
        for (const LeafDomain& ld : leaves) {
          eval.unsetExprOverride(ld.id);
        }
        if (allConcrete) {
          preciseIndices = std::move(correlated);
        }
      }
    }
  }
  if (!preciseIndices.empty()) {
    std::sort(preciseIndices.begin(), preciseIndices.end());
    // Same tolerance as the shape path below: a phi/select may union a
    // live small index with a stale EntryReg arm (absd @0x100023688 is the
    // case -- w22 is recomputed at 0x1000235d4 on the taken path but another
    // predecessor still reads EntryReg). Dropping indices whose slots do not
    // read as code keeps {0, 2} from ever claiming 1; it also keeps a huge
    // dead EntryReg index from aborting the whole set when a small live one
    // is in the same union.
    if (std::vector<uint64_t> out =
            entriesFor(preciseIndices, "the index's value set", /*tolerateDeadCombinations=*/true);
        !out.empty()) {
      return out;
    }
  }

  // Then the index's shape, which answers where concrete values cannot
  // (analysis/index_bound.h's preciseIndexSet). This is the path an
  // obfuscated dispatch takes: an index computed from a call's return value
  // is top to any evaluator that needs the value, and still only ever two
  // numbers once the shift and the OR around it are read.
  const std::optional<std::vector<uint64_t>> shaped = [&] {
    XDEC_SPAN(span, "resolve", "index-shape");
    return analysis::preciseIndexSet(function, table->index, singleValue(eval));
  }();
  if (shaped) {
    if (std::vector<uint64_t> out =
            entriesFor(*shaped, "the index's shape", /*tolerateDeadCombinations=*/true);
        !out.empty()) {
      return out;
    }
  }

  if (!proven.has_value()) {
    XDEC_LOG_DEBUG(resolveLog(),
                   "table at {:#x}: index {} is not guard-bounded and neither the value "
                   "set nor the index's shape named any target; nothing is claimed",
                   table->base, il::printExpr(function, table->index));
    return {};
  }

  std::vector<uint64_t> guardedIndices;
  const uint64_t span = proven->high - proven->low;
  if (span > 16384) {
    return {};
  }
  guardedIndices.reserve(span + 1);
  for (uint64_t index = proven->low; index <= proven->high; ++index) {
    guardedIndices.push_back(index);
  }
  std::vector<uint64_t> out = entriesFor(guardedIndices, "the guard bounding its index",
                                         /*tolerateDeadCombinations=*/false);
  // If we know the enclosing function's extent `[fnStart, fnEnd)` and a
  // range-enumerated table (e.g. a shared whole-binary table indexed by an
  // unguarded `zext(i8)` type width) sends a majority of its entries outside
  // the function, decline the unguarded whole-table claim so guarded
  // speculative dispatch can expand ONLY the in-function targets safely.
  const uint64_t fnStart = context.functionStart();
  const uint64_t fnEnd = context.functionEnd();
  if (fnEnd > fnStart && out.size() > 8) {
    std::size_t outside = 0;
    for (const uint64_t va : out) {
      if (va < fnStart || va >= fnEnd) {
        ++outside;
      }
    }
    if (outside * 2 > out.size()) {
      XDEC_LOG_DEBUG(resolveLog(),
                     "table at {:#x}: {} of {} range-enumerated entries lie outside function "
                     "extent [{:#x}, {:#x}); declining unguarded whole-table claim",
                     table->base, outside, out.size(), fnStart, fnEnd);
      return {};
    }
  }
  return out;
}

/// Uniqueness-gated solver for opaque keyed base indices: when one unknown
/// hash-consed expression `K` indexes >= 2 immutable 64-bit pointer tables
/// `*(tableBase + (K + off) * 8) + bias` (and feeds the unresolved branch),
/// scans the finite immutable table extent and accepts `K` iff *exactly one*
/// value satisfies every table-pointer constraint and produces valid branch
/// targets. Zero heuristics: 0 or >= 2 solutions always decline.
std::vector<uint64_t> keyedBaseCandidates(
    pass::Context& context, const ByteReader& image, analysis::ImageEval& eval,
    const analysis::Dominators& dominators, il::BlockId blockId, il::ExprId targetExpr,
    const std::function<bool(uint64_t)>& skipsOwnTableRead) {
  const il::Function& function = context.function();
  const MemoryFacts& facts = context.memoryFacts();
  const auto isImmutableSlot = [&](uint64_t va) -> bool {
    if (facts.immutable) {
      return facts.immutable(va, 8);
    }
    return isReadableCodeWord(image, va);
  };
  const auto readU64 = [&](uint64_t va, uint64_t& out) -> bool {
    std::array<std::byte, 8> bytes{};
    if (!image(va, bytes)) {
      return false;
    }
    out = 0;
    for (std::size_t i = 0; i < 8; ++i) {
      out |= static_cast<uint64_t>(bytes[i]) << (i * 8);
    }
    return true;
  };

  // Match `add(tableBase, shl(sext/zext(K +/- off), 3))` (stride 8).
  struct TableUseConstraint {
    uint64_t tableBase = 0;
    int64_t offset = 0;
    uint64_t bias = 0;
    uint64_t keyScale = 0;
    il::ExprId keyExpr;
    unsigned keyBits = 32;
    bool mustBeCode = false;
  };
  struct PendingLoad {
    uint64_t tableBase = 0;
    int64_t offset = 0;
    il::ExprId keyExpr;
    unsigned keyBits = 32;
  };

  const auto matchKeyedAddr = [&](il::ExprId addr) -> std::optional<PendingLoad> {
    const il::Expr& a = function.expr(addr);
    if (a.op != il::ExprOp::Add || a.operandCount != 2) {
      return std::nullopt;
    }
    for (const int arm : {0, 1}) {
      uint64_t base = 0;
      if (!function.asConstant(a.operands[arm], base) || !isReadableCodeWord(image, base)) {
        continue;
      }
      const il::Expr& scaled = function.expr(a.operands[arm ^ 1]);
      uint64_t shift = 0;
      if (scaled.op != il::ExprOp::Shl || scaled.operandCount != 2 ||
          !function.asConstant(scaled.operands[1], shift) || shift != 3) {
        continue;
      }
      il::ExprId idx = scaled.operands[0];
      while (true) {
        const il::Expr& c = function.expr(idx);
        if ((c.op == il::ExprOp::SExt || c.op == il::ExprOp::ZExt) && c.operandCount == 1) {
          idx = c.operands[0];
          continue;
        }
        break;
      }
      const il::Expr& idxExpr = function.expr(idx);
      const unsigned bits = idxExpr.type.bits();
      if (!idxExpr.type.isScalarInteger() || (bits != 32 && bits != 64)) {
        continue;
      }
      il::ExprId key = idx;
      int64_t off = 0;
      if ((idxExpr.op == il::ExprOp::Add || idxExpr.op == il::ExprOp::Sub) &&
          idxExpr.operandCount == 2) {
        uint64_t c = 0;
        if (function.asConstant(idxExpr.operands[1], c)) {
          key = idxExpr.operands[0];
          const int64_t sc = bits == 32 ? signExtend(c, 32) : static_cast<int64_t>(c);
          off = idxExpr.op == il::ExprOp::Add ? sc : -sc;
        } else if (idxExpr.op == il::ExprOp::Add && function.asConstant(idxExpr.operands[0], c)) {
          key = idxExpr.operands[1];
          off = bits == 32 ? signExtend(c, 32) : static_cast<int64_t>(c);
        }
      }
      uint64_t dummy = 0;
      if (function.asConstant(key, dummy)) {
        continue;
      }
      return PendingLoad{base, off, key, bits};
    }
    return std::nullopt;
  };

  // 1. Collect expressions reachable from `targetExpr` FIRST so branches whose
  //    backward slice contains zero keyed 64-bit table loads exit in O(|target|)
  //    instead of scanning tens of thousands of ops across the whole function.
  std::unordered_set<uint32_t> targetExprs;
  bool targetTouchesKeyedLoad = false;
  {
    std::vector<il::ExprId> work{targetExpr};
    while (!work.empty() && targetExprs.size() < 1024) {
      const il::ExprId cur = work.back();
      work.pop_back();
      if (!cur.valid() || !targetExprs.insert(cur.index()).second) {
        continue;
      }
      const il::Expr& e = function.expr(cur);
      if (e.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (function.hasValue(vid)) {
          const il::OpId defId = function.value(vid).definition;
          if (defId.valid() && function.hasOp(defId)) {
            const il::Op& defOp = function.op(defId);
            const auto defOps = function.operands(defOp);
            if (!targetTouchesKeyedLoad && defOp.code == il::OpCode::Load &&
                defOp.type.bits() == 64 && !defOps.empty() &&
                matchKeyedAddr(defOps[0]).has_value()) {
              targetTouchesKeyedLoad = true;
            }
            for (const il::ExprId opArg : defOps) {
              work.push_back(opArg);
            }
          }
        }
      }
      for (unsigned i = 0; i < e.operandCount; ++i) {
        work.push_back(e.operands[i]);
      }
    }
  }
  if (!targetTouchesKeyedLoad) {
    return {};
  }

  // 2. Collect all 64-bit loads from keyed immutable pointer tables whose key
  //    actually feeds `targetExpr`.
  std::unordered_map<uint32_t, PendingLoad> keyedLoads;
  for (const il::BlockId bid : dominators.rpo()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      if (op.code != il::OpCode::Load || op.type.bits() != 64 || !op.result.valid()) {
        continue;
      }
      const auto ops = function.operands(op);
      if (ops.empty()) {
        continue;
      }
      if (auto matched = matchKeyedAddr(ops[0]);
          matched.has_value() && targetExprs.contains(matched->keyExpr.index())) {
        keyedLoads.emplace(op.result.index(), *matched);
      }
    }
  }
  if (keyedLoads.empty()) {
    return {};
  }

  // 3. Extract `(val(%p) +/- bias [+ shl(sext/zext(K + ...), shift)])` uses as
  //    memory addresses or call targets.
  const auto matchKeyScale = [&](il::ExprId sibling, il::ExprId keyExpr) -> uint64_t {
    if (!sibling.valid()) {
      return 0;
    }
    const il::Expr& se = function.expr(sibling);
    uint64_t shift = 0;
    if (se.op != il::ExprOp::Shl || se.operandCount != 2 ||
        !function.asConstant(se.operands[1], shift) || shift > 4) {
      return 0;
    }
    il::ExprId inner = se.operands[0];
    while (true) {
      const il::Expr& ie = function.expr(inner);
      if ((ie.op == il::ExprOp::SExt || ie.op == il::ExprOp::ZExt) && ie.operandCount == 1) {
        inner = ie.operands[0];
        continue;
      }
      break;
    }
    if (inner == keyExpr) {
      return 1ULL << shift;
    }
    const il::Expr& ie = function.expr(inner);
    if (ie.op == il::ExprOp::Add && ie.operandCount == 2 &&
        (ie.operands[0] == keyExpr || ie.operands[1] == keyExpr)) {
      return 1ULL << shift;
    }
    return 0;
  };

  std::unordered_map<uint32_t, std::vector<TableUseConstraint>> constraintsByKey;
  const auto recordPtrUse = [&](il::ExprId ptrExpr, bool mustBeCode) {
    // Unwrap `add(ptr, scaled_idx)` when `ptr` is an inner table base.
    std::vector<std::pair<il::ExprId, il::ExprId>> cand{{ptrExpr, il::ExprId{}}};
    const il::Expr& root = function.expr(ptrExpr);
    uint64_t dummyC = 0;
    if (root.op == il::ExprOp::Add && root.operandCount == 2 &&
        !function.asConstant(root.operands[0], dummyC) &&
        !function.asConstant(root.operands[1], dummyC)) {
      cand.emplace_back(root.operands[0], root.operands[1]);
      cand.emplace_back(root.operands[1], root.operands[0]);
    }
    for (const auto& [eId, siblingId] : cand) {
      const il::Expr& e = function.expr(eId);
      il::ExprId base = eId;
      uint64_t bias = 0;
      if ((e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub) && e.operandCount == 2) {
        uint64_t c = 0;
        if (function.asConstant(e.operands[1], c)) {
          base = e.operands[0];
          bias = e.op == il::ExprOp::Add ? c : static_cast<uint64_t>(0ULL - c);
        } else if (e.op == il::ExprOp::Add && function.asConstant(e.operands[0], c)) {
          base = e.operands[1];
          bias = c;
        }
      }
      const il::Expr& be = function.expr(base);
      if (be.op != il::ExprOp::Value) {
        continue;
      }
      const auto it = keyedLoads.find(static_cast<uint32_t>(be.immediate));
      if (it == keyedLoads.end()) {
        continue;
      }
      const PendingLoad& pl = it->second;
      if (!targetExprs.contains(pl.keyExpr.index())) {
        continue;
      }
      const uint64_t keyScale = matchKeyScale(siblingId, pl.keyExpr);
      auto& list = constraintsByKey[pl.keyExpr.index()];
      const bool dup = std::any_of(list.begin(), list.end(), [&](const TableUseConstraint& x) {
        return x.tableBase == pl.tableBase && x.offset == pl.offset && x.bias == bias &&
               x.keyScale == keyScale;
      });
      if (!dup) {
        list.push_back(
            {pl.tableBase, pl.offset, bias, keyScale, pl.keyExpr, pl.keyBits, mustBeCode});
      }
    }
  };

  for (const il::BlockId bid : dominators.rpo()) {
    for (const il::OpId oid : function.block(bid).ops) {
      const il::Op& op = function.op(oid);
      const auto ops = function.operands(op);
      if ((op.code == il::OpCode::Load || op.code == il::OpCode::Store) && !ops.empty()) {
        recordPtrUse(ops[0], false);
      } else if (op.code == il::OpCode::Call && !ops.empty()) {
        recordPtrUse(ops[0], true);
      }
    }
  }

  // 4. For each candidate key with >= 1 immutable outer table constraint
  //    (plus the inner branch target itself as a second independent
  //    executable-code constraint), scan the finite readable extent of the
  //    anchor table and accept ONLY a unique solution.
  KeyedBaseCache* kbCache = context.keyedBaseCache();
  const auto& blkOps = function.block(blockId).ops;
  const uint64_t branchVa =
      blkOps.empty() ? function.block(blockId).va : function.op(blkOps.back()).va;

  for (const auto& [keyIdx, constraints] : constraintsByKey) {
    if (constraints.empty()) {
      continue;
    }
    const TableUseConstraint& anchor = constraints[0];
    if (constraints.size() < 2 && anchor.bias == 0 && anchor.keyScale == 0) {
      // A single unbiased, unscaled outer table slot is far too under-constrained
      // to uniquely pin K (e.g. a 1800-entry pointer table would probe 1800 slots).
      continue;
    }
    const KeyedBaseFailedKey failedKey{branchVa, anchor.tableBase, anchor.offset, anchor.bias,
                                       anchor.keyScale, constraints.size()};

    analysis::ImageEval probeEval(function, image, context.entryRegFacts(),
                                  context.memoryFacts().immutable, context.callSiteFacts());
    auto checkConstraints = [&](uint64_t kVal) -> bool {
      unsigned localPtrCount = 0;
      for (const TableUseConstraint& c : constraints) {
        const int64_t idx = c.keyBits == 32 ? signExtend(kVal + static_cast<uint64_t>(c.offset), 32)
                                            : static_cast<int64_t>(kVal) + c.offset;
        const uint64_t slotVa = c.tableBase + static_cast<uint64_t>(idx) * 8;
        if (facts.loader) {
          const LoaderValue lv = facts.loader(slotVa);
          if (!lv.importName.empty()) {
            continue;  // valid symbolic import bind slot (e.g. dyld chained bind)
          }
        }
        uint64_t raw = 0;
        if (!isImmutableSlot(slotVa) || !readU64(slotVa, raw) || raw == 0) {
          return false;
        }
        const int64_t kTerm =
            c.keyBits == 32 ? signExtend(kVal, 32) : static_cast<int64_t>(kVal);
        const uint64_t resolved =
            raw + c.bias + static_cast<uint64_t>(kTerm) * c.keyScale;
        if (c.mustBeCode ? !isExecutableCode(context, image, resolved)
                         : !isReadableCodeWord(image, resolved)) {
          return false;
        }
        ++localPtrCount;
      }
      return localPtrCount > 0;
    };
    auto probeUnderK = [&](uint64_t kVal) -> std::vector<uint64_t> {
      probeEval.clearExprOverrides();
      probeEval.setExprOverride(anchor.keyExpr, kVal);
      std::vector<uint64_t> cands =
          tableCandidates(context, image, probeEval, dominators, blockId, targetExpr);
      std::erase_if(cands, skipsOwnTableRead);
      if (cands.empty()) {
        cands = valueSetCandidates(context, image, probeEval, targetExpr);
        std::erase_if(cands, skipsOwnTableRead);
      }
      return cands;
    };

    std::vector<std::pair<uint64_t, std::vector<uint64_t>>> solutions;
    bool fromCache = false;
    if (kbCache != nullptr) {
      for (const TableUseConstraint& c : constraints) {
        const KeyedBaseAnchorKey ak{c.tableBase, c.offset, c.bias, c.keyScale};
        if (const auto it = kbCache->solvedByAnchor.find(ak);
            it != kbCache->solvedByAnchor.end()) {
          if (checkConstraints(it->second)) {
            std::vector<uint64_t> cands = probeUnderK(it->second);
            if (!cands.empty()) {
              solutions.emplace_back(it->second, std::move(cands));
              fromCache = true;
              break;
            }
          }
        }
      }
      if (!fromCache && kbCache->failedAnchors.contains(failedKey)) {
        continue;
      }
    }

    if (!fromCache) {
      constexpr int64_t kMaxScanSlots = 16384;
      constexpr unsigned kMaxInnerProbes = 64;

      int64_t minSlot = 0;
      while (minSlot > -kMaxScanSlots &&
             isReadableCodeWord(image,
                                anchor.tableBase + static_cast<uint64_t>(minSlot - 1) * 8)) {
        --minSlot;
      }
      int64_t maxSlot = 0;
      while (maxSlot < kMaxScanSlots &&
             isReadableCodeWord(image,
                                anchor.tableBase + static_cast<uint64_t>(maxSlot + 1) * 8)) {
        ++maxSlot;
      }

      unsigned innerProbes = 0;
      for (int64_t slotIdx = minSlot; slotIdx <= maxSlot; ++slotIdx) {
        if ((slotIdx & 0xff) == 0) {
          obs::checkpoint("keyed-base");
        }
        const int64_t kSigned = slotIdx - anchor.offset;
        const uint64_t kVal = anchor.keyBits == 32
                                  ? zeroExtend(static_cast<uint64_t>(kSigned), 32)
                                  : static_cast<uint64_t>(kSigned);
        if (!checkConstraints(kVal)) {
          continue;
        }
        if (++innerProbes > kMaxInnerProbes) {
          solutions.clear();
          break;
        }
        std::vector<uint64_t> cands = probeUnderK(kVal);
        if (!cands.empty()) {
          solutions.emplace_back(kVal, std::move(cands));
          if (solutions.size() > 1) {
            break;  // ambiguous: refuse to guess
          }
        }
      }
    }

    if (solutions.size() == 1) {
      const uint64_t solvedK = solutions[0].first;
      if (kbCache != nullptr) {
        for (const TableUseConstraint& c : constraints) {
          kbCache->solvedByAnchor.emplace(
              KeyedBaseAnchorKey{c.tableBase, c.offset, c.bias, c.keyScale}, solvedK);
        }
      }
      eval.setExprOverride(anchor.keyExpr, solvedK);
      // Materialise the uniquely proven key constant directly in the IL so
      // downstream passes (const-fold-memory, resolve-call, apply-types,
      // fold-resolved-branch) fold every table load & hidden import in the
      // function, not just this single indirect branch.
      il::Function& mutFn = context.function();
      const il::ExprId kConst = mutFn.constant(mutFn.expr(anchor.keyExpr).type, solvedK);
      std::unordered_map<uint32_t, il::ExprId> replMemo;
      auto replaceExpr = [&](auto& self, il::ExprId cur) -> il::ExprId {
        if (!cur.valid()) {
          return cur;
        }
        if (cur == anchor.keyExpr) {
          return kConst;
        }
        if (const auto it = replMemo.find(cur.index()); it != replMemo.end()) {
          return it->second;
        }
        const il::Expr e = mutFn.expr(cur);
        if (e.operandCount == 0) {
          replMemo.emplace(cur.index(), cur);
          return cur;
        }
        il::Expr rebuilt = e;
        bool any = false;
        for (unsigned i = 0; i < e.operandCount; ++i) {
          const il::ExprId next = self(self, e.operands[i]);
          any |= (next != e.operands[i]);
          rebuilt.operands[i] = next;
        }
        const il::ExprId out = any ? mutFn.intern(rebuilt) : cur;
        replMemo.emplace(cur.index(), out);
        return out;
      };
      for (const il::BlockId bid : mutFn.blockHandles()) {
        for (const il::OpId oid : mutFn.block(bid).ops) {
          const auto ops = mutFn.operands(mutFn.op(oid));
          if (ops.empty()) {
            continue;
          }
          std::vector<il::ExprId> rewritten(ops.begin(), ops.end());
          bool touched = false;
          for (il::ExprId& arg : rewritten) {
            const il::ExprId next = replaceExpr(replaceExpr, arg);
            touched |= (next != arg);
            arg = next;
          }
          if (touched) {
            mutFn.setOperands(oid, rewritten);
          }
        }
      }
      (void)foldConstants(mutFn);
      if (auto cfm = makeConstFoldMemoryPass()) {
        (void)cfm->run(context);
        (void)foldConstants(mutFn);
      }
      eval.clearExprOverrides();
      XDEC_LOG_DEBUG(resolveLog(),
                     "keyed base {} uniquely solved to {:#x} across {} immutable table "
                     "constraints ({} branch target(s){})",
                     il::printExpr(function, anchor.keyExpr), solvedK, constraints.size(),
                     solutions[0].second.size(), fromCache ? ", cached" : "");
      return std::move(solutions[0].second);
    } else if (kbCache != nullptr && !fromCache) {
      kbCache->failedAnchors.insert(failedKey);
    }
  }
  return {};
}

std::vector<uint64_t> guardedSpeculativeCandidates(
    pass::Context& context, const ByteReader& image, analysis::ImageEval& initialEval,
    const analysis::Dominators& dominators, il::BlockId blockId, il::ExprId targetExpr,
    const std::function<bool(uint64_t)>& skipsOwnTableRead) {
  const il::Function& function = context.function();
  const uint64_t fnStart = context.functionStart();
  const uint64_t fnEnd = context.functionEnd();
  const bool hasExtent = fnEnd > fnStart;
  const MemoryFacts& facts = context.memoryFacts();

  std::vector<uint64_t> collected;
  auto addCandidate = [&](uint64_t va) {
    if (va == 0 || va == kNoJumpTarget || (va & 3ULL) != 0 || skipsOwnTableRead(va)) {
      return;
    }
    if (!isExecutableCode(context, image, va)) {
      return;
    }
    if (hasExtent && (va < fnStart || va >= fnEnd)) {
      return;
    }
    if (std::find(collected.begin(), collected.end(), va) == collected.end()) {
      collected.push_back(va);
    }
  };
  auto harvestFrom = [&](analysis::ImageEval& ev) {
    for (const uint64_t va : valueSetCandidates(context, image, ev, targetExpr)) {
      addCandidate(va);
    }
    for (const uint64_t va : tableCandidates(context, image, ev, dominators, blockId, targetExpr)) {
      addCandidate(va);
    }
  };

  // 1. Direct evaluation using initial image bytes (handles `.data` jump
  //    tables without RELRO and mutable `.bss` flags at their initial value).
  harvestFrom(initialEval);

  // 2. Collect narrow (8-bit) loads from writable global addresses referenced
  //    by `targetExpr` (e.g. a mutable `__common` boolean/state flag) and also
  //    probe `{0, 1}` so both initial and toggled runtime states are expanded
  //    under the runtime guard.
  std::vector<il::ExprId> writableByteLoads;
  {
    std::vector<il::ExprId> work{targetExpr};
    std::unordered_set<uint32_t> seenExpr;
    std::unordered_set<uint32_t> seenVal;
    while (!work.empty() && seenExpr.size() < 256 && writableByteLoads.size() < 2) {
      const il::ExprId cur = work.back();
      work.pop_back();
      if (!cur.valid() || !seenExpr.insert(cur.index()).second) {
        continue;
      }
      const il::Expr& e = function.expr(cur);
      if (e.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(e.immediate)};
        if (!function.hasValue(vid) || !seenVal.insert(vid.index()).second) {
          continue;
        }
        const il::ValueInfo& vi = function.value(vid);
        if (!function.hasOp(vi.definition)) {
          continue;
        }
        const il::Op& def = function.op(vi.definition);
        if (def.code == il::OpCode::Load && def.type.isScalarInteger() && def.type.bits() == 8) {
          const auto ops = function.operands(def);
          if (!ops.empty()) {
            const analysis::ValueSet addrVs = initialEval.eval(ops[0]);
            if (!addrVs.isTop() && addrVs.values().size() == 1) {
              const uint64_t gva = addrVs.values()[0];
              if (!facts.isImmutable(gva, 1)) {
                writableByteLoads.push_back(cur);
                continue;
              }
            }
          }
        }
        for (const il::ExprId opnd : function.operands(def)) {
          work.push_back(opnd);
        }
        continue;
      }
      for (unsigned i = 0; i < e.operandCount; ++i) {
        work.push_back(e.operands[i]);
      }
    }
  }
  if (!writableByteLoads.empty()) {
    const std::size_t combos = std::size_t{1} << writableByteLoads.size();
    for (std::size_t mask = 0; mask < combos; ++mask) {
      for (std::size_t i = 0; i < writableByteLoads.size(); ++i) {
        initialEval.setExprOverride(writableByteLoads[i], (mask >> i) & 1ULL);
      }
      harvestFrom(initialEval);
    }
    initialEval.clearExprOverrides();
  }

  // 3. Shared RO/initial table with narrow unsigned `zext(i<=8)` index: when
  //    the enclosing function extent is known, enumerate all 2^K slots and
  //    keep strictly in-function targets (sound under `kIndirectBranchGuarded`).
  if (hasExtent) {
    if (const auto tbl = analysis::matchJumpTable(function, targetExpr, singleValue(initialEval));
        tbl.has_value() && tbl->stride != 0 && tbl->index.valid()) {
      unsigned domainBits = 0;
      const il::Expr& idxExpr = function.expr(tbl->index);
      if (idxExpr.op == il::ExprOp::ZExt && idxExpr.operandCount == 1) {
        const il::Expr& src = function.expr(idxExpr.operands[0]);
        if (src.type.isScalarInteger() && src.type.bits() > 0 && src.type.bits() <= 8) {
          domainBits = src.type.bits();
        }
      } else if (idxExpr.type.isScalarInteger() && idxExpr.type.bits() > 0 &&
                 idxExpr.type.bits() <= 8) {
        domainBits = idxExpr.type.bits();
      }
      if (domainBits > 0) {
        std::vector<uint64_t> bases{tbl->base};
        for (const uint64_t alt : tbl->extraBases) {
          if (std::find(bases.begin(), bases.end(), alt) == bases.end()) {
            bases.push_back(alt);
          }
        }
        const uint64_t n = uint64_t{1} << domainBits;
        for (const uint64_t base : bases) {
          analysis::JumpTable slot = *tbl;
          slot.base = base;
          slot.extraBases.clear();
          for (uint64_t idx = 0; idx < n; ++idx) {
            addCandidate(readJumpTableTarget(image, slot, idx));
          }
        }
      }
    }
  }

  if (collected.empty() || collected.size() > 64) {
    return {};
  }
  XDEC_LOG_DEBUG(resolveLog(),
                 "guarded speculative dispatch at block {:#x}: {} candidate(s) (first {:#x})",
                 function.block(blockId).va, collected.size(), collected.front());
  return collected;
}

}  // namespace xdec::passes::cfg_detail
