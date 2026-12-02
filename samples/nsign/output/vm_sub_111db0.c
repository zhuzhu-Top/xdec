#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_111db0(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_4; // sp-4
  uint64_t t0, t5, _cse1, _cse0;
  uint32_t t1, t2, t3, t4;

  // b0 @0x111db0
  t1 = starg_4;
  vm_loop_push(0x10, arg2, arg3, arg4);
  var_4 = t1;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b2 @0x111e10
    t2 = var_4;
    var_4 = t2;
    _cse1 = (((uint64_t)(t2)) << 0x2);
    _cse0 = (__entry_vloc + _cse1);
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse0)) + 0x1))) << 0x2))));
    (*(uint32_t*)(_cse0)) = (t3 ^ 0x55);
    t4 = var_4;
    t5 = vm_loop_dec(t0);
    var_4 = (t4 + 0x1);
    if (((uint32_t)(t5))) {
      t0 = t5;
    }
  } while (((uint32_t)(t5)));
  // b1 @0x104a04
  return t5;
}
