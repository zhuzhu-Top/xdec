#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_10d8f8(); // 0x10d8f8
uint64_t vm_sub_10ec6c(); // 0x10ec6c
uint64_t vm_sub_1110a0(); // 0x1110a0
uint64_t vm_sub_111898(); // 0x111898
uint64_t vm_sub_111db0(); // 0x111db0
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_110b38(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint64_t t0, t6, _cse1, _cse0, _cse3, _cse5, _cse4, _cse8, _cse7, _cse11, _cse10, _cse13;
  uint64_t _cse12;
  uint32_t t1, t2, t3, t4, t5, t7, t8, t9, t10, t11, _cse2, _cse6;
  uint32_t _cse9;

  // b0 @0x110b38
  var_4 = 0x0;
  vm_sub_111898(arg1, arg2, arg3, arg4);
  // b6 @0x10ec38
  var_8 = 0xd;
  vm_sub_10ec6c();
  // b10 @0x111d38
  vm_loop_push(((uint64_t)(var_8)));
  var_4 = (var_4 + 0x1);
  vm_sub_111db0();
  // b2 @0x106944
  vm_sub_10d8f8();
  // b4 @0x10c4fc
  vm_loop_push(0x4);
  var_8 = 0x0;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b8 @0x10fc78
    var_c = var_0;
    _cse2 = (var_0 + (var_8 * 0x4));
    _cse1 = (((uint64_t)(_cse2)) << 0x2);
    _cse0 = (__entry_vloc + _cse1);
    t7 = (*(uint32_t*)(_cse0));
    var_c = t7;
    var_10 = t7;
    var_14 = var_0;
    _cse3 = (__entry_vloc + (((uint64_t)((_cse2 + 0x1))) << 0x2));
    t8 = (*(uint32_t*)(_cse3));
    var_14 = t8;
    t9 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse2 + 0x2))) << 0x2))));
    var_10 = (t7 ^ (t8 ^ (t9 ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse2 + 0x3))) << 0x2)))))));
    var_14 = var_0;
    t10 = (*(uint32_t*)(_cse0));
    var_14 = t10;
    var_14 = (t10 ^ (*(uint32_t*)(_cse3)));
    vm_sub_1110a0(t0);
    // b5 @0x10cec4
    _cse5 = (((uint64_t)((var_0 + (var_8 * 0x4)))) << 0x2);
    _cse4 = (__entry_vloc + _cse5);
    t3 = (*(uint32_t*)(_cse4));
    (*(uint32_t*)(_cse4)) = (t3 ^ (var_10 ^ var_14));
    var_14 = var_0;
    _cse6 = (var_0 + (var_8 * 0x4));
    var_14 = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse6 + 0x2))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse6 + 0x1))) << 0x2)))));
    vm_sub_1110a0();
    // b9 @0x110bdc
    _cse8 = (((uint64_t)(((var_0 + (var_8 * 0x4)) + 0x1))) << 0x2);
    _cse7 = (__entry_vloc + _cse8);
    t11 = (*(uint32_t*)(_cse7));
    (*(uint32_t*)(_cse7)) = (t11 ^ (var_10 ^ var_14));
    var_14 = var_0;
    _cse9 = (var_0 + (var_8 * 0x4));
    var_14 = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse9 + 0x3))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse9 + 0x2))) << 0x2)))));
    vm_sub_1110a0();
    // b3 @0x10a37c
    _cse11 = (((uint64_t)(((var_0 + (var_8 * 0x4)) + 0x2))) << 0x2);
    _cse10 = (__entry_vloc + _cse11);
    t1 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (t1 ^ (var_10 ^ var_14));
    var_14 = var_0;
    t2 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((var_0 + (var_8 * 0x4)) + 0x3))) << 0x2))));
    var_14 = t2;
    var_14 = (t2 ^ var_c);
    vm_sub_1110a0();
    // b7 @0x10f970
    _cse13 = (((uint64_t)(((var_0 + (var_8 * 0x4)) + 0x3))) << 0x2);
    _cse12 = (__entry_vloc + _cse13);
    t4 = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = (t4 ^ (var_10 ^ var_14));
    t5 = var_8;
    t6 = vm_loop_dec();
    var_8 = (t5 + 0x1);
    if (((uint32_t)(t6))) {
      t0 = t6;
    }
  } while (((uint32_t)(t6)));
  // b1 @0x104a04
  return t6;
}
