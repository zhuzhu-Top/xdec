#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_104948(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_10; // sp+16
  uint32_t starg_c; // sp+12
  uint32_t starg_8; // sp+8
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint64_t t0, t1, t8, _cse4, _cse3;
  uint32_t t2, t3, t4, t5, t6, t7, _cse0, _cse1, _cse2, _cse5;

  // b0 @0x104948
  t2 = var_0;
  var_0 = t2;
  var_4 = t2;
  if (((!((0x0 != t2))) == 0x0)) {
    // b3 @0x104a44
    vm_loop_push(((uint64_t)(t2)), arg2, arg3, arg4);
    t1 = 0x0; /* t1: never set up on this edge */
    goto L_0x104a68;
  }
  // b1 @0x1049e8
  t0 = arg1;
L_0x1049f0:
  // b2 @0x1049f0
  return t0;
  while (true) {
L_0x104a68:
    // b4 @0x104a68
    var_0 = ((0x3 - starg_4) * 0x8);
    var_4 = (0xff << _cse0);
    _cse0 = (var_0 & 0x1f);
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(starg_8)) << 0x2))));
    var_0 = ((var_4 & t3) >> _cse0);
    var_4 = (_cse1 * 0x8);
    _cse1 = (0x3 - starg_c);
    var_0 = var_4;
    var_4 = (var_0 << _cse2);
    _cse2 = (var_4 & 0x1f);
    var_4 = var_4;
    var_0 = var_4;
    var_4 = (~((0xff << _cse2)));
    _cse4 = (((uint64_t)(starg_10)) << 0x2);
    _cse3 = (__entry_vloc + _cse4);
    t4 = (*(uint32_t*)(_cse3));
    var_0 = (var_4 | _cse5);
    _cse5 = (var_4 & t4);
    (*(uint32_t*)(_cse3)) = var_0;
    t5 = starg_4;
    starg_4 = (t5 + 0x1);
    if (((!(((!((0x4 != (t5 + 0x1)))) != 0x0))) == 0x0)) {
      // b5 @0x105080
      starg_8 = (starg_8 + 0x1);
      starg_4 = 0x0;
    }
    // b6 @0x1050d8
    var_0 = starg_10;
    var_4 = (starg_c + 0x1);
    if (((!(((!((0x4 != (starg_c + 0x1)))) != 0x0))) == 0x0)) {
      // b7 @0x1051f0
      var_0 = (var_0 + 0x1);
      var_4 = 0x0;
    }
    // b8 @0x105248
    t6 = var_4;
    var_4 = starg_c;
    starg_c = t6;
    t7 = var_0;
    var_0 = starg_10;
    starg_10 = t7;
    t8 = vm_loop_dec(t1);
    if ((((uint32_t)(t8)) != 0x0)) {
      t1 = t8;
      continue;
    } else {
      t0 = t8;
      goto L_0x1049f0;
    }
  }
}
