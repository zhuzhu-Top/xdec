// Zero-config local session daemon & thin CLI client (`xdec run`, `xdec daemon`,
// `xdec ps`, `xdec stop`).
//
// Gives any AI agent or shell script persistent warm QuickJS-ng sessions
// (zero reload overhead, persistent `img`/`apk`/`targets`/JS variables) using
// plain CLI invocations with zero MCP/IDE configuration and instant `xdec stop`.
#pragma once

#include <atomic>
#include <cstdint>
#include <span>
#include <string>
#include <string_view>

#include "js_engine.h"
#include "xdec/support/json.h"

namespace xdec::cli {

int commandRun(std::span<const std::string_view> args);
int commandDaemon(std::span<const std::string_view> args);
int commandPs(std::span<const std::string_view> args);
int commandStop(std::span<const std::string_view> args);

/// Runs the loopback TCP daemon server loop on `127.0.0.1:0` (ephemeral port).
/// Writes the bound port into `boundPort` and sets `ready = true` before
/// entering the main QuickJS execution loop. Used by `xdec daemon` and tests.
bool runDaemonServer(JsEngine& engine, uint16_t& boundPort, std::atomic<bool>& ready,
                     std::atomic<bool>& externalStop, uint64_t idleSeconds = 1800);

/// Sends one newline-delimited JSON request to `127.0.0.1:<port>` and parses
/// the JSON response. Returns `false` on connection or framing failure.
bool sendDaemonRequest(uint16_t port, const xdec::json::Value& req, xdec::json::Value& respOut,
                       std::string& errOut, uint64_t connectTimeoutMs = 1000);

}  // namespace xdec::cli
