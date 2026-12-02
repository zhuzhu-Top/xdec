#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_109b20(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_8; // sp+8
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint64_t t0, t4;
  uint32_t t1, t2, t3;

  // b0 @0x109b20
  vm_loop_push(((uint64_t)(var_0)), arg2, arg3, arg4);
  t0 = 0x0; /* t0: never set up on this edge */
  while (true) {
    // b1 @0x109b50
    t2 = starg_4;
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(t2)) << 0x2))));
    var_0 = t3;
    if (((!(((!(((*(uint32_t*)((__entry_vloc + (((uint64_t)(starg_8)) << 0x2)))) != t3))) != 0x0))) != 0x0)) {
      // b5 @0x119014
      t1 = 0x0;
      goto L_0x11247c;
    } else {
      // b2 @0x109c94
      starg_4 = (t2 + 0x1);
      var_0 = (starg_8 + 0x1);
      var_0 = starg_8;
      starg_8 = var_0;
      t4 = vm_loop_dec(t0);
      if ((((uint32_t)(t4)) != 0x0)) {
        t0 = t4;
        continue;
      } else {
        // b3 @0x109d34
        t0 = t4;
        t1 = 0x1;
L_0x11247c:
        // b4 @0x11247c
        starg_8 = t1;
        return t0;
      }
    }
  }
}
