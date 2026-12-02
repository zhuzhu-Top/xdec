#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_alloc(); // 0x100354
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
extern const uint64_t __entry_vargc;
extern const uint64_t __entry_vloc;
#include "xdec_helpers.h"

uint64_t vm_main(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint64_t t0, t1, t2, t3, t5, t9, t13, t14, t15, t19, t24, t25;
  uint64_t t26, t27, t28, _cse0, _cse1, _cse2;
  uint64_t* t4;
  void* t6;
  uint32_t t7, t8, t10, t11, t12, t16, t17, _cse3;
  uint8_t t18, t20, t21, t22;
  uint16_t t23;

  // b0 @0x100094
  t0 = arg2;
  t1 = arg3;
  t2 = arg4;
  t3 = 0x0;
  while (true) {
    // b1 @0x100114
    if ((t3 == ((uint64_t)(((uint32_t)(__entry_vargc)))))) {
      // b17 @0x100228
      (*(uint32_t*)(__entry_vloc)) = 0x19;
      t24 = vm_io_len(0x63, t0, t1, t2);
      var_4 = ((uint32_t)(t24));
      vm_alloc(t24);
      // b18 @0x128844
      (*(uint32_t*)((__entry_vloc + 0x4))) = var_4;
      t25 = vm_io_len(0x63);
      t9 = t25;
      t10 = 0x0;
      t11 = ((uint32_t)(t25));
      goto L_0x12894c;
    } else {
      // b2 @0x10011c
      t12 = (*(uint32_t*)(0xffffffffffffff88));
      if ((((bool)(t12 >> 0x1f)) != 0x0)) {
        // b3 @0x100124
        if ((0xfffffff8 >= t12)) {
          // b4 @0x100134
          t13 = (*(uint64_t*)(0xffffffffffffff78));
          t4 = (t13 + ((int64_t)(int32_t)(t12)));
          goto L_0x10014c;
        }
      }
      // b5 @0x100140
      t14 = (*(uint64_t*)(0xffffffffffffff70));
      t4 = t14;
L_0x10014c:
      // b6 @0x10014c
      t15 = (*t4);
      t16 = (*(uint32_t*)(t15));
      t5 = 0x0;
      t6 = t15;
      t7 = t16;
      // b7 @0x100164
      if (((((uint64_t)(t7)) >> 0x2) != t5)) {
L_0x10016c:
        // b8 @0x10016c
        vm_io_store(0x63, ((uint64_t)(((uint32_t)(t5)))), ((uint64_t)(bswap32((*(uint32_t*)(((*(uint64_t*)(((uint64_t)(t6) + 0x8))) + (t5 << 0x2))))))), t2);
        t0 = t1 = t2 = 0x0; /* t0, t1, t2: never set up on this edge */
        t5 = (/*undef*/0x0 + 0x1);
        t6 = t7 = 0x0; /* t6, t7: never set up on this edge */
        // b7 @0x100164
        if (((((uint64_t)(t7)) >> 0x2) != t5)) {
          goto L_0x10016c;
        }
      }
      // b9 @0x100198
      t17 = (*t6);
      if ((0x2 > (t17 & 0x3))) {
        // b10 @0x1001a8
        if (((t17 & 0x3) != 0x1)) {
          t3 = (t3 + 0x1);
          continue;
        } else {
          // b11 @0x1001b0
          t18 = (*(uint8_t*)(((*(uint64_t*)(((uint64_t)(t6) + 0x8))) + ((uint64_t)((t17 - 0x1))))));
          t8 = (((uint32_t)(t18)) << 0x18);
          goto L_0x10020c;
        }
      }
    }
    // b12 @0x1001c8
    t19 = (*(uint64_t*)(((uint64_t)(t6) + 0x8)));
    if (((t17 & 0x3) != 0x3)) {
      // b14 @0x1001fc
      t23 = (*(uint16_t*)((t19 + ((uint64_t)((t17 - 0x2))))));
      t8 = (bswap32(((uint32_t)(t23))) & 0xffff0000);
    } else {
      // b13 @0x1001d8
      _cse0 = (t19 + ((uint64_t)((t17 - 0x3))));
      t20 = (*(uint8_t*)(_cse0));
      t21 = (*(uint8_t*)((_cse0 + 0x1)));
      t22 = (*(uint8_t*)((_cse0 + 0x2)));
      t8 = (((((uint32_t)(t20)) << 0x18) | (((uint32_t)(t21)) << 0x10)) | (((uint32_t)(t22)) << 0x8));
    }
L_0x10020c:
    // b15 @0x10020c
    vm_io_store(0x63, ((uint64_t)(((uint32_t)((((uint64_t)(t7)) >> 0x2))))), ((uint64_t)(t8)), t2);
    t0 = t1 = t2 = 0x0; /* t0, t1, t2: never set up on this edge */
    t3 = (t3 + 0x1);
    continue;
  }
  while (true) {
L_0x12894c:
    // b19 @0x12894c
    if ((t11 == t10)) {
      // b22 @0x128b64
      var_4 = 0x1;
      vm_alloc(t9);
      // b21 @0x128990
      _cse1 = (__entry_vloc + 0x8);
      (*(uint32_t*)(_cse1)) = var_4;
      t27 = vm_io_len(0x63);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse1)))) << 0x2)))) = (((uint32_t)(t27)) * 0x4);
      var_4 = 0x1;
      vm_alloc(t27);
      // b23 @0x128fd4
      _cse2 = (__entry_vloc + 0xc);
      (*(uint32_t*)(_cse2)) = var_4;
      t28 = vm_io_len(0x63);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse2)))) << 0x2)))) = ((uint32_t)(t28));
      var_4 = 0x1;
      return t28;
    }
    // b20 @0x128954
    t26 = vm_io_load(0x63, ((uint64_t)(t10)));
    _cse3 = ((uint32_t)(/*undef*/0x0));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse3 + _cse3))) << 0x2)))) = ((uint32_t)(t26));
    t9 = t26;
    t10 = (((uint32_t)(/*undef*/0x0)) + 0x1);
    t11 = 0x0; /* t11: never set up on this edge */
    continue;
  }
}
