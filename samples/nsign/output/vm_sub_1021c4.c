#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_103430(); // 0x103430
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_1021c4(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t6;
  uint32_t t1, t2, t3, t4, t5, _cse0, _cse1;

  // b0 @0x1021c4
  t1 = (*(uint32_t*)((__entry_vloc + 0x4)));
  vm_loop_push(((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)((__entry_vloc + 0xc))))) << 0x2)))))), arg2, arg3, arg4);
  var_4 = t1;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b1 @0x1022cc
    t2 = var_4;
    var_4 = t2;
    var_8 = t2;
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(t2)) << 0x2))));
    vm_enter_frame(t0);
    var_8 = t3;
    vm_sub_103430();
    // b3 @0x108c44
    t4 = var_8;
    var_8 = t4;
    var_8 = (_cse0 | _cse1);
    _cse0 = ((t4 & 0xffff) << 0x10);
    _cse1 = (t4 >> (0x10 & 0x1f));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2)))) = var_8;
    t5 = var_4;
    t6 = vm_loop_dec();
    var_4 = (t5 + 0x1);
    if (((uint32_t)(t6))) {
      t0 = t6;
    }
  } while (((uint32_t)(t6)));
  // b2 @0x104a04
  return t6;
}
