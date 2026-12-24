// Ground truth for the calling convention: which registers carry the arguments
// and which carry the result.
//
// The body of a function often does not say. `str d0, [x0]; ret` is the code of
// a `void` function and of one returning the double it stored, and only a caller
// tells them apart. So the functions here come with callers, and their symbols
// are protected: exported for the harness, and still called directly.
//
// Fused multiply-adds are written as such and no others are allowed, so that the
// host rounds exactly where the target's instructions do.

#include <stdint.h>

#pragma STDC FP_CONTRACT OFF

#define ABI __attribute__((noinline, visibility("protected")))

typedef struct {
  uint64_t lo, hi;
} EvalPair;

typedef struct {
  double x, y;
} EvalHfa2;

typedef struct {
  float x, y, z, w;
} EvalHfa4f;

// --- leaves -----------------------------------------------------------------

ABI double eval_abi_scale(double x) { return x * 3.0; }

ABI float eval_abi_scale_f(float x) { return x * 3.0f; }

ABI void eval_abi_store_fp(double* out, float x) { *out = (double)x * 2.0; }

ABI void eval_abi_store_two(uint64_t* out, uint64_t a, uint64_t b) {
  out[0] = a + b;
  out[1] = a ^ b;
}

ABI EvalPair eval_abi_pair(uint64_t a, uint64_t b) {
  EvalPair r = {a + b, a ^ b};
  return r;
}

ABI EvalHfa2 eval_abi_hfa2(double a, double b) {
  EvalHfa2 r = {a + b, a - b};
  return r;
}

ABI EvalHfa4f eval_abi_hfa4f(float a, float b) {
  EvalHfa4f r = {a + b, a - b, a * b, b};
  return r;
}

// d0 is computed and stored, x0 is the result: an integer function.
ABI uint64_t eval_abi_store_and_count(double* out, double x, uint64_t n) {
  *out = x * 0.5;
  return n + 1;
}

ABI float eval_abi_fmadd_f(float a, int32_t b, float c) {
  return __builtin_fmaf(a, (float)b, c);
}

ABI double eval_abi_fmadd(double a, double b, double c) { return __builtin_fma(a, b, c); }

ABI double eval_abi_fmsub(double a, double b, double c) { return __builtin_fma(-a, b, c); }

// Not `-fma(a, b, c)`: that is another zero when the sum cancels, and clang 18
// emits `fnmadd` for it all the same.
ABI double eval_abi_fnmadd(double a, double b, double c) { return __builtin_fma(-a, b, -c); }

ABI float eval_abi_fnmsub_f(float a, float b, float c) { return __builtin_fmaf(a, b, -c); }

ABI double eval_abi_max(double a, double b) { return a > b ? a : b; }

ABI int32_t eval_abi_compare(float a, float b) { return a < b ? -1 : a > b; }

// Integer and FP arguments are numbered separately.
ABI double eval_abi_mixed_args(const int32_t* p, double x, int64_t i, float y) {
  return x * (double)p[i] - (double)y;
}

// --- callers ----------------------------------------------------------------

// The incoming x is the argument of the call, and no instruction mentions it.
ABI double eval_abi_passthrough(double x, int32_t* out) {
  double r = eval_abi_scale(x);
  *out = 7;
  return r;
}

// The result has to survive a second call, so it is not that call's result.
ABI double eval_abi_result_kept(double x, double* out, float y) {
  double r = eval_abi_scale(x);
  eval_abi_store_fp(out, y);
  return r;
}

// Both halves of a 16-byte result go on to the caller, again without a mention.
ABI EvalPair eval_abi_pair_forward(uint64_t a, uint64_t b, int32_t* out) {
  EvalPair r = eval_abi_pair(b, a);
  *out = 7;
  return r;
}

ABI EvalHfa2 eval_abi_hfa2_forward(double a, double b, int32_t* out) {
  EvalHfa2 r = eval_abi_hfa2(b, a);
  *out = 7;
  return r;
}

ABI double eval_abi_hfa2_use(double a, double b) {
  EvalHfa2 r = eval_abi_hfa2(a, b);
  return r.x * r.y;
}

ABI float eval_abi_hfa4f_use(float a, float b) {
  EvalHfa4f r = eval_abi_hfa4f(a, b);
  return (r.x - r.y) * (r.z - r.w);
}

ABI uint64_t eval_abi_pair_use(uint64_t a, uint64_t b) {
  EvalPair r = eval_abi_pair(a, b);
  return r.lo * 3 + r.hi;
}

ABI uint64_t eval_abi_void_calls(uint64_t* out, uint64_t a, double* d, float x) {
  eval_abi_store_two(out, a, 9);
  eval_abi_store_fp(d, x);
  return eval_abi_store_and_count(d + 1, (double)x, a) + 1;
}

ABI float eval_abi_scale_f_use(float a, float b) {
  return eval_abi_scale_f(b) - eval_abi_scale_f(a);
}
