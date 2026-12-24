"""The gates' own tests: each kind of wrong output has to be caught.

    python -m pytest eval/test_gates.py

Needs a host clang on PATH, but neither xdec nor an NDK.
"""

import subprocess
import sys
from pathlib import Path

import pytest

EVAL_DIR = Path(__file__).resolve().parent
sys.path.insert(0, str(EVAL_DIR))

from score import fixed_loop_condition, loops  # noqa: E402

HELPERS = EVAL_DIR.parent / "include" / "xdec"

SUM_ARRAY = """
#include <stdint.h>
uint32_t eval_sum_array(uint32_t* arg1, uint64_t arg2) {
  uint64_t t0 = (uint64_t)arg1, t1 = arg2;
  uint32_t t2 = 0x0, t4;
  if (arg2 == 0x0) return 0x0;
  %s
  return t4 + t2;
}
"""

CORRECT = {
    "eval_sum_array": SUM_ARRAY % """while (1) {
    t4 = *(uint32_t*)t0;
    if (t1 == 0x1) break;
    t0 = t0 + 0x4; t1 = t1 - 0x1; t2 = t4 + t2;
  }""",
    "eval_types_return_struct": """
#include <stdint.h>
typedef unsigned __int128 uint128_t;
uint128_t eval_types_return_struct(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
  uint64_t low = (uint64_t)(arg1 + 0x1) | ((uint64_t)(arg2 + 0x2) << 0x20);
  return (uint128_t)low | ((uint128_t)(arg3 + 0x3) << 0x40);
}""",
    "eval_abi_hfa2": """
typedef struct { double v[2]; } xdec_hfa2_f64;
xdec_hfa2_f64 eval_abi_hfa2(double farg1, double farg2) {
  return (xdec_hfa2_f64){{farg1 + farg2, farg1 - farg2}};
}""",
    # A void function whose code cannot be told from one returning a value.
    "eval_abi_store_fp": """
double eval_abi_store_fp(double* arg1, float farg1) {
  double t0 = (double)farg1 * 2.0;
  *arg1 = t0;
  return t0;
}""",
}

# what is wrong with it: (case, decompiled C, what the report has to say)
WRONG = {
    "condition tested after the loop variable moved": ("eval_sum_array", SUM_ARRAY % """do {
    t4 = *(uint32_t*)t0;
    if (t1 != 0x1) { t0 = t0 + 0x4; t1 = t1 - 0x1; t2 = t4 + t2; }
  } while (t1 != 0x1);""", "return value"),
    "pointer arithmetic scaled by the pointee": ("eval_vec3_dot", """
#include <stdint.h>
uint32_t eval_vec3_dot(uint32_t* arg1, uint32_t* arg2) {
  return *arg2 * *arg1 + *(arg2 + 0x4) * *(arg1 + 0x4) + *(arg2 + 0x8) * *(arg1 + 0x8);
}""", "return value"),
    "never returns": ("eval_factorial", """
#include <stdint.h>
uint32_t eval_factorial(uint32_t arg1) { while (1) {} }""", "has not returned after"),
    "writes past the object": ("eval_early_return", """
#include <stdint.h>
uint32_t eval_early_return(uint32_t* arg1, int32_t arg2) {
  if (!arg1) return 0xffffffff;
  arg1[0] = arg2 > 0; arg1[1] = 0x0;
  return arg2 > 0 ? arg2 << 0x1 : arg2;
}""", "memory at buffer 0+0x4"),
    "dereferences null": ("eval_early_return", """
#include <stdint.h>
uint32_t eval_early_return(uint32_t* arg1, int32_t arg2) {
  *(volatile uint32_t*)arg1 = arg2 > 0;
  return arg2 > 0 ? arg2 << 0x1 : arg2;
}""", " with exit code " if sys.platform != "win32" else "crashes"),
    "reads the unspecified half of a register": ("eval_abs", """
#include <stdint.h>
uint32_t eval_abs(uint64_t arg1) { return (int64_t)arg1 < 0 ? -arg1 : arg1; }""", "return value"),
    "returns too narrow a type": ("eval_cmp_signed", """
#include <stdint.h>
uint8_t eval_cmp_signed(int32_t arg1, int32_t arg2) {
  return arg1 < arg2 ? 0xffffffff : arg1 > arg2;
}""", "expected 0xffffffff (-1)\n      actual   0xff"),
    "calls the wrong vtable slot": ("eval_jni_find_class", """
#include <stdint.h>
uint64_t eval_jni_find_class(uint64_t* arg1, uint64_t arg2) {
  uint64_t slot = *(uint64_t*)(*arg1 + 0x38);
  uint64_t t0 = ((uint64_t (*)(uint64_t, uint64_t))slot)((uint64_t)arg1, arg2);
  return t0 == 0xffffffffffffffff ? 0x0 : t0;
}""", "wrong_jni_slot"),
    "drops the second result register": ("eval_types_return_struct", """
#include <stdint.h>
uint64_t eval_types_return_struct(uint32_t arg1, uint32_t arg2) {
  return (uint64_t)(arg1 + 0x1) | ((uint64_t)(arg2 + 0x2) << 0x20);
}""", "return value"),
    "returns in the wrong register file": ("eval_abi_scale", """
#include <stdint.h>
uint64_t eval_abi_scale(double farg1) {
  double r = farg1 * 3.0; uint64_t bits; memcpy(&bits, &r, 8); return bits;
}""", "return value"),
    "takes an argument from the wrong register file": ("eval_abi_store_fp", """
#include <stdint.h>
void eval_abi_store_fp(double* arg1, uint32_t arg2) {
  float x; memcpy(&x, &arg2, 4); *arg1 = (double)x * 2.0;
}""", "memory at buffer 0"),
    "rounds a fused multiply-add twice": ("eval_abi_fmadd", """
double eval_abi_fmadd(double farg1, double farg2, double farg3) {
  return farg1 * farg2 + farg3;
}""", "return value"),
    "does not compile": ("eval_abs", """
#include <stdint.h>
uint32_t eval_abs(int32_t arg1) { return missing_t; }""", "does not build"),
}


def run_gate(tmp_path: Path, case: str, text: str) -> subprocess.CompletedProcess:
    (tmp_path / f"{case}.c").write_text(text, encoding="utf-8")
    return subprocess.run(
        [sys.executable, str(EVAL_DIR / "behaviour_gate.py"), "--decompiled", str(tmp_path),
         "--helpers", str(HELPERS), "--work", str(tmp_path / "work"), "--case", case,
         "--timeout", "5"],
        capture_output=True, text=True,
    )


@pytest.mark.parametrize("case", CORRECT)
def test_behaviour_gate_accepts_correct_output(tmp_path, case):
    result = run_gate(tmp_path, case, CORRECT[case])
    assert result.returncode == 0, result.stdout + result.stderr


@pytest.mark.parametrize("defect", WRONG)
def test_behaviour_gate_catches(tmp_path, defect):
    case, text, message = WRONG[defect]
    result = run_gate(tmp_path, case, text)
    assert result.returncode == 1, result.stdout + result.stderr
    assert message in result.stdout


@pytest.mark.parametrize(
    ("body", "ends"),
    [
        ("{ while (true) { if (t1 == 0x1) { break; } t1 = t1 - 0x1; } }", True),
        ("{ while (true) { if (arg1 == 0x1) { break; } t1 = t1 - 0x1; } }", False),
        ("{ while (true) { switch (t1) { case 0x0: if (t1) { break; } } t1 = 0x2; } }", False),
        ("{ do { t1 = t1 - 0x1; } while (t1 != 0x1); }", True),
        ("{ do { t1 = t1 - 0x1; } while (arg2 != 0x1); }", False),
        ("{ while (t3 != 0x1) { t1 = t1 - 0x1; } }", False),
    ],
)
def test_loop_condition_has_to_read_what_the_loop_assigns(body, ends):
    ((condition, block),) = loops(body)
    assert (fixed_loop_condition(condition, block) is None) == ends
