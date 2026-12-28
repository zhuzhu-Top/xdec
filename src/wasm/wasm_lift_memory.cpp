// WebAssembly local, global & linear memory opcode family lifter (`0x20..0x40`).
#include "wasm_internal.h"

#include <format>

namespace xdec::wasm::detail {

Result<void> WasmLiftContext::liftMemoryOp(Cursor& cur, uint8_t op, uint64_t va) {
  switch (op) {
      case 0x20: {  // local.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.get out of range");
        }
        stack.push_back(readTypedReg(curBlk, va, localRegs[idx], localTypes[idx]));
        break;
      }
      case 0x21: {  // local.set
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.set out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        writeTypedReg(curBlk, va, localRegs[idx], v);
        break;
      }
      case 0x22: {  // local.tee
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.tee out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        writeTypedReg(curBlk, va, localRegs[idx], v);
        stack.push_back(v);
        break;
      }
      case 0x23: {  // global.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= globalRegs.size()) {
          return err(DiagCode::BadFormat, "wasm global.get out of range");
        }
        if (globalMutable[idx]) {
          const il::ExprId gAddr = fn->constant(
              il::Type::integer(64),
              kWasmGlobalsBaseVa + static_cast<uint64_t>(idx) * kWasmGlobalSlotStride);
          stack.push_back(fn->valueRef(fn->appendLoad(curBlk, va, toIlType(globalTypes[idx]), gAddr)));
        } else {
          stack.push_back(readTypedReg(curBlk, va, globalRegs[idx], globalTypes[idx]));
        }
        break;
      }
      case 0x24: {  // global.set
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= globalRegs.size()) {
          return err(DiagCode::BadFormat, "wasm global.set out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        if (globalMutable[idx]) {
          const il::ExprId gAddr = fn->constant(
              il::Type::integer(64),
              kWasmGlobalsBaseVa + static_cast<uint64_t>(idx) * kWasmGlobalSlotStride);
          fn->appendStore(curBlk, va, toIlType(globalTypes[idx]), gAddr, v);
        } else {
          writeTypedReg(curBlk, va, globalRegs[idx], v);
        }
        break;
      }
      // Loads: 0x28..0x35
      case 0x28: case 0x29: case 0x2A: case 0x2B:
      case 0x2C: case 0x2D: case 0x2E: case 0x2F:
      case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId addr = makeAddr(va, idx, offset);
        il::Type memTy = il::Type::integer(32);
        il::Type resTy = il::Type::integer(32);
        bool signExt = false;
        switch (op) {
          case 0x28: memTy = il::Type::integer(32); resTy = memTy; break;
          case 0x29: memTy = il::Type::integer(64); resTy = memTy; break;
          case 0x2A: memTy = il::Type::floating(32); resTy = memTy; break;
          case 0x2B: memTy = il::Type::floating(64); resTy = memTy; break;
          case 0x2C: memTy = il::Type::integer(8); resTy = il::Type::integer(32); signExt = true; break;
          case 0x2D: memTy = il::Type::integer(8); resTy = il::Type::integer(32); break;
          case 0x2E: memTy = il::Type::integer(16); resTy = il::Type::integer(32); signExt = true; break;
          case 0x2F: memTy = il::Type::integer(16); resTy = il::Type::integer(32); break;
          case 0x30: memTy = il::Type::integer(8); resTy = il::Type::integer(64); signExt = true; break;
          case 0x31: memTy = il::Type::integer(8); resTy = il::Type::integer(64); break;
          case 0x32: memTy = il::Type::integer(16); resTy = il::Type::integer(64); signExt = true; break;
          case 0x33: memTy = il::Type::integer(16); resTy = il::Type::integer(64); break;
          case 0x34: memTy = il::Type::integer(32); resTy = il::Type::integer(64); signExt = true; break;
          case 0x35: memTy = il::Type::integer(32); resTy = il::Type::integer(64); break;
        }
        il::ExprId val = fn->valueRef(fn->appendLoad(curBlk, va, memTy, addr));
        if (memTy.bits() < resTy.bits()) {
          val = fn->cast(signExt ? il::ExprOp::SExt : il::ExprOp::ZExt, resTy, val);
        }
        stack.push_back(val);
        break;
      }
      // Stores: 0x36..0x3E
      case 0x36: case 0x37: case 0x38: case 0x39:
      case 0x3A: case 0x3B: case 0x3C: case 0x3D: case 0x3E: {
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId rawVal, pop());
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId addr = makeAddr(va, idx, offset);
        unsigned storeBits = 32;
        il::Type storeTy = il::Type::integer(32);
        switch (op) {
          case 0x36: storeBits = 32; storeTy = il::Type::integer(32); break;
          case 0x37: storeBits = 64; storeTy = il::Type::integer(64); break;
          case 0x38: storeBits = 32; storeTy = il::Type::floating(32); break;
          case 0x39: storeBits = 64; storeTy = il::Type::floating(64); break;
          case 0x3A: case 0x3C: storeBits = 8; storeTy = il::Type::integer(8); break;
          case 0x3B: case 0x3D: storeBits = 16; storeTy = il::Type::integer(16); break;
          case 0x3E: storeBits = 32; storeTy = il::Type::integer(32); break;
        }
        const il::ExprId val =
            fn->expr(rawVal).type.bits() > storeBits
                ? fn->cast(il::ExprOp::Trunc, storeTy, rawVal)
                : rawVal;
        fn->appendStore(curBlk, va, storeTy, addr, val);
        break;
      }
      case 0x3F: {  // memory.size
        XDEC_TRY(const uint32_t memIdx, cur.uleb32());
        (void)memIdx;
        const il::OpId id =
            fn->appendIntrinsic(curBlk, va, "wasm_memory_size", il::Type::integer(32), {});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      case 0x40: {  // memory.grow
        XDEC_TRY(const uint32_t memIdx, cur.uleb32());
        (void)memIdx;
        XDEC_TRY(const il::ExprId delta, pop());
        const il::OpId id = fn->appendIntrinsic(
            curBlk, va, "wasm_memory_grow", il::Type::integer(32), std::array{delta});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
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
