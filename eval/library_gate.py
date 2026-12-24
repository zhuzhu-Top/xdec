#!/usr/bin/env python3
"""How well does xdec do on a library nobody wrote for it?

The corpus is made of functions chosen to exercise one thing each. This gate
takes quickjs-ng, which the build fetches at a pinned tag anyway, compiles it
for Android with the NDK, decompiles every function that has debug info, and
counts how many

  decompiled   came out at all
  compiled     are C a compiler accepts as it stands
  returns      have the return type the source has, as the ABI passes it
  params       have the parameters the source has, likewise
  signatures   have both

A signature is not always in the machine code: an unused trailing parameter, or
a `void` function that leaves something in x0, looks like another signature. So
no count is expected to reach the total. What is held is that none falls.
"""

from __future__ import annotations

import argparse
import json
import re
import shutil
import subprocess
from collections import Counter
from pathlib import Path

from compile_gate import compile_command, failing_tiers
from dwarf_signatures import INDIRECT_RESULT, Signature, read_signatures
from gate_common import (
    ANDROID_TARGET,
    EVAL_DIR,
    FORWARD_DECLS_FLAG,
    GateError,
    Ndk,
    find_ndk,
    find_program,
    parallel_map,
    run_checked,
    run_main,
)
from score import classify_type, find_signature, param_type, split_params

DEFAULT_BASELINE = EVAL_DIR / "library_baseline.json"
SOURCES = ("quickjs.c", "libregexp.c", "libunicode.c", "dtoa.c")
METRICS = ("decompiled", "compiled", "returns", "params", "signatures")
# Addresses per xdec run, which keeps a command line within Windows' 32 KiB.
BATCH = 500
BATCH_TIMEOUT = 600


def source_version(source: Path) -> str:
    header = source / "quickjs.h"
    if not header.is_file():
        raise GateError(f"no quickjs-ng in {source}; configuring xdec's build fetches it, "
                        "or pass --source")
    text = header.read_text(encoding="utf-8")
    parts = [re.search(rf"#define QJS_VERSION_{part}\s+(\d+)", text)
             for part in ("MAJOR", "MINOR", "PATCH")]
    if None in parts:
        raise GateError(f"{header} does not define QJS_VERSION_*")
    return "quickjs-ng " + ".".join(part.group(1) for part in parts)


def build_library(ndk: Ndk, source: Path, library: Path) -> None:
    run_checked(
        [ndk.clang, f"--target={ANDROID_TARGET}", "-shared", "-fPIC", "-O2", "-g", "-w",
         "-D_GNU_SOURCE", "-o", str(library), *(str(source / name) for name in SOURCES), "-lm"],
        "building quickjs-ng",
    )


def decompile(xdec: Path, library: Path, addresses: list[int], out_dir: Path) -> dict[int, Path]:
    # Outputs of an earlier run must not stand in for a decompile that failed.
    if out_dir.exists():
        shutil.rmtree(out_dir)
    for start in range(0, len(addresses), BATCH):
        batch = [hex(address) for address in addresses[start : start + BATCH]]
        try:
            result = subprocess.run(
                [str(xdec), "decompile", str(library), *batch, "--allow-unresolved",
                 FORWARD_DECLS_FLAG, "--out-dir", str(out_dir)],
                capture_output=True, text=True, errors="replace", timeout=BATCH_TIMEOUT,
            )
        except subprocess.TimeoutExpired as error:
            raise GateError(f"xdec has not finished a batch after {BATCH_TIMEOUT}s") from error
        # 1 is "some function failed", which is what is being counted.
        if result.returncode not in (0, 1):
            raise GateError(f"xdec exited with {result.returncode}\n{result.stderr[-800:]}")
    if not out_dir.is_dir():
        raise GateError(f"xdec wrote nothing to {out_dir}\n{result.stderr[-800:]}")
    return {int(path.name.split("_")[0], 16): path for path in out_dir.glob("0x*.c")}


def signature_issues(text: str, want: Signature) -> dict[str, str]:
    """What is wrong with each half of the signature `text` defines."""
    found = find_signature(text, want.name)
    if found is None:
        return {"returns": "no definition", "params": "no definition"}
    issues = {}
    returns = classify_type(found[0])
    params = tuple(param_type(param) for param in split_params(found[1]))
    if want.returns != INDIRECT_RESULT and returns != want.returns:
        issues["returns"] = f"{returns}, want {want.returns}"
    if params != want.params:
        issues["params"] = f"({', '.join(params)}), want ({', '.join(want.params)})"
    return issues


def evaluate(command: list[str], outputs: dict[int, Path],
             signatures: dict[int, Signature]) -> dict[str, dict[str, str]]:
    """By function, what each metric it fails has to say about it."""

    def examine(address: int) -> dict[str, str]:
        if address not in outputs:
            return dict.fromkeys(METRICS, "not decompiled")
        issues = signature_issues(outputs[address].read_text(encoding="utf-8"),
                                  signatures[address])
        if issues:
            issues["signatures"] = "; ".join(issues.values())
        if errors := failing_tiers(command, outputs[address]):
            issues["compiled"] = errors["strict"]
        return issues

    addresses = sorted(signatures)
    return {f"{signatures[address].name}@{address:#x}": issues
            for address, issues in zip(addresses, parallel_map(examine, addresses))}


def print_summary(results: dict[str, dict[str, str]], counts: dict[str, int]) -> None:
    for metric in METRICS:
        print(f"  {metric:<12} {counts[metric]:>5}/{len(results)}")
    errors = Counter(re.sub(r"^line \d+: |'[^']*'", "", issues["compiled"]).strip()
                     for issues in results.values() if "compiled" in issues)
    for error, count in errors.most_common(12):
        print(f"    {count:>4} x {error}")
    reasons = Counter(issues["returns"] for issues in results.values() if "returns" in issues)
    print("  returns that differ:")
    for reason, count in reasons.most_common(12):
        print(f"    {count:>4} x {reason}")


def fallen(baseline_path: Path, version: str, total: int, counts: dict[str, int]) -> list[str]:
    if not baseline_path.is_file():
        raise GateError(f"no library baseline at {baseline_path}; record one with "
                        "--update-baseline")
    baseline = json.loads(baseline_path.read_text(encoding="utf-8"))
    if (baseline["library"], baseline["functions"]) != (version, total):
        raise GateError(f"the baseline is about {baseline['functions']} functions of "
                        f"{baseline['library']}, this run about {total} of {version}")
    return [f"{metric}: {counts[metric]}, was {baseline['counts'][metric]}"
            for metric in METRICS if counts[metric] < baseline["counts"][metric]]


def main() -> int:
    parser = argparse.ArgumentParser(description="Decompile a real library and score it.")
    parser.add_argument("--xdec", type=Path, required=True)
    parser.add_argument("--clang", default="clang", help="clang that judges the output")
    parser.add_argument("--ndk", type=Path, help="NDK that builds the library")
    parser.add_argument("--source", type=Path,
                        help="quickjs-ng sources; by default the ones xdec's build fetched")
    parser.add_argument("--work", type=Path, default=EVAL_DIR / "build" / "library")
    parser.add_argument("--baseline", type=Path, default=DEFAULT_BASELINE)
    parser.add_argument("--update-baseline", action="store_true")
    args = parser.parse_args()

    xdec = Path(find_program(str(args.xdec))).resolve()
    source = args.source or xdec.parent.parent / "_deps" / "quickjs-src"
    version = source_version(source)
    ndk = find_ndk(args.ndk)
    args.work.mkdir(parents=True, exist_ok=True)
    library = args.work / "libquickjs.so"
    build_library(ndk, source, library)

    signatures = read_signatures(ndk.dwarfdump, library)
    outputs = decompile(xdec, library, sorted(signatures), args.work / "out")
    command = compile_command(find_program(args.clang), ndk, xdec.parent)
    results = evaluate(command, outputs, signatures)
    counts = {metric: sum(metric not in issues for issues in results.values())
              for metric in METRICS}

    print(f"library gate: {version}")
    print_summary(results, counts)
    report = args.work / "report.json"
    report.write_text(json.dumps(results, indent=1), encoding="utf-8")
    print(f"report: {report}")

    if args.update_baseline:
        args.baseline.write_text(
            json.dumps({"library": version, "functions": len(results), "counts": counts},
                       indent=2) + "\n", encoding="utf-8", newline="\n")
        print(f"baseline updated: {args.baseline}")
        return 0
    lost = fallen(args.baseline, version, len(results), counts)
    for line in lost:
        print(f"REGRESSED {line}")
    return 1 if lost else 0


if __name__ == "__main__":
    raise SystemExit(run_main(main))
