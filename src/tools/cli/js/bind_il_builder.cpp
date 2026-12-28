// QuickJS-ng IL Builder Binding Module: `xdec.createILBuilder`.
#include "js/js_bind_internal.h"
#include "js/js_binding_module.h"

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/decompile/from_il.h"
#include "xdec/devirt/memory.h"
#include "xdec/devirt/specializer.h"
#include "xdec/il/function.h"
#include "xdec/il/interp.h"
#include "xdec/il/printer.h"
#include "xdec/il/register_file.h"
#include "xdec/pass/manager.h"
#include "xdec/pass/registry.h"
#include "xdec/passes/builtin.h"
#include "xdec/passes/local_simplify.h"
#include "xdec/passes/ssa_optimize.h"
#include "xdec/support/reader.h"

namespace xdec::cli::js {
namespace {

// ============================================================================
// 3. xdec.createILBuilder(opts?) — Direct JS -> xdec IL Lifter & Devirt API
// ============================================================================

JSClassID gIlBuilderClassId = 0;

struct SeededMemChunk {
  uint64_t baseVa = 0;
  std::vector<uint8_t> bytes;
  bool immutable = true;
};

struct JsIlBuilderData {
  std::shared_ptr<xdec::il::RegisterFile> rf;
  std::unique_ptr<xdec::il::Function> fn;
  xdec::analysis::AbiSpec abi;
  unsigned defaultBits = 64;
  std::vector<xdec::il::BlockId> blocks;
  std::vector<xdec::il::ExprId> exprs;
  std::vector<SeededMemChunk> memChunks;
  std::unordered_map<uint64_t, std::string> symNames;
};

void ilBuilderFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsIlBuilderData*>(JS_GetOpaque(val, gIlBuilderClassId));
  delete d;
}

JsIlBuilderData* getIlBuilder(JSContext* ctx, JSValueConst thisVal) {
  return static_cast<JsIlBuilderData*>(JS_GetOpaque2(ctx, thisVal, gIlBuilderClassId));
}

bool getBlockArg(JSContext* ctx, JsIlBuilderData* d, JSValueConst arg, xdec::il::BlockId& out) {
  uint64_t idx = 0;
  if (!toUint64(ctx, arg, idx) || idx >= d->blocks.size()) return false;
  out = d->blocks[static_cast<std::size_t>(idx)];
  return true;
}

bool getExprArg(JSContext* ctx, JsIlBuilderData* d, JSValueConst arg, xdec::il::ExprId& out) {
  uint64_t idx = 0;
  if (!toUint64(ctx, arg, idx) || idx >= d->exprs.size()) return false;
  out = d->exprs[static_cast<std::size_t>(idx)];
  return true;
}

xdec::il::RegId ensureReg(JsIlBuilderData* d, std::string_view name, unsigned bits = 0) {
  xdec::il::RegId rid = d->rf->find(name);
  if (rid.valid()) return rid;
  const unsigned w = bits > 0 ? bits : d->defaultBits;
  rid = d->rf->add(std::string{name}, w, xdec::il::RegClass::General);
  d->abi.calleeSavedRegs.push_back(rid);
  return rid;
}

JSValue jsIlBlock(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t va = 0x1000 + d->blocks.size() * 0x10ULL;
  if (argc >= 1 && !JS_IsUndefined(argv[0])) {
    if (!toUint64(ctx, argv[0], va)) return throwError(ctx, "block(va): invalid va");
  }
  const xdec::il::BlockId bid = d->fn->createBlock(va);
  if (d->blocks.empty()) {
    d->fn->setEntryBlock(bid);
  }
  const uint32_t handle = static_cast<uint32_t>(d->blocks.size());
  d->blocks.push_back(bid);
  return JS_NewUint32(ctx, handle);
}

JSValue jsIlSetEntry(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  if (argc < 1 || !getBlockArg(ctx, d, argv[0], bid)) {
    return throwError(ctx, "setEntry(blk): invalid block handle");
  }
  d->fn->setEntryBlock(bid);
  return JS_UNDEFINED;
}

JSValue jsIlConst(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t val = 0;
  if (argc < 1 || !toSignedOrUnsignedBits(ctx, argv[0], val)) {
    return throwError(ctx, "const(val, bits?): invalid integer value");
  }
  unsigned bits = d->defaultBits;
  if (argc >= 2 && !JS_IsUndefined(argv[1])) {
    uint64_t b = 0;
    if (toUint64(ctx, argv[1], b) && (b == 1 || b == 8 || b == 16 || b == 32 || b == 64)) {
      bits = static_cast<unsigned>(b);
    }
  }
  if (bits < 64) {
    val &= (uint64_t{1} << bits) - 1;
  }
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->constant(xdec::il::Type::integer(bits), val));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlBool(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  const bool v = (argc >= 1) && (JS_ToBool(ctx, argv[0]) > 0);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->boolean(v));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlReadReg(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2])) {
    return throwError(ctx, "readReg(blk, va, regName) invalid arguments");
  }
  const xdec::il::RegId rid = ensureReg(d, toStdString(ctx, argv[2]));
  const xdec::il::ValueId vid = d->fn->appendReadReg(bid, va, rid);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(vid));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlWriteReg(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  xdec::il::ExprId expr;
  if (argc < 4 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2]) || !getExprArg(ctx, d, argv[3], expr)) {
    return throwError(ctx, "writeReg(blk, va, regName, expr) invalid arguments");
  }
  const xdec::il::RegId rid = ensureReg(d, toStdString(ctx, argv[2]));
  const auto regTy = xdec::il::Type::integer((*d->rf)[rid].bits);
  if (d->fn->expr(expr).type.bits() < regTy.bits()) {
    expr = d->fn->cast(xdec::il::ExprOp::ZExt, regTy, expr);
  } else if (d->fn->expr(expr).type.bits() > regTy.bits()) {
    expr = d->fn->cast(xdec::il::ExprOp::Trunc, regTy, expr);
  }
  d->fn->appendWriteReg(bid, va, rid, expr);
  return JS_UNDEFINED;
}

JSValue jsIlUnary(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId a;
  if (argc < 2 || !JS_IsString(argv[0]) || !getExprArg(ctx, d, argv[1], a)) {
    return throwError(ctx, "unary(op, expr) invalid arguments");
  }
  const std::string op = toStdString(ctx, argv[0]);
  xdec::il::ExprOp eop;
  if (op == "neg") eop = xdec::il::ExprOp::Neg;
  else if (op == "not" || op == "bnot") eop = xdec::il::ExprOp::Not;
  else if (op == "clz") eop = xdec::il::ExprOp::Clz;
  else if (op == "ctz") eop = xdec::il::ExprOp::Ctz;
  else if (op == "popcount") eop = xdec::il::ExprOp::PopCount;
  else if (op == "bswap") eop = xdec::il::ExprOp::ByteSwap;
  else return throwError(ctx, "unary: unknown op '" + op + "'");
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->unary(eop, a));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlBinary(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId a, b;
  if (argc < 3 || !JS_IsString(argv[0]) || !getExprArg(ctx, d, argv[1], a) ||
      !getExprArg(ctx, d, argv[2], b)) {
    return throwError(ctx, "binary(op, lhs, rhs) invalid arguments");
  }
  const std::string op = toStdString(ctx, argv[0]);
  // Align bit widths if one is narrower.
  const unsigned wa = d->fn->expr(a).type.bits();
  const unsigned wb = d->fn->expr(b).type.bits();
  if (wa < wb) a = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(b).type, a);
  else if (wb < wa) b = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(a).type, b);

  bool swap = false;
  xdec::il::ExprOp eop;
  if (op == "add") eop = xdec::il::ExprOp::Add;
  else if (op == "sub") eop = xdec::il::ExprOp::Sub;
  else if (op == "mul") eop = xdec::il::ExprOp::Mul;
  else if (op == "udiv" || op == "div.u") eop = xdec::il::ExprOp::DivU;
  else if (op == "sdiv" || op == "div.s") eop = xdec::il::ExprOp::DivS;
  else if (op == "urem" || op == "rem.u") eop = xdec::il::ExprOp::RemU;
  else if (op == "srem" || op == "rem.s") eop = xdec::il::ExprOp::RemS;
  else if (op == "and") eop = xdec::il::ExprOp::And;
  else if (op == "or") eop = xdec::il::ExprOp::Or;
  else if (op == "xor") eop = xdec::il::ExprOp::Xor;
  else if (op == "shl") eop = xdec::il::ExprOp::Shl;
  else if (op == "lshr" || op == "shru" || op == "shr.u") eop = xdec::il::ExprOp::ShrU;
  else if (op == "ashr" || op == "shrs" || op == "shr.s") eop = xdec::il::ExprOp::ShrS;
  else if (op == "rotr") eop = xdec::il::ExprOp::RotR;
  else if (op == "rotl") eop = xdec::il::ExprOp::RotL;
  else if (op == "eq" || op == "cmp.eq") eop = xdec::il::ExprOp::CmpEq;
  else if (op == "ne" || op == "cmp.ne") eop = xdec::il::ExprOp::CmpNe;
  else if (op == "ult" || op == "cmp.ltu") eop = xdec::il::ExprOp::CmpLtU;
  else if (op == "ule" || op == "cmp.leu") eop = xdec::il::ExprOp::CmpLeU;
  else if (op == "ugt" || op == "cmp.gtu") { eop = xdec::il::ExprOp::CmpLtU; swap = true; }
  else if (op == "uge" || op == "cmp.geu") { eop = xdec::il::ExprOp::CmpLeU; swap = true; }
  else if (op == "slt" || op == "cmp.lts") eop = xdec::il::ExprOp::CmpLtS;
  else if (op == "sle" || op == "cmp.les") eop = xdec::il::ExprOp::CmpLeS;
  else if (op == "sgt" || op == "cmp.gts") { eop = xdec::il::ExprOp::CmpLtS; swap = true; }
  else if (op == "sge" || op == "cmp.ges") { eop = xdec::il::ExprOp::CmpLeS; swap = true; }
  else return throwError(ctx, "binary: unknown op '" + op + "'");

  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->binary(eop, swap ? b : a, swap ? a : b));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlCast(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t bits = 0;
  xdec::il::ExprId a;
  if (argc < 3 || !JS_IsString(argv[0]) || !toUint64(ctx, argv[1], bits) ||
      !getExprArg(ctx, d, argv[2], a)) {
    return throwError(ctx, "cast(op, bits, expr) invalid arguments");
  }
  if (bits != 1 && bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "cast: bits must be one of 1, 8, 16, 32, 64");
  }
  const std::string op = toStdString(ctx, argv[0]);
  const unsigned srcBits = d->fn->expr(a).type.bits();
  const unsigned dstBits = static_cast<unsigned>(bits);
  if (srcBits == dstBits) {
    const uint32_t h = static_cast<uint32_t>(d->exprs.size());
    d->exprs.push_back(a);
    return JS_NewUint32(ctx, h);
  }
  xdec::il::ExprOp eop;
  if (op == "zext") {
    if (dstBits < srcBits) return throwError(ctx, "cast: zext target bits must be >= source bits");
    eop = xdec::il::ExprOp::ZExt;
  } else if (op == "sext") {
    if (dstBits < srcBits) return throwError(ctx, "cast: sext target bits must be >= source bits");
    eop = xdec::il::ExprOp::SExt;
  } else if (op == "trunc") {
    if (dstBits > srcBits) return throwError(ctx, "cast: trunc target bits must be <= source bits");
    eop = xdec::il::ExprOp::Trunc;
  } else {
    return throwError(ctx, "cast: unknown op '" + op + "'");
  }
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->cast(eop, xdec::il::Type::integer(dstBits), a));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlSelect(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::ExprId c, t, f;
  if (argc < 3 || !getExprArg(ctx, d, argv[0], c) || !getExprArg(ctx, d, argv[1], t) ||
      !getExprArg(ctx, d, argv[2], f)) {
    return throwError(ctx, "select(cond, ifTrue, ifFalse) invalid arguments");
  }
  if (d->fn->expr(c).type.bits() != 1) {
    c = d->fn->binary(xdec::il::ExprOp::CmpNe, c, d->fn->constant(d->fn->expr(c).type, 0));
  }
  const unsigned wt = d->fn->expr(t).type.bits();
  const unsigned wf = d->fn->expr(f).type.bits();
  if (wt < wf) t = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(f).type, t);
  else if (wf < wt) f = d->fn->cast(xdec::il::ExprOp::ZExt, d->fn->expr(t).type, f);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->select(c, t, f));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlLoad(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0, bits = 0;
  xdec::il::ExprId addr;
  if (argc < 4 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !toUint64(ctx, argv[2], bits) || !getExprArg(ctx, d, argv[3], addr)) {
    return throwError(ctx, "load(blk, va, bits, addr) invalid arguments");
  }
  if (bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "load: bits must be one of 8, 16, 32, 64");
  }
  if (d->fn->expr(addr).type.bits() != 64) {
    addr = d->fn->cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(64), addr);
  }
  const xdec::il::ValueId vid =
      d->fn->appendLoad(bid, va, xdec::il::Type::integer(static_cast<unsigned>(bits)), addr);
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(vid));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlStore(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0, bits = 0;
  xdec::il::ExprId addr, val;
  if (argc < 5 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !toUint64(ctx, argv[2], bits) || !getExprArg(ctx, d, argv[3], addr) ||
      !getExprArg(ctx, d, argv[4], val)) {
    return throwError(ctx, "store(blk, va, bits, addr, val) invalid arguments");
  }
  if (bits != 8 && bits != 16 && bits != 32 && bits != 64) {
    return throwError(ctx, "store: bits must be one of 8, 16, 32, 64");
  }
  if (d->fn->expr(addr).type.bits() != 64) {
    addr = d->fn->cast(xdec::il::ExprOp::ZExt, xdec::il::Type::integer(64), addr);
  }
  const auto valTy = xdec::il::Type::integer(static_cast<unsigned>(bits));
  if (d->fn->expr(val).type.bits() < valTy.bits()) {
    val = d->fn->cast(xdec::il::ExprOp::ZExt, valTy, val);
  } else if (d->fn->expr(val).type.bits() > valTy.bits()) {
    val = d->fn->cast(xdec::il::ExprOp::Trunc, valTy, val);
  }
  d->fn->appendStore(bid, va, valTy, addr, val);
  return JS_UNDEFINED;
}

JSValue jsIlBranch(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid, target;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !getBlockArg(ctx, d, argv[2], target)) {
    return throwError(ctx, "branch(blk, va, targetBlk) invalid arguments");
  }
  d->fn->appendBranch(bid, va, target);
  return JS_UNDEFINED;
}

JSValue jsIlCondBranch(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid, tb, fb;
  uint64_t va = 0;
  xdec::il::ExprId cond;
  if (argc < 5 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !getExprArg(ctx, d, argv[2], cond) || !getBlockArg(ctx, d, argv[3], tb) ||
      !getBlockArg(ctx, d, argv[4], fb)) {
    return throwError(ctx, "condBranch(blk, va, cond, trueBlk, falseBlk) invalid arguments");
  }
  if (d->fn->expr(cond).type.bits() != 1) {
    cond = d->fn->binary(xdec::il::ExprOp::CmpNe, cond, d->fn->constant(d->fn->expr(cond).type, 0));
  }
  d->fn->appendCondBranch(bid, va, cond, tb, fb);
  return JS_UNDEFINED;
}

JSValue jsIlIntrinsic(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 3 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va) ||
      !JS_IsString(argv[2])) {
    return throwError(ctx, "intrinsic(blk, va, name, args?, retBits?) invalid arguments");
  }
  const std::string name = toStdString(ctx, argv[2]);
  std::vector<xdec::il::ExprId> args;
  if (argc >= 4 && JS_IsArray(argv[3])) {
    JSValue lv = JS_GetPropertyStr(ctx, argv[3], "length");
    uint32_t len = 0;
    JS_ToUint32(ctx, &len, lv);
    JS_FreeValue(ctx, lv);
    for (uint32_t i = 0; i < len; ++i) {
      JSValue elem = JS_GetPropertyUint32(ctx, argv[3], i);
      xdec::il::ExprId eid;
      const bool ok = getExprArg(ctx, d, elem, eid);
      JS_FreeValue(ctx, elem);
      if (!ok) return throwError(ctx, "intrinsic: invalid arg expr handle");
      args.push_back(eid);
    }
  }
  xdec::il::Type retTy = xdec::il::Type::voidType();
  if (argc >= 5 && !JS_IsUndefined(argv[4])) {
    uint64_t rb = 0;
    if (toUint64(ctx, argv[4], rb) && rb > 0) {
      retTy = xdec::il::Type::integer(static_cast<unsigned>(rb));
    }
  }
  const xdec::il::OpId oid = d->fn->appendIntrinsic(bid, va, name, retTy, args);
  if (retTy.bits() == 0) return JS_NULL;
  const uint32_t h = static_cast<uint32_t>(d->exprs.size());
  d->exprs.push_back(d->fn->valueRef(d->fn->op(oid).result));
  return JS_NewUint32(ctx, h);
}

JSValue jsIlRet(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  xdec::il::BlockId bid;
  uint64_t va = 0;
  if (argc < 2 || !getBlockArg(ctx, d, argv[0], bid) || !toUint64(ctx, argv[1], va)) {
    return throwError(ctx, "ret(blk, va) invalid arguments");
  }
  d->fn->appendReturn(bid, va);
  return JS_UNDEFINED;
}

JSValue jsIlSeedMemory(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  uint64_t baseVa = 0;
  if (argc < 2 || !toUint64(ctx, argv[0], baseVa)) {
    return throwError(ctx, "seedMemory(baseVa, bytes, immutable?) invalid arguments");
  }
  SeededMemChunk chunk;
  chunk.baseVa = baseVa;
  if (argc >= 3 && !JS_IsUndefined(argv[2])) {
    chunk.immutable = JS_ToBool(ctx, argv[2]) > 0;
  }

  std::size_t byteOffset = 0, byteLen = 0, bpe = 0;
  JSValue ab = JS_GetTypedArrayBuffer(ctx, argv[1], &byteOffset, &byteLen, &bpe);
  if (!JS_IsException(ab)) {
    std::size_t abLen = 0;
    uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
    if (ptr != nullptr && byteOffset + byteLen <= abLen) {
      chunk.bytes.assign(ptr + byteOffset, ptr + byteOffset + byteLen);
    }
    JS_FreeValue(ctx, ab);
  } else {
    JS_FreeValue(ctx, JS_GetException(ctx));
    if (JS_IsArray(argv[1])) {
      JSValue lv = JS_GetPropertyStr(ctx, argv[1], "length");
      uint32_t len = 0;
      JS_ToUint32(ctx, &len, lv);
      JS_FreeValue(ctx, lv);
      chunk.bytes.reserve(len);
      for (uint32_t i = 0; i < len; ++i) {
        JSValue elem = JS_GetPropertyUint32(ctx, argv[1], i);
        uint32_t bv = 0;
        JS_ToUint32(ctx, &bv, elem);
        JS_FreeValue(ctx, elem);
        chunk.bytes.push_back(static_cast<uint8_t>(bv & 0xFFU));
      }
    } else {
      return throwError(ctx, "seedMemory: bytes must be Uint8Array or Array of bytes");
    }
  }
  d->memChunks.push_back(std::move(chunk));
  return JS_UNDEFINED;
}

JSValue jsIlPrint(JSContext* ctx, JSValueConst thisVal, int, JSValueConst*) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  d->fn->rebuildEdges();
  return makeString(ctx, xdec::il::print(*d->fn));
}

struct BuilderMemEnv {
  xdec::devirt::LayeredByteReader layered;
  xdec::devirt::MemoryRegionMap regions;
};

BuilderMemEnv buildBuilderMem(const JsIlBuilderData* d) {
  BuilderMemEnv env;
  for (std::size_t i = 0; i < d->memChunks.size(); ++i) {
    const auto& c = d->memChunks[i];
    if (c.bytes.empty()) continue;
    env.layered.addOverlay(c.baseVa, c.bytes, c.immutable);
    xdec::devirt::MemoryRegion reg;
    reg.name = std::format("vmp_mem_{}", i);
    reg.kind = c.immutable ? xdec::devirt::RegionKind::ImmutableData
                           : xdec::devirt::RegionKind::ExternalMemory;
    reg.fixedBase = c.baseVa;
    reg.size = c.bytes.size();
    env.regions.add(std::move(reg));
  }
  return env;
}

JSValue runBuilderDecompile(JSContext* ctx, JsIlBuilderData* d, bool doSpecialize, int argc,
                            JSValueConst* argv) {
  if (d->blocks.empty()) {
    return throwError(ctx, "ILBuilder has no blocks; call block(va) before decompile/specialize");
  }
  d->fn->rebuildEdges();
  auto fnCopy = d->fn->clone();

  bool dumpIl = false;
  xdec::devirt::SpecializerOptions specOpts;
  specOpts.maxNodes = 8192;

  if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0])) {
    JSValue ilOpt = JS_GetPropertyStr(ctx, argv[0], "dump_il");
    if (!JS_IsUndefined(ilOpt)) dumpIl = JS_ToBool(ctx, ilOpt) > 0;
    JS_FreeValue(ctx, ilOpt);

    if (doSpecialize) {
      JSValue maxN = JS_GetPropertyStr(ctx, argv[0], "max_nodes");
      if (!JS_IsUndefined(maxN)) {
        uint64_t n = 0;
        if (toUint64(ctx, maxN, n) && n > 0) specOpts.maxNodes = static_cast<std::size_t>(n);
      }
      JS_FreeValue(ctx, maxN);

      JSValue sr = JS_GetPropertyStr(ctx, argv[0], "state_regs");
      if (JS_IsArray(sr)) {
        JSValue lv = JS_GetPropertyStr(ctx, sr, "length");
        uint32_t len = 0;
        JS_ToUint32(ctx, &len, lv);
        JS_FreeValue(ctx, lv);
        for (uint32_t i = 0; i < len; ++i) {
          JSValue elem = JS_GetPropertyUint32(ctx, sr, i);
          const std::string rn = toStdString(ctx, elem);
          JS_FreeValue(ctx, elem);
          const xdec::il::RegId rid = d->rf->find(rn);
          if (rid.valid()) specOpts.stateRegs.push_back(rid);
        }
      }
      JS_FreeValue(ctx, sr);
    }
  }

  // Pre-simplify block-local expressions before Specializer / decompilation.
  {
    std::vector<xdec::il::BlockId> allBlocks;
    for (const xdec::il::BlockId bid : fnCopy->blockHandles()) {
      allBlocks.push_back(bid);
    }
    xdec::passes::simplifyLocalBlocks(*fnCopy, allBlocks);
  }

  auto memEnv = buildBuilderMem(d);
  std::size_t specBlocks = fnCopy->blockCount();
  if (doSpecialize) {
    specOpts.memory = &memEnv.layered;
    auto specRes = xdec::devirt::Specializer::run(*fnCopy, specOpts);
    if (!specRes) {
      return throwError(ctx, specRes.error().format());
    }
    fnCopy = std::move(*specRes);
    specBlocks = fnCopy->blockCount();
  }

  xdec::pass::Registry reg;
  xdec::passes::registerBuiltinPasses(reg);
  xdec::decompile::DecompileFromILOptions opts;
  opts.abi = d->abi;
  if (!d->memChunks.empty()) {
    opts.layeredMemory = &memEnv.layered;
    opts.regions = &memEnv.regions;
  }
  opts.names = [d](uint64_t va) {
    xdec::pass::SymbolName s;
    if (auto it = d->symNames.find(va); it != d->symNames.end()) {
      s.name = it->second;
      s.isFunction = true;
    }
    return s;
  };

  auto res = xdec::decompile::decompileFromIL(std::move(fnCopy), reg, opts);
  if (!res) {
    return throwError(ctx, res.error().format());
  }

  JSValue out = JS_NewObject(ctx);
  JS_SetPropertyStr(ctx, out, "name", makeString(ctx, d->fn->name()));
  JS_SetPropertyStr(ctx, out, "c_text", makeString(ctx, res->cSource));
  JS_SetPropertyStr(ctx, out, "labeled_blocks",
                    JS_NewUint32(ctx, static_cast<uint32_t>(res->report.labeledBlockCount)));
  if (doSpecialize) {
    JS_SetPropertyStr(ctx, out, "specialized_blocks",
                      JS_NewUint32(ctx, static_cast<uint32_t>(specBlocks)));
  }
  if (dumpIl && res->function) {
    JS_SetPropertyStr(ctx, out, "il_text", makeString(ctx, xdec::il::print(*res->function)));
  }
  return out;
}

JSValue jsIlDecompile(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  return runBuilderDecompile(ctx, d, false, argc, argv);
}

JSValue jsIlSpecialize(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  return runBuilderDecompile(ctx, d, true, argc, argv);
}

JSValue jsIlEval(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  auto* d = getIlBuilder(ctx, thisVal);
  if (d == nullptr) return JS_EXCEPTION;
  if (d->blocks.empty()) {
    return throwError(ctx, "ILBuilder has no blocks; call block(va) before eval");
  }
  d->fn->rebuildEdges();

  xdec::il::ExecMemory mem;
  for (const auto& c : d->memChunks) {
    if (!c.bytes.empty()) {
      mem.seed(c.baseVa, std::as_bytes(std::span<const uint8_t>(c.bytes)));
    }
  }

  xdec::il::Interpreter interp(*d->fn, &mem);
  if (argc >= 1 && JS_IsArray(argv[0])) {
    JSValue lv = JS_GetPropertyStr(ctx, argv[0], "length");
    uint32_t len = 0;
    JS_ToUint32(ctx, &len, lv);
    JS_FreeValue(ctx, lv);
    for (uint32_t i = 0; i < len && i < d->abi.intArgRegs.size(); ++i) {
      JSValue v = JS_GetPropertyUint32(ctx, argv[0], i);
      uint64_t val = 0;
      const bool ok = toSignedOrUnsignedBits(ctx, v, val);
      JS_FreeValue(ctx, v);
      if (!ok) return throwError(ctx, "eval: invalid integer argument");
      interp.writeRegister(d->abi.intArgRegs[i], {val, 0});
    }
  }

  const auto out = interp.runFunction(d->fn->entryBlock());
  JSValue resObj = JS_NewObject(ctx);
  auto stopStr = [](xdec::il::ExecStop s) -> const char* {
    switch (s) {
      case xdec::il::ExecStop::Return: return "return";
      case xdec::il::ExecStop::Branch: return "branch";
      case xdec::il::ExecStop::CondBranch: return "cond_branch";
      case xdec::il::ExecStop::Call: return "call";
      case xdec::il::ExecStop::Intrinsic: return "intrinsic";
      case xdec::il::ExecStop::Unimplemented: return "unimplemented";
      case xdec::il::ExecStop::Unreachable: return "unreachable";
      case xdec::il::ExecStop::IndirectBranch: return "indirect_branch";
      case xdec::il::ExecStop::Interrupted: return "interrupted";
      case xdec::il::ExecStop::Error: return "error";
    }
    return "unknown";
  };
  JS_SetPropertyStr(ctx, resObj, "stop", makeString(ctx, stopStr(out.stop)));
  if (out.returnValue.has_value()) {
    JS_SetPropertyStr(ctx, resObj, "return_value", fromUint64Addr(ctx, out.returnValue->lo));
  } else if (!d->abi.intRetRegs.empty()) {
    JS_SetPropertyStr(ctx, resObj, "return_value",
                      fromUint64Addr(ctx, interp.readRegister(d->abi.intRetRegs[0]).lo));
  } else {
    JS_SetPropertyStr(ctx, resObj, "return_value", JS_NULL);
  }
  return resObj;
}

const JSCFunctionListEntry kIlBuilderFuncs[] = {
    JS_CFUNC_DEF("block", 1, jsIlBlock),
    JS_CFUNC_DEF("setEntry", 1, jsIlSetEntry),
    JS_CFUNC_DEF("const", 2, jsIlConst),
    JS_CFUNC_DEF("bool", 1, jsIlBool),
    JS_CFUNC_DEF("readReg", 3, jsIlReadReg),
    JS_CFUNC_DEF("writeReg", 4, jsIlWriteReg),
    JS_CFUNC_DEF("unary", 2, jsIlUnary),
    JS_CFUNC_DEF("binary", 3, jsIlBinary),
    JS_CFUNC_DEF("cast", 3, jsIlCast),
    JS_CFUNC_DEF("select", 3, jsIlSelect),
    JS_CFUNC_DEF("load", 4, jsIlLoad),
    JS_CFUNC_DEF("store", 5, jsIlStore),
    JS_CFUNC_DEF("branch", 3, jsIlBranch),
    JS_CFUNC_DEF("condBranch", 5, jsIlCondBranch),
    JS_CFUNC_DEF("intrinsic", 5, jsIlIntrinsic),
    JS_CFUNC_DEF("ret", 2, jsIlRet),
    JS_CFUNC_DEF("seedMemory", 3, jsIlSeedMemory),
    JS_CFUNC_DEF("printIL", 0, jsIlPrint),
    JS_CFUNC_DEF("decompile", 1, jsIlDecompile),
    JS_CFUNC_DEF("specialize", 1, jsIlSpecialize),
    JS_CFUNC_DEF("eval", 1, jsIlEval),
};

JSValue jsCreateIlBuilder(JSContext* ctx, JSValueConst, int argc, JSValueConst* argv) {
  auto* d = new JsIlBuilderData();
  d->rf = std::make_shared<xdec::il::RegisterFile>();
  std::string name = "vmp_func";
  uint64_t entryVa = 0x1000;
  std::vector<std::string> params;
  std::vector<std::string> regs;
  std::string retName = "ret0";

  if (argc >= 1 && JS_IsObject(argv[0]) && !JS_IsNull(argv[0])) {
    JSValue n = JS_GetPropertyStr(ctx, argv[0], "name");
    if (JS_IsString(n)) name = toStdString(ctx, n);
    JS_FreeValue(ctx, n);

    JSValue b = JS_GetPropertyStr(ctx, argv[0], "bits");
    if (!JS_IsUndefined(b)) {
      uint64_t v = 0;
      if (toUint64(ctx, b, v) && (v == 32 || v == 64)) d->defaultBits = static_cast<unsigned>(v);
    }
    JS_FreeValue(ctx, b);

    JSValue e = JS_GetPropertyStr(ctx, argv[0], "entry_va");
    if (!JS_IsUndefined(e)) {
      uint64_t v = 0;
      if (toUint64(ctx, e, v)) entryVa = v;
    }
    JS_FreeValue(ctx, e);

    JSValue r = JS_GetPropertyStr(ctx, argv[0], "ret");
    if (JS_IsString(r)) retName = toStdString(ctx, r);
    else if (JS_IsNull(r)) retName.clear();
    JS_FreeValue(ctx, r);

    auto readStrArr = [&](const char* prop, std::vector<std::string>& out) {
      JSValue arr = JS_GetPropertyStr(ctx, argv[0], prop);
      if (JS_IsArray(arr)) {
        JSValue lv = JS_GetPropertyStr(ctx, arr, "length");
        uint32_t len = 0;
        JS_ToUint32(ctx, &len, lv);
        JS_FreeValue(ctx, lv);
        for (uint32_t i = 0; i < len; ++i) {
          JSValue elem = JS_GetPropertyUint32(ctx, arr, i);
          if (JS_IsString(elem)) out.push_back(toStdString(ctx, elem));
          JS_FreeValue(ctx, elem);
        }
      }
      JS_FreeValue(ctx, arr);
    };
    readStrArr("params", params);
    readStrArr("regs", regs);
  }

  for (const auto& p : params) {
    const xdec::il::RegId rid = d->rf->add(p, d->defaultBits, xdec::il::RegClass::General);
    d->abi.intArgRegs.push_back(rid);
  }
  if (!retName.empty()) {
    xdec::il::RegId rid = d->rf->find(retName);
    if (!rid.valid()) rid = d->rf->add(retName, d->defaultBits, xdec::il::RegClass::General);
    d->abi.intRetRegs.push_back(rid);
  }
  for (const auto& rn : regs) {
    if (!d->rf->find(rn).valid()) {
      const xdec::il::RegId rid = d->rf->add(rn, d->defaultBits, xdec::il::RegClass::General);
      d->abi.calleeSavedRegs.push_back(rid);
    }
  }

  d->fn = std::make_unique<xdec::il::Function>(xdec::Arch::Unknown, d->rf, entryVa);
  d->fn->setName(name);

  JSValue obj = JS_NewObjectClass(ctx, gIlBuilderClassId);
  if (JS_IsException(obj)) {
    delete d;
    return obj;
  }
  JS_SetOpaque(obj, d);
  return obj;
}

class IlBuilderBindingModule final : public IJsBindingModule {
 public:
  std::string_view name() const noexcept override { return "il_builder"; }
  void registerInto(JSContext* ctx, JSValue xdecObj) override {
    JSRuntime* rt = JS_GetRuntime(ctx);
    if (gIlBuilderClassId == 0) JS_NewClassID(rt, &gIlBuilderClassId);
    JSClassDef def{"ILBuilder", ilBuilderFinalizer, nullptr, nullptr, nullptr};
    JS_NewClass(rt, gIlBuilderClassId, &def);
    JSValue proto = JS_NewObject(ctx);
    JS_SetPropertyFunctionList(ctx, proto, kIlBuilderFuncs,
                               static_cast<int>(std::size(kIlBuilderFuncs)));
    JS_SetClassProto(ctx, gIlBuilderClassId, proto);

    JS_SetPropertyStr(ctx, xdecObj, "createILBuilder",
                      JS_NewCFunction(ctx, jsCreateIlBuilder, "createILBuilder", 1));
  }
};

}  // namespace

std::unique_ptr<IJsBindingModule> makeIlBuilderBindingModule() {
  return std::make_unique<IlBuilderBindingModule>();
}

}  // namespace xdec::cli::js
