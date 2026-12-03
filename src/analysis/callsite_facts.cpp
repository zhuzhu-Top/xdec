#include "xdec/analysis/callsite_facts.h"

#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <utility>

#include "xdec/il/ceval.h"
#include "xdec/il/printer.h"
#include "xdec/support/bits.h"

namespace xdec::analysis {

namespace {

/// Matches `entry(reg) + offset` (or `entry(reg) - offset`, or bare `entry(reg)`).
/// Also matches narrowed forms produced by trunc-pushdown:
/// `trunc_N(entry(reg)) ± offset`, returning the offset modulo 2^N in `outOffset`
/// and setting `outWidthBits = N`.
[[nodiscard]] bool matchEntryRegOffset(const il::Function& fn, il::ExprId id, il::RegId targetReg,
                                       int64_t& outOffset, bool allowTrunc = false,
                                       unsigned* outWidthBits = nullptr) noexcept {
  if (!id.valid() || !targetReg.valid()) {
    return false;
  }
  const il::Expr& e = fn.expr(id);
  if (e.op == il::ExprOp::EntryReg &&
      il::RegId{static_cast<uint32_t>(e.immediate)} == targetReg) {
    outOffset = 0;
    if (outWidthBits != nullptr) {
      *outWidthBits = e.type.bits();
    }
    return true;
  }
  if (allowTrunc && e.op == il::ExprOp::Trunc && e.operandCount == 1 && e.type.isScalarInteger()) {
    int64_t inner = 0;
    if (matchEntryRegOffset(fn, e.operands[0], targetReg, inner, false, nullptr)) {
      outOffset = inner;
      if (outWidthBits != nullptr) {
        *outWidthBits = e.type.bits();
      }
      return true;
    }
  }
  if (e.op == il::ExprOp::Add && e.operandCount == 2) {
    uint64_t c = 0;
    int64_t inner = 0;
    unsigned w = 0;
    if (fn.asConstant(e.operands[1], c) &&
        matchEntryRegOffset(fn, e.operands[0], targetReg, inner, allowTrunc, &w)) {
      outOffset = inner + static_cast<int64_t>(c);
      if (outWidthBits != nullptr) {
        *outWidthBits = e.type.bits();
      }
      return true;
    }
    if (fn.asConstant(e.operands[0], c) &&
        matchEntryRegOffset(fn, e.operands[1], targetReg, inner, allowTrunc, &w)) {
      outOffset = inner + static_cast<int64_t>(c);
      if (outWidthBits != nullptr) {
        *outWidthBits = e.type.bits();
      }
      return true;
    }
  }
  if (e.op == il::ExprOp::Sub && e.operandCount == 2) {
    uint64_t c = 0;
    int64_t inner = 0;
    unsigned w = 0;
    if (fn.asConstant(e.operands[1], c) &&
        matchEntryRegOffset(fn, e.operands[0], targetReg, inner, allowTrunc, &w)) {
      outOffset = inner - static_cast<int64_t>(c);
      if (outWidthBits != nullptr) {
        *outWidthBits = e.type.bits();
      }
      return true;
    }
  }
  return false;
}

/// Clones `srcExpr` from `src` into `dst`, applying `rewriteLeaf` first (which
/// may short-circuit any subexpression, e.g. replacing `entry(sp) + baseDelta`
/// with `dst.entryReg(argReg)`). Returns invalid ExprId if any unmapped leaf
/// (`Value`, `EntryReg`, `Undef`, etc.) is encountered.
template <class RewriteFn>
[[nodiscard]] il::ExprId cloneExprRec(const il::Function& src, il::ExprId id, il::Function& dst,
                                      RewriteFn&& rewriteLeaf,
                                      std::unordered_map<uint32_t, il::ExprId>& memo) {
  if (!id.valid()) {
    return {};
  }
  if (const auto it = memo.find(id.index()); it != memo.end()) {
    return it->second;
  }
  if (const il::ExprId mapped = rewriteLeaf(id); mapped.valid()) {
    memo[id.index()] = mapped;
    return mapped;
  }
  const il::Expr& e = src.expr(id);
  il::ExprId out;
  switch (e.op) {
    case il::ExprOp::Const:
      if (e.type.bits() <= 64) {
        out = dst.constant(e.type, e.immediate);
      }
      break;
    case il::ExprOp::Neg:
    case il::ExprOp::Not:
    case il::ExprOp::PopCount:
    case il::ExprOp::Clz:
    case il::ExprOp::Ctz:
    case il::ExprOp::ByteSwap:
    case il::ExprOp::BitReverse: {
      const il::ExprId a = cloneExprRec(src, e.operands[0], dst, rewriteLeaf, memo);
      if (a.valid()) {
        out = dst.unary(e.op, a);
      }
      break;
    }
    case il::ExprOp::ZExt:
    case il::ExprOp::SExt:
    case il::ExprOp::Trunc:
    case il::ExprOp::Bitcast: {
      const il::ExprId a = cloneExprRec(src, e.operands[0], dst, rewriteLeaf, memo);
      if (a.valid()) {
        out = dst.cast(e.op, e.type, a);
      }
      break;
    }
    case il::ExprOp::Extract: {
      const il::ExprId a = cloneExprRec(src, e.operands[0], dst, rewriteLeaf, memo);
      if (a.valid()) {
        out = dst.extract(e.type, a, static_cast<unsigned>(e.immediate));
      }
      break;
    }
    case il::ExprOp::Add:
    case il::ExprOp::Sub:
    case il::ExprOp::Mul:
    case il::ExprOp::MulHiS:
    case il::ExprOp::MulHiU:
    case il::ExprOp::DivS:
    case il::ExprOp::DivU:
    case il::ExprOp::RemS:
    case il::ExprOp::RemU:
    case il::ExprOp::And:
    case il::ExprOp::Or:
    case il::ExprOp::Xor:
    case il::ExprOp::Shl:
    case il::ExprOp::ShrU:
    case il::ExprOp::ShrS:
    case il::ExprOp::RotL:
    case il::ExprOp::RotR:
    case il::ExprOp::CmpEq:
    case il::ExprOp::CmpNe:
    case il::ExprOp::CmpLtS:
    case il::ExprOp::CmpLtU:
    case il::ExprOp::CmpLeS:
    case il::ExprOp::CmpLeU: {
      const il::ExprId a = cloneExprRec(src, e.operands[0], dst, rewriteLeaf, memo);
      const il::ExprId b = cloneExprRec(src, e.operands[1], dst, rewriteLeaf, memo);
      if (a.valid() && b.valid()) {
        out = dst.binary(e.op, a, b);
      }
      break;
    }
    case il::ExprOp::Select: {
      const il::ExprId c = cloneExprRec(src, e.operands[0], dst, rewriteLeaf, memo);
      const il::ExprId t = cloneExprRec(src, e.operands[1], dst, rewriteLeaf, memo);
      const il::ExprId f = cloneExprRec(src, e.operands[2], dst, rewriteLeaf, memo);
      if (c.valid() && t.valid() && f.valid()) {
        out = dst.select(c, t, f);
      }
      break;
    }
    default:
      break;
  }
  memo[id.index()] = out;
  return out;
}

struct ByteRange {
  int64_t lo = 0;
  int64_t hi = 0;  // exclusive
  [[nodiscard]] bool overlaps(int64_t a, int64_t b) const noexcept { return lo < b && a < hi; }
};

[[nodiscard]] CallSiteFacts extractFromOp(const il::Function& caller, il::BlockId callBlock,
                                          std::size_t callPos, const AbiSpec& abi) {
  CallSiteFacts facts(caller.arch(), caller.registers());
  const il::OpId callOpId = caller.block(callBlock).ops[callPos];
  const auto operands = caller.operands(caller.op(callOpId));
  if (operands.size() <= 1) {
    return facts;
  }

  const il::RegId spReg = abi.stackPointer;
  // Map stack-frame delta -> callee argument register name (e.g. -0x80 -> "x0")
  // for every pointer argument passed as `entry(sp) + baseDelta`.
  struct PtrArg {
    std::string regName;
    il::RegId arenaReg;
    int64_t spDelta = 0;
  };
  std::vector<PtrArg> ptrArgs;

  const std::size_t argCount = std::min(operands.size() - 1, abi.intArgRegs.size());
  for (std::size_t i = 0; i < argCount; ++i) {
    const il::ExprId argExpr = operands[1 + i];
    const il::RegId callerArgReg = abi.intArgRegs[i];
    if (!callerArgReg.valid()) {
      continue;
    }
    const std::string_view regName = caller.registers().nameOf(callerArgReg);
    const il::RegId arenaReg = facts.arena().registers().find(regName);
    if (!arenaReg.valid()) {
      continue;
    }
    il::ConcreteValue cval;
    if (il::tryEvalConst(caller, argExpr, cval) && cval.hi == 0) {
      const il::Type ty = caller.expr(argExpr).type;
      if (ty.isScalarInteger() && ty.bits() <= 64) {
        facts.addRegFact(ArgRegFact{std::string(regName), facts.arena().constant(ty, cval.lo)});
      }
      continue;
    }
    int64_t spDelta = 0;
    if (spReg.valid() && matchEntryRegOffset(caller, argExpr, spReg, spDelta)) {
      ptrArgs.push_back(PtrArg{std::string(regName), arenaReg, spDelta});
    }
  }

  if (ptrArgs.empty() || !spReg.valid()) {
    return facts;
  }

  // Walk strictly backwards from `callPos` in `callBlock`, continuing across
  // unique single-predecessor links (cycle-safe), stopping at any `Call` or
  // `Intrinsic` that might mutate the stack buffer.
  // First collect all surviving dominating stack stores in reverse order,
  // tracking nested caller-stack pointers `*(arg + ptrOff) = &subStruct`.
  struct SurvivingStore {
    int64_t storeDelta = 0;
    unsigned widthBits = 0;
    il::ExprId valExpr;
  };
  struct NestedPtrLink {
    std::string regName;
    int64_t ptrOff = 0;
    int64_t targetSubDelta = 0;
    bool isUnescaped = false;
  };
  std::vector<SurvivingStore> survivingStores;
  std::vector<NestedPtrLink> nestedPtrs;

  std::vector<ByteRange> covered;
  std::unordered_set<uint32_t> visitedBlocks;
  il::BlockId curBlock = callBlock;
  std::size_t limitPos = callPos;

  while (curBlock.valid() && visitedBlocks.insert(curBlock.index()).second) {
    const auto& ops = caller.block(curBlock).ops;
    bool stopped = false;
    for (std::size_t i = limitPos; i > 0; --i) {
      const il::Op& op = caller.op(ops[i - 1]);
      if (op.code == il::OpCode::Call || op.code == il::OpCode::Intrinsic) {
        stopped = true;
        break;
      }
      if (op.code != il::OpCode::Store) {
        continue;
      }
      const auto storeOps = caller.operands(op);
      if (storeOps.size() < 2) {
        continue;
      }
      const il::Type valType = caller.expr(storeOps[1]).type;
      if (!valType.isScalarInteger() || valType.bits() == 0 || valType.bits() > 64 ||
          valType.bits() % 8 != 0) {
        continue;
      }
      int64_t storeDelta = 0;
      if (!matchEntryRegOffset(caller, storeOps[0], spReg, storeDelta)) {
        continue;
      }
      const int64_t widthBytes = static_cast<int64_t>(valType.bits() / 8);
      const int64_t lo = storeDelta;
      const int64_t hi = storeDelta + widthBytes;
      const bool alreadyCovered = std::any_of(
          covered.begin(), covered.end(),
          [lo, hi](const ByteRange& r) { return r.overlaps(lo, hi); });
      covered.push_back(ByteRange{lo, hi});
      if (alreadyCovered) {
        continue;
      }
      survivingStores.push_back(SurvivingStore{storeDelta, valType.bits(), storeOps[1]});

      // Detect 2-level caller-stack struct pointers:
      //   *(arg + ptrOff) = entry(sp) + targetSubDelta
      int64_t targetSubDelta = 0;
      if (valType.bits() == 64 &&
          matchEntryRegOffset(caller, storeOps[1], spReg, targetSubDelta, false)) {
        for (const PtrArg& pa : ptrArgs) {
          const int64_t ptrOff = storeDelta - pa.spDelta;
          if (ptrOff >= 0 && ptrOff < 0x10000 && targetSubDelta != pa.spDelta) {
            nestedPtrs.push_back(NestedPtrLink{pa.regName, ptrOff, targetSubDelta, true});
          }
        }
      }
    }
    if (stopped) {
      break;
    }
    const auto& preds = caller.block(curBlock).predecessors;
    if (preds.size() != 1) {
      break;
    }
    curBlock = preds[0];
    limitPos = caller.block(curBlock).ops.size();
  }

  const auto isStackRangeEscaped = [&](int64_t baseDelta) -> bool {
    for (const il::BlockId bid : caller.blockHandles()) {
      for (const il::OpId oid : caller.block(bid).ops) {
        const il::Op& sop = caller.op(oid);
        if (sop.code == il::OpCode::Store) {
          const auto sops = caller.operands(sop);
          int64_t valDelta = 0;
          if (sops.size() >= 2 &&
              matchEntryRegOffset(caller, sops[1], spReg, valDelta, false) &&
              valDelta >= baseDelta && valDelta < baseDelta + 0x10000) {
            return true;
          }
        }
      }
    }
    return false;
  };

  for (const SurvivingStore& st : survivingStores) {
    // Abstract the stored expression by substituting exact matches of any
    // stack-pointer argument `entry(sp) + ptrArg.spDelta` (including narrowed
    // forms like `trunc32(entry(sp)) + delta`) with `arena.entryReg(ptrArg.arenaReg)`.
    std::unordered_map<uint32_t, il::ExprId> memo;
    const il::ExprId abstracted = cloneExprRec(
        caller, st.valExpr, facts.arena(),
        [&](il::ExprId subId) -> il::ExprId {
          int64_t subDelta = 0;
          unsigned subWidth = 0;
          if (matchEntryRegOffset(caller, subId, spReg, subDelta, /*allowTrunc=*/true,
                                  &subWidth) &&
              subWidth > 0 && subWidth <= 64) {
            const uint64_t mask = subWidth >= 64 ? ~uint64_t{0} : lowMask(subWidth);
            const il::Type dstTy = caller.expr(subId).type;
            for (const PtrArg& pa : ptrArgs) {
              const il::ExprId regLeaf = facts.arena().entryReg(pa.arenaReg);
              const uint64_t diff =
                  (static_cast<uint64_t>(subDelta) - static_cast<uint64_t>(pa.spDelta)) & mask;
              if (diff == 0) {
                if (dstTy == facts.arena().expr(regLeaf).type) {
                  return regLeaf;
                }
                if (dstTy.isScalarInteger() &&
                    dstTy.bits() < facts.arena().expr(regLeaf).type.bits()) {
                  return facts.arena().cast(il::ExprOp::Trunc, dstTy, regLeaf);
                }
              } else if (dstTy.isScalarInteger() &&
                         dstTy.bits() < facts.arena().expr(regLeaf).type.bits()) {
                const il::ExprId narrowArg =
                    facts.arena().cast(il::ExprOp::Trunc, dstTy, regLeaf);
                return facts.arena().binary(il::ExprOp::Add, narrowArg,
                                            facts.arena().constant(dstTy, diff));
              }
            }
          }
          return {};
        },
        memo);
    if (!abstracted.valid()) {
      continue;
    }

    // 1-level direct struct fields `*(arg + relOff)`.
    for (const PtrArg& pa : ptrArgs) {
      const int64_t relOff = st.storeDelta - pa.spDelta;
      if (relOff >= 0 && relOff < 0x10000) {
        facts.addMemFact(ArgMemFact{pa.regName, std::nullopt, relOff, st.widthBits, abstracted,
                                    !isStackRangeEscaped(pa.spDelta), {}});
      }
    }

    // 2-level nested struct fields `*(*(arg + ptrOff) + fieldOff)` (only for
    // constant or arg-derived values stored into the nested caller stack buffer).
    for (const NestedPtrLink& nl : nestedPtrs) {
      const int64_t fieldOff = st.storeDelta - nl.targetSubDelta;
      if (fieldOff >= 0 && fieldOff < 0x10000) {
        facts.addMemFact(ArgMemFact{nl.regName, nl.ptrOff, fieldOff, st.widthBits, abstracted,
                                    nl.isUnescaped, {}});
      }
    }
  }

  return facts;
}

}  // namespace

CallSiteFacts::CallSiteFacts(Arch arch, const il::RegisterFile& registers)
    : arena_(std::make_unique<il::Function>(arch, registers, 0)) {}

const ArgMemFact* CallSiteFacts::findMemFact(std::string_view argRegName, int64_t offset,
                                             unsigned widthBits,
                                             std::optional<int64_t> derefOffset) const noexcept {
  for (const ArgMemFact& fact : memFacts_) {
    if (fact.argRegName == argRegName && fact.derefOffset == derefOffset &&
        fact.offset == offset && fact.widthBits == widthBits) {
      return &fact;
    }
  }
  return nullptr;
}

const ArgRegFact* CallSiteFacts::findRegFact(std::string_view argRegName) const noexcept {
  for (const ArgRegFact& fact : regFacts_) {
    if (fact.argRegName == argRegName) {
      return &fact;
    }
  }
  return nullptr;
}

il::ExprId CallSiteFacts::cloneInto(il::ExprId arenaExpr, il::Function& dst) const {
  if (!arenaExpr.valid() || !arena_) {
    return {};
  }
  std::unordered_map<uint32_t, il::ExprId> memo;
  return cloneExprRec(
      *arena_, arenaExpr, dst,
      [&](il::ExprId id) -> il::ExprId {
        const il::Expr& e = arena_->expr(id);
        if (e.op == il::ExprOp::EntryReg) {
          const il::RegId srcReg{static_cast<uint32_t>(e.immediate)};
          const std::string_view name = arena_->registers().nameOf(srcReg);
          const il::RegId dstReg = dst.registers().find(name);
          if (!dstReg.valid()) {
            return {};
          }
          return dst.entryReg(dstReg);
        }
        return {};
      },
      memo);
}

CallSiteFacts extractCallSiteFacts(const il::Function& caller, uint64_t callVa,
                                   const AbiSpec* explicitAbi) {
  const AbiSpec defaultAbi = explicitAbi == nullptr ? AbiSpec::defaultFor(caller) : AbiSpec{};
  const AbiSpec& abi = explicitAbi != nullptr ? *explicitAbi : defaultAbi;

  for (const il::BlockId blockId : caller.blockHandles()) {
    const auto& ops = caller.block(blockId).ops;
    for (std::size_t pos = 0; pos < ops.size(); ++pos) {
      const il::Op& op = caller.op(ops[pos]);
      if (op.code == il::OpCode::Call && op.va == callVa) {
        return extractFromOp(caller, blockId, pos, abi);
      }
    }
  }
  return CallSiteFacts(caller.arch(), caller.registers());
}

CallSiteFacts extractCallSiteFactsForCallee(const il::Function& caller, uint64_t calleeVa,
                                            const AbiSpec* explicitAbi) {
  const AbiSpec defaultAbi = explicitAbi == nullptr ? AbiSpec::defaultFor(caller) : AbiSpec{};
  const AbiSpec& abi = explicitAbi != nullptr ? *explicitAbi : defaultAbi;

  std::vector<std::pair<il::BlockId, std::size_t>> directMatches;
  std::vector<std::pair<il::BlockId, std::size_t>> indirectCalls;
  for (const il::BlockId blockId : caller.blockHandles()) {
    const auto& ops = caller.block(blockId).ops;
    for (std::size_t pos = 0; pos < ops.size(); ++pos) {
      const il::Op& op = caller.op(ops[pos]);
      if (op.code != il::OpCode::Call) {
        continue;
      }
      const auto operands = caller.operands(op);
      if (operands.empty()) {
        continue;
      }
      uint64_t target = 0;
      if (caller.asConstant(operands[0], target)) {
        if (target == calleeVa) {
          directMatches.emplace_back(blockId, pos);
        }
      } else {
        indirectCalls.emplace_back(blockId, pos);
      }
    }
  }

  if (directMatches.size() == 1) {
    return extractFromOp(caller, directMatches[0].first, directMatches[0].second, abi);
  }
  if (directMatches.size() > 1) {
    // Intersect facts across all direct call sites targeting `calleeVa`.
    CallSiteFacts acc = extractFromOp(caller, directMatches[0].first, directMatches[0].second, abi);
    for (std::size_t i = 1; i < directMatches.size() && !acc.empty(); ++i) {
      const CallSiteFacts next =
          extractFromOp(caller, directMatches[i].first, directMatches[i].second, abi);
      acc = intersectCallSiteFacts(acc, next);
    }
    return acc;
  }

  // No resolved direct call targets `calleeVa`: check indirect calls that pass
  // an initialized caller stack struct. Accept only when unique.
  std::optional<CallSiteFacts> uniqueIndirect;
  for (const auto& [blockId, pos] : indirectCalls) {
    CallSiteFacts cand = extractFromOp(caller, blockId, pos, abi);
    if (!cand.memFacts().empty()) {
      if (uniqueIndirect.has_value()) {
        return CallSiteFacts(caller.arch(), caller.registers());
      }
      uniqueIndirect.emplace(std::move(cand));
    }
  }
  if (uniqueIndirect.has_value()) {
    return std::move(*uniqueIndirect);
  }
  return CallSiteFacts(caller.arch(), caller.registers());
}

CallSiteFacts intersectCallSiteFacts(const CallSiteFacts& a, const CallSiteFacts& b) {
  constexpr std::size_t kMaxValueSetFact = 8;
  CallSiteFacts out(a.arena().arch(), a.arena().registers());
  const auto extractConstSet = [](const CallSiteFacts& f, const ArgMemFact& mf,
                                  std::vector<uint64_t>& dst) -> bool {
    if (!mf.valueSet.empty()) {
      dst = mf.valueSet;
      return true;
    }
    uint64_t c = 0;
    if (mf.expr.valid() && f.arena().asConstant(mf.expr, c)) {
      dst = {c};
      return true;
    }
    return false;
  };
  for (const ArgMemFact& mf : a.memFacts()) {
    const ArgMemFact* other = b.findMemFact(mf.argRegName, mf.offset, mf.widthBits, mf.derefOffset);
    if (other == nullptr) {
      continue;
    }
    const bool unescaped = mf.isUnescapedCallerStack && other->isUnescapedCallerStack;
    if (mf.expr.valid() && other->expr.valid() &&
        il::printExpr(a.arena(), mf.expr) == il::printExpr(b.arena(), other->expr)) {
      if (const il::ExprId cloned = a.cloneInto(mf.expr, out.arena()); cloned.valid()) {
        out.addMemFact(
            ArgMemFact{mf.argRegName, mf.derefOffset, mf.offset, mf.widthBits, cloned, unescaped, {}});
      }
      continue;
    }
    // Sound finite-set join across call sites passing distinct concrete
    // scalar constants (e.g. a multi-opcode dispatcher).
    std::vector<uint64_t> sa;
    std::vector<uint64_t> sb;
    if (extractConstSet(a, mf, sa) && extractConstSet(b, *other, sb)) {
      std::vector<uint64_t> merged = std::move(sa);
      for (const uint64_t v : sb) {
        if (std::find(merged.begin(), merged.end(), v) == merged.end()) {
          merged.push_back(v);
        }
      }
      if (merged.size() == 1) {
        const il::ExprId cExpr = out.arena().constant(il::Type::integer(mf.widthBits), merged[0]);
        out.addMemFact(
            ArgMemFact{mf.argRegName, mf.derefOffset, mf.offset, mf.widthBits, cExpr, unescaped, {}});
      } else if (merged.size() >= 2 && merged.size() <= kMaxValueSetFact) {
        std::sort(merged.begin(), merged.end());
        out.addMemFact(ArgMemFact{mf.argRegName, mf.derefOffset, mf.offset, mf.widthBits,
                                  il::ExprId{}, unescaped, std::move(merged)});
      }
    }
  }
  for (const ArgRegFact& rf : a.regFacts()) {
    const ArgRegFact* other = b.findRegFact(rf.argRegName);
    if (other == nullptr) {
      continue;
    }
    if (il::printExpr(a.arena(), rf.expr) != il::printExpr(b.arena(), other->expr)) {
      continue;
    }
    if (const il::ExprId cloned = a.cloneInto(rf.expr, out.arena()); cloned.valid()) {
      out.addRegFact(ArgRegFact{rf.argRegName, cloned});
    }
  }
  return out;
}

std::string callSiteFactsFingerprint(const CallSiteFacts& facts) {
  std::vector<std::string> parts;
  parts.reserve(facts.regFacts().size() + facts.memFacts().size());
  for (const ArgRegFact& rf : facts.regFacts()) {
    parts.push_back("R:" + rf.argRegName + "=" + il::printExpr(facts.arena(), rf.expr));
  }
  for (const ArgMemFact& mf : facts.memFacts()) {
    const std::string derefTag =
        mf.derefOffset.has_value() ? ("*+" + std::to_string(*mf.derefOffset) + "->") : "";
    std::string valStr;
    if (mf.expr.valid()) {
      valStr = il::printExpr(facts.arena(), mf.expr);
    } else if (!mf.valueSet.empty()) {
      valStr = "{";
      for (std::size_t i = 0; i < mf.valueSet.size(); ++i) {
        if (i > 0) {
          valStr += ",";
        }
        valStr += std::to_string(mf.valueSet[i]);
      }
      valStr += "}";
    }
    parts.push_back("M:" + mf.argRegName + derefTag + "+" + std::to_string(mf.offset) + ":" +
                    std::to_string(mf.widthBits) + ":" +
                    (mf.isUnescapedCallerStack ? "1" : "0") + "=" + valStr);
  }
  std::sort(parts.begin(), parts.end());
  std::string out;
  for (const std::string& p : parts) {
    out += p;
    out.push_back('\n');
  }
  return out;
}

}  // namespace xdec::analysis
