#include "dispatch.h"

#include <string_view>

#include "cmd_daemon.h"
#include "common.h"
#include "help.h"

namespace xdec::cli {

int commandInfo(std::string_view path);
int commandDecompile(std::string_view path, std::span<const std::string_view> args);
int commandJs(std::span<const std::string_view> args);

int dispatch(std::span<const std::string_view> args) {
  if (args.empty()) {
    return usage();
  }

  const std::string_view command = args[0];

  if (command == "-h" || command == "--help") {
    printGeneralHelp();
    return 0;
  }
  if (command == "help") {
    if (args.size() > 1 && printCommandHelp(args[1])) {
      return 0;
    }
    printGeneralHelp();
    return 0;
  }

  // Forward `-h`/`--help` to per-command help (except for `js` after `-f` or a
  // `.js` script where flags belong to the user's script).
  if (command != "js") {
    for (std::size_t i = 1; i < args.size(); ++i) {
      if (args[i] == "-h" || args[i] == "--help") {
        if (!printCommandHelp(command)) {
          printGeneralHelp();
        }
        return 0;
      }
    }
  } else if (args.size() == 2 && (args[1] == "-h" || args[1] == "--help")) {
    (void)printCommandHelp("js");
    return 0;
  }

  if (command == "info") {
    if (args.size() < 2) {
      printError("info needs a binary, APK, or DEX path");
      return usage();
    }
    return commandInfo(args[1]);
  }
  if (command == "decompile") {
    if (args.size() < 3) {
      printError("decompile needs a binary and a function address (or -s / --match)");
      return usage();
    }
    return commandDecompile(args[1], args.subspan(2));
  }
  if (command == "js") {
    return commandJs(args.subspan(1));
  }
  if (command == "run") {
    return commandRun(args.subspan(1));
  }
  if (command == "daemon") {
    return commandDaemon(args.subspan(1));
  }
  if (command == "ps") {
    return commandPs(args.subspan(1));
  }
  if (command == "stop") {
    return commandStop(args.subspan(1));
  }

  printError("unknown command '{}'", command);
  return usage();
}

}  // namespace xdec::cli
