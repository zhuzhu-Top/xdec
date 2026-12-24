#!/usr/bin/env python3
"""Open-source obfuscation capability & fast/slow A/B equivalence gate.

Compiles `eval/corpus/source_obf.c` (computed-goto CFF state machines, nested
dispatchers, MBA identities, opaque predicates, duplicate branch arms, indirect
tables) for AArch64 with the NDK and on the host, then checks every `obf_*`
function against 4 monotonic invariants:

  1. compiled     strict clang syntax/type acceptance (zero errors)
  2. behaviour    bit-exact equivalence vs original C across 64 random vectors
  3. unresolved   count of `__xdec_unimplemented` / unresolved indirect holes
  4. ab_exact     fast settle shortcuts == full pipeline (`XDEC_DISABLE_FAST_SHORTCUTS=1`
                  + `XDEC_VERIFY_EXACT=1`) with zero verify-failure and identical
                  behaviour & unresolved counts
"""

from __future__ import annotations

import argparse
import ctypes
import json
import os
import platform
import random
import re
import subprocess
import sys
import time
from pathlib import Path

from compile_gate import compile_command, failing_tiers
from gate_common import (
    ANDROID_TARGET,
    CORPUS_DIR,
    EVAL_DIR,
    FORWARD_DECLS_FLAG,
    GateError,
    Ndk,
    find_ndk,
    find_program,
    run_checked,
    run_main,
)

DEFAULT_BASELINE = EVAL_DIR / "obf_baseline.json"
SOURCE = CORPUS_DIR / "source_obf.c"

# (name, arg_types, ret_type) using ctypes-compatible tags: u32 / u64.
CASES: list[tuple[str, tuple[str, ...], str]] = [
    ("obf_cff_fnv1a", ("u64", "u64"), "u64"),
    ("obf_cff_crc32", ("u32", "u32"), "u32"),
    ("obf_cff_xtea", ("u32", "u32", "u32", "u32"), "u64"),
    ("obf_cff_sha1_step", ("u32", "u32", "u32", "u32", "u32", "u32"), "u32"),
    ("obf_cff_large_24", ("u32", "u32"), "u32"),
    ("obf_cff_nested", ("u32", "u32"), "u32"),
    ("obf_cff_dup_arms", ("u32", "u32"), "u32"),
    ("obf_mba_identities", ("u64", "u64"), "u64"),
    ("obf_opaque_dead_traps", ("u32", "u32"), "u32"),
    ("obf_indirect_dispatch_helper", ("u32", "u32", "u32"), "u32"),
]

SHARED = ["-shared"] if platform.system() == "Windows" else ["-shared", "-fPIC"]
LIBM = [] if platform.system() == "Windows" else ["-lm"]
SUFFIX = ".dll" if platform.system() == "Windows" else ".so"


def ctype_of(tag: str):
    return ctypes.c_uint32 if tag == "u32" else ctypes.c_uint64


def c_spelling(tag: str) -> str:
    return "uint32_t" if tag == "u32" else "uint64_t"


def build_aarch64_library(ndk: Ndk, out_so: Path) -> None:
    run_checked(
        [ndk.clang, f"--target={ANDROID_TARGET}", "-shared", "-fPIC", "-O2", "-g", "-w",
         "-o", str(out_so), str(SOURCE)],
        "building AArch64 obfuscation corpus",
    )


def build_host_original(clang: str, out_lib: Path) -> None:
    run_checked(
        [clang, *SHARED, "-O2", "-w", "-o", str(out_lib), str(SOURCE), *LIBM],
        "building host original obfuscation corpus",
    )


def symbol_addresses(ndk: Ndk, so_path: Path) -> dict[str, int]:
    nm = Path(ndk.clang).parent / ("llvm-nm.exe" if platform.system() == "Windows" else "llvm-nm")
    out = subprocess.check_output([str(nm), "--defined-only", "-n", str(so_path)], text=True)
    addrs: dict[str, int] = {}
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 3 and parts[1] in ("T", "t"):
            addrs[parts[2]] = int(parts[0], 16)
    return addrs


def decompile_all(xdec: Path, so_path: Path, addrs: list[int], out_dir: Path,
                  extra_env: dict[str, str] | None = None) -> tuple[dict[int, Path], float]:
    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("*.c"):
        old.unlink()
    env = os.environ.copy()
    if extra_env:
        env.update(extra_env)
    cmd = [
        str(xdec), "decompile", str(so_path), *(hex(a) for a in addrs),
        FORWARD_DECLS_FLAG, "--allow-unresolved", "--rounds", "16",
        "--out-dir", str(out_dir),
    ]
    t0 = time.perf_counter()
    res = subprocess.run(cmd, capture_output=True, text=True, errors="replace", env=env)
    dt = time.perf_counter() - t0
    if res.returncode != 0:
        raise GateError(f"xdec failed (rc={res.returncode}):\n{res.stderr.strip()}")
    files: dict[int, Path] = {}
    for p in out_dir.glob("*.c"):
        head = p.stem.split("_", 1)[0]
        if head.startswith("0x"):
            files[int(head, 16)] = p
    return files, dt


def count_unresolved(text: str) -> int:
    return len(re.findall(r"__xdec_unimplemented\s*\(", text))


def count_gotos(text: str) -> int:
    return len(re.findall(r"\bgoto\b", text))


def count_blocks(text: str) -> int:
    return len(re.findall(r"//\s*b\d+\s+@0x", text))


def build_decompiled_lib(clang: str, helpers: Path, name: str, arg_types: tuple[str, ...],
                         ret_type: str, c_file: Path, all_c: dict[str, Path],
                         work: Path) -> Path:
    text = c_file.read_text(encoding="utf-8")
    # Include any decompiled obf_leaf_* callees referenced by this function.
    extra_sources: list[str] = []
    for callee_name, callee_path in all_c.items():
        if callee_name != name and re.search(rf"\b{re.escape(callee_name)}\s*\(", text):
            extra_sources.append(str(callee_path))

    # Build a tiny wrapper so ctypes always sees exact expected C ABI types even
    # if xdec widened an integer parameter to uint64_t.
    wrapper = work / f"{name}_wrap.c"
    params = ", ".join(f"{c_spelling(t)} p{i}" for i, t in enumerate(arg_types))
    call_args = ", ".join(f"p{i}" for i in range(len(arg_types)))
    wrapper.write_text(
        f'#include <stdint.h>\n'
        f'#include "{c_file.name}"\n'
        f'__attribute__((visibility("default"))) {c_spelling(ret_type)} '
        f'wrap_{name}({params}) {{ return ({c_spelling(ret_type)}){name}({call_args}); }}\n',
        encoding="utf-8",
    )
    out_lib = work / f"{name}{SUFFIX}"
    res = subprocess.run(
        [clang, *SHARED, "-O1", "-w", "-I", str(helpers), "-I", str(c_file.parent),
         "-o", str(out_lib), str(wrapper), *extra_sources, *LIBM],
        capture_output=True, text=True, errors="replace",
    )
    if res.returncode != 0:
        raise GateError(f"building behaviour lib for {name} failed:\n{res.stderr.strip()}")
    return out_lib


def check_behaviour(orig_lib: ctypes.CDLL, dec_lib_path: Path, name: str,
                    arg_types: tuple[str, ...], ret_type: str, seed: int) -> tuple[bool, str]:
    orig_fn = getattr(orig_lib, name)
    orig_fn.argtypes = [ctype_of(t) for t in arg_types]
    orig_fn.restype = ctype_of(ret_type)

    dec_lib = ctypes.CDLL(str(dec_lib_path))
    dec_fn = getattr(dec_lib, f"wrap_{name}")
    dec_fn.argtypes = [ctype_of(t) for t in arg_types]
    dec_fn.restype = ctype_of(ret_type)

    rng = random.Random(seed)
    edge_u32 = [0, 1, 2, 3, 7, 0x7fffffff, 0x80000000, 0xffffffff]
    edge_u64 = [0, 1, 2, 3, 7, 0xffffffff, 0x8000000000000000, 0xffffffffffffffff]
    for i in range(64):
        args = []
        for idx, t in enumerate(arg_types):
            if i < 8:
                args.append(edge_u32[(i + idx) % len(edge_u32)] if t == "u32"
                            else edge_u64[(i + idx) % len(edge_u64)])
            else:
                args.append(rng.getrandbits(32 if t == "u32" else 64))
        want = orig_fn(*args)
        got = dec_fn(*args)
        if want != got:
            return False, f"vector {args}: want {want:#x}, got {got:#x}"
    return True, "ok"


def main() -> int:
    parser = argparse.ArgumentParser(description="Obfuscation capability + A/B equivalence gate.")
    parser.add_argument("--xdec", type=Path, required=True)
    parser.add_argument("--clang", default="clang")
    parser.add_argument("--ndk", type=Path)
    parser.add_argument("--work", type=Path, default=EVAL_DIR / "build" / "obf")
    parser.add_argument("--baseline", type=Path, default=DEFAULT_BASELINE)
    parser.add_argument("--update-baseline", action="store_true")
    parser.add_argument("--seed", type=int, default=20261224)
    args = parser.parse_args()

    xdec = Path(find_program(str(args.xdec))).resolve()
    clang = find_program(args.clang)
    ndk = find_ndk(args.ndk)
    helpers = EVAL_DIR.parent / "include" / "xdec"
    args.work.mkdir(parents=True, exist_ok=True)

    so_path = args.work / "libobf.so"
    host_orig_path = args.work / f"orig_host{SUFFIX}"
    build_aarch64_library(ndk, so_path)
    build_host_original(clang, host_orig_path)
    orig_lib = ctypes.CDLL(str(host_orig_path))

    syms = symbol_addresses(ndk, so_path)
    leaf_names = [n for n in syms if n.startswith("obf_leaf_")]
    target_names = [name for name, _, _ in CASES] + leaf_names
    target_addrs = [syms[n] for n in target_names]

    # Run BOTH fast path (default + probe verification) AND full path (no fast shortcuts).
    fast_dir = args.work / "out_fast"
    full_dir = args.work / "out_full"
    fast_files, fast_sec = decompile_all(
        xdec, so_path, target_addrs, fast_dir,
        extra_env={"XDEC_VERIFY_EXACT": "0"},
    )
    full_files, full_sec = decompile_all(
        xdec, so_path, target_addrs, full_dir,
        extra_env={"XDEC_DISABLE_FAST_SHORTCUTS": "1", "XDEC_VERIFY_EXACT": "1"},
    )

    fast_by_name = {n: fast_files[syms[n]] for n in target_names if syms[n] in fast_files}
    full_by_name = {n: full_files[syms[n]] for n in target_names if syms[n] in full_files}

    compile_cmd = compile_command(clang, ndk, xdec.parent)
    summary: dict[str, dict] = {}
    hard_failures: list[str] = []

    print(f"obf gate: fast={fast_sec:.2f}s | full(XDEC_VERIFY_EXACT=1)={full_sec:.2f}s")
    print(f"{'case':<30} {'compile':<8} {'behav':<8} {'ab':<6} {'unres':<6} {'blks':<6} {'gotos':<6}")
    print("-" * 78)

    for name, arg_types, ret_type in CASES:
        f_path = fast_by_name.get(name)
        s_path = full_by_name.get(name)
        if f_path is None or s_path is None:
            hard_failures.append(f"{name}: missing decompiled output")
            continue

        f_text = f_path.read_text(encoding="utf-8")
        s_text = s_path.read_text(encoding="utf-8")
        f_tiers = failing_tiers(compile_cmd, f_path)
        s_tiers = failing_tiers(compile_cmd, s_path)
        compiled_ok = (not f_tiers) and (not s_tiers)

        f_unres = count_unresolved(f_text)
        s_unres = count_unresolved(s_text)
        f_blks = count_blocks(f_text)
        f_gotos = count_gotos(f_text)

        behav_ok = False
        ab_ok = False
        detail = ""
        if compiled_ok:
            (args.work / "behav_fast").mkdir(exist_ok=True)
            (args.work / "behav_full").mkdir(exist_ok=True)
            f_lib = build_decompiled_lib(clang, helpers, name, arg_types, ret_type,
                                         f_path, fast_by_name, args.work / "behav_fast")
            s_lib = build_decompiled_lib(clang, helpers, name, arg_types, ret_type,
                                         s_path, full_by_name, args.work / "behav_full")
            f_ok, f_msg = check_behaviour(orig_lib, f_lib, name, arg_types, ret_type, args.seed)
            s_ok, s_msg = check_behaviour(orig_lib, s_lib, name, arg_types, ret_type, args.seed)
            behav_ok = f_ok and s_ok
            ab_ok = behav_ok and (f_unres == s_unres)
            if not f_ok:
                detail = f"fast: {f_msg}"
            elif not s_ok:
                detail = f"full: {s_msg}"
            elif f_unres != s_unres:
                detail = f"A/B unresolved mismatch: fast={f_unres} vs full={s_unres}"
        else:
            detail = f"compile: fast={f_tiers.get('strict', '')} full={s_tiers.get('strict', '')}"

        print(f"{name:<30} {'yes' if compiled_ok else 'NO':<8} "
              f"{'yes' if behav_ok else 'NO':<8} {'yes' if ab_ok else 'NO':<6} "
              f"{f_unres:<6} {f_blks:<6} {f_gotos:<6}")
        if detail:
            print(f"    -> {detail}")
        if not (compiled_ok and behav_ok and ab_ok):
            hard_failures.append(f"{name}: {detail}")

        summary[name] = {
            "compiled": compiled_ok,
            "behaviour": behav_ok,
            "ab_exact": ab_ok,
            "unresolved": f_unres,
            "blocks": f_blks,
            "gotos": f_gotos,
        }

    counts = {
        "compiled": sum(1 for v in summary.values() if v["compiled"]),
        "behaviour": sum(1 for v in summary.values() if v["behaviour"]),
        "ab_exact": sum(1 for v in summary.values() if v["ab_exact"]),
        "unresolved_total": sum(v["unresolved"] for v in summary.values()),
    }
    print(f"\nsummary: compiled={counts['compiled']}/{len(CASES)} "
          f"behaviour={counts['behaviour']}/{len(CASES)} "
          f"ab_exact={counts['ab_exact']}/{len(CASES)} "
          f"unresolved={counts['unresolved_total']}")

    if args.update_baseline:
        args.baseline.write_text(
            json.dumps({"cases": len(CASES), "counts": counts, "per_case": summary},
                       indent=2) + "\n",
            encoding="utf-8",
            newline="\n",
        )
        print(f"baseline updated: {args.baseline}")
        return 1 if hard_failures else 0

    if not args.baseline.is_file():
        raise GateError(f"no baseline at {args.baseline}; run with --update-baseline")
    base = json.loads(args.baseline.read_text(encoding="utf-8"))
    regressions = list(hard_failures)
    for k in ("compiled", "behaviour", "ab_exact"):
        if counts[k] < base["counts"][k]:
            regressions.append(f"{k}: {counts[k]}, was {base['counts'][k]}")
    if counts["unresolved_total"] > base["counts"]["unresolved_total"]:
        regressions.append(
            f"unresolved_total: {counts['unresolved_total']}, was {base['counts']['unresolved_total']}"
        )
    for name, cur in summary.items():
        prev = base.get("per_case", {}).get(name)
        if prev and cur["unresolved"] > prev["unresolved"]:
            regressions.append(f"{name}: unresolved {cur['unresolved']}, was {prev['unresolved']}")

    if regressions:
        for r in regressions:
            print(f"REGRESSED {r}")
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(run_main(main))
