// Declarative CLI help registry: single source of truth for `xdec --help`,
// `xdec help <command>`, and `xdec <command> --help`.
//
// Adding a new subcommand or option only requires updating the table in
// help.cpp — general usage, per-command help, and category grouping stay in
// sync automatically.
#pragma once

#include <span>
#include <string_view>

namespace xdec::cli {

enum class HelpCategory : unsigned char {
  Inspection,
  Navigation,
  Decompilation,
  Emulation,
  Server,
  TypesAndDiag,
};

struct CommandHelp {
  std::string_view name;
  HelpCategory category;
  /// Short form shown in `xdec --help`, e.g. `decompile <binary> <target> [opts]`.
  std::string_view synopsis;
  /// One-line summary shown in `xdec --help`.
  std::string_view summary;
  /// Highlighted key options shown indented under the command in `xdec --help`
  /// (empty if none needed).
  std::string_view briefOptions;
  /// Detailed multi-line options & examples shown by `xdec <command> --help`
  /// (empty for commands without extra options beyond `synopsis`).
  std::string_view details;
};

[[nodiscard]] std::span<const CommandHelp> allCommandHelps() noexcept;
[[nodiscard]] const CommandHelp* findCommandHelp(std::string_view name) noexcept;

/// Prints the full `xdec --help` overview (grouped commands, quick workflows,
/// and global run options).
void printGeneralHelp();

/// Prints detailed help for `command` if registered; returns true if found.
[[nodiscard]] bool printCommandHelp(std::string_view command);

}  // namespace xdec::cli
