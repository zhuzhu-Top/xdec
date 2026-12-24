#!/usr/bin/env python3
"""Local private-sample regression guard (Layer 5).

Runs every sample in `samples/manifest.json` whose binary exists on this machine
(missing private binaries are skipped cleanly), checks exit status, strict
compilation, block/unresolved/goto metrics, and elapsed time against
`samples/local_baseline.json`.

Usage:
    python samples/check_regression.py --xdec build/bin/xdec.exe --update-baseline
    python samples/check_regression.py --xdec build/bin/xdec.exe
"""

from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SAMPLES_DIR = ROOT / "samples"
sys.path.insert(0, str(ROOT / "eval"))
from compile_gate import compile_command, failing_tiers  # noqa: E402
from gate_common import find_ndk, find_program, run_main  # noqa: E402


def main() -> int:
    parser = argparse.ArgumentParser(description="Check local private samples for regressions.")
    parser.add_argument("--xdec", type=Path, required=True)
    parser.add_argument("--manifest", type=Path, default=SAMPLES_DIR / "manifest.json")
    parser.add_argument("--baseline", type=Path, default=SAMPLES_DIR / "local_baseline.json")
    parser.add_argument("--work", type=Path, default=SAMPLES_DIR / "build" / "regression")
    parser.add_argument("--clang", default="clang")
    parser.add_argument("--ndk", type=Path)
    parser.add_argument("--timeout", type=float, default=60.0)
    parser.add_argument("--update-baseline", action="store_true")
    args = parser.parse_args()

    if not args.manifest.is_file():
        print(f"no manifest at {args.manifest}; nothing to check")
        return 0

    xdec = Path(find_program(str(args.xdec))).resolve()
    clang = find_program(args.clang)
    ndk = find_ndk(args.ndk)
    compile_cmd = compile_command(clang, ndk, xdec.parent)
    args.work.mkdir(parents=True, exist_ok=True)

    manifest = json.loads(args.manifest.read_text(encoding="utf-8"))
    cases = manifest.get("cases", [])
    results: dict[str, dict] = {}
    skipped = 0

    print(f"{'sample':<34} {'status':<8} {'compile':<8} {'unres':<6} {'blks':<6} {'gotos':<6} {'sec':<6}")
    print("-" * 82)
    for case in cases:
        name = case["name"]
        binary = Path(case["binary"])
        if not binary.is_absolute():
            binary = (SAMPLES_DIR / binary).resolve()
        if not binary.is_file():
            skipped += 1
            continue
        addr = case["address"]
        extra_args = case.get("args", [])
        out_file = args.work / f"{name}.c"
        cmd = [str(xdec), "decompile", str(binary), str(addr), "--forward-decls",
               "-o", str(out_file), *extra_args]
        t0 = time.perf_counter()
        try:
            proc = subprocess.run(cmd, capture_output=True, text=True, errors="replace",
                                  timeout=args.timeout)
            dt = time.perf_counter() - t0
            ok = proc.returncode == 0 and out_file.is_file()
        except subprocess.TimeoutExpired:
            dt = time.perf_counter() - t0
            ok = False

        if not ok:
            print(f"{name:<34} {'FAIL':<8} {'-':<8} {'-':<6} {'-':<6} {'-':<6} {dt:<6.2f}")
            results[name] = {"ok": False, "compiled": False, "unresolved": -1,
                             "blocks": 0, "gotos": 0, "seconds": round(dt, 2)}
            continue

        text = out_file.read_text(encoding="utf-8", errors="replace")
        tiers = failing_tiers(compile_cmd, out_file)
        compiled = not tiers
        unres = len(re.findall(r"__xdec_unimplemented\s*\(", text))
        blks = len(re.findall(r"//\s*b\d+\s+@0x", text))
        gotos = len(re.findall(r"\bgoto\b", text))
        print(f"{name:<34} {'ok':<8} {'yes' if compiled else 'NO':<8} "
              f"{unres:<6} {blks:<6} {gotos:<6} {dt:<6.2f}")
        results[name] = {
            "ok": True,
            "compiled": compiled,
            "unresolved": unres,
            "blocks": blks,
            "gotos": gotos,
            "seconds": round(dt, 2),
        }

    print(f"\nchecked {len(results)} local sample(s), skipped {skipped} absent binary/binaries")

    if args.update_baseline:
        existing = {}
        if args.baseline.is_file():
            existing = json.loads(args.baseline.read_text(encoding="utf-8"))
        existing.update(results)
        args.baseline.write_text(json.dumps(existing, indent=2) + "\n",
                                 encoding="utf-8", newline="\n")
        print(f"baseline updated: {args.baseline}")
        return 0

    if not args.baseline.is_file():
        print(f"no local baseline at {args.baseline}; run with --update-baseline to record one")
        return 0

    base = json.loads(args.baseline.read_text(encoding="utf-8"))
    regressions: list[str] = []
    for name, cur in results.items():
        prev = base.get(name)
        if not prev:
            continue
        if prev["ok"] and not cur["ok"]:
            regressions.append(f"{name}: decompile failed (was ok)")
        if prev["compiled"] and not cur["compiled"]:
            regressions.append(f"{name}: strict compile failed (was ok)")
        if cur["ok"] and prev["ok"] and cur["unresolved"] > prev["unresolved"]:
            regressions.append(f"{name}: unresolved {cur['unresolved']}, was {prev['unresolved']}")
        if cur["ok"] and prev["ok"] and prev["blocks"] >= 10 and cur["blocks"] < prev["blocks"] * 0.5:
            regressions.append(f"{name}: blocks dropped {cur['blocks']} << {prev['blocks']}")

    if regressions:
        for r in regressions:
            print(f"REGRESSED {r}")
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(run_main(main))
