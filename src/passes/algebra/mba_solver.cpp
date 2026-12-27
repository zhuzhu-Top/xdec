// General mathematical MBA simplifiers (see mba_solver.h for theory & scope).
// Dispatches to Layer 1 (Linear MBA, mba_linear.cpp) and Layer 2 (Degree-2
// Polynomial MBA, mba_poly2.cpp), backed by the shared truth-table / ANF
// synthesizer in mba_synth.cpp.
#include "algebra/mba_solver.h"
#include "algebra/mba_internal.h"

#include <array>
#include <cstdint>

namespace xdec::passes {

namespace {

/// Tiny fixed-capacity open-addressed set on the stack (zero heap allocations,
/// O(1) lookup) for fast structural MBA pre-scanning.
template <std::size_t Capacity>
struct StackIdSet {
  static_assert((Capacity & (Capacity - 1)) == 0, "Capacity must be a power of two");
  static constexpr uint32_t kEmpty = ~uint32_t{0};

  std::array<uint32_t, Capacity> slots{};
  std::size_t size = 0;

  StackIdSet() { slots.fill(kEmpty); }

  bool insert(uint32_t key) noexcept {
    if (size * 2 >= Capacity) {
      return false;
    }
    std::size_t h = (static_cast<std::size_t>(key) * 2654435761ULL) & (Capacity - 1);
    while (true) {
      if (slots[h] == kEmpty) {
        slots[h] = key;
        ++size;
        return true;
      }
      if (slots[h] == key) {
        return false;
      }
      h = (h + 1) & (Capacity - 1);
    }
  }
};

struct MbaPreScan {
  unsigned ops = 0;
  unsigned approxLeaves = 0;
  bool hasArith = false;
  bool hasBitwise = false;
  bool hasShift = false;
  bool hasNonConstMul = false;
  bool overflow = false;
};

/// Zero-allocation O(1)-lookup pre-scan over the MBA sub-DAG rooted at `root`.
/// Aborts as soon as the sub-DAG provably exceeds both Linear MBA and Poly2
/// variable/node budgets (e.g. a 20-variable whitebox block aborts in ~10 nodes).
[[nodiscard]] MbaPreScan quickScanMba(const il::Function& fn, il::ExprId root,
                                      il::Type ty) noexcept {
  MbaPreScan out;
  std::array<il::ExprId, 96> stack{};
  StackIdSet<512> seen;
  StackIdSet<32> leaves;
  std::size_t top = 0;
  stack[top++] = root;

  // Allow headroom above `kMaxLinearVars` (5) so affine-bitwise leaf alignment
  // (`base` + `base + D`) can merge pairs before hitting the exact limit.
  constexpr unsigned kMaxPreScanLeaves = mba_detail::kMaxLinearVars + 4;

  while (top > 0) {
    const il::ExprId id = stack[--top];
    if (!id.valid()) {
      continue;
    }
    if (!seen.insert(id.index())) {
      if (seen.size >= mba_detail::kMaxVisitedNodes) {
        out.overflow = true;
        break;
      }
      continue;
    }
    const il::Expr& e = fn.expr(id);
    if (e.op == il::ExprOp::Const) {
      continue;
    }
    if (e.type != ty || e.operandCount == 0) {
      leaves.insert(id.index());
      out.approxLeaves = static_cast<unsigned>(leaves.size);
      if (out.approxLeaves > kMaxPreScanLeaves) {
        out.overflow = true;
        break;
      }
      continue;
    }
    auto pushChild = [&](il::ExprId c) {
      if (top < stack.size()) {
        stack[top++] = c;
      } else {
        out.overflow = true;
      }
    };
    switch (e.op) {
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::Xor:
        out.hasBitwise = true;
        ++out.ops;
        pushChild(e.operands[0]);
        pushChild(e.operands[1]);
        break;
      case il::ExprOp::Not:
        out.hasBitwise = true;
        ++out.ops;
        pushChild(e.operands[0]);
        break;
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
        out.hasArith = true;
        ++out.ops;
        pushChild(e.operands[0]);
        pushChild(e.operands[1]);
        break;
      case il::ExprOp::Neg:
        out.hasArith = true;
        ++out.ops;
        pushChild(e.operands[0]);
        break;
      case il::ExprOp::Mul: {
        out.hasArith = true;
        ++out.ops;
        uint64_t k = 0;
        if (fn.asConstant(e.operands[1], k)) {
          pushChild(e.operands[0]);
        } else if (fn.asConstant(e.operands[0], k)) {
          pushChild(e.operands[1]);
        } else {
          out.hasNonConstMul = true;
          pushChild(e.operands[0]);
          pushChild(e.operands[1]);
        }
        break;
      }
      case il::ExprOp::Shl: {
        uint64_t k = 0;
        if (fn.asConstant(e.operands[1], k)) {
          out.hasShift = true;
          out.hasArith = true;
          ++out.ops;
          pushChild(e.operands[0]);
        } else {
          leaves.insert(id.index());
          out.approxLeaves = static_cast<unsigned>(leaves.size);
        }
        break;
      }
      default:
        leaves.insert(id.index());
        out.approxLeaves = static_cast<unsigned>(leaves.size);
        break;
    }
    if (out.overflow || out.ops >= mba_detail::kMaxVisitedNodes ||
        out.approxLeaves > kMaxPreScanLeaves) {
      out.overflow = true;
      break;
    }
  }
  return out;
}

}  // namespace

il::ExprId simplifyMba(il::Function& function, il::ExprId id) {
  if (!mba_detail::isMbaCandidateRoot(function, id)) {
    return id;
  }
  const il::Type ty = function.expr(id).type;
  const MbaPreScan scan = quickScanMba(function, id, ty);
  if (scan.overflow || scan.ops < 2) {
    return id;
  }
  if (scan.hasBitwise) {
    const il::ExprId afterLin = mba_detail::simplifyLinearMbaWithHints(
        function, id, /*mayHaveAffineBitwise=*/scan.hasArith && scan.hasBitwise,
        /*mayHaveShiftedMasks=*/scan.hasShift);
    if (afterLin != id) {
      return afterLin;
    }
  }
  if (scan.hasNonConstMul && ty.bits() > 1) {
    return simplifyPoly2Mba(function, id);
  }
  return id;
}

}  // namespace xdec::passes
