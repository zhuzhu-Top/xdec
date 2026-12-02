#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;
extern const uint64_t __entry_vsp;

uint64_t vm_sub_102780(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint64_t t0, t5, _cse0, _cse1;
  uint32_t* t1;
  uint32_t t2, t3, t4;

  // b0 @0x102780
  vm_loop_push(((uint64_t)(var_0)), arg2, arg3, arg4);
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = (__entry_vsp + 0x4);
  do {
    // b1 @0x1027b0
    t2 = (*t1);
    (*t1) = t2;
    _cse0 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse0)) = t2;
    (*(uint32_t*)(_cse0)) = ((*(uint32_t*)(_cse0)) + 0x1);
    t3 = (*(uint32_t*)(_cse0));
    _cse1 = ((uint64_t)(t1) + 0x4);
    (*(uint32_t*)(_cse0)) = (*(uint32_t*)(_cse1));
    (*(uint32_t*)(_cse1)) = t3;
    t4 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = (*t1);
    (*t1) = t4;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse0)))) << 0x2)))) = (*t1);
    t5 = vm_loop_dec(t0);
    if (((uint32_t)(t5))) {
      t0 = t5;
      t1 = ((uint64_t)(t1) + 0x4);
    }
  } while (((uint32_t)(t5)));
  // b2 @0x104a04
  return t5;
}
