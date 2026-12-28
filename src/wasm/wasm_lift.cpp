// WebAssembly function lifter entry point & WasmLiftContext stack/control management.
#include "wasm_internal.h"

#include <algorithm>
#include <format>
#include <memory>
#include <utility>
#include <vector>

namespace xdec::wasm {

namespace detail {

Result<std::vector<ValType>> WasmLiftContext::decodeBlockType(int64_t bt) const {
  if (bt == -64) {  // 0x40 void
    return std::vector<ValType>{};
  }
  if (bt < 0) {
    return std::vector<ValType>{static_cast<ValType>(bt & 0x7F)};
  }
  const auto tidx = static_cast<uint32_t>(bt);
  if (tidx >= module.types.size()) {
    return err(DiagCode::BadFormat, "wasm blocktype index out of range");
  }
  return module.types[tidx].results;
}

std::vector<il::RegId> WasmLiftContext::allocResultRegs(const std::vector<ValType>& resTypes) {
  std::vector<il::RegId> regs;
  regs.reserve(resTypes.size());
  for (const ValType vt : resTypes) {
    regs.push_back(rf.add(std::format("blk_{}", nextTempIdx++), bitsOf(vt), regClassOf(vt)));
  }
  return regs;
}

Result<il::ExprId> WasmLiftContext::pop() {
  if (stack.empty()) {
    return err(DiagCode::LiftFailure, "wasm operand stack underflow");
  }
  const il::ExprId e = stack.back();
  stack.pop_back();
  return e;
}

void WasmLiftContext::ensureTerminated(il::BlockId blk, uint64_t va, il::BlockId target) {
  const il::Block& b = fn->block(blk);
  if (b.ops.empty() || !fn->op(b.ops.back()).isTerminator()) {
    fn->appendBranch(blk, va, target);
  }
}

void WasmLiftContext::writeTypedReg(il::BlockId blk, uint64_t va, il::RegId reg, il::ExprId val) {
  const il::Type ty = fn->expr(val).type;
  if (ty.kind() == il::TypeKind::Float) {
    val = fn->cast(il::ExprOp::Bitcast, il::Type::integer(ty.bits()), val);
  }
  fn->appendWriteReg(blk, va, reg, val);
}

il::ExprId WasmLiftContext::readTypedReg(il::BlockId blk, uint64_t va, il::RegId reg, ValType vt) {
  il::ExprId v = fn->valueRef(fn->appendReadReg(blk, va, reg));
  if (vt == ValType::F32 || vt == ValType::F64) {
    v = fn->cast(il::ExprOp::Bitcast, toIlType(vt), v);
  }
  return v;
}

ValType WasmLiftContext::valTypeOfIl(il::Type ty) noexcept {
  if (ty.kind() == il::TypeKind::Float) {
    return ty.bits() == 32 ? ValType::F32 : ValType::F64;
  }
  if (ty.bits() == 128) return ValType::V128;
  return ty.bits() == 64 ? ValType::I64 : ValType::I32;
}

std::vector<SavedSlot> WasmLiftContext::spillStack(uint64_t va) {
  std::vector<SavedSlot> slots;
  slots.reserve(stack.size());
  for (const il::ExprId e : stack) {
    if (fn->expr(e).op == il::ExprOp::Const) {
      slots.push_back(SavedSlot{il::RegId{}, valTypeOfIl(fn->expr(e).type)});
      continue;
    }
    const ValType vt = valTypeOfIl(fn->expr(e).type);
    const il::RegId reg = rf.add(std::format("stk_{}", nextTempIdx++), bitsOf(vt), regClassOf(vt));
    writeTypedReg(curBlk, va, reg, e);
    slots.push_back(SavedSlot{reg, vt});
  }
  return slots;
}

void WasmLiftContext::reloadStack(uint64_t va, const std::vector<SavedSlot>& slots) {
  for (std::size_t i = 0; i < slots.size() && i < stack.size(); ++i) {
    if (slots[i].reg.valid()) {
      stack[i] = readTypedReg(curBlk, va, slots[i].reg, slots[i].type);
    }
  }
}

Result<void> WasmLiftContext::emitBranchResults(const ControlFrame& tgt, uint64_t va, bool peek) {
  if (tgt.kind == ControlFrame::Kind::Loop) {
    return ok();
  }
  if (tgt.kind == ControlFrame::Kind::Func) {
    const std::size_t n = retRegs.size();
    if (n > 0 && stack.size() >= n) {
      const std::size_t base = stack.size() - n;
      for (std::size_t i = 0; i < n; ++i) {
        il::ExprId rv = stack[base + i];
        const il::Type rty = fn->expr(rv).type;
        if (rty.kind() == il::TypeKind::Float) {
          rv = fn->cast(il::ExprOp::Bitcast, il::Type::integer(rty.bits()), rv);
        }
        if (fn->expr(rv).type.bits() < 64) {
          rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), rv);
        } else if (fn->expr(rv).type.bits() > 64) {
          rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(64), rv);
        }
        fn->appendWriteReg(curBlk, va, retRegs[i], rv);
      }
      if (!peek) {
        stack.resize(base);
      }
    }
    return ok();
  }
  const std::size_t n = tgt.resultRegs.size();
  if (n == 0) {
    return ok();
  }
  if (stack.size() < n) {
    return err(DiagCode::LiftFailure, "wasm stack underflow on branch result");
  }
  const std::size_t base = stack.size() - n;
  for (std::size_t i = 0; i < n; ++i) {
    writeTypedReg(curBlk, va, tgt.resultRegs[i], stack[base + i]);
  }
  if (!peek) {
    stack.resize(base);
  }
  return ok();
}

il::ExprId WasmLiftContext::makeAddr(uint64_t va, il::ExprId idx, uint32_t offset) {
  const il::ExprId base = fn->valueRef(fn->appendReadReg(curBlk, va, memBase));
  const il::ExprId idx64 = fn->expr(idx).type.bits() == 64
                               ? idx
                               : fn->cast(il::ExprOp::ZExt, il::Type::integer(64), idx);
  const il::ExprId sum = fn->binary(il::ExprOp::Add, base, idx64);
  return offset == 0 ? sum
                     : fn->binary(il::ExprOp::Add, sum, fn->constant(il::Type::integer(64), offset));
}

il::RegId WasmLiftContext::getCallArgReg(std::size_t idx) {
  while (callArgRegs.size() <= idx) {
    callArgRegs.push_back(rf.add(std::format("arg{}", callArgRegs.size()), 64, il::RegClass::General));
  }
  return callArgRegs[idx];
}

void WasmLiftContext::writeCallArg(uint64_t va, std::size_t idx, il::ExprId val) {
  const il::Type ty = fn->expr(val).type;
  if (ty.kind() == il::TypeKind::Float) {
    val = fn->cast(il::ExprOp::Bitcast, il::Type::integer(ty.bits()), val);
  }
  if (fn->expr(val).type.bits() < 64) {
    val = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), val);
  } else if (fn->expr(val).type.bits() > 64) {
    val = fn->cast(il::ExprOp::Trunc, il::Type::integer(64), val);
  }
  fn->appendWriteReg(curBlk, va, getCallArgReg(idx), val);
}

}  // namespace detail

using namespace detail;

Result<WasmLiftedFunction> liftFunction(const WasmModule& module, std::size_t functionIndex,
                                        uint64_t memBaseVa) {
  if (functionIndex >= module.functions.size()) {
    return err(DiagCode::BadFormat, "wasm function index out of range");
  }
  const WasmFunctionBody& body = module.functions[functionIndex];
  if (body.typeIndex >= module.types.size()) {
    return err(DiagCode::BadFormat, "wasm function type index out of range");
  }
  const FuncType& sig = module.types[body.typeIndex];

  auto rfPtr = std::make_unique<il::RegisterFile>();
  il::RegisterFile& rf = *rfPtr;

  // ABI argument registers (`p0..pN`) are kept separate from private WASM
  // parameter locals (`loc_p0..loc_pN`) and uniformly typed as 64-bit slots so
  // outgoing `call` ops never clobber caller locals or clash in bit-width.
  std::vector<il::RegId> abiArgRegs;
  std::vector<il::RegId> localRegs;
  std::vector<ValType> localTypes;
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    localTypes.push_back(sig.params[i]);
    abiArgRegs.push_back(rf.add(std::format("p{}", i), 64, il::RegClass::General));
    localRegs.push_back(
        rf.add(std::format("loc_p{}", i), bitsOf(sig.params[i]), regClassOf(sig.params[i])));
  }
  for (std::size_t i = 0; i < body.extraLocals.size(); ++i) {
    localTypes.push_back(body.extraLocals[i]);
    localRegs.push_back(
        rf.add(std::format("l{}", i), bitsOf(body.extraLocals[i]), regClassOf(body.extraLocals[i])));
  }

  std::vector<il::RegId> globalRegs;
  std::vector<ValType> globalTypes;
  std::vector<bool> globalMutable;
  for (const auto& imp : module.imports) {
    if (imp.kind == 0x03) {
      const std::size_t gIdx = globalRegs.size();
      globalTypes.push_back(imp.globalType);
      globalMutable.push_back(imp.globalMutable);
      globalRegs.push_back(
          rf.add(std::format("g{}", gIdx), bitsOf(imp.globalType), regClassOf(imp.globalType)));
    }
  }
  for (std::size_t i = 0; i < module.globals.size(); ++i) {
    const std::size_t gIdx = globalRegs.size();
    globalTypes.push_back(module.globals[i].type);
    globalMutable.push_back(module.globals[i].isMutable);
    globalRegs.push_back(rf.add(std::format("g{}", gIdx), bitsOf(module.globals[i].type),
                                regClassOf(module.globals[i].type)));
  }

  std::vector<il::RegId> retRegs;
  for (std::size_t i = 0; i < sig.results.size(); ++i) {
    retRegs.push_back(rf.add(std::format("ret{}", i), 64, il::RegClass::General));
  }
  const il::RegId memBase = rf.add("mem_base", 64, il::RegClass::General);

  // Outgoing call argument registers share `abiArgRegs` (`p0..pN`, plus `argK` on demand).
  std::vector<il::RegId> callArgRegs = abiArgRegs;

  const uint64_t baseVa = funcVaForGlobalIndex(body.funcIndex);
  auto fn = std::make_unique<il::Function>(Arch::Wasm32, rf, baseVa);
  fn->setMaturity(il::Maturity::Cfg);

  il::BlockId curBlk = fn->createBlock(baseVa);
  fn->setEntryBlock(curBlk);

  // Copy incoming 64-bit ABI argument registers into private WASM parameter locals.
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    il::ExprId rawArg = fn->valueRef(fn->appendReadReg(curBlk, baseVa, abiArgRegs[i]));
    const ValType vt = sig.params[i];
    if (vt == ValType::I32 || vt == ValType::F32) {
      rawArg = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rawArg);
    } else if (vt == ValType::V128) {
      rawArg = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rawArg);
    }
    fn->appendWriteReg(curBlk, baseVa, localRegs[i], rawArg);
  }

  // Bind mem_base to memBaseVa so constant-folding and LayeredByteReader resolve static offsets.
  fn->appendWriteReg(curBlk, baseVa, memBase, fn->constant(il::Type::integer(64), memBaseVa));

  // Zero-initialize declared non-parameter locals per WASM semantics.
  // Register storage is integer-typed in RegisterFile; float locals bitcast on read/write.
  for (std::size_t i = sig.params.size(); i < localRegs.size(); ++i) {
    const il::Type ty = il::Type::integer(bitsOf(localTypes[i]));
    fn->appendWriteReg(curBlk, baseVa, localRegs[i], fn->constant(ty, 0));
  }

  // Pre-scan outgoing call arity or initialize extra call argument registers on demand
  // so SSA never treats unused high-index call slots as caller function parameters.
  std::size_t maxOutgoingArgs = sig.params.size();
  {
    Cursor scan(body.code);
    while (!scan.eof()) {
      const auto sop = scan.u8();
      if (!sop) break;
      if (*sop == 0x10) {
        if (const auto cidx = scan.uleb32()) {
          if (const FuncType* ft = module.funcTypeForGlobalIndex(*cidx)) {
            maxOutgoingArgs = std::max(maxOutgoingArgs, ft->params.size());
          }
        }
      } else if (*sop == 0x11) {
        if (const auto tidx = scan.uleb32()) {
          (void)scan.uleb32();
          if (*tidx < module.types.size()) {
            maxOutgoingArgs = std::max(maxOutgoingArgs, module.types[*tidx].params.size());
          }
        }
      } else if (*sop == 0x02 || *sop == 0x03 || *sop == 0x04) {
        (void)scan.sleb64();
      } else if (*sop != 0x05 && *sop != 0x0B && *sop != 0x00 && *sop != 0x01 && *sop != 0x0F &&
                 *sop != 0x1A && *sop != 0x1B) {
        if (!skipDeadImmediate(scan, *sop)) break;
      }
    }
  }
  for (std::size_t i = sig.params.size(); i < maxOutgoingArgs; ++i) {
    const il::RegId reg = rf.add(std::format("arg{}", i), 64, il::RegClass::General);
    callArgRegs.push_back(reg);
    fn->appendWriteReg(curBlk, baseVa, reg, fn->constant(il::Type::integer(64), 0));
  }

  // Initialize immutable defined globals with known constant initializers.
  for (std::size_t i = 0; i < module.globals.size(); ++i) {
    const auto& g = module.globals[i];
    if (!g.isMutable && g.hasInitValue) {
      const il::RegId reg = globalRegs[module.numImportedGlobals + i];
      fn->appendWriteReg(curBlk, baseVa, reg,
                         fn->constant(il::Type::integer(bitsOf(g.type)), g.initValue));
    }
  }

  WasmLiftContext ctx{module, rf, fn.get(), baseVa, memBase, curBlk,
                      fn->createBlock(baseVa + 0xFFFF0ULL),
                      std::move(localRegs), std::move(localTypes),
                      std::move(globalRegs), std::move(globalTypes), std::move(globalMutable),
                      std::move(retRegs), std::move(callArgRegs),
                      {}, {}, false, baseVa + 0x800, 0};
  ctx.ctrl.push_back(ControlFrame{ControlFrame::Kind::Func, curBlk, {}, ctx.funcExit, false, 0,
                                  sig.results, {}, {}});

  Cursor cur(body.code);
  while (!cur.eof()) {
    const uint64_t va = baseVa + cur.pos();
    XDEC_TRY(const uint8_t op, cur.u8());

    if (op == 0x0B) {  // end
      if (ctx.ctrl.empty()) {
        return err(DiagCode::BadFormat, "unexpected wasm end opcode");
      }
      const ControlFrame frame = ctx.ctrl.back();
      ctx.ctrl.pop_back();
      if (frame.kind == ControlFrame::Kind::Func) {
        if (!ctx.unreachable) {
          XDEC_TRY_VOID(ctx.emitBranchResults(frame, va, false));
          ctx.ensureTerminated(ctx.curBlk, va, ctx.funcExit);
        }
        ctx.curBlk = ctx.funcExit;
        fn->appendReturn(ctx.funcExit, va);
        break;
      }
      if (!ctx.unreachable) {
        XDEC_TRY_VOID(ctx.emitBranchResults(frame, va, false));
        ctx.ensureTerminated(ctx.curBlk, va, frame.exitBlk);
      }
      if (frame.kind == ControlFrame::Kind::If && !frame.hasElse) {
        ctx.ensureTerminated(frame.elseBlk, va, frame.exitBlk);
      }
      ctx.curBlk = frame.exitBlk;
      ctx.stack.resize(frame.stackHeight);
      ctx.reloadStack(va, frame.savedStack);
      for (std::size_t i = 0; i < frame.resultRegs.size(); ++i) {
        ctx.stack.push_back(ctx.readTypedReg(ctx.curBlk, va, frame.resultRegs[i], frame.resultTypes[i]));
      }
      ctx.unreachable = false;
      continue;
    }

    if (op == 0x05) {  // else
      if (ctx.ctrl.empty() || ctx.ctrl.back().kind != ControlFrame::Kind::If) {
        return err(DiagCode::BadFormat, "wasm else without matching if");
      }
      ControlFrame& frame = ctx.ctrl.back();
      if (!ctx.unreachable) {
        XDEC_TRY_VOID(ctx.emitBranchResults(frame, va, false));
        ctx.ensureTerminated(ctx.curBlk, va, frame.exitBlk);
      }
      frame.hasElse = true;
      ctx.curBlk = frame.elseBlk;
      ctx.stack.resize(frame.stackHeight);
      ctx.reloadStack(va, frame.savedStack);
      ctx.unreachable = false;
      continue;
    }

    if (ctx.unreachable) {
      if (op == 0x02 || op == 0x03 || op == 0x04) {
        XDEC_TRY(const int64_t bt, cur.sleb64());
        (void)bt;
        const il::BlockId exitB = fn->createBlock(ctx.nextSynthVa++);
        ctx.ctrl.push_back(ControlFrame{ControlFrame::Kind::Block, exitB, {}, exitB, false,
                                        ctx.stack.size(), {}, {}, {}});
      } else {
        XDEC_TRY_VOID(skipDeadImmediate(cur, op));
      }
      continue;
    }

    if (op <= 0x1B) {
      XDEC_TRY_VOID(ctx.liftControlOp(cur, op, va));
    } else if (op <= 0x40) {
      XDEC_TRY_VOID(ctx.liftMemoryOp(cur, op, va));
    } else {
      XDEC_TRY_VOID(ctx.liftNumericOp(cur, op, va));
    }
  }

  fn->rebuildEdges();

  analysis::AbiSpec abi;
  abi.name = "wasm32";
  abi.pointerBits = 64;
  abi.intArgRegs = std::move(ctx.callArgRegs);
  for (std::size_t i = 0; i < ctx.retRegs.size(); ++i) {
    abi.intRetRegs.push_back(ctx.retRegs[i]);
  }
  abi.calleeSavedRegs = ctx.localRegs;
  abi.calleeSavedRegs.insert(abi.calleeSavedRegs.end(), ctx.globalRegs.begin(), ctx.globalRegs.end());
  abi.calleeSavedRegs.push_back(memBase);

  WasmLiftedFunction out;
  out.registers = std::move(rfPtr);
  out.function = std::move(fn);
  out.abi = std::move(abi);
  out.name = module.funcName(body.funcIndex);
  out.memBaseVa = memBaseVa;
  return out;
}

}  // namespace xdec::wasm
