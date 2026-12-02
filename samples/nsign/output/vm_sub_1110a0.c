#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1110a0(uint64_t arg1) {
  uint32_t var_0; // sp+0
  uint32_t t0;

  // b0 @0x1110a0
  t0 = var_0;
  var_0 = t0;
  var_0 = (((t0 >> (0x7 & 0x1f)) & 0x1) * 0x1b);
  var_0 = (var_0 ^ ((t0 << (0x1 & 0x1f)) & 0xff));
  return arg1;
}
