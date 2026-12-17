#include "xdec/dex/dex_lift.h"

#include <algorithm>
#include <format>
#include <set>
#include <unordered_map>

namespace xdec::dex {

namespace {

using namespace xdec::il;

[[nodiscard]] bool isWideDescriptor(std::string_view desc) noexcept {
  return desc == "J" || desc == "D";
}

[[nodiscard]] bool isTerminatorOpcode(uint8_t op) noexcept {
  return (op >= 0x0e && op <= 0x11) ||  // return*
         op == 0x27 ||                  // throw
         (op >= 0x28 && op <= 0x2a) ||  // goto*
         op == 0x2b || op == 0x2c ||    // packed/sparse-switch
         (op >= 0x32 && op <= 0x3d);    // if-*
}

[[nodiscard]] bool isBranchOpcode(uint8_t op) noexcept {
  return (op >= 0x28 && op <= 0x2a) || (op >= 0x32 && op <= 0x3d);
}

[[nodiscard]] ExprId buildBranchCond(Function& fn, uint8_t op, ExprId a, ExprId b) {
  switch (op) {
    case 0x32: case 0x38: return fn.binary(ExprOp::CmpEq, a, b);
    case 0x33: case 0x39: return fn.binary(ExprOp::CmpNe, a, b);
    case 0x34: case 0x3a: return fn.binary(ExprOp::CmpLtS, a, b);
    case 0x35: case 0x3b: return fn.binary(ExprOp::CmpLeS, b, a);  // a >= b  <=>  b <= a
    case 0x36: case 0x3c: return fn.binary(ExprOp::CmpLtS, b, a);  // a > b   <=>  b < a
    case 0x37: case 0x3d: return fn.binary(ExprOp::CmpLeS, a, b);
    default: return fn.binary(ExprOp::CmpEq, a, b);
  }
}

void recordUniqueRef(std::vector<std::string>& refs, std::unordered_set<std::string>& seen,
                     std::string ref) {
  if (seen.insert(ref).second) {
    refs.push_back(std::move(ref));
  }
}

}  // namespace

Result<LiftedDexMethod> liftDexMethod(const DexView& view, uint32_t methodIdx, uint32_t accessFlags,
                                      const DexCodeItem& code) {
  auto midRes = view.methodId(methodIdx);
  if (!midRes.hasValue()) return err(midRes.error());
  auto clsRes = view.typeDescriptor(midRes->classIdx);
  if (!clsRes.hasValue()) return err(clsRes.error());
  auto nameRes = view.string(midRes->nameIdx);
  if (!nameRes.hasValue()) return err(nameRes.error());
  auto protoRes = view.protoId(midRes->protoIdx);
  if (!protoRes.hasValue()) return err(protoRes.error());
  auto retDescRes = view.typeDescriptor(protoRes->returnTypeIdx);
  if (!retDescRes.hasValue()) return err(retDescRes.error());
  auto paramTypeIdsRes = view.protoParamTypeIds(*protoRes);
  if (!paramTypeIdsRes.hasValue()) return err(paramTypeIdsRes.error());
  auto protoStrRes = view.formatProto(midRes->protoIdx);
  if (!protoStrRes.hasValue()) return err(protoStrRes.error());
  auto insnsRes = decodeMethodInsns(view, code);
  if (!insnsRes.hasValue()) return err(insnsRes.error());

  const auto& insns = *insnsRes;
  const std::span<const uint8_t> insnsBytes =
      view.bytes().subspan(code.insnsByteOff, static_cast<std::size_t>(code.insnsCodeUnits) * 2u);

  DexMethodContext ctx;
  ctx.view = &view;
  ctx.methodIdx = methodIdx;
  ctx.accessFlags = accessFlags;
  ctx.registersSize = code.registersSize;
  ctx.insSize = code.insSize;
  ctx.isStatic = (accessFlags & kAccStatic) != 0;
  ctx.classDescriptor = *clsRes;
  ctx.methodName = *nameRes;
  ctx.returnDescriptor = *retDescRes;
  ctx.protoDescriptor = *protoStrRes;

  // Build per-method Dalvik virtual register file.
  auto regFile = std::make_shared<RegisterFile>();
  const uint16_t regCount = std::max<uint16_t>(code.registersSize, 1u);
  ctx.vRegs.reserve(regCount);
  for (uint16_t i = 0; i < regCount; ++i) {
    ctx.vRegs.push_back(regFile->add(std::format("v{}", i), 32, RegClass::General));
  }
  ctx.retReg = regFile->add("dex_ret", 64, RegClass::General);
  ctx.excReg = regFile->add("dex_exc", 32, RegClass::General);

  // Map incoming parameter registers (occupy high slots [regs - ins .. regs - 1]).
  uint16_t paramReg =
      code.registersSize >= code.insSize ? static_cast<uint16_t>(code.registersSize - code.insSize) : 0u;
  if (!ctx.isStatic && paramReg < regCount) {
    ctx.params.push_back(DexParamInfo{paramReg, false, "this", ctx.classDescriptor});
    ++paramReg;
  }
  unsigned pIdx = 0;
  for (const uint16_t ptid : *paramTypeIdsRes) {
    auto pd = view.typeDescriptor(ptid);
    if (!pd.hasValue()) return err(pd.error());
    const bool wide = isWideDescriptor(*pd);
    if (paramReg < regCount) {
      ctx.params.push_back(DexParamInfo{paramReg, wide, std::format("p{}", pIdx), *pd});
    }
    paramReg = static_cast<uint16_t>(paramReg + (wide ? 2u : 1u));
    ++pIdx;
  }

  // Step 1: Discover all basic block leader PCs (branch targets, fallthroughs, switch cases, try/catch).
  std::set<uint32_t> leaders;
  leaders.insert(0u);
  std::unordered_map<uint32_t, std::size_t> pcToInsnIdx;
  for (std::size_t i = 0; i < insns.size(); ++i) {
    pcToInsnIdx[insns[i].pc] = i;
  }

  for (std::size_t i = 0; i < insns.size(); ++i) {
    const DecodedInsn& insn = insns[i];
    if (insn.isPayload) continue;
    const uint32_t nextPc = insn.pc + insn.codeUnits;
    if (isBranchOpcode(insn.opcode)) {
      const int64_t tgt = static_cast<int64_t>(insn.pc) + insn.literal;
      if (tgt >= 0 && static_cast<uint64_t>(tgt) < code.insnsCodeUnits) {
        leaders.insert(static_cast<uint32_t>(tgt));
      }
      if (i + 1 < insns.size() && !insns[i + 1].isPayload) {
        leaders.insert(nextPc);
      }
    } else if (insn.opcode == 0x2b) {  // packed-switch
      const uint32_t payloadPc = static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
      if (auto ps = decodePackedSwitch(insnsBytes, payloadPc); ps.hasValue()) {
        for (const int32_t rel : ps->targets) {
          const int64_t tgt = static_cast<int64_t>(insn.pc) + rel;
          if (tgt >= 0 && static_cast<uint64_t>(tgt) < code.insnsCodeUnits) {
            leaders.insert(static_cast<uint32_t>(tgt));
          }
        }
      }
      if (nextPc < code.insnsCodeUnits) leaders.insert(nextPc);
    } else if (insn.opcode == 0x2c) {  // sparse-switch
      const uint32_t payloadPc = static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
      if (auto ss = decodeSparseSwitch(insnsBytes, payloadPc); ss.hasValue()) {
        for (const auto& [_, rel] : ss->cases) {
          const int64_t tgt = static_cast<int64_t>(insn.pc) + rel;
          if (tgt >= 0 && static_cast<uint64_t>(tgt) < code.insnsCodeUnits) {
            leaders.insert(static_cast<uint32_t>(tgt));
          }
        }
      }
      if (nextPc < code.insnsCodeUnits) leaders.insert(nextPc);
    } else if (isTerminatorOpcode(insn.opcode)) {
      if (i + 1 < insns.size() && !insns[i + 1].isPayload) {
        leaders.insert(nextPc);
      }
    } else if (insn.opcode == 0x26) {  // fill-array-data
      const uint32_t payloadPc = static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
      if (auto fa = decodeFillArrayData(insnsBytes, payloadPc); fa.hasValue()) {
        ctx.arrayPayloads[payloadPc] = *fa;
      }
    }
  }

  for (const auto& t : code.tries) {
    if (t.startPc < code.insnsCodeUnits) leaders.insert(t.startPc);
    const uint32_t endPc = t.startPc + t.insnCount;
    if (endPc < code.insnsCodeUnits && pcToInsnIdx.contains(endPc)) leaders.insert(endPc);
    for (const auto& h : t.handlers) {
      if (h.handlerPc < code.insnsCodeUnits) leaders.insert(h.handlerPc);
    }
  }

  // Filter leaders to valid non-payload instruction PCs.
  std::vector<uint32_t> sortedLeaders;
  for (const uint32_t pc : leaders) {
    if (const auto it = pcToInsnIdx.find(pc); it != pcToInsnIdx.end() && !insns[it->second].isPayload) {
      sortedLeaders.push_back(pc);
    }
  }
  if (sortedLeaders.empty()) {
    return err(DiagCode::BadFormat, "DEX method has no executable instructions");
  }

  auto fn = std::make_unique<Function>(Arch::Dalvik, regFile, 0);
  fn->setName(std::format("{}->{}{}", ctx.classDescriptor, ctx.methodName, ctx.protoDescriptor));

  std::unordered_map<uint32_t, BlockId> pcToBlock;
  for (const uint32_t pc : sortedLeaders) {
    pcToBlock[pc] = fn->createBlock(pc);
  }
  fn->setEntryBlock(pcToBlock[sortedLeaders.front()]);

  // Populate tryRegion metadata with resolved handler BlockIds.
  std::unordered_map<uint32_t, uint32_t> tryStartToIdx;
  for (uint32_t ti = 0; ti < code.tries.size(); ++ti) {
    const auto& t = code.tries[ti];
    DexTryRegionMeta meta;
    meta.tryId = ti;
    meta.startPc = t.startPc;
    meta.endPc = t.startPc + t.insnCount;
    for (const auto& h : t.handlers) {
      DexTryRegionMeta::Handler hm;
      hm.typeIdx = h.typeIdx;
      hm.handlerPc = h.handlerPc;
      if (h.typeIdx != kNoIndex) {
        auto td = view.typeDescriptor(h.typeIdx);
        hm.exceptionType = td.hasValue() ? DexView::formatJavaType(*td) : "Throwable";
      }
      if (const auto bit = pcToBlock.find(h.handlerPc); bit != pcToBlock.end()) {
        hm.handlerBlock = bit->second;
      }
      meta.handlers.push_back(std::move(hm));
    }
    tryStartToIdx.try_emplace(t.startPc, ti);
    ctx.tryRegions.push_back(std::move(meta));
  }

  // Skip compiler-emitted self-guarding `monitor-exit` try regions (standard
  // dx/d8/r8 lowering of `synchronized`: `.try [monitor-exit..+1) catchall->h`
  // where `h` executes `move-exception; [goto monitor-exit]`). Including a
  // synthetic guard for such a region creates a spurious self-loop around the
  // cleanup `monitor-exit`.
  auto isSelfGuardingMonitorExitTry = [&](const DexTryRegionMeta& meta) -> bool {
    if (meta.handlers.size() != 1 || meta.handlers[0].typeIdx != kNoIndex) return false;
    const auto sit = pcToInsnIdx.find(meta.startPc);
    if (sit == pcToInsnIdx.end() || insns[sit->second].opcode != 0x1eu) return false;
    if (meta.endPc != meta.startPc + insns[sit->second].codeUnits) return false;
    const auto hit = pcToInsnIdx.find(meta.handlers[0].handlerPc);
    if (hit == pcToInsnIdx.end() || insns[hit->second].opcode != 0x0du) return false;  // move-exception
    const std::size_t nextIdx = hit->second + 1;
    if (nextIdx >= insns.size()) return false;
    const auto& nextInsn = insns[nextIdx];
    if (nextInsn.pc == meta.startPc) return true;
    if (nextInsn.opcode == 0x28u || nextInsn.opcode == 0x29u || nextInsn.opcode == 0x2au) {
      const int64_t tgt = static_cast<int64_t>(nextInsn.pc) + nextInsn.literal;
      return tgt == static_cast<int64_t>(meta.startPc);
    }
    return false;
  };

  // Insert dominance-preserving synthetic try-entry guard blocks so every catch
  // handler stays reachable through cfg-finalize & ssa-construct and can be
  // folded back into `try { ... } catch (...) { ... }` cleanly during AST lowering.
  uint64_t synthVa = static_cast<uint64_t>(code.insnsCodeUnits) + 0x10000u;
  std::unordered_map<uint32_t, BlockId> tryGuardForStartPc;
  for (const auto& meta : ctx.tryRegions) {
    if (meta.handlers.empty() || !pcToBlock.contains(meta.startPc)) continue;
    if (isSelfGuardingMonitorExitTry(meta)) continue;
    const BlockId tryBodyBlock = pcToBlock[meta.startPc];
    const BlockId guardBlock = fn->createBlock(synthVa++);

    // Chain multiple handlers for one try region via opaque `dex.may_throw(tryId, handlerIdx)`.
    BlockId cur = guardBlock;
    for (std::size_t hi = 0; hi < meta.handlers.size(); ++hi) {
      const BlockId handlerBlk = meta.handlers[hi].handlerBlock;
      if (!handlerBlk.valid()) continue;
      const BlockId fallNext = (hi + 1 < meta.handlers.size()) ? fn->createBlock(synthVa++) : tryBodyBlock;
      const ExprId args[2] = {fn->constant(Type::integer(32), meta.tryId),
                              fn->constant(Type::integer(32), static_cast<uint64_t>(hi))};
      const OpId predOp = fn->appendIntrinsic(cur, synthVa++, "dex.may_throw", Type::boolean(), args);
      fn->appendCondBranch(cur, synthVa++, fn->valueRef(fn->op(predOp).result), handlerBlk, fallNext);
      cur = fallNext;
    }
    if (cur != tryBodyBlock && fn->block(cur).empty()) {
      fn->appendBranch(cur, synthVa++, tryBodyBlock);
    }
    tryGuardForStartPc[meta.startPc] = guardBlock;
    if (meta.startPc == sortedLeaders.front()) {
      fn->setEntryBlock(guardBlock);
    }
  }

  auto resolveTarget = [&](uint32_t pc) -> BlockId {
    if (const auto git = tryGuardForStartPc.find(pc); git != tryGuardForStartPc.end()) {
      return git->second;
    }
    if (const auto bit = pcToBlock.find(pc); bit != pcToBlock.end()) {
      return bit->second;
    }
    return BlockId::invalid();
  };

  const Type u32 = Type::integer(32);
  const Type u64 = Type::integer(64);
  const Type f32 = Type::floating(32);
  const Type f64 = Type::floating(64);

  auto safeReg = [&](uint16_t r) noexcept -> RegId {
    return r < ctx.vRegs.size() ? ctx.vRegs[r] : ctx.vRegs[0];
  };
  auto read32 = [&](BlockId b, uint64_t va, uint16_t r) -> ExprId {
    return fn->valueRef(fn->appendReadReg(b, va, safeReg(r)));
  };
  auto write32 = [&](BlockId b, uint64_t va, uint16_t r, ExprId val) {
    fn->appendWriteReg(b, va, safeReg(r), val);
  };
  auto read64 = [&](BlockId b, uint64_t va, uint16_t r) -> ExprId {
    const ExprId lo = read32(b, va, r);
    const ExprId hi = read32(b, va, static_cast<uint16_t>(r + 1));
    return fn->concat(u64, hi, lo);
  };
  auto write64 = [&](BlockId b, uint64_t va, uint16_t r, ExprId val64) {
    write32(b, va, r, fn->cast(ExprOp::Trunc, u32, val64));
    const ExprId hi =
        fn->cast(ExprOp::Trunc, u32, fn->binary(ExprOp::ShrU, val64, fn->constant(u64, 32)));
    write32(b, va, static_cast<uint16_t>(r + 1), hi);
  };

  std::unordered_set<std::string> seenRefs;

  // Step 2: Lift every basic block's instructions.
  for (std::size_t bi = 0; bi < sortedLeaders.size(); ++bi) {
    const uint32_t startPc = sortedLeaders[bi];
    const uint32_t endPc =
        bi + 1 < sortedLeaders.size() ? sortedLeaders[bi + 1] : code.insnsCodeUnits;
    BlockId blk = pcToBlock[startPc];
    std::size_t idx = pcToInsnIdx[startPc];
    bool terminated = false;

    while (idx < insns.size() && insns[idx].pc < endPc && !terminated) {
      const DecodedInsn& insn = insns[idx++];
      if (insn.isPayload) continue;
      const uint64_t va = insn.pc;
      const uint8_t op = insn.opcode;

      switch (op) {
        case 0x00:  // nop
          fn->appendNop(blk, va);
          break;
        case 0x01: case 0x02: case 0x03:  // move*
        case 0x07: case 0x08: case 0x09:  // move-object*
          write32(blk, va, insn.regs[0], read32(blk, va, insn.regs[1]));
          break;
        case 0x04: case 0x05: case 0x06:  // move-wide*
          write64(blk, va, insn.regs[0], read64(blk, va, insn.regs[1]));
          break;
        case 0x0a: case 0x0c: {  // move-result / move-result-object
          const ExprId r = fn->valueRef(fn->appendReadReg(blk, va, ctx.retReg));
          write32(blk, va, insn.regs[0], fn->cast(ExprOp::Trunc, u32, r));
          break;
        }
        case 0x0b: {  // move-result-wide
          const ExprId r = fn->valueRef(fn->appendReadReg(blk, va, ctx.retReg));
          write64(blk, va, insn.regs[0], r);
          break;
        }
        case 0x0d: {  // move-exception
          const OpId exOp = fn->appendIntrinsic(blk, va, "dex.move_exception", u32, {});
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(exOp).result));
          break;
        }
        case 0x0e:  // return-void
          fn->appendReturn(blk, va);
          terminated = true;
          break;
        case 0x0f: case 0x11: {  // return / return-object
          const ExprId v = read32(blk, va, insn.regs[0]);
          const ExprId args[1] = {v};
          fn->appendIntrinsic(blk, va, "dex.return", Type::voidType(), args);
          fn->appendWriteReg(blk, va, ctx.retReg, fn->cast(ExprOp::ZExt, u64, v));
          fn->appendReturn(blk, va);
          terminated = true;
          break;
        }
        case 0x10: {  // return-wide
          const ExprId v = read64(blk, va, insn.regs[0]);
          const ExprId args[1] = {v};
          fn->appendIntrinsic(blk, va, "dex.return_wide", Type::voidType(), args);
          fn->appendWriteReg(blk, va, ctx.retReg, v);
          fn->appendReturn(blk, va);
          terminated = true;
          break;
        }
        case 0x12: case 0x13: case 0x14: case 0x15:  // const* (32-bit)
          write32(blk, va, insn.regs[0], fn->constant(u32, static_cast<uint32_t>(insn.literal)));
          break;
        case 0x16: case 0x17: case 0x18: case 0x19:  // const-wide*
          write64(blk, va, insn.regs[0], fn->constant(u64, static_cast<uint64_t>(insn.literal)));
          break;
        case 0x1a: case 0x1b: {  // const-string*
          const ExprId args[1] = {fn->constant(u32, insn.refIdx)};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.const_string", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x1c: {  // const-class
          const ExprId args[1] = {fn->constant(u32, insn.refIdx)};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.const_class", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x1d: {  // monitor-enter
          const ExprId args[1] = {read32(blk, va, insn.regs[0])};
          fn->appendIntrinsic(blk, va, "dex.monitor_enter", Type::voidType(), args);
          break;
        }
        case 0x1e: {  // monitor-exit
          const ExprId args[1] = {read32(blk, va, insn.regs[0])};
          fn->appendIntrinsic(blk, va, "dex.monitor_exit", Type::voidType(), args);
          break;
        }
        case 0x1f: {  // check-cast
          const ExprId args[2] = {read32(blk, va, insn.regs[0]), fn->constant(u32, insn.refIdx)};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.check_cast", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x20: {  // instance-of
          const ExprId args[2] = {read32(blk, va, insn.regs[1]), fn->constant(u32, insn.refIdx)};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.instance_of", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x21: {  // array-length
          const ExprId args[1] = {read32(blk, va, insn.regs[1])};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.array_length", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x22: {  // new-instance
          const ExprId args[1] = {fn->constant(u32, insn.refIdx)};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.new_instance", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x23: {  // new-array
          const ExprId args[2] = {fn->constant(u32, insn.refIdx), read32(blk, va, insn.regs[1])};
          const OpId id = fn->appendIntrinsic(blk, va, "dex.new_array", u32, args);
          write32(blk, va, insn.regs[0], fn->valueRef(fn->op(id).result));
          break;
        }
        case 0x24: case 0x25: {  // filled-new-array*
          std::vector<ExprId> args;
          args.push_back(fn->constant(u32, insn.refIdx));
          for (uint8_t k = 0; k < insn.regCount; ++k) {
            const uint16_t r = insn.isRange ? static_cast<uint16_t>(insn.regs[0] + k) : insn.regs[k];
            args.push_back(read32(blk, va, r));
          }
          const OpId id = fn->appendIntrinsic(blk, va, "dex.filled_new_array", u32, args);
          fn->appendWriteReg(blk, va, ctx.retReg,
                             fn->cast(ExprOp::ZExt, u64, fn->valueRef(fn->op(id).result)));
          break;
        }
        case 0x26: {  // fill-array-data
          const uint32_t payloadPc =
              static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
          const ExprId args[2] = {read32(blk, va, insn.regs[0]), fn->constant(u32, payloadPc)};
          fn->appendIntrinsic(blk, va, "dex.fill_array_data", Type::voidType(), args);
          break;
        }
        case 0x27: {  // throw
          const ExprId args[1] = {read32(blk, va, insn.regs[0])};
          fn->appendIntrinsic(blk, va, "dex.throw", Type::voidType(), args);
          fn->appendUnreachable(blk, va);
          terminated = true;
          break;
        }
        case 0x28: case 0x29: case 0x2a: {  // goto*
          const uint32_t tgtPc = static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
          const BlockId tgtBlk = resolveTarget(tgtPc);
          if (tgtBlk.valid()) {
            fn->appendBranch(blk, va, tgtBlk);
          } else {
            fn->appendUnimplemented(blk, va, "dex.bad_goto");
          }
          terminated = true;
          break;
        }
        case 0x2b: case 0x2c: {  // packed-switch / sparse-switch -> CondBranch case ladder
          const uint32_t payloadPc =
              static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal);
          const BlockId defaultBlk = resolveTarget(insn.pc + insn.codeUnits);
          std::vector<std::pair<int32_t, BlockId>> cases;
          if (op == 0x2b) {
            if (auto ps = decodePackedSwitch(insnsBytes, payloadPc); ps.hasValue()) {
              for (std::size_t ci = 0; ci < ps->targets.size(); ++ci) {
                const uint32_t tpc =
                    static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + ps->targets[ci]);
                const BlockId tb = resolveTarget(tpc);
                if (tb.valid()) {
                  cases.emplace_back(ps->firstKey + static_cast<int32_t>(ci), tb);
                }
              }
            }
          } else {
            if (auto ss = decodeSparseSwitch(insnsBytes, payloadPc); ss.hasValue()) {
              for (const auto& [key, rel] : ss->cases) {
                const uint32_t tpc = static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + rel);
                const BlockId tb = resolveTarget(tpc);
                if (tb.valid()) cases.emplace_back(key, tb);
              }
            }
          }
          if (cases.empty()) {
            if (defaultBlk.valid()) fn->appendBranch(blk, va, defaultBlk);
            else fn->appendUnimplemented(blk, va, "dex.empty_switch");
          } else {
            BlockId cur = blk;
            for (std::size_t ci = 0; ci < cases.size(); ++ci) {
              const BlockId nextBlk = (ci + 1 < cases.size()) ? fn->createBlock(synthVa++) : defaultBlk;
              // Re-read the switch key register inside each synthetic block so
              // Lifted/Local maturity's block-local value invariant always holds.
              const ExprId keyExpr = read32(cur, va, insn.regs[0]);
              const ExprId cond = fn->binary(
                  ExprOp::CmpEq, keyExpr, fn->constant(u32, static_cast<uint32_t>(cases[ci].first)));
              fn->appendCondBranch(cur, va, cond, cases[ci].second,
                                   nextBlk.valid() ? nextBlk : cases[ci].second);
              cur = nextBlk;
            }
          }
          terminated = true;
          break;
        }
        case 0x2d: case 0x2e: case 0x2f: case 0x30: case 0x31: {  // cmp*
          const bool wide = (op >= 0x2f);
          const ExprId a = wide ? read64(blk, va, insn.regs[1]) : read32(blk, va, insn.regs[1]);
          const ExprId b = wide ? read64(blk, va, insn.regs[2]) : read32(blk, va, insn.regs[2]);
          const ExprId gt = fn->binary(ExprOp::CmpLtS, b, a);  // a > b
          const ExprId lt = fn->binary(ExprOp::CmpLtS, a, b);
          const ExprId res = fn->select(
              gt, fn->constant(u32, 1),
              fn->select(lt, fn->constant(u32, static_cast<uint32_t>(-1)), fn->constant(u32, 0)));
          write32(blk, va, insn.regs[0], res);
          break;
        }
        case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: {  // if-cmp
          const ExprId a = read32(blk, va, insn.regs[0]);
          const ExprId b = read32(blk, va, insn.regs[1]);
          const ExprId cond = buildBranchCond(*fn, op, a, b);
          const BlockId tBlk =
              resolveTarget(static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal));
          const BlockId fBlk = resolveTarget(insn.pc + insn.codeUnits);
          if (tBlk.valid() && fBlk.valid()) {
            fn->appendCondBranch(blk, va, cond, tBlk, fBlk);
          } else {
            fn->appendUnimplemented(blk, va, "dex.bad_if");
          }
          terminated = true;
          break;
        }
        case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: {  // if-*z
          const ExprId a = read32(blk, va, insn.regs[0]);
          const ExprId cond = buildBranchCond(*fn, op, a, fn->constant(u32, 0));
          const BlockId tBlk =
              resolveTarget(static_cast<uint32_t>(static_cast<int64_t>(insn.pc) + insn.literal));
          const BlockId fBlk = resolveTarget(insn.pc + insn.codeUnits);
          if (tBlk.valid() && fBlk.valid()) {
            fn->appendCondBranch(blk, va, cond, tBlk, fBlk);
          } else {
            fn->appendUnimplemented(blk, va, "dex.bad_ifz");
          }
          terminated = true;
          break;
        }
        default: {
          // Array get/put (0x44..0x51)
          if (op >= 0x44 && op <= 0x4a) {
            const bool wide = (op == 0x45);
            const ExprId args[2] = {read32(blk, va, insn.regs[1]), read32(blk, va, insn.regs[2])};
            const OpId id = fn->appendIntrinsic(blk, va, wide ? "dex.aget_wide" : "dex.aget",
                                                wide ? u64 : u32, args);
            const ExprId v = fn->valueRef(fn->op(id).result);
            if (wide) write64(blk, va, insn.regs[0], v);
            else write32(blk, va, insn.regs[0], v);
          } else if (op >= 0x4b && op <= 0x51) {
            const bool wide = (op == 0x4c);
            const ExprId val =
                wide ? read64(blk, va, insn.regs[0]) : read32(blk, va, insn.regs[0]);
            const ExprId args[3] = {read32(blk, va, insn.regs[1]), read32(blk, va, insn.regs[2]),
                                    val};
            fn->appendIntrinsic(blk, va, "dex.aput", Type::voidType(), args);
          } else if (op >= 0x52 && op <= 0x58) {  // iget*
            const bool wide = (op == 0x53);
            if (auto fs = view.formatField(insn.refIdx); fs.hasValue()) {
              recordUniqueRef(ctx.memberReferences, seenRefs, std::move(*fs));
            }
            const ExprId args[2] = {read32(blk, va, insn.regs[1]), fn->constant(u32, insn.refIdx)};
            const OpId id = fn->appendIntrinsic(blk, va, wide ? "dex.iget_wide" : "dex.iget",
                                                wide ? u64 : u32, args);
            const ExprId v = fn->valueRef(fn->op(id).result);
            if (wide) write64(blk, va, insn.regs[0], v);
            else write32(blk, va, insn.regs[0], v);
          } else if (op >= 0x59 && op <= 0x5f) {  // iput*
            const bool wide = (op == 0x5a);
            if (auto fs = view.formatField(insn.refIdx); fs.hasValue()) {
              recordUniqueRef(ctx.memberReferences, seenRefs, std::move(*fs));
            }
            const ExprId val =
                wide ? read64(blk, va, insn.regs[0]) : read32(blk, va, insn.regs[0]);
            const ExprId args[3] = {read32(blk, va, insn.regs[1]), val,
                                    fn->constant(u32, insn.refIdx)};
            fn->appendIntrinsic(blk, va, "dex.iput", Type::voidType(), args);
          } else if (op >= 0x60 && op <= 0x66) {  // sget*
            const bool wide = (op == 0x61);
            if (auto fs = view.formatField(insn.refIdx); fs.hasValue()) {
              recordUniqueRef(ctx.memberReferences, seenRefs, std::move(*fs));
            }
            const ExprId args[1] = {fn->constant(u32, insn.refIdx)};
            const OpId id = fn->appendIntrinsic(blk, va, wide ? "dex.sget_wide" : "dex.sget",
                                                wide ? u64 : u32, args);
            const ExprId v = fn->valueRef(fn->op(id).result);
            if (wide) write64(blk, va, insn.regs[0], v);
            else write32(blk, va, insn.regs[0], v);
          } else if (op >= 0x67 && op <= 0x6d) {  // sput*
            const bool wide = (op == 0x68);
            if (auto fs = view.formatField(insn.refIdx); fs.hasValue()) {
              recordUniqueRef(ctx.memberReferences, seenRefs, std::move(*fs));
            }
            const ExprId val =
                wide ? read64(blk, va, insn.regs[0]) : read32(blk, va, insn.regs[0]);
            const ExprId args[2] = {val, fn->constant(u32, insn.refIdx)};
            fn->appendIntrinsic(blk, va, "dex.sput", Type::voidType(), args);
          } else if ((op >= 0x6e && op <= 0x72) || (op >= 0x74 && op <= 0x78)) {  // invoke-*
            if (auto ms = view.formatMethod(insn.refIdx); ms.hasValue()) {
              recordUniqueRef(ctx.memberReferences, seenRefs, std::move(*ms));
            }
            const bool isStaticInvoke = (op == 0x71 || op == 0x77);
            const bool isDirectInvoke = (op == 0x70 || op == 0x76);
            const bool isSuperInvoke = (op == 0x6f || op == 0x75);
            const std::string_view invName = isStaticInvoke   ? "dex.invoke_static"
                                             : isDirectInvoke ? "dex.invoke_direct"
                                             : isSuperInvoke  ? "dex.invoke_super"
                                                              : "dex.invoke_virtual";
            std::vector<ExprId> args;
            args.push_back(fn->constant(u32, insn.refIdx));
            // Respect wide parameter slots by inspecting the callee proto.
            auto calleeMid = view.methodId(insn.refIdx);
            std::vector<bool> wideFlags;
            std::string calleeRet = "V";
            if (calleeMid.hasValue()) {
              if (auto cp = view.protoId(calleeMid->protoIdx); cp.hasValue()) {
                if (auto cr = view.typeDescriptor(cp->returnTypeIdx); cr.hasValue()) {
                  calleeRet = *cr;
                }
                if (auto ptypes = view.protoParamTypeIds(*cp); ptypes.hasValue()) {
                  if (!isStaticInvoke) wideFlags.push_back(false);
                  for (const uint16_t pt : *ptypes) {
                    auto td = view.typeDescriptor(pt);
                    wideFlags.push_back(td.hasValue() && isWideDescriptor(*td));
                  }
                }
              }
            }
            uint8_t k = 0;
            std::size_t wfIdx = 0;
            while (k < insn.regCount) {
              const uint16_t r =
                  insn.isRange ? static_cast<uint16_t>(insn.regs[0] + k) : insn.regs[k];
              const bool isWideArg = wfIdx < wideFlags.size() && wideFlags[wfIdx];
              if (isWideArg && k + 1 < insn.regCount) {
                args.push_back(read64(blk, va, r));
                k = static_cast<uint8_t>(k + 2);
              } else {
                args.push_back(read32(blk, va, r));
                ++k;
              }
              ++wfIdx;
            }
            const bool retVoid = (calleeRet == "V");
            const bool retWide = isWideDescriptor(calleeRet);
            const Type resTy = retVoid ? Type::voidType() : (retWide ? u64 : u32);
            const OpId id = fn->appendIntrinsic(blk, va, invName, resTy, args);
            if (!retVoid) {
              const ExprId rv = fn->valueRef(fn->op(id).result);
              fn->appendWriteReg(blk, va, ctx.retReg,
                                 retWide ? rv : fn->cast(ExprOp::ZExt, u64, rv));
            }
          } else if (op >= 0x7b && op <= 0x8f) {  // unary & numeric casts
            const uint16_t dst = insn.regs[0];
            const uint16_t src = insn.regs[1];
            switch (op) {
              case 0x7b: write32(blk, va, dst, fn->unary(ExprOp::Neg, read32(blk, va, src))); break;
              case 0x7c: write32(blk, va, dst, fn->unary(ExprOp::Not, read32(blk, va, src))); break;
              case 0x7d: write64(blk, va, dst, fn->unary(ExprOp::Neg, read64(blk, va, src))); break;
              case 0x7e: write64(blk, va, dst, fn->unary(ExprOp::Not, read64(blk, va, src))); break;
              case 0x81: write64(blk, va, dst, fn->cast(ExprOp::SExt, u64, read32(blk, va, src))); break;
              case 0x84: write32(blk, va, dst, fn->cast(ExprOp::Trunc, u32, read64(blk, va, src))); break;
              case 0x8d:  // int-to-byte
                write32(blk, va, dst,
                        fn->cast(ExprOp::SExt, u32,
                                 fn->cast(ExprOp::Trunc, Type::integer(8), read32(blk, va, src))));
                break;
              case 0x8e:  // int-to-char
                write32(blk, va, dst, fn->binary(ExprOp::And, read32(blk, va, src), fn->constant(u32, 0xffffu)));
                break;
              case 0x8f:  // int-to-short
                write32(blk, va, dst,
                        fn->cast(ExprOp::SExt, u32,
                                 fn->cast(ExprOp::Trunc, Type::integer(16), read32(blk, va, src))));
                break;
              default: {
                const bool srcWide = (op == 0x80 || op == 0x85 || op == 0x86 || op == 0x8a || op == 0x8b || op == 0x8c);
                const bool dstWide = (op == 0x80 || op == 0x83 || op == 0x86 || op == 0x88 || op == 0x89 || op == 0x8b);
                const ExprId args[1] = {srcWide ? read64(blk, va, src) : read32(blk, va, src)};
                const OpId id = fn->appendIntrinsic(blk, va, opcodeInfo(op).mnemonic,
                                                    dstWide ? u64 : u32, args);
                const ExprId v = fn->valueRef(fn->op(id).result);
                if (dstWide) write64(blk, va, dst, v);
                else write32(blk, va, dst, v);
                break;
              }
            }
          } else if ((op >= 0x90 && op <= 0xcf)) {  // binary 3-reg & 2addr
            const bool is2Addr = (op >= 0xb0);
            const uint8_t base = is2Addr ? static_cast<uint8_t>(op - 0x20) : op;
            const uint16_t dst = insn.regs[0];
            const uint16_t rA = is2Addr ? insn.regs[0] : insn.regs[1];
            const uint16_t rB = is2Addr ? insn.regs[1] : insn.regs[2];
            auto mapBin = [](uint8_t rel) noexcept -> ExprOp {
              switch (rel) {
                case 0: return ExprOp::Add;
                case 1: return ExprOp::Sub;
                case 2: return ExprOp::Mul;
                case 3: return ExprOp::DivS;
                case 4: return ExprOp::RemS;
                case 5: return ExprOp::And;
                case 6: return ExprOp::Or;
                case 7: return ExprOp::Xor;
                case 8: return ExprOp::Shl;
                case 9: return ExprOp::ShrS;
                default: return ExprOp::ShrU;
              }
            };
            if (base <= 0x9a) {  // int
              const uint8_t rel = static_cast<uint8_t>(base - 0x90);
              ExprId rhs = read32(blk, va, rB);
              if (rel >= 8) rhs = fn->binary(ExprOp::And, rhs, fn->constant(u32, 31u));
              write32(blk, va, dst, fn->binary(mapBin(rel), read32(blk, va, rA), rhs));
            } else if (base <= 0xa5) {  // long
              const uint8_t rel = static_cast<uint8_t>(base - 0x9b);
              ExprId rhs = (rel >= 8)
                               ? fn->cast(ExprOp::ZExt, u64,
                                          fn->binary(ExprOp::And, read32(blk, va, rB),
                                                     fn->constant(u32, 63u)))
                               : read64(blk, va, rB);
              write64(blk, va, dst, fn->binary(mapBin(rel), read64(blk, va, rA), rhs));
            } else if (base <= 0xaa) {  // float
              const ExprId a = fn->cast(ExprOp::Bitcast, f32, read32(blk, va, rA));
              const ExprId b = fn->cast(ExprOp::Bitcast, f32, read32(blk, va, rB));
              const ExprId args[2] = {a, b};
              const OpId id = fn->appendIntrinsic(blk, va, opcodeInfo(base).mnemonic, f32, args);
              write32(blk, va, dst, fn->cast(ExprOp::Bitcast, u32, fn->valueRef(fn->op(id).result)));
            } else {  // double
              const ExprId a = fn->cast(ExprOp::Bitcast, f64, read64(blk, va, rA));
              const ExprId b = fn->cast(ExprOp::Bitcast, f64, read64(blk, va, rB));
              const ExprId args[2] = {a, b};
              const OpId id = fn->appendIntrinsic(blk, va, opcodeInfo(base).mnemonic, f64, args);
              write64(blk, va, dst, fn->cast(ExprOp::Bitcast, u64, fn->valueRef(fn->op(id).result)));
            }
          } else if (op >= 0xd0 && op <= 0xe2) {  // lit16 / lit8
            const uint8_t rel = op <= 0xd7 ? static_cast<uint8_t>(op - 0xd0)
                                           : static_cast<uint8_t>(op - 0xd8);
            const ExprId lhs = read32(blk, va, insn.regs[1]);
            const uint32_t imm =
                rel >= 8 ? (static_cast<uint32_t>(insn.literal) & 31u)
                         : static_cast<uint32_t>(insn.literal);
            const ExprId c = fn->constant(u32, imm);
            ExprId res;
            switch (rel) {
              case 0: res = fn->binary(ExprOp::Add, lhs, c); break;
              case 1: res = fn->binary(ExprOp::Sub, c, lhs); break;  // rsub-int: C - lhs
              case 2: res = fn->binary(ExprOp::Mul, lhs, c); break;
              case 3: res = fn->binary(ExprOp::DivS, lhs, c); break;
              case 4: res = fn->binary(ExprOp::RemS, lhs, c); break;
              case 5: res = fn->binary(ExprOp::And, lhs, c); break;
              case 6: res = fn->binary(ExprOp::Or, lhs, c); break;
              case 7: res = fn->binary(ExprOp::Xor, lhs, c); break;
              case 8: res = fn->binary(ExprOp::Shl, lhs, c); break;
              case 9: res = fn->binary(ExprOp::ShrS, lhs, c); break;
              default: res = fn->binary(ExprOp::ShrU, lhs, c); break;
            }
            write32(blk, va, insn.regs[0], res);
          } else {
            fn->appendUnimplemented(blk, va, opcodeInfo(op).mnemonic);
            terminated = true;
          }
          break;
        }
      }
    }

    if (!terminated) {
      const BlockId fall = resolveTarget(endPc);
      if (fall.valid()) {
        fn->appendBranch(blk, endPc, fall);
      } else {
        fn->appendReturn(blk, endPc);
      }
    }
  }

  fn->rebuildEdges();
  return LiftedDexMethod{std::move(fn), std::move(ctx)};
}

}  // namespace xdec::dex
