// QuickJS-ng Image Execution & DecompileResult bindings (`ExecResult`, `DecompileResult.exec`, AST serializer).
#include "js/bind_image_internal.h"

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <format>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "xdec/emit/ast.h"
#include "xdec/il/interp.h"

namespace xdec::cli::js::img_detail {

namespace {

/// Copy-on-write execution memory layered over a read-only `BinaryImage`
/// backing store: reads check the mutable `ExecMemory` overlay first (stack,
/// user-seeded buffers, guest writes) and fall back to `BinaryImage::read`
/// so jump tables, `__const`, and `.rodata` work out of the box without ever
/// mutating the loaded image.
class ImageBackedExecMemory final : public xdec::il::ExecMemoryBackend {
 public:
  explicit ImageBackedExecMemory(std::shared_ptr<const xdec::binary::BinaryImage> image)
      : image_(std::move(image)) {}

  void seed(uint64_t address, std::span<const std::byte> bytes) { overlay_.seed(address, bytes); }

  [[nodiscard]] bool mapped(uint64_t address, uint64_t size) const override {
    if (size == 0) return true;
    if (overlay_.mapped(address, size)) return true;
    if (!image_) return false;
    for (uint64_t i = 0; i < size; ++i) {
      if (!overlay_.mapped(address + i, 1) && !image_->isMapped(address + i)) {
        return false;
      }
    }
    return true;
  }

  [[nodiscard]] xdec::Result<xdec::il::ConcreteValue> read(uint64_t address,
                                                           unsigned bytes) const override {
    if (bytes == 0 || bytes > 16) {
      return xdec::err(xdec::DiagCode::Internal, "invalid read width");
    }
    if (overlay_.mapped(address, bytes)) {
      return overlay_.read(address, bytes);
    }
    xdec::il::ConcreteValue val{};
    for (unsigned i = 0; i < bytes; ++i) {
      const uint64_t va = address + i;
      uint8_t byteVal = 0;
      if (overlay_.mapped(va, 1)) {
        XDEC_TRY(const auto b, overlay_.read(va, 1));
        byteVal = static_cast<uint8_t>(b.lo & 0xffu);
      } else if (image_) {
        std::byte raw{};
        if (!image_->read(va, std::span<std::byte>{&raw, 1}).hasValue()) {
          return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped read at {:#x}", va);
        }
        byteVal = std::to_integer<uint8_t>(raw);
      } else {
        return xdec::err(xdec::DiagCode::UnmappedAddress, "unmapped read at {:#x}", va);
      }
      if (i < 8) {
        val.lo |= static_cast<uint64_t>(byteVal) << (i * 8u);
      } else {
        val.hi |= static_cast<uint64_t>(byteVal) << ((i - 8u) * 8u);
      }
    }
    return val;
  }

  [[nodiscard]] xdec::Result<void> write(uint64_t address, unsigned bytes,
                                         xdec::il::ConcreteValue value) override {
    return overlay_.write(address, bytes, value);
  }

 private:
  xdec::il::ExecMemory overlay_;
  std::shared_ptr<const xdec::binary::BinaryImage> image_;
};
}  // namespace

void decompFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsDecompData*>(JS_GetOpaque(val, gDecompClassId));
  delete d;
}

void execResFinalizer(JSRuntime*, JSValue val) {
  auto* d = static_cast<JsExecResData*>(JS_GetOpaque(val, gExecResClassId));
  delete d;
}

JSValue jsExecResReadBytes(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = static_cast<JsExecResData*>(JS_GetOpaque2(ctx, thisVal, gExecResClassId));
    if (d == nullptr || !d->mem) {
      return throwError(ctx, "exec result has no memory backing");
    }
    uint64_t addr = 0;
    uint64_t len = 0;
    if (argc < 2 || !toUint64(ctx, argv[0], addr) || !toUint64(ctx, argv[1], len)) {
      return JS_ThrowTypeError(ctx, "readBytes(addr, len) requires an address and byte length");
    }
    if (len > (16ULL << 20)) {
      return JS_ThrowRangeError(ctx, "readBytes length exceeds 16 MiB limit");
    }
    std::vector<uint8_t> buf(static_cast<std::size_t>(len), 0);
    for (uint64_t i = 0; i < len; ++i) {
      auto b = d->mem->read(addr + i, 1);
      if (!b) {
        return JS_ThrowRangeError(ctx, "unmapped exec memory at 0x%llx",
                                  static_cast<unsigned long long>(addr + i));
      }
      buf[static_cast<std::size_t>(i)] = static_cast<uint8_t>(b->lo & 0xFFu);
    }
    return makeUint8Array(ctx, buf.data(), buf.size());
  });
}

JSValue hlStmtToJs(JSContext* ctx, const xdec::emit::HlStmt& st, JSValue switchesArr,
                   uint32_t& switchIdx) {
  JSValue obj = JS_NewObject(ctx);
  auto kindName = [](xdec::emit::HlStmtKind k) -> const char* {
    switch (k) {
      case xdec::emit::HlStmtKind::Sequence: return "sequence";
      case xdec::emit::HlStmtKind::Scope: return "scope";
      case xdec::emit::HlStmtKind::Label: return "label";
      case xdec::emit::HlStmtKind::Comment: return "comment";
      case xdec::emit::HlStmtKind::VarDecl: return "var_decl";
      case xdec::emit::HlStmtKind::Assign: return "assign";
      case xdec::emit::HlStmtKind::MultiAssign: return "multi_assign";
      case xdec::emit::HlStmtKind::ExprStmt: return "expr";
      case xdec::emit::HlStmtKind::If: return "if";
      case xdec::emit::HlStmtKind::While: return "while";
      case xdec::emit::HlStmtKind::DoWhile: return "do_while";
      case xdec::emit::HlStmtKind::Switch: return "switch";
      case xdec::emit::HlStmtKind::Return: return "return";
      case xdec::emit::HlStmtKind::Goto: return "goto";
      case xdec::emit::HlStmtKind::Break: return "break";
      case xdec::emit::HlStmtKind::Continue: return "continue";
      case xdec::emit::HlStmtKind::Throw: return "throw";
      case xdec::emit::HlStmtKind::TryCatch: return "try_catch";
      case xdec::emit::HlStmtKind::Synchronized: return "synchronized";
      case xdec::emit::HlStmtKind::Unimplemented: return "unimplemented";
      case xdec::emit::HlStmtKind::Unreachable: return "unreachable";
    }
    return "stmt";
  };
  JS_SetPropertyStr(ctx, obj, "kind", makeString(ctx, kindName(st.kind)));
  if (st.va != 0) {
    JS_SetPropertyStr(ctx, obj, "va", fromUint64Addr(ctx, st.va));
  }
  if (!st.text.empty()) {
    JS_SetPropertyStr(ctx, obj, "text", makeString(ctx, st.text));
  }
  if (st.kind == xdec::emit::HlStmtKind::Switch) {
    JSValue sw = JS_NewObject(ctx);
    JS_SetPropertyStr(ctx, sw, "va", fromUint64Addr(ctx, st.va));
    JS_SetPropertyStr(ctx, sw, "case_count",
                      JS_NewInt64(ctx, static_cast<int64_t>(st.cases.size())));
    JSValue casesArr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.cases.size(); ++i) {
      JSValue c = JS_NewObject(ctx);
      JS_SetPropertyStr(ctx, c, "is_default", JS_NewBool(ctx, st.cases[i].isDefault));
      JS_SetPropertyStr(ctx, c, "value", fromUint64Addr(ctx, st.cases[i].value));
      if (st.cases[i].body) {
        JS_SetPropertyStr(ctx, c, "body",
                          hlStmtToJs(ctx, *st.cases[i].body, switchesArr, switchIdx));
      }
      JS_SetPropertyUint32(ctx, casesArr, static_cast<uint32_t>(i), c);
    }
    JS_SetPropertyStr(ctx, sw, "cases", casesArr);
    JS_SetPropertyUint32(ctx, switchesArr, switchIdx++, sw);
  }
  if (!st.items.empty()) {
    JSValue arr = JS_NewArray(ctx);
    for (std::size_t i = 0; i < st.items.size(); ++i) {
      if (st.items[i]) {
        JS_SetPropertyUint32(ctx, arr, static_cast<uint32_t>(i),
                             hlStmtToJs(ctx, *st.items[i], switchesArr, switchIdx));
      }
    }
    JS_SetPropertyStr(ctx, obj, "items", arr);
  }
  if (st.thenArm) {
    JS_SetPropertyStr(ctx, obj, "then", hlStmtToJs(ctx, *st.thenArm, switchesArr, switchIdx));
  }
  if (st.elseArm) {
    JS_SetPropertyStr(ctx, obj, "else", hlStmtToJs(ctx, *st.elseArm, switchesArr, switchIdx));
  }
  return obj;
}

JSValue jsDecompExec(JSContext* ctx, JSValueConst thisVal, int argc, JSValueConst* argv) {
  return runChecked(ctx, [&] {
    auto* d = static_cast<JsDecompData*>(JS_GetOpaque2(ctx, thisVal, gDecompClassId));
    if (d == nullptr || !d->fn) {
      return throwError(ctx, "decompile result has no IL function");
    }
    const auto abi = xdec::analysis::AbiSpec::defaultFor(*d->fn);
    auto mem = std::make_shared<ImageBackedExecMemory>(d->image);
    // Seed a 128 KiB scratch stack [0x7ffe0000, 0x80000000) and 16-byte-aligned
    // SP at 0x7fffe000 so functions with standard prologues (`stp x29, x30,
    // [sp, #-0x10]!`) execute cleanly out of the box; caller-provided
    // `regs.sp` / `mem` still override these.
    constexpr uint64_t kDefaultStackBase = 0x7ffe0000ULL;
    constexpr std::size_t kDefaultStackSize = 0x20000u;
    constexpr uint64_t kDefaultStackTop = 0x7fffe000ULL;
    std::vector<std::byte> stackSeed(kDefaultStackSize, std::byte{0});
    mem->seed(kDefaultStackBase, stackSeed);

    uint64_t maxSteps = 200000;
    xdec::il::Interpreter interp(*d->fn, *mem);
    if (abi.stackPointer.valid()) {
      interp.writeRegister(abi.stackPointer, {kDefaultStackTop, 0});
    }

    if (argc >= 1 && !JS_IsUndefined(argv[0]) && !JS_IsNull(argv[0])) {
      if (!JS_IsObject(argv[0]) || JS_IsArray(argv[0])) {
        return JS_ThrowTypeError(ctx, "exec(opts?) expects an options object");
      }
      JSValue opts = argv[0];
      JSValue maxV = JS_GetPropertyStr(ctx, opts, "max_steps");
      if (!JS_IsUndefined(maxV)) {
        if (!toUint64(ctx, maxV, maxSteps)) {
          JS_FreeValue(ctx, maxV);
          return JS_ThrowTypeError(ctx, "exec: max_steps must be a non-negative integer");
        }
      }
      JS_FreeValue(ctx, maxV);

      JSValue argsV = JS_GetPropertyStr(ctx, opts, "args");
      if (!JS_IsUndefined(argsV)) {
        if (!JS_IsArray(argsV)) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowTypeError(ctx, "exec: args must be an array");
        }
        JSValue lenV = JS_GetPropertyStr(ctx, argsV, "length");
        uint64_t n = 0;
        const bool hasLen = toUint64(ctx, lenV, n);
        JS_FreeValue(ctx, lenV);
        if (!hasLen) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowTypeError(ctx, "exec: invalid args length");
        }
        if (n > abi.intArgRegs.size()) {
          JS_FreeValue(ctx, argsV);
          return JS_ThrowRangeError(ctx, "exec: args length %llu exceeds %zu ABI argument registers",
                                    static_cast<unsigned long long>(n), abi.intArgRegs.size());
        }
        for (uint64_t i = 0; i < n; ++i) {
          JSValue el = JS_GetPropertyUint32(ctx, argsV, static_cast<uint32_t>(i));
          uint64_t v = 0;
          const bool ok = toUint64(ctx, el, v);
          JS_FreeValue(ctx, el);
          if (!ok) {
            JS_FreeValue(ctx, argsV);
            return JS_ThrowTypeError(
                ctx, "exec: args[%llu] must be a non-negative integer, BigInt, or numeric string",
                static_cast<unsigned long long>(i));
          }
          const auto rid = abi.intArgRegs[static_cast<std::size_t>(i)];
          if (rid.valid()) interp.writeRegister(rid, {v, 0});
        }
      }
      JS_FreeValue(ctx, argsV);

      JSValue regsV = JS_GetPropertyStr(ctx, opts, "regs");
      if (!JS_IsUndefined(regsV)) {
        if (!JS_IsObject(regsV) || JS_IsArray(regsV)) {
          JS_FreeValue(ctx, regsV);
          return JS_ThrowTypeError(ctx, "exec: regs must be an object");
        }
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, regsV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
          JS_FreeValue(ctx, regsV);
          return JS_EXCEPTION;
        }
        for (uint32_t i = 0; i < propCount; ++i) {
          const char* rname = JS_AtomToCString(ctx, props[i].atom);
          JSValue rv = JS_GetProperty(ctx, regsV, props[i].atom);
          if (rname == nullptr) {
            JS_FreeValue(ctx, rv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowTypeError(ctx, "exec: invalid register key");
          }
          const auto rid = d->fn->registers().find(rname);
          if (!rid.valid()) {
            const std::string badName{rname};
            JS_FreeCString(ctx, rname);
            JS_FreeValue(ctx, rv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowRangeError(ctx, "exec: unknown register '%s'", badName.c_str());
          }
          uint64_t val = 0;
          const bool ok = toUint64(ctx, rv, val);
          JS_FreeValue(ctx, rv);
          if (!ok) {
            const std::string badName{rname};
            JS_FreeCString(ctx, rname);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, regsV);
            return JS_ThrowTypeError(ctx, "exec: invalid value for register '%s'", badName.c_str());
          }
          interp.writeRegister(rid, {val, 0});
          JS_FreeCString(ctx, rname);
        }
        JS_FreePropertyEnum(ctx, props, propCount);
      }
      JS_FreeValue(ctx, regsV);

      JSValue memV = JS_GetPropertyStr(ctx, opts, "mem");
      if (!JS_IsUndefined(memV)) {
        if (!JS_IsObject(memV) || JS_IsArray(memV)) {
          JS_FreeValue(ctx, memV);
          return JS_ThrowTypeError(ctx, "exec: mem must be an object");
        }
        JSPropertyEnum* props = nullptr;
        uint32_t propCount = 0;
        if (JS_GetOwnPropertyNames(ctx, &props, &propCount, memV,
                                   JS_GPN_STRING_MASK | JS_GPN_ENUM_ONLY) != 0) {
          JS_FreeValue(ctx, memV);
          return JS_EXCEPTION;
        }
        for (uint32_t i = 0; i < propCount; ++i) {
          const char* addrStr = JS_AtomToCString(ctx, props[i].atom);
          JSValue mv = JS_GetProperty(ctx, memV, props[i].atom);
          if (addrStr == nullptr) {
            JS_FreeValue(ctx, mv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: invalid memory address key");
          }
          const std::string addrKey{addrStr};
          JS_FreeCString(ctx, addrStr);
          uint64_t addr = 0;
          bool addrOk = false;
          if (!addrKey.empty() && addrKey[0] != '-' && addrKey[0] != '+' &&
              std::isspace(static_cast<unsigned char>(addrKey[0])) == 0) {
            try {
              std::size_t idx = 0;
              addr = std::stoull(addrKey, &idx, 0);
              addrOk = (idx == addrKey.size());
            } catch (...) {
              addrOk = false;
            }
          }
          if (!addrOk) {
            JS_FreeValue(ctx, mv);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: invalid memory address '%s'", addrKey.c_str());
          }
          std::size_t off = 0, len = 0, bpe = 0;
          JSValue ab = JS_GetTypedArrayBuffer(ctx, mv, &off, &len, &bpe);
          JS_FreeValue(ctx, mv);
          if (JS_IsException(ab)) {
            JS_FreeValue(ctx, JS_GetException(ctx));
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: mem['%s'] must be a TypedArray (e.g. Uint8Array)",
                                     addrKey.c_str());
          }
          std::size_t abLen = 0;
          const uint8_t* ptr = JS_GetArrayBuffer(ctx, &abLen, ab);
          if (ptr == nullptr || off + len > abLen) {
            JS_FreeValue(ctx, ab);
            JS_FreePropertyEnum(ctx, props, propCount);
            JS_FreeValue(ctx, memV);
            return JS_ThrowTypeError(ctx, "exec: mem['%s'] has an invalid backing buffer",
                                     addrKey.c_str());
          }
          std::vector<std::byte> seed(len);
          std::memcpy(seed.data(), ptr + off, len);
          mem->seed(addr, seed);
          JS_FreeValue(ctx, ab);
        }
        JS_FreePropertyEnum(ctx, props, propCount);
      }
      JS_FreeValue(ctx, memV);
    }

    const auto outcome =
        interp.runFunction(d->fn->entryBlock(), {}, 0xdeadbeef00000000ULL, maxSteps);
    auto stopStr = [](xdec::il::ExecStop s) -> const char* {
      switch (s) {
        case xdec::il::ExecStop::Return: return "return";
        case xdec::il::ExecStop::Call: return "call";
        case xdec::il::ExecStop::Intrinsic: return "intrinsic";
        case xdec::il::ExecStop::Unimplemented: return "unimplemented";
        case xdec::il::ExecStop::Unreachable: return "unreachable";
        case xdec::il::ExecStop::IndirectBranch: return "indirect_branch";
        case xdec::il::ExecStop::Error: return "error";
        default: return "other";
      }
    };
    JSValue res = JS_NewObjectClass(ctx, gExecResClassId);
    JS_SetOpaque(res, new JsExecResData{mem});
    JS_SetPropertyStr(ctx, res, "stop", makeString(ctx, stopStr(outcome.stop)));
    JS_SetPropertyStr(ctx, res, "va", fromUint64Addr(ctx, outcome.va));
    if (!outcome.detail.empty()) {
      JS_SetPropertyStr(ctx, res, "detail", makeString(ctx, outcome.detail));
    }
    const uint64_t retVal =
        outcome.returnValue.has_value()
            ? outcome.returnValue->lo
            : (!abi.intRetRegs.empty() && abi.intRetRegs.front().valid()
                   ? interp.readRegister(abi.intRetRegs.front()).lo
                   : 0);
    JS_SetPropertyStr(ctx, res, "ret", JS_NewBigUint64(ctx, retVal));

    JSValue regsOut = JS_NewObject(ctx);
    for (const auto rid : abi.intArgRegs) {
      if (rid.valid() && d->fn->registers().contains(rid)) {
        const std::string rn{d->fn->registers().nameOf(rid)};
        JS_SetPropertyStr(ctx, regsOut, rn.c_str(),
                          JS_NewBigUint64(ctx, interp.readRegister(rid).lo));
      }
    }
    JS_SetPropertyStr(ctx, res, "regs", regsOut);
    return res;
  });
}


}  // namespace xdec::cli::js::img_detail
