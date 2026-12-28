// Lightweight RAII guard for QuickJS JSValue handles (prevents JS_FreeValue leaks).
#pragma once

#include <quickjs.h>

#include <utility>

namespace xdec::cli::js {

class JsVal {
 public:
  JsVal() = default;
  JsVal(JSContext* ctx, JSValue v) noexcept : ctx_(ctx), val_(v) {}

  JsVal(const JsVal&) = delete;
  JsVal& operator=(const JsVal&) = delete;

  JsVal(JsVal&& other) noexcept
      : ctx_(std::exchange(other.ctx_, nullptr)), val_(std::exchange(other.val_, JS_UNDEFINED)) {}

  JsVal& operator=(JsVal&& other) noexcept {
    if (this != &other) {
      reset();
      ctx_ = std::exchange(other.ctx_, nullptr);
      val_ = std::exchange(other.val_, JS_UNDEFINED);
    }
    return *this;
  }

  ~JsVal() { reset(); }

  void reset() noexcept {
    if (ctx_ != nullptr) {
      JS_FreeValue(ctx_, val_);
      ctx_ = nullptr;
      val_ = JS_UNDEFINED;
    }
  }

  [[nodiscard]] JSValue get() const noexcept { return val_; }
  [[nodiscard]] JSValue release() noexcept {
    ctx_ = nullptr;
    return std::exchange(val_, JS_UNDEFINED);
  }
  [[nodiscard]] bool isException() const noexcept { return JS_IsException(val_); }
  [[nodiscard]] bool isUndefined() const noexcept { return JS_IsUndefined(val_); }

 private:
  JSContext* ctx_ = nullptr;
  JSValue val_ = JS_UNDEFINED;
};

}  // namespace xdec::cli::js
