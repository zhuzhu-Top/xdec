"""What the eval gates share: locating tools, building the corpus, decompiling it.

Everything here fails with a `GateError` that says what is missing and how to
supply it. Nothing falls back to a second choice behind the caller's back: which
NDK was used, and whether xdec offered `--forward-decls`, are printed.
"""

from __future__ import annotations

import json
import os
import platform
import re
import shutil
import subprocess
import sys
from collections.abc import Callable
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass
from pathlib import Path

EVAL_DIR = Path(__file__).resolve().parent
CORPUS_DIR = EVAL_DIR / "corpus"
MANIFEST = EVAL_DIR / "manifest.json"
HELPERS_HEADER = "xdec_helpers.h"

# The same target eval/build.ps1 builds for: a different API level or
# optimisation level is a different corpus, and the baselines are about this one.
ANDROID_TARGET = "aarch64-linux-android21"
NDK_PINNED = "27.2.12479018"

MODES = ("baseline", "typed")
# What typed mode adds to every decompile, exactly as eval/run.ps1 does.
TYPED_ARGS = [
    "--types",
    str(CORPUS_DIR / "types" / "eval_types.hdecl"),
    "--syscall-table",
    "aarch64-linux",
]
# Seconds one case may take; the whole corpus takes about a minute.
DECOMPILE_TIMEOUT = 120
ROUNDS = 8
FORWARD_DECLS_FLAG = "--forward-decls"


class GateError(Exception):
    """The gate could not run. Distinct from the gate running and failing."""


def run_main(main: Callable[[], int]) -> int:
    """Exit codes: 0 passed, 1 the gate failed, 2 the gate could not run."""
    try:
        return main()
    except GateError as error:
        print(f"error: {error}", file=sys.stderr)
        return 2


def run_checked(command: list[str], what: str) -> str:
    result = subprocess.run(command, capture_output=True, text=True, errors="replace")
    if result.returncode != 0:
        raise GateError(
            f"{what} failed (exit {result.returncode})\n  {' '.join(command)}\n"
            f"{result.stdout}{result.stderr}"
        )
    return result.stdout


def parallel_map(function: Callable, items: list) -> list:
    """`map` over threads, in order. The work is subprocesses, so threads do."""
    with ThreadPoolExecutor(max_workers=os.cpu_count()) as pool:
        return list(pool.map(function, items))


# --- tools ------------------------------------------------------------------


def find_program(name: str) -> str:
    path = shutil.which(name)
    if path is None:
        raise GateError(f"'{name}' is not a program on PATH or a path to one")
    return path


def clang_version(clang: str) -> str:
    return run_checked([clang, "--version"], "clang --version").splitlines()[0].strip()


@dataclass(frozen=True)
class Ndk:
    root: Path
    prebuilt: Path

    @property
    def version(self) -> str:
        properties = (self.root / "source.properties").read_text(encoding="utf-8")
        return re.search(r"(?m)^Pkg\.Revision\s*=\s*(\S+)", properties).group(1)

    @property
    def clang(self) -> str:
        return find_program(str(self.prebuilt / "bin" / "clang"))

    @property
    def nm(self) -> str:
        return find_program(str(self.prebuilt / "bin" / "llvm-nm"))

    @property
    def dwarfdump(self) -> str:
        return find_program(str(self.prebuilt / "bin" / "llvm-dwarfdump"))

    @property
    def sysroot(self) -> Path:
        return self.prebuilt / "sysroot"


def find_ndk(explicit: Path | None) -> Ndk:
    """--ndk as given, else the pinned version from $ANDROID_NDK_HOME,
    $ANDROID_NDK_ROOT or an SDK's ndk/ directory. Another version is used only
    when asked for by --ndk: it generates different code for the same corpus,
    and the baselines describe the pinned one's."""
    if explicit is not None:
        return _open_ndk(explicit)
    environment = os.environ
    roots = [environment.get(name) for name in ("ANDROID_NDK_HOME", "ANDROID_NDK_ROOT")]
    sdks = [environment.get(name) for name in ("ANDROID_HOME", "ANDROID_SDK_ROOT")]
    if environment.get("LOCALAPPDATA"):
        sdks.append(f"{environment['LOCALAPPDATA']}/Android/Sdk")
    roots += [f"{sdk}/ndk/{NDK_PINNED}" for sdk in sdks if sdk]
    found = [_open_ndk(Path(root)) for root in roots if root and Path(root).is_dir()]
    for ndk in found:
        if ndk.version == NDK_PINNED:
            return ndk
    others = "".join(f"\n  not that version: {ndk.root} ({ndk.version})" for ndk in found)
    raise GateError(
        f"Android NDK {NDK_PINNED} (r27c) not found. The corpus includes Bionic headers "
        "(android/log.h, sys/system_properties.h, ...) and links against the NDK's runtime, so a "
        "plain clang cannot build it. Set ANDROID_NDK_HOME, or pass --ndk PATH to use any NDK."
        + others
    )


def _open_ndk(root: Path) -> Ndk:
    host = {"Windows": "windows", "Linux": "linux", "Darwin": "darwin"}.get(platform.system())
    if host is None:
        raise GateError(f"the NDK has no toolchain for {platform.system()}")
    prebuilt = root / "toolchains" / "llvm" / "prebuilt" / f"{host}-x86_64"
    if not prebuilt.is_dir():
        raise GateError(f"not an NDK for this host: {prebuilt} does not exist")
    return Ndk(root, prebuilt)


# --- corpus -----------------------------------------------------------------


def build_corpus(ndk: Ndk, library: Path) -> None:
    """The library eval/build.ps1 builds, with the NDK's own clang: the ground
    truth is about one compiler's output, so the compiler is not a variable."""
    sources = sorted(CORPUS_DIR.glob("source*.c"))
    if not sources:
        raise GateError(f"no source*.c in {CORPUS_DIR}")
    run_checked(
        [ndk.clang, f"--target={ANDROID_TARGET}", "-shared", "-fPIC", "-O1", "-g",
         "-fstack-protector-strong", "-Wall", "-Wextra", "-o", str(library),
         *map(str, sources)],
        "building the corpus",
    )


def corpus_symbols(ndk: Ndk, library: Path) -> dict[str, int]:
    listing = run_checked([ndk.nm, "-g", "--defined-only", str(library)], "llvm-nm")
    found = re.findall(r"(?m)^([0-9a-f]+) \w (eval_\w+)$", listing)
    return {name: int(address, 16) for address, name in found}


def manifest_cases(mode: str) -> list[dict]:
    """The cases scored in `mode`, by the same rule as score.py."""
    manifest = json.loads(MANIFEST.read_text(encoding="utf-8"))
    return [
        case
        for case in manifest["cases"]
        if case.get("enabled", True) and mode in case.get("modes", MODES)
    ]


def supports_forward_decls(xdec: Path) -> bool:
    help_text = subprocess.run(
        [str(xdec), "decompile", "--help"], capture_output=True, text=True, errors="replace"
    )
    return FORWARD_DECLS_FLAG in help_text.stdout + help_text.stderr


def decompile_corpus(
    xdec: Path, library: Path, symbols: dict[str, int], mode: str, out_dir: Path,
    extra_args: list[str],
) -> Path:
    """One .c per case in `out_dir`, plus the combined file score.py reads."""
    cases = manifest_cases(mode)
    missing = [case["name"] for case in cases if case["name"] not in symbols]
    if missing:
        raise GateError(f"in the manifest but not in {library.name}: {', '.join(missing)}")

    # Outputs of an earlier run must not stand in for a decompile that failed.
    if out_dir.exists():
        shutil.rmtree(out_dir)
    out_dir.mkdir(parents=True)

    def decompile(case: dict) -> str | None:
        output = out_dir / f"{case['name']}.c"
        command = [str(xdec), "decompile", str(library), hex(symbols[case["name"]]),
                   "--out", str(output), "--rounds", str(ROUNDS)]
        command += TYPED_ARGS if mode == "typed" else []
        command += extra_args + case.get("decompile_args", [])
        try:
            result = subprocess.run(command, capture_output=True, text=True, errors="replace",
                                    timeout=DECOMPILE_TIMEOUT)
        except subprocess.TimeoutExpired:
            return f"{case['name']}: has not exited after {DECOMPILE_TIMEOUT}s"
        if result.returncode == 0 and output.is_file():
            return None
        return f"{case['name']} (exit {result.returncode}): {result.stderr.strip()[-400:]}"

    failures = [failure for failure in parallel_map(decompile, cases) if failure]
    if failures:
        raise GateError(f"xdec could not decompile {len(failures)} case(s):\n  "
                        + "\n  ".join(failures))

    chunks = [f"/* xdec eval corpus ({mode}) - generated by eval/run_gates.py */\n"]
    for case in sorted(cases, key=lambda case: case["name"]):
        name = case["name"]
        text = (out_dir / f"{name}.c").read_text(encoding="utf-8")
        chunks.append(f"// ========== {name} @ {symbols[name]:#x} ==========\n{text}\n")
    combined = out_dir.with_name(f"all_{mode}.c")
    combined.write_text("\n".join(chunks), encoding="utf-8")
    return combined


def decompiled_file(directory: Path, name: str) -> Path:
    path = directory / f"{name}.c"
    if not path.is_file():
        raise GateError(f"no decompiled output for {name}: {path} does not exist")
    return path


def helpers_include(directory: Path) -> Path:
    if not (directory / HELPERS_HEADER).is_file():
        raise GateError(f"{HELPERS_HEADER} is not in {directory}; it ships beside xdec")
    return directory
