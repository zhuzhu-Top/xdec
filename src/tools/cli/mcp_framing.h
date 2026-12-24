// Framed JSON-RPC 2.0 reader for the MCP stdio transport (`xdec serve`).
// Supports both newline-delimited JSON and LSP-style `Content-Length` headers
// with strict header validation and a hard payload ceiling so malformed or
// adversarial lengths never trigger unbounded allocations.
#pragma once

#include <cctype>
#include <cstddef>
#include <cstdint>
#include <istream>
#include <limits>
#include <string>
#include <string_view>

namespace xdec::cli {

inline constexpr std::size_t kMaxMcpMessageBytes = 64ULL * 1024ULL * 1024ULL;  // 64 MiB

enum class McpReadStatus : uint8_t {
  Ok,
  Eof,
  InvalidHeader,
  MessageTooLarge,
  TruncatedBody,
};

[[nodiscard]] inline McpReadStatus readMcpJsonMessage(
    std::istream& in, std::string& outPayload, bool& sawContentLength,
    std::size_t maxMessageBytes = kMaxMcpMessageBytes) {
  outPayload.clear();
  std::string line;
  while (std::getline(in, line)) {
    if (!line.empty() && line.back() == '\r') {
      line.pop_back();
    }
    if (line.empty()) {
      continue;
    }
    if (line.starts_with("Content-Length:") || line.starts_with("content-length:")) {
      sawContentLength = true;
      const std::size_t colon = line.find(':');
      std::string_view raw = std::string_view{line}.substr(colon + 1);
      while (!raw.empty() && std::isspace(static_cast<unsigned char>(raw.front())) != 0) {
        raw.remove_prefix(1);
      }
      while (!raw.empty() && std::isspace(static_cast<unsigned char>(raw.back())) != 0) {
        raw.remove_suffix(1);
      }
      if (raw.empty()) {
        return McpReadStatus::InvalidHeader;
      }
      uint64_t len = 0;
      for (const char ch : raw) {
        if (ch < '0' || ch > '9') {
          return McpReadStatus::InvalidHeader;
        }
        const uint64_t digit = static_cast<uint64_t>(ch - '0');
        if (len > (std::numeric_limits<uint64_t>::max() - digit) / 10ULL) {
          return McpReadStatus::MessageTooLarge;
        }
        len = len * 10ULL + digit;
        if (len > maxMessageBytes) {
          return McpReadStatus::MessageTooLarge;
        }
      }
      std::string hdr;
      bool sawBlankSeparator = false;
      while (std::getline(in, hdr)) {
        if (!hdr.empty() && hdr.back() == '\r') hdr.pop_back();
        if (hdr.empty()) {
          sawBlankSeparator = true;
          break;
        }
      }
      if (!sawBlankSeparator) {
        return McpReadStatus::TruncatedBody;
      }
      outPayload.resize(static_cast<std::size_t>(len));
      if (len > 0) {
        in.read(outPayload.data(), static_cast<std::streamsize>(len));
        if (in.gcount() != static_cast<std::streamsize>(len)) {
          outPayload.clear();
          return McpReadStatus::TruncatedBody;
        }
      }
      return McpReadStatus::Ok;
    }
    if (line.size() > maxMessageBytes) {
      return McpReadStatus::MessageTooLarge;
    }
    outPayload = std::move(line);
    return McpReadStatus::Ok;
  }
  return McpReadStatus::Eof;
}

}  // namespace xdec::cli
