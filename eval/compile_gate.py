#!/usr/bin/env python3
"""Does the decompiled C compile?

score.py reads the output; this one hands it to a compiler. Every decompiled
case goes through `clang --target=aarch64-linux-android21 -fsyntax-only` in
three tiers, each forgiving one more thing than the last:

  strict             the output as it stands
  no-implicit-decl   calls to undeclared functions allowed
  no-int-conversion  and integers assigned to pointers without a cast

The tiers separate "the output leaves a name for the reader to supply" from "the
output is not C". A case that passes one tier passes the ones after it.

The baseline lists the cases that pass each tier and may only grow. System
headers come from the NDK's sysroot, never from the host: a host's own
/usr/include would make the verdict depend on the machine.
"""

from __future__ import annotations

import argparse
import json
import re
import subprocess
from pathlib import Path

from gate_common import (
    ANDROID_TARGET,
    EVAL_DIR,
    MODES,
    GateError,
    Ndk,
    clang_version,
    decompiled_file,
    find_ndk,
    find_program,
    helpers_include,
    manifest_cases,
    parallel_map,
    run_main,
)

DEFAULT_BASELINE = EVAL_DIR / "compile_baseline.json"

TIERS: dict[str, list[str]] = {
    "strict": [],
    "no-implicit-decl": ["-Wno-implicit-function-declaration"],
    "no-int-conversion": ["-Wno-implicit-function-declaration", "-Wno-int-conversion"],
}

_ERROR = re.compile(r"(?m)^.*?:(\d+):\d+: (?:fatal )?error: (.*)$")


def first_error(clang_output: str) -> str:
    match = _ERROR.search(clang_output)
    return f"line {match.group(1)}: {match.group(2)}" if match else clang_output.strip()[:200]


def compile_command(clang: str, ndk: Ndk, helpers: Path) -> list[str]:
    return [clang, f"--target={ANDROID_TARGET}", f"--sysroot={ndk.sysroot}", "-std=gnu11",
            "-fsyntax-only", "-w", "-I", str(helpers_include(helpers))]


def failing_tiers(command: list[str], source: Path) -> dict[str, str]:
    """The tiers `source` fails, each with its first error."""
    failures: dict[str, str] = {}
    for tier, flags in TIERS.items():
        result = subprocess.run(
            [*command, *flags, str(source)], capture_output=True, text=True, errors="replace"
        )
        if result.returncode == 0:
            break  # later tiers only disable diagnostics, so they pass too
        failures[tier] = first_error(result.stderr)
    return failures


def load_baseline(path: Path) -> dict:
    if not path.is_file():
        raise GateError(f"no compile baseline at {path}; record one with --update-baseline")
    return json.loads(path.read_text(encoding="utf-8"))


def save_baseline(path: Path, mode: str, clang: str, passing: dict[str, list[str]]) -> None:
    baseline = load_baseline(path) if path.is_file() else {"modes": {}}
    baseline["modes"][mode] = {"clang": clang, "passing": passing}
    path.write_text(json.dumps(baseline, indent=2) + "\n", encoding="utf-8", newline="\n")
    print(f"baseline updated: {path}")


def lost_cases(path: Path, mode: str, passing: dict[str, list[str]]) -> dict[str, list[str]]:
    """Per tier, the cases the baseline says pass and this run says do not."""
    recorded = load_baseline(path)["modes"].get(mode)
    if recorded is None:
        raise GateError(f"{path.name} has no '{mode}' entry; record one with --update-baseline")
    print(f"baseline recorded with: {recorded['clang']}")
    lost = {tier: sorted(set(recorded["passing"][tier]) - set(passing[tier])) for tier in TIERS}
    return {tier: names for tier, names in lost.items() if names}


def report(failures: dict[str, dict[str, str]]) -> None:
    total = len(failures)
    for tier in TIERS:
        failed = {name: errors[tier] for name, errors in failures.items() if tier in errors}
        print(f"\n{tier}: {total - len(failed)}/{total} compile")
        for name, error in failed.items():
            print(f"  {name:<34} {error}")


def main() -> int:
    parser = argparse.ArgumentParser(description="Compile gate for decompiled eval output.")
    parser.add_argument("--decompiled", type=Path, required=True, help="directory of <case>.c")
    parser.add_argument("--mode", choices=MODES, default="baseline")
    parser.add_argument("--helpers", type=Path, required=True, help="directory of xdec_helpers.h")
    parser.add_argument("--clang", default="clang")
    parser.add_argument("--ndk", type=Path, help="NDK whose sysroot supplies system headers")
    parser.add_argument("--baseline", type=Path, default=DEFAULT_BASELINE)
    parser.add_argument("--update-baseline", action="store_true",
                        help="raise the baseline to this run; refused if any case would be lost")
    args = parser.parse_args()

    clang = find_program(args.clang)
    command = compile_command(clang, find_ndk(args.ndk), args.helpers)
    names = sorted(case["name"] for case in manifest_cases(args.mode))
    sources = [decompiled_file(args.decompiled, name) for name in names]
    results = parallel_map(lambda source: failing_tiers(command, source), sources)
    failures = dict(zip(names, results))
    passing = {tier: [n for n in names if tier not in failures[n]] for tier in TIERS}

    print(f"compile gate [{args.mode}] with {clang_version(clang)}")
    report(failures)
    print()

    # A first recording has nothing to compare against; everything after does.
    first_recording = args.update_baseline and (
        not args.baseline.is_file() or args.mode not in load_baseline(args.baseline)["modes"]
    )
    lost = {} if first_recording else lost_cases(args.baseline, args.mode, passing)
    for tier, regressed in lost.items():
        print(f"REGRESSED at {tier}: {', '.join(regressed)}")
    if lost:
        if args.update_baseline:
            print("baseline not updated: it may never shrink")
        return 1
    if args.update_baseline:
        save_baseline(args.baseline, args.mode, clang_version(clang), passing)
    else:
        print("no case lost against the baseline")
    return 0


if __name__ == "__main__":
    raise SystemExit(run_main(main))
