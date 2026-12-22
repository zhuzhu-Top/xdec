#include "xdec/wasm/wasm_lift.h"

#include <cstring>
#include <format>
#include <unordered_map>

#include "xdec/il/expr.h"
#include "xdec/il/op.h"

namespace xdec::wasm {

namespace {

class Cursor {
 public:
  explicit Cursor(std::span<const uint8_t> data) noexcept : data_(data) {}

  [[nodiscard]] bool eof() const noexcept { return pos_ >= data_.size(); }
  [[nodiscard]] std::size_t pos() const noexcept { return pos_; }
  [[nodiscard]] std::size_t remaining() const noexcept {
    return pos_ < data_.size() ? data_.size() - pos_ : 0;
  }

  [[nodiscard]] Result<uint8_t> u8() {
    if (pos_ >= data_.size()) {
      return err(DiagCode::BadFormat, "unexpected end of wasm stream");
    }
    return data_[pos_++];
  }

  [[nodiscard]] Result<std::span<const uint8_t>> slice(std::size_t n) {
    if (n > remaining()) {
      return err(DiagCode::BadFormat, "truncated wasm section");
    }
    auto s = data_.subspan(pos_, n);
    pos_ += n;
    return s;
  }

  [[nodiscard]] Result<uint32_t> uleb32() {
    uint32_t result = 0;
    unsigned shift = 0;
    for (unsigned i = 0; i < 5; ++i) {
      XDEC_TRY(const uint8_t b, u8());
      result |= static_cast<uint32_t>(b & 0x7Fu) << shift;
      if ((b & 0x80u) == 0) {
        return result;
      }
      shift += 7;
    }
    return err(DiagCode::BadFormat, "invalid uleb32");
  }

  [[nodiscard]] Result<int64_t> sleb64() {
    int64_t result = 0;
    unsigned shift = 0;
    uint8_t b = 0;
    for (unsigned i = 0; i < 10; ++i) {
      XDEC_TRY(b, u8());
      result |= static_cast<int64_t>(b & 0x7Fu) << shift;
      shift += 7;
      if ((b & 0x80u) == 0) {
        if (shift < 64 && (b & 0x40u) != 0) {
          result |= (~int64_t{0}) << shift;
        }
        return result;
      }
    }
    return err(DiagCode::BadFormat, "invalid sleb64");
  }

 private:
  std::span<const uint8_t> data_;
  std::size_t pos_ = 0;
};

[[nodiscard]] il::Type toIlType(ValType vt) noexcept {
  switch (vt) {
    case ValType::I32: return il::Type::integer(32);
    case ValType::I64: return il::Type::integer(64);
    case ValType::F32: return il::Type::floating(32);
    case ValType::F64: return il::Type::floating(64);
    case ValType::V128: return il::Type::integer(128);
  }
  return il::Type::integer(64);
}

[[nodiscard]] unsigned bitsOf(ValType vt) noexcept {
  return toIlType(vt).bits();
}

}  // namespace

Result<WasmModule> parseModule(std::span<const std::byte> bytes) {
  if (bytes.size() < 8) {
    return err(DiagCode::BadFormat, "wasm module smaller than 8-byte header");
  }
  const auto* raw = reinterpret_cast<const uint8_t*>(bytes.data());
  if (raw[0] != 0x00 || raw[1] != 0x61 || raw[2] != 0x73 || raw[3] != 0x6D) {
    return err(DiagCode::BadFormat, "invalid wasm magic");
  }
  uint32_t version = 0;
  std::memcpy(&version, raw + 4, 4);
  if (version != 1) {
    return err(DiagCode::BadFormat, std::format("unsupported wasm version {}", version));
  }

  WasmModule mod;
  std::unordered_map<uint32_t, std::string> funcExports;
  Cursor cur(std::span<const uint8_t>{raw + 8, bytes.size() - 8});

  while (!cur.eof()) {
    XDEC_TRY(const uint8_t secId, cur.u8());
    XDEC_TRY(const uint32_t secSize, cur.uleb32());
    XDEC_TRY(const auto secBytes, cur.slice(secSize));
    Cursor sc(secBytes);

    if (secId == 1) {  // Type section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.types.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint8_t tag, sc.u8());
        if (tag != 0x60) {
          return err(DiagCode::BadFormat, "expected 0x60 functype tag");
        }
        FuncType ft;
        XDEC_TRY(const uint32_t np, sc.uleb32());
        for (uint32_t p = 0; p < np; ++p) {
          XDEC_TRY(const uint8_t t, sc.u8());
          ft.params.push_back(static_cast<ValType>(t));
        }
        XDEC_TRY(const uint32_t nr, sc.uleb32());
        for (uint32_t r = 0; r < nr; ++r) {
          XDEC_TRY(const uint8_t t, sc.u8());
          ft.results.push_back(static_cast<ValType>(t));
        }
        mod.types.push_back(std::move(ft));
      }
    } else if (secId == 3) {  // Function section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.functionTypeIndices.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t typeIdx, sc.uleb32());
        mod.functionTypeIndices.push_back(typeIdx);
      }
    } else if (secId == 7) {  // Export section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t nameLen, sc.uleb32());
        XDEC_TRY(const auto nameBytes, sc.slice(nameLen));
        XDEC_TRY(const uint8_t kind, sc.u8());
        XDEC_TRY(const uint32_t idx, sc.uleb32());
        if (kind == 0x00) {  // func export
          funcExports[idx] = std::string(reinterpret_cast<const char*>(nameBytes.data()),
                                         nameBytes.size());
        }
      }
    } else if (secId == 10) {  // Code section
      XDEC_TRY(const uint32_t count, sc.uleb32());
      mod.functions.reserve(count);
      for (uint32_t i = 0; i < count; ++i) {
        XDEC_TRY(const uint32_t bodySize, sc.uleb32());
        XDEC_TRY(const auto bodyBytes, sc.slice(bodySize));
        Cursor bc(bodyBytes);
        WasmFunctionBody fb;
        fb.funcIndex = i;
        fb.typeIndex = i < mod.functionTypeIndices.size() ? mod.functionTypeIndices[i] : 0;
        if (const auto it = funcExports.find(i); it != funcExports.end()) {
          fb.exportName = it->second;
        }
        XDEC_TRY(const uint32_t localGroups, bc.uleb32());
        for (uint32_t g = 0; g < localGroups; ++g) {
          XDEC_TRY(const uint32_t n, bc.uleb32());
          XDEC_TRY(const uint8_t vt, bc.u8());
          for (uint32_t k = 0; k < n; ++k) {
            fb.extraLocals.push_back(static_cast<ValType>(vt));
          }
        }
        XDEC_TRY(const auto codeBytes, bc.slice(bc.remaining()));
        fb.code.assign(codeBytes.begin(), codeBytes.end());
        mod.functions.push_back(std::move(fb));
      }
    }
  }
  return mod;
}

Result<WasmLiftedFunction> liftFunction(const WasmModule& module, std::size_t functionIndex) {
  if (functionIndex >= module.functions.size()) {
    return err(DiagCode::BadFormat, "wasm function index out of range");
  }
  const WasmFunctionBody& body = module.functions[functionIndex];
  if (body.typeIndex >= module.types.size()) {
    return err(DiagCode::BadFormat, "wasm function type index out of range");
  }
  const FuncType& sig = module.types[body.typeIndex];

  // Build heap-stable register file (`il::Function` stores a reference to it):
  // `p0..pN` for params, `l0..lM` for extra locals, plus `ret0` and `mem_base`.
  auto rfPtr = std::make_unique<il::RegisterFile>();
  il::RegisterFile& rf = *rfPtr;
  std::vector<il::RegId> localRegs;
  std::vector<ValType> localTypes;
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    localTypes.push_back(sig.params[i]);
    localRegs.push_back(rf.add(std::format("p{}", i), bitsOf(sig.params[i]), il::RegClass::General));
  }
  for (std::size_t i = 0; i < body.extraLocals.size(); ++i) {
    localTypes.push_back(body.extraLocals[i]);
    localRegs.push_back(
        rf.add(std::format("l{}", i), bitsOf(body.extraLocals[i]), il::RegClass::General));
  }
  il::RegId retReg{};
  if (!sig.results.empty()) {
    retReg = rf.add("ret0", bitsOf(sig.results[0]), il::RegClass::General);
  }
  const il::RegId memBase = rf.add("mem_base", 64, il::RegClass::General);

  const uint64_t baseVa = 0x10000ULL + static_cast<uint64_t>(functionIndex) * 0x1000ULL;
  auto fn = std::make_unique<il::Function>(Arch::Wasm32, rf, baseVa);
  fn->setMaturity(il::Maturity::Cfg);

  il::BlockId curBlk = fn->createBlock(baseVa);
  fn->setEntryBlock(curBlk);

  // Zero-initialize declared non-parameter locals per WASM semantics.
  for (std::size_t i = sig.params.size(); i < localRegs.size(); ++i) {
    const il::Type ty = toIlType(localTypes[i]);
    fn->appendWriteReg(curBlk, baseVa, localRegs[i], fn->constant(ty, 0));
  }

  struct ControlFrame {
    enum class Kind { Func, Block, Loop, If } kind = Kind::Block;
    il::BlockId headerBlk;
    il::BlockId elseBlk;
    il::BlockId exitBlk;
    bool hasElse = false;
    std::size_t stackHeight = 0;
  };

  const il::BlockId funcExit = fn->createBlock(baseVa + 0xFF0);
  std::vector<ControlFrame> ctrl;
  ctrl.push_back(ControlFrame{ControlFrame::Kind::Func, curBlk, {}, funcExit, false, 0});

  std::vector<il::ExprId> stack;
  bool unreachable = false;
  uint64_t nextSynthVa = baseVa + 0x800;

  const auto pop = [&]() -> Result<il::ExprId> {
    if (stack.empty()) {
      return err(DiagCode::LiftFailure, "wasm operand stack underflow");
    }
    const il::ExprId e = stack.back();
    stack.pop_back();
    return e;
  };

  const auto ensureTerminated = [&](il::BlockId blk, uint64_t va, il::BlockId target) {
    const il::Block& b = fn->block(blk);
    if (b.ops.empty() || !fn->op(b.ops.back()).isTerminator()) {
      fn->appendBranch(blk, va, target);
    }
  };

  Cursor cur(body.code);
  while (!cur.eof()) {
    const uint64_t va = baseVa + cur.pos();
    XDEC_TRY(const uint8_t op, cur.u8());

    if (op == 0x0B) {  // end
      if (ctrl.empty()) {
        return err(DiagCode::BadFormat, "unexpected wasm end opcode");
      }
      const ControlFrame frame = ctrl.back();
      ctrl.pop_back();
      if (frame.kind == ControlFrame::Kind::Func) {
        if (!unreachable) {
          if (retReg.valid() && !stack.empty()) {
            fn->appendWriteReg(curBlk, va, retReg, stack.back());
            stack.pop_back();
          }
          ensureTerminated(curBlk, va, funcExit);
        }
        curBlk = funcExit;
        fn->appendReturn(funcExit, va);
        break;
      }
      if (!unreachable) {
        ensureTerminated(curBlk, va, frame.exitBlk);
      }
      if (frame.kind == ControlFrame::Kind::If && !frame.hasElse) {
        ensureTerminated(frame.elseBlk, va, frame.exitBlk);
      }
      curBlk = frame.exitBlk;
      unreachable = false;
      continue;
    }

    if (op == 0x05) {  // else
      if (ctrl.empty() || ctrl.back().kind != ControlFrame::Kind::If) {
        return err(DiagCode::BadFormat, "wasm else without matching if");
      }
      ControlFrame& frame = ctrl.back();
      if (!unreachable) {
        ensureTerminated(curBlk, va, frame.exitBlk);
      }
      frame.hasElse = true;
      curBlk = frame.elseBlk;
      stack.resize(frame.stackHeight);
      unreachable = false;
      continue;
    }

    if (unreachable) {
      // Skip immediates of dead ops after unconditional br/return within block.
      if (op == 0x02 || op == 0x03 || op == 0x04) {
        XDEC_TRY(const uint8_t bt, cur.u8());
        (void)bt;
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        ctrl.push_back(ControlFrame{ControlFrame::Kind::Block, exitB, {}, exitB, false,
                                    stack.size()});
      }
      continue;
    }

    switch (op) {
      case 0x00:  // unreachable
        fn->appendUnreachable(curBlk, va);
        unreachable = true;
        break;
      case 0x01:  // nop
        break;
      case 0x02:  // block
      case 0x03: {  // loop
        XDEC_TRY(const uint8_t bt, cur.u8());
        (void)bt;
        const il::BlockId bodyB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        ensureTerminated(curBlk, va, bodyB);
        curBlk = bodyB;
        ctrl.push_back(ControlFrame{
            op == 0x03 ? ControlFrame::Kind::Loop : ControlFrame::Kind::Block,
            bodyB, {}, exitB, false, stack.size()});
        break;
      }
      case 0x04: {  // if
        XDEC_TRY(const uint8_t bt, cur.u8());
        (void)bt;
        XDEC_TRY(const il::ExprId cond, pop());
        const il::ExprId cond1 =
            fn->binary(il::ExprOp::CmpNe, cond, fn->constant(fn->expr(cond).type, 0));
        const il::BlockId thenB = fn->createBlock(nextSynthVa++);
        const il::BlockId elseB = fn->createBlock(nextSynthVa++);
        const il::BlockId exitB = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, thenB, elseB);
        curBlk = thenB;
        ctrl.push_back(ControlFrame{ControlFrame::Kind::If, thenB, elseB, exitB, false,
                                    stack.size()});
        break;
      }
      case 0x0C: {  // br depth
        XDEC_TRY(const uint32_t depth, cur.uleb32());
        if (depth >= ctrl.size()) {
          return err(DiagCode::BadFormat, "wasm br depth out of range");
        }
        const ControlFrame& tgt = ctrl[ctrl.size() - 1 - depth];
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
        const il::BlockId taken =
            tgt.kind == ControlFrame::Kind::Loop ? tgt.headerBlk : tgt.exitBlk;
        const il::BlockId fall = fn->createBlock(nextSynthVa++);
        fn->appendCondBranch(curBlk, va, cond1, taken, fall);
        curBlk = fall;
        break;
      }
      case 0x0F: {  // return
        if (retReg.valid() && !stack.empty()) {
          fn->appendWriteReg(curBlk, va, retReg, stack.back());
          stack.pop_back();
        }
        fn->appendBranch(curBlk, va, funcExit);
        unreachable = true;
        break;
      }
      case 0x1A: {  // drop
        XDEC_TRY(const auto dropped, pop());
        (void)dropped;
        break;
      }
      case 0x1B: {  // select
        XDEC_TRY(const il::ExprId c, pop());
        XDEC_TRY(const il::ExprId v2, pop());
        XDEC_TRY(const il::ExprId v1, pop());
        const il::ExprId cond1 = fn->binary(il::ExprOp::CmpNe, c, fn->constant(fn->expr(c).type, 0));
        stack.push_back(fn->select(cond1, v1, v2));
        break;
      }
      case 0x20: {  // local.get
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.get out of range");
        }
        stack.push_back(fn->valueRef(fn->appendReadReg(curBlk, va, localRegs[idx])));
        break;
      }
      case 0x21: {  // local.set
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.set out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        fn->appendWriteReg(curBlk, va, localRegs[idx], v);
        break;
      }
      case 0x22: {  // local.tee
        XDEC_TRY(const uint32_t idx, cur.uleb32());
        if (idx >= localRegs.size()) {
          return err(DiagCode::BadFormat, "wasm local.tee out of range");
        }
        XDEC_TRY(const il::ExprId v, pop());
        fn->appendWriteReg(curBlk, va, localRegs[idx], v);
        stack.push_back(v);
        break;
      }
      case 0x28:  // i32.load
      case 0x29: {  // i64.load
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId base = fn->valueRef(fn->appendReadReg(curBlk, va, memBase));
        const il::ExprId idx64 = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), idx);
        const il::ExprId addr = fn->binary(
            il::ExprOp::Add, fn->binary(il::ExprOp::Add, base, idx64),
            fn->constant(il::Type::integer(64), offset));
        const il::Type ldTy = il::Type::integer(op == 0x28 ? 32 : 64);
        stack.push_back(fn->valueRef(fn->appendLoad(curBlk, va, ldTy, addr)));
        break;
      }
      case 0x36:  // i32.store
      case 0x37: {  // i64.store
        XDEC_TRY(const uint32_t align, cur.uleb32());
        XDEC_TRY(const uint32_t offset, cur.uleb32());
        (void)align;
        XDEC_TRY(const il::ExprId val, pop());
        XDEC_TRY(const il::ExprId idx, pop());
        const il::ExprId base = fn->valueRef(fn->appendReadReg(curBlk, va, memBase));
        const il::ExprId idx64 = fn->cast(il::ExprOp::ZExt, il::Type::integer(64), idx);
        const il::ExprId addr = fn->binary(
            il::ExprOp::Add, fn->binary(il::ExprOp::Add, base, idx64),
            fn->constant(il::Type::integer(64), offset));
        fn->appendStore(curBlk, va, il::Type::integer(op == 0x36 ? 32 : 64), addr, val);
        break;
      }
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
      case 0xA7: {  // i32.wrap_i64
        XDEC_TRY(const il::ExprId a, pop());
        stack.push_back(fn->cast(il::ExprOp::Trunc, il::Type::integer(32), a));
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
      case 0xFD: {  // SIMD prefix -> sound PureIntrinsic long-tail fallback
        XDEC_TRY(const uint32_t simdOp, cur.uleb32());
        std::vector<il::ExprId> args;
        if (!stack.empty()) {
          args.push_back(stack.back());
          stack.pop_back();
        }
        const il::OpId id = fn->appendPureIntrinsic(
            curBlk, va, std::format("wasm.simd_{:x}", simdOp), il::Type::integer(128), args);
        stack.push_back(fn->valueRef(fn->resultOf(id)));
        break;
      }
      default:
        fn->appendUnimplemented(curBlk, va, std::format("wasm.op_{:02x}", op));
        unreachable = true;
        break;
    }
  }

  fn->rebuildEdges();

  analysis::AbiSpec abi;
  abi.name = "wasm32";
  abi.pointerBits = 64;
  for (std::size_t i = 0; i < sig.params.size(); ++i) {
    abi.intArgRegs.push_back(localRegs[i]);
  }
  if (retReg.valid()) {
    abi.intRetRegs.push_back(retReg);
  }

  WasmLiftedFunction out;
  out.registers = std::move(rfPtr);
  out.function = std::move(fn);
  out.abi = std::move(abi);
  out.name = body.exportName.empty() ? std::format("wasm_func_{}", body.funcIndex)
                                     : body.exportName;
  return out;
}

}  // namespace xdec::wasm
