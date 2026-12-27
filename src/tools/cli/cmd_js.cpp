// `xdec js [target] [--stdin|-|-f <file>|<script.js> [args...]]`
// Embedded QuickJS-ng runner & interactive REPL backed by `JsEngine`.
#include <cstdio>
#include <span>
#include <string>
#include <string_view>

#include "common.h"
#include "js_engine.h"

namespace xdec::cli {

namespace {

[[nodiscard]] bool looksLikeJsScript(std::string_view arg) noexcept {
  return arg.ends_with(".js") || arg.ends_with(".JS") || arg.ends_with(".mjs");
}

}  // namespace

int commandJs(std::span<const std::string_view> args) {
  std::string targetPath;
  std::string inlineCode;
  bool hasInlineCode = false;
  bool readStdin = false;
  std::string scriptPath;
  std::size_t scriptArgsStart = args.size();
  uint64_t timeoutMs = 0;

  std::size_t i = 0;
  if (i < args.size() && !args[i].starts_with("-") && !looksLikeJsScript(args[i])) {
    targetPath = std::string{args[i]};
    ++i;
  }

  for (; i < args.size(); ++i) {
    const std::string_view arg = args[i];
    if (arg == "-f" || arg == "--file") {
      if (i + 1 >= args.size()) {
        printError("js: '{}' requires a script file path", arg);
        return 1;
      }
      scriptPath = std::string{args[++i]};
      scriptArgsStart = i + 1;
      break;
    }
    if (arg == "--stdin" || arg == "-") {
      readStdin = true;
      continue;
    }
    if (arg == "--target" || arg == "-t") {
      if (i + 1 >= args.size()) {
        printError("js: '{}' requires a path", arg);
        return 1;
      }
      targetPath = std::string{args[++i]};
      continue;
    }
    if (arg == "--timeout-ms") {
      if (i + 1 >= args.size() || !parseNumber(args[++i], timeoutMs)) {
        printError("js: --timeout-ms requires a number");
        return 1;
      }
      continue;
    }
    if (arg.starts_with("-")) {
      printError("js: unknown option '{}'", arg);
      return 1;
    }
    scriptPath = std::string{arg};
    scriptArgsStart = i + 1;
    break;
  }

  if (readStdin) {
    inlineCode = readStdinUtf8();
    hasInlineCode = true;
  }

  JsEngine engine;
  if (!targetPath.empty()) {
    const JsOpenResult opened = engine.openTarget(targetPath);
    if (!opened.ok) {
      printError("js: failed to open '{}': {}", targetPath, opened.error);
      return 1;
    }
  }

  if (hasInlineCode) {
    const JsEvalResult res = engine.eval(inlineCode, timeoutMs, /*maxOutputBytes=*/0);
    if (!res.output.empty()) {
      std::fwrite(res.output.data(), 1, res.output.size(), stdout);
      std::fflush(stdout);
    }
    if (!res.ok) {
      std::fprintf(stderr, "%s", res.error.c_str());
      if (!res.error.empty() && res.error.back() != '\n') {
        std::fputc('\n', stderr);
      }
      return 1;
    }
    return 0;
  }

  if (!scriptPath.empty()) {
    return engine.runFile(scriptPath, args.subspan(scriptArgsStart), timeoutMs);
  }

  return engine.runRepl();
}

}  // namespace xdec::cli
