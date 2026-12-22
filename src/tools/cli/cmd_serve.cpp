// Unified 3-tool MCP server (`xdec serve [target] [--mcp]`):
//
// Exposes exactly three tools over stdio JSON-RPC 2.0 (supporting both
// newline-delimited JSON and LSP-style `Content-Length` framing):
//   1. `xdec_open` — open ELF / Mach-O / dyld shared cache / APK / DEX into
//                    the persistent embedded Python session (`img`/`apk`/`targets`)
//   2. `xdec_eval` — execute Python code in the persistent session with full
//                    access to `xdec`, stdlib, and previously computed variables
//   3. `xdec_help` — return concise API overview map or topic recipes
#include <cstdio>
#include <iostream>
#include <span>
#include <string>
#include <string_view>

#include "common.h"
#include "js_engine.h"
#include "xdec/support/json.h"

namespace xdec::cli {

namespace {

using xdec::json::Value;

void writeJsonLine(const Value& msg, bool useContentLength) {
  const std::string body = msg.dump(0);
  if (useContentLength) {
    std::cout << "Content-Length: " << body.size() << "\r\n\r\n" << body << std::flush;
  } else {
    std::cout << body << '\n' << std::flush;
  }
}

[[nodiscard]] bool readJsonMessage(std::string& outPayload, bool& sawContentLength) {
  outPayload.clear();
  std::string line;
  while (std::getline(std::cin, line)) {
    if (!line.empty() && line.back() == '\r') {
      line.pop_back();
    }
    if (line.empty()) {
      continue;
    }
    if (line.starts_with("Content-Length:") || line.starts_with("content-length:")) {
      sawContentLength = true;
      const std::size_t colon = line.find(':');
      std::size_t len = 0;
      try {
        len = static_cast<std::size_t>(std::stoull(line.substr(colon + 1)));
      } catch (...) {
        return false;
      }
      std::string hdr;
      while (std::getline(std::cin, hdr)) {
        if (!hdr.empty() && hdr.back() == '\r') hdr.pop_back();
        if (hdr.empty()) break;
      }
      outPayload.resize(len);
      std::cin.read(outPayload.data(), static_cast<std::streamsize>(len));
      return std::cin.gcount() == static_cast<std::streamsize>(len);
    }
    outPayload = std::move(line);
    return true;
  }
  return false;
}

Value makeTextToolResult(std::string text, bool isError = false) {
  Value item = Value::object({{"type", Value("text")}, {"text", Value(std::move(text))}});
  Value content = Value::array({std::move(item)});
  Value res = Value::object({{"content", std::move(content)}});
  if (isError) {
    res.set("isError", Value(true));
  }
  return res;
}

Value mcpToolDef(std::string_view name, std::string_view description, Value properties,
                 std::initializer_list<std::string_view> required = {}) {
  Value schema = Value::object({{"type", Value("object")}, {"properties", std::move(properties)}});
  if (required.size() > 0) {
    Value req = Value::array({});
    for (const std::string_view r : required) {
      req.push(Value(r));
    }
    schema.set("required", std::move(req));
  }
  return Value::object({{"name", Value(name)},
                        {"description", Value(description)},
                        {"inputSchema", std::move(schema)}});
}

Value propString(std::string_view desc) {
  return Value::object({{"type", Value("string")}, {"description", Value(desc)}});
}

Value propInt(std::string_view desc) {
  return Value::object({{"type", Value("integer")}, {"description", Value(desc)}});
}

Value buildToolList() {
  Value tools = Value::array({});

  tools.push(mcpToolDef(
      "xdec_open",
      "Open a native binary (ELF64 / Mach-O / dyld shared cache) or Android APK / DEX into the "
      "persistent QuickJS-ng session. Native targets bind global `img`, Android targets bind "
      "global `apk`, and every target is stored in `targets[alias]` so multiple binaries/APKs "
      "stay mounted simultaneously with zero reload overhead.",
      Value::object({
          {"path",
           propString("Absolute path to ELF, Mach-O, dyld shared cache, APK, or DEX file.")},
          {"alias", propString("Optional key in `targets[alias]` (defaults to filename).")},
      }),
      {"path"}));

  tools.push(mcpToolDef(
      "xdec_eval",
      "Execute ES2023 JavaScript inside xdec's persistent embedded QuickJS-ng kernel. Variables "
      "(`var` / `globalThis`) persist across calls; trailing expression values print automatically; "
      "full stdout is saved in `_last_out`.\n"
      "Pre-bound globals: `xdec` (open/openImage/openApk/help), `img`, `apk`, `targets`, "
      "`open_target`, `fs` (readText/writeText/readBytes/writeBytes/exists/listDir), "
      "`zlib` (inflate), `hex`, `hexdump`, `_last_out`.\n"
      "Image (`img`): info, sections, symbols, functions, strings, objc, symbolAt, findSymbol, "
      "xrefs, callers, callees, disasm, data, coverage, isWriteFreeData, readBytes/U8/U16/U32/"
      "Ptr/U64/CString, decompile(vaOrSym, opts?) -> {c_text, labeled_blocks, ast, exec(opts?) -> "
      "{stop, va, ret, regs, readBytes(addr, len)}}.\n"
      "Apk (`apk`): info, decodeManifest, nativeLibs, listClasses, listMethods, listStrings, "
      "findXrefs, disasmMethod, decompileClass, decompileMethod, jniBridges, openSo(name)->Image.\n"
      "Do not guess unfamiliar signatures — call `xdec_help(topic)` first.",
      Value::object({
          {"code",
           propString("ES2023 JavaScript source to evaluate in the persistent QuickJS-ng global "
                      "scope. Use `var` or `globalThis.x = ...` to keep variables across calls.")},
          {"timeout_ms", propInt("Execution timeout in milliseconds (default: 30000, 0 = none).")},
          {"max_output_bytes",
           propInt("Max returned stdout bytes (default: 32768; full saved in `_last_out`).")},
      }),
      {"code"}));

  tools.push(mcpToolDef(
      "xdec_help",
      "Return detailed JavaScript API signatures, options, and runnable recipes for xdec's "
      "embedded QuickJS-ng runtime. Call with no topic for the overview map, or pass a specific "
      "topic (`image`, `decompile`, `ast`, `dex`, `exec`, `fs`).",
      Value::object({
          {"topic", propString("Optional topic: '' (overview map), 'image', 'decompile', 'ast', "
                               "'dex', 'exec', 'fs'.")},
      })));

  return Value::object({{"tools", std::move(tools)}});
}

Value makeJsonRpcResult(const Value& id, Value result) {
  return Value::object({{"jsonrpc", Value("2.0")}, {"id", id}, {"result", std::move(result)}});
}

Value makeJsonRpcError(const Value& id, int code, std::string message) {
  Value err = Value::object(
      {{"code", Value(static_cast<int64_t>(code))}, {"message", Value(std::move(message))}});
  return Value::object({{"jsonrpc", Value("2.0")}, {"id", id}, {"error", std::move(err)}});
}

[[nodiscard]] std::string getStringArg(const Value* args, std::string_view key,
                                       std::string fallback = {}) {
  if (args == nullptr) return fallback;
  if (const auto s = args->stringAt(key); s.has_value()) {
    return *s;
  }
  return fallback;
}

[[nodiscard]] uint64_t getUintArg(const Value* args, std::string_view key, uint64_t fallback) {
  if (args == nullptr) return fallback;
  if (const auto n = args->intAt(key); n.has_value() && *n >= 0) {
    return static_cast<uint64_t>(*n);
  }
  return fallback;
}

}  // namespace

int commandServe(std::span<const std::string_view> args) {
  std::string initialTarget;
  for (std::size_t i = 0; i < args.size(); ++i) {
    const std::string_view arg = args[i];
    if (arg == "--mcp") {
      continue;
    }
    if (arg.starts_with("-")) {
      printError("serve: unknown option '{}'", arg);
      return 1;
    }
    if (initialTarget.empty()) {
      initialTarget = std::string{arg};
    }
  }

  JsEngine engine;
  if (!initialTarget.empty()) {
    const JsOpenResult opened = engine.openTarget(initialTarget);
    if (!opened.ok) {
      printError("serve: failed to open '{}': {}", initialTarget, opened.error);
      return 1;
    }
    note("serve: opened {} ({}) as targets['{}']", initialTarget, opened.kind, opened.alias);
  }

  bool useContentLength = false;
  std::string payload;
  while (readJsonMessage(payload, useContentLength)) {
    auto parsed = xdec::json::parse(payload);
    if (!parsed) {
      writeJsonLine(makeJsonRpcError(Value(nullptr), -32700, "Parse error"), useContentLength);
      continue;
    }
    const Value& req = *parsed;
    const Value* idPtr = req.find("id");
    const std::string method = getStringArg(&req, "method");

    // JSON-RPC notifications have no `id` and require no response.
    if (idPtr == nullptr) {
      continue;
    }
    const Value& id = *idPtr;

    if (method == "initialize") {
      Value initRes = Value::object({
          {"protocolVersion", Value("2024-11-05")},
          {"serverInfo", Value::object({{"name", Value("xdec")}, {"version", Value(XDEC_VERSION)}})},
          {"capabilities", Value::object({{"tools", Value::object({})}})},
          {"instructions", Value(JsEngine::mcpInstructions())},
      });
      writeJsonLine(makeJsonRpcResult(id, std::move(initRes)), useContentLength);
      continue;
    }

    if (method == "ping") {
      writeJsonLine(makeJsonRpcResult(id, Value::object({})), useContentLength);
      continue;
    }

    if (method == "tools/list") {
      writeJsonLine(makeJsonRpcResult(id, buildToolList()), useContentLength);
      continue;
    }

    if (method == "tools/call") {
      const Value* params = req.find("params");
      const std::string toolName = getStringArg(params, "name");
      const Value* toolArgs = params != nullptr ? params->find("arguments") : nullptr;

      if (toolName == "xdec_open") {
        const std::string path = getStringArg(toolArgs, "path");
        const std::string alias = getStringArg(toolArgs, "alias");
        if (path.empty()) {
          writeJsonLine(makeJsonRpcResult(id, makeTextToolResult("missing required 'path'", true)),
                        useContentLength);
          continue;
        }
        const JsOpenResult res = engine.openTarget(path, alias);
        if (!res.ok) {
          writeJsonLine(makeJsonRpcResult(id, makeTextToolResult(res.error, true)),
                        useContentLength);
          continue;
        }
        const std::string varHint = (res.kind == "image") ? "img" : "apk";
        const std::string msg =
            std::format("Opened {} ({}) -> bound to `{}` and `targets['{}']`.\n{}",
                        path, res.kind, varHint, res.alias, res.summary);
        writeJsonLine(makeJsonRpcResult(id, makeTextToolResult(msg)), useContentLength);
        continue;
      }

      if (toolName == "xdec_eval") {
        const std::string code = getStringArg(toolArgs, "code");
        const uint64_t timeoutMs = getUintArg(toolArgs, "timeout_ms", 30000);
        const std::size_t maxOut =
            static_cast<std::size_t>(getUintArg(toolArgs, "max_output_bytes", 32768));
        if (code.empty()) {
          writeJsonLine(makeJsonRpcResult(id, makeTextToolResult("missing required 'code'", true)),
                        useContentLength);
          continue;
        }
        const JsEvalResult res = engine.eval(code, timeoutMs, maxOut);
        if (!res.ok) {
          std::string combined = res.output;
          if (!combined.empty() && combined.back() != '\n') combined.push_back('\n');
          combined += res.error;
          if (res.error.find("not a function") != std::string::npos ||
              res.error.find("is not defined") != std::string::npos) {
            combined +=
                "\nTip: call `xdec_help('image' | 'decompile' | 'ast' | 'dex' | 'exec' | 'fs')` "
                "to see exact method names and signatures.";
          }
          writeJsonLine(makeJsonRpcResult(id, makeTextToolResult(std::move(combined), true)),
                        useContentLength);
          continue;
        }
        writeJsonLine(
            makeJsonRpcResult(id, makeTextToolResult(res.output.empty() ? "(ok)" : res.output)),
            useContentLength);
        continue;
      }

      if (toolName == "xdec_help") {
        const std::string topic = getStringArg(toolArgs, "topic");
        writeJsonLine(makeJsonRpcResult(id, makeTextToolResult(JsEngine::help(topic))),
                      useContentLength);
        continue;
      }

      writeJsonLine(makeJsonRpcError(id, -32602, "unknown tool: " + toolName), useContentLength);
      continue;
    }

    writeJsonLine(makeJsonRpcError(id, -32601, "method not found: " + method), useContentLength);
  }

  return 0;
}

}  // namespace xdec::cli
