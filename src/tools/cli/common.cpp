#include "common.h"

#include <charconv>
#include <cstdio>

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
