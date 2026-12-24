#!/usr/bin/env python3
"""Replays deterministic mutations of the seeds through every fuzz target.

For builds without libFuzzer: no coverage feedback, but enough to catch the
shallow bugs (truncation, bit flips, extreme length fields) on any machine.

    cmake -S . -B build-fuzz -DXDEC_BUILD_FUZZERS=ON
    cmake --build build-fuzz --target fuzzers
    python3 fuzz/smoke.py --bin build-fuzz/bin --work build-fuzz/smoke --count 1000

Inputs that crash or hang are kept in <work>/crashes/<target>/; the exit status is
1 if there are any.
"""

import argparse
import pathlib
import queue
import random
import shutil
import subprocess
import sys
import threading

EXTREMES = (0, 1, 0x7F, 0x80, 0xFF, 0x7FFF, 0xFFFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFF0,
            0xFFFFFFFC, 0xFFFFFFFF, 0x7FFFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFFF8, 0xFFFFFFFFFFFFFFFF)
ULEB_MAX = b"\xff\xff\xff\xff\x0f"


def overwrite(data, offset, patch):
    data[offset:offset + len(patch)] = patch[:len(data) - offset]


def mutate(seed, rng):
    data = bytearray(seed)
    if rng.random() < 0.15:
        return bytes(data[:rng.randrange(len(data))])
    for _ in range(rng.choice((1, 1, 1, 2, 4))):
        offset = rng.randrange(len(data))
        kind = rng.randrange(4)
        if kind == 0:
            data[offset] ^= 1 << rng.randrange(8)
        elif kind == 1:
            data[offset] = rng.randrange(256)
        elif kind == 2:
            width = rng.choice((2, 4, 4, 8))
            value = rng.choice(EXTREMES + (len(data), len(data) - 1)) & ((1 << (width * 8)) - 1)
            overwrite(data, offset - offset % width, value.to_bytes(width, "little"))
        else:
            overwrite(data, offset, ULEB_MAX)
    return bytes(data)


def write_mutations(target, seeds, out_dir, count, salt):
    shutil.rmtree(out_dir, ignore_errors=True)
    out_dir.mkdir(parents=True)
    for index in range(count):
        # Seeded per input, so one case can be regenerated without the others.
        rng = random.Random(f"{salt}/{target}/{index}")
        seed = seeds[index % len(seeds)]
        (out_dir / f"{index:06d}").write_bytes(mutate(seed.read_bytes(), rng))


def replay(binary, files, timeout):
    """Runs one process over `files`. Returns (inputs started, failure or None)."""
    listing = [str(f) for f in files]
    process = subprocess.Popen([str(binary), *listing], stdout=subprocess.PIPE,
                               stderr=subprocess.STDOUT, text=True, errors="replace")
    lines = queue.Queue()

    def pump():
        for line in process.stdout:
            lines.put(line.rstrip())
        lines.put(None)

    threading.Thread(target=pump, daemon=True).start()
    started, last = 0, ""
    while True:
        try:
            line = lines.get(timeout=timeout)
        except queue.Empty:
            process.kill()
            process.wait()
            return started, f"no progress for {timeout}s"
        if line is None:
            break
        if line.startswith("Running: "):
            started += 1
            last = ""
        elif line:
            last = line
    code = process.wait()
    return started, None if code == 0 else f"exit {code & 0xFFFFFFFF:#x} {last}"


def smoke(binary, seeds, work, count, salt, timeout):
    target = binary.stem
    inputs = work / "inputs" / target
    write_mutations(target, seeds, inputs, count, salt)
    crashes = work / "crashes" / target
    shutil.rmtree(crashes, ignore_errors=True)

    pending = [*seeds, *sorted(inputs.iterdir())]
    total = len(pending)
    failures = {}
    while pending:
        batch = pending[:200]  # Windows caps the command line at 32K characters.
        started, failure = replay(binary, batch, timeout)
        if failure is None:
            pending = pending[len(batch):]
            continue
        if started == 0:
            sys.exit(f"{target} failed before its first input: {failure}")
        culprit = batch[started - 1]
        crashes.mkdir(parents=True, exist_ok=True)
        shutil.copy(culprit, crashes / culprit.name)
        failures.setdefault(failure, []).append(culprit.name)
        pending = pending[started:]

    print(f"{target}: {total} inputs, {sum(map(len, failures.values()))} failed")
    for failure, names in sorted(failures.items(), key=lambda item: -len(item[1])):
        print(f"  {len(names):5d} x {failure}  (first: {names[0]})")
    return not failures


def main():
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--bin", type=pathlib.Path, required=True, help="directory of fuzz binaries")
    parser.add_argument("--work", type=pathlib.Path, required=True, help="scratch directory")
    parser.add_argument("--count", type=int, default=1000, help="mutations per target")
    parser.add_argument("--salt", default="0", help="changes every mutation")
    parser.add_argument("--timeout", type=float, default=30, help="seconds allowed per input")
    parser.add_argument("--only", help="run a single target, e.g. fuzz_dex")
    args = parser.parse_args()

    suffix = ".exe" if sys.platform == "win32" else ""
    seed_root = args.work / "seeds"
    shutil.rmtree(seed_root, ignore_errors=True)
    subprocess.run([str(args.bin / f"xdec_fuzz_seeds{suffix}"), str(seed_root)], check=True)
    regressions = pathlib.Path(__file__).parent / "regressions"
    clean = True
    for seed_dir in sorted(seed_root.iterdir()):
        if args.only in (None, seed_dir.name):
            clean &= smoke(args.bin / f"{seed_dir.name}{suffix}",
                           [*sorted(seed_dir.iterdir()),
                            *sorted((regressions / seed_dir.name).glob("*"))],
                           args.work, args.count, args.salt, args.timeout)
    return 0 if clean else 1


if __name__ == "__main__":
    sys.exit(main())
