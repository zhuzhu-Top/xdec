"""What the behaviour gate runs: real prototypes, inputs, and what cannot run.

A `Case` records the function's prototype as the corpus source declares it, never
as xdec recovered it. Inputs are chosen so that the *original* is defined on all
of them (under -fwrapv): no INT_MIN / -1, no rotate by zero spelled as a shift by
32, no loop bound that takes minutes. Anything else is a fair input.

Every case in the manifest is in `CASES` or in `EXCLUDED`; the gate checks that.
"""

from __future__ import annotations

import ctypes
import itertools
import struct
from collections.abc import Callable, Iterable, Iterator
from dataclasses import dataclass, field
from random import Random


# --- types ------------------------------------------------------------------


@dataclass(frozen=True)
class CType:
    """An argument or return type: how ctypes spells it, and the bits of an
    AArch64 register that carry it. The bits above those are not the callee's to
    read, so the gate fills them with noise.

    `lanes` is where AAPCS64 returns the value, in memory order: which register
    file ("x" or "d") and how many bits of the next register in it."""

    name: str
    ctype: type | None
    bits: int
    signed: bool = False
    lanes: tuple[tuple[str, int], ...] = ()

    def __post_init__(self) -> None:
        if not self.lanes and self.bits:
            file = "d" if self.is_float else "x"
            object.__setattr__(self, "lanes", ((file, self.bits),))

    @property
    def is_float(self) -> bool:
        return self.ctype in (ctypes.c_float, ctypes.c_double)

    @property
    def mask(self) -> int:
        return (1 << self.bits) - 1

    def encode(self, value: int | float) -> int:
        """The register bits that carry `value`."""
        if self.is_float:
            return int.from_bytes(struct.pack("<f" if self.bits == 32 else "<d", value), "little")
        return value & self.mask

    def show(self, value: int | float) -> str:
        if self.is_float:
            return f"{value!r} ({self.encode(value):#x})"
        value &= self.mask
        text = f"{value:#x}"
        if self.signed and value >> (self.bits - 1):
            text += f" ({value - (1 << self.bits)})"
        return text


I32 = CType("int32_t", ctypes.c_int32, 32, signed=True)
U32 = CType("uint32_t", ctypes.c_uint32, 32)
U8 = CType("uint8_t", ctypes.c_uint8, 8)
U64 = CType("uint64_t", ctypes.c_uint64, 64)
# An address. Not c_void_p, which ctypes hands back as None when it is zero.
PTR = CType("pointer", ctypes.c_uint64, 64)


F32 = CType("float", ctypes.c_float, 32)
F64 = CType("double", ctypes.c_double, 64)
VOID = CType("void", None, 0)


def struct_type(name: str, fields: dict[str, type], lanes: tuple[tuple[str, int], ...]) -> CType:
    ctype = type(name, (ctypes.Structure,), {"_fields_": list(fields.items())})
    return CType(name, ctype, sum(bits for _, bits in lanes), lanes=lanes)


# x and y travel in x0, z in the low half of x1.
VEC3 = struct_type("EvalVec3", dict.fromkeys("xyz", ctypes.c_int32), (("x", 64), ("x", 32)))
PAIR = struct_type("EvalPair", dict.fromkeys(("lo", "hi"), ctypes.c_uint64), (("x", 64),) * 2)
HFA2 = struct_type("EvalHfa2", dict.fromkeys("xy", ctypes.c_double), (("d", 64),) * 2)
HFA4F = struct_type("EvalHfa4f", dict.fromkeys("xyzw", ctypes.c_float), (("d", 32),) * 4)


# --- values -----------------------------------------------------------------


@dataclass(eq=False)
class Buffer:
    """Memory the function may touch, laid out from raw bytes and pointers. It is
    placed between guard bytes; passing one Buffer twice passes one address."""

    parts: list[bytes | Buffer | Callback | None]

    def __str__(self) -> str:
        shown = (p.hex(" ", 4) if isinstance(p, bytes) else str(p or "NULL") for p in self.parts)
        text = ", ".join(shown)
        return "{" + (text if len(text) <= 120 else text[:117] + "...") + "}"


@dataclass(eq=False)
class At:
    """A pointer into the middle of a buffer."""

    buffer: Buffer
    offset: int

    def __str__(self) -> str:
        return f"{self.buffer}+{self.offset:#x}"


@dataclass(eq=False)
class Callback:
    """A function the case may call. What it was called with is compared too."""

    name: str
    returns: CType
    params: tuple[CType, ...]
    result: int

    def __str__(self) -> str:
        return f"&{self.name}[returns {self.returns.show(self.result)}]"


Value = int | float | Buffer | At | Callback | None


@dataclass(frozen=True)
class Vector:
    args: tuple[Value, ...]
    # Initial contents of the case's global, when it has one.
    global_bytes: bytes = b""


@dataclass(frozen=True)
class Global:
    """A global the original exports as `symbol`. The decompiled C reaches it
    through its GOT slot, whose address is what the name `slot` stands for."""

    symbol: str
    slot: str
    size: int


@dataclass(frozen=True)
class Case:
    name: str
    returns: CType
    params: tuple[CType, ...]
    vectors: Callable[[Random], Iterable[Vector]]
    global_: Global | None = None
    note: str = field(default="", compare=False)


# --- input generators -------------------------------------------------------

INT_MIN, INT_MAX = -(2**31), 2**31 - 1
UINT_MAX = 2**32 - 1

EDGES = [0, 1, -1, 2, -2, 3, 0x7FFF, 0x8000, 0xFFFF, 0x10000, -0x8000, -0x8001,
         INT_MAX - 1, INT_MAX, INT_MIN + 1, INT_MIN]
CORE_EDGES = [0, 1, -1, 2, INT_MAX, INT_MIN]
RANDOM_VECTORS = 100


def random_i32(rng: Random) -> int:
    """Half small, half anywhere: uniform 32-bit values alone almost never meet."""
    return rng.randint(-16, 16) if rng.random() < 0.5 else rng.randint(INT_MIN, INT_MAX)


def ints(count: int) -> Callable[[Random], Iterator[Vector]]:
    """Every combination of edge values, then seeded random ones."""

    def generate(rng: Random) -> Iterator[Vector]:
        edges = EDGES if count <= 2 else CORE_EDGES
        for values in itertools.product(edges, repeat=count):
            yield Vector(values)
        for _ in range(RANDOM_VECTORS):
            yield Vector(tuple(random_i32(rng) for _ in range(count)))

    return generate


def i32s(*values: int) -> Buffer:
    return Buffer([struct.pack(f"<{len(values)}i", *values)])


def rotate_vectors(rng: Random) -> Iterator[Vector]:
    # A count that is a multiple of 32 makes the source shift by 32: undefined.
    for value, count in itertools.product(EDGES, [1, 2, 15, 31, 33, 63, -1]):
        yield Vector((value, count))
    for _ in range(RANDOM_VECTORS):
        yield Vector((random_i32(rng), rng.randint(0, 2**27 - 1) * 32 + rng.randint(1, 31)))


def loop_count_vectors(rng: Random) -> Iterator[Vector]:
    # UINT_MAX never terminates in the source: `i <= n` holds for every i.
    for count in [*range(36), 100, 1000]:
        yield Vector((count,))


def i32_array_vectors(rng: Random) -> Iterator[Vector]:
    yield Vector((None, 0))
    for values in ([], [7], [-7], [1, 2], [2, 1], [5, 5], [-1, -2, -3], [INT_MIN, INT_MAX],
                   [INT_MAX, 1], [INT_MIN, -1], [3, 1, 2], [1, 3, 2], [1, 2, 3], [0, 0, 0, 9]):
        yield Vector((i32s(*values), len(values)))
    for length in range(1, 41):
        yield Vector((i32s(*(random_i32(rng) for _ in range(length))), length))
    # Fewer elements than the buffer holds: the rest must not contribute.
    for length in range(5):
        yield Vector((i32s(*(random_i32(rng) for _ in range(8))), length))


def byte_array_vectors(rng: Random) -> Iterator[Vector]:
    yield Vector((None, 0))
    for data in (b"", b"\x00", b"\xff", b"\x80\x7f", b"\x01\x02\x03", b"\xff" * 300):
        yield Vector((Buffer([data]), len(data)))
    for length in range(1, 41):
        yield Vector((Buffer([rng.randbytes(length)]), length))


def switch_vectors(rng: Random) -> Iterator[Vector]:
    for op in [*range(-1, 9), INT_MIN, INT_MAX]:
        operands = [*itertools.product(CORE_EDGES, repeat=2)]
        operands += [(random_i32(rng), random_i32(rng)) for _ in range(20)]
        for a, b in operands:
            if op == 3 and (a, b) == (INT_MIN, -1):
                continue  # overflows in the source; undefined even under -fwrapv
            yield Vector((op, a, b))


def sparse_switch_vectors(rng: Random) -> Iterator[Vector]:
    for code in [*range(-0x20, 0x90), *EDGES]:
        yield Vector((code,))
    for _ in range(RANDOM_VECTORS):
        yield Vector((rng.randint(INT_MIN, INT_MAX),))


def dot_vectors(rng: Random) -> Iterator[Vector]:
    for _ in range(RANDOM_VECTORS):
        yield Vector(tuple(i32s(*(random_i32(rng) for _ in range(3))) for _ in range(2)))
    shared = i32s(3, -5, 7)
    yield Vector((shared, shared))


def nested_vectors(rng: Random) -> Iterator[Vector]:
    for a, b, c in itertools.product(CORE_EDGES, repeat=3):
        if a <= 0 or b != INT_MAX:  # two billion iterations otherwise
            yield Vector((a, b, c))
    for b in [*range(12), 63, 64, 1000]:
        yield Vector((rng.randint(1, INT_MAX), b, random_i32(rng)))


def early_return_vectors(rng: Random) -> Iterator[Vector]:
    codes = EDGES + [random_i32(rng) for _ in range(RANDOM_VECTORS)]
    for code in codes:
        yield Vector((i32s(0x5EED), code))
        yield Vector((None, code))


def state_machine_vectors(rng: Random) -> Iterator[Vector]:
    for state in [*range(6), UINT_MAX, 0x80000001]:
        for acc in EDGES:
            yield Vector((state, acc))


def compare_and_swap_vectors(rng: Random) -> Iterator[Vector]:
    for current, expected, desired in itertools.product(CORE_EDGES, repeat=3):
        yield Vector((i32s(current), expected, desired))


def vec3_vectors(rng: Random) -> Iterator[Vector]:
    for values in itertools.product(CORE_EDGES, repeat=3):
        yield Vector((i32s(*values),))


def node(value: int, weight: int, left: Buffer | None, right: Buffer | None) -> Buffer:
    return Buffer([struct.pack("<ii", value, weight), left, right])


def tree_vectors(rng: Random) -> Iterator[Vector]:
    for _ in range(RANDOM_VECTORS):
        left, right = (node(random_i32(rng), random_i32(rng), None, None) for _ in range(2))
        for children in ((None, None), (left, None), (None, right), (left, right), (left, left)):
            yield Vector((node(random_i32(rng), random_i32(rng), *children),))


def enum_vectors(rng: Random) -> Iterator[Vector]:
    for kind in [*range(6), UINT_MAX]:
        for a, b in itertools.product(EDGES, repeat=2):
            yield Vector((kind, a, b))


def binary_op(result: int) -> Callback:
    return Callback("op", I32, (I32, I32), result)


def callback_vectors(rng: Random) -> Iterator[Vector]:
    for result in EDGES:
        yield Vector((binary_op(result), random_i32(rng), random_i32(rng)))


def op_table_vectors(rng: Random) -> Iterator[Vector]:
    for a, b in itertools.product(CORE_EDGES, repeat=2):
        table = Buffer([Callback(f"op{i}", I32, (I32, I32), random_i32(rng)) for i in range(4)])
        for index in range(4):
            yield Vector((table, index, a, b))
        # The index is an int32_t, so a negative one has to be sign-extended.
        yield Vector((At(table, 16), -1, a, b))
        yield Vector((At(table, 16), -2, a, b))


def extern_global_vectors(rng: Random) -> Iterator[Vector]:
    for add in (0, 1, 2**64 - 1, 2**63, rng.getrandbits(64)):
        for calls, total in ((0, 0), (2**64 - 1, 1), (rng.getrandbits(64), rng.getrandbits(64))):
            yield Vector((add,), struct.pack("<QQ", calls, total))


# Finite, and small enough that no product or sum leaves the range: how a NaN's
# payload propagates is the machine's business. Many need rounding, which is what
# separates a fused multiply-add from a multiply and an add.
FLOATS = [0.0, -0.0, 1.0, -1.0, 0.5, 3.0, 1.0 / 3.0, -1e10, 1e-10, 16777217.0]


def scalars(*types: CType) -> Callable[[Random], Iterator[Vector]]:
    """Arguments of these types; a pointer gets a fresh 32-byte buffer."""

    def value(kind: CType, rng: Random) -> Value:
        if kind is PTR:
            return Buffer([rng.randbytes(32)])
        if kind.is_float:
            number = rng.choice(FLOATS) if rng.random() < 0.5 else rng.uniform(-1e6, 1e6)
            return ctypes.c_float(number).value if kind is F32 else number
        return random_i32(rng) if kind.bits == 32 else rng.getrandbits(kind.bits)

    def generate(rng: Random) -> Iterator[Vector]:
        for _ in range(2 * RANDOM_VECTORS):
            yield Vector(tuple(value(kind, rng) for kind in types))

    return generate


def mixed_args_vectors(rng: Random) -> Iterator[Vector]:
    for _ in range(RANDOM_VECTORS):
        table = i32s(*(random_i32(rng) for _ in range(8)))
        yield Vector((At(table, 16), rng.uniform(-1e6, 1e6), rng.randint(-4, 3),
                      ctypes.c_float(rng.uniform(-1e3, 1e3)).value))


def abi_case(name: str, returns: CType, *params: CType) -> Case:
    return Case(f"eval_abi_{name}", returns, params, scalars(*params))


# JNIEnv slot numbers, from struct JNINativeInterface in source_jni.c.
JNI_SLOT_COUNT = 233


def jni_case(name: str, slot: int, returns: CType, *extra_params: CType) -> Case:
    """`(*env)->Slot(env, ...)`: the vtable has the expected callback in `slot`
    and, everywhere else, one whose name says the wrong slot was called."""
    params = (PTR, *extra_params)
    wrong_slot = Callback("wrong_jni_slot", U64, (PTR,), 0)
    # -1 is the sentinel source_jni.c compares against.
    results = [0, 1, -1, -2, 0x80, 0x100, INT_MIN, INT_MAX, 0x1234567880000000]

    def generate(rng: Random) -> Iterator[Vector]:
        for result in results:
            callback = Callback(name.removeprefix("eval_jni_"), returns, params, result)
            slots: list = [wrong_slot] * JNI_SLOT_COUNT
            slots[slot] = callback
            env = Buffer([Buffer(slots)])
            # Handles and strings are passed on, never read, so any bits will do.
            yield Vector((env, *(rng.getrandbits(p.bits) for p in extra_params)))

    return Case(name, returns, params, generate)


# --- the table --------------------------------------------------------------

CASES = [
    Case("eval_add_three", I32, (I32, I32, I32), ints(3)),
    Case("eval_bitwise_mix", U32, (U32, U32), ints(2)),
    Case("eval_rotr32", U32, (U32, U32), rotate_vectors),
    Case("eval_atomic_llsc", U32, (PTR, U32, U32), compare_and_swap_vectors,
         note="single-threaded: the original is source_atomic.c's non-AArch64 definition"),
    Case("eval_atomic_cas", U32, (PTR, U32, U32), compare_and_swap_vectors,
         note="single-threaded: the original is source_atomic.c's non-AArch64 definition"),
    Case("eval_abs", I32, (I32,), ints(1)),
    Case("eval_max", I32, (I32, I32), ints(2)),
    Case("eval_clamp", I32, (I32, I32, I32), ints(3)),
    Case("eval_sum_array", I32, (PTR, U64), i32_array_vectors),
    Case("eval_factorial", U32, (U32,), loop_count_vectors),
    Case("eval_count_bits", I32, (U32,), ints(1)),
    Case("eval_switch_arith", I32, (I32, I32, I32), switch_vectors),
    Case("eval_switch_sparse", I32, (I32,), sparse_switch_vectors),
    Case("eval_vec3_dot", I32, (PTR, PTR), dot_vectors),
    Case("eval_array_max", I32, (PTR, U64), i32_array_vectors),
    Case("eval_call_chain", I32, (I32,), ints(1)),
    Case("eval_indirect_binop", I32, (I32, I32, I32), ints(3)),
    Case("eval_sign_extend_chain", I32, (I32,), ints(1)),
    Case("eval_cmp_signed", I32, (I32, I32), ints(2)),
    Case("eval_nested", I32, (I32, I32, I32), nested_vectors),
    Case("eval_early_return", I32, (PTR, I32), early_return_vectors),
    Case("eval_state_machine", I32, (U32, I32), state_machine_vectors),
    Case("eval_types_struct_arg", I32, (PTR,), vec3_vectors),
    Case("eval_types_struct_field", I32, (PTR,), tree_vectors),
    Case("eval_types_enum_switch", I32, (U32, I32, I32), enum_vectors),
    Case("eval_types_typedef_chain", U64, (PTR, U64), byte_array_vectors),
    Case("eval_types_fn_ptr", I32, (PTR, I32, I32), callback_vectors),
    Case("eval_types_return_struct", VEC3, (I32, I32, I32), ints(3)),
    Case("eval_types_extern_global", U64, (U64,), extern_global_vectors,
         Global("g_eval_stats", "ptr_g_eval_stats", 16)),
    Case("eval_types_void_ptr", I32, (PTR, U64), byte_array_vectors),
    Case("eval_tailcall_table", I32, (PTR, I32, I32, I32), op_table_vectors),
    jni_case("eval_jni_find_class", 6, PTR, PTR),
    jni_case("eval_jni_get_object_class", 31, PTR, PTR),
    jni_case("eval_jni_get_method_id", 33, PTR, PTR, PTR, PTR),
    jni_case("eval_jni_call_object_method", 34, PTR, PTR, PTR),
    jni_case("eval_jni_call_int_method", 49, I32, PTR, PTR),
    jni_case("eval_jni_new_string_utf", 167, PTR, PTR),
    jni_case("eval_jni_register_natives", 215, I32, PTR, PTR, I32),
    jni_case("eval_jni_exception_check", 228, U8),
    abi_case("scale", F64, F64),
    abi_case("scale_f", F32, F32),
    abi_case("store_fp", VOID, PTR, F32),
    abi_case("store_two", VOID, PTR, U64, U64),
    abi_case("pair", PAIR, U64, U64),
    abi_case("hfa2", HFA2, F64, F64),
    abi_case("hfa4f", HFA4F, F32, F32),
    abi_case("store_and_count", U64, PTR, F64, U64),
    abi_case("fmadd_f", F32, F32, I32, F32),
    abi_case("fmadd", F64, F64, F64, F64),
    abi_case("fmsub", F64, F64, F64, F64),
    abi_case("fnmadd", F64, F64, F64, F64),
    abi_case("fnmsub_f", F32, F32, F32, F32),
    abi_case("max", F64, F64, F64),
    abi_case("compare", I32, F32, F32),
    Case("eval_abi_mixed_args", F64, (PTR, F64, U64, F32), mixed_args_vectors),
    abi_case("passthrough", F64, F64, PTR),
    abi_case("result_kept", F64, F64, PTR, F32),
    abi_case("pair_forward", PAIR, U64, U64, PTR),
    abi_case("hfa2_forward", HFA2, F64, F64, PTR),
    abi_case("hfa2_use", F64, F64, F64),
    abi_case("hfa4f_use", F32, F32, F32),
    abi_case("pair_use", U64, U64, U64),
    abi_case("void_calls", U64, PTR, U64, PTR, F32),
    abi_case("scale_f_use", F32, F32, F32),
]

_SYSCALL = "issues a raw AArch64 `svc #0`; the host has no such instruction or syscall ABI"
_ENVIRONMENT = "its only behaviour is a Bionic/kernel call whose answer depends on the machine"
_BIONIC_SOURCE = (
    "source_import.c defines it only under __ANDROID__, with Bionic headers a host does not have, "
    "so there is no original to compare against"
)
_WRITES = "writes to a file descriptor through libc; there is no result to compare but the I/O"

EXCLUDED: dict[str, str] = {
    **dict.fromkeys(
        ["eval_svc_write", "eval_svc_gettimeofday", "eval_svc_getpid", "eval_svc_unknown",
         "eval_svc_nr_from_arg", "eval_svc_errno", "eval_svc_openat", "eval_svc_read",
         "eval_svc_close", "eval_svc_mmap", "eval_svc_clock_gettime", "eval_svc_ptrace",
         "eval_svc_getuid", "eval_svc_nanosleep", "eval_svc_gettimeofday_errno"],
        _SYSCALL,
    ),
    **dict.fromkeys(
        ["eval_svc_gettimeofday_libc", "eval_env_property_get_model", "eval_env_property_get_sdk",
         "eval_env_property_get_serial", "eval_env_property_find", "eval_env_open_cmdline",
         "eval_env_read_maps", "eval_env_read_status", "eval_env_read_cpuinfo",
         "eval_env_access_root", "eval_env_access_data", "eval_env_readlink_exe",
         "eval_env_stat_libc", "eval_env_gettimeofday", "eval_env_clock_gettime", "eval_env_time",
         "eval_env_usleep", "eval_env_nanosleep", "eval_env_getpid", "eval_env_gettid",
         "eval_env_getuid", "eval_env_pthread_self", "eval_env_prctl", "eval_env_log_print",
         "eval_env_log_write", "eval_env_dlopen", "eval_env_dlsym", "eval_env_ptrace",
         "eval_env_syscall_getpid", "eval_env_mmap", "eval_env_getenv"],
        _ENVIRONMENT,
    ),
    **dict.fromkeys(
        ["eval_import_errno_call", "eval_import_errno_fold", "eval_import_errno_dispatch",
         "eval_import_stack_chk", "eval_import_abort", "eval_import_write_direct",
         "eval_import_got_indirect", "eval_import_snprintf", "eval_import_strlen",
         "eval_import_memcpy", "eval_import_strcmp", "eval_import_fopen"],
        _BIONIC_SOURCE,
    ),
    "eval_tailcall_import": _WRITES,
}
