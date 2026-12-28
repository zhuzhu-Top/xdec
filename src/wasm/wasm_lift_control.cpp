// WebAssembly control-flow & call opcode family lifter (`0x00..0x1B`).
#include "wasm_internal.h"

#include <algorithm>
#include <format>

namespace xdec::wasm::detail {

Result<void> WasmLiftContext::liftControlOp(Cursor& cur, uint8_t op, uint64_t va) {
  switch (op) {
      case 0x00:  // unreachable
        fn->appendUnreachable(curBlk, va);
        unreachable = true;
        break;
      case 0x01:  // nop
        break;
      case 0x02:    // block
      case 0x03: {  // loop
        XDEC_TRY(const int64_t bt, cur.sleb64());
        XDEC_TRY(auto resTypes, decodeBlockType(bt));
        auto resRegs = allocResultRegs(resTypes);
        auto saved = spillStack(va);
        const il::BlockId bodyB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        ensureTerminated(curBlk, va, bodyB);
        curBlk = bodyB;
        reloadStack(va, saved);
        ctrl.push_back(ControlFrame{
            op == 0x03 ? ControlFrame::Kind::Loop : ControlFrame::Kind::Block,
            bodyB, {}, exitB, false, stack.size(), std::move(resTypes), std::move(resRegs),
            std::move(saved)});
        break;
      }
      case 0x04: {  // if
        XDEC_TRY(const int64_t bt, cur.sleb64());
        XDEC_TRY(auto resTypes, decodeBlockType(bt));
        auto resRegs = allocResultRegs(resTypes);
        XDEC_TRY(const il::ExprId cond, pop());
        const il::ExprId cond1 =
            fn->binary(il::ExprOp::CmpNe, cond, fn->constant(fn->expr(cond).type, 0));
        auto saved = spillStack(va);
        const il::BlockId thenB = fn->createBlock(nextSynthVa++);
        const il::BlockId elseB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, thenB, elseB);
        curBlk = thenB;
        reloadStack(va, saved);
        ctrl.push_back(ControlFrame{ControlFrame::Kind::If, thenB, elseB, exitB, false,
                                    stack.size(), std::move(resTypes), std::move(resRegs),
                                    std::move(saved)});
        break;
      }
      case 0x0C: {  // br depth
        XDEC_TRY(const uint32_t depth, cur.uleb32());
        if (depth >= ctrl.size()) {
          return err(DiagCode::BadFormat, "wasm br depth out of range");
        }
        const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depth];
        XDEC_TRY_VOID(emitBranchResults(tgt, va, false));
        const il::BlockId dest =
            tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
        fn->appendBranch(curBlk, va, dest);
        unreachable = true;
        break;
      }
      case 0x0D: {  // br_if depth
        XDEC_TRY(const uint32_t depth, cur.uleb32());
        if (depth >= ctrl.size()) {
          return err(DiagCode::BadFormat, "wasm br_if depth out of range");
        }
        XDEC_TRY(const il::ExprId cond, pop());
        const il::ExprId cond1 =
            fn->binary(il::ExprOp::CmpNe, cond, fn->constant(fn->expr(cond).type, 0));
        const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depth];
        XDEC_TRY_VOID(emitBranchResults(tgt, va, true));
        auto saved = spillStack(va);
        const il::BlockId taken =
            tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
        const il::BlockId fall = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, taken, fall);
        curBlk = fall;
        reloadStack(va, saved);
        break;
      }
      case 0x0E: {  // br_table
        XDEC_TRY(const uint32_t count, cur.uleb32());
        std::vector<uint32_t> depths;
        depths.reserve(count + 1);
        for (uint32_t i = 0; i <= count; ++i) {
          XDEC_TRY(const uint32_t d, cur.uleb32());
          if (d >= ctrl.size()) {
            return err(DiagCode::BadFormat, "wasm br_table depth out of range");
          }
          depths.push_back(d);
        }
        XDEC_TRY(const il::ExprId idx, pop());
        const ControlFrame& defTgt = ctrl[ctrl.size() - 1 - depths.back()];
        XDEC_TRY_VOID(emitBranchResults(defTgt, va, true));
        const il::BlockId defDest =
            defTgt.kind == ControlFrame::Kind::Loop ? defTgt.headerBlk : defTgt.exitBlk;

        // Filter out cases that jump to the same block as `defDest` to avoid
        // redundant compare blocks in large VM dispatchers.
        std::vector<std::pair<uint32_t, il::BlockId>> nonDefaultCases;
        nonDefaultCases.reserve(count);
        for (uint32_t i = 0; i < count; ++i) {
          const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depths[i]];
          const il::BlockId taken =
              tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
          if (taken != defDest) {
            nonDefaultCases.emplace_back(i, taken);
          }
        }

        if (nonDefaultCases.empty()) {
          fn->appendBranch(curBlk, va, defDest);
          unreachable = true;
          break;
        }

        il::RegId idxReg{};
        if (nonDefaultCases.size() > 1) {
          if (fn->expr(idx).op == il::ExprOp::Value) {
            const il::ValueId vid{static_cast<uint32_t>(fn->expr(idx).immediate)};
            if (fn->hasValue(vid)) {
              const il::OpId defId = fn->value(vid).definition;
              if (defId.valid() && fn->op(defId).code == il::OpCode::ReadReg) {
                idxReg = fn->op(defId).reg();
              }
            }
          }
          if (!idxReg.valid()) {
            idxReg = rf.add(std::format("blk_{}", nextTempIdx++), 32, il::RegClass::General);
            fn->appendWriteReg(curBlk, va, idxReg, idx);
          }
        }

        // Emit a balanced binary search tree (depth O(log N)) so both
        // `decompileFromIL` and `devirt::Specializer` scale cleanly to
        // large 500+ case WASM `br_table` dispatchers.
        auto emitDispatchTree = [&](auto&& self, il::BlockId blk, std::size_t lo, std::size_t hi,
                                    bool firstNode) -> void {
          const il::ExprId curIdx = (firstNode || !idxReg.valid())
                                        ? idx
                                        : fn->valueRef(fn->appendReadReg(blk, va, idxReg));
          if (hi - lo == 1) {
            const auto [caseVal, taken] = nonDefaultCases[lo];
            const il::ExprId cmp = fn->binary(il::ExprOp::CmpEq, curIdx,
                                              fn->constant(il::Type::integer(32), caseVal));
            fn->appendCondBranch(blk, va, cmp, taken, defDest);
            return;
          }
          const std::size_t mid = lo + (hi - lo) / 2;
          const uint32_t pivot = nonDefaultCases[mid].first;
          const il::BlockId leftBlk = fn->createBlock(nextSynthVa++);
          const il::BlockId rightBlk = fn->createBlock(nextSynthVa++);
          const il::ExprId cmp =
              fn->binary(il::ExprOp::CmpLtU, curIdx, fn->constant(il::Type::integer(32), pivot));
          fn->appendCondBranch(blk, va, cmp, leftBlk, rightBlk);
          self(self, leftBlk, lo, mid, false);
          self(self, rightBlk, mid, hi, false);
        };
        emitDispatchTree(emitDispatchTree, curBlk, 0, nonDefaultCases.size(), true);
        unreachable = true;
        break;
      }
      case 0x0F: {  // return
        XDEC_TRY_VOID(emitBranchResults(ctrl[0], va, false));
        fn->appendBranch(curBlk, va, funcExit);
        unreachable = true;
        break;
      }
      case 0x10: {  // call funcIdx
        XDEC_TRY(const uint32_t calleeIdx, cur.uleb32());
        const FuncType* calleeSig = module.funcTypeForGlobalIndex(calleeIdx);
        if (calleeSig == nullptr) {
          return err(DiagCode::BadFormat,
                     std::format("wasm call target {} has no type", calleeIdx));
        }
        std::vector<il::ExprId> args(calleeSig->params.size());
        for (std::size_t i = calleeSig->params.size(); i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        for (std::size_t i = 0; i < args.size(); ++i) {
          writeCallArg(va, i, args[i]);
        }
        const il::Type callRetTy =
            calleeSig->results.empty() ? il::Type::voidType() : il::Type::integer(64);
        const il::OpId callId = fn->appendCall(
            curBlk, va, fn->constant(il::Type::integer(64), funcVaForGlobalIndex(calleeIdx)),
            callRetTy);
        if (!calleeSig->results.empty()) {
          il::ExprId rv = fn->valueRef(fn->resultOf(callId));
          const ValType rvt = calleeSig->results[0];
          if (rvt == ValType::I32) {
            rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv);
          } else if (rvt == ValType::F32) {
            rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(32),
                          fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv));
          } else if (rvt == ValType::F64) {
            rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), rv);
          } else if (rvt == ValType::V128) {
            rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rv);
          }
          stack.push_back(rv);
        }
        break;
      }
      case 0x11: {  // call_indirect typeIdx, tableIdx
        XDEC_TRY(const uint32_t typeIdx, cur.uleb32());
        XDEC_TRY(const uint32_t tableIdx, cur.uleb32());
        if (typeIdx >= module.types.size()) {
          return err(DiagCode::BadFormat, "wasm call_indirect typeIdx out of range");
        }
        const FuncType& calleeSig = module.types[typeIdx];
        XDEC_TRY(const il::ExprId tableSlot, pop());
        std::vector<il::ExprId> args(calleeSig.params.size());
        for (std::size_t i = calleeSig.params.size(); i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        const il::Type resTy =
            calleeSig.results.empty() ? il::Type::voidType() : toIlType(calleeSig.results[0]);

        std::optional<uint32_t> resolvedFuncIdx;
        if (fn->expr(tableSlot).op == il::ExprOp::Const) {
          const uint64_t slot = fn->expr(tableSlot).immediate;
          for (const auto& elem : module.elements) {
            if (elem.tableIndex == tableIdx && slot >= elem.offset &&
                slot - elem.offset < elem.funcIndices.size()) {
              resolvedFuncIdx = elem.funcIndices[slot - elem.offset];
              break;
            }
          }
        }

        if (resolvedFuncIdx.has_value()) {
          const uint32_t calleeIdx = *resolvedFuncIdx;
          for (std::size_t i = 0; i < args.size(); ++i) {
            writeCallArg(va, i, args[i]);
          }
          const il::Type callRetTy =
              calleeSig.results.empty() ? il::Type::voidType() : il::Type::integer(64);
          const il::OpId callId = fn->appendCall(
              curBlk, va, fn->constant(il::Type::integer(64), funcVaForGlobalIndex(calleeIdx)),
              callRetTy);
          if (!calleeSig.results.empty()) {
            il::ExprId rv = fn->valueRef(fn->resultOf(callId));
            const ValType rvt = calleeSig.results[0];
            if (rvt == ValType::I32) {
              rv = fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv);
            } else if (rvt == ValType::F32) {
              rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(32),
                            fn->cast(il::ExprOp::Trunc, il::Type::integer(32), rv));
            } else if (rvt == ValType::F64) {
              rv = fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), rv);
            } else if (rvt == ValType::V128) {
              rv = fn->cast(il::ExprOp::ZExt, il::Type::integer(128), rv);
            }
            stack.push_back(rv);
          }
        } else {
          args.insert(args.begin(), tableSlot);
          const il::OpId opId = fn->appendIntrinsic(curBlk, va, "wasm_call_indirect", resTy, args);
          if (!calleeSig.results.empty()) {
            stack.push_back(fn->valueRef(fn->resultOf(opId)));
          }
        }
        break;
      }
      case 0x1A: {  // drop
        XDEC_TRY(const auto dropped, pop());
        (void)dropped;
        break;
      }
      case 0x1B:  // select
      case 0x1C: {  // select t*
        if (op == 0x1C) {
          XDEC_TRY(const uint32_t n, cur.uleb32());
          XDEC_TRY_VOID(cur.skip(n));
        }
        XDEC_TRY(const il::ExprId c, pop());
        XDEC_TRY(const il::ExprId v2, pop());
        XDEC_TRY(const il::ExprId v1, pop());
        const il::ExprId cond1 = fn->binary(il::ExprOp::CmpNe, c, fn->constant(fn->expr(c).type, 0));
        stack.push_back(fn->select(cond1, v1, v2));
        break;
      }
    default:
      fn->appendUnimplemented(curBlk, va, std::format("wasm.op_{:02x}", op));
      unreachable = true;
      break;
  }
  return ok();
}

}  // namespace xdec::wasm::detail
