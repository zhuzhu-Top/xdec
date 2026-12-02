#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_leave_frame(); // 0x90000070

void vm_rotr32(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x11203c
  t0 = starg_4;
  t1 = var_0;
  starg_4 = (t1 >> (t0 & 0x1f));
  var_0 = (0x20 - t0);
  vm_leave_frame(arg1, arg2, arg3, arg4);
  starg_4 = (starg_4 | (t1 << (var_0 & 0x1f)));
  return;
}
