#!/usr/bin/env python3
"""Every eval gate, on Linux or Windows, from one command.

    python3 eval/run_gates.py --xdec build/bin/xdec --clang clang

Builds the corpus, decompiles it in both modes, and runs score.py, the compile
gate and the behaviour gate over the result. Exits 0 only if none of them found a
regression, 1 if one did, 2 if something could not run.

The corpus needs an Android NDK on every platform: several sources include
Bionic-only headers. `--clang` is the compiler for the compile and behaviour
gates; the corpus is always built with the NDK's own, so that a different host
compiler cannot change what xdec is asked to decompile.
"""

from __future__ import annotations

import argparse
import shutil
import subprocess
import sys
from pathlib import Path

from gate_common import (
    EVAL_DIR,
    FORWARD_DECLS_FLAG,
    MANIFEST,
    MODES,
    Ndk,
    build_corpus,
    corpus_symbols,
    decompile_corpus,
    find_ndk,
    find_program,
    helpers_include,
    run_main,
    supports_forward_decls,
)

SCORE_BASELINES = {
    "baseline": EVAL_DIR / "baseline.json",
    "typed": EVAL_DIR / "typed_baseline.json",
}


def run_script(script: str, *args: object) -> int:
    print(flush=True)
    return subprocess.run([sys.executable, str(EVAL_DIR / script), *map(str, args)]).returncode


def run_score(work: Path, combined: Path, mode: str, update: bool) -> bool:
    report = work / f"report_{mode}.json"
    baseline = SCORE_BASELINES[mode]
    compare = [] if update else ["--baseline", baseline]
    exit_code = run_script("score.py", MANIFEST, combined, report, "--mode", mode, *compare)
    if update:
        shutil.copyfile(report, baseline)
        print(f"baseline updated: {baseline}")
        return True
    # 1 is "some case fails, as the baseline already records"; 2 is a regression.
    return exit_code in (0, 1)


def run_mode(args: argparse.Namespace, xdec: Path, ndk: Ndk, symbols: dict[str, int],
             library: Path, mode: str, extra_args: list[str]) -> dict[str, bool]:
    out_dir = args.work / f"out_{mode}"
    combined = decompile_corpus(xdec, library, symbols, mode, out_dir, extra_args)
    shared = ["--decompiled", out_dir, "--mode", mode, "--helpers", xdec.parent,
              "--clang", args.clang]
    update = ["--update-baseline"] if args.update_baselines else []
    return {
        f"score [{mode}]": run_score(args.work, combined, mode, args.update_baselines),
        f"compile gate [{mode}]":
            run_script("compile_gate.py", *shared, "--ndk", ndk.root, *update) == 0,
        f"behaviour gate [{mode}]":
            run_script("behaviour_gate.py", *shared, "--work", args.work / "behaviour") == 0,
    }


def main() -> int:
    parser = argparse.ArgumentParser(description="Run every eval gate.")
    parser.add_argument("--xdec", type=Path, required=True,
                        help="the xdec executable, with xdec_helpers.h beside it")
    parser.add_argument("--clang", default="clang", help="clang for the compile/behaviour gates")
    parser.add_argument("--ndk", type=Path,
                        help="Android NDK root; by default the pinned version is looked for")
    parser.add_argument("--work", type=Path, default=EVAL_DIR / "build" / "gates",
                        help="scratch directory for the library, outputs and reports")
    parser.add_argument("--update-baselines", action="store_true",
                        help="record this run as the score and compile baselines")
    args = parser.parse_args()

    xdec = Path(find_program(str(args.xdec))).resolve()
    helpers_include(xdec.parent)
    find_program(args.clang)
    ndk = find_ndk(args.ndk)
    args.work.mkdir(parents=True, exist_ok=True)

    print(f"xdec: {xdec}\nNDK:  {ndk.root} ({ndk.version})")
    library = args.work / "libxdec_eval.so"
    build_corpus(ndk, library)
    symbols = corpus_symbols(ndk, library)
    forward_decls = supports_forward_decls(xdec)
    print(f"{FORWARD_DECLS_FLAG}: {'used' if forward_decls else 'not offered by this xdec'}")
    extra_args = [FORWARD_DECLS_FLAG] if forward_decls else []

    results: dict[str, bool] = {}
    for mode in MODES:
        results |= run_mode(args, xdec, ndk, symbols, library, mode, extra_args)

    print("\n" + "=" * 60)
    for gate, passed in results.items():
        print(f"{gate:<30} {'pass' if passed else 'FAIL'}")
    return 0 if all(results.values()) else 1


if __name__ == "__main__":
    raise SystemExit(run_main(main))
