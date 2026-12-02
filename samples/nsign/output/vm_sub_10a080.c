#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_10a080(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t7, _cse1, _cse0;
  uint32_t t1, t2, t3, t4, t5, t6;

  // b0 @0x10a080
  t1 = var_0;
  var_0 = t1;
  var_4 = t1;
  vm_loop_push(0x10, arg2, arg3, arg4);
  var_8 = 0x1f1;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b2 @0x10a0f4
    t2 = var_8;
    var_8 = t2;
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(t2)) << 0x2))));
    _cse1 = (((uint64_t)(var_4)) << 0x2);
    _cse0 = (__entry_vloc + _cse1);
    t4 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = (t3 ^ t4);
    t5 = var_8;
    var_8 = (t5 + 0x1);
    t6 = var_4;
    var_8 = t6;
    var_4 = var_8;
    var_8 = (t6 + 0x1);
    var_8 = var_8;
    var_4 = var_8;
    t7 = vm_loop_dec(t0);
    if (((uint32_t)(t7))) {
      t0 = t7;
    }
  } while (((uint32_t)(t7)));
  // b1 @0x1049f0
  return t7;
}
