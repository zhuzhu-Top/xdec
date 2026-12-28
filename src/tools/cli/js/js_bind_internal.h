// Shared QuickJS-ng binding helpers across all `cli/js/` modules.
#pragma once

#include <quickjs.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>

#include "xdec/binary/image.h"

namespace xdec::cli::js {

/// Converts a JS Number, BigInt, or "0x..." hex string into uint64_t.
[[nodiscard]] bool toUint64(JSContext* ctx, JSValueConst val, uint64_t& out) noexcept;
[[nodiscard]] bool toSignedOrUnsignedBits(JSContext* ctx, JSValueConst val, uint64_t& out) noexcept;

/// Converts a uint64_t virtual address (or integer) into a JS Number when within
/// IEEE-754 exact integer range (53 bits, covering all 48-bit VAs), or BigInt otherwise.
[[nodiscard]] JSValue fromUint64Addr(JSContext* ctx, uint64_t v) noexcept;

[[nodiscard]] std::string toStdString(JSContext* ctx, JSValueConst val);
[[nodiscard]] JSValue makeString(JSContext* ctx, std::string_view s);
[[nodiscard]] JSValue makeUint8Array(JSContext* ctx, const uint8_t* data, std::size_t len);
[[nodiscard]] std::string formatJsValue(JSContext* ctx, JSValueConst val);

/// Throws a normal catchable JS `Error` (unlike QuickJS's `JS_ThrowInternalError`,
/// which sets `is_uncatchable_error` and bypasses `try`/`catch`).
[[nodiscard]] JSValue throwError(JSContext* ctx, std::string_view message);

/// Case-insensitive substring or glob (`*`, `?`) filter.
[[nodiscard]] bool globMatchCI(std::string_view pattern, std::string_view text) noexcept;

/// BinaryImage / Apk / Wasm target openers used by `xdec.open*` and `open_target`.
[[nodiscard]] JSValue wrapBinaryImage(JSContext* ctx,
                                      std::shared_ptr<xdec::binary::BinaryImage> image);
[[nodiscard]] JSValue openImageJs(JSContext* ctx, std::string_view path);
[[nodiscard]] JSValue openDexJs(JSContext* ctx, std::string_view path);
[[nodiscard]] JSValue openWasmJs(JSContext* ctx, std::string_view path);

/// Embedded JS runtime assets (`js_runtime_assets.cpp`).
[[nodiscard]] const unsigned char* embeddedAcornData() noexcept;
[[nodiscard]] std::size_t embeddedAcornSize() noexcept;
[[nodiscard]] const unsigned char* embeddedJsRuntimeData() noexcept;
[[nodiscard]] std::size_t embeddedJsRuntimeSize() noexcept;

/// Returns concise JS API overview or topic reference (`js_builtin_help.cpp`).
[[nodiscard]] std::string helpTextForTopic(std::string_view topic);

}  // namespace xdec::cli::js
