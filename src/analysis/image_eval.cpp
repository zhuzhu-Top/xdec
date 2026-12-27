// ImageEval: undef-tolerant value-set evaluation (see the header).
#include "xdec/analysis/image_eval.h"

#include <array>
#include <bit>
#include <functional>
#include <unordered_set>

#include "xdec/support/bits.h"

namespace xdec::analysis {

namespace {

/// The width mask shared by every arithmetic step; widths above 64 are
/// outside this evaluator's world (its answers feed 64-bit addresses).
[[nodiscard]] bool widthOk(unsigned width) noexcept { return width > 0 && width <= 64; }

[[nodiscard]] uint64_t maskTo(unsigned width, uint64_t value) noexcept {
  return width >= 64 ? value : value & ((uint64_t{1} << width) - 1);
}

}  // namespace

void ValueSet::insert(uint64_t value) {
  if (top_) {
    return;
  }
  for (const uint64_t existing : values_) {
    if (existing == value) {
      return;
    }
  }
  if (values_.size() >= kCap) {
    top_ = true;
    values_.clear();
    return;
  }
  values_.push_back(value);
}

void ValueSet::unite(const ValueSet& other) {
  if (top_) {
    return;
  }
  if (other.top_) {
    top_ = true;
    values_.clear();
    return;
  }
  for (const uint64_t value : other.values_) {
    insert(value);
  }
}

template <class F>
ValueSet ImageEval::map(const ValueSet& a, F&& apply, unsigned width) {
  if (a.isTop() || !widthOk(width)) {
    return ValueSet::top();
  }
  ValueSet out = ValueSet::empty();
  for (const uint64_t x : a.values()) {
    out.insert(maskTo(width, apply(x)));
  }
  return out;
}

template <class F>
ValueSet ImageEval::cross(const ValueSet& a, const ValueSet& b, F&& apply,
                          unsigned width) {
  if (a.isTop() || b.isTop() || !widthOk(width) ||
      a.values().size() * b.values().size() > ValueSet::kCap) {
    return ValueSet::top();
  }
  ValueSet out = ValueSet::empty();
  for (const uint64_t x : a.values()) {
    for (const uint64_t y : b.values()) {
      out.insert(maskTo(width, apply(x, y)));
    }
  }
  return out;
}

void ImageEval::setExprOverride(il::ExprId id, uint64_t value) {
  exprOverrides_[id] = value;
  memo_.clear();
  valueMemo_.clear();
}

void ImageEval::unsetExprOverride(il::ExprId id) {
  if (exprOverrides_.erase(id) > 0) {
    memo_.clear();
    valueMemo_.clear();
  }
}

void ImageEval::clearExprOverrides() {
  if (!exprOverrides_.empty()) {
    exprOverrides_.clear();
    memo_.clear();
    valueMemo_.clear();
  }
}

void ImageEval::ensureStackCache() {
  if (stackCache_.initialized) {
    return;
  }
  stackCache_.initialized = true;
  stackCache_.frame = StackFrame::compute(function_);
  const il::RegId spRoot = stackCache_.frame->stackPointer();
  if (!spRoot.valid()) {
    stackCache_.hasDynamicSpEscape = true;
    return;
  }
  stackCache_.dominators = Dominators::compute(function_);
  stackCache_.escapes = StackEscapeMap::compute(function_, *stackCache_.frame);

  // Collect all stack-slot stores first, and compute which local slots ever
  // hold a stack-derived pointer so `checkExpr` soundly sees through
  // `Store(localSlot, spPtr); Call(Load(localSlot))`.
  std::unordered_set<int64_t> spHoldingSlots;
  auto exprTouchedSpSlot = [&](il::ExprId root) -> bool {
    if (spHoldingSlots.empty() || !root.valid()) {
      return false;
    }
    std::vector<il::ExprId> work{root};
    std::unordered_set<uint32_t> seen;
    while (!work.empty() && seen.size() < 128) {
      const il::ExprId id = work.back();
      work.pop_back();
      if (!id.valid() || !seen.insert(id.index()).second) {
        continue;
      }
      const il::Expr& expr = function_.expr(id);
      if (expr.type.isScalarInteger() && expr.type.bits() < 64) {
        continue;
      }
      if (expr.op == il::ExprOp::Value) {
        const il::ValueId vid{static_cast<uint32_t>(expr.immediate)};
        if (function_.hasValue(vid) && function_.hasOp(function_.value(vid).definition)) {
          const il::Op& def = function_.op(function_.value(vid).definition);
          if (def.code == il::OpCode::Load) {
            const auto ops = function_.operands(def);
            if (!ops.empty()) {
              const AddressInfo li = stackCache_.frame->classify(ops[0]);
              if (li.kind == AddressKind::StackSlot && spHoldingSlots.contains(li.delta)) {
                return true;
              }
            }
          } else if (def.code == il::OpCode::Phi) {
            for (const il::ExprId arm : function_.operands(def)) {
              work.push_back(arm);
            }
          }
        }
        continue;
      }
      switch (expr.op) {
        case il::ExprOp::Add:
        case il::ExprOp::Sub:
        case il::ExprOp::And:
        case il::ExprOp::Or:
        case il::ExprOp::ZExt:
        case il::ExprOp::SExt:
        case il::ExprOp::Bitcast:
        case il::ExprOp::Select:
          for (unsigned i = 0; i < expr.operandCount; ++i) {
            work.push_back(expr.operands[i]);
          }
          break;
        default:
          break;
      }
    }
    return false;
  };

  for (const il::BlockId bid : stackCache_.dominators->rpo()) {
    const auto& ops = function_.block(bid).ops;
    for (std::size_t idx = 0; idx < ops.size(); ++idx) {
      const il::OpId oid = ops[idx];
      stackCache_.opIndexInBlock.emplace(oid.index(), idx);
      const il::Op& op = function_.op(oid);
      const auto operands = function_.operands(op);
      if (op.code == il::OpCode::Store && operands.size() >= 2) {
        const AddressInfo info = stackCache_.frame->classify(operands[0]);
        const unsigned size = op.type.bits() / 8;
        if (info.kind == AddressKind::StackSlot && size > 0) {
          stackCache_.stores.push_back(
              {bid, idx, operands[0], operands[1], info.delta, size});
        }
      }
    }
  }
  for (unsigned iter = 0; iter < 6; ++iter) {
    bool changed = false;
    for (const auto& st : stackCache_.stores) {
      if (spHoldingSlots.contains(st.delta)) {
        continue;
      }
      const AddressInfo dInfo = stackCache_.frame->classify(st.data);
      if (dInfo.kind == AddressKind::StackSlot ||
          !stackCache_.frame->exactStackPhiDeltas(st.data).empty() ||
          stackCache_.frame->lowerBoundedStackDelta(st.data).has_value() ||
          stackCache_.frame->mayDeriveSpPointer(st.data) || exprTouchedSpSlot(st.data)) {
        spHoldingSlots.insert(st.delta);
        changed = true;
      }
    }
    if (!changed) {
      break;
    }
  }

  for (const il::BlockId bid : stackCache_.dominators->rpo()) {
    const auto& ops = function_.block(bid).ops;
    for (std::size_t idx = 0; idx < ops.size(); ++idx) {
      const il::OpId oid = ops[idx];
      const il::Op& op = function_.op(oid);
      const auto operands = function_.operands(op);
      const auto checkExpr = [&](il::ExprId e) {
        if (stackCache_.frame->classify(e).kind != AddressKind::Other) {
          return;
        }
        if (!stackCache_.frame->exactStackPhiDeltas(e).empty()) {
          return;
        }
        if (const auto lb = stackCache_.frame->lowerBoundedStackDelta(e); lb.has_value()) {
          auto it = stackCache_.blockMinDynDelta.find(bid.index());
          if (it == stackCache_.blockMinDynDelta.end() || *lb < it->second) {
            stackCache_.blockMinDynDelta[bid.index()] = *lb;
          }
        } else if (stackCache_.frame->mayDeriveSpPointer(e) || exprTouchedSpSlot(e)) {
          stackCache_.dynEscapeBlocks.insert(bid.index());
        }
      };
      if (op.code == il::OpCode::Store && !operands.empty()) {
        checkExpr(operands[0]);
        const AddressInfo dstInfo = stackCache_.frame->classify(operands[0]);
        const bool dstUnescapedStack =
            dstInfo.kind == AddressKind::StackSlot &&
            !stackCache_.escapes->isEscapedInRegion(dstInfo.delta);
        if (!dstUnescapedStack && operands.size() >= 2 &&
            function_.expr(operands[1]).type.bits() == 64) {
          checkExpr(operands[1]);
        }
      } else if (op.code == il::OpCode::Call) {
        for (std::size_t i = 1; i < operands.size(); ++i) {
          if (function_.expr(operands[i]).type.bits() == 64) {
            checkExpr(operands[i]);
          }
        }
      }
    }
  }
}

ValueSet ImageEval::evalUnescapedStackLoad(il::ValueId loadVal, il::OpId loadOp,
                                           il::ExprId addr, il::Type loadType) {
  if (!loadType.isScalarInteger() || !widthOk(loadType.bits())) {
    return ValueSet::top();
  }
  const unsigned size = loadType.bits() / 8;
  if (size == 0 || size > 8) {
    return ValueSet::top();
  }
  ensureStackCache();
  if (stackCache_.hasDynamicSpEscape || !stackCache_.frame.has_value() ||
      !stackCache_.dominators.has_value() || !stackCache_.escapes.has_value()) {
    return ValueSet::top();
  }

  const AddressInfo info = stackCache_.frame->classify(addr);
  if (info.kind != AddressKind::StackSlot || info.delta >= 0 ||
      info.delta > -static_cast<int64_t>(size)) {
    return ValueSet::top();
  }
  const il::BlockId loadBlock = function_.value(loadVal).block;
  if (!loadBlock.valid() || !stackCache_.dominators->reachable(loadBlock)) {
    return ValueSet::top();
  }
  const auto loadIdxIt = stackCache_.opIndexInBlock.find(loadOp.index());
  if (loadIdxIt == stackCache_.opIndexInBlock.end()) {
    return ValueSet::top();
  }

  const int64_t slotEnd = info.delta + static_cast<int64_t>(size);
  // Check static escape regions BEFORE running the backward CFG reachability
  // walk (avoids O(|V|) work for escaped stack buffers / structs).
  for (const StackEscapeRegion& reg : stackCache_.escapes->regions()) {
    const int64_t regEnd = reg.baseDelta + static_cast<int64_t>(reg.sizeBytes);
    if (info.delta < regEnd && reg.baseDelta < slotEnd) {
      return ValueSet::top();
    }
  }
  // Quick pre-check: if no store anywhere in the function overlaps this slot,
  // skip the backward CFG walk completely.
  bool anyOverlappingStore = false;
  for (const auto& store : stackCache_.stores) {
    if (store.delta < slotEnd &&
        info.delta < store.delta + static_cast<int64_t>(store.size)) {
      anyOverlappingStore = true;
      break;
    }
  }
  if (!anyOverlappingStore) {
    return ValueSet::top();
  }

  // Flow-sensitive backward reachability from `loadBlock` using a flat byte
  // vector (zero hash-table allocations). Start from `loadBlock`'s predecessors
  // without pre-marking `loadBlock` so we also detect whether `loadBlock` lies
  // on a loop cycle (`loadBlockInCycle`).
  const std::size_t numBlocks = function_.blockCount();
  std::vector<uint8_t> canReachLoad(numBlocks, 0);
  std::vector<il::BlockId> bwork;
  std::vector<uint32_t> visitedBlocks;
  for (const il::BlockId pred : function_.block(loadBlock).predecessors) {
    const uint32_t pidx = pred.index();
    if (pidx < numBlocks && !canReachLoad[pidx] && stackCache_.dominators->reachable(pred)) {
      canReachLoad[pidx] = 1;
      visitedBlocks.push_back(pidx);
      bwork.push_back(pred);
    }
  }
  while (!bwork.empty()) {
    const il::BlockId cur = bwork.back();
    bwork.pop_back();
    for (const il::BlockId pred : function_.block(cur).predecessors) {
      const uint32_t pidx = pred.index();
      if (pidx < numBlocks && !canReachLoad[pidx] && stackCache_.dominators->reachable(pred)) {
        canReachLoad[pidx] = 1;
        visitedBlocks.push_back(pidx);
        bwork.push_back(pred);
      }
    }
  }
  const bool loadBlockInCycle = loadBlock.index() < numBlocks && canReachLoad[loadBlock.index()] != 0;
  if (loadBlock.index() < numBlocks && !canReachLoad[loadBlock.index()]) {
    canReachLoad[loadBlock.index()] = 1;
    visitedBlocks.push_back(loadBlock.index());
  }

  for (const uint32_t bIdx : visitedBlocks) {
    if (stackCache_.dynEscapeBlocks.contains(bIdx)) {
      return ValueSet::top();
    }
    if (const auto it = stackCache_.blockMinDynDelta.find(bIdx);
        it != stackCache_.blockMinDynDelta.end() && slotEnd > it->second) {
      return ValueSet::top();
    }
  }

  // Collect all stores to this unescaped slot that can actually reach
  // `loadOp` (ignoring stores on unreachable/post-exit branches). Requiring
  // reachability rather than strict static dominance handles local variables
  // written before jumping through a shared inlined subroutine (`b22 -> memcpy
  // -> ret_dispatch -> b24`) where the merged return dispatcher breaks strict
  // static dominance even though every defined runtime execution initializes
  // the slot via one of its reaching stores.
  std::vector<const StackSpillCache::StoreRec*> matching;
  for (const auto& store : stackCache_.stores) {
    if (store.block.index() >= numBlocks || !canReachLoad[store.block.index()]) {
      continue;
    }
    if (stackCache_.frame->mayAlias(store.addr, store.size, addr, size) == AliasResult::No) {
      continue;
    }
    if (!loadBlockInCycle && store.block == loadBlock && store.opIndex >= loadIdxIt->second) {
      continue;
    }
    if (store.delta != info.delta || store.size < size) {
      return ValueSet::top();  // partial/misaligned overlap: stay conservative
    }
    matching.push_back(&store);
    if (matching.size() > 16) {
      return ValueSet::top();
    }
  }
  if (matching.empty()) {
    return ValueSet::top();
  }
  // Seed `valueMemo_[loadVal] = top()` BEFORE recursing into `eval(s->data)`
  // for BOTH single-store and multi-store slots so any self-referential loop
  // counter (`slot = load(slot) + 1`) immediately yields `top()` instead of
  // recursing infinitely into an OS stack overflow.
  valueMemo_.emplace(loadVal, ValueSet::top());
  struct MemoGuard {
    std::unordered_map<il::ValueId, ValueSet>& memo;
    il::ValueId key;
    ~MemoGuard() { memo.erase(key); }
  } guard{valueMemo_, loadVal};

  if (matching.size() == 1) {
    return map(eval(matching[0]->data), [](uint64_t v) { return v; }, loadType.bits());
  }
  ValueSet out = ValueSet::empty();
  for (const auto* s : matching) {
    const ValueSet sv = eval(s->data);
    if (sv.isTop() || sv.values().empty()) {
      return ValueSet::top();
    }
    for (const uint64_t v : sv.values()) {
      out.insert(maskTo(loadType.bits(), v));
    }
  }
  return out;
}

ValueSet ImageEval::evalCallSiteFactLoad(il::ValueId loadVal, il::OpId loadOp,
                                         il::ExprId addr, il::Type loadType) {
  if (callSiteFacts_ == nullptr || callSiteFacts_->memFacts().empty() ||
      !loadType.isScalarInteger() || !widthOk(loadType.bits())) {
    return ValueSet::top();
  }
  const il::BlockId loadBlock = function_.value(loadVal).block;
  if (!loadBlock.valid() || loadBlock != function_.entryBlock()) {
    return ValueSet::top();
  }
  // Sound entry-block guard: no preceding Call, Intrinsic, or non-stack Store
  // before `loadOp` in the entry block may have overwritten caller memory.
  ensureStackCache();
  for (const il::OpId oid : function_.block(loadBlock).ops) {
    if (oid == loadOp) {
      break;
    }
    const il::Op& op = function_.op(oid);
    if (op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic ||
        op.code == il::OpCode::Unimplemented) {
      return ValueSet::top();
    }
    if (op.code == il::OpCode::Store) {
      const auto ops = function_.operands(op);
      if (ops.empty() || !stackCache_.frame.has_value() ||
          stackCache_.frame->classify(ops[0]).kind != AddressKind::StackSlot) {
        return ValueSet::top();
      }
    }
  }

  auto matchRegOff = [&](il::ExprId id, il::RegId& outReg, int64_t& outOff) -> bool {
    const il::Expr& e = function_.expr(id);
    if (e.op == il::ExprOp::EntryReg) {
      outReg = il::RegId{static_cast<uint32_t>(e.immediate)};
      outOff = 0;
      return outReg.valid();
    }
    if ((e.op == il::ExprOp::Add || e.op == il::ExprOp::Sub) && e.operandCount == 2) {
      uint64_t c = 0;
      if (function_.asConstant(e.operands[1], c) &&
          function_.expr(e.operands[0]).op == il::ExprOp::EntryReg) {
        outReg = il::RegId{static_cast<uint32_t>(function_.expr(e.operands[0]).immediate)};
        outOff = e.op == il::ExprOp::Add ? static_cast<int64_t>(c) : -static_cast<int64_t>(c);
        return outReg.valid();
      }
      if (e.op == il::ExprOp::Add && function_.asConstant(e.operands[0], c) &&
          function_.expr(e.operands[1]).op == il::ExprOp::EntryReg) {
        outReg = il::RegId{static_cast<uint32_t>(function_.expr(e.operands[1]).immediate)};
        outOff = static_cast<int64_t>(c);
        return outReg.valid();
      }
    }
    return false;
  };

  il::RegId baseReg;
  std::optional<int64_t> derefOff;
  int64_t loadOff = 0;
  bool matched = matchRegOff(addr, baseReg, loadOff);
  if (!matched) {
    // 2-level dereference: `*(entry(argReg) + ptrOff) + loadOff`.
    il::ExprId ptrExpr = addr;
    const il::Expr& ae = function_.expr(addr);
    if ((ae.op == il::ExprOp::Add || ae.op == il::ExprOp::Sub) && ae.operandCount == 2) {
      uint64_t c = 0;
      if (function_.asConstant(ae.operands[1], c)) {
        ptrExpr = ae.operands[0];
        loadOff = ae.op == il::ExprOp::Add ? static_cast<int64_t>(c) : -static_cast<int64_t>(c);
      } else if (ae.op == il::ExprOp::Add && function_.asConstant(ae.operands[0], c)) {
        ptrExpr = ae.operands[1];
        loadOff = static_cast<int64_t>(c);
      }
    }
    const il::Expr& pe = function_.expr(ptrExpr);
    if (pe.op == il::ExprOp::Value) {
      const il::ValueId vid{static_cast<uint32_t>(pe.immediate)};
      if (function_.hasValue(vid) && function_.hasOp(function_.value(vid).definition)) {
        const il::Op& def = function_.op(function_.value(vid).definition);
        if (def.code == il::OpCode::Load && def.type.bits() == 64) {
          const auto defOps = function_.operands(def);
          int64_t pOff = 0;
          if (!defOps.empty() && matchRegOff(defOps[0], baseReg, pOff)) {
            derefOff = pOff;
            matched = true;
          }
        }
      }
    }
  }
  if (!matched || !function_.registers().contains(baseReg)) {
    return ValueSet::top();
  }
  const std::string_view regName = function_.registers().nameOf(baseReg);
  const ArgMemFact* fact =
      callSiteFacts_->findMemFact(regName, loadOff, loadType.bits(), derefOff);
  if (fact == nullptr || fact->valueSet.empty()) {
    return ValueSet::top();
  }
  ValueSet out = ValueSet::empty();
  for (const uint64_t v : fact->valueSet) {
    out.insert(maskTo(loadType.bits(), v));
  }
  return out;
}

ValueSet ImageEval::eval(il::ExprId id) {
  if (const auto ov = exprOverrides_.find(id); ov != exprOverrides_.end()) {
    const unsigned width = function_.expr(id).type.bits();
    return widthOk(width) ? ValueSet::one(maskTo(width, ov->second)) : ValueSet::top();
  }
  if (const auto found = memo_.find(id); found != memo_.end()) {
    return found->second;
  }
  if (active_.contains(id)) {
    // Re-entering a Phi through a non-trivial transformation (e.g. a loop
    // counter `phi(init, phi - 1)` or a cross-block recurrence) means the
    // value changes across iterations: returning `empty()` would unsoundly
    // claim the counter is constant `init` forever. Direct self-edges
    // `phi(0x77, phi)` are skipped in `evalValue` before descending here.
    return ValueSet::top();
  }
  // Deep substituted chains outgrow the call stack; past the bound the
  // answer is top, never an overflow.
  if (++depth_ > kMaxDepth) {
    --depth_;
    return ValueSet::top();
  }
  active_.emplace(id, true);

  const il::Expr& expr = function_.expr(id);
  ValueSet result = ValueSet::top();
  switch (expr.op) {
    case il::ExprOp::Const:
      result = ValueSet::one(maskTo(expr.type.bits(), expr.immediate));
      break;
    case il::ExprOp::Value:
      result = evalValue(il::ValueId{static_cast<uint32_t>(expr.immediate)});
      break;
    case il::ExprOp::Select:
      result = evalSelect(expr);
      break;
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt:
    case il::ExprOp::Trunc:
    case il::ExprOp::Extract:
      result = evalCast(expr);
      break;
    case il::ExprOp::EntryReg:
      result = evalEntryReg(expr);
      break;
    default: {
      const il::ExprOpInfo& info = il::info(expr.op);
      if (info.category == il::ExprCategory::IntArithmetic ||
          info.category == il::ExprCategory::IntBitwise ||
          info.category == il::ExprCategory::IntShift ||
          info.category == il::ExprCategory::IntCompare) {
        result = expr.operandCount == 1 ? evalUnary(expr) : evalBinary(expr);
      }
      // Flags, flag conditions, and everything else stay top.
      break;
    }
  }

  active_.erase(id);
  --depth_;
  memo_.emplace(id, result);
  return result;
}

ValueSet ImageEval::evalValue(il::ValueId id) {
  // DCE tombstones definitions and leaves the uses in the pool; a use of such
  // a value is unknowable here, not a crash.
  if (!function_.hasValue(id)) {
    return ValueSet::top();
  }
  if (const auto found = valueMemo_.find(id); found != valueMemo_.end()) {
    return found->second;
  }
  const il::ValueInfo& info = function_.value(id);
  if (!function_.hasOp(info.definition)) {
    return ValueSet::top();
  }
  const il::Op& definition = function_.op(info.definition);
  ValueSet result = ValueSet::top();
  if (definition.code == il::OpCode::Phi) {
    // Direct self-edges (`phi(0x77, phi)`) carry no new value and are excluded
    // before evaluating the remaining arms.
    std::vector<il::ExprId> nonSelf;
    const auto arms = function_.operands(definition);
    nonSelf.reserve(arms.size());
    for (const il::ExprId arm : arms) {
      const il::Expr& armE = function_.expr(arm);
      if (armE.op == il::ExprOp::Value && static_cast<uint32_t>(armE.immediate) == id.index()) {
        continue;
      }
      nonSelf.push_back(arm);
    }
    result = unionEntryRegAware(nonSelf);
  } else if (definition.code == il::OpCode::Load) {
    const auto operands = function_.operands(definition);
    const il::Type loadType = function_.value(id).type;
    result = loadFrom(eval(operands[0]), loadType);
    if (result.isTop()) {
      result = evalUnescapedStackLoad(id, info.definition, operands[0], loadType);
    }
    if (result.isTop()) {
      result = evalCallSiteFactLoad(id, info.definition, operands[0], loadType);
    }
  }
  // Call results, register reads, and anything else: top.
  valueMemo_.emplace(id, result);
  return result;
}

ValueSet ImageEval::loadFrom(const ValueSet& addresses, il::Type type) {
  if (addresses.isTop() || !type.isScalarInteger() || type.bits() > 64) {
    return ValueSet::top();
  }
  const std::size_t width = type.bits() / 8;
  ValueSet out = ValueSet::empty();
  for (const uint64_t address : addresses.values()) {
    if (immutable_ && !immutable_(address, width)) {
      return ValueSet::top();  // writable global memory may change at runtime
    }
    std::array<std::byte, 8> bytes{};
    if (!reader_(address, std::span<std::byte>(bytes).subspan(0, width))) {
      return ValueSet::top();  // unmapped memory is not zero
    }
    uint64_t value = 0;
    for (std::size_t index = 0; index < width; ++index) {
      value |= static_cast<uint64_t>(bytes[index]) << (index * 8);
    }
    out.insert(maskTo(type.bits(), value));
  }
  return out;
}

bool ImageEval::isRawEntryReg(il::ExprId id) const {
  return function_.expr(id).op == il::ExprOp::EntryReg;
}

ValueSet ImageEval::unionEntryRegAware(std::span<const il::ExprId> arms) {
  const auto isIgnorable = [this](il::ExprId arm) {
    return isRawEntryReg(arm) || function_.expr(arm).op == il::ExprOp::Undef;
  };
  bool anyComputed = false;
  for (const il::ExprId arm : arms) {
    if (!isIgnorable(arm)) {
      anyComputed = true;
      break;
    }
  }
  ValueSet result = ValueSet::empty();
  for (const il::ExprId arm : arms) {
    if (anyComputed && isIgnorable(arm)) {
      continue;
    }
    result.unite(eval(arm));
    if (result.isTop()) {
      break;
    }
  }
  return result;
}

ValueSet ImageEval::evalEntryReg(const il::Expr& expr) {
  if (entryRegs_ == nullptr) {
    return ValueSet::top();
  }
  const il::RegId reg{static_cast<uint32_t>(expr.immediate)};
  if (!function_.registers().contains(reg)) {
    return ValueSet::top();
  }
  const std::optional<uint64_t> resolved =
      entryRegs_->resolve(function_.registers().nameOf(reg));
  if (!resolved.has_value()) {
    return ValueSet::top();
  }
  return ValueSet::one(maskTo(expr.type.bits(), *resolved));
}

ValueSet ImageEval::evalUnary(const il::Expr& expr) {
  const unsigned width = expr.type.bits();
  const ValueSet a = eval(expr.operands[0]);
  switch (expr.op) {
    case il::ExprOp::Not:
      return map(a, [](uint64_t x) { return ~x; }, width);
    case il::ExprOp::Neg:
      return map(a, [](uint64_t x) { return ~x + 1; }, width);
    case il::ExprOp::Clz: {
      return map(a,
                 [width](uint64_t x) {
                   return x == 0 ? width
                                 : static_cast<unsigned>(std::countl_zero(
                                       maskTo(width, x))) -
                                       (64 - width);
                 },
                 width);
    }
    default:
      return ValueSet::top();
  }
}

ValueSet ImageEval::evalBinary(const il::Expr& expr) {
  const unsigned width = expr.type.bits();
  const ValueSet a = eval(expr.operands[0]);
  const ValueSet b = eval(expr.operands[1]);
  switch (expr.op) {
    case il::ExprOp::Add: return cross(a, b, std::plus<>{}, width);
    case il::ExprOp::Sub: return cross(a, b, std::minus<>{}, width);
    case il::ExprOp::Mul: return cross(a, b, std::multiplies<>{}, width);
    case il::ExprOp::And: return cross(a, b, std::bit_and<>{}, width);
    case il::ExprOp::Or: return cross(a, b, std::bit_or<>{}, width);
    case il::ExprOp::Xor: return cross(a, b, std::bit_xor<>{}, width);
    case il::ExprOp::Shl:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return y >= width ? uint64_t{0} : x << y;
      }, width);
    case il::ExprOp::ShrU:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return y >= width ? uint64_t{0} : maskTo(width, x) >> y;
      }, width);
    case il::ExprOp::ShrS:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        const int64_t sx = static_cast<int64_t>(signExtend(x, width));
        return y >= width ? (sx < 0 ? ~uint64_t{0} : uint64_t{0})
                          : static_cast<uint64_t>(sx >> y);
      }, width);
    case il::ExprOp::RotR:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return rotateRight(x, width, static_cast<unsigned>(y));
      }, width);
    case il::ExprOp::RotL:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return rotateLeft(x, width, static_cast<unsigned>(y));
      }, width);
    case il::ExprOp::CmpEq:
      return cross(a, b, [](uint64_t x, uint64_t y) { return uint64_t{x == y}; }, 1);
    case il::ExprOp::CmpNe:
      return cross(a, b, [](uint64_t x, uint64_t y) { return uint64_t{x != y}; }, 1);
    case il::ExprOp::CmpLtU:
      return cross(a, b, [](uint64_t x, uint64_t y) { return uint64_t{x < y}; }, 1);
    case il::ExprOp::CmpLeU:
      return cross(a, b, [](uint64_t x, uint64_t y) { return uint64_t{x <= y}; }, 1);
    case il::ExprOp::CmpLtS:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return uint64_t{static_cast<int64_t>(signExtend(x, width)) <
                        static_cast<int64_t>(signExtend(y, width))};
      }, 1);
    case il::ExprOp::CmpLeS:
      return cross(a, b, [width](uint64_t x, uint64_t y) {
        return uint64_t{static_cast<int64_t>(signExtend(x, width)) <=
                        static_cast<int64_t>(signExtend(y, width))};
      }, 1);
    default:
      return ValueSet::top();
  }
}

ValueSet ImageEval::evalSelect(const il::Expr& expr) {
  const ValueSet condition = eval(expr.operands[0]);
  if (!condition.isTop() && condition.values().size() == 1) {
    return eval(expr.operands[condition.values()[0] != 0 ? 1 : 2]);
  }
  // The case this evaluator exists for: both arms, unioned -- except a bare
  // EntryReg arm next to a computed one (see unionEntryRegAware).
  return unionEntryRegAware(std::span<const il::ExprId>(&expr.operands[1], 2));
}

ValueSet ImageEval::evalCast(const il::Expr& expr) {
  const ValueSet source = eval(expr.operands[0]);
  const unsigned toWidth = expr.type.bits();
  switch (expr.op) {
    case il::ExprOp::ZExt:
      return map(source, [](uint64_t x) { return x; }, toWidth);
    case il::ExprOp::SExt: {
      const unsigned fromWidth = function_.expr(expr.operands[0]).type.bits();
      return map(source, [fromWidth](uint64_t x) {
        return static_cast<uint64_t>(signExtend(x, fromWidth));
      }, toWidth);
    }
    case il::ExprOp::Trunc:
      return map(source, [](uint64_t x) { return x; }, toWidth);
    case il::ExprOp::Extract: {
      const unsigned lo = static_cast<unsigned>(expr.immediate);
      return map(source, [lo, toWidth](uint64_t x) {
        return extractBits(x, lo, toWidth);
      }, toWidth);
    }
    default:
      return ValueSet::top();
  }
}

}  // namespace xdec::analysis
