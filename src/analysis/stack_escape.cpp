// StackEscapeMap (see the header for what a region means and why this is
// its own analysis).
#include "xdec/analysis/stack_escape.h"

#include <algorithm>
#include <unordered_map>
#include <unordered_set>

namespace xdec::analysis {

namespace {

/// True when `value` is a raw callee-saved entry register (`x19..x30` or
/// `q8..q15` / `d8..d15` read) -- an ABI prologue register spill that cannot
/// be a user-populated aggregate field reached through an adjacent local's
/// pointer.
[[nodiscard]] bool isCalleeSavedEntrySpill(const il::Function& function, il::ExprId value) {
  il::ExprId cur = value;
  for (unsigned depth = 0; depth < 4 && cur.valid(); ++depth) {
    const il::Expr& expr = function.expr(cur);
    if ((expr.op == il::ExprOp::Trunc || expr.op == il::ExprOp::Bitcast ||
         expr.op == il::ExprOp::Extract) &&
        expr.operandCount == 1) {
      cur = expr.operands[0];
      continue;
    }
    break;
  }
  const auto isCalleeSavedVecName = [](std::string_view rname) {
    if ((rname.size() == 2 || rname.size() == 3) &&
        (rname[0] == 'q' || rname[0] == 'd' || rname[0] == 'v')) {
      const std::string_view num = rname.substr(1);
      return num == "8" || num == "9" || num == "10" || num == "11" ||
             num == "12" || num == "13" || num == "14" || num == "15";
    }
    return false;
  };
  const il::Expr& expr = function.expr(cur);
  if (expr.op == il::ExprOp::Value) {
    const il::ValueId val{static_cast<uint32_t>(expr.immediate)};
    if (function.hasValue(val)) {
      const il::OpId defId = function.value(val).definition;
      if (defId.valid() && function.hasOp(defId) &&
          function.op(defId).code == il::OpCode::ReadReg) {
        const il::RegId root = function.registers().rootOf(function.op(defId).reg());
        return isCalleeSavedVecName(function.registers().nameOf(root));
      }
    }
    return false;
  }
  if (expr.op != il::ExprOp::EntryReg) {
    return false;
  }
  const il::RegId reg{static_cast<uint32_t>(expr.immediate)};
  if (!function.registers().contains(reg)) {
    return false;
  }
  const std::string_view name = function.registers().nameOf(reg);
  if (isCalleeSavedVecName(name)) {
    return true;
  }
  return name.size() == 3 && name[0] == 'x' &&
         ((name[1] == '1' && name[2] == '9') ||
          (name[1] == '2' && name[2] >= '0' && name[2] <= '9') ||
          (name[1] == '3' && name[2] == '0'));
}

/// One Store's own footprint: the delta it writes through, and how many
/// bytes wide.
struct StoreSpan {
  int64_t delta;
  uint64_t widthBytes;
};

/// Stack-pointer provenance of an expression or local stack slot: either a set
/// of concrete starting deltas (exact slots, phi arms, lower-bounded base
/// deltas) and/or an unbounded dynamic sp-derived pointer.
struct SpProv {
  std::vector<int64_t> points;
  bool unboundedDyn = false;

  [[nodiscard]] bool empty() const noexcept { return points.empty() && !unboundedDyn; }

  bool merge(const SpProv& other) {
    bool changed = false;
    if (other.unboundedDyn && !unboundedDyn) {
      unboundedDyn = true;
      changed = true;
    }
    for (const int64_t d : other.points) {
      if (std::find(points.begin(), points.end(), d) == points.end()) {
        points.push_back(d);
        changed = true;
      }
    }
    return changed;
  }
};

[[nodiscard]] SpProv classifyExprProv(
    const il::Function& function, const StackFrame& frame, il::ExprId root,
    const std::unordered_map<int64_t, SpProv>& slotProvs) {
  SpProv out;
  if (!root.valid() || !frame.stackPointer().valid()) {
    return out;
  }
  const unsigned spBits = function.registers()[frame.stackPointer()].bits;
  const il::Expr& rootExpr = function.expr(root);
  if (rootExpr.type.isScalarInteger() && spBits > 0 && rootExpr.type.bits() < spBits) {
    return out;
  }
  const AddressInfo info = frame.classify(root);
  if (info.kind == AddressKind::StackSlot) {
    out.points.push_back(info.delta);
    return out;
  }
  if (info.kind != AddressKind::Other) {
    return out;
  }
  if (const auto phiDeltas = frame.exactStackPhiDeltas(root); !phiDeltas.empty()) {
    out.points = phiDeltas;
    return out;
  }
  if (const auto lb = frame.lowerBoundedStackDelta(root)) {
    out.points.push_back(*lb);
    return out;
  }

  // Walk pointer-preserving ops, Phis, and Loads from stack slots that hold
  // stack-derived values (`slotProvs`).
  struct WorkItem {
    il::ExprId id;
    bool transformed;
  };
  std::vector<WorkItem> work{{root, false}};
  std::unordered_set<uint64_t> seen;
  while (!work.empty() && seen.size() < 256) {
    const WorkItem item = work.back();
    work.pop_back();
    if (!item.id.valid()) {
      continue;
    }
    const uint64_t key = (static_cast<uint64_t>(item.id.index()) << 1) |
                         static_cast<uint64_t>(item.transformed ? 1u : 0u);
    if (!seen.insert(key).second) {
      continue;
    }
    const il::Expr& expr = function.expr(item.id);
    if (expr.type.isScalarInteger() && spBits > 0 && expr.type.bits() < spBits) {
      continue;
    }
    if (expr.op == il::ExprOp::EntryReg &&
        il::RegId{static_cast<uint32_t>(expr.immediate)} == frame.stackPointer()) {
      out.unboundedDyn = true;
      return out;
    }
    if (expr.op == il::ExprOp::Value) {
      const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
      if (!function.hasValue(vid) || !function.hasOp(function.value(vid).definition)) {
        continue;
      }
      const il::Op& def = function.op(function.value(vid).definition);
      if (def.code == il::OpCode::Phi) {
        for (const il::ExprId arm : function.operands(def)) {
          work.push_back({arm, item.transformed});
        }
      } else if (def.code == il::OpCode::Load) {
        const auto ops = function.operands(def);
        if (!ops.empty()) {
          const AddressInfo loadInfo = frame.classify(ops[0]);
          if (loadInfo.kind == AddressKind::StackSlot) {
            if (const auto it = slotProvs.find(loadInfo.delta); it != slotProvs.end()) {
              if (!item.transformed) {
                out.merge(it->second);
              } else if (!it->second.empty()) {
                out.unboundedDyn = true;
                return out;
              }
            }
          }
        }
      }
      continue;
    }
    if (expr.op == il::ExprOp::And && expr.operandCount == 2) {
      uint64_t mask = 0;
      if (spBits == 64 &&
          ((function.asConstant(expr.operands[1], mask) && (mask >> 32) == 0) ||
           (function.asConstant(expr.operands[0], mask) && (mask >> 32) == 0))) {
        continue;
      }
    }
    switch (expr.op) {
      case il::ExprOp::Add:
      case il::ExprOp::Sub:
      case il::ExprOp::And:
      case il::ExprOp::Or:
      case il::ExprOp::ZExt:
      case il::ExprOp::SExt:
      case il::ExprOp::Bitcast:
        for (unsigned i = 0; i < expr.operandCount; ++i) {
          work.push_back({expr.operands[i], true});
        }
        break;
      case il::ExprOp::Select:
        if (expr.operandCount == 3) {
          work.push_back({expr.operands[1], item.transformed});
          work.push_back({expr.operands[2], item.transformed});
        }
        break;
      default:
        break;
    }
  }
  return out;
}

}  // namespace

StackEscapeMap StackEscapeMap::compute(const il::Function& function, const StackFrame& frame) {
  std::vector<StoreSpan> storeSpans;
  struct LocalSlotStore {
    int64_t delta;
    il::ExprId data;
  };
  std::vector<LocalSlotStore> localStores;

  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      if (op.code != il::OpCode::Store) {
        continue;
      }
      const auto operands = function.operands(op);
      if (operands.size() < 2) {
        continue;
      }
      const AddressInfo dstInfo = frame.classify(operands[0]);
      if (dstInfo.kind != AddressKind::StackSlot) {
        continue;
      }
      if (isCalleeSavedEntrySpill(function, operands[1])) {
        continue;
      }
      const uint64_t widthBytes = std::max<uint64_t>(op.type.bits() / 8, 1);
      storeSpans.push_back({dstInfo.delta, widthBytes});
      localStores.push_back({dstInfo.delta, operands[1]});
    }
  }

  // 1. Transitive fixed-point: record which local stack slots receive
  //    stack-derived pointers without immediately marking them escaped.
  std::unordered_map<int64_t, SpProv> slotProvs;
  for (unsigned iter = 0; iter < 8; ++iter) {
    bool changed = false;
    for (const LocalSlotStore& st : localStores) {
      const SpProv prov = classifyExprProv(function, frame, st.data, slotProvs);
      if (!prov.empty()) {
        if (slotProvs[st.delta].merge(prov)) {
          changed = true;
        }
      }
    }
    if (!changed) {
      break;
    }
  }

  // 2. Collect real escapes from external sinks (Call/Intrinsic/Unimplemented/
  //    Return, Store into non-stack memory) and computed-pointer memory accesses
  //    (Load/Store through an `Other` sp-derived address). Non-escaping ops
  //    (CondBranch, IndirectBranch, Phi, Store into an unescaped local slot)
  //    never manufacture spurious escapes.
  std::vector<int64_t> pointEscapes;
  std::unordered_set<int64_t> seenPoint;
  bool hasUnboundedSpEscape = false;

  auto recordProv = [&](const SpProv& prov) {
    if (prov.unboundedDyn) {
      hasUnboundedSpEscape = true;
    }
    for (const int64_t d : prov.points) {
      if (seenPoint.insert(d).second) {
        pointEscapes.push_back(d);
      }
    }
  };

  for (const il::BlockId blockId : function.blockHandles()) {
    for (const il::OpId opId : function.block(blockId).ops) {
      const il::Op& op = function.op(opId);
      const auto operands = function.operands(op);
      if (op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic ||
          op.code == il::OpCode::Unimplemented || op.code == il::OpCode::Return) {
        for (const il::ExprId arg : operands) {
          recordProv(classifyExprProv(function, frame, arg, slotProvs));
        }
      } else if (op.code == il::OpCode::Store && !operands.empty()) {
        const AddressInfo dstInfo = frame.classify(operands[0]);
        if (dstInfo.kind == AddressKind::Other) {
          recordProv(classifyExprProv(function, frame, operands[0], slotProvs));
          if (operands.size() >= 2) {
            recordProv(classifyExprProv(function, frame, operands[1], slotProvs));
          }
        } else if (dstInfo.kind != AddressKind::StackSlot && operands.size() >= 2) {
          // Storing a stack pointer into a global address escapes it.
          recordProv(classifyExprProv(function, frame, operands[1], slotProvs));
        } else if (dstInfo.kind == AddressKind::StackSlot && operands.size() >= 2) {
          // Storing an exact local-variable address (`&var_X`) into another
          // stack slot makes `var_X` address-taken (dead-store folding must
          // keep stores to `var_X` live). This records only the exact point
          // `srcInfo.delta` and never triggers `hasUnboundedSpEscape`.
          const AddressInfo srcInfo = frame.classify(operands[1]);
          if (srcInfo.kind == AddressKind::StackSlot && seenPoint.insert(srcInfo.delta).second) {
            pointEscapes.push_back(srcInfo.delta);
          }
        }
      } else if (op.code == il::OpCode::Load && !operands.empty()) {
        const AddressInfo srcInfo = frame.classify(operands[0]);
        if (srcInfo.kind == AddressKind::Other) {
          recordProv(classifyExprProv(function, frame, operands[0], slotProvs));
        }
      }
    }
  }

  // 3. Grow concrete escaped regions and close transitively: if a local slot
  //    that held a stack pointer (`slotProvs`) falls inside an escaped region,
  //    external code can dereference that stored pointer too.
  StackEscapeMap map;
  std::unordered_set<int64_t> expandedSlots;
  std::size_t grownCount = 0;
  while (grownCount < pointEscapes.size()) {
    for (; grownCount < pointEscapes.size(); ++grownCount) {
      const int64_t base = pointEscapes[grownCount];
      uint64_t end = 0;
      bool grew = false;
      bool changed = true;
      while (changed) {
        changed = false;
        for (const StoreSpan& span : storeSpans) {
          if (span.delta < base) {
            continue;
          }
          const uint64_t offset = static_cast<uint64_t>(span.delta - base);
          if (offset > end) {
            continue;
          }
          const uint64_t reach = offset + span.widthBytes;
          if (reach > end) {
            end = reach;
            grew = true;
            changed = true;
          }
        }
      }
      map.regions_.push_back({base, std::max<uint64_t>(end, 1),
                              grew ? StackEscapeReason::StoreFootprint : StackEscapeReason::Point});
    }
    for (const auto& [slotDelta, prov] : slotProvs) {
      if (expandedSlots.contains(slotDelta)) {
        continue;
      }
      if (map.isEscapedInRegion(slotDelta)) {
        expandedSlots.insert(slotDelta);
        recordProv(prov);
      }
    }
  }

  map.hasUnboundedEscape_ = hasUnboundedSpEscape;
  return map;
}

bool StackEscapeMap::isEscapedInRegion(int64_t delta) const {
  for (const StackEscapeRegion& region : regions_) {
    if (delta >= region.baseDelta &&
        delta < region.baseDelta + static_cast<int64_t>(region.sizeBytes)) {
      return true;
    }
  }
  return false;
}

bool StackEscapeMap::overlapsRegion(int64_t delta, uint64_t size) const {
  const int64_t end = delta + static_cast<int64_t>(std::max<uint64_t>(size, 1));
  for (const StackEscapeRegion& region : regions_) {
    const int64_t regEnd = region.baseDelta + static_cast<int64_t>(region.sizeBytes);
    if (delta < regEnd && region.baseDelta < end) {
      return true;
    }
  }
  return false;
}

bool StackEscapeMap::isEscaped(int64_t delta) const {
  return hasUnboundedEscape_ || isEscapedInRegion(delta);
}

}  // namespace xdec::analysis
