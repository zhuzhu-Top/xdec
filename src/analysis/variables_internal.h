// Internal scan, width-inference & phi-coalescing helpers shared across `variables*.cpp`.
#pragma once

#include "xdec/analysis/variables.h"

#include <cstdint>
#include <map>
#include <optional>
#include <set>
#include <span>
#include <unordered_set>
#include <utility>
#include <vector>

#include "xdec/il/function.h"

namespace xdec::analysis::var_detail {

inline constexpr uint64_t kStateConstantMax = 0xff;
inline constexpr std::size_t kStateConstantThreshold = 4;

struct WidthUse {
  /// Read at the full width of whatever register or value holds it.
  bool fullWidth = false;
  /// Displaced by an addition or subtraction. For a pointer that arithmetic is
  /// in bytes, which a pointee wider than a byte would contradict.
  bool displaced = false;
  /// The widest truncation it was read through, when only ever read through
  /// truncations.
  uint32_t truncWidth = 0;
  /// For vector/FP argument registers (`q0..q7`), the widest scalar low-lane
  /// extract width (`Extract(..., 0)` of 32 or 64 bits), and whether it was
  /// read at full register width (e.g. 128-bit vector) outside scalar extracts.
  uint32_t scalarExtractWidth = 0;
  bool nonScalarExtract = false;
  /// Read as a phi operand. Tracked apart from the two above because a phi over
  /// machine registers is as wide as the registers regardless of how much of
  /// them the program sets, so "this reaches a 64-bit phi" is a fact about SSA
  /// and not about the variable. What the phi is worth is decided from how the
  /// phi in turn is read.
  std::vector<il::ValueId> merges;
};

/// Iterative expression walk over every op operand, collecting the leaves

class Scan {
 public:
  explicit Scan(const il::Function& function)
      : seen_(function.exprCount(), 0),
        leafUses_(function.registers().size()),
        leafHasUse_(function.registers().size(), 0),
        valueUses_(function.valueCount()),
        valueHasUse_(function.valueCount(), 0),
        function_(function) {}

  void run();

  std::vector<uint8_t> seen_;
  std::vector<il::ExprId> entryLeaves_;
  std::vector<il::OpId> memoryOps_;
  std::vector<il::OpId> phis_;
  std::vector<std::pair<il::ExprId, il::ExprId>> signedUses_;
  std::vector<il::ExprId> unsignedUses_;
  std::vector<WidthUse> leafUses_;
  std::vector<uint8_t> leafHasUse_;
  std::vector<WidthUse> valueUses_;
  std::vector<uint8_t> valueHasUse_;

 private:
  void walk(il::ExprId root, il::ExprId parent, const il::Op& consumer);
  void note(WidthUse& use, il::ExprId parent, const il::Op& consumer);

  const il::Function& function_;
};

class MergeWidth {
 public:
  MergeWidth(const il::Function& function, std::map<uint32_t, uint32_t> argumentWidths)
      : function_(function), argumentWidths_(std::move(argumentWidths)) {}

  struct Result {
    uint32_t width = 0;
    bool isSigned = false;
    bool strong = false;
  };

  [[nodiscard]] Result of(il::ExprId root);

 private:
  void measure(il::ExprId id, unsigned depth, Result& out);
  static void note(Result& out, uint32_t width, bool strong);

  const il::Function& function_;
  std::map<uint32_t, uint32_t> argumentWidths_;
  std::unordered_set<uint32_t> active_;
};

[[nodiscard]] std::optional<uint32_t> readWidth(
    const std::vector<WidthUse>& valueUses, const std::vector<uint8_t>& valueHasUse,
    const WidthUse& use, uint32_t declared, std::unordered_set<uint32_t>& walked);
[[nodiscard]] std::optional<uint32_t> readWidth(
    const std::vector<WidthUse>& valueUses, const std::vector<uint8_t>& valueHasUse,
    const WidthUse& use, uint32_t declared);
[[nodiscard]] uint32_t significantBits(uint64_t value);
void collectSmallConstants(const il::Function& function, il::ExprId id,
                           std::set<uint64_t>& out, unsigned depth = 0);
[[nodiscard]] std::optional<CType> returnedType(const il::Function& function, MergeWidth& widths);
void coalescePhis(const il::Function& function, std::span<const il::OpId> phis,
                  const std::vector<uint8_t>& pinned, std::vector<Variable>& temps,
                  std::map<uint32_t, uint32_t>& tempByValue,
                  std::vector<std::vector<il::ValueId>>& tempValues);

}  // namespace xdec::analysis::var_detail
