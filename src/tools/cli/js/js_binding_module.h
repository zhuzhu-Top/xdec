// Module Registry interface for QuickJS-ng bindings (`IJsBindingModule`).
// Each binding domain registers its own classes and `xdec.*` functions independently,
// keeping `JsEngine` a thin Facade over runtime lifecycle and module assembly.
#pragma once

#include <quickjs.h>

#include <memory>
#include <string_view>

namespace xdec::cli::js {

class IJsBindingModule {
 public:
  virtual ~IJsBindingModule() = default;
  [[nodiscard]] virtual std::string_view name() const noexcept = 0;
  virtual void registerInto(JSContext* ctx, JSValue xdecObj) = 0;
};

// Target-format binding modules
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeImageBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeDexBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeWasmBindingModule();

// Toolkit binding modules (narrow C++ <-> JS seams)
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeSandboxBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeAlgebraBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeCfgBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeIlBuilderBindingModule();
[[nodiscard]] std::unique_ptr<IJsBindingModule> makeJsOutlineBindingModule();

}  // namespace xdec::cli::js
