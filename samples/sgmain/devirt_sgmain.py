"""External Library-First VMP devirtualizer & stress-test harness for
samples/sgmain/libsgmainso-6.8.260901.so.1 using only generic pyxdec APIs.

Pipeline (100% static, zero hand-ported handler semantics):
  1. Open ELF via xdec.Image (PT_DYNAMIC relocations automatically recovered).
  2. Read & fix up the 827-entry threaded-code handler table at 0x2d1cf0.
  3. Decompile the bytecode pre-decoder sub_175d70 once via xdec.Image.decompile().
  4. Decompress all plaintext zlib VMP modules in .data and execute sub_175d70
     inside xdec.execute() to recover exact 16-byte pre-decoded instruction arrays.
  5. Discover VM function entries (prologue handler + export table) per module.
  6. Lift native ARM64 handlers via img.lift(), unfold each VM function via
     xdec.specialize(state_regs=[x21,x22,x23], state_slots=[(x25, 0x78)]), and
     decompile to C via xdec.decompile_from_il().
"""

from __future__ import annotations

import argparse
from dataclasses import dataclass
from pathlib import Path
import struct
import sys
import time
import zlib

_REPO_ROOT = Path(__file__).resolve().parents[2]
for _rel in (("build", "gcc-release", "bin"), ("build", "bin")):
    _bin = _REPO_ROOT.joinpath(*_rel)
    if _bin.exists() and str(_bin) not in sys.path:
        sys.path.insert(0, str(_bin))

import xdec  # noqa: E402


DEFAULT_SO = _REPO_ROOT / "samples" / "sgmain" / "libsgmainso-6.8.260901.so.1"
DEFAULT_OUT = _REPO_ROOT / "samples" / "sgmain" / "output"

DECODER_VA = 0x175D70
HANDLER_TABLE_VA = 0x2D1CF0
HANDLER_COUNT = 827
PROLOGUE_HID = 588  # 0x186768 (allocates VM frame, calls sub_16e23c)

DATA_SEG_VA = 0x1C5800
DATA_SEG_SIZE = 0x12F410

ARG1_VA = 0x60000000
BC_VA = 0x61000000
OUT_VA = 0x62000000
HTBL_VA = 0x63000000
SP_VA = 0x70008000


@dataclass
class VmModule:
    va: int
    zlen: int
    raw: bytes
    isa_version: int
    bc_off: int
    bc_sz: int
    data_off: int
    num_words: int
    decoded: bytes | None = None
    decode_ret: int | None = None
    decode_sec: float = 0.0


def load_handler_table(img: xdec.Image) -> list[int]:
    raw_tbl = img.read_bytes(HANDLER_TABLE_VA, HANDLER_COUNT * 8)
    handlers = list(struct.unpack(f"<{HANDLER_COUNT}Q", raw_tbl))
    # Linear offset fixup from sub_1a4aa4 (0x1a4af4..0x1a4b48)
    x10 = 0xFFFFFFFFFFFFED90
    for x9 in range(0, 0x2F8, 2):
        handlers[x9] = (handlers[x9] + x10 + 0x10) & 0xFFFFFFFFFFFFFFFF
        handlers[x9 + 1] = (handlers[x9 + 1] + x10) & 0xFFFFFFFFFFFFFFFF
        x10 = (x10 - 0x20) & 0xFFFFFFFFFFFFFFFF
    handlers[0x17C0 // 8] = (
        handlers[0x17C0 // 8] + 0xFFFFFFFFFFFFBE20
    ) & 0xFFFFFFFFFFFFFFFF
    handlers[0x19D0 // 8] = (
        handlers[0x19D0 // 8] + 0xFFFFFFFFFFFFBA00
    ) & 0xFFFFFFFFFFFFFFFF
    return handlers


def scan_zlib_modules(img: xdec.Image) -> list[VmModule]:
    seg = img.read_bytes(DATA_SEG_VA, DATA_SEG_SIZE)
    modules: list[VmModule] = []
    pos = 0
    while True:
        idx = seg.find(b"\x78\xda", pos)
        if idx < 0:
            break
        if idx >= 4:
            clen = struct.unpack_from("<I", seg, idx - 4)[0]
            if 16 <= clen <= len(seg) - idx:
                try:
                    raw = zlib.decompress(seg[idx : idx + clen])
                    if len(raw) >= 0x28 and struct.unpack_from("<I", raw, 0)[0] == 0xB225081A:
                        isa_ver = struct.unpack_from("<I", raw, 0x14)[0]
                        bc_off, bc_sz, data_off = struct.unpack_from("<III", raw, 0x1C)
                        modules.append(
                            VmModule(
                                va=DATA_SEG_VA + idx - 4,
                                zlen=clen,
                                raw=raw,
                                isa_version=isa_ver,
                                bc_off=bc_off,
                                bc_sz=bc_sz,
                                data_off=data_off,
                                num_words=(bc_sz >> 2) + 1,
                            )
                        )
                        pos = idx + clen
                        continue
                except Exception:
                    pass
        pos = idx + 2
    modules.sort(key=lambda m: m.num_words)
    return modules


def predecode_module(img: xdec.Image, decoder_il: xdec.il.Function, mod: VmModule) -> None:
    t0 = time.perf_counter()
    arg1 = bytearray(0x300)
    struct.pack_into("<Q", arg1, 0x08, OUT_VA)
    struct.pack_into("<I", arg1, 0x194, mod.num_words)
    struct.pack_into("<I", arg1, 0x198, mod.bc_sz)
    struct.pack_into("<Q", arg1, 0x1A0, BC_VA)

    mem = xdec.LayeredMemory(img)
    mem.add_overlay(ARG1_VA, bytes(arg1), immutable=False)
    mem.add_overlay(BC_VA, mod.raw[mod.bc_off : mod.data_off] + b"\x00" * 16, immutable=True)

    res = xdec.execute(
        decoder_il,
        regs={"x0": ARG1_VA, "sp": SP_VA},
        memory=mem,
        writable_regions=[
            (OUT_VA, (mod.num_words + 16) * 16),
            (SP_VA - 0x4000, 0x8000),
        ],
        nop_intrinsics=["aarch64.dmb"],
        max_steps=5_000_000,
    )
    mod.decode_ret = res.return_value
    mod.decode_sec = time.perf_counter() - t0
    if res.stop == "return" and res.return_value == 0:
        mod.decoded = res.read_bytes(OUT_VA, mod.num_words * 16)


def find_function_entries(mod: VmModule) -> list[int]:
    """Finds all VM function entry PCs (0-based decoded slots) by scanning
    PROLOGUE_HID (588) plus the header's export PC table right before bc_off."""
    assert mod.decoded is not None
    entries: set[int] = set()
    for pc in range(mod.num_words - 1):
        hid = struct.unpack_from("<H", mod.decoded, pc * 16)[0]
        if hid == PROLOGUE_HID:
            entries.add(pc)
    # Also inspect export count at +0x4c (valid byte offsets right before bc_off)
    if mod.bc_off >= 0x50:
        n_exp = struct.unpack_from("<I", mod.raw, 0x4C)[0]
        tbl_off = mod.bc_off - n_exp * 4
        if 0 < n_exp <= 512 and tbl_off >= 0x80:
            for off_bytes in struct.unpack_from(f"<{n_exp}I", mod.raw, tbl_off):
                if off_bytes >= 4 and (off_bytes & 3) == 0:
                    pc = (off_bytes // 4) - 1
                    if 0 <= pc < mod.num_words - 1:
                        hid = struct.unpack_from("<H", mod.decoded, pc * 16)[0]
                        if hid == PROLOGUE_HID:
                            entries.add(pc)
    return sorted(entries)


def collect_reachable_handler_vas(
    decoded: bytes, num_words: int, handlers: list[int]
) -> list[int]:
    vas: set[int] = set()
    for i in range(num_words):
        hid = struct.unpack_from("<H", decoded, i * 16)[0]
        if hid < len(handlers):
            vas.add(handlers[hid])
    return sorted(vas)


def devirtualize_module(
    img: xdec.Image,
    handlers: list[int],
    htbl_bytes: bytes,
    mod: VmModule,
    out_dir: Path,
    max_funcs: int,
    max_nodes: int,
) -> dict[str, int | float]:
    assert mod.decoded is not None
    vm_mem = xdec.LayeredMemory(img)
    vm_mem.add_overlay(OUT_VA, mod.decoded, immutable=True)
    vm_mem.add_overlay(HTBL_VA, htbl_bytes, immutable=True)

    entries = find_function_entries(mod)
    used_hvas = collect_reachable_handler_vas(mod.decoded, mod.num_words, handlers)
    # Lift all handlers used by this module once into a reusable CFG function
    t_lift = time.perf_counter()
    raw_vm = img.lift(handlers[PROLOGUE_HID], extra_entries=used_hvas)
    lift_sec = time.perf_counter() - t_lift

    rf = raw_vm.registers
    x21 = rf.find("x21")
    x22 = rf.find("x22")
    x23 = rf.find("x23")
    x25 = rf.find("x25")
    x27 = rf.find("x27")

    vm_regions = [
        xdec.MemoryRegion(
            name="vreg",
            kind=xdec.RegionKind.PrivateRegFile,
            base_reg=x25,
            size=0x200,
            call_clobbered=True,
        ),
        xdec.MemoryRegion(
            name="vframe",
            kind=xdec.RegionKind.PrivateRegFile,
            base_reg=x27,
            size=0x200,
            call_clobbered=True,
        ),
    ]

    mod_out = out_dir / f"mod_{mod.va:x}"
    mod_out.mkdir(parents=True, exist_ok=True)

    target_entries = entries[:max_funcs] if max_funcs > 0 else entries
    ok = 0
    spec_limit = 0
    errors: list[str] = []
    total_spec_blocks = 0
    total_c_lines = 0
    t_run = time.perf_counter()

    for idx, pc in enumerate(target_entries):
        entry_hid = struct.unpack_from("<H", mod.decoded, pc * 16)[0]
        if entry_hid != PROLOGUE_HID:
            continue
        try:
            spec = xdec.specialize(
                raw_vm,
                initial_regs={
                    x21.index: OUT_VA + pc * 16,
                    x22.index: OUT_VA,
                    x23.index: HTBL_VA,
                },
                state_regs=[x21, x22, x23],
                state_slots=[(x25, 0x78)],
                memory=vm_mem,
                max_nodes=max_nodes,
            )
            total_spec_blocks += len(spec.blocks)
            out = xdec.decompile_from_il(
                spec,
                memory=vm_mem,
                regions=vm_regions,
                allow_unresolved=True,
                capture_ast=False,
            )
            c_path = mod_out / f"vm_fn_{idx:03d}_pc_{pc:05d}.c"
            c_path.write_text(out.c_text, encoding="utf-8")
            total_c_lines += out.c_text.count("\n")
            ok += 1
        except Exception as exc:
            msg = str(exc)
            if "maxNodes" in msg:
                spec_limit += 1
            else:
                errors.append(f"pc={pc}: {msg[:160]}")

    return {
        "entries_total": len(entries),
        "entries_tested": len(target_entries),
        "handlers_lifted": len(used_hvas),
        "raw_blocks": len(raw_vm.blocks),
        "lift_sec": lift_sec,
        "ok": ok,
        "spec_limit": spec_limit,
        "err_count": len(errors),
        "first_err": errors[0] if errors else "",
        "spec_blocks": total_spec_blocks,
        "c_lines": total_c_lines,
        "run_sec": time.perf_counter() - t_run,
    }


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--so", type=Path, default=DEFAULT_SO)
    ap.add_argument("--out", type=Path, default=DEFAULT_OUT)
    ap.add_argument("--modules", type=int, default=6, help="Max modules to devirt (0 = all)")
    ap.add_argument("--max-funcs", type=int, default=15, help="Max VM funcs per module (0 = all)")
    ap.add_argument("--max-nodes", type=int, default=4096, help="Specializer maxNodes")
    args = ap.parse_args()

    t_start = time.perf_counter()
    img = xdec.Image.open(str(args.so))
    handlers = load_handler_table(img)
    htbl_bytes = struct.pack(f"<{HANDLER_COUNT}Q", *handlers)

    print(f"[1/3] Decompiling bytecode pre-decoder {DECODER_VA:#x} ...")
    dec = img.decompile(
        DECODER_VA, structured_exprs=False, capture_ast=False, allow_unresolved=False
    )
    print(f"      -> {len(dec.il.blocks)} IL blocks ({time.perf_counter() - t_start:.2f}s)")

    print("[2/3] Scanning & pre-decoding embedded zlib VMP modules ...")
    modules = scan_zlib_modules(img)
    for mod in modules:
        predecode_module(img, dec.il, mod)
        status = "OK" if mod.decoded is not None else f"FAIL(ret={mod.decode_ret})"
        print(
            f"      mod {mod.va:#08x} isa={mod.isa_version:#x} words={mod.num_words:6d} "
            f"decode={status:12s} ({mod.decode_sec:.2f}s)"
        )

    print(f"[3/3] Specializing & decompiling VM functions (max_funcs={args.max_funcs}, max_nodes={args.max_nodes}) ...")
    v3_mods = [m for m in modules if m.decoded is not None]
    if args.modules > 0:
        v3_mods = v3_mods[: args.modules]

    for mod in v3_mods:
        stats = devirtualize_module(
            img, handlers, htbl_bytes, mod, args.out, args.max_funcs, args.max_nodes
        )
        print(
            f"  mod {mod.va:#08x}: funcs={stats['ok']}/{stats['entries_tested']} "
            f"(total={stats['entries_total']}) handlers={stats['handlers_lifted']} "
            f"raw_blks={stats['raw_blocks']} spec_blks={stats['spec_blocks']} "
            f"c_lines={stats['c_lines']} maxNodes={stats['spec_limit']} "
            f"errs={stats['err_count']} ({stats['lift_sec']:.2f}s lift, {stats['run_sec']:.2f}s devirt)"
        )
        if stats["first_err"]:
            print(f"      first_err: {stats['first_err']}")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
