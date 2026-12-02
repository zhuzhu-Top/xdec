#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
extern const uint64_t __entry_vloc;

uint64_t vm_alloc(uint64_t arg1) {
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x100354
  t0 = (*(uint32_t*)(__entry_vloc));
  t1 = var_0;
  var_0 = t0;
  (*(uint32_t*)(__entry_vloc)) = (t1 + t0);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = 0x0;
  return arg1;
}
