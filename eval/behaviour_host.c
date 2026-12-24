// Host definitions of the stubs xdec_helpers.h leaves to the embedder, with
// AArch64 semantics, for eval/behaviour_gate.py.
//
// Only what a host can define exactly is here. xdec_flagcond_stub stands for a
// condition xdec could not work out, so there is no right answer to give; the
// raw-flag and floating-point stubs are not reached by any case the gate runs.
// Output that calls one of those fails to link, and the gate reports it.

#include "xdec_helpers.h"

// CLZ and CTZ (RBIT + CLZ) of zero are the operand width.
#define DEFINE_BIT_STUBS(BITS)                                              \
  uint##BITS##_t xdec_clz##BITS(uint##BITS##_t x) {                         \
    uint##BITS##_t count = 0;                                               \
    while (count < BITS && !((x >> (BITS - 1 - count)) & 1)) ++count;       \
    return count;                                                           \
  }                                                                         \
  uint##BITS##_t xdec_ctz##BITS(uint##BITS##_t x) {                         \
    uint##BITS##_t count = 0;                                               \
    while (count < BITS && !((x >> count) & 1)) ++count;                    \
    return count;                                                           \
  }                                                                         \
  uint##BITS##_t xdec_brev##BITS(uint##BITS##_t x) {                        \
    uint##BITS##_t reversed = 0;                                            \
    for (int bit = 0; bit < BITS; ++bit) {                                  \
      reversed = (uint##BITS##_t)((reversed << 1) | ((x >> bit) & 1));      \
    }                                                                       \
    return reversed;                                                        \
  }

DEFINE_BIT_STUBS(8)
DEFINE_BIT_STUBS(16)
DEFINE_BIT_STUBS(32)
DEFINE_BIT_STUBS(64)

#define DEFINE_MULHI(BITS, UWIDE, SWIDE)                                    \
  uint##BITS##_t xdec_mulhiu##BITS(uint##BITS##_t a, uint##BITS##_t b) {    \
    return (uint##BITS##_t)(((UWIDE)a * (UWIDE)b) >> BITS);                 \
  }                                                                         \
  int##BITS##_t xdec_mulhis##BITS(int##BITS##_t a, int##BITS##_t b) {       \
    return (int##BITS##_t)(((SWIDE)a * (SWIDE)b) >> BITS);                  \
  }

DEFINE_MULHI(8, uint32_t, int32_t)
DEFINE_MULHI(16, uint32_t, int32_t)
DEFINE_MULHI(32, uint64_t, int64_t)
DEFINE_MULHI(64, unsigned __int128, __int128)

// One thread, so an exclusive store never loses its reservation: status 0.
#define DEFINE_EXCLUSIVE(BITS)                                              \
  uint##BITS##_t __ldaxr##BITS(uint##BITS##_t* ptr) { return *ptr; }        \
  uint32_t __stlxr##BITS(uint##BITS##_t value, uint##BITS##_t* ptr) {       \
    *ptr = value;                                                           \
    return 0;                                                               \
  }

DEFINE_EXCLUSIVE(8)
DEFINE_EXCLUSIVE(16)
DEFINE_EXCLUSIVE(32)
DEFINE_EXCLUSIVE(64)
