"""Runs one behaviour case in its own process and prints what happened.

Its own process because decompiled code that is wrong may loop forever or crash,
and either has to be a failure of one case rather than the end of the gate. Each
line on stdout is a JSON object: a `step` before every call, so the parent knows
what was running if this process dies, and one `result` at the end.

The original is called through its real prototype. The decompiled function is
called through the shim behaviour_gate.py generates, which takes the eight
integer and eight FP argument registers of AAPCS64, converts each to whatever
the decompiled signature declares, and stores the result in the registers its
declared return type travels in. Bits the ABI leaves unspecified -- the top half of
a register holding an int32_t, registers past the last argument, memory around
each buffer -- are filled with noise, in two passes with different noise, so
output that depends on any of them disagrees with the original in at least one.
"""

from __future__ import annotations

import ctypes
import json
import sys
from random import Random

from behaviour_cases import CASES, PTR, At, Buffer, Callback, Case, Value, Vector

NOISE_PASSES = (0xA5, 0x5A)
ARGUMENT_REGISTERS = 8
RESULT_REGISTERS = {"x": 2, "d": 4}
MAX_REPORTED = 3

ARENA_SIZE = 1 << 16
GUARD_SIZE = 64


class Memory:
    """The buffers of one vector, at fixed addresses separated by guards, so both
    functions see the same pointers and any stray write lands somewhere compared."""

    def __init__(self, vector: Vector, calls: list):
        self._arena = ctypes.create_string_buffer(ARENA_SIZE)
        self._base = ctypes.addressof(self._arena)
        self._end = GUARD_SIZE
        self._offsets: dict[Buffer, int] = {}
        self._thunks: dict[Callback, ctypes._CFuncPtr] = {}
        self._calls = calls
        for arg in vector.args:
            self._place(arg.buffer if isinstance(arg, At) else arg)

    def _place(self, value: Value) -> None:
        if isinstance(value, Callback) and value not in self._thunks:
            self._thunks[value] = self._make_thunk(value)
        elif isinstance(value, Buffer) and value not in self._offsets:
            size = sum(len(p) if isinstance(p, bytes) else 8 for p in value.parts)
            self._offsets[value] = self._end
            self._end = (self._end + size + GUARD_SIZE + 15) & ~15
            if self._end > ARENA_SIZE:
                raise ValueError("vector does not fit in the arena")
            for part in value.parts:
                self._place(part)

    def _make_thunk(self, callback: Callback) -> ctypes._CFuncPtr:
        def record(*args: int) -> int:
            shown = [p.show(arg) for p, arg in zip(callback.params, args)]
            self._calls.append(f"{callback.name}({', '.join(shown)})")
            return callback.returns.ctype(callback.result).value

        param_types = [p.ctype for p in callback.params]
        return ctypes.CFUNCTYPE(callback.returns.ctype, *param_types)(record)

    def address(self, value: Value) -> int:
        """The register contents that pass `value`."""
        if value is None:
            return 0
        if isinstance(value, At):
            return self.address(value.buffer) + value.offset
        if isinstance(value, Buffer):
            return self._base + self._offsets[value]
        if isinstance(value, Callback):
            return ctypes.cast(self._thunks[value], ctypes.c_void_p).value
        return value

    def reset(self, noise: int) -> None:
        ctypes.memset(self._base, noise, ARENA_SIZE)
        for buffer, offset in self._offsets.items():
            data = b"".join(
                p if isinstance(p, bytes) else self.address(p).to_bytes(8, "little")
                for p in buffer.parts
            )
            ctypes.memmove(self._base + offset, data, len(data))

    def contents(self) -> bytes:
        return ctypes.string_at(self._base, self._end)

    def describe_difference(self, expected: bytes, actual: bytes) -> tuple[str, str, str]:
        at = next(i for i, (a, b) in enumerate(zip(expected, actual)) if a != b)
        index, start = max(
            ((i, s) for i, s in enumerate(self._offsets.values()) if s <= at),
            key=lambda item: item[1],
            default=(0, GUARD_SIZE),
        )
        where = f"memory at buffer {index}{at - start:+#x}"
        return where, expected[at : at + 4].hex(" "), actual[at : at + 4].hex(" ")


class CaseRunner:
    def __init__(self, case: Case, original_path: str, decompiled_path: str):
        self._case = case
        original = ctypes.CDLL(original_path)
        decompiled = ctypes.CDLL(decompiled_path)

        self._original = original[case.name]
        self._original.restype = case.returns.ctype
        self._original.argtypes = [p.ctype for p in case.params]
        self._decompiled = decompiled["xdec_eval_shim"]
        self._decompiled.restype = None
        self._decompiled.argtypes = [ctypes.POINTER(ctypes.c_uint64)] * 4

        self._global = None
        if case.global_ is not None:
            self._global = (ctypes.c_char * case.global_.size).in_dll(original, case.global_.symbol)
            # Both sides work on the original's global: the decompiled C reads
            # its address out of the GOT slot, as the machine code did.
            slot = ctypes.c_uint64.in_dll(decompiled, case.global_.slot)
            slot.value = ctypes.addressof(self._global)

    def run(self, seed: int) -> dict:
        mismatches: list[dict] = []
        count = failed = 0
        for index, vector in enumerate(self._case.vectors(Random(seed))):
            count += 1
            mismatch = self._compare(index, vector)
            if mismatch is not None:
                failed += 1
                if len(mismatches) < MAX_REPORTED:
                    mismatches.append(mismatch)
        return {"vectors": count, "failed": failed, "mismatches": mismatches}

    def _compare(self, index: int, vector: Vector) -> dict | None:
        """The first way the two functions disagree on `vector`, if any."""
        calls: list[str] = []
        memory = Memory(vector, calls)
        shown = "(" + ", ".join(self._show_args(vector)) + ")"
        for noise in NOISE_PASSES:
            _emit(step="original", vector=index, input=shown)
            expected = self._observe(self._call_original, memory, vector, calls, noise)
            _emit(step="decompiled", vector=index, input=shown)
            try:
                actual = self._observe(self._call_decompiled, memory, vector, calls, noise)
            except OSError as crash:  # how ctypes reports a hardware fault on Windows
                return _mismatch(shown, "outcome", "returns", f"crashes: {crash}")
            if actual["return"] != expected["return"]:
                return _mismatch(shown, "return value", self._show_result(expected["return"]),
                                 self._show_result(actual["return"]))
            if actual["calls"] != expected["calls"]:
                return _mismatch(shown, "calls made", str(expected["calls"]), str(actual["calls"]))
            if actual["memory"] != expected["memory"]:
                return _mismatch(shown, *memory.describe_difference(expected["memory"],
                                                                    actual["memory"]))
            if actual["global"] != expected["global"]:
                return _mismatch(shown, f"global {self._case.global_.symbol}",
                                 expected["global"].hex(" ", 8), actual["global"].hex(" ", 8))
        return None

    def _show_result(self, lanes: tuple[int, ...]) -> str:
        returns = self._case.returns
        if returns.signed:
            return returns.show(lanes[0])
        return ", ".join(f"{lane:#x}" for lane in lanes)

    def _show_args(self, vector: Vector) -> list[str]:
        shown = [
            param.show(arg) if isinstance(arg, (int, float)) else str(arg or "NULL")
            for param, arg in zip(self._case.params, vector.args, strict=True)
        ]
        if vector.global_bytes:
            shown.append(f"{self._case.global_.symbol}={vector.global_bytes.hex(' ', 8)}")
        return shown

    def _observe(self, call, memory: Memory, vector: Vector, calls: list, noise: int) -> dict:
        memory.reset(noise)
        calls.clear()
        if self._global is not None:
            self._global.raw = vector.global_bytes
        returned = call(memory, vector, noise)
        return {
            "return": returned,
            "calls": list(calls),
            "memory": memory.contents(),
            "global": self._global.raw if self._global is not None else b"",
        }

    def _call_original(self, memory: Memory, vector: Vector, noise: int) -> tuple[int, ...]:
        returns = self._case.returns
        returned = self._original(*(memory.address(arg) for arg in vector.args))
        if isinstance(returned, ctypes.Structure):
            packed = int.from_bytes(bytes(returned), "little")
        else:
            packed = returns.encode(returned) if returns.lanes else 0
        lanes = []
        for _, bits in returns.lanes:
            lanes.append(packed & ((1 << bits) - 1))
            packed >>= bits
        return tuple(lanes)

    def _call_decompiled(self, memory: Memory, vector: Vector, noise: int) -> tuple[int, ...]:
        unspecified = noise * 0x0101010101010101
        arguments = {file: [unspecified] * ARGUMENT_REGISTERS for file in "xd"}
        used = {"x": 0, "d": 0}
        for param, arg in zip(self._case.params, vector.args):
            file = "d" if param.is_float else "x"
            bits = param.encode(memory.address(arg))
            arguments[file][used[file]] = (unspecified & ~param.mask) | bits
            used[file] += 1

        results = {file: (ctypes.c_uint64 * n)(*[unspecified] * n)
                   for file, n in RESULT_REGISTERS.items()}
        registers = [(ctypes.c_uint64 * ARGUMENT_REGISTERS)(*arguments[file]) for file in "xd"]
        self._decompiled(*registers, results["x"], results["d"])

        used = {"x": 0, "d": 0}
        lanes = []
        for file, bits in self._case.returns.lanes:
            lanes.append(results[file][used[file]] & ((1 << bits) - 1))
            used[file] += 1
        return tuple(lanes)


def _mismatch(shown: str, what: str, expected: str, actual: str) -> dict:
    return {"input": shown, "what": what, "expected": expected, "actual": actual}


def _emit(**line) -> None:
    print(json.dumps(line), flush=True)


def main() -> int:
    name, original_path, decompiled_path, seed = sys.argv[1:]
    case = next(case for case in CASES if case.name == name)
    _emit(result=CaseRunner(case, original_path, decompiled_path).run(int(seed)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
