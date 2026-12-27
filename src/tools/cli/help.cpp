#include "help.h"

#include <array>
#include <format>
#include <string_view>

#include "common.h"

namespace xdec::cli {

namespace {

constexpr auto kCommands = std::to_array<CommandHelp>({
    {
        "info",
        HelpCategory::Inspection,
        "info <target>",
        "summarize an ELF, Mach-O, dyld shared cache, APK, or DEX file",
        "",
        "examples:\n"
        "  xdec info libfoo.so\n"
        "  xdec info app.apk",
    },
    {
        "decompile",
        HelpCategory::Decompilation,
        "decompile <binary> <addr|symbol>... [opts]",
        "decompile one or more native functions to C or Objective-C",
        "-o <file> | --out-dir <dir> | --lang c|objc | --allow-unresolved | --profile | --ipa",
        "options:\n"
        "  -o, --out <file>             write output to a file instead of stdout\n"
        "  --out-dir <dir>              batch-write one .c/.m file per function\n"
        "  -s, --symbol <name>          resolve target by symbol or ObjC method name\n"
        "  --match <glob>               batch-decompile functions matching glob\n"
        "  --lang c|objc                output language (default: c)\n"
        "  --allow-unresolved           seal unresolved indirect branches instead of failing\n"
        "  --rounds <n>                 max discovery rounds (default: 8)\n"
        "  --forward-decls              declare callees and globals so the output compiles on its own\n"
        "  --ipa --ipa-root <va>        propagate interprocedural caller constants\n"
        "  --profile                    print per-stage timings\n"
        "examples:\n"
        "  xdec decompile libfoo.so 0x12340 --allow-unresolved\n"
        "  xdec decompile app.macho -s '-[Foo bar:]' --lang objc",
    },
    {
        "js",
        HelpCategory::Emulation,
        "js [target] [--stdin|-|-f <file>|<script.js> [args...]]",
        "run embedded QuickJS-ng (ES2023) with full xdec API (inspection, xrefs, AST, DEX/JNI, exec)",
        "--stdin | - | -f <file> | <script.js> | --timeout-ms <ms>  (omit script for REPL)",
        "pre-bound globals & output:\n"
        "  Output uses explicit `console.log(...)` (trailing expressions are not auto-printed).\n"
        "  xdec          core API namespace (`xdec.help()` for full API map & recipes)\n"
        "  img / apk     pre-opened native BinaryImage or Android DexWorkspace\n"
        "  targets       map of all opened targets; `open_target(path, alias?)`\n"
        "  fs / zlib     unrestricted local file I/O & RFC-1951 inflate; `hex`, `hexdump`\n"
        "examples (prefer --stdin so scripts leave zero temp files and avoid shell quoting):\n"
        "  PowerShell:   @'\n"
        "                console.log(xdec.help());\n"
        "                '@ | xdec js --stdin\n"
        "  bash / zsh:   xdec js libfoo.so --stdin <<'EOF'\n"
        "                console.log(JSON.stringify(img.strings('AES', 4, 10)));\n"
        "                EOF\n"
        "  script file:  xdec js libfoo.so -f analyze.js  (or: xdec js libfoo.so analyze.js)",
    },
    {
        "run",
        HelpCategory::Server,
        "run [target] [--stdin|-|-f <file>|<script.js>] [--session <name>]",
        "[RECOMMENDED] execute JS in a persistent zero-config local session (auto-starts daemon)",
        "-s/--session <name> | --stdin | - | -f/--file <path> | --timeout-ms <ms> | --idle-sec <sec>",
        "why use `xdec run`:\n"
        "  Automatically starts and reuses a warm background QuickJS-ng session on 127.0.0.1.\n"
        "  Loaded binaries (`img`/`apk`/`targets`), WPA CallSiteFacts, ObjC indices, and JS\n"
        "  variables persist across calls (<1ms warm response). Output via `console.log(...)`.\n"
        "  Stop anytime with `xdec stop`.\n"
        "recommended workflow (zero-disk-file `--stdin` pipes, immune to shell quoting):\n"
        "  1) Mount once:         xdec run <binary>\n"
        "  2) PowerShell stdin:   @'\n"
        "                         console.log(xdec.help('image'));\n"
        "                         '@ | xdec run --stdin\n"
        "  3) bash/zsh stdin:     xdec run --stdin <<'EOF'\n"
        "                         console.log(JSON.stringify(img.functionAt(0x10e8f46ec)));\n"
        "                         EOF\n"
        "  4) Reusable script:    xdec run -f analyze.js   (or: xdec run analyze.js)\n"
        "  5) Giant bins (>64MB): use img.findBytes()/img.strings()/img.functionAt(va),\n"
        "                         never readBytes() multi-MB sections into JS loops;\n"
        "                         slice huge/flattened funcs via { max_blocks: 32, seed_regs: {...} }\n"
        "                         or simulate routes directly with out.exec({ args, regs }).\n"
        "  6) Manage sessions:    xdec ps   |   xdec stop [session|--all]",
    },
    {
        "ps",
        HelpCategory::Server,
        "ps",
        "list active local xdec daemon sessions (PID, port, uptime, loaded targets)",
        "",
        "examples:\n  xdec ps",
    },
    {
        "stop",
        HelpCategory::Server,
        "stop [session | --all]",
        "cleanly stop a local xdec daemon session (or --all sessions)",
        "--all",
        "examples:\n  xdec stop\n  xdec stop --all",
    },
});

}  // namespace

std::span<const CommandHelp> allCommandHelps() noexcept { return kCommands; }

const CommandHelp* findCommandHelp(std::string_view name) noexcept {
  for (const CommandHelp& cmd : kCommands) {
    if (cmd.name == name) {
      return &cmd;
    }
  }
  return nullptr;
}

void printGeneralHelp() {
  printLine("xdec — self-contained multi-level IL decompiler with embedded QuickJS-ng\n");
  printLine("usage: xdec <command> [args...] [global opts]\n");
  printLine("commands:");
  for (const CommandHelp& cmd : kCommands) {
    print("  {:<42} {}", cmd.synopsis, cmd.summary);
    if (!cmd.briefOptions.empty()) {
      print("      {}", cmd.briefOptions);
    }
  }
  printLine("\nrecommended mode (for AI agents & interactive RE):");
  printLine("  Use `xdec run` — zero config, persistent warm session (`img`/`apk`/`targets`/vars),");
  printLine("  instant Ctrl+C cancel, and clean shutdown via `xdec ps` / `xdec stop`.");
  printLine("  Prefer `--stdin` (zero temp files, zero shell quoting issues) + `console.log(...)`:");
  printLine("  1. Mount once:        xdec run <binary>");
  printLine("  2. PowerShell stdin:  @'\\nconsole.log(xdec.help('image'));\\n'@ | xdec run --stdin");
  printLine("  3. bash/zsh stdin:    xdec run --stdin <<'EOF'  ...  EOF");
  printLine("  4. Script file:       xdec run -f analyze.js   (or: xdec run analyze.js)");
  printLine("  5. Giant bins:        use img.findBytes()/img.strings()/img.functionAt(va) and");
  printLine("                        { max_blocks, seed_regs } / out.exec(); avoid readBytes() loops.");
  printLine("  6. Stop when done:    xdec stop");
  printLine("\nrun `xdec help <command>` for detailed options.");
}

bool printCommandHelp(std::string_view command) {
  const CommandHelp* cmd = findCommandHelp(command);
  if (cmd == nullptr) {
    return false;
  }
  print("usage: xdec {}", cmd->synopsis);
  print("  {}\n", cmd->summary);
  if (!cmd->details.empty()) {
    printLine(cmd->details);
  }
  return true;
}

}  // namespace xdec::cli
