// WebAssembly numeric, conversion, saturating, bulk-memory & SIMD opcode family lifter (`0x41..0xFD`).
#include "wasm_internal.h"

#include <cstring>
#include <format>

namespace xdec::wasm::detail {

Result<void> WasmLiftContext::liftNumericOp(Cursor& cur, uint8_t op, uint64_t va) {
  switch (op) {
      case 0x41: {  // i32.const
        XDEC_TRY(const int64_t imm, cur.sleb64());
        stack.push_back(fn->constant(il::Type::integer(32), static_cast<uint32_t>(imm)));
        break;
      }
      case 0x42: {  // i64.const
        XDEC_TRY(const int64_t imm, cur.sleb64());
        stack.push_back(fn->constant(il::Type::integer(64), static_cast<uint64_t>(imm)));
        break;
      }
      case 0x43: {  // f32.const
        XDEC_TRY(const uint32_t bits, cur.u32le());
        stack.push_back(fn->constant(il::Type::floating(32), bits));
        break;
      }
      case 0x44: {  // f64.const
        XDEC_TRY(const uint64_t bits, cur.u64le());
        stack.push_back(fn->constant(il::Type::floating(64), bits));
        break;
      }
      case 0x45:  // i32.eqz
      case 0x50: {  // i64.eqz
        XDEC_TRY(const il::ExprId a, pop());
        const il::ExprId eq = fn->binary(il::ExprOp::CmpEq, a, fn->constant(fn->expr(a).type, 0));
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), eq));
        break;
      }
      // i32 & i64 comparisons -> i32 boolean
      case 0x46: case 0x47: case 0x48: case 0x49: case 0x4A: case 0x4B:
      case 0x4C: case 0x4D: case 0x4E: case 0x4F:
      case 0x51: case 0x52: case 0x53: case 0x54: case 0x55: case 0x56:
      case 0x57: case 0x58: case 0x59: case 0x5A: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x51 ? static_cast<uint8_t>(op - 0x51)
                                        : static_cast<uint8_t>(op - 0x46);
        il::ExprId cmp{};
        switch (kind) {
          case 0: cmp = fn->binary(il::ExprOp::CmpEq, a, b); break;
          case 1: cmp = fn->binary(il::ExprOp::CmpNe, a, b); break;
          case 2: cmp = fn->binary(il::ExprOp::CmpLtS, a, b); break;
          case 3: cmp = fn->binary(il::ExprOp::CmpLtU, a, b); break;
          case 4: cmp = fn->binary(il::ExprOp::CmpLtS, b, a); break;  // gt_s
          case 5: cmp = fn->binary(il::ExprOp::CmpLtU, b, a); break;  // gt_u
          case 6: cmp = fn->binary(il::ExprOp::CmpLeS, a, b); break;
          case 7: cmp = fn->binary(il::ExprOp::CmpLeU, a, b); break;
          case 8: cmp = fn->binary(il::ExprOp::CmpLeS, b, a); break;  // ge_s
          default: cmp = fn->binary(il::ExprOp::CmpLeU, b, a); break;  // ge_u
        }
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), cmp));
        break;
      }
      // f32 & f64 comparisons -> i32 boolean
      case 0x5B: case 0x5C: case 0x5D: case 0x5E: case 0x5F: case 0x60:
      case 0x61: case 0x62: case 0x63: case 0x64: case 0x65: case 0x66: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x61 ? static_cast<uint8_t>(op - 0x61)
                                        : static_cast<uint8_t>(op - 0x5B);
        il::ExprId cmp{};
        switch (kind) {
          case 0: cmp = fn->binary(il::ExprOp::FCmpEq, a, b); break;
          case 1:
            cmp = fn->unary(il::ExprOp::Not, fn->binary(il::ExprOp::FCmpEq, a, b));
            break;
          case 2: cmp = fn->binary(il::ExprOp::FCmpLt, a, b); break;
          case 3: cmp = fn->binary(il::ExprOp::FCmpLt, b, a); break;
          case 4: cmp = fn->binary(il::ExprOp::FCmpLe, a, b); break;
          default: cmp = fn->binary(il::ExprOp::FCmpLe, b, a); break;
        }
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(32), cmp));
        break;
      }
      // i32/i64 unary bitcount
      case 0x67: case 0x79: {  // clz
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::Clz, a));
        break;
      }
      case 0x68: case 0x7A: {  // ctz
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::Ctz, a));
        break;
      }
      case 0x69: case 0x7B: {  // popcnt
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::PopCount, a));
        break;
      }
      // i32 & i64 binary arithmetic/bitwise/shift
      case 0x6A: case 0x6B: case 0x6C: case 0x6D: case 0x6E: case 0x6F: case 0x70:
      case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77: case 0x78:
      case 0x7C: case 0x7D: case 0x7E: case 0x7F: case 0x80: case 0x81: case 0x82:
      case 0x83: case 0x84: case 0x85: case 0x86: case 0x87: case 0x88: case 0x89: case 0x8A: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const uint8_t kind = op >= 0x7C ? static_cast<uint8_t>(op - 0x7C)
                                        : static_cast<uint8_t>(op - 0x6A);
        static constexpr il::ExprOp kBinOps[] = {
            il::ExprOp::Add,  il::ExprOp::Sub,  il::ExprOp::Mul,  il::ExprOp::DivS,
            il::ExprOp::DivU, il::ExprOp::RemS, il::ExprOp::RemU, il::ExprOp::And,
            il::ExprOp::Or,   il::ExprOp::Xor,  il::ExprOp::Shl,  il::ExprOp::ShrS,
            il::ExprOp::ShrU, il::ExprOp::RotL, il::ExprOp::RotR};
        stack.push_back(fn->binary(kBinOps[kind], a, b));
        break;
      }
      // f32 & f64 unary
      case 0x8B: case 0x99: {  // abs
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FAbs, a));
        break;
      }
      case 0x8C: case 0x9A: {  // neg
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FNeg, a));
        break;
      }
      case 0x8D: case 0x9B: {  // ceil
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FCeil, a));
        break;
      }
      case 0x91: case 0x9F: {  // sqrt
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->unary(il::ExprOp::FSqrt, a));
        break;
      }
      case 0x8E: case 0x8F: case 0x90: case 0x9C: case 0x9D: case 0x9E: {
        XDEC_TRY(const il::ExprId a, pop());
        const char* name = "wasm_fp_unary";
        switch (op) {
          case 0x8E: name = "wasm_f32_floor"; break;
          case 0x8F: name = "wasm_f32_trunc"; break;
          case 0x90: name = "wasm_f32_nearest"; break;
          case 0x9C: name = "wasm_f64_floor"; break;
          case 0x9D: name = "wasm_f64_trunc"; break;
          case 0x9E: name = "wasm_f64_nearest"; break;
        }
        const il::OpId id = fn->appendPureIntrinsic(
            curBlk, va, name, fn->expr(a).type, std::array{a});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      // f32 & f64 binary
      case 0x92: case 0xA0: {  // add
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FAdd, a, b));
        break;
      }
      case 0x93: case 0xA1: {  // sub
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FSub, a, b));
        break;
      }
      case 0x94: case 0xA2: {  // mul
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FMul, a, b));
        break;
      }
      case 0x95: case 0xA3: {  // div
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->binary(il::ExprOp::FDiv, a, b));
        break;
      }
      case 0x96: case 0x97: case 0x98: case 0xA4: case 0xA5: case 0xA6: {
        XDEC_TRY(const il::ExprId b, pop());
        XDEC_TRY(const il::ExprId a, pop());
        const char* name = "wasm_fp_bin";
        switch (op) {
          case 0x96: name = "wasm_f32_min"; break;
          case 0x97: name = "wasm_f32_max"; break;
          case 0x98: name = "wasm_f32_copysign"; break;
          case 0xA4: name = "wasm_f64_min"; break;
          case 0xA5: name = "wasm_f64_max"; break;
          case 0xA6: name = "wasm_f64_copysign"; break;
        }
        const il::OpId id = fn->appendPureIntrinsic(
            curBlk, va, name, fn->expr(a).type, std::array{a, b});
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      case 0xA7: {  // i32.wrap_i64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Trunc, il::Type::integer(32), a));
        break;
      }
      case 0xA8: case 0xAA: {  // i32.trunc_f32_s / i32.trunc_f64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntS, il::Type::integer(32), a));
        break;
      }
      case 0xA9: case 0xAB: {  // i32.trunc_f32_u / i32.trunc_f64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntU, il::Type::integer(32), a));
        break;
      }
      case 0xAC: {  // i64.extend_i32_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64), a));
        break;
      }
      case 0xAD: {  // i64.extend_i32_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::ZExt, il::Type::integer(64), a));
        break;
      }
      case 0xAE: case 0xB0: {  // i64.trunc_f32_s / i64.trunc_f64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntS, il::Type::integer(64), a));
        break;
      }
      case 0xAF: case 0xB1: {  // i64.trunc_f32_u / i64.trunc_f64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpToIntU, il::Type::integer(64), a));
        break;
      }
      case 0xB2: case 0xB4: {  // f32.convert_i32_s / f32.convert_i64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpS, il::Type::floating(32), a));
        break;
      }
      case 0xB3: case 0xB5: {  // f32.convert_i32_u / f32.convert_i64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpU, il::Type::floating(32), a));
        break;
      }
      case 0xB6: {  // f32.demote_f64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpConvert, il::Type::floating(32), a));
        break;
      }
      case 0xB7: case 0xB9: {  // f64.convert_i32_s / f64.convert_i64_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpS, il::Type::floating(64), a));
        break;
      }
      case 0xB8: case 0xBA: {  // f64.convert_i32_u / f64.convert_i64_u
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::IntToFpU, il::Type::floating(64), a));
        break;
      }
      case 0xBB: {  // f64.promote_f32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::FpConvert, il::Type::floating(64), a));
        break;
      }
      case 0xBC: {  // i32.reinterpret_f32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::integer(32), a));
        break;
      }
      case 0xBD: {  // i64.reinterpret_f64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::integer(64), a));
        break;
      }
      case 0xBE: {  // f32.reinterpret_i32
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::floating(32), a));
        break;
      }
      case 0xBF: {  // f64.reinterpret_i64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Bitcast, il::Type::floating(64), a));
        break;
      }
      case 0xC0: {  // i32.extend8_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(32),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(8), a)));
        break;
      }
      case 0xC1: {  // i32.extend16_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(32),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(16), a)));
        break;
      }
      case 0xC2: {  // i64.extend8_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(8), a)));
        break;
      }
      case 0xC3: {  // i64.extend16_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(16), a)));
        break;
      }
      case 0xC4: {  // i64.extend32_s
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::SExt, il::Type::integer(64),
                                 fn->cast(il::ExprOp::Trunc, il::Type::integer(32), a)));
        break;
      }
      case 0xFC: {  // Bulk memory & saturating truncations
        XDEC_TRY(const uint32_t sub, cur.uleb32());
        if (sub <= 7) {
          XDEC_TRY(const il::ExprId a, pop());
          const bool to64 = (sub >= 4);
          const bool isUnsigned = (sub & 1u) != 0;
          stack.push_back(fn->cast(isUnsigned ? il::ExprOp::FpToIntU : il::ExprOp::FpToIntS,
                                   il::Type::integer(to64 ? 64 : 32), a));
        } else if (sub == 10) {  // memory.copy
          XDEC_TRY(const uint32_t d, cur.uleb32());
          XDEC_TRY(const uint32_t s, cur.uleb32());
          (void)d;
          (void)s;
          XDEC_TRY(const il::ExprId len, pop());
          XDEC_TRY(const il::ExprId src, pop());
          XDEC_TRY(const il::ExprId dst, pop());
          const std::array args{makeAddr(va, dst, 0), makeAddr(va, src, 0), len};
          fn->appendIntrinsic(curBlk, va, "wasm_memory_copy", il::Type::voidType(), args);
        } else if (sub == 11) {  // memory.fill
          XDEC_TRY(const uint32_t d, cur.uleb32());
          (void)d;
          XDEC_TRY(const il::ExprId len, pop());
          XDEC_TRY(const il::ExprId val, pop());
          XDEC_TRY(const il::ExprId dst, pop());
          const std::array args{makeAddr(va, dst, 0), val, len};
          fn->appendIntrinsic(curBlk, va, "wasm_memory_fill", il::Type::voidType(), args);
        } else {
          if (sub == 8 || sub == 12 || sub == 14) {
            XDEC_TRY(const uint32_t a, cur.uleb32());
            XDEC_TRY(const uint32_t b, cur.uleb32());
            (void)a;
            (void)b;
          } else if (sub == 9 || sub == 13 || sub == 15 || sub == 16 || sub == 17) {
            XDEC_TRY(const uint32_t a, cur.uleb32());
            (void)a;
          }
          fn->appendIntrinsic(curBlk, va, std::format("wasm_fc_{}", sub), il::Type::voidType(), {});
        }
        break;
      }
      case 0xFD: {  // SIMD prefix -> stack-accurate PureIntrinsic / store fallback
        XDEC_TRY(const uint32_t simdOp, cur.uleb32());
        if (simdOp <= 11 || simdOp == 92 || simdOp == 93) {
          XDEC_TRY(const uint32_t align, cur.uleb32());
          XDEC_TRY(const uint32_t offset, cur.uleb32());
          (void)align;
          (void)offset;
        } else if (simdOp == 12 || simdOp == 13) {
          XDEC_TRY_VOID(cur.skip(16));
        } else if (simdOp >= 84 && simdOp <= 91) {
          XDEC_TRY(const uint32_t align, cur.uleb32());
          XDEC_TRY(const uint32_t offset, cur.uleb32());
          (void)align;
          (void)offset;
          XDEC_TRY_VOID(cur.skip(1));
        } else if (simdOp >= 21 && simdOp <= 34) {
          XDEC_TRY_VOID(cur.skip(1));
        }

        unsigned pops = 2;
        bool pushes = true;
        il::Type resTy = il::Type::integer(128);
        if (simdOp == 12) {  // v128.const
          pops = 0;
        } else if (simdOp <= 10 || simdOp == 92 || simdOp == 93) {  // v128.load*
          pops = 1;
        } else if (simdOp == 11 || (simdOp >= 88 && simdOp <= 91)) {  // v128.store*
          pops = 2;
          pushes = false;
        } else if (simdOp == 82) {  // v128.bitselect
          pops = 3;
        } else if (simdOp == 83 || simdOp == 98 || simdOp == 100 || simdOp == 130 ||
                   simdOp == 132 || simdOp == 162 || simdOp == 164 || simdOp == 194 ||
                   simdOp == 196) {  // any_true / all_true / bitmask -> i32
          pops = 1;
          resTy = il::Type::integer(32);
        } else if (simdOp >= 15 && simdOp <= 20) {  // splat
          pops = 1;
        } else if (simdOp == 21 || simdOp == 22 || simdOp == 24 || simdOp == 25 ||
                   simdOp == 27) {  // i8x16/i16x8/i32x4 extract_lane
          pops = 1;
          resTy = il::Type::integer(32);
        } else if (simdOp == 29) {  // i64x2.extract_lane
          pops = 1;
          resTy = il::Type::integer(64);
        } else if (simdOp == 31) {  // f32x4.extract_lane
          pops = 1;
          resTy = il::Type::floating(32);
        } else if (simdOp == 33) {  // f64x2.extract_lane
          pops = 1;
          resTy = il::Type::floating(64);
        } else if (simdOp == 77 || (simdOp >= 94 && simdOp <= 97) ||
                   (simdOp >= 128 && simdOp <= 129) || (simdOp >= 156 && simdOp <= 161) ||
                   (simdOp >= 188 && simdOp <= 193) || (simdOp >= 224 && simdOp <= 255)) {
          pops = 1;
        }

        std::vector<il::ExprId> args(pops);
        for (unsigned i = pops; i > 0; --i) {
          XDEC_TRY(args[i - 1], pop());
        }
        if (pushes) {
          const il::OpId id = fn->appendPureIntrinsic(
              curBlk, va, std::format("wasm.simd_{:x}", simdOp), resTy, args);
          stack.push_back(fn->valueRef(fn->resultOf(id)));
        } else {
          fn->appendIntrinsic(curBlk, va, std::format("wasm.simd_{:x}", simdOp),
                              il::Type::voidType(), args);
        }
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
