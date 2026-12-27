#include "common.h"

#include <array>
#include <charconv>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>

#include "help.h"
#include "run_context.h"

namespace xdec::cli {

XDEC_DEFINE_LOG_CATEGORY_LEVEL(cliLog, "cli", ::xdec::obs::LogLevel::Info)

void printLine(std::string_view text) {
  std::fwrite(text.data(), 1, text.size(), stdout);
  std::fputc('\n', stdout);
}

namespace detail {
void say(obs::LogLevel level, std::string message) {
  obs::LogCategory& category = cliLog();
  if (category.enabled(level)) {
    obs::detail::emit(category, level, std::source_location::current(), {}, std::move(message));
  }
}
}  // namespace detail

bool parseNumber(std::string_view text, uint64_t& out) {
  int base = 10;
  if (text.starts_with("0x") || text.starts_with("0X")) {
    text.remove_prefix(2);
    base = 16;
  }
  if (text.empty()) {
    return false;
  }
  const char* begin = text.data();
  const char* end = begin + text.size();
  const auto result = std::from_chars(begin, end, out, base);
  return result.ec == std::errc{} && result.ptr == end;
}

std::string_view stripUtf8Bom(std::string_view text) noexcept {
  if (text.size() >= 3 && static_cast<unsigned char>(text[0]) == 0xEF &&
      static_cast<unsigned char>(text[1]) == 0xBB &&
      static_cast<unsigned char>(text[2]) == 0xBF) {
    text.remove_prefix(3);
  }
  return text;
}

std::string readStdinUtf8() {
  std::string raw((std::istreambuf_iterator<char>(std::cin)), std::istreambuf_iterator<char>());
  const std::string_view clean = stripUtf8Bom(raw);
  if (clean.size() != raw.size()) {
    return std::string{clean};
  }
  return raw;
}

bool readScriptFileUtf8(std::string_view path, std::string& out) {
  std::ifstream in(std::filesystem::path{path}, std::ios::binary);
  if (!in) {
    return false;
  }
  out.assign((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
  const std::string_view clean = stripUtf8Bom(out);
  if (clean.size() != out.size()) {
    out.erase(0, out.size() - clean.size());
  }
  return true;
}

TargetKind detectTargetKind(std::string_view path) noexcept {
  auto endsWithCI = [](std::string_view s, std::string_view suf) noexcept {
    if (s.size() < suf.size()) return false;
    const std::size_t off = s.size() - suf.size();
    for (std::size_t i = 0; i < suf.size(); ++i) {
      const char a = s[off + i];
      const char b = suf[i];
      const char la = (a >= 'A' && a <= 'Z') ? static_cast<char>(a - 'A' + 'a') : a;
      const char lb = (b >= 'A' && b <= 'Z') ? static_cast<char>(b - 'A' + 'a') : b;
      if (la != lb) return false;
    }
    return true;
  };
  if (endsWithCI(path, ".apk") || endsWithCI(path, ".dex")) {
    return TargetKind::ApkOrDex;
  }
  if (endsWithCI(path, ".wasm")) {
    return TargetKind::Wasm;
  }
  std::ifstream in(std::filesystem::path{path}, std::ios::binary);
  if (in) {
    char magic[4] = {};
    in.read(magic, 4);
    if (in.gcount() == 4 && magic[0] == '\0' && magic[1] == 'a' && magic[2] == 's' &&
        magic[3] == 'm') {
      return TargetKind::Wasm;
    }
  }
  return TargetKind::NativeImage;
}

int reportError(const xdec::Diag& diag) {
  printError("{}", diag.format());
  if (RunContext* run = RunContext::current(); run != nullptr) {
    run->noteDiag(diag);
  }
  switch (diag.code()) {
    case DiagCode::Cancelled:
      return 130;
    case DiagCode::Timeout:
      return 124;
    default:
      return 1;
  }
}

int usage() {
  printGeneralHelp();
  return 2;
}

}  // namespace xdec::cli
