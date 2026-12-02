#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_103430(); // 0x103430
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070

void vm_sub_103408(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0;

  // b0 @0x103408
  vm_enter_frame(arg1, arg2, arg3, arg4);
  vm_sub_103430();
  // b2 @0x110930
  t0 = var_0;
  var_0 = starg_4;
  starg_4 = t0;
  vm_enter_frame();
  vm_sub_103430();
  // b1 @0x103280
  vm_leave_frame();
  return;
}
