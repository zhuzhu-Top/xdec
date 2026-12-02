#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_112290(uint64_t arg1) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x112290
  t0 = var_0;
  var_0 = t0;
  t1 = starg_4;
  starg_4 = (t0 >> ((0x8 - t1) & 0x1f));
  var_0 = t1;
  starg_4 = (starg_4 | ((t0 << (t1 & 0x1f)) & 0xff));
  return arg1;
}
