// Embedded QuickJS-ng (ES2023) scripting engine backing both `xdec js` and the
// unified 3-tool MCP server (`xdec_open` / `xdec_eval` / `xdec_help`).
#pragma once

#include <atomic>
#include <cstdint>
#include <iosfwd>
#include <memory>
#include <span>
#include <string>
#include <string_view>

namespace xdec::cli {

struct JsEvalResult {
  bool ok = false;
  std::string output;
  std::string error;
  bool truncated = false;
  std::size_t fullLength = 0;
  bool timedOut = false;
  bool cancelled = false;
  uint64_t elapsedMs = 0;
  std::string stage;
};

struct JsOpenResult {
  bool ok = false;
  std::string kind;   // "image" | "apk" | "dex"
  std::string alias;
  std::string summary;
  std::string error;
};

/// Persistent embedded QuickJS-ng session holding `xdec`, opened images/APKs
/// (`img`, `apk`, `targets`), unrestricted `fs`/`zlib`/`hex` helpers, and
/// cross-turn user variables with zero external runtime dependencies.
class JsEngine {
 public:
  JsEngine();
  ~JsEngine();

  JsEngine(const JsEngine&) = delete;
  JsEngine& operator=(const JsEngine&) = delete;

  /// Opens a native binary (ELF/Mach-O/dyld cache) or Android APK/DEX and binds
  /// `img` / `apk` and `targets[alias]` inside the persistent JS global scope.
  [[nodiscard]] JsOpenResult openTarget(std::string_view path, std::string_view alias = {});

  /// Evaluates JavaScript source in the persistent global scope. Captures
  /// `console.log`/`print` output (and, when `echoResult` is true for the
  /// interactive REPL, formats the trailing expression value).
  /// When `timeoutMs > 0`, cancels both C++ `obs::Job` work and JS loops via
  /// QuickJS's native interrupt handler. If `externalCancel` becomes true
  /// before or during evaluation, cancels immediately.
  [[nodiscard]] JsEvalResult eval(std::string_view code, uint64_t timeoutMs = 20000,
                                  std::size_t maxOutputBytes = 32768,
                                  const std::atomic<bool>* externalCancel = nullptr,
                                  bool echoResult = false);

  /// Requests cancellation of any currently running `eval()` or `runFile()`
  /// from another thread (e.g. MCP `notifications/cancelled`). Thread-safe.
  void cancelActive() noexcept;

  /// Runs a `.js` script file on disk with `argv` bound to `[scriptPath, args...]`.
  /// When `timeoutMs > 0`, enforces the same interrupt + `obs::Job` deadline as `eval`.
  [[nodiscard]] int runFile(std::string_view scriptPath,
                            std::span<const std::string_view> scriptArgs,
                            uint64_t timeoutMs = 0);

  /// Launches an interactive JS REPL bound to the persistent global scope.
  [[nodiscard]] int runRepl();

  /// Returns concise API overview map or topic recipes.
  [[nodiscard]] static std::string help(std::string_view topic = {});

 private:
  struct Impl;
  std::unique_ptr<Impl> impl_;
};

}  // namespace xdec::cli
