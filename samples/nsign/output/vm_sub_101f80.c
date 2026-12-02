#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_101f80(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint64_t t0, t7, _cse1;
  uint32_t* t1;
  uint32_t t2, t3, t4, t5, t6, _cse0;

  // b0 @0x101f80
  t2 = var_0;
  var_0 = t2;
  t3 = starg_4;
  starg_4 = t2;
  var_0 = (_cse0 - 0x1);
  _cse0 = (t2 + t3);
  var_0 = t2;
  starg_4 = var_0;
  vm_loop_push(((uint64_t)(t2)), arg2, arg3, arg4);
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = &starg_4;
  do {
    // b1 @0x102064
    t4 = (*t1);
    (*t1) = t4;
    _cse1 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse1)) = t4;
    (*(uint32_t*)(_cse1)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse1)))) << 0x2))));
    t5 = (*(uint32_t*)(_cse1));
    (*(uint32_t*)(_cse1)) = (*t1);
    (*t1) = t5;
    t6 = (*(uint32_t*)(_cse1));
    t7 = vm_loop_dec(t0);
    (*(uint32_t*)(_cse1)) = (t6 - 0x1);
    if (((uint32_t)(t7))) {
      t0 = t7;
      t1 = ((uint64_t)(t1) - 0x4);
    }
  } while (((uint32_t)(t7)));
  // b2 @0x104a04
  return t7;
}
