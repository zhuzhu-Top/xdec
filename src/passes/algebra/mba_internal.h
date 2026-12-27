#pragma once

#include <array>
#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "xdec/il/function.h"
#include "xdec/support/bits.h"

namespace xdec::passes::mba_detail {

inline constexpr unsigned kMaxLinearVars = 5;
inline constexpr unsigned kMaxPolyVars = 4;
inline constexpr unsigned kMaxLinearRows = 1u << kMaxLinearVars;  // 32
inline constexpr unsigned kMaxPolyBasis = 1u << kMaxPolyVars;     // 16
inline constexpr std::size_t kMaxVisitedNodes = 256;
inline constexpr unsigned kMaxCost = 1'000'000;

[[nodiscard]] inline uint64_t modWidth(uint64_t v, unsigned bits) noexcept {
  return bits >= 64 ? v : zeroExtend(v, bits);
}

[[nodiscard]] inline uint64_t allOnes(unsigned bits) noexcept {
  return bits >= 64 ? ~uint64_t{0} : lowMask(bits);
}

[[nodiscard]] inline bool isSupportedWidth(il::Type ty) noexcept {
  if (!ty.isScalarInteger()) {
    return false;
  }
  const unsigned b = ty.bits();
  return b == 1 || b == 8 || b == 16 || b == 32 || b == 64;
}

[[nodiscard]] bool isMbaCandidateRoot(const il::Function& fn, il::ExprId id);

[[nodiscard]] unsigned exprOpCost(const il::Function& fn, il::ExprId id,
                                  const std::unordered_set<uint32_t>& leafIds,
                                  unsigned depth = 0);

struct LinearDag {
  il::Type type;
  unsigned bits = 0;
  std::vector<il::ExprId> leaves;
  std::unordered_map<uint32_t, unsigned> leafIndex;
  /// Non-uniform bitwise constant value -> leaf index, so complementary masks
  /// (`M` and `~M`) share one boolean variable instead of splitting into two
  /// unrelated leaves.
  std::unordered_map<uint64_t, unsigned> constValToLeaf;
  /// Expression ID of a constant `~M` bound to `~leaves[idx]`.
  std::unordered_map<uint32_t, unsigned> negatedConstLeaf;
  /// Bitwise affine leaves `L = base + D` promoted to opaque leaves even in
  /// outer arithmetic mode so `L` stays unified across both sides of the DAG.
  std::unordered_set<uint32_t> forcedLeaves;
  bool pureBitwiseRoot = false;
  bool hasMixedOps = false;
  std::size_t visitedOps = 0;
  bool overflow = false;

  [[nodiscard]] int addOrGetLeaf(il::ExprId id, unsigned maxVars) {
    if (const auto it = leafIndex.find(id.index()); it != leafIndex.end()) {
      return static_cast<int>(it->second);
    }
    if (leaves.size() >= maxVars) {
      overflow = true;
      return -1;
    }
    const unsigned idx = static_cast<unsigned>(leaves.size());
    leaves.push_back(id);
    leafIndex.emplace(id.index(), idx);
    return static_cast<int>(idx);
  }
};

[[nodiscard]] uint64_t evalLinearNode(const il::Function& fn, il::ExprId id, bool inBitwise,
                                      uint32_t assignMask, const LinearDag& dag,
                                      std::unordered_map<uint64_t, uint64_t>& memo);

struct SynthExpr {
  il::ExprId expr;
  unsigned cost = kMaxCost;
};

struct WeightedTerm {
  uint64_t coeff = 0;
  il::ExprId expr;
  unsigned baseCost = 0;
};

[[nodiscard]] SynthExpr buildConjunction(il::Function& fn, unsigned mask,
                                         const std::vector<il::ExprId>& vars);

[[nodiscard]] SynthExpr assembleLinearSum(il::Function& fn, il::Type ty, uint64_t c0,
                                          const std::vector<WeightedTerm>& terms);

void mobiusInvert(uint64_t* vals, unsigned k, unsigned bits) noexcept;
void mobiusForward(uint64_t* vals, unsigned k, unsigned bits) noexcept;

[[nodiscard]] SynthExpr synthesizeFromTruthTable(
    il::Function& fn, il::Type ty, const std::vector<il::ExprId>& leaves,
    const std::array<uint64_t, kMaxLinearRows>& f);

[[nodiscard]] il::ExprId simplifyLinearMbaWithHints(il::Function& function, il::ExprId id,
                                                    bool mayHaveAffineBitwise,
                                                    bool mayHaveShiftedMasks);

}  // namespace xdec::passes::mba_detail
