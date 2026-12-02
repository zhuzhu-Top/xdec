#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_112290(); // 0x112290
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_10ec6c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t7, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint32_t* t1;
  uint32_t t2, t3, t4, t5, t6, t8, t9, t10, t11, t12, t13, t14;
  uint32_t t15, t16, t17, t18, t19, t20, _cse7, _cse6, _cse9, _cse8, _cse10;

  // b0 @0x10ec6c
  vm_loop_push(0xff, arg2, arg3, arg4);
  var_4 = 0x1;
  var_8 = 0x1;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = &var_8;
  while (true) {
    // b4 @0x10ece4
    t8 = (*t1);
    (*t1) = t8;
    _cse0 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse0)) = t8;
    t9 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = t9;
    (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = t9;
    _cse1 = ((uint64_t)(t1) - 0xc);
    (*(uint32_t*)(_cse1)) = 0x1;
    t10 = (*(uint32_t*)(_cse1));
    _cse2 = ((uint64_t)(t1) - 0x8);
    (*(uint32_t*)(_cse1)) = (*(uint32_t*)(_cse2));
    (*(uint32_t*)(_cse2)) = t10;
    (*(uint32_t*)(_cse2)) = (((*(uint32_t*)(_cse1)) << ((*(uint32_t*)(_cse2)) & 0x1f)) & 0xff);
    t11 = (*(uint32_t*)(_cse2));
    _cse3 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse2)) = (*(uint32_t*)(_cse3));
    (*(uint32_t*)(_cse3)) = t11;
    if (((!((0x0 != ((*(uint32_t*)(((uint64_t)(t1) - 0x8))) & 0x80)))) == 0x0)) {
      // b8 @0x116000
      t2 = 0x1b;
    } else {
      // b5 @0x10eecc
      t2 = 0x0;
    }
    // b9 @0x116008
    (*t1) = ((*t1) ^ ((*(uint32_t*)(((uint64_t)(t1) - 0x4))) ^ t2));
    t16 = (*t1);
    _cse4 = ((uint64_t)(t1) + 0x4);
    (*t1) = (*(uint32_t*)(_cse4));
    (*(uint32_t*)(_cse4)) = t16;
    _cse5 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse5)) = 0x1;
    t17 = (*t1);
    t18 = (*(uint32_t*)(_cse5));
    t19 = (*t1);
    _cse7 = (t19 ^ ((t17 << (t18 & 0x1f)) & 0xff));
    _cse6 = (_cse7 ^ ((_cse7 << 0x2) & 0xff));
    (*t1) = (_cse6 ^ ((_cse6 << 0x4) & 0xff));
    _cse9 = (t19 ^ ((t17 << (t18 & 0x1f)) & 0xff));
    _cse8 = (_cse9 ^ ((_cse9 << 0x2) & 0xff));
    if (((!((0x0 != ((_cse8 ^ ((_cse8 << 0x4) & 0xff)) & 0x80)))) == 0x0)) {
      // b11 @0x11d24c
      t3 = 0x9;
    } else {
      // b10 @0x1164e0
      t3 = 0x0;
    }
    // b12 @0x11d254
    t20 = (*t1);
    _cse10 = (t20 ^ t3);
    (*t1) = _cse10;
    (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = _cse10;
    (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = _cse10;
    (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = _cse10;
    (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = _cse10;
    (*(uint32_t*)(((uint64_t)(t1) - 0x14))) = 0x4;
    (*(uint32_t*)(((uint64_t)(t1) - 0x18))) = _cse10;
    vm_sub_112290(t0);
    // b6 @0x10ef68
    _cse11 = ((uint64_t)(t1) - 0x18);
    t12 = (*(uint32_t*)(_cse11));
    _cse12 = ((uint64_t)(t1) - 0x8);
    (*(uint32_t*)(_cse11)) = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = t12;
    _cse13 = ((uint64_t)(t1) - 0x1c);
    (*(uint32_t*)(_cse13)) = 0x3;
    t13 = (*(uint32_t*)(_cse13));
    _cse14 = ((uint64_t)(t1) - 0x18);
    (*(uint32_t*)(_cse13)) = (*(uint32_t*)(_cse14));
    (*(uint32_t*)(_cse14)) = t13;
    vm_sub_112290();
    // b7 @0x11222c
    _cse15 = ((uint64_t)(t1) - 0x1c);
    t14 = (*(uint32_t*)(_cse15));
    _cse16 = ((uint64_t)(t1) - 0x10);
    (*(uint32_t*)(_cse15)) = (*(uint32_t*)(_cse16));
    (*(uint32_t*)(_cse16)) = t14;
    _cse17 = ((uint64_t)(t1) - 0x20);
    (*(uint32_t*)(_cse17)) = 0x2;
    t15 = (*(uint32_t*)(_cse17));
    _cse18 = ((uint64_t)(t1) - 0x1c);
    (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
    (*(uint32_t*)(_cse18)) = t15;
    vm_sub_112290();
    // b1 @0x105fc0
    _cse19 = ((uint64_t)(t1) - 0x20);
    t4 = (*(uint32_t*)(_cse19));
    _cse20 = ((uint64_t)(t1) - 0x18);
    (*(uint32_t*)(_cse19)) = (*(uint32_t*)(_cse20));
    (*(uint32_t*)(_cse20)) = t4;
    _cse21 = ((uint64_t)(t1) - 0x24);
    (*(uint32_t*)(_cse21)) = 0x1;
    t5 = (*(uint32_t*)(_cse21));
    _cse22 = ((uint64_t)(t1) - 0x20);
    (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
    (*(uint32_t*)(_cse22)) = t5;
    vm_sub_112290();
    // b2 @0x10c16c
    _cse23 = ((uint64_t)(t1) - 0x14);
    (*(uint32_t*)(_cse23)) = (((*(uint32_t*)(_cse23)) ^ ((*(uint32_t*)(((uint64_t)(t1) - 0x18))) ^ ((*(uint32_t*)(((uint64_t)(t1) - 0x1c))) ^ ((*(uint32_t*)(((uint64_t)(t1) - 0x20))) ^ (*(uint32_t*)(((uint64_t)(t1) - 0x24))))))) ^ 0x36);
    _cse24 = ((uint64_t)(t1) - 0xc);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse24)) + 0x1))) << 0x2)))) = (*(uint32_t*)(_cse23));
    _cse25 = ((uint64_t)(t1) - 0x10);
    t6 = (*(uint32_t*)(_cse25));
    (*(uint32_t*)(_cse25)) = (*(uint32_t*)(_cse24));
    (*(uint32_t*)(_cse24)) = t6;
    t7 = vm_loop_dec();
    if ((((uint32_t)(t7)) == 0x0)) {
      // b3 @0x10c3e8
      (*(uint32_t*)((__entry_vloc + 0x4))) = 0x36;
      return t7;
    } else {
      t0 = t7;
      t1 = ((uint64_t)(t1) - 0x10);
    }
    continue;
  }
}
