#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_111898(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t6;
  uint32_t t1, t2, t3, t4, t5;

  // b0 @0x111898
  t1 = var_0;
  var_0 = t1;
  var_4 = t1;
  vm_loop_push(0x10, arg2, arg3, arg4);
  var_4 = (t1 * 0x10);
  var_8 = 0x0;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b2 @0x111968
    t2 = var_8;
    var_8 = t2;
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t2 + starg_4))) << 0x2))));
    t4 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((var_4 + t2) + 0x101))) << 0x2))));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + t2))) << 0x2)))) = (t3 ^ (t4 ^ 0x55));
    t5 = var_8;
    t6 = vm_loop_dec(t0);
    var_8 = (t5 + 0x1);
    if (((uint32_t)(t6))) {
      t0 = t6;
    }
  } while (((uint32_t)(t6)));
  // b1 @0x1049f0
  return t6;
}
