#!/usr/bin/env python3
"""Does the decompiled C do what the original did?

The original corpus source and the decompiled C are both compiled for the host
and called with the same inputs; return values (in every register the ABI returns
them in), every byte of memory passed in, and the calls made through function pointers have
to agree. String patterns cannot see a loop that tests its condition after the
loop variable moved, or `p + 4` on a uint32_t*. This can.

What stands in for AArch64 on a 64-bit little-endian host:

  * Integer arithmetic wraps, as registers do: both sides are built -fwrapv, and
    -fno-strict-aliasing since the output reads memory through casts. A shift by
    at least the operand's width traps on the decompiled side, because C leaves
    it undefined and the two machines disagree about it.
  * A multiply and an add are fused only where the source says so: both sides are
    built -ffp-contract=off.
  * `long` is 32 bits on Windows and 64 in the corpus. No function run here uses
    `long`, in the source or in its output (`1ULL` and the <stdint.h> types are
    the same everywhere); the ones that do are syscall wrappers, which are
    excluded for their own reason.
  * Locals of the decompiled code start as a pattern rather than as zeroes, so
    reading one before writing it shows.

There is no baseline: a mismatch is a miscompile, and none is acceptable. Cases
that cannot run on a host are listed in behaviour_cases.EXCLUDED with the reason
and printed on every run.
"""

from __future__ import annotations

import argparse
import json
import platform
import re
import subprocess
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

from behaviour_cases import CASES, EXCLUDED, Case
from behaviour_runtime import ARGUMENT_REGISTERS
from gate_common import (
    CORPUS_DIR,
    EVAL_DIR,
    MODES,
    GateError,
    clang_version,
    decompiled_file,
    find_program,
    helpers_include,
    manifest_cases,
    parallel_map,
    run_checked,
    run_main,
)
from score import classify_type, find_signature, param_type, split_params, strip_comments

DEFAULT_WORK = EVAL_DIR / "build" / "behaviour"
DEFAULT_SEED = 20261223
DEFAULT_TIMEOUT = 20.0

SEMANTICS = ["-std=gnu11", "-w", "-O1", "-fwrapv", "-fno-strict-aliasing", "-ffp-contract=off"]
# Whether the output compiles as written is compile_gate.py's question. This one
# takes it as a reader would, so an implicit conversion does not stop the run.
DECOMPILED_FLAGS = [
    "-Wno-int-conversion",
    "-ftrivial-auto-var-init=pattern",
    "-fsanitize=shift-exponent",
    "-fsanitize-trap=shift-exponent",
]
# Position independence and undefined symbols are only a choice on ELF and Mach-O.
SHARED = ["-shared"] if platform.system() == "Windows" else ["-shared", "-fPIC"]
if platform.system() == "Linux":
    SHARED.append("-Wl,--no-undefined")
LIBM = [] if platform.system() == "Windows" else ["-lm"]
SUFFIX = ".dll" if platform.system() == "Windows" else ".so"

# source_jni.c has a real body only under __ANDROID__, and needs nothing from it.
ORIGINAL_SOURCES = {
    "source_abi.c": [],
    "source.c": [],
    "source_types.c": [],
    "source_atomic.c": ["-U__aarch64__"],
    "source_tailcall.c": [],
    "source_jni.c": ["-D__ANDROID__"],
}


@dataclass
class Outcome:
    case: Case
    vectors: int = 0
    failed: int = 0
    # Lines to print; empty when the case passed.
    problems: list[str] = field(default_factory=list)


def check_classification() -> None:
    """Every manifest case is run or excluded, and never both."""
    in_manifest = {case["name"] for mode in MODES for case in manifest_cases(mode)}
    run = {case.name for case in CASES}
    problems = {
        "neither run nor excluded": in_manifest - run - EXCLUDED.keys(),
        "both run and excluded": run & EXCLUDED.keys(),
        "not in the manifest": (run | EXCLUDED.keys()) - in_manifest,
    }
    wrong = [f"{what}: {', '.join(sorted(names))}" for what, names in problems.items() if names]
    if wrong:
        raise GateError("behaviour_cases.py is out of step with manifest.json\n  "
                        + "\n  ".join(wrong))


def build_original(clang: str, work: Path) -> Path:
    objects = []
    for source, flags in ORIGINAL_SOURCES.items():
        objects.append(str(work / f"{source}.o"))
        pic = [flag for flag in SHARED if flag == "-fPIC"]
        run_checked([clang, "-c", *SEMANTICS, *pic, *flags, "-o", objects[-1],
                     str(CORPUS_DIR / source)], f"compiling the original {source}")
    library = work / f"original{SUFFIX}"
    run_checked([clang, *SHARED, "-o", str(library), *objects, *LIBM],
                "linking the original corpus")
    return library


def argument_expressions(params: list[str]) -> list[str]:
    """What the shim passes for each parameter: the next register of the file
    AAPCS64 assigns its type to, counted separately for each file."""
    used = {"x": 0, "d": 0}
    expressions = []
    for param in params:
        kind = param_type(param)
        file = "d" if kind in ("f32", "f64") else "x"
        if used[file] == ARGUMENT_REGISTERS:
            raise ValueError(f"more than {ARGUMENT_REGISTERS} parameters in {file} registers")
        register = f"{file}[{used[file]}]"
        used[file] += 1
        expressions.append(f"xdec_eval_{kind}({register})" if file == "d" else register)
    return expressions


def store_result(returns: str, call: str) -> list[str]:
    """Statements that put what `call` returns in the registers AAPCS64 uses for
    the declared type, and touch no others: a caller expecting its result anywhere
    else finds noise there."""
    returns = strip_comments(returns).strip()
    kind = classify_type(returns)
    if kind == "void":
        return [f"  {call};"]
    aggregate = re.fullmatch(r"xdec_hfa([2-4])_f(32|64)", returns)
    if aggregate:
        lanes = [f"  memcpy(&out_d[{i}], &r.v[{i}], sizeof r.v[{i}]);"
                 for i in range(int(aggregate.group(1)))]
        return [f"  {returns} r = {call};", *lanes]
    if kind in ("f32", "f64"):
        return [f"  {returns} r = {call};", "  memcpy(&out_d[0], &r, sizeof r);"]
    if kind == "128":
        return [f"  unsigned __int128 r = {call};", "  memcpy(out_x, &r, sizeof r);"]
    return [f"  out_x[0] = (uint64_t){call};"]


def shim_source(case: Case, decompiled: Path) -> str:
    """A translation unit holding the decompiled function, renamed, and a function
    that calls it with the argument registers. C's own conversions then do what
    the ABI does: a parameter declared int32_t reads the low half of its register,
    one declared uint64_t reads all of it."""
    text = decompiled.read_text(encoding="utf-8")
    signature = find_signature(text, case.name)
    if signature is None:
        raise ValueError(f"no definition of {case.name}")
    call = f"{case.name}({', '.join(argument_expressions(split_params(signature[1])))})"

    lines = [
        "#include <stdbool.h>",
        "#include <stddef.h>",
        "#include <stdint.h>",
        "#include <string.h>",
        f"#define {case.name} decompiled_{case.name}",
    ]
    if case.global_ is not None:
        slot = case.global_.slot
        # The bare name is the slot's address, which is what an array gives.
        # xdec declares it itself when it emits forward declarations.
        if not re.search(rf"(?m)^extern\b.*\b{slot}\b", text):
            lines.append(f"extern uint8_t {slot}[];")
    lines += [
        f'#include "{decompiled.resolve().as_posix()}"',
        "static float xdec_eval_f32(uint64_t bits) {",
        "  float value; memcpy(&value, &bits, sizeof value); return value;",
        "}",
        "static double xdec_eval_f64(uint64_t bits) {",
        "  double value; memcpy(&value, &bits, sizeof value); return value;",
        "}",
        "void xdec_eval_shim(const uint64_t* x, const uint64_t* d, uint64_t* out_x,",
        "                    uint64_t* out_d) {",
        *store_result(signature[0], call),
        "}",
    ]
    return "\n".join(lines) + "\n"


def decompiled_callees(case: Case, directory: Path, corpus: set[str]) -> list[Path]:
    """The decompiled corpus functions `case` reaches by calls, itself excluded.

    The decompiled ones and not the originals: what a caller passes and expects
    back is only right or wrong together with what the callee's output declares."""
    reached: dict[str, Path] = {}
    pending = [case.name]
    while pending:
        text = decompiled_file(directory, pending.pop()).read_text(encoding="utf-8")
        called = set(re.findall(r"\b(eval_\w+)\s*\(", strip_comments(text))) & corpus
        for name in sorted(called - reached.keys() - {case.name}):
            reached[name] = decompiled_file(directory, name)
            pending.append(name)
    return list(reached.values())


def build_decompiled(clang: str, helpers: Path, case: Case, directory: Path, corpus: set[str],
                     work: Path) -> Path:
    """Raises ValueError, with the compiler's first error, if it will not build."""
    decompiled = decompiled_file(directory, case.name)
    shim = work / f"{case.name}.shim.c"
    shim.write_text(shim_source(case, decompiled), encoding="utf-8")
    sources = [str(shim), str(EVAL_DIR / "behaviour_host.c"),
               *map(str, decompiled_callees(case, directory, corpus))]
    if case.global_ is not None:
        slot = work / f"{case.name}.slot.c"
        slot.write_text(f"unsigned long long {case.global_.slot}[1];\n", encoding="utf-8")
        sources.append(str(slot))

    library = work / f"{case.name}{SUFFIX}"
    result = subprocess.run(
        [clang, *SEMANTICS, *DECOMPILED_FLAGS, *SHARED, "-I", str(helpers), "-o", str(library),
         *sources, *LIBM],
        capture_output=True, text=True, errors="replace",
    )
    if result.returncode != 0:
        errors = re.findall(r"(?m)^.*(?:error|undefined).*$", result.stderr)
        raise ValueError(errors[0] if errors else result.stderr.strip())
    return library


def run_case(case: Case, original: Path, library: Path, seed: int, timeout: float) -> Outcome:
    command = [sys.executable, str(EVAL_DIR / "behaviour_runtime.py"), case.name,
               str(original), str(library), str(seed)]
    try:
        process = subprocess.run(command, capture_output=True, timeout=timeout)
        output, ending = process.stdout, f"dies with exit code {process.returncode}"
        errors = process.stderr.decode(errors="replace").strip()
    except subprocess.TimeoutExpired as expired:
        output, ending = expired.stdout or b"", f"has not returned after {timeout:g}s"
        errors = ""

    # A process killed mid-write leaves a last line without its newline.
    lines = [json.loads(line) for line in output.split(b"\n")[:-1]]
    last = lines[-1] if lines else {}
    if "result" in last:
        result = last["result"]
        problems = [
            f"{m['what']} for {m['input']}\n"
            f"      expected {m['expected']}\n      actual   {m['actual']}"
            for m in result["mismatches"]
        ]
        return Outcome(case, result["vectors"], result["failed"], problems)
    # Only the decompiled call may take the process down. Anything else is ours.
    if last.get("step") != "decompiled" or errors:
        raise GateError(f"{case.name}: the harness {ending} at {last}\n{errors}")
    return Outcome(case, last["vector"] + 1, 1, [f"{ending} for {last['input']}"])


def check_case(args: argparse.Namespace, clang: str, original: Path, corpus: set[str],
               case: Case) -> Outcome:
    try:
        library = build_decompiled(clang, args.helpers, case, args.decompiled, corpus, args.work)
    except ValueError as error:
        return Outcome(case, 0, 1, [f"does not build: {error}"])
    return run_case(case, original, library, args.seed, args.timeout)


def report(outcomes: list[Outcome], mode: str) -> int:
    print(f"\n{'case':<30} {'vectors':>7}  result")
    print("-" * 100)
    for outcome in outcomes:
        verdict = "ok" if not outcome.problems else f"FAIL on {outcome.failed}"
        note = f"  [{outcome.case.note}]" if outcome.case.note else ""
        print(f"{outcome.case.name:<30} {outcome.vectors:>7}  {verdict}{note}")

    in_mode = {case["name"] for case in manifest_cases(mode)}
    by_reason = defaultdict(list)
    for name, reason in EXCLUDED.items():
        if name in in_mode:
            by_reason[reason].append(name)
    print(f"\nnot run, {sum(map(len, by_reason.values()))} case(s):")
    for reason, names in by_reason.items():
        print(f"  {reason}:\n    {', '.join(names)}")

    failures = [outcome for outcome in outcomes if outcome.problems]
    for outcome in failures:
        print(f"\nMISMATCH {outcome.case.name}")
        for problem in outcome.problems:
            print(f"    {problem}")
    print(f"\nbehaviour gate [{mode}]: {len(outcomes) - len(failures)}/{len(outcomes)} agree with "
          "the original")
    return 1 if failures else 0


def select_cases(mode: str, names: list[str]) -> list[Case]:
    in_mode = {case["name"] for case in manifest_cases(mode)}
    runnable = [case for case in CASES if case.name in in_mode]
    unknown = set(names) - {case.name for case in runnable}
    if unknown:
        raise GateError(f"not runnable in {mode} mode: {', '.join(sorted(unknown))}")
    return [case for case in runnable if not names or case.name in names]


def main() -> int:
    parser = argparse.ArgumentParser(description="Behaviour gate for decompiled eval output.")
    parser.add_argument("--decompiled", type=Path, required=True, help="directory of <case>.c")
    parser.add_argument("--mode", choices=MODES, default="baseline")
    parser.add_argument("--helpers", type=Path, required=True, help="directory of xdec_helpers.h")
    parser.add_argument("--clang", default="clang", help="a clang that targets this host")
    parser.add_argument("--work", type=Path, default=DEFAULT_WORK, help="scratch directory")
    parser.add_argument("--case", action="append", default=[], help="only this case; repeatable")
    parser.add_argument("--seed", type=int, default=DEFAULT_SEED)
    parser.add_argument("--timeout", type=float, default=DEFAULT_TIMEOUT, help="seconds per case")
    args = parser.parse_args()

    check_classification()
    if sys.maxsize < 2**32 or sys.byteorder != "little":
        raise GateError("the behaviour gate needs a 64-bit little-endian host")
    helpers_include(args.helpers)
    clang = find_program(args.clang)
    args.work = args.work / args.mode
    args.work.mkdir(parents=True, exist_ok=True)
    cases = select_cases(args.mode, args.case)

    print(f"behaviour gate [{args.mode}] with {clang_version(clang)}, seed {args.seed}")
    original = build_original(clang, args.work)
    corpus = {case["name"] for case in manifest_cases(args.mode)}
    outcomes = parallel_map(lambda case: check_case(args, clang, original, corpus, case), cases)
    return report(outcomes, args.mode)


if __name__ == "__main__":
    raise SystemExit(run_main(main))
