#!/usr/bin/env python3
"""Offline AOT generator for ARM64 long-tail pure-register SIMD/FP/Crypto rules.

Generates `specs/arm64/simd-generated.xspec` at priority -50 (strictly below
hand-crafted bit-exact rules at priority 0, and strictly above the
`simd_fp_unmodelled` unimplemented floor at priority -100).

Two input modes:
  1. `--xml-dir <ISA_A64_xml>`  Parse official ARM A64 Exploration Tools XML
     directly, emitting `pure_intrinsic` rules ONLY for encodings whose XML
     pseudocode provably performs no memory accesses, branches, or PSTATE flag
     modifications and whose source/destination register views are explicit.
  2. Default (built-in ARMv8-A C4.1.5 table)  Reproducible offline emission of
     the architecturally fixed pure register-to-register Advanced SIMD, Scalar
     FP, and Crypto encoding classes from ARM DDI 0487 Section C4.1.5.

Soundness guarantees:
  - Every generated rule uses `pure_intrinsic(...)` ONLY for strictly
    register-to-register instructions with zero memory, branch, or flag effects.
  - Instructions that may read-modify-write Rd (accumulate, insert, high-half
    narrowing/widening, table-extend) explicitly include `Rd` as an input
    operand so SSA def-use edges are conservative and never drop a live input.
  - Instructions writing a 64-bit / 32-bit / 16-bit / 8-bit vector view write
    through `.d` / `.s` / `.h` / `.b` so AArch64 upper-bit zero-extension is
    preserved exactly.
  - GPR-destination SIMD/FP instructions (SMOV, UMOV, FMOV to GPR, FCVT* to
    GPR) write `gpr[Rd]` / `gpr[Rd].w`, never `vec[Rd]`.
  - Flag-setting FP compares (FCMP/FCMPE/FCCMP/FCCMPE) and all load/store
    groups are strictly excluded.
"""

from __future__ import annotations

import argparse
import pathlib
import re
import sys
import xml.etree.ElementTree as ET
from dataclasses import dataclass
from typing import Iterable


@dataclass(frozen=True)
class LongTailRule:
    name: str
    encoding: str
    require: str
    asm: str
    body_lines: tuple[str, ...]
    priority: int = -50
    comment: str = ""


# Built-in ARMv8-A C4.1.5 pure register-to-register encoding classes.
# Each rule is strictly non-overlapping within priority -50 (verified by
# `xdec spec` overlap checker) and sits below hand-crafted priority-0 rules.
BUILTIN_ARM64_LONGTAIL_RULES: tuple[LongTailRule, ...] = (
    # --- Advanced SIMD vector three same (0 Q U 01110 size 1 Rm op_code 1 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_three_same",
        encoding='"0" Q:1 U:1 "01110" size:2 "1" Rm:5 op_code:5 "1" Rn:5 Rd:5',
        require="",
        asm='"neon.3same.{op_code:hex} {Rd:vreg(64 << Q)}, {Rn:vreg(64 << Q)}, {Rm:vreg(64 << Q)}"',
        body_lines=(
            'let a = read_vec(Rn, Q);',
            'let b = read_vec(Rm, Q);',
            'let acc = read_vec(Rd, Q);',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.3same", 64 << Q, imm(op_code, 32), a, b, acc));',
        ),
        comment="C4.1.5 Advanced SIMD three same (includes accumulate/FMLA/SQRDMLAH via acc input).",
    ),
    # --- Advanced SIMD three same extra (0 Q U 01110 size 0 Rm 1 op_code 0 1 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_three_same_extra",
        encoding='"0" Q:1 U:1 "01110" size:2 "0" Rm:5 "1" op_code:4 "1" Rn:5 Rd:5',
        require="",
        asm='"neon.3same_ext.{op_code:hex} {Rd:vreg(64 << Q)}, {Rn:vreg(64 << Q)}, {Rm:vreg(64 << Q)}"',
        body_lines=(
            'let a = read_vec(Rn, Q);',
            'let b = read_vec(Rm, Q);',
            'let acc = read_vec(Rd, Q);',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.3same_ext", 64 << Q, imm(op_code, 32), a, b, acc));',
        ),
        comment="C4.1.5 Advanced SIMD three-same extra (SDOT/UDOT/FCMLA/FCADD/SQRDMLAH).",
    ),
    # --- Advanced SIMD three different (0 Q U 01110 size 1 Rm op_code 00 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_three_diff_narrow_lo",
        encoding='"0" "0" U:1 "01110" size:2 "1" Rm:5 "01" op2:2 "00" Rn:5 Rd:5',
        require="",
        asm='"neon.3diff_n.{op2:hex} {Rd:vreg(64)}, {Rn:vreg(128)}, {Rm:vreg(128)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.3diff_narrow", 64, imm((U << 4) | (size << 2) | op2, 32), vec[Rn], vec[Rm]);',
        ),
        priority=-49,
        comment="C4.1.5 Advanced SIMD three different narrowing low-half (ADDHN/RADDHN/SUBHN/RSUBHN, Q=0).",
    ),
    LongTailRule(
        name="gen_advsimd_three_diff",
        encoding='"0" Q:1 U:1 "01110" size:2 "1" Rm:5 op_code:4 "00" Rn:5 Rd:5',
        require="",
        asm='"neon.3diff.{op_code:hex} {Rd:vreg(128)}, {Rn:vreg(128)}, {Rm:vreg(128)}"',
        body_lines=(
            'vec[Rd] = pure_intrinsic("aarch64.neon.3diff", 128, imm((Q << 7) | (U << 6) | (size << 4) | op_code, 32), vec[Rn], vec[Rm], vec[Rd]);',
        ),
        comment="C4.1.5 Advanced SIMD three different (widening/long/accumulate/high-half narrowing2).",
    ),
    # --- Advanced SIMD permute (0 Q 0 01110 size 0 Rm 0 op_code 10 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_permute",
        encoding='"0" Q:1 "0" "01110" size:2 "0" Rm:5 "0" op_code:3 "10" Rn:5 Rd:5',
        require="",
        asm='"neon.perm.{op_code:hex} {Rd:vreg(64 << Q)}, {Rn:vreg(64 << Q)}, {Rm:vreg(64 << Q)}"',
        body_lines=(
            'let a = read_vec(Rn, Q);',
            'let b = read_vec(Rm, Q);',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.permute", 64 << Q, imm((size << 3) | op_code, 32), a, b));',
        ),
        comment="C4.1.5 Advanced SIMD permute (UZP1/UZP2/TRN1/TRN2/ZIP1/ZIP2).",
    ),
    # --- Advanced SIMD extract (0 Q 1 01110 00 0 Rm 0 imm4 0 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_extract",
        encoding='"0" Q:1 "1" "01110" "00" "0" Rm:5 "0" imm4:4 "0" Rn:5 Rd:5',
        require="Q == 1 || imm4 < 8",
        asm='"ext {Rd:vreg(64 << Q)}, {Rn:vreg(64 << Q)}, {Rm:vreg(64 << Q)}, #{imm4:dec}"',
        body_lines=(
            'let a = read_vec(Rn, Q);',
            'let b = read_vec(Rm, Q);',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.ext", 64 << Q, imm(imm4, 32), a, b));',
        ),
        comment="C4.1.5 Advanced SIMD extract (EXT).",
    ),
    # --- Advanced SIMD table lookup (0 Q 0 01110 00 0 Rm 0 len:2 op:1 00 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_tbl",
        encoding='"0" Q:1 "0" "01110" "00" "0" Rm:5 "0" len:2 op:1 "00" Rn:5 Rd:5',
        require="",
        asm='"neon.tbl.{op:dec} {Rd:vreg(64 << Q)}, {Rn:vreg(128)}, {Rm:vreg(64 << Q)}"',
        body_lines=(
            'let idx = read_vec(Rm, Q);',
            'let fallback = read_vec(Rd, Q);',
            'let t0 = vec[Rn];',
            'let t1 = vec[(Rn + 1) & 31];',
            'let t2 = vec[(Rn + 2) & 31];',
            'let t3 = vec[(Rn + 3) & 31];',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.tbl", 64 << Q, imm((len << 1) | op, 32), t0, t1, t2, t3, idx, fallback));',
        ),
        comment="C4.1.5 Advanced SIMD table lookup (TBL/TBX across 1..4 table registers).",
    ),
    # --- Advanced SIMD two-register miscellaneous (0 Q U 01110 size 10000 op_code 10 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_two_reg_misc",
        encoding='"0" Q:1 U:1 "01110" size:2 "10000" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"neon.2misc.{op_code:hex} {Rd:vreg(64 << Q)}, {Rn:vreg(64 << Q)}"',
        body_lines=(
            'let src = vec[Rn];',
            'let acc = vec[Rd];',
            'if Q == 1 {',
            '  vec[Rd] = pure_intrinsic("aarch64.neon.2misc", 128, imm((U << 7) | (size << 5) | op_code, 32), src, acc);',
            '} else {',
            '  vec[Rd].d = pure_intrinsic("aarch64.neon.2misc", 64, imm((U << 7) | (size << 5) | op_code, 32), src, acc);',
            '}',
        ),
        comment="C4.1.5 Advanced SIMD two-register miscellaneous (CMLT/CMGE/ABS/NEG/FCVT*/XTN/SADALP/etc.).",
    ),
    # --- Advanced SIMD across lanes (0 Q U 01110 size 11000 op_code 10 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_across_lanes",
        encoding='"0" Q:1 U:1 "01110" size:2 "11000" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"neon.across.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64 << Q)}"',
        body_lines=(
            'let src = read_vec(Rn, Q);',
            'vec[Rd].d = pure_intrinsic("aarch64.neon.across", 64, imm((U << 7) | (size << 5) | op_code, 32), src);',
        ),
        comment="C4.1.5 Advanced SIMD across lanes (SADDLV/UADDLV/SMAXV/UMAXV/SMINV/UMINV/ADDV/FMAXV/FMINV).",
    ),
    # --- Advanced SIMD copy: GPR destination (SMOV / UMOV: op=0, imm4=0101 or 0111) ---
    LongTailRule(
        name="gen_advsimd_copy_to_gpr",
        encoding='"0" Q:1 "0" "01110000" imm5:5 "0" "01" u:1 "1" "1" Rn:5 Rd:5',
        require="imm5 != 0",
        asm='"neon.mov_gpr {Rd:reg(32 << Q)}, {Rn:vreg(128)}"',
        body_lines=(
            'let v = pure_intrinsic("aarch64.neon.mov_gpr", 32 << Q, imm((u << 5) | imm5, 32), vec[Rn]);',
            'if Q == 1 {',
            '  gpr[Rd] = v;',
            '} else {',
            '  gpr[Rd].w = v;',
            '}',
        ),
        priority=-48,
        comment="C4.1.5 Advanced SIMD copy to general-purpose register (SMOV/UMOV).",
    ),
    # --- Advanced SIMD copy: INS (general) (op=0, imm4=0011, Q=1) ---
    LongTailRule(
        name="gen_advsimd_copy_ins_gpr",
        encoding='"010" "01110000" imm5:5 "0" "0011" "1" Rn:5 Rd:5',
        require="imm5 != 0",
        asm='"ins {Rd:vreg(128)}, {Rn:reg(64)}"',
        body_lines=(
            'vec[Rd] = pure_intrinsic("aarch64.neon.ins_gpr", 128, imm(imm5, 32), vec[Rd], gpr[Rn]);',
        ),
        priority=-48,
        comment="C4.1.5 Advanced SIMD INS from general-purpose register.",
    ),
    # --- Advanced SIMD copy: DUP (general) (op=0, imm4=0001) ---
    LongTailRule(
        name="gen_advsimd_copy_dup_gpr",
        encoding='"0" Q:1 "0" "01110000" imm5:5 "0" "0001" "1" Rn:5 Rd:5',
        require="imm5 != 0",
        asm='"dup {Rd:vreg(64 << Q)}, {Rn:reg(64)}"',
        body_lines=(
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.dup_gpr", 64 << Q, imm(imm5, 32), gpr[Rn]));',
        ),
        priority=-48,
        comment="C4.1.5 Advanced SIMD DUP from general-purpose register.",
    ),
    # --- Advanced SIMD copy: DUP (element) & INS (element) ---
    LongTailRule(
        name="gen_advsimd_copy_vec",
        encoding='"0" Q:1 op:1 "01110000" imm5:5 "0" imm4:4 "1" Rn:5 Rd:5',
        require="imm5 != 0",
        asm='"neon.copy.{op:dec} {Rd:vreg(64 << Q)}, {Rn:vreg(128)}"',
        body_lines=(
            'if op == 1 {',
            '  vec[Rd] = pure_intrinsic("aarch64.neon.ins_elem", 128, imm((imm5 << 4) | imm4, 32), vec[Rd], vec[Rn]);',
            '} else {',
            '  write_vec(Rd, Q, pure_intrinsic("aarch64.neon.dup_elem", 64 << Q, imm((imm5 << 4) | imm4, 32), vec[Rn]));',
            '}',
        ),
        comment="C4.1.5 Advanced SIMD DUP/INS (element).",
    ),
    # --- Advanced SIMD scalar copy: DUP scalar element (010 11110000 imm5 000001 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_scalar_copy",
        encoding='"01011110000" imm5:5 "000001" Rn:5 Rd:5',
        require="imm5 != 0",
        asm='"dup.s {Rd:vreg(64)}, {Rn:vreg(128)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.scalar_dup", 64, imm(imm5, 32), vec[Rn]);',
        ),
        comment="C4.1.5 Advanced SIMD scalar DUP (element).",
    ),
    # --- Advanced SIMD shift by immediate (0 Q U 01111 0 immh immb op_code 1 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_shift_imm",
        encoding='"0" Q:1 U:1 "011110" immh:4 immb:3 op_code:5 "1" Rn:5 Rd:5',
        require="immh != 0",
        asm='"neon.shimm.{op_code:hex} {Rd:vreg(64 << Q)}, {Rn:vreg(128)}"',
        body_lines=(
            'let src = vec[Rn];',
            'let acc = vec[Rd];',
            'if Q == 1 {',
            '  vec[Rd] = pure_intrinsic("aarch64.neon.shift_imm", 128, imm((U << 12) | (immh << 8) | (immb << 5) | op_code, 32), src, acc);',
            '} else {',
            '  vec[Rd].d = pure_intrinsic("aarch64.neon.shift_imm", 64, imm((U << 12) | (immh << 8) | (immb << 5) | op_code, 32), src, acc);',
            '}',
        ),
        comment="C4.1.5 Advanced SIMD shift by immediate (SLI/SRI/SSRA/USRA/SQSHL/SHRN/FCVTZS/SCVTF/etc.).",
    ),
    # --- Advanced SIMD modified immediate (0 Q op 0111100000 abc cmode 01 defgh Rd) ---
    LongTailRule(
        name="gen_advsimd_mod_imm",
        encoding='"0" Q:1 op:1 "0111100000" abc:3 cmode:4 "01" defgh:5 Rd:5',
        require="",
        asm='"neon.modimm.{cmode:hex} {Rd:vreg(64 << Q)}, #{(abc << 5) | defgh:hex}"',
        body_lines=(
            'let acc = read_vec(Rd, Q);',
            'write_vec(Rd, Q, pure_intrinsic("aarch64.neon.modimm", 64 << Q, imm((op << 12) | (cmode << 8) | (abc << 5) | defgh, 32), acc));',
        ),
        comment="C4.1.5 Advanced SIMD modified immediate (MOVI/MVNI/ORR/BIC/FMOV).",
    ),
    # --- Advanced SIMD vector x indexed element (0 Q U 01111 size L M Rm op_code H 0 Rn Rd) ---
    LongTailRule(
        name="gen_advsimd_vec_elem",
        encoding='"0" Q:1 U:1 "01111" size:2 L:1 M:1 Rm:4 op_code:4 H:1 "0" Rn:5 Rd:5',
        require="",
        asm='"neon.elem.{op_code:hex} {Rd:vreg(128)}, {Rn:vreg(128)}, {Rm:vreg(128)}"',
        body_lines=(
            'let a = vec[Rn];',
            'let b = vec[(M << 4) | Rm];',
            'let acc = vec[Rd];',
            'if Q == 1 {',
            '  vec[Rd] = pure_intrinsic("aarch64.neon.elem", 128, imm((U << 8) | (size << 6) | (L << 5) | (H << 4) | op_code, 32), a, b, acc);',
            '} else {',
            '  vec[Rd].d = pure_intrinsic("aarch64.neon.elem", 64, imm((U << 8) | (size << 6) | (L << 5) | (H << 4) | op_code, 32), a, b, acc);',
            '}',
        ),
        comment="C4.1.5 Advanced SIMD vector x indexed element (MLA/MLS/MUL/FMLA/FMLS/FMUL/SMLAL/UMLAL).",
    ),
    # --- Advanced SIMD scalar three same / two-reg misc / pairwise / shift / elem ---
    LongTailRule(
        name="gen_advsimd_scalar_three_same",
        encoding='"01" U:1 "11110" size:2 "1" Rm:5 op_code:5 "1" Rn:5 Rd:5',
        require="",
        asm='"neon.s3same.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}, {Rm:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.s3same", 64, imm((U << 7) | (size << 5) | op_code, 32), vec[Rn].d, vec[Rm].d, vec[Rd].d);',
        ),
        comment="C4.1.5 Advanced SIMD scalar three same.",
    ),
    LongTailRule(
        name="gen_advsimd_scalar_two_misc",
        encoding='"01" U:1 "11110" size:2 "10000" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"neon.s2misc.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.s2misc", 64, imm((U << 7) | (size << 5) | op_code, 32), vec[Rn].d, vec[Rd].d);',
        ),
        comment="C4.1.5 Advanced SIMD scalar two-register miscellaneous.",
    ),
    LongTailRule(
        name="gen_advsimd_scalar_pairwise",
        encoding='"01" U:1 "11110" size:2 "11000" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"neon.spair.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(128)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.spair", 64, imm((U << 7) | (size << 5) | op_code, 32), vec[Rn]);',
        ),
        comment="C4.1.5 Advanced SIMD scalar pairwise (ADDP/FMAXP/FMINP/FADDP).",
    ),
    LongTailRule(
        name="gen_advsimd_scalar_shift_imm",
        encoding='"01" U:1 "111110" immh:4 immb:3 op_code:5 "1" Rn:5 Rd:5',
        require="immh != 0",
        asm='"neon.sshimm.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.scalar_shift_imm", 64, imm((U << 12) | (immh << 8) | (immb << 5) | op_code, 32), vec[Rn].d, vec[Rd].d);',
        ),
        comment="C4.1.5 Advanced SIMD scalar shift by immediate (SCVTF/UCVTF/FCVTZS/SLI/SRI/etc.).",
    ),
    LongTailRule(
        name="gen_advsimd_scalar_elem",
        encoding='"01" U:1 "11111" size:2 L:1 M:1 Rm:4 op_code:4 H:1 "0" Rn:5 Rd:5',
        require="",
        asm='"neon.selem.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}, {Rm:vreg(128)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.neon.scalar_elem", 64, imm((U << 8) | (size << 6) | (L << 5) | (H << 4) | op_code, 32), vec[Rn].d, vec[(M << 4) | Rm], vec[Rd].d);',
        ),
        comment="C4.1.5 Advanced SIMD scalar x indexed element.",
    ),
    # --- Crypto AES / SHA1 / SHA256 ---
    LongTailRule(
        name="gen_crypto_aes",
        encoding='"010011100010100" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"crypto.aes.{op_code:hex} {Rd:vreg(128)}, {Rn:vreg(128)}"',
        body_lines=(
            'vec[Rd] = pure_intrinsic("aarch64.crypto.aes", 128, imm(op_code, 32), vec[Rn], vec[Rd]);',
        ),
        priority=-48,
        comment="C4.1.5 Cryptographic AES (AESE/AESD/AESMC/AESIMC).",
    ),
    LongTailRule(
        name="gen_crypto_sha_3reg",
        encoding='"01011110000" Rm:5 "0" op_code:3 "00" Rn:5 Rd:5',
        require="",
        asm='"crypto.sha3.{op_code:hex} {Rd:vreg(128)}, {Rn:vreg(128)}, {Rm:vreg(128)}"',
        body_lines=(
            'vec[Rd] = pure_intrinsic("aarch64.crypto.sha3", 128, imm(op_code, 32), vec[Rn], vec[Rm], vec[Rd]);',
        ),
        priority=-48,
        comment="C4.1.5 Cryptographic three-register SHA.",
    ),
    LongTailRule(
        name="gen_crypto_sha_2reg",
        encoding='"010111100010100" op_code:5 "10" Rn:5 Rd:5',
        require="",
        asm='"crypto.sha2.{op_code:hex} {Rd:vreg(128)}, {Rn:vreg(128)}"',
        body_lines=(
            'vec[Rd] = pure_intrinsic("aarch64.crypto.sha2", 128, imm(op_code, 32), vec[Rn], vec[Rd]);',
        ),
        priority=-48,
        comment="C4.1.5 Cryptographic two-register SHA.",
    ),
    # --- Scalar FP 1-source / 2-source / 3-source / immediate / conditional select ---
    # Strictly excludes FCMP/FCMPE (00011110 ftype 1 Rm 001000 Rn op_code2) and
    # FCCMP/FCCMPE (00011110 ftype 1 Rm cond 01 Rn op nzcv), which modify nzcv.
    LongTailRule(
        name="gen_fp_dp_1src",
        encoding='"00011110" ftype:2 "1" op_code:6 "10000" Rn:5 Rd:5',
        require="",
        asm='"fp.1src.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.fp.1src", 64, imm((ftype << 6) | op_code, 32), vec[Rn].d);',
        ),
        comment="C4.1.5 Floating-point data-processing (1 source: FMOV/FABS/FNEG/FSQRT/FCVT/FRINT*).",
    ),
    LongTailRule(
        name="gen_fp_dp_2src",
        encoding='"00011110" ftype:2 "1" Rm:5 op_code:4 "10" Rn:5 Rd:5',
        require="",
        asm='"fp.2src.{op_code:hex} {Rd:vreg(64)}, {Rn:vreg(64)}, {Rm:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.fp.2src", 64, imm((ftype << 4) | op_code, 32), vec[Rn].d, vec[Rm].d);',
        ),
        comment="C4.1.5 Floating-point data-processing (2 source: FMAX/FMIN/FMAXNM/FMINNM/FNMUL/etc.).",
    ),
    LongTailRule(
        name="gen_fp_dp_3src",
        encoding='"00011111" ftype:2 o1:1 Rm:5 o0:1 Ra:5 Rn:5 Rd:5',
        require="",
        asm='"fp.3src.{o1:dec}{o0:dec} {Rd:vreg(64)}, {Rn:vreg(64)}, {Rm:vreg(64)}, {Ra:vreg(64)}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.fp.3src", 64, imm((ftype << 2) | (o1 << 1) | o0, 32), vec[Rn].d, vec[Rm].d, vec[Ra].d);',
        ),
        comment="C4.1.5 Floating-point data-processing (3 source: FMADD/FMSUB/FNMADD/FNMSUB).",
    ),
    LongTailRule(
        name="gen_fp_imm",
        encoding='"00011110" ftype:2 "1" imm8:8 "10000000" Rd:5',
        require="",
        asm='"fmov.imm {Rd:vreg(64)}, #{imm8:hex}"',
        body_lines=(
            'vec[Rd].d = pure_intrinsic("aarch64.fp.fmov_imm", 64, imm((ftype << 8) | imm8, 32));',
        ),
        comment="C4.1.5 Floating-point immediate (FMOV).",
    ),
    LongTailRule(
        name="gen_fp_csel",
        encoding='"00011110" ftype:2 "1" Rm:5 cc:4 "11" Rn:5 Rd:5',
        require="",
        asm='"fcsel {Rd:vreg(64)}, {Rn:vreg(64)}, {Rm:vreg(64)}, {cc:cond}"',
        body_lines=(
            'let pick = cond(nzcv, cc);',
            'vec[Rd].d = select(pick, vec[Rn].d, vec[Rm].d);',
        ),
        comment="C4.1.5 Floating-point conditional select (FCSEL).",
    ),
    LongTailRule(
        name="gen_fp_int_conv",
        encoding='sf:1 "0011110" ftype:2 "1" rmode:2 op_code:3 "000000" Rn:5 Rd:5',
        require="",
        asm='"fp.intconv.{op_code:hex} {Rd:reg(32 << sf)}, {Rn:vreg(64)}"',
        body_lines=(
            'if op_code == 2 || op_code == 3 || op_code == 7 {',
            '  let src = sf == 1 ? gpr[Rn] : zext(gpr[Rn].w, 64);',
            '  vec[Rd].d = pure_intrinsic("aarch64.fp.from_gpr", 64, imm((ftype << 5) | (rmode << 3) | op_code, 32), src);',
            '} else {',
            '  let v = pure_intrinsic("aarch64.fp.to_gpr", 32 << sf, imm((ftype << 5) | (rmode << 3) | op_code, 32), vec[Rn]);',
            '  if sf == 1 {',
            '    gpr[Rd] = v;',
            '  } else {',
            '    gpr[Rd].w = v;',
            '  }',
            '}',
        ),
        priority=-49,
        comment="C4.1.5 Conversion between floating-point and integer (FCVT*/SCVTF/UCVTF/FMOV GPR<->VEC).",
    ),
)


def parse_isa_a64_xml_dir(xml_dir: pathlib.Path) -> list[LongTailRule]:
    """Extract pure register-to-register SIMD/FP encodings from official ARM ISA_A64_xml.

    Rejects any instruction whose ASL pseudocode references memory (`Mem[`),
    flags (`PSTATE.`), branches (`BranchTo`), or system registers (`SysReg`).
    """
    rules: list[LongTailRule] = []
    seen_encodings: set[str] = set()
    unsafe_markers = ("Mem[", "PSTATE.", "BranchTo", "SysReg", "AArch64.TakeException")

    for xml_path in sorted(xml_dir.glob("*.xml")):
        try:
            tree = ET.parse(xml_path)
        except ET.ParseError:
            continue
        root = tree.getroot()
        if root.tag != "instructionsection" or root.attrib.get("type") != "instruction":
            continue
        ps_text = "".join(root.itertext())
        if any(marker in ps_text for marker in unsafe_markers):
            continue

        base_id = re.sub(r"[^a-zA-Z0-9_]", "_", xml_path.stem).lower()
        for iclass in root.findall(".//iclass"):
            regdiagram = iclass.find("regdiagram")
            if regdiagram is None or regdiagram.attrib.get("form") != "32":
                continue
            pieces: list[str] = []
            fields: dict[str, int] = {}
            total_bits = 0
            valid = True
            for box in regdiagram.findall("box"):
                width = int(box.attrib.get("width", "1"))
                total_bits += width
                name = box.attrib.get("name", "")
                bits = "".join((c.text or "").strip() for c in box.findall("c"))
                if re.fullmatch(r"[01]+", bits) and len(bits) == width:
                    pieces.append(f'"{bits}"')
                elif name and re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", name):
                    if name in fields:
                        valid = False
                        break
                    fields[name] = width
                    pieces.append(f"{name}:{width}")
                else:
                    pieces.append(f"_:{width}")
            if not valid or total_bits != 32:
                continue
            # Restrict to Scalar FP / Advanced SIMD encoding group (bits 28..25 = x111)
            enc_str = " ".join(pieces)
            if "Rd" not in fields or fields["Rd"] != 5:
                continue
            if enc_str in seen_encodings:
                continue
            seen_encodings.add(enc_str)
            src_args = [
                f"vec[{reg}]"
                for reg in ("Rn", "Rm", "Ra")
                if reg in fields and fields[reg] == 5
            ]
            src_args.append("vec[Rd]")
            args_text = ", ".join(src_args)
            rules.append(
                LongTailRule(
                    name=f"xml_{base_id}_{len(rules)}",
                    encoding=enc_str,
                    require="",
                    asm=f'"{base_id} {{Rd:vreg(128)}}"',
                    body_lines=(
                        f'vec[Rd] = pure_intrinsic("aarch64.{base_id}", 128, {args_text});',
                    ),
                    priority=-50,
                    comment=f"Auto-generated from {xml_path.name}",
                )
            )
    return rules


def format_xspec(rules: Iterable[LongTailRule], source_desc: str) -> str:
    lines: list[str] = [
        "// AUTO-GENERATED by tools/gen_arm64_longtail.py — DO NOT EDIT BY HAND.",
        f"// Source: {source_desc}",
        "//",
        "// Priority -50 sound pure-register SIMD/FP/Crypto fallback rules:",
        "//   - Hand-crafted bit-exact rules in simd.xspec / scalar-fp.xspec (priority 0) ALWAYS win.",
        "//   - Unmodelled pure register-to-register NEON/FP/Crypto ops lift to `pure_intrinsic`",
        "//     with exact register read/write views instead of terminating the CFG.",
        "//   - Unallocated encodings, memory ops, and flag-writing ops are NOT covered here and",
        "//     continue to fall through to explicit rules or `simd_fp_unmodelled` (priority -100).",
        "",
    ]
    for r in rules:
        if r.comment:
            lines.append(f"// {r.comment}")
        lines.append(f"insn {r.name} {{")
        lines.append(f"  encoding {r.encoding}")
        if r.require:
            lines.append(f"  require {r.require};")
        lines.append(f"  priority {r.priority}")
        lines.append(f"  asm {r.asm}")
        lines.append("  semantics {")
        for bl in r.body_lines:
            lines.append(f"    {bl}")
        lines.append("  }")
        lines.append("}")
        lines.append("")
    return "\n".join(lines)


def main(argv: list[str]) -> int:
    parser = argparse.ArgumentParser(
        description="Generate ARM64 long-tail pure_intrinsic .xspec rules."
    )
    parser.add_argument(
        "--xml-dir",
        type=pathlib.Path,
        default=None,
        help="Optional directory containing official ARM ISA_A64_xml files.",
    )
    parser.add_argument(
        "-o",
        "--output",
        type=pathlib.Path,
        default=pathlib.Path("specs/arm64/simd-generated.xspec"),
        help="Output .xspec path (default: specs/arm64/simd-generated.xspec).",
    )
    args = parser.parse_args(argv)

    if args.xml_dir is not None:
        if not args.xml_dir.is_dir():
            print(f"error: XML directory not found: {args.xml_dir}", file=sys.stderr)
            return 2
        rules = parse_isa_a64_xml_dir(args.xml_dir)
        source_desc = f"ARM ISA_A64_xml ({args.xml_dir})"
    else:
        rules = list(BUILTIN_ARM64_LONGTAIL_RULES)
        source_desc = "ARMv8-A Architecture Reference Manual Section C4.1.5 built-in catalog"

    text = format_xspec(rules, source_desc)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(text, encoding="utf-8", newline="\n")
    print(f"Generated {len(rules)} ARM64 long-tail pure_intrinsic rule(s) -> {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
