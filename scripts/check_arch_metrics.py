#!/usr/bin/env python3
"""Architecture metrics & cross-layer #include boundary checker for xdec.

Usage:
  python scripts/check_arch_metrics.py            # report metrics + check layer boundaries
  python scripts/check_arch_metrics.py --strict   # fail if any non-test source exceeds hard cap
"""
from __future__ import annotations

import argparse
from pathlib import Path
import re
import sys

ROOT = Path(__file__).resolve().parents[1]
SCAN_ROOTS = ("src", "include", "plugins")
EXTS = {".cpp", ".cc", ".c", ".h", ".hpp", ".js"}

# Layer dependency policy: forbidden #include prefixes per source layer
FORBIDDEN_INCLUDES: dict[str, tuple[str, ...]] = {
    "src/support": ("xdec/il/", "xdec/analysis/", "xdec/passes/", "xdec/emit/", "xdec/decompile/", "xdec/spec/", "xdec/wasm/", "xdec/dex/"),
    "src/il": ("xdec/analysis/", "xdec/passes/", "xdec/emit/", "xdec/decompile/", "xdec/wasm/", "xdec/dex/"),
    "src/analysis": ("xdec/emit/", "xdec/decompile/"),
    "src/emit": ("xdec/decompile/",),
    "src/pass": ("xdec/emit/", "xdec/decompile/"),
}

INCLUDE_RE = re.compile(r'^\s*#\s*include\s*[<"]([^">]+)[">]')


def collect_files() -> list[tuple[int, str]]:
    results: list[tuple[int, str]] = []
    for root_name in SCAN_ROOTS:
        base = ROOT / root_name
        if not base.exists():
            continue
        for p in base.rglob("*"):
            if not p.is_file() or p.suffix not in EXTS:
                continue
            rel = p.relative_to(ROOT).as_posix()
            lines = len(p.read_text(encoding="utf-8", errors="replace").splitlines())
            results.append((lines, rel))
    results.sort(reverse=True)
    return results


def check_layer_boundaries() -> list[str]:
    violations: list[str] = []
    for layer_prefix, forbidden in FORBIDDEN_INCLUDES.items():
        layer_dir = ROOT / layer_prefix
        if not layer_dir.exists():
            continue
        for p in layer_dir.rglob("*"):
            if not p.is_file() or p.suffix not in {".cpp", ".h", ".hpp"}:
                continue
            rel = p.relative_to(ROOT).as_posix()
            for lineno, line in enumerate(p.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
                m = INCLUDE_RE.match(line)
                if not m:
                    continue
                inc = m.group(1)
                for bad in forbidden:
                    if inc.startswith(bad):
                        violations.append(f"{rel}:{lineno}: forbidden cross-layer include \"{inc}\" (layer {layer_prefix})")
    return violations


def main() -> int:
    parser = argparse.ArgumentParser(description="xdec architecture metrics & boundary checker")
    parser.add_argument("--soft", type=int, default=600, help="Soft line-count guideline (default: 600)")
    parser.add_argument("--hard", type=int, default=1400, help="Hard line-count ceiling (default: 1400)")
    parser.add_argument("--top", type=int, default=20, help="Show top N largest files")
    parser.add_argument("--strict", action="store_true", help="Exit non-zero if any file exceeds --hard")
    args = parser.parse_args()

    files = collect_files()
    over_soft = [f for f in files if f[0] > args.soft]
    over_1k = [f for f in files if f[0] >= 1000]
    over_2k = [f for f in files if f[0] >= 2000]
    over_hard = [f for f in files if f[0] > args.hard]

    print(f"=== xdec Architecture Metrics ({len(files)} source files in src/include/plugins) ===")
    print(f"  Max file lines : {files[0][0]} ({files[0][1]})")
    print(f"  Files >= 2000L : {len(over_2k)}")
    print(f"  Files >= 1000L : {len(over_1k)}")
    print(f"  Files >  {args.soft:4d}L : {len(over_soft)}")
    print(f"\nTop {args.top} largest files:")
    for lines, rel in files[: args.top]:
        flag = " [>HARD]" if lines > args.hard else (" [>=1k]" if lines >= 1000 else "")
        print(f"  {lines:5d}  {rel}{flag}")

    violations = check_layer_boundaries()
    print(f"\nCross-layer #include violations: {len(violations)}")
    for v in violations:
        print(f"  ERROR: {v}")

    if violations:
        return 1
    if args.strict and over_hard:
        print(f"\nSTRICT CHECK FAILED: {len(over_hard)} file(s) exceed {args.hard} lines.")
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
