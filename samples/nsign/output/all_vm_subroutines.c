// ==================== vm_main (0x100094) ====================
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


// ==================== vm_alloc (0x100354) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
extern const uint64_t __entry_vloc;

uint64_t vm_alloc(uint64_t arg1) {
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x100354
  t0 = (*(uint32_t*)(__entry_vloc));
  t1 = var_0;
  var_0 = t0;
  (*(uint32_t*)(__entry_vloc)) = (t1 + t0);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = 0x0;
  return arg1;
}


// ==================== vm_sub_100f38 (0x100f38) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1030c4(); // 0x1030c4
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;
extern const uint64_t __entry_vsp;

void vm_sub_100f38(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint64_t t0, t3, t6, t9, t10, t12, t13, t16, t17, t18, t19, t20;
  uint64_t t21, t22, t23;
  uint32_t t1, t2, t4, t5, t8, t11, t14, t15, _cse0;
  uint32_t* t7;

  // b0 @0x100f38
  t9 = vm_io_len(0x63, arg2, arg3, arg4);
  t0 = t9;
  t1 = 0x0;
  t2 = ((uint32_t)(t9));
  while (true) {
    // b2 @0x100fa8
    if ((t2 == t1)) {
      // b4 @0x101e88
      t11 = (*(uint32_t*)(__entry_vloc));
      vm_enter_frame(t0);
      var_4 = t11;
      vm_sub_1030c4();
      // b6 @0x10c658
      t12 = vm_io_len(0x63);
      t3 = t12;
      t4 = 0x0;
      t5 = ((uint32_t)(t12));
L_0x10c6c8:
      // b7 @0x10c6c8
      if ((t5 == t4)) {
        // b9 @0x11544c
        if (((!((0x4 <= var_4))) == 0x0)) {
          // b13 @0x117674
          if (((!((var_4 <= 0x4))) == 0x0)) {
            // b5 @0x10326c
            vm_leave_frame(t3);
            return;
          } else {
            t7 = &var_4;
          }
          goto L_0x117704;
        } else {
          // b10 @0x1154e4
          t14 = var_4;
          var_4 = t14;
          vm_loop_push(((uint64_t)((0x4 - t14))));
          t6 = 0x0; /* t6: never set up on this edge */
          goto L_0x115584;
        }
      }
      // b8 @0x10c6d0
      t13 = vm_io_load(0x63, ((uint64_t)(t4)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t4))) << 0x2)))) = ((uint32_t)(t13));
      t3 = t13;
      t4 = (t4 + 0x1);
      t5 = 0x0; /* t5: never set up on this edge */
      goto L_0x10c6c8;
    } else {
      // b3 @0x100fb0
      t10 = vm_io_load(0x63, ((uint64_t)(t1)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t1))) << 0x2)))) = ((uint32_t)(t10));
      t0 = t10;
      t1 = (t1 + 0x1);
      t2 = 0x0; /* t2: never set up on this edge */
      continue;
    }
  }
  do {
L_0x115584:
    // b11 @0x115584
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2)))) = 0x0;
    t15 = var_4;
    t16 = vm_loop_dec(t6);
    var_4 = (t15 + 0x1);
    if (((uint32_t)(t16))) {
      t6 = t16;
    }
  } while (((uint32_t)(t16)));
  // b12 @0x115638
  t7 = __entry_vsp;
L_0x117704:
  // b14 @0x117704
  (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = 0x4;
  (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = 0x0;
  // b15 @0x11776c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t8 = 0x0;
  while (true) {
    // b16 @0x1177d4
    _cse0 = ((uint32_t)(/*undef*/0x0));
    if (((_cse0 + _cse0) <= (_cse0 + t8))) {
      // b18 @0x11d34c
      (*(uint32_t*)(__entry_vloc)) = 0x10;
      (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = 0x1;
      (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = 0x0;
      // b19 @0x11d430
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b20 @0x11d498
      return;
    } else {
      // b17 @0x1177e0
      vm_io_store(0x63, ((uint64_t)(t8)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))))));
      t8 = (t8 + 0x1);
      continue;
    }
  }
}


// ==================== vm_sub_101f80 (0x101f80) ====================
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


// ==================== vm_sub_1021c4 (0x1021c4) ====================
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


// ==================== vm_sub_102780 (0x102780) ====================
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


// ==================== vm_sub_1030c4 (0x1030c4) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_leave_frame(); // 0x90000070

void vm_sub_1030c4(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t _cse0;

  // b0 @0x1030c4
  _cse0 = (var_0 / 0x4);
  var_0 = (_cse0 + ((uint32_t)((!(((var_0 - (_cse0 * 0x4)) <= 0x0))))));
  vm_leave_frame(arg1, arg2, arg3, arg4);
  return;
}


// ==================== vm_sub_103408 (0x103408) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_103430(); // 0x103430
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070

void vm_sub_103408(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0;

  // b0 @0x103408
  vm_enter_frame(arg1, arg2, arg3, arg4);
  vm_sub_103430();
  // b2 @0x110930
  t0 = var_0;
  var_0 = starg_4;
  starg_4 = t0;
  vm_enter_frame();
  vm_sub_103430();
  // b1 @0x103280
  vm_leave_frame();
  return;
}


// ==================== vm_sub_103430 (0x103430) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_leave_frame(); // 0x90000070

void vm_sub_103430(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t _cse0, _cse1;

  // b0 @0x103430
  _cse0 = (0x18 & 0x1f);
  _cse1 = (0x8 & 0x1f);
  var_0 = ((((var_0 >> _cse0) | ((var_0 & 0xff0000) >> _cse1)) | ((var_0 & 0xff00) << _cse1)) | ((var_0 & 0xff) << _cse0));
  vm_leave_frame(arg1, arg2, arg3, arg4);
  return;
}


// ==================== vm_sub_104948 (0x104948) ====================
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


// ==================== vm_sub_1089a4 (0x1089a4) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_1089a4(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t t0, t1, t2, t3, t6, t9, t12, t15, t18, t19, t20, t21;
  uint32_t t22, t23, t24, t25, t26, t27, t28, t29, t32, t35, t36, t37;
  uint32_t t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t50, t51;
  uint32_t t52, t53, t54, t55, t56, t57, t58, t60, t61, t62, t63, t64;
  uint32_t t65, t66, t67, t68, t70, t71, t72, t73, t74, t75, t77, t85;
  uint32_t t86, t87, t88, t89, t97, t98, t99, t100, t101, t109, t110, t111;
  uint32_t t112, t113, t128, t129, t130, t131, t146, t147, t148, t149, t150, t158;
  uint32_t t159, t160, t161, t162, t170, t171, t172, t173, t174, t182, t183, t184;
  uint32_t t192, t193, t194, t195, t203, t204, t205, t206, t214, t215, t216, t217;
  uint32_t _cse2, _cse5, _cse4, _cse6, _cse3, _cse7, _cse8, _cse11, _cse14, _cse13, _cse15, _cse12;
  uint32_t _cse16, _cse17, _cse20, _cse23, _cse22, _cse24, _cse21, _cse25, _cse26, _cse29, _cse28, _cse30;
  uint32_t _cse27, _cse31, _cse32, _cse35, _cse38, _cse37, _cse39, _cse36, _cse40, _cse41, _cse44, _cse47;
  uint32_t _cse46, _cse48, _cse45, _cse49, _cse50, _cse53, _cse56, _cse55, _cse57, _cse54, _cse58, _cse59;
  uint32_t _cse62, _cse61, _cse63, _cse60, _cse64, _cse65, _cse68, _cse71, _cse70, _cse72, _cse69, _cse73;
  uint32_t _cse74, _cse77, _cse80, _cse79, _cse81, _cse78, _cse82, _cse83, _cse86, _cse89, _cse88, _cse90;
  uint32_t _cse87, _cse91, _cse92, _cse95, _cse98, _cse101, _cse107, _cse106, _cse108, _cse105, _cse109, _cse115;
  uint32_t _cse114, _cse116, _cse113, _cse117, _cse123, _cse122, _cse124, _cse121, _cse125, _cse131, _cse130, _cse132;
  uint32_t _cse129, _cse133, _cse139, _cse138, _cse140, _cse137, _cse141;
  uint64_t t4, t7, t10, t13, t16, t30, t31, t33, t34, t39, t49, t59;
  uint64_t t69, t76, t78, t79, t80, t81, t82, t83, t84, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t102, t103, t104, t105, t106, t107, t108, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142;
  uint64_t t143, t144, t145, t151, t152, t153, t154, t155, t156, t157, t163, t164;
  uint64_t t165, t166, t167, t168, t169, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t185, t186, t187, t188, t189, t190, t191, t196, t197, t198, t199, t200;
  uint64_t t201, t202, t207, t208, t209, t210, t211, t212, t213, t218, t219, t220;
  uint64_t t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, _cse1, _cse0, _cse10, _cse9, _cse19, _cse18;
  uint64_t _cse34, _cse33, _cse43, _cse42, _cse52, _cse51, _cse67, _cse66, _cse76, _cse75, _cse85, _cse84;
  uint64_t _cse94, _cse93, _cse97, _cse96, _cse100, _cse99, _cse102, _cse103, _cse104, _cse110, _cse111, _cse112;
  uint64_t _cse118, _cse119, _cse120, _cse126, _cse127, _cse128, _cse134, _cse135, _cse136;
  uint32_t* t5, t8, t11, t14, t17;

  // b0 @0x1089a4
  t30 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t0 = 0x0;
  t1 = ((uint32_t)(t30));
  while (true) {
    // b2 @0x108a24
    if ((t1 == t0)) {
      // b4 @0x109860
      t32 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
      t33 = vm_io_len(0x63);
      var_4 = t32;
      t2 = 0x0;
      t3 = ((uint32_t)(t33));
      // b5 @0x109908
      if ((t3 != t2)) {
L_0x109910:
        // b6 @0x109910
        t34 = vm_io_load(0x63, ((uint64_t)(t2)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))) = ((uint32_t)(t34));
        t2 = (t2 + 0x1);
        t3 = 0x0; /* t3: never set up on this edge */
        // b5 @0x109908
        if ((t3 != t2)) {
          goto L_0x109910;
        }
      }
      // b7 @0x10b75c
      var_8 = 0x4;
      var_8 = (var_4 / 0x4);
      var_c = 0x10;
      var_c = (var_4 - ((var_4 / 0x10) * 0x10));
      if (((!((0x0 != (var_4 - ((var_4 / 0x10) * 0x10))))) == 0x0)) {
        // b14 @0x11460c
        t41 = var_c;
        var_c = t41;
        var_10 = t41;
        if (((!((0x1 != t41))) == 0x0)) {
          // b21 @0x116f3c
          t51 = var_c;
          var_c = t51;
          var_10 = t51;
          if (((!((0x2 != t51))) == 0x0)) {
            // b28 @0x1188ec
            t61 = var_c;
            var_c = t61;
            var_10 = t61;
            if (((!((0x3 != t61))) == 0x0)) {
              // b35 @0x11dddc
              t71 = var_c;
              var_c = t71;
              var_10 = t71;
              if (((!((0x4 != t71))) == 0x0)) {
                // b46 @0x120058
                t85 = var_c;
                var_c = t85;
                var_10 = t85;
                if (((!((0x5 != t85))) == 0x0)) {
                  // b55 @0x1210ec
                  t97 = var_c;
                  var_c = t97;
                  var_10 = t97;
                  if (((!((0x6 != t97))) == 0x0)) {
                    // b64 @0x1218a8
                    t109 = var_c;
                    var_c = t109;
                    var_10 = t109;
                    if (((!((0x7 != t109))) == 0x0)) {
                      // b77 @0x12215c
                      t128 = var_c;
                      var_c = t128;
                      var_10 = t128;
                      if (((!((0x8 != t128))) == 0x0)) {
                        // b90 @0x122a64
                        t146 = var_c;
                        var_c = t146;
                        var_10 = t146;
                        if (((!((0x9 != t146))) == 0x0)) {
                          // b99 @0x12326c
                          t158 = var_c;
                          var_c = t158;
                          var_10 = t158;
                          if (((!((0xa != t158))) == 0x0)) {
                            // b108 @0x123cd8
                            t170 = var_c;
                            var_c = t170;
                            var_10 = t170;
                            if (((!((0xb != t170))) == 0x0)) {
                              // b117 @0x124db4
                              t182 = var_c;
                              var_c = t182;
                              var_10 = t182;
                              if (((!((0xc != t182))) == 0x0)) {
                                // b126 @0x127094
                                t192 = var_c;
                                var_c = t192;
                                var_10 = t192;
                                if (((!((0xd != t192))) == 0x0)) {
                                  // b135 @0x1277a8
                                  t203 = var_c;
                                  var_c = t203;
                                  var_10 = t203;
                                  if (((!((0xe != t203))) == 0x0)) {
                                    // b144 @0x127fdc
                                    t214 = var_c;
                                    var_c = t214;
                                    var_10 = t214;
                                    if (((!((0xf != t214))) == 0x0)) {
                                      goto L_0x10b8d8;
                                    } else {
                                      // b145 @0x128068
                                      t215 = var_8;
                                      var_8 = t215;
                                      var_c = t215;
                                      _cse1 = (((uint64_t)(t215)) << 0x2);
                                      _cse0 = (__entry_vloc + _cse1);
                                      t216 = (*(uint32_t*)(_cse0));
                                      var_c = (_cse2 | 0x1);
                                      _cse2 = (t216 & 0xffffff00);
                                      var_c = t215;
                                      var_8 = var_c;
                                      (*(uint32_t*)(_cse0)) = var_c;
                                      t217 = var_4;
                                      _cse5 = (t217 + 0x1);
                                      _cse4 = (_cse5 / 0x4);
                                      _cse6 = (!(((_cse5 - (_cse4 * 0x4)) <= 0x0)));
                                      _cse3 = (_cse4 + _cse6);
                                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse3)) << 0x2)))) = _cse5;
                                      var_4 = _cse3;
                                      var_8 = 0x1;
                                      var_c = _cse3;
                                      // b146 @0x128480
                                      vm_io_leave_frame(0x63);
                                      vm_io_enter_frame(0x63);
                                      t29 = 0x0;
                                      // b147 @0x1284e8
                                      _cse7 = ((uint32_t)(/*undef*/0x0));
                                      if (((_cse7 + _cse7) > (_cse7 + t29))) {
L_0x1284f4:
                                        // b148 @0x1284f4
                                        vm_io_store(0x63, ((uint64_t)(t29)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t29))) << 0x2)))))));
                                        t29 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                        // b147 @0x1284e8
                                        _cse8 = ((uint32_t)(/*undef*/0x0));
                                        if (((_cse8 + _cse8) > (_cse8 + t29))) {
                                          goto L_0x1284f4;
                                        }
                                      }
                                      // b157 @0x128718
                                      var_8 = 0x0;
                                      // b158 @0x128768
                                      vm_io_leave_frame(0x63);
                                      vm_io_enter_frame(0x63);
                                      // b159 @0x1287d0
                                      return;
                                    }
                                  }
                                  // b136 @0x127838
                                  t204 = var_8;
                                  var_8 = t204;
                                  var_c = t204;
                                  _cse10 = (((uint64_t)(t204)) << 0x2);
                                  _cse9 = (__entry_vloc + _cse10);
                                  t205 = (*(uint32_t*)(_cse9));
                                  var_c = (_cse11 | 0x202);
                                  _cse11 = (t205 & 0xffff0000);
                                  var_c = t204;
                                  var_8 = var_c;
                                  (*(uint32_t*)(_cse9)) = var_c;
                                  t206 = var_4;
                                  _cse14 = (t206 + 0x2);
                                  _cse13 = (_cse14 / 0x4);
                                  _cse15 = (!(((_cse14 - (_cse13 * 0x4)) <= 0x0)));
                                  _cse12 = (_cse13 + _cse15);
                                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse12)) << 0x2)))) = _cse14;
                                  var_4 = _cse12;
                                  var_8 = 0x1;
                                  var_c = _cse12;
                                  // b137 @0x127c7c
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  t28 = 0x0;
                                  // b138 @0x127ce4
                                  _cse16 = ((uint32_t)(/*undef*/0x0));
                                  if (((_cse16 + _cse16) > (_cse16 + t28))) {
L_0x127cf0:
                                    // b139 @0x127cf0
                                    vm_io_store(0x63, ((uint64_t)(t28)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t28))) << 0x2)))))));
                                    t28 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                    // b138 @0x127ce4
                                    _cse17 = ((uint32_t)(/*undef*/0x0));
                                    if (((_cse17 + _cse17) > (_cse17 + t28))) {
                                      goto L_0x127cf0;
                                    }
                                  }
                                  // b153 @0x128620
                                  var_8 = 0x0;
                                  // b154 @0x128670
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  // b155 @0x1286d8
                                  return;
                                } else {
                                  // b127 @0x127124
                                  t193 = var_8;
                                  var_8 = t193;
                                  var_c = t193;
                                  _cse19 = (((uint64_t)(t193)) << 0x2);
                                  _cse18 = (__entry_vloc + _cse19);
                                  t194 = (*(uint32_t*)(_cse18));
                                  var_c = (_cse20 | 0x30303);
                                  _cse20 = (t194 & 0xff000000);
                                  var_c = t193;
                                  var_8 = var_c;
                                  (*(uint32_t*)(_cse18)) = var_c;
                                  t195 = var_4;
                                  _cse23 = (t195 + 0x3);
                                  _cse22 = (_cse23 / 0x4);
                                  _cse24 = (!(((_cse23 - (_cse22 * 0x4)) <= 0x0)));
                                  _cse21 = (_cse22 + _cse24);
                                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse21)) << 0x2)))) = _cse23;
                                  var_4 = _cse21;
                                  var_8 = 0x1;
                                  var_c = _cse21;
                                  // b128 @0x12756c
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  t27 = 0x0;
                                  // b129 @0x1275d4
                                  _cse25 = ((uint32_t)(/*undef*/0x0));
                                  if (((_cse25 + _cse25) > (_cse25 + t27))) {
L_0x1275e0:
                                    // b130 @0x1275e0
                                    vm_io_store(0x63, ((uint64_t)(t27)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t27))) << 0x2)))))));
                                    t27 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                    // b129 @0x1275d4
                                    _cse26 = ((uint32_t)(/*undef*/0x0));
                                    if (((_cse26 + _cse26) > (_cse26 + t27))) {
                                      goto L_0x1275e0;
                                    }
                                  }
                                  // b149 @0x128528
                                  var_8 = 0x0;
                                  // b150 @0x128578
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  // b151 @0x1285e0
                                  return;
                                }
                              }
                              // b118 @0x124e44
                              var_c = 0x4040404;
                              t183 = var_8;
                              var_c = t183;
                              var_8 = 0x4040404;
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(t183)) << 0x2)))) = 0x4040404;
                              t184 = var_4;
                              _cse29 = (t184 + 0x4);
                              _cse28 = (_cse29 / 0x4);
                              _cse30 = (!(((_cse29 - (_cse28 * 0x4)) <= 0x0)));
                              _cse27 = (_cse28 + _cse30);
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse27)) << 0x2)))) = _cse29;
                              var_4 = _cse27;
                              var_8 = 0x1;
                              var_c = _cse27;
                              // b119 @0x12519c
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              t26 = 0x0;
                              // b120 @0x125204
                              _cse31 = ((uint32_t)(/*undef*/0x0));
                              if (((_cse31 + _cse31) > (_cse31 + t26))) {
L_0x125210:
                                // b121 @0x125210
                                vm_io_store(0x63, ((uint64_t)(t26)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t26))) << 0x2)))))));
                                t26 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                // b120 @0x125204
                                _cse32 = ((uint32_t)(/*undef*/0x0));
                                if (((_cse32 + _cse32) > (_cse32 + t26))) {
                                  goto L_0x125210;
                                }
                              }
                              // b140 @0x127ee4
                              var_8 = 0x0;
                              // b141 @0x127f34
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              // b142 @0x127f9c
                              return;
                            } else {
                              // b109 @0x123d68
                              t171 = var_8;
                              var_8 = t171;
                              var_c = t171;
                              _cse34 = (((uint64_t)(t171)) << 0x2);
                              _cse33 = (__entry_vloc + _cse34);
                              t172 = (*(uint32_t*)(_cse33));
                              var_c = (_cse35 | 0x5);
                              _cse35 = (t172 & 0xffffff00);
                              (*(uint32_t*)(_cse33)) = var_c;
                              var_c = 0x5050505;
                              t173 = var_8;
                              var_c = t173;
                              var_8 = 0x5050505;
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)((t173 + 0x1))) << 0x2)))) = 0x5050505;
                              t174 = var_4;
                              _cse38 = (t174 + 0x5);
                              _cse37 = (_cse38 / 0x4);
                              _cse39 = (!(((_cse38 - (_cse37 * 0x4)) <= 0x0)));
                              _cse36 = (_cse37 + _cse39);
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse36)) << 0x2)))) = _cse38;
                              var_4 = _cse36;
                              var_8 = 0x1;
                              var_c = _cse36;
                              // b110 @0x124254
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              t25 = 0x0;
                              // b111 @0x1242bc
                              _cse40 = ((uint32_t)(/*undef*/0x0));
                              if (((_cse40 + _cse40) > (_cse40 + t25))) {
L_0x1242c8:
                                // b112 @0x1242c8
                                vm_io_store(0x63, ((uint64_t)(t25)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t25))) << 0x2)))))));
                                t25 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                // b111 @0x1242bc
                                _cse41 = ((uint32_t)(/*undef*/0x0));
                                if (((_cse41 + _cse41) > (_cse41 + t25))) {
                                  goto L_0x1242c8;
                                }
                              }
                              // b131 @0x127614
                              var_8 = 0x0;
                              // b132 @0x127664
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              // b133 @0x1276cc
                              return;
                            }
                          }
                          // b100 @0x1232fc
                          t159 = var_8;
                          var_8 = t159;
                          var_c = t159;
                          _cse43 = (((uint64_t)(t159)) << 0x2);
                          _cse42 = (__entry_vloc + _cse43);
                          t160 = (*(uint32_t*)(_cse42));
                          var_c = (_cse44 | 0x606);
                          _cse44 = (t160 & 0xffff0000);
                          (*(uint32_t*)(_cse42)) = var_c;
                          var_c = 0x6060606;
                          t161 = var_8;
                          var_c = t161;
                          var_8 = 0x6060606;
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)((t161 + 0x1))) << 0x2)))) = 0x6060606;
                          t162 = var_4;
                          _cse47 = (t162 + 0x6);
                          _cse46 = (_cse47 / 0x4);
                          _cse48 = (!(((_cse47 - (_cse46 * 0x4)) <= 0x0)));
                          _cse45 = (_cse46 + _cse48);
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse45)) << 0x2)))) = _cse47;
                          var_4 = _cse45;
                          var_8 = 0x1;
                          var_c = _cse45;
                          // b101 @0x1237e4
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          t24 = 0x0;
                          // b102 @0x12384c
                          _cse49 = ((uint32_t)(/*undef*/0x0));
                          if (((_cse49 + _cse49) > (_cse49 + t24))) {
L_0x123858:
                            // b103 @0x123858
                            vm_io_store(0x63, ((uint64_t)(t24)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t24))) << 0x2)))))));
                            t24 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                            // b102 @0x12384c
                            _cse50 = ((uint32_t)(/*undef*/0x0));
                            if (((_cse50 + _cse50) > (_cse50 + t24))) {
                              goto L_0x123858;
                            }
                          }
                          // b122 @0x125260
                          var_8 = 0x0;
                          // b123 @0x1252b0
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          // b124 @0x125318
                          return;
                        } else {
                          // b91 @0x122af4
                          t147 = var_8;
                          var_8 = t147;
                          var_c = t147;
                          _cse52 = (((uint64_t)(t147)) << 0x2);
                          _cse51 = (__entry_vloc + _cse52);
                          t148 = (*(uint32_t*)(_cse51));
                          var_c = (_cse53 | 0x70707);
                          _cse53 = (t148 & 0xff000000);
                          (*(uint32_t*)(_cse51)) = var_c;
                          var_c = 0x7070707;
                          t149 = var_8;
                          var_c = t149;
                          var_8 = 0x7070707;
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)((t149 + 0x1))) << 0x2)))) = 0x7070707;
                          t150 = var_4;
                          _cse56 = (t150 + 0x7);
                          _cse55 = (_cse56 / 0x4);
                          _cse57 = (!(((_cse56 - (_cse55 * 0x4)) <= 0x0)));
                          _cse54 = (_cse55 + _cse57);
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse54)) << 0x2)))) = _cse56;
                          var_4 = _cse54;
                          var_8 = 0x1;
                          var_c = _cse54;
                          // b92 @0x122fe0
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          t23 = 0x0;
                          // b93 @0x123048
                          _cse58 = ((uint32_t)(/*undef*/0x0));
                          if (((_cse58 + _cse58) > (_cse58 + t23))) {
L_0x123054:
                            // b94 @0x123054
                            vm_io_store(0x63, ((uint64_t)(t23)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t23))) << 0x2)))))));
                            t23 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                            // b93 @0x123048
                            _cse59 = ((uint32_t)(/*undef*/0x0));
                            if (((_cse59 + _cse59) > (_cse59 + t23))) {
                              goto L_0x123054;
                            }
                          }
                          // b113 @0x124b0c
                          var_8 = 0x0;
                          // b114 @0x124b5c
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          // b115 @0x124bc4
                          return;
                        }
                      }
                      // b78 @0x1221ec
                      var_c = 0x8080808;
                      var_10 = 0x8080808;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_8)) << 0x2)))) = 0x8080808;
                      t129 = var_c;
                      t130 = var_8;
                      var_c = t130;
                      var_8 = t129;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t130 + 0x1))) << 0x2)))) = t129;
                      t131 = var_4;
                      _cse62 = (t131 + 0x8);
                      _cse61 = (_cse62 / 0x4);
                      _cse63 = (!(((_cse62 - (_cse61 * 0x4)) <= 0x0)));
                      _cse60 = (_cse61 + _cse63);
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse60)) << 0x2)))) = _cse62;
                      var_4 = _cse60;
                      var_8 = 0x1;
                      var_c = _cse60;
                      // b79 @0x1225e4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      t22 = 0x0;
                      // b80 @0x12264c
                      _cse64 = ((uint32_t)(/*undef*/0x0));
                      if (((_cse64 + _cse64) > (_cse64 + t22))) {
L_0x122658:
                        // b81 @0x122658
                        vm_io_store(0x63, ((uint64_t)(t22)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t22))) << 0x2)))))));
                        t22 = (t22 + 0x1);
                        // b80 @0x12264c
                        _cse65 = ((uint32_t)(/*undef*/0x0));
                        if (((_cse65 + _cse65) > (_cse65 + t22))) {
                          goto L_0x122658;
                        }
                      }
                      // b104 @0x123a44
                      var_8 = 0x0;
                      // b105 @0x123a94
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      // b106 @0x123afc
                      return;
                    } else {
                      // b65 @0x121938
                      t110 = var_8;
                      var_8 = t110;
                      var_c = t110;
                      _cse67 = (((uint64_t)(t110)) << 0x2);
                      _cse66 = (__entry_vloc + _cse67);
                      t111 = (*(uint32_t*)(_cse66));
                      var_c = (_cse68 | 0x9);
                      _cse68 = (t111 & 0xffffff00);
                      (*(uint32_t*)(_cse66)) = var_c;
                      t112 = var_8;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t112 + 0x1))) << 0x2)))) = 0x9090909;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t112 + 0x2))) << 0x2)))) = 0x9090909;
                      t113 = var_4;
                      _cse71 = (t113 + 0x9);
                      _cse70 = (_cse71 / 0x4);
                      _cse72 = (!(((_cse71 - (_cse70 * 0x4)) <= 0x0)));
                      _cse69 = (_cse70 + _cse72);
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse69)) << 0x2)))) = _cse71;
                      var_4 = _cse69;
                      var_8 = 0x1;
                      var_c = _cse69;
                      // b66 @0x121ec4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      t21 = 0x0;
                      // b67 @0x121f2c
                      _cse73 = ((uint32_t)(/*undef*/0x0));
                      if (((_cse73 + _cse73) > (_cse73 + t21))) {
L_0x121f38:
                        // b68 @0x121f38
                        vm_io_store(0x63, ((uint64_t)(t21)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t21))) << 0x2)))))));
                        t21 = (t21 + 0x1);
                        // b67 @0x121f2c
                        _cse74 = ((uint32_t)(/*undef*/0x0));
                        if (((_cse74 + _cse74) > (_cse74 + t21))) {
                          goto L_0x121f38;
                        }
                      }
                      // b95 @0x123174
                      var_8 = 0x0;
                      // b96 @0x1231c4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      // b97 @0x12322c
                      return;
                    }
                  }
                  // b56 @0x12117c
                  t98 = var_8;
                  var_8 = t98;
                  var_c = t98;
                  _cse76 = (((uint64_t)(t98)) << 0x2);
                  _cse75 = (__entry_vloc + _cse76);
                  t99 = (*(uint32_t*)(_cse75));
                  var_c = (_cse77 | 0xa0a);
                  _cse77 = (t99 & 0xffff0000);
                  (*(uint32_t*)(_cse75)) = var_c;
                  t100 = var_8;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t100 + 0x1))) << 0x2)))) = 0xa0a0a0a;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t100 + 0x2))) << 0x2)))) = 0xa0a0a0a;
                  t101 = var_4;
                  _cse80 = (t101 + 0xa);
                  _cse79 = (_cse80 / 0x4);
                  _cse81 = (!(((_cse80 - (_cse79 * 0x4)) <= 0x0)));
                  _cse78 = (_cse79 + _cse81);
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse78)) << 0x2)))) = _cse80;
                  var_4 = _cse78;
                  var_8 = 0x1;
                  var_c = _cse78;
                  // b57 @0x121708
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  t20 = 0x0;
                  // b58 @0x121770
                  _cse82 = ((uint32_t)(/*undef*/0x0));
                  if (((_cse82 + _cse82) > (_cse82 + t20))) {
L_0x12177c:
                    // b59 @0x12177c
                    vm_io_store(0x63, ((uint64_t)(t20)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t20))) << 0x2)))))));
                    t20 = (t20 + 0x1);
                    // b58 @0x121770
                    _cse83 = ((uint32_t)(/*undef*/0x0));
                    if (((_cse83 + _cse83) > (_cse83 + t20))) {
                      goto L_0x12177c;
                    }
                  }
                  // b86 @0x12296c
                  var_8 = 0x0;
                  // b87 @0x1229bc
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  // b88 @0x122a24
                  return;
                } else {
                  // b47 @0x1200e8
                  t86 = var_8;
                  var_8 = t86;
                  var_c = t86;
                  _cse85 = (((uint64_t)(t86)) << 0x2);
                  _cse84 = (__entry_vloc + _cse85);
                  t87 = (*(uint32_t*)(_cse84));
                  var_c = (_cse86 | 0xb0b0b);
                  _cse86 = (t87 & 0xff000000);
                  (*(uint32_t*)(_cse84)) = var_c;
                  t88 = var_8;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t88 + 0x1))) << 0x2)))) = 0xb0b0b0b;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t88 + 0x2))) << 0x2)))) = 0xb0b0b0b;
                  t89 = var_4;
                  _cse89 = (t89 + 0xb);
                  _cse88 = (_cse89 / 0x4);
                  _cse90 = (!(((_cse89 - (_cse88 * 0x4)) <= 0x0)));
                  _cse87 = (_cse88 + _cse90);
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse87)) << 0x2)))) = _cse89;
                  var_4 = _cse87;
                  var_8 = 0x1;
                  var_c = _cse87;
                  // b48 @0x120678
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  t19 = 0x0;
                  // b49 @0x1206e0
                  _cse91 = ((uint32_t)(/*undef*/0x0));
                  if (((_cse91 + _cse91) > (_cse91 + t19))) {
L_0x1206ec:
                    // b50 @0x1206ec
                    vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
                    t19 = (t19 + 0x1);
                    // b49 @0x1206e0
                    _cse92 = ((uint32_t)(/*undef*/0x0));
                    if (((_cse92 + _cse92) > (_cse92 + t19))) {
                      goto L_0x1206ec;
                    }
                  }
                  // b73 @0x122064
                  var_8 = 0x0;
                  // b74 @0x1220b4
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  // b75 @0x12211c
                  return;
                }
              }
              // b36 @0x11de6c
              var_c = 0xc0c0c0c;
              var_10 = 0xc0c0c0c;
              var_14 = 0xc0c0c0c;
              var_14 = var_8;
              var_8 = 0xc0c0c0c;
              vm_loop_push(0x3);
              t16 = 0x0; /* t16: never set up on this edge */
              t17 = &var_14;
              goto L_0x11df20;
            } else {
              // b29 @0x11897c
              t62 = var_8;
              var_8 = t62;
              var_c = t62;
              _cse94 = (((uint64_t)(t62)) << 0x2);
              _cse93 = (__entry_vloc + _cse94);
              t63 = (*(uint32_t*)(_cse93));
              var_c = (_cse95 | 0xd);
              _cse95 = (t63 & 0xffffff00);
              (*(uint32_t*)(_cse93)) = var_c;
              t64 = var_8;
              vm_loop_push(0x3);
              var_8 = 0xd0d0d0d;
              var_c = 0xd0d0d0d;
              var_10 = 0xd0d0d0d;
              var_14 = (t64 + 0x1);
              t13 = 0x0; /* t13: never set up on this edge */
              t14 = &var_14;
              goto L_0x118bc4;
            }
          }
          // b22 @0x116fcc
          t52 = var_8;
          var_8 = t52;
          var_c = t52;
          _cse97 = (((uint64_t)(t52)) << 0x2);
          _cse96 = (__entry_vloc + _cse97);
          t53 = (*(uint32_t*)(_cse96));
          var_c = (_cse98 | 0xe0e);
          _cse98 = (t53 & 0xffff0000);
          (*(uint32_t*)(_cse96)) = var_c;
          t54 = var_8;
          vm_loop_push(0x3);
          var_8 = 0xe0e0e0e;
          var_c = 0xe0e0e0e;
          var_10 = 0xe0e0e0e;
          var_14 = (t54 + 0x1);
          t10 = 0x0; /* t10: never set up on this edge */
          t11 = &var_14;
          goto L_0x117210;
        } else {
          // b15 @0x1146a0
          t42 = var_8;
          var_8 = t42;
          var_c = t42;
          _cse100 = (((uint64_t)(t42)) << 0x2);
          _cse99 = (__entry_vloc + _cse100);
          t43 = (*(uint32_t*)(_cse99));
          var_c = (_cse101 | 0xf0f0f);
          _cse101 = (t43 & 0xff000000);
          (*(uint32_t*)(_cse99)) = var_c;
          t44 = var_8;
          vm_loop_push(0x3);
          var_8 = 0xf0f0f0f;
          var_c = 0xf0f0f0f;
          var_10 = 0xf0f0f0f;
          var_14 = (t44 + 0x1);
          t7 = 0x0; /* t7: never set up on this edge */
          t8 = &var_14;
          goto L_0x1148e8;
        }
      }
L_0x10b8d8:
      // b8 @0x10b8d8
      var_c = 0x10101010;
      var_10 = 0x10101010;
      var_14 = 0x10101010;
      var_18 = 0x10101010;
      var_18 = var_8;
      var_8 = 0x10101010;
      vm_loop_push(0x4);
      t4 = 0x0; /* t4: never set up on this edge */
      t5 = &var_18;
      goto L_0x10b9a4;
    } else {
      // b3 @0x108a2c
      t31 = vm_io_load(0x63, ((uint64_t)(t0)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t31));
      t0 = (t0 + 0x1);
      t1 = 0x0; /* t1: never set up on this edge */
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x1148e8:
    // b16 @0x1148e8
    t45 = (*t8);
    (*t8) = t45;
    _cse102 = ((uint64_t)(t8) - 0x4);
    (*(uint32_t*)(_cse102)) = t45;
    t46 = (*(uint32_t*)(_cse102));
    _cse103 = ((uint64_t)(t8) + 0x4);
    (*(uint32_t*)(_cse102)) = (*(uint32_t*)(_cse103));
    (*(uint32_t*)(_cse103)) = t46;
    t47 = (*(uint32_t*)(_cse102));
    (*(uint32_t*)(_cse102)) = (*t8);
    (*t8) = t47;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse102)))) << 0x2)))) = (*t8);
    t48 = (*(uint32_t*)(_cse103));
    t49 = vm_loop_dec(t7);
    (*(uint32_t*)(_cse103)) = (t48 + 0x1);
    if (((uint32_t)(t49))) {
      t7 = t49;
      t8 = ((uint64_t)(t8) + 0x4);
    }
  } while (((uint32_t)(t49)));
  // b17 @0x1149b0
  _cse104 = ((uint64_t)(t8) + 0x8);
  t50 = (*(uint32_t*)(_cse104));
  _cse107 = (t50 + 0xf);
  _cse106 = (_cse107 / 0x4);
  _cse108 = (!(((_cse107 - (_cse106 * 0x4)) <= 0x0)));
  _cse105 = (_cse106 + _cse108);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse105)) << 0x2)))) = _cse107;
  (*(uint32_t*)(_cse104)) = _cse105;
  (*(uint32_t*)(((uint64_t)(t8) + 0x4))) = 0x1;
  (*t8) = _cse105;
  // b18 @0x114c90
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t9 = 0x0;
  while (true) {
    // b19 @0x114cf8
    _cse109 = ((uint32_t)(/*undef*/0x0));
    if (((_cse109 + _cse109) <= (_cse109 + t9))) {
      // b51 @0x120ff4
      (*(uint32_t*)(((uint64_t)(t8) + 0x4))) = 0x0;
      // b52 @0x121044
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b53 @0x1210ac
      return;
    } else {
      // b20 @0x114d04
      vm_io_store(0x63, ((uint64_t)(t9)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t9))) << 0x2)))))));
      t9 = (t9 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x117210:
    // b23 @0x117210
    t55 = (*t11);
    (*t11) = t55;
    _cse110 = ((uint64_t)(t11) - 0x4);
    (*(uint32_t*)(_cse110)) = t55;
    t56 = (*(uint32_t*)(_cse110));
    _cse111 = ((uint64_t)(t11) + 0x4);
    (*(uint32_t*)(_cse110)) = (*(uint32_t*)(_cse111));
    (*(uint32_t*)(_cse111)) = t56;
    t57 = (*(uint32_t*)(_cse110));
    (*(uint32_t*)(_cse110)) = (*t11);
    (*t11) = t57;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse110)))) << 0x2)))) = (*t11);
    t58 = (*(uint32_t*)(_cse111));
    t59 = vm_loop_dec(t10);
    (*(uint32_t*)(_cse111)) = (t58 + 0x1);
    if (((uint32_t)(t59))) {
      t10 = t59;
      t11 = ((uint64_t)(t11) + 0x4);
    }
  } while (((uint32_t)(t59)));
  // b24 @0x1172d8
  _cse112 = ((uint64_t)(t11) + 0x8);
  t60 = (*(uint32_t*)(_cse112));
  _cse115 = (t60 + 0xe);
  _cse114 = (_cse115 / 0x4);
  _cse116 = (!(((_cse115 - (_cse114 * 0x4)) <= 0x0)));
  _cse113 = (_cse114 + _cse116);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse113)) << 0x2)))) = _cse115;
  (*(uint32_t*)(_cse112)) = _cse113;
  (*(uint32_t*)(((uint64_t)(t11) + 0x4))) = 0x1;
  (*t11) = _cse113;
  // b25 @0x1175b8
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t12 = 0x0;
  while (true) {
    // b26 @0x117620
    _cse117 = ((uint32_t)(/*undef*/0x0));
    if (((_cse117 + _cse117) <= (_cse117 + t12))) {
      // b60 @0x1217b0
      (*(uint32_t*)(((uint64_t)(t11) + 0x4))) = 0x0;
      // b61 @0x121800
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b62 @0x121868
      return;
    } else {
      // b27 @0x11762c
      vm_io_store(0x63, ((uint64_t)(t12)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t12))) << 0x2)))))));
      t12 = (t12 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x118bc4:
    // b30 @0x118bc4
    t65 = (*t14);
    (*t14) = t65;
    _cse118 = ((uint64_t)(t14) - 0x4);
    (*(uint32_t*)(_cse118)) = t65;
    t66 = (*(uint32_t*)(_cse118));
    _cse119 = ((uint64_t)(t14) + 0x4);
    (*(uint32_t*)(_cse118)) = (*(uint32_t*)(_cse119));
    (*(uint32_t*)(_cse119)) = t66;
    t67 = (*(uint32_t*)(_cse118));
    (*(uint32_t*)(_cse118)) = (*t14);
    (*t14) = t67;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse118)))) << 0x2)))) = (*t14);
    t68 = (*(uint32_t*)(_cse119));
    t69 = vm_loop_dec(t13);
    (*(uint32_t*)(_cse119)) = (t68 + 0x1);
    if (((uint32_t)(t69))) {
      t13 = t69;
      t14 = ((uint64_t)(t14) + 0x4);
    }
  } while (((uint32_t)(t69)));
  // b31 @0x118c8c
  _cse120 = ((uint64_t)(t14) + 0x8);
  t70 = (*(uint32_t*)(_cse120));
  _cse123 = (t70 + 0xd);
  _cse122 = (_cse123 / 0x4);
  _cse124 = (!(((_cse123 - (_cse122 * 0x4)) <= 0x0)));
  _cse121 = (_cse122 + _cse124);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse121)) << 0x2)))) = _cse123;
  (*(uint32_t*)(_cse120)) = _cse121;
  (*(uint32_t*)(((uint64_t)(t14) + 0x4))) = 0x1;
  (*t14) = _cse121;
  // b32 @0x118f6c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t15 = 0x0;
  while (true) {
    // b33 @0x118fd4
    _cse125 = ((uint32_t)(/*undef*/0x0));
    if (((_cse125 + _cse125) <= (_cse125 + t15))) {
      // b69 @0x121f6c
      (*(uint32_t*)(((uint64_t)(t14) + 0x4))) = 0x0;
      // b70 @0x121fbc
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b71 @0x122024
      return;
    } else {
      // b34 @0x118fe0
      vm_io_store(0x63, ((uint64_t)(t15)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t15))) << 0x2)))))));
      t15 = (t15 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x11df20:
    // b37 @0x11df20
    t72 = (*t17);
    (*t17) = t72;
    _cse126 = ((uint64_t)(t17) - 0x4);
    (*(uint32_t*)(_cse126)) = t72;
    t73 = (*(uint32_t*)(_cse126));
    _cse127 = ((uint64_t)(t17) + 0x4);
    (*(uint32_t*)(_cse126)) = (*(uint32_t*)(_cse127));
    (*(uint32_t*)(_cse127)) = t73;
    t74 = (*(uint32_t*)(_cse126));
    (*(uint32_t*)(_cse126)) = (*t17);
    (*t17) = t74;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse126)))) << 0x2)))) = (*t17);
    t75 = (*(uint32_t*)(_cse127));
    t76 = vm_loop_dec(t16);
    (*(uint32_t*)(_cse127)) = (t75 + 0x1);
    if (((uint32_t)(t76))) {
      t16 = t76;
      t17 = ((uint64_t)(t17) + 0x4);
    }
  } while (((uint32_t)(t76)));
  // b38 @0x11dfe8
  _cse128 = ((uint64_t)(t17) + 0x8);
  t77 = (*(uint32_t*)(_cse128));
  _cse131 = (t77 + 0xc);
  _cse130 = (_cse131 / 0x4);
  _cse132 = (!(((_cse131 - (_cse130 * 0x4)) <= 0x0)));
  _cse129 = (_cse130 + _cse132);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse129)) << 0x2)))) = _cse131;
  (*(uint32_t*)(_cse128)) = _cse129;
  (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x1;
  (*t17) = _cse129;
  // b39 @0x11e2c8
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t18 = 0x0;
  while (true) {
    // b40 @0x11e330
    _cse133 = ((uint32_t)(/*undef*/0x0));
    if (((_cse133 + _cse133) <= (_cse133 + t18))) {
      // b82 @0x122784
      (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x0;
      // b83 @0x1227d4
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b84 @0x12283c
      return;
    } else {
      // b41 @0x11e33c
      vm_io_store(0x63, ((uint64_t)(t18)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t18))) << 0x2)))))));
      t18 = (t18 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x10b9a4:
    // b9 @0x10b9a4
    t35 = (*t5);
    (*t5) = t35;
    _cse134 = ((uint64_t)(t5) - 0x4);
    (*(uint32_t*)(_cse134)) = t35;
    t36 = (*(uint32_t*)(_cse134));
    _cse135 = ((uint64_t)(t5) + 0x4);
    (*(uint32_t*)(_cse134)) = (*(uint32_t*)(_cse135));
    (*(uint32_t*)(_cse135)) = t36;
    t37 = (*(uint32_t*)(_cse134));
    (*(uint32_t*)(_cse134)) = (*t5);
    (*t5) = t37;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse134)))) << 0x2)))) = (*t5);
    t38 = (*(uint32_t*)(_cse135));
    t39 = vm_loop_dec(t4);
    (*(uint32_t*)(_cse135)) = (t38 + 0x1);
    if (((uint32_t)(t39))) {
      t4 = t39;
      t5 = ((uint64_t)(t5) + 0x4);
    }
  } while (((uint32_t)(t39)));
  // b10 @0x10ba6c
  _cse136 = ((uint64_t)(t5) + 0x8);
  t40 = (*(uint32_t*)(_cse136));
  _cse139 = (t40 + 0x10);
  _cse138 = (_cse139 / 0x4);
  _cse140 = (!(((_cse139 - (_cse138 * 0x4)) <= 0x0)));
  _cse137 = (_cse138 + _cse140);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse137)) << 0x2)))) = _cse139;
  (*(uint32_t*)(_cse136)) = _cse137;
  (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x1;
  (*t5) = _cse137;
  // b11 @0x10bd4c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b12 @0x10bdb4
    _cse141 = ((uint32_t)(/*undef*/0x0));
    if (((_cse141 + _cse141) <= (_cse141 + t6))) {
      // b42 @0x11fea8
      (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x0;
      // b43 @0x11fef8
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b44 @0x11ff60
      return;
    } else {
      // b13 @0x10bdc0
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      continue;
    }
  }
}


// ==================== vm_sub_109b20 (0x109b20) ====================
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


// ==================== vm_sub_10a080 (0x10a080) ====================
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


// ==================== vm_sub_10b13c (0x10b13c) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_109b20(); // 0x109b20
uint64_t vm_sub_11cbc8(); // 0x11cbc8
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_10b13c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint64_t t0, t13, t17, t18, t23, t24, t25, t26, t27, t28, t29, t32;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse10, _cse11, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse22, _cse23, _cse24, _cse25;
  uint32_t* t1;
  uint32_t t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t14;
  uint32_t t15, t16, t19, t20, t21, t22, t30, t31, t33, t34, t35, _cse6;
  uint32_t _cse7, _cse8, _cse9, _cse12, _cse13, _cse19, _cse20, _cse21, _cse27, _cse26, _cse28, _cse29;

  // b0 @0x10b13c
  vm_loop_push(0x4, arg2, arg3, arg4);
  var_4 = 0x0;
  var_8 = 0x0;
  var_c = 0x700;
  var_10 = 0x1;
  var_14 = 0x1ffdffff;
  var_18 = 0x2;
  var_1c = 0xffffffbe;
  var_20 = 0x3;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = &var_20;
  do {
    // b4 @0x10b244
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t1))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t1) + 0x4)));
    t13 = vm_loop_dec(t0);
    if (((uint32_t)(t13))) {
      t0 = t13;
      t1 = ((uint64_t)(t1) + 0x8);
    }
  } while (((uint32_t)(t13)));
  // b5 @0x10b29c
  t14 = (*(uint32_t*)(__entry_vloc));
  _cse0 = (__entry_vloc + 0x4);
  t15 = (*(uint32_t*)(_cse0));
  _cse1 = (__entry_vloc + 0x8);
  t16 = (*(uint32_t*)(_cse1));
  _cse2 = (__entry_vloc + 0xc);
  (*(uint32_t*)(_cse0)) = (*(uint32_t*)(_cse2));
  (*(uint32_t*)(__entry_vloc)) = t16;
  (*(uint32_t*)(_cse2)) = t15;
  (*(uint32_t*)(_cse1)) = t14;
  t17 = vm_io_len(0x63);
  t2 = 0x0;
  t3 = ((uint32_t)(t17));
  while (true) {
    // b6 @0x10b5cc
    if ((t3 == t2)) {
      // b45 @0x118258
      t43 = vm_io_len(0x63);
      t9 = 0x0;
      t10 = ((uint32_t)(t43));
      // b46 @0x1182cc
      if ((t10 != t9)) {
L_0x1182d4:
        // b47 @0x1182d4
        t44 = vm_io_load(0x63, ((uint64_t)(t9)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t9))) << 0x2)))) = ((uint32_t)(t44));
        t9 = (t9 + 0x1);
        t10 = 0x0; /* t10: never set up on this edge */
        // b46 @0x1182cc
        if ((t10 != t9)) {
          goto L_0x1182d4;
        }
      }
      // b49 @0x11ca48
      t45 = vm_io_len(0x63);
      t11 = 0x0;
      t12 = ((uint32_t)(t45));
      // b50 @0x11cabc
      if ((t12 != t11)) {
L_0x11cac4:
        // b51 @0x11cac4
        t46 = vm_io_load(0x63, ((uint64_t)(t11)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t11))) << 0x2)))) = ((uint32_t)(t46));
        t11 = (t11 + 0x1);
        t12 = 0x0; /* t12: never set up on this edge */
        // b50 @0x11cabc
        if ((t12 != t11)) {
          goto L_0x11cac4;
        }
      }
      // b53 @0x11dd20
      t47 = vm_io_len(0x63);
      vm_loop_push(((uint64_t)(((uint32_t)(t47)))));
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = 0x11;
      (*t1) = 0x0;
      goto L_0x115e08;
    } else {
      // b7 @0x10b5d4
      t18 = vm_io_load(0x63, ((uint64_t)(t2)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))) = ((uint32_t)(t18));
      t2 = (t2 + 0x1);
      t3 = 0x0; /* t3: never set up on this edge */
      continue;
    }
  }
  while (true) {
L_0x115e08:
    // b34 @0x115e08
    t33 = (*t1);
    (*t1) = t33;
    _cse3 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse3)) = t33;
    _cse4 = ((uint64_t)(t1) - 0x8);
    (*(uint32_t*)(_cse4)) = 0x8;
    t34 = (*(uint32_t*)(_cse4));
    _cse5 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse4)) = (*(uint32_t*)(_cse5));
    (*(uint32_t*)(_cse5)) = t34;
    (*(uint32_t*)(_cse3)) = (((*(uint32_t*)(_cse4)) - (((*(uint32_t*)(_cse4)) / (*(uint32_t*)(_cse5))) * (*(uint32_t*)(_cse5)))) + 0x40);
    (*(uint32_t*)(_cse4)) = 0x8;
    (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
    // b35 @0x115f58
    vm_io_leave_frame(0x63);
    vm_io_enter_frame(0x63);
    t7 = 0x0;
L_0x115fc0:
    // b36 @0x115fc0
    _cse6 = ((uint32_t)(/*undef*/0x0));
    if (((_cse6 + _cse6) <= (_cse6 + t7))) {
      // b52 @0x11cb9c
      vm_enter_frame();
      vm_sub_11cbc8();
      // b8 @0x10be08
      if (((!((((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(((uint64_t)(t1) + 0x4))))) << 0x2)))) >> 0x10) != (*(uint32_t*)(((uint64_t)(t1) - 0x4)))))) == 0x0)) {
        // b9 @0x10bf2c
        t19 = (*t1);
        _cse7 = (t19 + 0x1);
        (*t1) = _cse7;
        (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = ((_cse7 - ((_cse7 / 0x8) * 0x8)) + 0x40);
        (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
        (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
        // b10 @0x10c0a8
        vm_io_leave_frame(0x63);
        vm_io_enter_frame(0x63);
        t4 = 0x0;
        // b11 @0x10c110
        _cse8 = ((uint32_t)(/*undef*/0x0));
        if (((_cse8 + _cse8) > (_cse8 + t4))) {
L_0x10c11c:
          // b12 @0x10c11c
          vm_io_store(0x63, ((uint64_t)(t4)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t4))) << 0x2)))))));
          t4 = (t4 + 0x1);
          // b11 @0x10c110
          _cse9 = ((uint32_t)(/*undef*/0x0));
          if (((_cse9 + _cse9) > (_cse9 + t4))) {
            goto L_0x10c11c;
          }
        }
        // b48 @0x11845c
        vm_enter_frame();
        vm_sub_11cbc8();
        // b20 @0x110560
        if (((!((((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(((uint64_t)(t1) + 0x4))))) << 0x2)))) & 0xffff) != (*(uint32_t*)(((uint64_t)(t1) - 0x4)))))) == 0x0)) {
          // b33 @0x115d5c
          (*t1) = ((*t1) + 0x1);
          _cse10 = ((uint64_t)(t1) - 0x4);
          _cse11 = ((uint64_t)(t1) + 0x4);
          (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse11)) + 0x1);
          t31 = (*(uint32_t*)(_cse10));
          (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse11));
          (*(uint32_t*)(_cse11)) = t31;
          t32 = vm_loop_dec();
          if ((((uint32_t)(t32)) != 0x0)) {
            continue;
          }
        }
      }
      // b21 @0x11066c
      (*(uint32_t*)((__entry_vloc + 0x40))) = (*t1);
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = (((*(uint32_t*)((__entry_vloc + 0x44))) & 0xffff0000) >> 0x10);
      (*t1) = 0x40;
      (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x8;
      (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
      // b22 @0x110880
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t5 = 0x0;
      // b23 @0x1108e8
      _cse12 = ((uint32_t)(/*undef*/0x0));
      if (((_cse12 + _cse12) > (_cse12 + t5))) {
L_0x1108f4:
        // b24 @0x1108f4
        vm_io_store(0x63, ((uint64_t)(t5)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t5))) << 0x2)))))));
        t5 = (t5 + 0x1);
        // b23 @0x1108e8
        _cse13 = ((uint32_t)(/*undef*/0x0));
        if (((_cse13 + _cse13) > (_cse13 + t5))) {
          goto L_0x1108f4;
        }
      }
      // b38 @0x1164ec
      vm_enter_frame();
      vm_sub_11cbc8();
      // b2 @0x109a5c
      if (((!(((*t1) != (*(uint32_t*)(((uint64_t)(t1) + 0x4)))))) == 0x0)) {
        // b27 @0x114098
        if (((!((0x0 != ((*(uint32_t*)((__entry_vloc + 0x14))) & 0x1)))) == 0x0)) {
          // b44 @0x116bcc
          _cse14 = (__entry_vloc + 0x14);
          (*(uint32_t*)(_cse14)) = ((*(uint32_t*)(_cse14)) & 0xfffffffe);
        } else {
          t1 = ((uint64_t)(t1) + 0x8);
          goto L_0x1141bc;
        }
      }
      // b3 @0x109abc
      (*(uint32_t*)(((uint64_t)(t1) + 0x4))) = 0x0;
      (*t1) = 0x4;
      (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x4;
      vm_sub_109b20();
      // b13 @0x10d3b0
      if (((!(((*(uint32_t*)(((uint64_t)(t1) - 0x4))) != 0x0))) != 0x0)) {
        goto L_0x1141bc;
      } else {
        // b14 @0x10d3f8
        t20 = (*(uint32_t*)((__entry_vloc + 0x40)));
        (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = t20;
        if (((!(((!((0x0 != t20))) != 0x0))) == 0x0)) {
          // b15 @0x10d508
          (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x8;
        }
        // b16 @0x10d534
        _cse15 = ((uint64_t)(t1) - 0x4);
        t21 = (*(uint32_t*)(_cse15));
        (*(uint32_t*)(_cse15)) = t21;
        _cse16 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse16)) = t21;
        _cse17 = ((uint64_t)(t1) - 0xc);
        (*(uint32_t*)(_cse17)) = 0x8;
        t22 = (*(uint32_t*)(_cse17));
        _cse18 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
        (*(uint32_t*)(_cse18)) = t22;
        _cse19 = (0x8 - ((*(uint32_t*)(_cse17)) - (((*(uint32_t*)(_cse17)) / (*(uint32_t*)(_cse18))) * (*(uint32_t*)(_cse18)))));
        (*(uint32_t*)(_cse15)) = (((*(uint32_t*)(_cse15)) + (_cse19 - ((_cse19 / 0x8) * 0x8))) / 0x2);
        (*(uint32_t*)(_cse16)) = 0x11;
        // b17 @0x10d79c
        vm_io_leave_frame(0x63);
        vm_io_enter_frame(0x63);
        // b18 @0x10d804
        return;
      }
    } else {
      // b37 @0x115fcc
      vm_io_store(0x63, ((uint64_t)(t7)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t7))) << 0x2)))))));
      t7 = (t7 + 0x1);
      goto L_0x115fc0;
    }
  }
L_0x1141bc:
  // b28 @0x1141bc
  (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x3e;
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x8;
  (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x8;
  // b29 @0x114240
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b30 @0x1142a8
    _cse20 = ((uint32_t)(/*undef*/0x0));
    if (((_cse20 + _cse20) > (_cse20 + t6))) {
L_0x1142b4:
      // b31 @0x1142b4
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      // b30 @0x1142a8
      _cse21 = ((uint32_t)(/*undef*/0x0));
      if (((_cse21 + _cse21) > (_cse21 + t6))) {
        goto L_0x1142b4;
      }
    }
    // b32 @0x115b84
    vm_enter_frame();
    vm_sub_11cbc8();
    goto L_0x11137c;
  }
L_0x11137c:
  // b25 @0x11137c
  t30 = (*(uint32_t*)((__entry_vloc + 0x40)));
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = ((t30 / 0x2) + 0x11);
  (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = t30;
  if (((t30 - ((t30 / 0x2) * 0x2)) == 0x0)) {
    // b39 @0x116508
    _cse22 = ((uint64_t)(t1) - 0x10);
    (*(uint32_t*)(_cse22)) = 0x10;
    (*(uint32_t*)(_cse22)) = ((*(uint32_t*)(((uint64_t)(t1) - 0x4))) << ((*(uint32_t*)(_cse22)) & 0x1f));
    t8 = 0xffff;
  } else {
    // b26 @0x11155c
    (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = (*(uint32_t*)(((uint64_t)(t1) - 0x4)));
    t8 = 0xffff0000;
  }
  // b40 @0x116588
  _cse23 = ((uint64_t)(t1) - 0x14);
  (*(uint32_t*)(_cse23)) = t8;
  _cse24 = ((uint64_t)(t1) - 0x18);
  (*(uint32_t*)(_cse24)) = 0x11;
  _cse25 = ((uint64_t)(t1) - 0x1c);
  (*(uint32_t*)(_cse25)) = 0x2;
  _cse27 = ((*(uint32_t*)(((uint64_t)(t1) - 0xc))) / (*(uint32_t*)(_cse25)));
  _cse26 = ((*(uint32_t*)(_cse24)) + _cse27);
  t35 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse26)) << 0x2))));
  (*(uint32_t*)(_cse24)) = _cse26;
  (*(uint32_t*)(_cse25)) = t35;
  (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) & (*(uint32_t*)(_cse23)));
  (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) | (*(uint32_t*)(((uint64_t)(t1) - 0x10))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse24)))) << 0x2)))) = (*(uint32_t*)(_cse25));
  _cse28 = ((*(uint32_t*)((__entry_vloc + 0x40))) + 0x1);
  _cse29 = (0x8 - (_cse28 - ((_cse28 / 0x8) * 0x8)));
  (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = ((_cse28 + (_cse29 - ((_cse29 / 0x8) * 0x8))) / 0x2);
  (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = 0x11;
  // b41 @0x116b24
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  // b42 @0x116b8c
  return;
}


// ==================== vm_sub_10c518 (0x10c518) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1110a0(); // 0x1110a0
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_10c518(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint64_t t0, t6, _cse1, _cse0, _cse3, _cse5, _cse4, _cse8, _cse7, _cse11, _cse10, _cse13;
  uint64_t _cse12;
  uint32_t t1, t2, t3, t4, t5, t7, t8, t9, t10, t11, _cse2, _cse6;
  uint32_t _cse9;

  // b0 @0x10c518
  vm_loop_push(0x4, arg2, arg3, arg4);
  var_4 = 0x0;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b5 @0x10fc78
    var_8 = starg_4;
    _cse2 = (starg_4 + (var_4 * 0x4));
    _cse1 = (((uint64_t)(_cse2)) << 0x2);
    _cse0 = (__entry_vloc + _cse1);
    t7 = (*(uint32_t*)(_cse0));
    var_8 = t7;
    var_c = t7;
    var_10 = starg_4;
    _cse3 = (__entry_vloc + (((uint64_t)((_cse2 + 0x1))) << 0x2));
    t8 = (*(uint32_t*)(_cse3));
    var_10 = t8;
    t9 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse2 + 0x2))) << 0x2))));
    var_c = (t7 ^ (t8 ^ (t9 ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse2 + 0x3))) << 0x2)))))));
    var_10 = starg_4;
    t10 = (*(uint32_t*)(_cse0));
    var_10 = t10;
    var_10 = (t10 ^ (*(uint32_t*)(_cse3)));
    vm_sub_1110a0(t0);
    // b3 @0x10cec4
    _cse5 = (((uint64_t)((starg_4 + (var_4 * 0x4)))) << 0x2);
    _cse4 = (__entry_vloc + _cse5);
    t3 = (*(uint32_t*)(_cse4));
    (*(uint32_t*)(_cse4)) = (t3 ^ (var_c ^ var_10));
    var_10 = starg_4;
    _cse6 = (starg_4 + (var_4 * 0x4));
    var_10 = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse6 + 0x2))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse6 + 0x1))) << 0x2)))));
    vm_sub_1110a0();
    // b6 @0x110bdc
    _cse8 = (((uint64_t)(((starg_4 + (var_4 * 0x4)) + 0x1))) << 0x2);
    _cse7 = (__entry_vloc + _cse8);
    t11 = (*(uint32_t*)(_cse7));
    (*(uint32_t*)(_cse7)) = (t11 ^ (var_c ^ var_10));
    var_10 = starg_4;
    _cse9 = (starg_4 + (var_4 * 0x4));
    var_10 = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse9 + 0x3))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse9 + 0x2))) << 0x2)))));
    vm_sub_1110a0();
    // b2 @0x10a37c
    _cse11 = (((uint64_t)(((starg_4 + (var_4 * 0x4)) + 0x2))) << 0x2);
    _cse10 = (__entry_vloc + _cse11);
    t1 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (t1 ^ (var_c ^ var_10));
    var_10 = starg_4;
    t2 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((starg_4 + (var_4 * 0x4)) + 0x3))) << 0x2))));
    var_10 = t2;
    var_10 = (t2 ^ var_8);
    vm_sub_1110a0();
    // b4 @0x10f970
    _cse13 = (((uint64_t)(((starg_4 + (var_4 * 0x4)) + 0x3))) << 0x2);
    _cse12 = (__entry_vloc + _cse13);
    t4 = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = (t4 ^ (var_c ^ var_10));
    t5 = var_4;
    t6 = vm_loop_dec();
    var_4 = (t5 + 0x1);
    if (((uint32_t)(t6))) {
      t0 = t6;
    }
  } while (((uint32_t)(t6)));
  // b1 @0x104a04
  return t6;
}


// ==================== vm_sub_10d8f8 (0x10d8f8) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
extern const uint64_t __entry_vloc;

uint64_t vm_sub_10d8f8(uint64_t arg1) {
  uint32_t starg_4; // sp+4
  uint32_t var_4; // sp-4
  uint32_t t0, t1, t2, t3, t4, t5, t6, t7;
  uint64_t _cse1, _cse0, _cse3, _cse2, _cse5, _cse4, _cse7, _cse6;

  // b0 @0x10d8f8
  _cse1 = (((uint64_t)((starg_4 + 0x1))) << 0x2);
  _cse0 = (__entry_vloc + _cse1);
  var_4 = (*(uint32_t*)(_cse0));
  t0 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x5))) << 0x2))));
  (*(uint32_t*)(_cse0)) = t0;
  t1 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x9))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x5))) << 0x2)))) = t1;
  t2 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xd))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x9))) << 0x2)))) = t2;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xd))) << 0x2)))) = var_4;
  _cse3 = (((uint64_t)((starg_4 + 0x2))) << 0x2);
  _cse2 = (__entry_vloc + _cse3);
  var_4 = (*(uint32_t*)(_cse2));
  t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xa))) << 0x2))));
  (*(uint32_t*)(_cse2)) = t3;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xa))) << 0x2)))) = var_4;
  _cse5 = (((uint64_t)((starg_4 + 0x6))) << 0x2);
  _cse4 = (__entry_vloc + _cse5);
  var_4 = (*(uint32_t*)(_cse4));
  t4 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xe))) << 0x2))));
  (*(uint32_t*)(_cse4)) = t4;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xe))) << 0x2)))) = var_4;
  _cse7 = (((uint64_t)((starg_4 + 0x3))) << 0x2);
  _cse6 = (__entry_vloc + _cse7);
  var_4 = (*(uint32_t*)(_cse6));
  t5 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xf))) << 0x2))));
  (*(uint32_t*)(_cse6)) = t5;
  t6 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xb))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xf))) << 0x2)))) = t6;
  t7 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x7))) << 0x2))));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0xb))) << 0x2)))) = t7;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + 0x7))) << 0x2)))) = var_4;
  return arg1;
}


// ==================== vm_sub_10ec6c (0x10ec6c) ====================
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


// ==================== vm_sub_110b38 (0x110b38) ====================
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


// ==================== vm_sub_1110a0 (0x1110a0) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1110a0(uint64_t arg1) {
  uint32_t var_0; // sp+0
  uint32_t t0;

  // b0 @0x1110a0
  t0 = var_0;
  var_0 = t0;
  var_0 = (((t0 >> (0x7 & 0x1f)) & 0x1) * 0x1b);
  var_0 = (var_0 ^ ((t0 << (0x1 & 0x1f)) & 0xff));
  return arg1;
}


// ==================== vm_sub_111898 (0x111898) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_111898(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t6;
  uint32_t t1, t2, t3, t4, t5;

  // b0 @0x111898
  t1 = var_0;
  var_0 = t1;
  var_4 = t1;
  vm_loop_push(0x10, arg2, arg3, arg4);
  var_4 = (t1 * 0x10);
  var_8 = 0x0;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b2 @0x111968
    t2 = var_8;
    var_8 = t2;
    t3 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t2 + starg_4))) << 0x2))));
    t4 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((var_4 + t2) + 0x101))) << 0x2))));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((starg_4 + t2))) << 0x2)))) = (t3 ^ (t4 ^ 0x55));
    t5 = var_8;
    t6 = vm_loop_dec(t0);
    var_8 = (t5 + 0x1);
    if (((uint32_t)(t6))) {
      t0 = t6;
    }
  } while (((uint32_t)(t6)));
  // b1 @0x1049f0
  return t6;
}


// ==================== vm_sub_111db0 (0x111db0) ====================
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


// ==================== vm_rotr32 (0x11203c) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_leave_frame(); // 0x90000070

void vm_rotr32(uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x11203c
  t0 = starg_4;
  t1 = var_0;
  starg_4 = (t1 >> (t0 & 0x1f));
  var_0 = (0x20 - t0);
  vm_leave_frame(arg1, arg2, arg3, arg4);
  starg_4 = (starg_4 | (t1 << (var_0 & 0x1f)));
  return;
}


// ==================== vm_sub_112290 (0x112290) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_112290(uint64_t arg1) {
  uint32_t starg_4; // sp+4
  uint32_t var_0; // sp+0
  uint32_t t0, t1;

  // b0 @0x112290
  t0 = var_0;
  var_0 = t0;
  t1 = starg_4;
  starg_4 = (t0 >> ((0x8 - t1) & 0x1f));
  var_0 = t1;
  starg_4 = (starg_4 | ((t0 << (t1 & 0x1f)) & 0xff));
  return arg1;
}


// ==================== vm_sub_113fd4 (0x113fd4) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_10a080(); // 0x10a080
uint64_t vm_sub_10d8f8(); // 0x10d8f8
uint64_t vm_sub_10ec6c(); // 0x10ec6c
uint64_t vm_sub_1110a0(); // 0x1110a0
uint64_t vm_sub_111898(); // 0x111898
uint64_t vm_sub_111db0(); // 0x111db0
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_113fd4(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint64_t t0, t7, t9, t11, t12, t14, t22, t26, t28, t29, t31, t32;
  uint64_t t36, t47, t49, t57, t58, t59, _cse0, _cse1, _cse2, _cse3, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse38, _cse39, _cse42, _cse43, _cse44, _cse45, _cse47, _cse48;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse58, _cse59, _cse60;
  uint32_t t1, t2, t3, t4, t5, t6, t15, t16, t17, t18, t19, t20;
  uint32_t t21, t23, t24, t25, t27, t30, t33, t34, t35, t37, t38, t39;
  uint32_t t40, t41, t42, t43, t44, t45, t46, t48, t50, t51, t52, t53;
  uint32_t t54, t55, t56, _cse4, _cse32, _cse31, _cse37, _cse41, _cse40, _cse46, _cse50, _cse49;
  uint32_t _cse57, _cse56;
  uint32_t* t8, t10, t13;

  // b0 @0x113fd4
  t14 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t1 = 0x0;
  t2 = ((uint32_t)(t14));
  while (true) {
    // b12 @0x114054
    if ((t2 == t1)) {
      // b14 @0x11582c
      t27 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
      t28 = vm_io_len(0x63);
      var_4 = t27;
      t3 = 0x0;
      t4 = ((uint32_t)(t28));
      // b15 @0x1158d4
      if ((t4 != t3)) {
L_0x1158dc:
        // b16 @0x1158dc
        t29 = vm_io_load(0x63, ((uint64_t)(t3)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t3))) << 0x2)))) = ((uint32_t)(t29));
        t3 = (t3 + 0x1);
        t4 = 0x0; /* t4: never set up on this edge */
        // b15 @0x1158d4
        if ((t4 != t3)) {
          goto L_0x1158dc;
        }
      }
      // b17 @0x116ce0
      var_8 = 0x4;
      t30 = var_4;
      var_8 = (t30 / 0x4);
      t31 = vm_io_len(0x63);
      var_8 = (var_8 + ((uint32_t)((!(((t30 - (var_8 * 0x4)) <= 0x0))))));
      t5 = 0x0;
      t6 = ((uint32_t)(t31));
      goto L_0x116ef8;
    } else {
      // b13 @0x11405c
      t26 = vm_io_load(0x63, ((uint64_t)(t1)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t1))) << 0x2)))) = ((uint32_t)(t26));
      t1 = (t1 + 0x1);
      t2 = 0x0; /* t2: never set up on this edge */
      continue;
    }
  }
L_0x116ef8:
  // b18 @0x116ef8
  if ((t6 != t5)) {
    // b19 @0x116f00
    t32 = vm_io_load(0x63, ((uint64_t)(t5)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t5))) << 0x2)))) = ((uint32_t)(t32));
    t5 = (t5 + 0x1);
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x116ef8;
  }
  // b20 @0x119040
  vm_loop_push(0x4);
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = &var_8;
  do {
    // b21 @0x11908c
    t33 = (*t8);
    (*t8) = t33;
    _cse0 = ((uint64_t)(t8) - 0x4);
    (*(uint32_t*)(_cse0)) = t33;
    (*(uint32_t*)(_cse0)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse0)))) << 0x2))));
    t34 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = (*t8);
    (*t8) = t34;
    t35 = (*(uint32_t*)(_cse0));
    t36 = vm_loop_dec(t7);
    (*(uint32_t*)(_cse0)) = (t35 + 0x1);
    if (((uint32_t)(t36))) {
      t7 = t36;
      t8 = ((uint64_t)(t8) - 0x4);
    }
  } while (((uint32_t)(t36)));
  // b22 @0x11912c
  _cse1 = ((uint64_t)(t8) - 0x4);
  (*(uint32_t*)(_cse1)) = 0x202;
  _cse2 = ((uint64_t)(t8) + 0x10);
  (*(uint32_t*)(_cse1)) = (((*(uint32_t*)(_cse1)) + (*(uint32_t*)(_cse2))) - 0x1);
  _cse3 = ((uint64_t)(t8) - 0x8);
  (*(uint32_t*)(_cse3)) = 0x4;
  t37 = (*(uint32_t*)(_cse2));
  t38 = (*(uint32_t*)(_cse3));
  _cse4 = (t37 / t38);
  vm_loop_push(((uint64_t)(_cse4)));
  (*(uint32_t*)(((uint64_t)(t8) - 0x8))) = (_cse4 - 0x1);
  do {
    // b23 @0x1192dc
    _cse5 = ((uint64_t)(t8) - 0x8);
    t39 = (*(uint32_t*)(_cse5));
    (*(uint32_t*)(_cse5)) = t39;
    _cse6 = ((uint64_t)(t8) - 0xc);
    (*(uint32_t*)(_cse6)) = t39;
    t40 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse6)))) << 0x2))));
    vm_loop_push(0x4);
    (*(uint32_t*)(_cse6)) = t40;
    (*(uint32_t*)(((uint64_t)(t8) - 0x10))) = 0xff;
    (*(uint32_t*)(((uint64_t)(t8) - 0x14))) = 0x0;
    t9 = 0x0; /* t9: never set up on this edge */
    do {
      // b24 @0x1193a0
      _cse7 = ((uint64_t)(t8) - 0x18);
      _cse8 = ((uint64_t)(t8) - 0x10);
      (*(uint32_t*)(_cse7)) = (*(uint32_t*)(_cse8));
      (*(uint32_t*)(_cse7)) = ((*(uint32_t*)(_cse7)) & (*(uint32_t*)(((uint64_t)(t8) - 0xc))));
      _cse9 = ((uint64_t)(t8) - 0x1c);
      _cse10 = ((uint64_t)(t8) - 0x14);
      (*(uint32_t*)(_cse9)) = ((*(uint32_t*)(_cse10)) * 0x8);
      t41 = (*(uint32_t*)(_cse9));
      (*(uint32_t*)(_cse9)) = (*(uint32_t*)(_cse7));
      (*(uint32_t*)(_cse7)) = t41;
      (*(uint32_t*)(_cse7)) = ((*(uint32_t*)(_cse9)) >> ((*(uint32_t*)(_cse7)) & 0x1f));
      _cse11 = ((uint64_t)(t8) - 0x4);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse11)))) << 0x2)))) = (*(uint32_t*)(_cse7));
      t42 = (*(uint32_t*)(_cse10));
      (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse11));
      (*(uint32_t*)(_cse11)) = t42;
      (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) - 0x1);
      t43 = (*(uint32_t*)(_cse10));
      (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse11));
      (*(uint32_t*)(_cse11)) = t43;
      (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) + 0x1);
      t44 = (*(uint32_t*)(_cse10));
      (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse8));
      (*(uint32_t*)(_cse8)) = t44;
      (*(uint32_t*)(_cse7)) = 0x8;
      t45 = (*(uint32_t*)(_cse7));
      (*(uint32_t*)(_cse7)) = (*(uint32_t*)(_cse10));
      (*(uint32_t*)(_cse10)) = t45;
      (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse7)) << ((*(uint32_t*)(_cse10)) & 0x1f));
      t46 = (*(uint32_t*)(_cse10));
      (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse8));
      (*(uint32_t*)(_cse8)) = t46;
      t47 = vm_loop_dec(t9);
      if (((uint32_t)(t47))) {
        t9 = t47;
      }
    } while (((uint32_t)(t47)));
    // b25 @0x119680
    _cse12 = ((uint64_t)(t8) - 0x8);
    t48 = (*(uint32_t*)(_cse12));
    t49 = vm_loop_dec(t47);
    (*(uint32_t*)(_cse12)) = (t48 - 0x1);
  } while (((uint32_t)(t49)));
  // b26 @0x1196f8
  vm_loop_push(0x4);
  (*(uint32_t*)(((uint64_t)(t8) - 0x4))) = 0x200;
  t10 = ((uint64_t)(t8) - 0x4);
  do {
    // b27 @0x119780
    t50 = (*t10);
    _cse13 = ((uint64_t)(t10) + 0x4);
    (*t10) = (*(uint32_t*)(_cse13));
    (*(uint32_t*)(_cse13)) = t50;
    vm_loop_push(0x4);
    (*(uint32_t*)(((uint64_t)(t10) - 0x4))) = 0xff;
    (*(uint32_t*)(((uint64_t)(t10) - 0x8))) = 0x0;
    t11 = 0x0; /* t11: never set up on this edge */
    do {
      // b28 @0x119810
      _cse14 = ((uint64_t)(t10) - 0xc);
      _cse15 = ((uint64_t)(t10) - 0x4);
      (*(uint32_t*)(_cse14)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse14)) = ((*(uint32_t*)(_cse14)) & (*t10));
      _cse16 = ((uint64_t)(t10) - 0x10);
      _cse17 = ((uint64_t)(t10) - 0x8);
      (*(uint32_t*)(_cse16)) = ((*(uint32_t*)(_cse17)) * 0x8);
      t51 = (*(uint32_t*)(_cse16));
      _cse18 = ((uint64_t)(t10) - 0xc);
      (*(uint32_t*)(_cse16)) = (*(uint32_t*)(_cse18));
      (*(uint32_t*)(_cse18)) = t51;
      (*(uint32_t*)(_cse14)) = ((*(uint32_t*)(_cse16)) >> ((*(uint32_t*)(_cse18)) & 0x1f));
      _cse19 = ((uint64_t)(t10) + 0x4);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse19)))) << 0x2)))) = (*(uint32_t*)(_cse14));
      (*(uint32_t*)(_cse17)) = ((*(uint32_t*)(_cse17)) + 0x1);
      t52 = (*(uint32_t*)(_cse17));
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse19));
      (*(uint32_t*)(_cse19)) = t52;
      (*(uint32_t*)(_cse17)) = ((*(uint32_t*)(_cse17)) - 0x1);
      t53 = (*(uint32_t*)(_cse17));
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse19));
      (*(uint32_t*)(_cse19)) = t53;
      t54 = (*(uint32_t*)(_cse17));
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t54;
      (*(uint32_t*)(_cse14)) = 0x8;
      t55 = (*(uint32_t*)(_cse14));
      (*(uint32_t*)(_cse14)) = (*(uint32_t*)(_cse17));
      (*(uint32_t*)(_cse17)) = t55;
      (*(uint32_t*)(_cse17)) = ((*(uint32_t*)(_cse14)) << ((*(uint32_t*)(_cse17)) & 0x1f));
      t56 = (*(uint32_t*)(_cse17));
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t56;
      t57 = vm_loop_dec(t11);
      if (((uint32_t)(t57))) {
        t11 = t57;
      }
    } while (((uint32_t)(t57)));
    // b29 @0x119af0
    t58 = vm_loop_dec(t57);
    if (((uint32_t)(t58))) {
      t10 = ((uint64_t)(t10) + 0x4);
    }
  } while (((uint32_t)(t58)));
  // b30 @0x119b3c
  _cse20 = ((uint64_t)(t10) + 0x8);
  (*(uint32_t*)((__entry_vloc + 0x804))) = (*(uint32_t*)(_cse20));
  vm_loop_push(0xf0);
  (*(uint32_t*)(_cse20)) = 0x43;
  (*(uint32_t*)(((uint64_t)(t10) + 0x4))) = 0x101;
  (*t10) = 0xfc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4))) = 0x102;
  (*(uint32_t*)(((uint64_t)(t10) - 0x8))) = 0x36;
  (*(uint32_t*)(((uint64_t)(t10) - 0xc))) = 0x103;
  (*(uint32_t*)(((uint64_t)(t10) - 0x10))) = 0x88;
  (*(uint32_t*)(((uint64_t)(t10) - 0x14))) = 0x104;
  (*(uint32_t*)(((uint64_t)(t10) - 0x18))) = 0x4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1c))) = 0x105;
  (*(uint32_t*)(((uint64_t)(t10) - 0x20))) = 0xc8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x24))) = 0x106;
  (*(uint32_t*)(((uint64_t)(t10) - 0x28))) = 0xed;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2c))) = 0x107;
  (*(uint32_t*)(((uint64_t)(t10) - 0x30))) = 0x1b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x34))) = 0x108;
  (*(uint32_t*)(((uint64_t)(t10) - 0x38))) = 0x17;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3c))) = 0x109;
  (*(uint32_t*)(((uint64_t)(t10) - 0x40))) = 0xe5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x44))) = 0x10a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x48))) = 0xc8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4c))) = 0x10b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x50))) = 0xf6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x54))) = 0x10c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x58))) = 0x3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5c))) = 0x10d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x60))) = 0x0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x64))) = 0x10e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x68))) = 0x2f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6c))) = 0x10f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x70))) = 0x46;
  (*(uint32_t*)(((uint64_t)(t10) - 0x74))) = 0x110;
  (*(uint32_t*)(((uint64_t)(t10) - 0x78))) = 0x9e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x7c))) = 0x111;
  (*(uint32_t*)(((uint64_t)(t10) - 0x80))) = 0x8f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x84))) = 0x112;
  (*(uint32_t*)(((uint64_t)(t10) - 0x88))) = 0x7c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x8c))) = 0x113;
  (*(uint32_t*)(((uint64_t)(t10) - 0x90))) = 0xa2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x94))) = 0x114;
  (*(uint32_t*)(((uint64_t)(t10) - 0x98))) = 0xb2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x9c))) = 0x115;
  (*(uint32_t*)(((uint64_t)(t10) - 0xa0))) = 0x71;
  (*(uint32_t*)(((uint64_t)(t10) - 0xa4))) = 0x116;
  (*(uint32_t*)(((uint64_t)(t10) - 0xa8))) = 0x3e;
  (*(uint32_t*)(((uint64_t)(t10) - 0xac))) = 0x117;
  (*(uint32_t*)(((uint64_t)(t10) - 0xb0))) = 0x8;
  (*(uint32_t*)(((uint64_t)(t10) - 0xb4))) = 0x118;
  (*(uint32_t*)(((uint64_t)(t10) - 0xb8))) = 0x8c;
  (*(uint32_t*)(((uint64_t)(t10) - 0xbc))) = 0x119;
  (*(uint32_t*)(((uint64_t)(t10) - 0xc0))) = 0x3f;
  (*(uint32_t*)(((uint64_t)(t10) - 0xc4))) = 0x11a;
  (*(uint32_t*)(((uint64_t)(t10) - 0xc8))) = 0x18;
  (*(uint32_t*)(((uint64_t)(t10) - 0xcc))) = 0x11b;
  (*(uint32_t*)(((uint64_t)(t10) - 0xd0))) = 0x32;
  (*(uint32_t*)(((uint64_t)(t10) - 0xd4))) = 0x11c;
  (*(uint32_t*)(((uint64_t)(t10) - 0xd8))) = 0x4e;
  (*(uint32_t*)(((uint64_t)(t10) - 0xdc))) = 0x11d;
  (*(uint32_t*)(((uint64_t)(t10) - 0xe0))) = 0x1b;
  (*(uint32_t*)(((uint64_t)(t10) - 0xe4))) = 0x11e;
  (*(uint32_t*)(((uint64_t)(t10) - 0xe8))) = 0xc3;
  (*(uint32_t*)(((uint64_t)(t10) - 0xec))) = 0x11f;
  (*(uint32_t*)(((uint64_t)(t10) - 0xf0))) = 0x4;
  (*(uint32_t*)(((uint64_t)(t10) - 0xf4))) = 0x120;
  (*(uint32_t*)(((uint64_t)(t10) - 0xf8))) = 0x6d;
  (*(uint32_t*)(((uint64_t)(t10) - 0xfc))) = 0x121;
  (*(uint32_t*)(((uint64_t)(t10) - 0x100))) = 0x6c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x104))) = 0x122;
  (*(uint32_t*)(((uint64_t)(t10) - 0x108))) = 0xe7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x10c))) = 0x123;
  (*(uint32_t*)(((uint64_t)(t10) - 0x110))) = 0x27;
  (*(uint32_t*)(((uint64_t)(t10) - 0x114))) = 0x124;
  (*(uint32_t*)(((uint64_t)(t10) - 0x118))) = 0x3c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x11c))) = 0x125;
  (*(uint32_t*)(((uint64_t)(t10) - 0x120))) = 0xf1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x124))) = 0x126;
  (*(uint32_t*)(((uint64_t)(t10) - 0x128))) = 0x5f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x12c))) = 0x127;
  (*(uint32_t*)(((uint64_t)(t10) - 0x130))) = 0x69;
  (*(uint32_t*)(((uint64_t)(t10) - 0x134))) = 0x128;
  (*(uint32_t*)(((uint64_t)(t10) - 0x138))) = 0x7e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x13c))) = 0x129;
  (*(uint32_t*)(((uint64_t)(t10) - 0x140))) = 0x41;
  (*(uint32_t*)(((uint64_t)(t10) - 0x144))) = 0x12a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x148))) = 0xc2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x14c))) = 0x12b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x150))) = 0xca;
  (*(uint32_t*)(((uint64_t)(t10) - 0x154))) = 0x12c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x158))) = 0x28;
  (*(uint32_t*)(((uint64_t)(t10) - 0x15c))) = 0x12d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x160))) = 0x14;
  (*(uint32_t*)(((uint64_t)(t10) - 0x164))) = 0x12e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x168))) = 0xb8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x16c))) = 0x12f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x170))) = 0xd9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x174))) = 0x130;
  (*(uint32_t*)(((uint64_t)(t10) - 0x178))) = 0x61;
  (*(uint32_t*)(((uint64_t)(t10) - 0x17c))) = 0x131;
  (*(uint32_t*)(((uint64_t)(t10) - 0x180))) = 0xc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x184))) = 0x132;
  (*(uint32_t*)(((uint64_t)(t10) - 0x188))) = 0x29;
  (*(uint32_t*)(((uint64_t)(t10) - 0x18c))) = 0x133;
  (*(uint32_t*)(((uint64_t)(t10) - 0x190))) = 0xc6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x194))) = 0x134;
  (*(uint32_t*)(((uint64_t)(t10) - 0x198))) = 0x86;
  (*(uint32_t*)(((uint64_t)(t10) - 0x19c))) = 0x135;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1a0))) = 0x28;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1a4))) = 0x136;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1a8))) = 0x42;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1ac))) = 0x137;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1b0))) = 0x9b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1b4))) = 0x138;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1b8))) = 0x5f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1bc))) = 0x139;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1c0))) = 0x42;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1c4))) = 0x13a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1c8))) = 0xf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1cc))) = 0x13b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1d0))) = 0xfc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1d4))) = 0x13c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1d8))) = 0x44;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1dc))) = 0x13d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1e0))) = 0xc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1e4))) = 0x13e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1e8))) = 0x99;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1ec))) = 0x13f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1f0))) = 0xad;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1f4))) = 0x140;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1f8))) = 0xa4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x1fc))) = 0x141;
  (*(uint32_t*)(((uint64_t)(t10) - 0x200))) = 0x27;
  (*(uint32_t*)(((uint64_t)(t10) - 0x204))) = 0x142;
  (*(uint32_t*)(((uint64_t)(t10) - 0x208))) = 0xa6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x20c))) = 0x143;
  (*(uint32_t*)(((uint64_t)(t10) - 0x210))) = 0xa5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x214))) = 0x144;
  (*(uint32_t*)(((uint64_t)(t10) - 0x218))) = 0xcd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x21c))) = 0x145;
  (*(uint32_t*)(((uint64_t)(t10) - 0x220))) = 0x83;
  (*(uint32_t*)(((uint64_t)(t10) - 0x224))) = 0x146;
  (*(uint32_t*)(((uint64_t)(t10) - 0x228))) = 0xac;
  (*(uint32_t*)(((uint64_t)(t10) - 0x22c))) = 0x147;
  (*(uint32_t*)(((uint64_t)(t10) - 0x230))) = 0x99;
  (*(uint32_t*)(((uint64_t)(t10) - 0x234))) = 0x148;
  (*(uint32_t*)(((uint64_t)(t10) - 0x238))) = 0xe6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x23c))) = 0x149;
  (*(uint32_t*)(((uint64_t)(t10) - 0x240))) = 0x97;
  (*(uint32_t*)(((uint64_t)(t10) - 0x244))) = 0x14a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x248))) = 0x3b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x24c))) = 0x14b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x250))) = 0x6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x254))) = 0x14c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x258))) = 0x9b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x25c))) = 0x14d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x260))) = 0xd6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x264))) = 0x14e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x268))) = 0xd6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x26c))) = 0x14f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x270))) = 0x8a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x274))) = 0x150;
  (*(uint32_t*)(((uint64_t)(t10) - 0x278))) = 0xea;
  (*(uint32_t*)(((uint64_t)(t10) - 0x27c))) = 0x151;
  (*(uint32_t*)(((uint64_t)(t10) - 0x280))) = 0xe0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x284))) = 0x152;
  (*(uint32_t*)(((uint64_t)(t10) - 0x288))) = 0xc5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x28c))) = 0x153;
  (*(uint32_t*)(((uint64_t)(t10) - 0x290))) = 0x58;
  (*(uint32_t*)(((uint64_t)(t10) - 0x294))) = 0x154;
  (*(uint32_t*)(((uint64_t)(t10) - 0x298))) = 0x39;
  (*(uint32_t*)(((uint64_t)(t10) - 0x29c))) = 0x155;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2a0))) = 0x9d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2a4))) = 0x156;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2a8))) = 0xd2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2ac))) = 0x157;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2b0))) = 0x96;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2b4))) = 0x158;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2b8))) = 0x33;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2bc))) = 0x159;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2c0))) = 0x8a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2c4))) = 0x15a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2c8))) = 0x88;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2cc))) = 0x15b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2d0))) = 0x3f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2d4))) = 0x15c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2d8))) = 0x22;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2dc))) = 0x15d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2e0))) = 0xd3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2e4))) = 0x15e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2e8))) = 0x44;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2ec))) = 0x15f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2f0))) = 0xc7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2f4))) = 0x160;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2f8))) = 0xe4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x2fc))) = 0x161;
  (*(uint32_t*)(((uint64_t)(t10) - 0x300))) = 0xa5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x304))) = 0x162;
  (*(uint32_t*)(((uint64_t)(t10) - 0x308))) = 0xe9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x30c))) = 0x163;
  (*(uint32_t*)(((uint64_t)(t10) - 0x310))) = 0x50;
  (*(uint32_t*)(((uint64_t)(t10) - 0x314))) = 0x164;
  (*(uint32_t*)(((uint64_t)(t10) - 0x318))) = 0x7c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x31c))) = 0x165;
  (*(uint32_t*)(((uint64_t)(t10) - 0x320))) = 0x73;
  (*(uint32_t*)(((uint64_t)(t10) - 0x324))) = 0x166;
  (*(uint32_t*)(((uint64_t)(t10) - 0x328))) = 0x10;
  (*(uint32_t*)(((uint64_t)(t10) - 0x32c))) = 0x167;
  (*(uint32_t*)(((uint64_t)(t10) - 0x330))) = 0x9c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x334))) = 0x168;
  (*(uint32_t*)(((uint64_t)(t10) - 0x338))) = 0xcf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x33c))) = 0x169;
  (*(uint32_t*)(((uint64_t)(t10) - 0x340))) = 0xb1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x344))) = 0x16a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x348))) = 0x7e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x34c))) = 0x16b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x350))) = 0xcf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x354))) = 0x16c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x358))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x35c))) = 0x16d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x360))) = 0x32;
  (*(uint32_t*)(((uint64_t)(t10) - 0x364))) = 0x16e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x368))) = 0xfd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x36c))) = 0x16f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x370))) = 0x10;
  (*(uint32_t*)(((uint64_t)(t10) - 0x374))) = 0x170;
  (*(uint32_t*)(((uint64_t)(t10) - 0x378))) = 0xca;
  (*(uint32_t*)(((uint64_t)(t10) - 0x37c))) = 0x171;
  (*(uint32_t*)(((uint64_t)(t10) - 0x380))) = 0x65;
  (*(uint32_t*)(((uint64_t)(t10) - 0x384))) = 0x172;
  (*(uint32_t*)(((uint64_t)(t10) - 0x388))) = 0x7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x38c))) = 0x173;
  (*(uint32_t*)(((uint64_t)(t10) - 0x390))) = 0x36;
  (*(uint32_t*)(((uint64_t)(t10) - 0x394))) = 0x174;
  (*(uint32_t*)(((uint64_t)(t10) - 0x398))) = 0xa6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x39c))) = 0x175;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3a0))) = 0xad;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3a4))) = 0x176;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3a8))) = 0x80;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3ac))) = 0x177;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3b0))) = 0xf5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3b4))) = 0x178;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3b8))) = 0xc0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3bc))) = 0x179;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3c0))) = 0x72;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3c4))) = 0x17a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3c8))) = 0x5d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3cc))) = 0x17b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3d0))) = 0x9f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3d4))) = 0x17c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3d8))) = 0xb7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3dc))) = 0x17d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3e0))) = 0xf4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3e4))) = 0x17e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3e8))) = 0x4c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3ec))) = 0x17f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3f0))) = 0xd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3f4))) = 0x180;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3f8))) = 0xde;
  (*(uint32_t*)(((uint64_t)(t10) - 0x3fc))) = 0x181;
  (*(uint32_t*)(((uint64_t)(t10) - 0x400))) = 0x71;
  (*(uint32_t*)(((uint64_t)(t10) - 0x404))) = 0x182;
  (*(uint32_t*)(((uint64_t)(t10) - 0x408))) = 0x83;
  (*(uint32_t*)(((uint64_t)(t10) - 0x40c))) = 0x183;
  (*(uint32_t*)(((uint64_t)(t10) - 0x410))) = 0xc8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x414))) = 0x184;
  (*(uint32_t*)(((uint64_t)(t10) - 0x418))) = 0xf7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x41c))) = 0x185;
  (*(uint32_t*)(((uint64_t)(t10) - 0x420))) = 0x57;
  (*(uint32_t*)(((uint64_t)(t10) - 0x424))) = 0x186;
  (*(uint32_t*)(((uint64_t)(t10) - 0x428))) = 0xc6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x42c))) = 0x187;
  (*(uint32_t*)(((uint64_t)(t10) - 0x430))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x434))) = 0x188;
  (*(uint32_t*)(((uint64_t)(t10) - 0x438))) = 0x6d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x43c))) = 0x189;
  (*(uint32_t*)(((uint64_t)(t10) - 0x440))) = 0xb3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x444))) = 0x18a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x448))) = 0xed;
  (*(uint32_t*)(((uint64_t)(t10) - 0x44c))) = 0x18b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x450))) = 0x9b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x454))) = 0x18c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x458))) = 0x39;
  (*(uint32_t*)(((uint64_t)(t10) - 0x45c))) = 0x18d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x460))) = 0xd4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x464))) = 0x18e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x468))) = 0x45;
  (*(uint32_t*)(((uint64_t)(t10) - 0x46c))) = 0x18f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x470))) = 0xde;
  (*(uint32_t*)(((uint64_t)(t10) - 0x474))) = 0x190;
  (*(uint32_t*)(((uint64_t)(t10) - 0x478))) = 0x9a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x47c))) = 0x191;
  (*(uint32_t*)(((uint64_t)(t10) - 0x480))) = 0x69;
  (*(uint32_t*)(((uint64_t)(t10) - 0x484))) = 0x192;
  (*(uint32_t*)(((uint64_t)(t10) - 0x488))) = 0xcd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x48c))) = 0x193;
  (*(uint32_t*)(((uint64_t)(t10) - 0x490))) = 0xb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x494))) = 0x194;
  (*(uint32_t*)(((uint64_t)(t10) - 0x498))) = 0x69;
  (*(uint32_t*)(((uint64_t)(t10) - 0x49c))) = 0x195;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4a0))) = 0x91;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4a4))) = 0x196;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4a8))) = 0x18;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4ac))) = 0x197;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4b0))) = 0xab;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4b4))) = 0x198;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4b8))) = 0xfc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4bc))) = 0x199;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4c0))) = 0xb6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4c4))) = 0x19a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4c8))) = 0x10;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4cc))) = 0x19b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4d0))) = 0x61;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4d4))) = 0x19c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4d8))) = 0x1e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4dc))) = 0x19d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4e0))) = 0x17;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4e4))) = 0x19e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4e8))) = 0x9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4ec))) = 0x19f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4f0))) = 0x39;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4f4))) = 0x1a0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4f8))) = 0xe2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x4fc))) = 0x1a1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x500))) = 0x3b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x504))) = 0x1a2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x508))) = 0xd3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x50c))) = 0x1a3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x510))) = 0x7b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x514))) = 0x1a4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x518))) = 0x40;
  (*(uint32_t*)(((uint64_t)(t10) - 0x51c))) = 0x1a5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x520))) = 0x39;
  (*(uint32_t*)(((uint64_t)(t10) - 0x524))) = 0x1a6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x528))) = 0x40;
  (*(uint32_t*)(((uint64_t)(t10) - 0x52c))) = 0x1a7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x530))) = 0x2f;
  (*(uint32_t*)(((uint64_t)(t10) - 0x534))) = 0x1a8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x538))) = 0x78;
  (*(uint32_t*)(((uint64_t)(t10) - 0x53c))) = 0x1a9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x540))) = 0xdf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x544))) = 0x1aa;
  (*(uint32_t*)(((uint64_t)(t10) - 0x548))) = 0xf8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x54c))) = 0x1ab;
  (*(uint32_t*)(((uint64_t)(t10) - 0x550))) = 0xe1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x554))) = 0x1ac;
  (*(uint32_t*)(((uint64_t)(t10) - 0x558))) = 0x14;
  (*(uint32_t*)(((uint64_t)(t10) - 0x55c))) = 0x1ad;
  (*(uint32_t*)(((uint64_t)(t10) - 0x560))) = 0x5e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x564))) = 0x1ae;
  (*(uint32_t*)(((uint64_t)(t10) - 0x568))) = 0xe8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x56c))) = 0x1af;
  (*(uint32_t*)(((uint64_t)(t10) - 0x570))) = 0x6a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x574))) = 0x1b0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x578))) = 0x19;
  (*(uint32_t*)(((uint64_t)(t10) - 0x57c))) = 0x1b1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x580))) = 0x42;
  (*(uint32_t*)(((uint64_t)(t10) - 0x584))) = 0x1b2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x588))) = 0xb7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x58c))) = 0x1b3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x590))) = 0x7e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x594))) = 0x1b4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x598))) = 0x25;
  (*(uint32_t*)(((uint64_t)(t10) - 0x59c))) = 0x1b5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5a0))) = 0x86;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5a4))) = 0x1b6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5a8))) = 0xfa;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5ac))) = 0x1b7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5b0))) = 0x80;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5b4))) = 0x1b8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5b8))) = 0x8c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5bc))) = 0x1b9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5c0))) = 0x65;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5c4))) = 0x1ba;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5c8))) = 0xbf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5cc))) = 0x1bb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5d0))) = 0xb4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5d4))) = 0x1bc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5d8))) = 0xc7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5dc))) = 0x1bd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5e0))) = 0x27;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5e4))) = 0x1be;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5e8))) = 0xe3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5ec))) = 0x1bf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5f0))) = 0xd8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5f4))) = 0x1c0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5f8))) = 0x82;
  (*(uint32_t*)(((uint64_t)(t10) - 0x5fc))) = 0x1c1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x600))) = 0x75;
  (*(uint32_t*)(((uint64_t)(t10) - 0x604))) = 0x1c2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x608))) = 0x8e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x60c))) = 0x1c3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x610))) = 0x34;
  (*(uint32_t*)(((uint64_t)(t10) - 0x614))) = 0x1c4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x618))) = 0x97;
  (*(uint32_t*)(((uint64_t)(t10) - 0x61c))) = 0x1c5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x620))) = 0x19;
  (*(uint32_t*)(((uint64_t)(t10) - 0x624))) = 0x1c6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x628))) = 0x9b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x62c))) = 0x1c7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x630))) = 0x4e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x634))) = 0x1c8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x638))) = 0xba;
  (*(uint32_t*)(((uint64_t)(t10) - 0x63c))) = 0x1c9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x640))) = 0x93;
  (*(uint32_t*)(((uint64_t)(t10) - 0x644))) = 0x1ca;
  (*(uint32_t*)(((uint64_t)(t10) - 0x648))) = 0x36;
  (*(uint32_t*)(((uint64_t)(t10) - 0x64c))) = 0x1cb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x650))) = 0xfa;
  (*(uint32_t*)(((uint64_t)(t10) - 0x654))) = 0x1cc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x658))) = 0xfb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x65c))) = 0x1cd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x660))) = 0x98;
  (*(uint32_t*)(((uint64_t)(t10) - 0x664))) = 0x1ce;
  (*(uint32_t*)(((uint64_t)(t10) - 0x668))) = 0x8b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x66c))) = 0x1cf;
  (*(uint32_t*)(((uint64_t)(t10) - 0x670))) = 0xc5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x674))) = 0x1d0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x678))) = 0xfd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x67c))) = 0x1d1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x680))) = 0xff;
  (*(uint32_t*)(((uint64_t)(t10) - 0x684))) = 0x1d2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x688))) = 0xaa;
  (*(uint32_t*)(((uint64_t)(t10) - 0x68c))) = 0x1d3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x690))) = 0x1e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x694))) = 0x1d4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x698))) = 0x8d;
  (*(uint32_t*)(((uint64_t)(t10) - 0x69c))) = 0x1d5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6a0))) = 0x2c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6a4))) = 0x1d6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6a8))) = 0x5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6ac))) = 0x1d7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6b0))) = 0xcb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6b4))) = 0x1d8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6b8))) = 0x54;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6bc))) = 0x1d9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6c0))) = 0x1c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6c4))) = 0x1da;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6c8))) = 0xef;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6cc))) = 0x1db;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6d0))) = 0x2a;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6d4))) = 0x1dc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6d8))) = 0xc6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6dc))) = 0x1dd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6e0))) = 0x6e;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6e4))) = 0x1de;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6e8))) = 0x59;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6ec))) = 0x1df;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6f0))) = 0xa7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6f4))) = 0x1e0;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6f8))) = 0x20;
  (*(uint32_t*)(((uint64_t)(t10) - 0x6fc))) = 0x1e1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x700))) = 0x8b;
  (*(uint32_t*)(((uint64_t)(t10) - 0x704))) = 0x1e2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x708))) = 0x7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x70c))) = 0x1e3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x710))) = 0xe8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x714))) = 0x1e4;
  (*(uint32_t*)(((uint64_t)(t10) - 0x718))) = 0xe2;
  (*(uint32_t*)(((uint64_t)(t10) - 0x71c))) = 0x1e5;
  (*(uint32_t*)(((uint64_t)(t10) - 0x720))) = 0xc7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x724))) = 0x1e6;
  (*(uint32_t*)(((uint64_t)(t10) - 0x728))) = 0xc9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x72c))) = 0x1e7;
  (*(uint32_t*)(((uint64_t)(t10) - 0x730))) = 0xf3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x734))) = 0x1e8;
  (*(uint32_t*)(((uint64_t)(t10) - 0x738))) = 0xd;
  (*(uint32_t*)(((uint64_t)(t10) - 0x73c))) = 0x1e9;
  (*(uint32_t*)(((uint64_t)(t10) - 0x740))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t10) - 0x744))) = 0x1ea;
  (*(uint32_t*)(((uint64_t)(t10) - 0x748))) = 0xaa;
  (*(uint32_t*)(((uint64_t)(t10) - 0x74c))) = 0x1eb;
  (*(uint32_t*)(((uint64_t)(t10) - 0x750))) = 0x5c;
  (*(uint32_t*)(((uint64_t)(t10) - 0x754))) = 0x1ec;
  (*(uint32_t*)(((uint64_t)(t10) - 0x758))) = 0xa3;
  (*(uint32_t*)(((uint64_t)(t10) - 0x75c))) = 0x1ed;
  (*(uint32_t*)(((uint64_t)(t10) - 0x760))) = 0xcc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x764))) = 0x1ee;
  (*(uint32_t*)(((uint64_t)(t10) - 0x768))) = 0x74;
  (*(uint32_t*)(((uint64_t)(t10) - 0x76c))) = 0x1ef;
  (*(uint32_t*)(((uint64_t)(t10) - 0x770))) = 0xcc;
  (*(uint32_t*)(((uint64_t)(t10) - 0x774))) = 0x1f0;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = ((uint64_t)(t10) - 0x774);
  do {
    // b31 @0x11c8f8
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t13))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t13) + 0x4)));
    t59 = vm_loop_dec(t12);
    if (((uint32_t)(t59))) {
      t12 = t59;
      t13 = ((uint64_t)(t13) + 0x8);
    }
  } while (((uint32_t)(t59)));
  // b32 @0x11c950
  vm_loop_push(((uint64_t)(((*(uint32_t*)((__entry_vloc + 0x804))) / 0x10))));
  (*(uint32_t*)(((uint64_t)(t13) + 0x4))) = 0x202;
  vm_sub_10a080();
  // b9 @0x110b1c
  (*t13) = 0x0;
  vm_sub_111898();
  // b6 @0x10ec38
  (*(uint32_t*)(((uint64_t)(t13) - 0x4))) = 0xd;
  vm_sub_10ec6c();
  // b11 @0x111d38
  vm_loop_push(((uint64_t)((*(uint32_t*)(((uint64_t)(t13) - 0x4))))));
  (*t13) = ((*t13) + 0x1);
  vm_sub_111db0();
  // b2 @0x106944
  vm_sub_10d8f8();
  // b4 @0x10c4fc
  vm_loop_push(0x4);
  (*(uint32_t*)(((uint64_t)(t13) - 0x4))) = 0x0;
  t0 = 0x0; /* t0: never set up on this edge */
  do {
    // b8 @0x10fc78
    _cse21 = ((uint64_t)(t13) - 0x8);
    _cse22 = ((uint64_t)(t13) + 0x4);
    (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
    _cse23 = ((uint64_t)(t13) - 0x4);
    t23 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse21)) + ((*(uint32_t*)(_cse23)) * 0x4)))) << 0x2))));
    (*(uint32_t*)(_cse21)) = t23;
    (*(uint32_t*)(((uint64_t)(t13) - 0xc))) = t23;
    _cse24 = ((uint64_t)(t13) - 0x10);
    (*(uint32_t*)(_cse24)) = (*(uint32_t*)(_cse22));
    _cse25 = ((uint64_t)(t13) - 0x10);
    (*(uint32_t*)(_cse25)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse24)) + ((*(uint32_t*)(_cse23)) * 0x4)) + 0x1))) << 0x2))));
    _cse26 = ((uint64_t)(t13) - 0x14);
    (*(uint32_t*)(_cse26)) = (*(uint32_t*)(_cse22));
    (*(uint32_t*)(_cse26)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse26)) + ((*(uint32_t*)(_cse23)) * 0x4)) + 0x2))) << 0x2))));
    _cse27 = ((uint64_t)(t13) - 0x18);
    (*(uint32_t*)(_cse27)) = (*(uint32_t*)(_cse22));
    _cse28 = ((uint64_t)(t13) - 0xc);
    (*(uint32_t*)(_cse28)) = ((*(uint32_t*)(_cse28)) ^ ((*(uint32_t*)(_cse25)) ^ ((*(uint32_t*)(_cse26)) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse27)) + ((*(uint32_t*)(_cse23)) * 0x4)) + 0x3))) << 0x2)))))));
    (*(uint32_t*)(_cse25)) = (*(uint32_t*)(_cse22));
    (*(uint32_t*)(_cse25)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse25)) + ((*(uint32_t*)(_cse23)) * 0x4)))) << 0x2))));
    (*(uint32_t*)(_cse26)) = (*(uint32_t*)(_cse22));
    (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse26)) + ((*(uint32_t*)(_cse23)) * 0x4)) + 0x1))) << 0x2)))));
    vm_sub_1110a0(t0);
    // b5 @0x10cec4
    _cse29 = ((uint64_t)(t13) - 0x14);
    _cse30 = ((uint64_t)(t13) + 0x4);
    (*(uint32_t*)(_cse29)) = (*(uint32_t*)(_cse30));
    _cse33 = ((uint64_t)(t13) - 0x4);
    _cse32 = ((*(uint32_t*)(_cse33)) * 0x4);
    _cse31 = ((*(uint32_t*)(_cse29)) + _cse32);
    t17 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse31)) << 0x2))));
    (*(uint32_t*)(_cse29)) = _cse31;
    _cse34 = ((uint64_t)(t13) - 0x18);
    (*(uint32_t*)(_cse34)) = t17;
    _cse35 = ((uint64_t)(t13) - 0x1c);
    (*(uint32_t*)(_cse35)) = (*(uint32_t*)(((uint64_t)(t13) - 0xc)));
    _cse36 = ((uint64_t)(t13) - 0x10);
    (*(uint32_t*)(_cse34)) = ((*(uint32_t*)(_cse34)) ^ ((*(uint32_t*)(_cse35)) ^ (*(uint32_t*)(_cse36))));
    t18 = (*(uint32_t*)(_cse34));
    (*(uint32_t*)(_cse34)) = (*(uint32_t*)(_cse29));
    (*(uint32_t*)(_cse29)) = t18;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse34)))) << 0x2)))) = (*(uint32_t*)(_cse29));
    (*(uint32_t*)(_cse36)) = (*(uint32_t*)(_cse30));
    _cse37 = ((*(uint32_t*)(_cse36)) + ((*(uint32_t*)(_cse33)) * 0x4));
    (*(uint32_t*)(_cse36)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse37 + 0x2))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse37 + 0x1))) << 0x2)))));
    vm_sub_1110a0();
    // b10 @0x110bdc
    _cse38 = ((uint64_t)(t13) - 0x14);
    _cse39 = ((uint64_t)(t13) + 0x4);
    (*(uint32_t*)(_cse38)) = (*(uint32_t*)(_cse39));
    _cse42 = ((uint64_t)(t13) - 0x4);
    _cse41 = ((*(uint32_t*)(_cse38)) + ((*(uint32_t*)(_cse42)) * 0x4));
    _cse40 = (_cse41 + 0x1);
    t24 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse40)) << 0x2))));
    (*(uint32_t*)(_cse38)) = _cse40;
    _cse43 = ((uint64_t)(t13) - 0x18);
    (*(uint32_t*)(_cse43)) = t24;
    _cse44 = ((uint64_t)(t13) - 0x1c);
    (*(uint32_t*)(_cse44)) = (*(uint32_t*)(((uint64_t)(t13) - 0xc)));
    _cse45 = ((uint64_t)(t13) - 0x10);
    (*(uint32_t*)(_cse43)) = ((*(uint32_t*)(_cse43)) ^ ((*(uint32_t*)(_cse44)) ^ (*(uint32_t*)(_cse45))));
    t25 = (*(uint32_t*)(_cse43));
    (*(uint32_t*)(_cse43)) = (*(uint32_t*)(_cse38));
    (*(uint32_t*)(_cse38)) = t25;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse43)))) << 0x2)))) = (*(uint32_t*)(_cse38));
    (*(uint32_t*)(_cse45)) = (*(uint32_t*)(_cse39));
    _cse46 = ((*(uint32_t*)(_cse45)) + ((*(uint32_t*)(_cse42)) * 0x4));
    (*(uint32_t*)(_cse45)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse46 + 0x3))) << 0x2)))) ^ (*(uint32_t*)((__entry_vloc + (((uint64_t)((_cse46 + 0x2))) << 0x2)))));
    vm_sub_1110a0();
    // b3 @0x10a37c
    _cse47 = ((uint64_t)(t13) - 0x14);
    _cse48 = ((uint64_t)(t13) + 0x4);
    (*(uint32_t*)(_cse47)) = (*(uint32_t*)(_cse48));
    _cse51 = ((uint64_t)(t13) - 0x4);
    _cse50 = ((*(uint32_t*)(_cse47)) + ((*(uint32_t*)(_cse51)) * 0x4));
    _cse49 = (_cse50 + 0x2);
    t15 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse49)) << 0x2))));
    (*(uint32_t*)(_cse47)) = _cse49;
    _cse52 = ((uint64_t)(t13) - 0x18);
    (*(uint32_t*)(_cse52)) = t15;
    _cse53 = ((uint64_t)(t13) - 0x1c);
    (*(uint32_t*)(_cse53)) = (*(uint32_t*)(((uint64_t)(t13) - 0xc)));
    _cse54 = ((uint64_t)(t13) - 0x10);
    (*(uint32_t*)(_cse52)) = ((*(uint32_t*)(_cse52)) ^ ((*(uint32_t*)(_cse53)) ^ (*(uint32_t*)(_cse54))));
    t16 = (*(uint32_t*)(_cse52));
    (*(uint32_t*)(_cse52)) = (*(uint32_t*)(_cse47));
    (*(uint32_t*)(_cse47)) = t16;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse52)))) << 0x2)))) = (*(uint32_t*)(_cse47));
    (*(uint32_t*)(_cse54)) = (*(uint32_t*)(_cse48));
    (*(uint32_t*)(_cse54)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse54)) + ((*(uint32_t*)(_cse51)) * 0x4)) + 0x3))) << 0x2))));
    (*(uint32_t*)(_cse54)) = ((*(uint32_t*)(_cse54)) ^ (*(uint32_t*)(((uint64_t)(t13) - 0x8))));
    vm_sub_1110a0();
    // b7 @0x10f970
    _cse55 = ((uint64_t)(t13) - 0x14);
    (*(uint32_t*)(_cse55)) = (*(uint32_t*)(((uint64_t)(t13) + 0x4)));
    _cse58 = ((uint64_t)(t13) - 0x4);
    _cse57 = ((*(uint32_t*)(_cse55)) + ((*(uint32_t*)(_cse58)) * 0x4));
    _cse56 = (_cse57 + 0x3);
    t19 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse56)) << 0x2))));
    (*(uint32_t*)(_cse55)) = _cse56;
    _cse59 = ((uint64_t)(t13) - 0x18);
    (*(uint32_t*)(_cse59)) = t19;
    _cse60 = ((uint64_t)(t13) - 0x1c);
    (*(uint32_t*)(_cse60)) = (*(uint32_t*)(((uint64_t)(t13) - 0xc)));
    (*(uint32_t*)(_cse59)) = ((*(uint32_t*)(_cse59)) ^ ((*(uint32_t*)(_cse60)) ^ (*(uint32_t*)(((uint64_t)(t13) - 0x10)))));
    t20 = (*(uint32_t*)(_cse59));
    (*(uint32_t*)(_cse59)) = (*(uint32_t*)(_cse55));
    (*(uint32_t*)(_cse55)) = t20;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse59)))) << 0x2)))) = (*(uint32_t*)(_cse55));
    t21 = (*(uint32_t*)(_cse58));
    t22 = vm_loop_dec();
    (*(uint32_t*)(_cse58)) = (t21 + 0x1);
    if (((uint32_t)(t22))) {
      t0 = t22;
    }
  } while (((uint32_t)(t22)));
  // b1 @0x104a04
  return t22;
}


// ==================== vm_sub_11567c (0x11567c) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_rotr32(); // 0x11203c
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11567c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint32_t var_24; // sp-36
  uint32_t var_28; // sp-40
  uint32_t var_2c; // sp-44
  uint32_t var_30; // sp-48
  uint32_t var_34; // sp-52
  uint32_t var_38; // sp-56
  uint32_t var_3c; // sp-60
  uint32_t var_40; // sp-64
  uint32_t var_44; // sp-68
  uint32_t var_48; // sp-72
  uint32_t var_4c; // sp-76
  uint32_t var_50; // sp-80
  uint32_t var_54; // sp-84
  uint32_t var_58; // sp-88
  uint32_t var_5c; // sp-92
  uint32_t var_60; // sp-96
  uint32_t var_64; // sp-100
  uint32_t var_68; // sp-104
  uint32_t var_6c; // sp-108
  uint32_t var_70; // sp-112
  uint32_t var_74; // sp-116
  uint32_t var_78; // sp-120
  uint32_t var_7c; // sp-124
  uint32_t var_80; // sp-128
  uint32_t var_84; // sp-132
  uint32_t var_88; // sp-136
  uint32_t var_8c; // sp-140
  uint32_t var_90; // sp-144
  uint32_t var_94; // sp-148
  uint32_t var_98; // sp-152
  uint32_t var_9c; // sp-156
  uint32_t var_a0; // sp-160
  uint32_t var_a4; // sp-164
  uint32_t var_a8; // sp-168
  uint32_t var_ac; // sp-172
  uint32_t var_b0; // sp-176
  uint32_t var_b4; // sp-180
  uint32_t var_b8; // sp-184
  uint32_t var_bc; // sp-188
  uint32_t var_c0; // sp-192
  uint32_t var_c4; // sp-196
  uint32_t var_c8; // sp-200
  uint32_t var_cc; // sp-204
  uint32_t var_d0; // sp-208
  uint32_t var_d4; // sp-212
  uint32_t var_d8; // sp-216
  uint32_t var_dc; // sp-220
  uint32_t var_e0; // sp-224
  uint32_t var_e4; // sp-228
  uint32_t var_e8; // sp-232
  uint32_t var_ec; // sp-236
  uint32_t var_f0; // sp-240
  uint32_t var_f4; // sp-244
  uint32_t var_f8; // sp-248
  uint32_t var_fc; // sp-252
  uint32_t var_100; // sp-256
  uint32_t var_104; // sp-260
  uint32_t var_108; // sp-264
  uint32_t var_10c; // sp-268
  uint32_t var_110; // sp-272
  uint32_t var_114; // sp-276
  uint32_t var_118; // sp-280
  uint32_t var_11c; // sp-284
  uint32_t var_120; // sp-288
  uint32_t var_124; // sp-292
  uint32_t var_128; // sp-296
  uint32_t var_12c; // sp-300
  uint32_t var_130; // sp-304
  uint32_t var_134; // sp-308
  uint32_t var_138; // sp-312
  uint32_t var_13c; // sp-316
  uint32_t var_140; // sp-320
  uint32_t var_144; // sp-324
  uint32_t var_148; // sp-328
  uint32_t var_14c; // sp-332
  uint32_t var_150; // sp-336
  uint32_t var_154; // sp-340
  uint32_t var_158; // sp-344
  uint32_t var_15c; // sp-348
  uint32_t var_160; // sp-352
  uint32_t var_164; // sp-356
  uint32_t var_168; // sp-360
  uint32_t var_16c; // sp-364
  uint32_t var_170; // sp-368
  uint32_t var_174; // sp-372
  uint32_t var_178; // sp-376
  uint32_t var_17c; // sp-380
  uint32_t var_180; // sp-384
  uint32_t var_184; // sp-388
  uint32_t var_188; // sp-392
  uint32_t var_18c; // sp-396
  uint32_t var_190; // sp-400
  uint32_t var_194; // sp-404
  uint32_t var_198; // sp-408
  uint32_t var_19c; // sp-412
  uint32_t var_1a0; // sp-416
  uint32_t var_1a4; // sp-420
  uint32_t var_1a8; // sp-424
  uint32_t var_1ac; // sp-428
  uint32_t var_1b0; // sp-432
  uint32_t var_1b4; // sp-436
  uint32_t var_1b8; // sp-440
  uint32_t var_1bc; // sp-444
  uint32_t var_1c0; // sp-448
  uint32_t var_1c4; // sp-452
  uint32_t var_1c8; // sp-456
  uint32_t var_1cc; // sp-460
  uint32_t var_1d0; // sp-464
  uint32_t var_1d4; // sp-468
  uint32_t var_1d8; // sp-472
  uint32_t var_1dc; // sp-476
  uint32_t var_1e0; // sp-480
  uint32_t var_1e4; // sp-484
  uint32_t var_1e8; // sp-488
  uint32_t var_1ec; // sp-492
  uint32_t var_1f0; // sp-496
  uint32_t var_1f4; // sp-500
  uint32_t var_1f8; // sp-504
  uint32_t var_1fc; // sp-508
  uint32_t var_200; // sp-512
  uint64_t t0, t2, t3, t9, t10, t11, t14, t18, t20, t21, t31, t37;
  uint64_t t39, t46, t54, t73, t75, t76, t83, t86, t95, t97, t98, t100;
  uint64_t t105, t107, t108, t109, t110, t111, t112, t113, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse62, _cse63, _cse64;
  uint32_t* t1, t4, t12, t15;
  uint32_t t5, t6, t7, t8, t13, t16, t17, t19, t22, t23, t24, t25;
  uint32_t t26, t27, t28, t29, t30, t32, t33, t34, t35, t36, t38, t40;
  uint32_t t41, t42, t43, t44, t45, t47, t48, t49, t50, t51, t52, t53;
  uint32_t t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;
  uint32_t t67, t68, t69, t70, t71, t72, t74, t77, t78, t79, t80, t81;
  uint32_t t82, t84, t85, t87, t88, t89, t90, t91, t92, t93, t94, t96;
  uint32_t t99, t101, t102, t103, t104, t106, _cse0, _cse1, _cse3, _cse2, _cse5, _cse4;
  uint32_t _cse61, _cse65;

  // b0 @0x11567c
  t21 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t5 = 0x0;
  t6 = ((uint32_t)(t21));
L_0x1156fc:
  // b19 @0x1156fc
  if ((t6 != t5)) {
    // b20 @0x115704
    t73 = vm_io_load(0x63, ((uint64_t)(t5)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t5))) << 0x2)))) = ((uint32_t)(t73));
    t5 = (t5 + 0x1);
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x1156fc;
  }
  // b21 @0x115740
  t74 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
  t75 = vm_io_len(0x63);
  var_4 = t74;
  t7 = 0x0;
  t8 = ((uint32_t)(t75));
L_0x1157e8:
  // b22 @0x1157e8
  if ((t8 != t7)) {
    // b23 @0x1157f0
    t76 = vm_io_load(0x63, ((uint64_t)(t7)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t7))) << 0x2)))) = ((uint32_t)(t76));
    t7 = (t7 + 0x1);
    t8 = 0x0; /* t8: never set up on this edge */
    goto L_0x1157e8;
  }
  // b24 @0x1159cc
  t77 = var_4;
  var_4 = t77;
  var_8 = t77;
  if (((!((0x0 != t77))) == 0x0)) {
    // b27 @0x117ea0
    var_8 = 0x4;
    var_8 = (var_4 / 0x4);
    var_c = 0x4;
    if (((!((0x0 != (var_4 - ((var_4 / 0x4) * 0x4))))) == 0x0)) {
      // b28 @0x118004
      var_8 = (var_8 + 0x1);
    }
    // b29 @0x118060
    t79 = var_8;
    var_8 = t79;
    var_c = t79;
    vm_loop_push(((uint64_t)(t79)));
    t9 = 0x0; /* t9: never set up on this edge */
    do {
      // b30 @0x1180a4
      t80 = var_8;
      var_8 = t80;
      var_c = t80;
      var_c = t80;
      var_10 = t80;
      var_10 = (t80 + 0x48);
      var_10 = t80;
      var_c = var_10;
      t81 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t80 - 0x1))) << 0x2))));
      var_10 = t81;
      var_10 = var_10;
      var_c = t81;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = t81;
      t82 = var_8;
      t83 = vm_loop_dec(t9);
      var_8 = (t82 - 0x1);
      if (((uint32_t)(t83))) {
        t9 = t83;
      }
    } while (((uint32_t)(t83)));
    // b31 @0x118240
L_0x115a5c:
    // b25 @0x115a5c
    t78 = var_4;
    var_4 = t78;
    var_8 = t78;
    var_c = 0x4;
    var_c = t78;
    var_8 = 0x4;
    var_8 = (t78 - ((t78 / 0x4) * 0x4));
    if (((!((0x0 != (t78 - ((t78 / 0x4) * 0x4))))) != 0x0)) {
      // b26 @0x115b78
      t13 = 0x80000000;
L_0x11e50c:
      // b40 @0x11e50c
      var_c = t13;
      goto L_0x11e514;
    }
    // b36 @0x11cb00
    t88 = var_8;
    var_8 = t88;
    var_c = t88;
    if (((!((0x1 != t88))) == 0x0)) {
      // b38 @0x11e474
      t89 = var_8;
      var_8 = t89;
      var_c = t89;
      if (((!((0x2 != t89))) != 0x0)) {
        // b39 @0x11e504
        t13 = 0x8000;
        goto L_0x11e50c;
      }
      // b50 @0x120720
      t99 = var_8;
      var_8 = t99;
      var_c = t99;
      var_c = 0x80;
      goto L_0x11e514;
    }
    // b37 @0x11cb90
    t13 = 0x800000;
    goto L_0x11e50c;
  }
  goto L_0x115a5c;
L_0x11e514:
  // b41 @0x11e514
  var_10 = 0x4;
  var_10 = (_cse0 + 0x49);
  _cse0 = (var_4 / 0x4);
  var_14 = var_10;
  t90 = var_c;
  var_14 = t90;
  var_c = var_10;
  var_14 = var_10;
  var_10 = t90;
  var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2))));
  if ((var_8 == 0x0)) {
    // b42 @0x11e698
    var_14 = 0x0;
  }
  // b43 @0x11e6c4
  t91 = var_10;
  var_10 = (t91 | _cse1);
  t92 = var_c;
  _cse1 = (var_14 & (~((t91 - 0x1))));
  var_10 = t92;
  var_c = var_10;
  var_10 = t92;
  var_14 = t92;
  (*(uint32_t*)(__entry_vloc)) = (t92 + 0x1);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = var_c;
  t93 = (*(uint32_t*)(__entry_vloc));
  (*(uint32_t*)(__entry_vloc)) = (t93 + 0x2);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t93 + 0x1))) << 0x2)))) = 0x0;
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(t93)) << 0x2)))) = 0x0;
  t94 = (*(uint32_t*)(__entry_vloc));
  _cse3 = (t94 - 0x49);
  _cse2 = (0x10 - (_cse3 - ((_cse3 / 0x10) * 0x10)));
  if (((!((0x0 != (_cse2 - ((_cse2 / 0x10) * 0x10))))) == 0x0)) {
    // b51 @0x120e34
    _cse5 = (t94 - 0x49);
    _cse4 = (0x10 - (_cse5 - ((_cse5 / 0x10) * 0x10)));
    vm_loop_push(((uint64_t)((_cse4 - ((_cse4 / 0x10) * 0x10)))));
    t18 = 0x0; /* t18: never set up on this edge */
    goto L_0x120e58;
  }
  // b44 @0x11ed24
  goto L_0x11ed2c;
  do {
L_0x120e58:
    // b52 @0x120e58
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(__entry_vloc)))) << 0x2)))) = 0x0;
    (*(uint32_t*)(__entry_vloc)) = ((*(uint32_t*)(__entry_vloc)) + 0x1);
    t100 = vm_loop_dec(t18);
    if (((uint32_t)(t100))) {
      t18 = t100;
    }
  } while (((uint32_t)(t100)));
L_0x11ed2c:
  // b45 @0x11ed2c
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = (var_4 * 0x8);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x2))) << 0x2)))) = 0x0;
  vm_loop_push(0x40);
  var_4 = 0xe8208532;
  var_8 = 0x1;
  var_c = 0xdb9dee3b;
  var_10 = 0x2;
  var_14 = 0x1f6a5165;
  var_18 = 0x3;
  var_1c = 0x431f710f;
  var_20 = 0x4;
  var_24 = 0x93fc68f1;
  var_28 = 0x5;
  var_2c = 0xf35bbb5b;
  var_30 = 0x6;
  var_34 = 0x3895280e;
  var_38 = 0x7;
  var_3c = 0x1b6f47f;
  var_40 = 0x8;
  var_44 = 0x72ad0032;
  var_48 = 0x9;
  var_4c = 0xb829f1ab;
  var_50 = 0xa;
  var_54 = 0x8e9b2f14;
  var_58 = 0xb;
  var_5c = 0xffa6d769;
  var_60 = 0xc;
  var_64 = 0xd814f7de;
  var_68 = 0xd;
  var_6c = 0x2a741b54;
  var_70 = 0xe;
  var_74 = 0x3176ac0d;
  var_78 = 0xf;
  var_7c = 0x6b315bde;
  var_80 = 0x10;
  var_84 = 0x4e31c36b;
  var_88 = 0x11;
  var_8c = 0x4514ed2c;
  var_90 = 0x12;
  var_94 = 0xa56b376c;
  var_98 = 0x13;
  var_9c = 0x8ea60b66;
  var_a0 = 0x14;
  var_a4 = 0x874386c5;
  var_a8 = 0x15;
  var_ac = 0xe0de2e00;
  var_b0 = 0x16;
  var_b4 = 0xf61a0376;
  var_b8 = 0x17;
  var_bc = 0xdc532270;
  var_c0 = 0x18;
  var_c4 = 0x3294fbf8;
  var_c8 = 0x19;
  var_cc = 0x29b6cc7;
  var_d0 = 0x1a;
  var_d4 = 0x1aa98d62;
  var_d8 = 0x1b;
  var_dc = 0x15f3d56d;
  var_e0 = 0x1c;
  var_e4 = 0x6c4aa159;
  var_e8 = 0x1d;
  var_ec = 0x7f0d3bed;
  var_f0 = 0x1e;
  var_f4 = 0xac60c9fb;
  var_f8 = 0x1f;
  var_fc = 0xbe8383cd;
  var_100 = 0x20;
  var_104 = 0x8d1da02f;
  var_108 = 0x21;
  var_10c = 0x84b18b92;
  var_110 = 0x22;
  var_114 = 0xe786c756;
  var_118 = 0x23;
  var_11c = 0xf992a7b9;
  var_120 = 0x24;
  var_124 = 0xcfa0d9fe;
  var_128 = 0x25;
  var_12c = 0xdcc0a011;
  var_130 = 0x26;
  var_134 = 0x2b686384;
  var_138 = 0x27;
  var_13c = 0x38d8862f;
  var_140 = 0x28;
  var_144 = 0x815420b;
  var_148 = 0x29;
  var_14c = 0x2b0cce1;
  var_150 = 0x2a;
  var_154 = 0x68e121da;
  var_158 = 0x2b;
  var_15c = 0x6dc6fb09;
  var_160 = 0x2c;
  var_164 = 0x7b3842b3;
  var_168 = 0x2d;
  var_16c = 0x7c33ac8e;
  var_170 = 0x2e;
  var_174 = 0x5ea49f2f;
  var_178 = 0x2f;
  var_17c = 0xbac00ada;
  var_180 = 0x30;
  var_184 = 0xb30e6bbc;
  var_188 = 0x31;
  var_18c = 0xb49dc6a2;
  var_190 = 0x32;
  var_194 = 0x8de2dde6;
  var_198 = 0x33;
  var_19c = 0x9e1a161f;
  var_1a0 = 0x34;
  var_1a4 = 0x93b6a619;
  var_1a8 = 0x35;
  var_1ac = 0xe47200e0;
  var_1b0 = 0x36;
  var_1b4 = 0xf13660e5;
  var_1b8 = 0x37;
  var_1bc = 0xc284c559;
  var_1c0 = 0x38;
  var_1c4 = 0xde252844;
  var_1c8 = 0x39;
  var_1cc = 0xd20fc9c5;
  var_1d0 = 0x3a;
  var_1d4 = 0x2e62d2be;
  var_1d8 = 0x3b;
  var_1dc = 0x266da8a2;
  var_1e0 = 0x3c;
  var_1e4 = 0x3a145550;
  var_1e8 = 0x3d;
  var_1ec = 0xefac641;
  var_1f0 = 0x3e;
  var_1f4 = 0x1453095d;
  var_1f8 = 0x3f;
  var_1fc = 0x6cdbd258;
  var_200 = 0x40;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = &var_200;
  do {
    // b46 @0x11fc94
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t15))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t15) + 0x4)));
    t95 = vm_loop_dec(t14);
    if (((uint32_t)(t95))) {
      t14 = t95;
      t15 = ((uint64_t)(t15) + 0x8);
    }
  } while (((uint32_t)(t95)));
  // b47 @0x11fcec
  t96 = (*(uint32_t*)(__entry_vloc));
  t97 = vm_io_len(0x63);
  (*(uint32_t*)(((uint64_t)(t15) + 0x4))) = ((t96 - 0x41) / 0x10);
  t16 = 0x0;
  t17 = ((uint32_t)(t97));
  while (true) {
    // b48 @0x11fe64
    if ((t17 == t16)) {
      // b57 @0x1247d8
      vm_loop_push(0x8);
      (*t15) = 0x41;
      t20 = 0x0; /* t20: never set up on this edge */
      goto L_0x12483c;
    } else {
      // b49 @0x11fe6c
      t98 = vm_io_load(0x63, ((uint64_t)(t16)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t16))) << 0x2)))) = ((uint32_t)(t98));
      t16 = (t16 + 0x1);
      t17 = 0x0; /* t17: never set up on this edge */
      continue;
    }
  }
  do {
L_0x12483c:
    // b58 @0x12483c
    t101 = (*t15);
    (*t15) = t101;
    _cse6 = ((uint64_t)(t15) - 0x4);
    (*(uint32_t*)(_cse6)) = t101;
    t102 = (*(uint32_t*)(_cse6));
    (*(uint32_t*)(_cse6)) = t102;
    _cse7 = ((uint64_t)(t15) - 0x8);
    (*(uint32_t*)(_cse7)) = t102;
    _cse8 = ((uint64_t)(t15) - 0x8);
    (*(uint32_t*)(_cse8)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse7)))) << 0x2)))) ^ 0xcccccccc);
    t103 = (*(uint32_t*)(_cse8));
    _cse9 = ((uint64_t)(t15) - 0x4);
    (*(uint32_t*)(_cse8)) = (*(uint32_t*)(_cse9));
    (*(uint32_t*)(_cse9)) = t103;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse8)))) << 0x2)))) = (*(uint32_t*)(_cse9));
    t104 = (*t15);
    t105 = vm_loop_dec(t20);
    (*t15) = (t104 + 0x1);
    if (((uint32_t)(t105))) {
      t20 = t105;
    }
  } while (((uint32_t)(t105)));
  // b59 @0x124998
  (*t15) = 0x0;
  t106 = (*t15);
  _cse10 = ((uint64_t)(t15) + 0x4);
  (*t15) = (*(uint32_t*)(_cse10));
  (*(uint32_t*)(_cse10)) = t106;
  vm_loop_push(((uint64_t)((*t15))));
  t1 = ((uint64_t)(t15) + 0x4);
  do {
    // b6 @0x1080fc
    t40 = (*t1);
    (*t1) = t40;
    _cse11 = ((uint64_t)(t1) - 0x4);
    (*(uint32_t*)(_cse11)) = t40;
    t41 = (*(uint32_t*)(_cse11));
    vm_loop_push(0x10);
    (*(uint32_t*)(_cse11)) = 0x0;
    (*(uint32_t*)(((uint64_t)(t1) - 0x8))) = ((t41 * 0x10) + 0x49);
    t2 = 0x0; /* t2: never set up on this edge */
    do {
      // b7 @0x108240
      _cse12 = ((uint64_t)(t1) - 0x8);
      t42 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = t42;
      _cse13 = ((uint64_t)(t1) - 0xc);
      (*(uint32_t*)(_cse13)) = t42;
      t43 = (*(uint32_t*)(__entry_vloc));
      (*(uint32_t*)(_cse13)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse13)))) << 0x2))));
      _cse14 = ((uint64_t)(t1) - 0x10);
      (*(uint32_t*)(_cse14)) = t43;
      _cse15 = ((uint64_t)(t1) - 0x4);
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse14)) + (*(uint32_t*)(_cse15))))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t1) - 0xc)));
      (*(uint32_t*)(_cse12)) = ((*(uint32_t*)(_cse12)) + 0x1);
      t44 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t44;
      (*(uint32_t*)(_cse12)) = ((*(uint32_t*)(_cse12)) + 0x1);
      t45 = (*(uint32_t*)(_cse12));
      (*(uint32_t*)(_cse12)) = (*(uint32_t*)(_cse15));
      (*(uint32_t*)(_cse15)) = t45;
      t46 = vm_loop_dec(t2);
      if (((uint32_t)(t46))) {
        t2 = t46;
      }
    } while (((uint32_t)(t46)));
    // b8 @0x108418
    vm_loop_push(0x30);
    (*(uint32_t*)(((uint64_t)(t1) - 0x4))) = 0x10;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = ((uint64_t)(t1) - 0x4);
    /* indexed transform loop: dst[i] = src[i] ^ key; i = ?, step -16, element size 1 */
    do {
      // b12 @0x10cce8
      t55 = (*t4);
      (*t4) = t55;
      _cse16 = ((uint64_t)(t4) - 0x4);
      (*(uint32_t*)(_cse16)) = t55;
      _cse17 = ((uint64_t)(t4) - 0x8);
      (*(uint32_t*)(_cse17)) = 0xf;
      t56 = (*(uint32_t*)(_cse17));
      _cse18 = ((uint64_t)(t4) - 0x4);
      (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
      (*(uint32_t*)(_cse18)) = t56;
      t57 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse17)) - (*(uint32_t*)(_cse18))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      vm_enter_frame(t3);
      (*(uint32_t*)(_cse16)) = t57;
      (*(uint32_t*)(_cse17)) = t57;
      (*(uint32_t*)(((uint64_t)(t4) - 0xc))) = 0x7;
      (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = t57;
      vm_rotr32();
      // b13 @0x10d860
      _cse19 = ((uint64_t)(t4) - 0x10);
      t58 = (*(uint32_t*)(_cse19));
      _cse20 = ((uint64_t)(t4) - 0x8);
      (*(uint32_t*)(_cse19)) = (*(uint32_t*)(_cse20));
      (*(uint32_t*)(_cse20)) = t58;
      _cse21 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse21)) = 0x12;
      t59 = (*(uint32_t*)(_cse21));
      _cse22 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
      (*(uint32_t*)(_cse22)) = t59;
      vm_enter_frame();
      vm_rotr32();
      // b17 @0x11158c
      _cse23 = ((uint64_t)(t4) - 0x14);
      t68 = (*(uint32_t*)(_cse23));
      _cse24 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse23)) = (*(uint32_t*)(_cse24));
      (*(uint32_t*)(_cse24)) = t68;
      _cse25 = ((uint64_t)(t4) - 0x18);
      (*(uint32_t*)(_cse25)) = 0x3;
      t69 = (*(uint32_t*)(_cse25));
      _cse26 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse25)) = (*(uint32_t*)(_cse26));
      (*(uint32_t*)(_cse26)) = t69;
      _cse27 = ((uint64_t)(t4) - 0xc);
      (*(uint32_t*)(_cse27)) = ((*(uint32_t*)(_cse27)) ^ ((*(uint32_t*)(_cse24)) ^ ((*(uint32_t*)(_cse25)) >> ((*(uint32_t*)(_cse26)) & 0x1f))));
      t70 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(((uint64_t)(t4) - 0x8))) - 0x2) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      vm_enter_frame();
      (*(uint32_t*)(_cse24)) = t70;
      (*(uint32_t*)(_cse26)) = t70;
      (*(uint32_t*)(((uint64_t)(t4) - 0x18))) = 0x11;
      (*(uint32_t*)(((uint64_t)(t4) - 0x1c))) = t70;
      vm_rotr32();
      // b9 @0x108ed4
      _cse28 = ((uint64_t)(t4) - 0x1c);
      t47 = (*(uint32_t*)(_cse28));
      _cse29 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse28)) = (*(uint32_t*)(_cse29));
      (*(uint32_t*)(_cse29)) = t47;
      _cse30 = ((uint64_t)(t4) - 0x20);
      (*(uint32_t*)(_cse30)) = 0x13;
      t48 = (*(uint32_t*)(_cse30));
      (*(uint32_t*)(_cse30)) = (*(uint32_t*)(_cse28));
      (*(uint32_t*)(_cse28)) = t48;
      vm_enter_frame();
      vm_rotr32();
      // b11 @0x10c728
      _cse31 = ((uint64_t)(t4) - 0x20);
      t51 = (*(uint32_t*)(_cse31));
      _cse32 = ((uint64_t)(t4) - 0x1c);
      (*(uint32_t*)(_cse31)) = (*(uint32_t*)(_cse32));
      (*(uint32_t*)(_cse32)) = t51;
      _cse33 = ((uint64_t)(t4) - 0x24);
      (*(uint32_t*)(_cse33)) = 0xa;
      t52 = (*(uint32_t*)(_cse33));
      (*(uint32_t*)(_cse33)) = (*(uint32_t*)(_cse31));
      (*(uint32_t*)(_cse31)) = t52;
      _cse34 = ((uint64_t)(t4) - 0x18);
      (*(uint32_t*)(_cse34)) = ((*(uint32_t*)(_cse34)) ^ ((*(uint32_t*)(_cse32)) ^ ((*(uint32_t*)(_cse33)) >> ((*(uint32_t*)(_cse31)) & 0x1f))));
      _cse35 = ((uint64_t)(t4) - 0x10);
      (*(uint32_t*)(_cse32)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse35)) - 0x10) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      _cse36 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse36)) = ((*(uint32_t*)(_cse36)) + ((*(uint32_t*)(_cse34)) + ((*(uint32_t*)(_cse32)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse35)) - 0x7) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse35)) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))) = (*(uint32_t*)(_cse36));
      t53 = (*(uint32_t*)(_cse35));
      t54 = vm_loop_dec();
      (*(uint32_t*)(_cse35)) = (t53 + 0x1);
      if (((uint32_t)(t54))) {
        t3 = t54;
        t4 = ((uint64_t)(t4) - 0x10);
      }
    } while (((uint32_t)(t54)));
    // b32 @0x118478
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = 0x0;
    t10 = 0x0; /* t10: never set up on this edge */
    do {
      // b33 @0x1184ec
      _cse37 = ((uint64_t)(t4) - 0x10);
      t84 = (*(uint32_t*)(_cse37));
      (*(uint32_t*)(_cse37)) = t84;
      _cse38 = ((uint64_t)(t4) - 0x14);
      (*(uint32_t*)(_cse38)) = t84;
      (*(uint32_t*)(_cse38)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse38)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse37)) + ((*(uint32_t*)(__entry_vloc)) + 0x40)))) << 0x2)))) = (*(uint32_t*)(_cse38));
      t85 = (*(uint32_t*)(_cse37));
      t86 = vm_loop_dec(t10);
      (*(uint32_t*)(_cse37)) = (t85 + 0x1);
      if (((uint32_t)(t86))) {
        t10 = t86;
      }
    } while (((uint32_t)(t86)));
    // b34 @0x118720
    vm_loop_push(0x40);
    (*(uint32_t*)(((uint64_t)(t4) - 0x10))) = 0x0;
    t11 = 0x0; /* t11: never set up on this edge */
    t12 = ((uint64_t)(t4) - 0x10);
    /* indexed transform loop: dst[i] = src[i] + key; i = ?, step -24, element size 1 */
    do {
      // b35 @0x118794
      t87 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
      vm_enter_frame(t11);
      (*(uint32_t*)(((uint64_t)(t12) - 0x4))) = t87;
      (*(uint32_t*)(((uint64_t)(t12) - 0x8))) = t87;
      (*(uint32_t*)(((uint64_t)(t12) - 0xc))) = 0x6;
      (*(uint32_t*)(((uint64_t)(t12) - 0x10))) = t87;
      vm_rotr32();
      // b16 @0x110b68
      _cse39 = ((uint64_t)(t12) - 0x10);
      t66 = (*(uint32_t*)(_cse39));
      _cse40 = ((uint64_t)(t12) - 0x8);
      (*(uint32_t*)(_cse39)) = (*(uint32_t*)(_cse40));
      (*(uint32_t*)(_cse40)) = t66;
      _cse41 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse41)) = 0xb;
      t67 = (*(uint32_t*)(_cse41));
      _cse42 = ((uint64_t)(t12) - 0x10);
      (*(uint32_t*)(_cse41)) = (*(uint32_t*)(_cse42));
      (*(uint32_t*)(_cse42)) = t67;
      vm_enter_frame();
      vm_rotr32();
      // b10 @0x10a2f8
      _cse43 = ((uint64_t)(t12) - 0x14);
      t49 = (*(uint32_t*)(_cse43));
      _cse44 = ((uint64_t)(t12) - 0x10);
      (*(uint32_t*)(_cse43)) = (*(uint32_t*)(_cse44));
      (*(uint32_t*)(_cse44)) = t49;
      _cse45 = ((uint64_t)(t12) - 0x18);
      (*(uint32_t*)(_cse45)) = 0x19;
      t50 = (*(uint32_t*)(_cse45));
      _cse46 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse45)) = (*(uint32_t*)(_cse46));
      (*(uint32_t*)(_cse46)) = t50;
      vm_enter_frame();
      vm_rotr32();
      // b15 @0x10f064
      _cse47 = ((uint64_t)(t12) - 0x10);
      _cse48 = ((uint64_t)(t12) - 0x14);
      (*(uint32_t*)(_cse47)) = ((((*(uint32_t*)(_cse47)) ^ ((*(uint32_t*)(_cse48)) ^ (*(uint32_t*)(((uint64_t)(t12) - 0x18))))) + (((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))))) ^ ((~((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))))))) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))));
      t62 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t12) - 0xc))) + 0x1))) << 0x2))));
      t63 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t12) - 0xc))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
      t64 = (*(uint32_t*)(_cse47));
      t65 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      vm_enter_frame();
      (*(uint32_t*)(_cse47)) = (t64 + ((t62 ^ 0xaaaaaaaa) + t63));
      (*(uint32_t*)(_cse48)) = t65;
      (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = t65;
      (*(uint32_t*)(((uint64_t)(t12) - 0x1c))) = 0x2;
      (*(uint32_t*)(((uint64_t)(t12) - 0x20))) = t65;
      vm_rotr32();
      // b14 @0x10eeec
      _cse49 = ((uint64_t)(t12) - 0x20);
      t60 = (*(uint32_t*)(_cse49));
      _cse50 = ((uint64_t)(t12) - 0x18);
      (*(uint32_t*)(_cse49)) = (*(uint32_t*)(_cse50));
      (*(uint32_t*)(_cse50)) = t60;
      _cse51 = ((uint64_t)(t12) - 0x24);
      (*(uint32_t*)(_cse51)) = 0xd;
      t61 = (*(uint32_t*)(_cse51));
      (*(uint32_t*)(_cse51)) = (*(uint32_t*)(_cse49));
      (*(uint32_t*)(_cse49)) = t61;
      vm_enter_frame();
      vm_rotr32();
      // b18 @0x111fcc
      _cse52 = ((uint64_t)(t12) - 0x24);
      t71 = (*(uint32_t*)(_cse52));
      _cse53 = ((uint64_t)(t12) - 0x20);
      (*(uint32_t*)(_cse52)) = (*(uint32_t*)(_cse53));
      (*(uint32_t*)(_cse53)) = t71;
      _cse54 = ((uint64_t)(t12) - 0x28);
      (*(uint32_t*)(_cse54)) = 0x16;
      t72 = (*(uint32_t*)(_cse54));
      (*(uint32_t*)(_cse54)) = (*(uint32_t*)(_cse52));
      (*(uint32_t*)(_cse52)) = t72;
      vm_enter_frame();
      vm_rotr32();
      // b2 @0x106988
      t22 = (*(uint32_t*)(((uint64_t)(t12) - 0x28)));
      _cse55 = ((uint64_t)(t12) - 0x24);
      t23 = (*(uint32_t*)(_cse55));
      _cse56 = ((uint64_t)(t12) - 0x20);
      t24 = (*(uint32_t*)(_cse56));
      t25 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
      t26 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      t27 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
      (*(uint32_t*)(_cse56)) = ((t24 ^ (t23 ^ t22)) + ((t25 & t27) ^ ((t25 & t26) ^ (t26 & t27))));
      t28 = (*(uint32_t*)(_cse56));
      _cse57 = ((uint64_t)(t12) - 0x1c);
      (*(uint32_t*)(_cse56)) = (*(uint32_t*)(_cse57));
      (*(uint32_t*)(_cse57)) = t28;
      t29 = (*(uint32_t*)(_cse56));
      (*(uint32_t*)(_cse56)) = t29;
      (*(uint32_t*)(_cse55)) = t29;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) = ((*(uint32_t*)(_cse55)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2)))) = ((*(uint32_t*)(_cse57)) + (*(uint32_t*)(_cse56)));
      _cse58 = ((uint64_t)(t12) - 0x18);
      t30 = (*(uint32_t*)(_cse58));
      t31 = vm_loop_dec();
      (*(uint32_t*)(_cse58)) = (t30 + 0x1);
      if (((uint32_t)(t31))) {
        t11 = t31;
        t12 = ((uint64_t)(t12) - 0x18);
      }
    } while (((uint32_t)(t31)));
    // b3 @0x107d5c
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x0;
    t0 = 0x0; /* t0: never set up on this edge */
    do {
      // b4 @0x107dd0
      _cse59 = ((uint64_t)(t12) - 0x18);
      t32 = (*(uint32_t*)(_cse59));
      (*(uint32_t*)(_cse59)) = t32;
      _cse60 = ((uint64_t)(t12) - 0x1c);
      (*(uint32_t*)(_cse60)) = t32;
      _cse61 = ((*(uint32_t*)(_cse60)) + 0x41);
      t33 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse61)) << 0x2))));
      t34 = (*(uint32_t*)(__entry_vloc));
      (*(uint32_t*)(_cse60)) = _cse61;
      _cse62 = ((uint64_t)(t12) - 0x20);
      (*(uint32_t*)(_cse62)) = t33;
      _cse63 = ((uint64_t)(t12) - 0x24);
      (*(uint32_t*)(_cse63)) = (t34 + 0x40);
      (*(uint32_t*)(_cse62)) = ((*(uint32_t*)(_cse62)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse63)) + (*(uint32_t*)(_cse59))))) << 0x2)))));
      t35 = (*(uint32_t*)(_cse62));
      (*(uint32_t*)(_cse62)) = (*(uint32_t*)(_cse60));
      (*(uint32_t*)(_cse60)) = t35;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse62)))) << 0x2)))) = (*(uint32_t*)(_cse60));
      t36 = (*(uint32_t*)(_cse59));
      t37 = vm_loop_dec(t0);
      (*(uint32_t*)(_cse59)) = (t36 + 0x1);
      if (((uint32_t)(t37))) {
        t0 = t37;
      }
    } while (((uint32_t)(t37)));
    // b5 @0x1080ac
    _cse64 = ((uint64_t)(t12) - 0x14);
    t38 = (*(uint32_t*)(_cse64));
    t39 = vm_loop_dec(t37);
    (*(uint32_t*)(_cse64)) = (t38 + 0x1);
    if (((uint32_t)(t39))) {
      t1 = ((uint64_t)(t12) - 0x14);
    }
  } while (((uint32_t)(t39)));
  // b53 @0x123b3c
  (*(uint32_t*)((__entry_vloc + 0x20))) = 0x20;
  (*(uint32_t*)(((uint64_t)(t12) - 0x14))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x8;
  // b54 @0x123c30
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t19 = 0x0;
  while (true) {
    // b55 @0x123c98
    _cse65 = ((uint32_t)(/*undef*/0x0));
    if (((_cse65 + _cse65) <= (_cse65 + t19))) {
      // b60 @0x124c04
      (*(uint32_t*)(((uint64_t)(t12) - 0x14))) = 0x8;
      (*(uint32_t*)(((uint64_t)(t12) - 0x18))) = 0x41;
      // b61 @0x124c70
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b62 @0x124cd8
      return;
    } else {
      // b56 @0x123ca4
      vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
      t19 = (t19 + 0x1);
      continue;
    }
  }
}


// ==================== vm_sub_11cbc8 (0x11cbc8) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11cbc8(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t t0, t1, t3, t6, t7, t8, t9, t10, t12, _cse0;
  uint64_t t2, t4, t5, t11;
  bool _cse1;

  // b0 @0x11cbc8
  t4 = vm_io_len(0x63, arg2, arg3, arg4);
  t0 = 0x0;
  t1 = ((uint32_t)(t4));
  while (true) {
    // b1 @0x11cc38
    if ((t1 == t0)) {
      // b3 @0x11cc7c
      t6 = var_0;
      vm_loop_push(0x10);
      var_0 = (_cse0 + 0x1);
      _cse0 = ((t6 + 0x1) << 0x1);
      var_4 = 0x0;
      var_8 = 0x1;
      var_c = 0x7;
      var_10 = var_0;
      t2 = 0x0; /* t2: never set up on this edge */
      goto L_0x11cdf4;
    } else {
      // b2 @0x11cc40
      t5 = vm_io_load(0x63, ((uint64_t)(t0)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t5));
      t0 = (t0 + 0x1);
      t1 = 0x0; /* t1: never set up on this edge */
      continue;
    }
  }
  while (true) {
L_0x11cdf4:
    // b4 @0x11cdf4
    t7 = var_10;
    var_10 = t7;
    var_14 = t7;
    if (((!(((t7 & 0x1) != 0x0))) == 0x0)) {
      // b5 @0x11ceac
      var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_c)) << 0x2))));
      if ((var_8 == 0x0)) {
        // b7 @0x11cf80
        t9 = var_14;
        var_14 = 0x10;
        t3 = (t9 >> (0x10 & 0x1f));
      } else {
        // b6 @0x11cf30
        t8 = var_14;
        t3 = (t8 & 0xffff);
      }
      // b8 @0x11cfe4
      var_14 = t3;
      var_14 = (t3 ^ var_4);
      var_14 = var_4;
      var_4 = var_14;
    }
    // b9 @0x11d07c
    if ((var_8 == 0x0)) {
      // b10 @0x11d0ac
      var_14 = (var_c - 0x1);
      var_14 = var_c;
      var_c = var_14;
    }
    // b11 @0x11d11c
    var_14 = _cse1;
    _cse1 = (!((var_8 != 0x0)));
    var_14 = var_8;
    var_8 = var_14;
    var_14 = 0x1;
    t10 = var_10;
    var_14 = t10;
    var_10 = 0x1;
    t11 = vm_loop_dec(t2);
    var_10 = (t10 >> (0x1 & 0x1f));
    if ((((uint32_t)(t11)) == 0x0)) {
      // b12 @0x11d214
      t12 = var_4;
      var_4 = var_0;
      var_0 = t12;
      vm_leave_frame(t11);
      return;
    } else {
      t2 = t11;
    }
    continue;
  }
}


// ==================== vm_sub_11dc6c (0x11dc6c) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1228a8(); // 0x1228a8
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11dc6c(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t t0, t1, t2, t6, t8, t9, t10, t11, t12, t13, t14, t15;
  uint32_t t19, t20, t21, t25, t26, t27, t29, t30, t31, t36, t41, t42;
  uint32_t t43, t45, t46, t48, _cse5, _cse4, _cse6, _cse3, _cse7, _cse8, _cse9, _cse15;
  uint32_t _cse16, _cse17, _cse18, _cse19;
  uint64_t t3, t4, t7, t16, t18, t22, t23, t24, t28, t32, t33, t34;
  uint64_t t35, t37, t38, t39, t40, t44, t47, _cse0, _cse1, _cse2, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14;
  uint32_t* t5, t17;

  // b0 @0x11dc6c
  t22 = vm_io_len(0x63, arg2, arg3, arg4);
  t10 = 0x0;
  t11 = ((uint32_t)(t22));
  while (true) {
    // b21 @0x11dcdc
    if ((t11 == t10)) {
      // b23 @0x11e370
      t36 = (*(uint32_t*)(__entry_vloc));
      t37 = vm_io_len(0x63);
      var_4 = t36;
      t12 = 0x0;
      t13 = ((uint32_t)(t37));
      // b24 @0x11e430
      if ((t13 != t12)) {
L_0x11e438:
        // b25 @0x11e438
        t38 = vm_io_load(0x63, ((uint64_t)(t12)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t12))) << 0x2)))) = ((uint32_t)(t38));
        t12 = (t12 + 0x1);
        t13 = 0x0; /* t13: never set up on this edge */
        // b24 @0x11e430
        if ((t13 != t12)) {
          goto L_0x11e438;
        }
      }
      // b26 @0x11ffa0
      t39 = vm_io_len(0x63);
      t14 = 0x0;
      t15 = ((uint32_t)(t39));
      // b27 @0x120014
      if ((t15 != t14)) {
L_0x12001c:
        // b28 @0x12001c
        t40 = vm_io_load(0x63, ((uint64_t)(t14)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t14))) << 0x2)))) = ((uint32_t)(t40));
        t14 = (t14 + 0x1);
        t15 = 0x0; /* t15: never set up on this edge */
        // b27 @0x120014
        if ((t15 != t14)) {
          goto L_0x12001c;
        }
      }
      // b29 @0x1207bc
      vm_loop_push(0x10);
      var_8 = 0x0;
      t16 = 0x0; /* t16: never set up on this edge */
      t17 = &var_8;
      goto L_0x120820;
    } else {
      // b22 @0x11dce4
      t35 = vm_io_load(0x63, ((uint64_t)(t10)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t10))) << 0x2)))) = ((uint32_t)(t35));
      t10 = (t10 + 0x1);
      t11 = 0x0; /* t11: never set up on this edge */
      continue;
    }
  }
  do {
L_0x120820:
    // b30 @0x120820
    t41 = (*t17);
    (*t17) = t41;
    _cse0 = ((uint64_t)(t17) - 0x4);
    (*(uint32_t*)(_cse0)) = t41;
    (*(uint32_t*)(_cse0)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse0)))) << 0x2))));
    t42 = (*(uint32_t*)(_cse0));
    (*(uint32_t*)(_cse0)) = (*t17);
    (*t17) = t42;
    t43 = (*(uint32_t*)(_cse0));
    t44 = vm_loop_dec(t16);
    (*(uint32_t*)(_cse0)) = (t43 + 0x1);
    if (((uint32_t)(t44))) {
      t16 = t44;
      t17 = ((uint64_t)(t17) - 0x4);
    }
  } while (((uint32_t)(t44)));
  // b31 @0x1208c0
  vm_loop_push(0x10);
  (*(uint32_t*)(((uint64_t)(t17) - 0x4))) = 0x36363636;
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0x0;
  t18 = 0x0; /* t18: never set up on this edge */
  do {
    // b32 @0x120950
    _cse1 = ((uint64_t)(t17) - 0x8);
    t45 = (*(uint32_t*)(_cse1));
    (*(uint32_t*)(_cse1)) = t45;
    _cse2 = ((uint64_t)(t17) - 0xc);
    (*(uint32_t*)(_cse2)) = t45;
    (*(uint32_t*)(_cse2)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse2)))) << 0x2))));
    (*(uint32_t*)(_cse2)) = ((*(uint32_t*)(_cse2)) ^ (*(uint32_t*)(((uint64_t)(t17) - 0x4))));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse1)))) << 0x2)))) = (*(uint32_t*)(_cse2));
    t46 = (*(uint32_t*)(_cse1));
    t47 = vm_loop_dec(t18);
    (*(uint32_t*)(_cse1)) = (t46 + 0x1);
    if (((uint32_t)(t47))) {
      t18 = t47;
    }
  } while (((uint32_t)(t47)));
  // b33 @0x120a94
  t48 = (*(uint32_t*)(((uint64_t)(t17) + 0x40)));
  _cse5 = (t48 + 0x40);
  _cse4 = (_cse5 / 0x4);
  _cse6 = (!(((_cse5 - (_cse4 * 0x4)) <= 0x0)));
  _cse3 = (_cse4 + _cse6);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse3)) << 0x2)))) = _cse5;
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = _cse3;
  (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x1;
  (*(uint32_t*)(((uint64_t)(t17) - 0x10))) = _cse3;
  // b34 @0x120d8c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t19 = 0x0;
  while (true) {
    // b35 @0x120df4
    _cse7 = ((uint32_t)(/*undef*/0x0));
    if (((_cse7 + _cse7) <= (_cse7 + t19))) {
      // b42 @0x124a14
      (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x0;
      // b43 @0x124a64
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t21 = 0x0;
      // b44 @0x124acc
      _cse8 = ((uint32_t)(/*undef*/0x0));
      if (((_cse8 + _cse8) > (_cse8 + t21))) {
L_0x124ad8:
        // b45 @0x124ad8
        vm_io_store(0x63, ((uint64_t)(t21)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t21))) << 0x2)))))));
        t21 = (t21 + 0x1);
        // b44 @0x124acc
        _cse9 = ((uint32_t)(/*undef*/0x0));
        if (((_cse9 + _cse9) > (_cse9 + t21))) {
          goto L_0x124ad8;
        }
      }
      // b46 @0x125244
      vm_enter_frame();
      vm_sub_1228a8();
      // b2 @0x10c594
      t23 = vm_io_len(0x63);
      t0 = 0x0;
      t1 = ((uint32_t)(t23));
      // b3 @0x10c600
      if ((t1 != t0)) {
L_0x10c608:
        // b4 @0x10c608
        t24 = vm_io_load(0x63, ((uint64_t)(t0)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t24));
        t0 = (t0 + 0x1);
        t1 = 0x0; /* t1: never set up on this edge */
        // b3 @0x10c600
        if ((t1 != t0)) {
          goto L_0x10c608;
        }
      }
      // b9 @0x114d38
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0x17;
      (*(uint32_t*)(((uint64_t)(t17) - 0xc))) = 0x7;
      t3 = 0x0; /* t3: never set up on this edge */
      goto L_0x114db4;
    } else {
      // b36 @0x120e00
      vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
      t19 = (t19 + 0x1);
      continue;
    }
  }
  do {
L_0x114db4:
    // b10 @0x114db4
    _cse10 = ((uint64_t)(t17) - 0xc);
    t25 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = t25;
    _cse11 = ((uint64_t)(t17) - 0x10);
    (*(uint32_t*)(_cse11)) = t25;
    (*(uint32_t*)(_cse11)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse11)))) << 0x2))));
    _cse12 = ((uint64_t)(t17) - 0x8);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse12)))) << 0x2)))) = (*(uint32_t*)(_cse11));
    (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) - 0x1);
    t26 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = t26;
    (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) - 0x1);
    t27 = (*(uint32_t*)(_cse10));
    (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse12));
    (*(uint32_t*)(_cse12)) = t27;
    t28 = vm_loop_dec(t3);
    if (((uint32_t)(t28))) {
      t3 = t28;
    }
  } while (((uint32_t)(t28)));
  // b11 @0x114ef8
  vm_loop_push(0x10);
  (*(uint32_t*)(((uint64_t)(t17) - 0x8))) = 0xf;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = ((uint64_t)(t17) - 0x8);
  /* indexed transform loop: dst[i] = src[i] - key; i = ?, step +4, element size 1 */
  do {
    // b12 @0x114f80
    t29 = (*t5);
    _cse13 = ((uint64_t)(t5) + 0x8);
    (*t5) = (*(uint32_t*)(_cse13));
    (*(uint32_t*)(_cse13)) = t29;
    _cse14 = ((uint64_t)(t5) + 0x4);
    (*t5) = ((*t5) ^ ((*(uint32_t*)(_cse14)) ^ 0x6a6a6a6a));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse13)))) << 0x2)))) = (*t5);
    t30 = (*(uint32_t*)(_cse14));
    (*(uint32_t*)(_cse14)) = (*(uint32_t*)(_cse13));
    (*(uint32_t*)(_cse13)) = t30;
    t31 = (*(uint32_t*)(_cse14));
    t32 = vm_loop_dec(t4);
    (*(uint32_t*)(_cse14)) = (t31 - 0x1);
    if (((uint32_t)(t32))) {
      t4 = t32;
      t5 = ((uint64_t)(t5) + 0x4);
    }
  } while (((uint32_t)(t32)));
  // b13 @0x115108
  (*(uint32_t*)((__entry_vloc + 0x60))) = 0x60;
  (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x18;
  (*t5) = 0x1;
  (*(uint32_t*)(((uint64_t)(t5) - 0x4))) = 0x18;
  // b14 @0x1153a4
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b15 @0x11540c
    _cse15 = ((uint32_t)(/*undef*/0x0));
    if (((_cse15 + _cse15) <= (_cse15 + t6))) {
      // b37 @0x12268c
      (*t5) = 0x0;
      // b38 @0x1226dc
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t20 = 0x0;
      // b39 @0x122744
      _cse16 = ((uint32_t)(/*undef*/0x0));
      if (((_cse16 + _cse16) > (_cse16 + t20))) {
L_0x122750:
        // b40 @0x122750
        vm_io_store(0x63, ((uint64_t)(t20)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t20))) << 0x2)))))));
        t20 = (t20 + 0x1);
        // b39 @0x122744
        _cse17 = ((uint32_t)(/*undef*/0x0));
        if (((_cse17 + _cse17) > (_cse17 + t20))) {
          goto L_0x122750;
        }
      }
      // b41 @0x12287c
      vm_enter_frame();
      vm_sub_1228a8();
      // b5 @0x11098c
      (*(uint32_t*)((__entry_vloc + 0x4))) = 0x20;
      (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x1;
      (*t5) = 0x1;
      // b6 @0x110a64
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      t2 = 0x0;
      // b7 @0x110acc
      _cse18 = ((uint32_t)(/*undef*/0x0));
      if (((_cse18 + _cse18) > (_cse18 + t2))) {
L_0x110ad8:
        // b8 @0x110ad8
        vm_io_store(0x63, ((uint64_t)(t2)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))))));
        t2 = (t2 + 0x1);
        // b7 @0x110acc
        _cse19 = ((uint32_t)(/*undef*/0x0));
        if (((_cse19 + _cse19) > (_cse19 + t2))) {
          goto L_0x110ad8;
        }
      }
      // b17 @0x115918
      t33 = vm_io_len(0x63);
      t7 = t33;
      t8 = 0x0;
      t9 = ((uint32_t)(t33));
      goto L_0x115988;
    } else {
      // b16 @0x115418
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      continue;
    }
  }
  while (true) {
L_0x115988:
    // b18 @0x115988
    if ((t9 == t8)) {
      // b20 @0x117660
      vm_leave_frame(t7);
      return;
    }
    // b19 @0x115990
    t34 = vm_io_load(0x63, ((uint64_t)(t8)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))) = ((uint32_t)(t34));
    t7 = t34;
    t8 = (t8 + 0x1);
    t9 = 0x0; /* t9: never set up on this edge */
    continue;
  }
}


// ==================== vm_sub_1228a8 (0x1228a8) ====================
#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_rotr32(); // 0x11203c
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_1228a8(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint32_t var_24; // sp-36
  uint32_t var_28; // sp-40
  uint32_t var_2c; // sp-44
  uint32_t var_30; // sp-48
  uint32_t var_34; // sp-52
  uint32_t var_38; // sp-56
  uint32_t var_3c; // sp-60
  uint32_t var_40; // sp-64
  uint32_t var_44; // sp-68
  uint32_t var_48; // sp-72
  uint32_t var_4c; // sp-76
  uint32_t var_50; // sp-80
  uint32_t var_54; // sp-84
  uint32_t var_58; // sp-88
  uint32_t var_5c; // sp-92
  uint32_t var_60; // sp-96
  uint32_t var_64; // sp-100
  uint32_t var_68; // sp-104
  uint32_t var_6c; // sp-108
  uint32_t var_70; // sp-112
  uint32_t var_74; // sp-116
  uint32_t var_78; // sp-120
  uint32_t var_7c; // sp-124
  uint32_t var_80; // sp-128
  uint32_t var_84; // sp-132
  uint32_t var_88; // sp-136
  uint32_t var_8c; // sp-140
  uint32_t var_90; // sp-144
  uint32_t var_94; // sp-148
  uint32_t var_98; // sp-152
  uint32_t var_9c; // sp-156
  uint32_t var_a0; // sp-160
  uint32_t var_a4; // sp-164
  uint32_t var_a8; // sp-168
  uint32_t var_ac; // sp-172
  uint32_t var_b0; // sp-176
  uint32_t var_b4; // sp-180
  uint32_t var_b8; // sp-184
  uint32_t var_bc; // sp-188
  uint32_t var_c0; // sp-192
  uint32_t var_c4; // sp-196
  uint32_t var_c8; // sp-200
  uint32_t var_cc; // sp-204
  uint32_t var_d0; // sp-208
  uint32_t var_d4; // sp-212
  uint32_t var_d8; // sp-216
  uint32_t var_dc; // sp-220
  uint32_t var_e0; // sp-224
  uint32_t var_e4; // sp-228
  uint32_t var_e8; // sp-232
  uint32_t var_ec; // sp-236
  uint32_t var_f0; // sp-240
  uint32_t var_f4; // sp-244
  uint32_t var_f8; // sp-248
  uint32_t var_fc; // sp-252
  uint32_t var_100; // sp-256
  uint32_t var_104; // sp-260
  uint32_t var_108; // sp-264
  uint32_t var_10c; // sp-268
  uint32_t var_110; // sp-272
  uint32_t var_114; // sp-276
  uint32_t var_118; // sp-280
  uint32_t var_11c; // sp-284
  uint32_t var_120; // sp-288
  uint32_t var_124; // sp-292
  uint32_t var_128; // sp-296
  uint32_t var_12c; // sp-300
  uint32_t var_130; // sp-304
  uint32_t var_134; // sp-308
  uint32_t var_138; // sp-312
  uint32_t var_13c; // sp-316
  uint32_t var_140; // sp-320
  uint32_t var_144; // sp-324
  uint32_t var_148; // sp-328
  uint32_t var_14c; // sp-332
  uint32_t var_150; // sp-336
  uint32_t var_154; // sp-340
  uint32_t var_158; // sp-344
  uint32_t var_15c; // sp-348
  uint32_t var_160; // sp-352
  uint32_t var_164; // sp-356
  uint32_t var_168; // sp-360
  uint32_t var_16c; // sp-364
  uint32_t var_170; // sp-368
  uint32_t var_174; // sp-372
  uint32_t var_178; // sp-376
  uint32_t var_17c; // sp-380
  uint32_t var_180; // sp-384
  uint32_t var_184; // sp-388
  uint32_t var_188; // sp-392
  uint32_t var_18c; // sp-396
  uint32_t var_190; // sp-400
  uint32_t var_194; // sp-404
  uint32_t var_198; // sp-408
  uint32_t var_19c; // sp-412
  uint32_t var_1a0; // sp-416
  uint32_t var_1a4; // sp-420
  uint32_t var_1a8; // sp-424
  uint32_t var_1ac; // sp-428
  uint32_t var_1b0; // sp-432
  uint32_t var_1b4; // sp-436
  uint32_t var_1b8; // sp-440
  uint32_t var_1bc; // sp-444
  uint32_t var_1c0; // sp-448
  uint32_t var_1c4; // sp-452
  uint32_t var_1c8; // sp-456
  uint32_t var_1cc; // sp-460
  uint32_t var_1d0; // sp-464
  uint32_t var_1d4; // sp-468
  uint32_t var_1d8; // sp-472
  uint32_t var_1dc; // sp-476
  uint32_t var_1e0; // sp-480
  uint32_t var_1e4; // sp-484
  uint32_t var_1e8; // sp-488
  uint32_t var_1ec; // sp-492
  uint32_t var_1f0; // sp-496
  uint32_t var_1f4; // sp-500
  uint32_t var_1f8; // sp-504
  uint32_t var_1fc; // sp-508
  uint32_t var_200; // sp-512
  uint64_t t0, t2, t4, t5, t6, t12, t14, t16, t18, t19, t20, t24;
  uint64_t t56, t62, t64, t71, t74, t76, t78, t79, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t101, t103, t108, t111, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse60, _cse61, _cse62;
  uint32_t* t1, t3, t7, t15, t17;
  uint32_t t8, t9, t10, t11, t13, t21, t22, t23, t25, t26, t27, t28;
  uint32_t t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40;
  uint32_t t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52;
  uint32_t t53, t54, t55, t57, t58, t59, t60, t61, t63, t65, t66, t67;
  uint32_t t68, t69, t70, t72, t73, t75, t77, t80, t81, t82, t83, t84;
  uint32_t t85, t94, t95, t96, t97, t98, t99, t100, t102, t104, t105, t106;
  uint32_t t107, t109, t110, _cse0, _cse2, _cse1, _cse4, _cse3, _cse59;

  // b0 @0x1228a8
  t20 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t8 = 0x0;
  t9 = ((uint32_t)(t20));
L_0x122928:
  // b23 @0x122928
  if ((t9 != t8)) {
    // b24 @0x122930
    t76 = vm_io_load(0x63, ((uint64_t)(t8)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))) = ((uint32_t)(t76));
    t8 = (t8 + 0x1);
    t9 = 0x0; /* t9: never set up on this edge */
    goto L_0x122928;
  }
  // b25 @0x123088
  t77 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
  t78 = vm_io_len(0x63);
  var_4 = t77;
  t10 = 0x0;
  t11 = ((uint32_t)(t78));
L_0x123130:
  // b26 @0x123130
  if ((t11 == t10)) {
    // b28 @0x12388c
    t80 = var_4;
    var_4 = t80;
    var_8 = t80;
    if (((!((0x0 != t80))) == 0x0)) {
      // b31 @0x1242fc
      var_8 = 0x4;
      var_8 = (var_4 / 0x4);
      var_c = 0x4;
      if (((!((0x0 != (var_4 - ((var_4 / 0x4) * 0x4))))) == 0x0)) {
        // b32 @0x124460
        var_8 = (var_8 + 0x1);
      }
      // b33 @0x1244bc
      t82 = var_8;
      var_8 = t82;
      var_c = t82;
      vm_loop_push(((uint64_t)(t82)));
      t12 = 0x0; /* t12: never set up on this edge */
      do {
        // b34 @0x124500
        t83 = var_8;
        var_8 = t83;
        var_c = t83;
        var_c = t83;
        var_10 = t83;
        var_10 = (t83 + 0x48);
        var_10 = t83;
        var_c = var_10;
        t84 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t83 - 0x1))) << 0x2))));
        var_10 = t84;
        var_10 = var_10;
        var_c = t84;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = t84;
        t85 = var_8;
        t86 = vm_loop_dec(t12);
        var_8 = (t85 - 0x1);
        if (((uint32_t)(t86))) {
          t12 = t86;
        }
      } while (((uint32_t)(t86)));
      // b35 @0x12469c
L_0x12391c:
      // b29 @0x12391c
      t81 = var_4;
      var_4 = t81;
      var_8 = t81;
      var_c = 0x4;
      var_c = t81;
      var_8 = 0x4;
      var_8 = (t81 - ((t81 / 0x4) * 0x4));
      if (((!((0x0 != (t81 - ((t81 / 0x4) * 0x4))))) != 0x0)) {
        // b30 @0x123a38
        t13 = 0x80000000;
L_0x1253f0:
        // b44 @0x1253f0
        var_c = t13;
        goto L_0x1253f8;
      }
      // b40 @0x124d18
      t94 = var_8;
      var_8 = t94;
      var_c = t94;
      if (((!((0x1 != t94))) == 0x0)) {
        // b42 @0x125358
        t95 = var_8;
        var_8 = t95;
        var_c = t95;
        if (((!((0x2 != t95))) != 0x0)) {
          // b43 @0x1253e8
          t13 = 0x8000;
          goto L_0x1253f0;
        }
        // b56 @0x12770c
        t110 = var_8;
        var_8 = t110;
        var_c = t110;
        var_c = 0x80;
        goto L_0x1253f8;
      }
      // b41 @0x124da8
      t13 = 0x800000;
      goto L_0x1253f0;
    }
    goto L_0x12391c;
L_0x1253f8:
    // b45 @0x1253f8
    var_10 = 0x4;
    var_10 = (_cse0 + 0x49);
    _cse0 = (var_4 / 0x4);
    var_14 = var_10;
    t96 = var_c;
    var_14 = t96;
    var_c = var_10;
    var_14 = var_10;
    var_10 = t96;
    var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2))));
    if ((var_8 == 0x0)) {
      // b46 @0x12557c
      var_14 = 0x0;
    }
    // b47 @0x1255a8
    t97 = var_10;
    var_10 = (t97 | var_14);
    t98 = var_c;
    var_10 = t98;
    var_c = var_10;
    var_10 = t98;
    var_14 = t98;
    (*(uint32_t*)(__entry_vloc)) = (t98 + 0x1);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = var_c;
    t99 = (*(uint32_t*)(__entry_vloc));
    (*(uint32_t*)(__entry_vloc)) = (t99 + 0x2);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((t99 + 0x1))) << 0x2)))) = 0x0;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(t99)) << 0x2)))) = 0x0;
    t100 = (*(uint32_t*)(__entry_vloc));
    _cse2 = (t100 - 0x49);
    _cse1 = (0x10 - (_cse2 - ((_cse2 / 0x10) * 0x10)));
    if (((!((0x0 != (_cse1 - ((_cse1 / 0x10) * 0x10))))) == 0x0)) {
      // b57 @0x127d24
      _cse4 = (t100 - 0x49);
      _cse3 = (0x10 - (_cse4 - ((_cse4 / 0x10) * 0x10)));
      vm_loop_push(((uint64_t)((_cse3 - ((_cse3 / 0x10) * 0x10)))));
      t19 = 0x0; /* t19: never set up on this edge */
    } else {
      // b48 @0x125b54
      goto L_0x125b5c;
    }
    do {
      // b58 @0x127d48
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(__entry_vloc)))) << 0x2)))) = 0x0;
      (*(uint32_t*)(__entry_vloc)) = ((*(uint32_t*)(__entry_vloc)) + 0x1);
      t111 = vm_loop_dec(t19);
      if (((uint32_t)(t111))) {
        t19 = t111;
      }
    } while (((uint32_t)(t111)));
L_0x125b5c:
    // b49 @0x125b5c
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = (var_4 * 0x8);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x2))) << 0x2)))) = 0x0;
    vm_loop_push(0x40);
    var_4 = 0xe8208532;
    var_8 = 0x1;
    var_c = 0xdb9dee3b;
    var_10 = 0x2;
    var_14 = 0x1f6a5165;
    var_18 = 0x3;
    var_1c = 0x431f710f;
    var_20 = 0x4;
    var_24 = 0x93fc68f1;
    var_28 = 0x5;
    var_2c = 0xf35bbb5b;
    var_30 = 0x6;
    var_34 = 0x3895280e;
    var_38 = 0x7;
    var_3c = 0x1b6f47f;
    var_40 = 0x8;
    var_44 = 0x72ad0032;
    var_48 = 0x9;
    var_4c = 0xb829f1ab;
    var_50 = 0xa;
    var_54 = 0x8e9b2f14;
    var_58 = 0xb;
    var_5c = 0xffa6d769;
    var_60 = 0xc;
    var_64 = 0xd814f7de;
    var_68 = 0xd;
    var_6c = 0x2a741b54;
    var_70 = 0xe;
    var_74 = 0x3176ac0d;
    var_78 = 0xf;
    var_7c = 0x6b315bde;
    var_80 = 0x10;
    var_84 = 0x4e31c36b;
    var_88 = 0x11;
    var_8c = 0x4514ed2c;
    var_90 = 0x12;
    var_94 = 0xa56b376c;
    var_98 = 0x13;
    var_9c = 0x8ea60b66;
    var_a0 = 0x14;
    var_a4 = 0x874386c5;
    var_a8 = 0x15;
    var_ac = 0xe0de2e00;
    var_b0 = 0x16;
    var_b4 = 0xf61a0376;
    var_b8 = 0x17;
    var_bc = 0xdc532270;
    var_c0 = 0x18;
    var_c4 = 0x3294fbf8;
    var_c8 = 0x19;
    var_cc = 0x29b6cc7;
    var_d0 = 0x1a;
    var_d4 = 0x1aa98d62;
    var_d8 = 0x1b;
    var_dc = 0x15f3d56d;
    var_e0 = 0x1c;
    var_e4 = 0x6c4aa159;
    var_e8 = 0x1d;
    var_ec = 0x7f0d3bed;
    var_f0 = 0x1e;
    var_f4 = 0xac60c9fb;
    var_f8 = 0x1f;
    var_fc = 0xbe8383cd;
    var_100 = 0x20;
    var_104 = 0x8d1da02f;
    var_108 = 0x21;
    var_10c = 0x84b18b92;
    var_110 = 0x22;
    var_114 = 0xe786c756;
    var_118 = 0x23;
    var_11c = 0xf992a7b9;
    var_120 = 0x24;
    var_124 = 0xcfa0d9fe;
    var_128 = 0x25;
    var_12c = 0xdcc0a011;
    var_130 = 0x26;
    var_134 = 0x2b686384;
    var_138 = 0x27;
    var_13c = 0x38d8862f;
    var_140 = 0x28;
    var_144 = 0x815420b;
    var_148 = 0x29;
    var_14c = 0x2b0cce1;
    var_150 = 0x2a;
    var_154 = 0x68e121da;
    var_158 = 0x2b;
    var_15c = 0x6dc6fb09;
    var_160 = 0x2c;
    var_164 = 0x7b3842b3;
    var_168 = 0x2d;
    var_16c = 0x7c33ac8e;
    var_170 = 0x2e;
    var_174 = 0x5ea49f2f;
    var_178 = 0x2f;
    var_17c = 0xbac00ada;
    var_180 = 0x30;
    var_184 = 0xb30e6bbc;
    var_188 = 0x31;
    var_18c = 0xb49dc6a2;
    var_190 = 0x32;
    var_194 = 0x8de2dde6;
    var_198 = 0x33;
    var_19c = 0x9e1a161f;
    var_1a0 = 0x34;
    var_1a4 = 0x93b6a619;
    var_1a8 = 0x35;
    var_1ac = 0xe47200e0;
    var_1b0 = 0x36;
    var_1b4 = 0xf13660e5;
    var_1b8 = 0x37;
    var_1bc = 0xc284c559;
    var_1c0 = 0x38;
    var_1c4 = 0xde252844;
    var_1c8 = 0x39;
    var_1cc = 0xd20fc9c5;
    var_1d0 = 0x3a;
    var_1d4 = 0x2e62d2be;
    var_1d8 = 0x3b;
    var_1dc = 0x266da8a2;
    var_1e0 = 0x3c;
    var_1e4 = 0x3a145550;
    var_1e8 = 0x3d;
    var_1ec = 0xefac641;
    var_1f0 = 0x3e;
    var_1f4 = 0x1453095d;
    var_1f8 = 0x3f;
    var_1fc = 0x6cdbd258;
    var_200 = 0x40;
    t14 = 0x0; /* t14: never set up on this edge */
    t15 = &var_200;
    do {
      // b50 @0x126ac4
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t15))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t15) + 0x4)));
      t101 = vm_loop_dec(t14);
      if (((uint32_t)(t101))) {
        t14 = t101;
        t15 = ((uint64_t)(t15) + 0x8);
      }
    } while (((uint32_t)(t101)));
    // b51 @0x126b1c
    t102 = (*(uint32_t*)(__entry_vloc));
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t15) + 0x4))) = ((t102 - 0x41) / 0x10);
    (*t15) = 0xa6c52aab;
    (*(uint32_t*)(((uint64_t)(t15) - 0x4))) = 0x41;
    (*(uint32_t*)(((uint64_t)(t15) - 0x8))) = 0x77ab6249;
    (*(uint32_t*)(((uint64_t)(t15) - 0xc))) = 0x42;
    (*(uint32_t*)(((uint64_t)(t15) - 0x10))) = 0xf0a23fbe;
    (*(uint32_t*)(((uint64_t)(t15) - 0x14))) = 0x43;
    (*(uint32_t*)(((uint64_t)(t15) - 0x18))) = 0x698339f6;
    (*(uint32_t*)(((uint64_t)(t15) - 0x1c))) = 0x44;
    (*(uint32_t*)(((uint64_t)(t15) - 0x20))) = 0x9dc29eb3;
    (*(uint32_t*)(((uint64_t)(t15) - 0x24))) = 0x45;
    (*(uint32_t*)(((uint64_t)(t15) - 0x28))) = 0x57c9a440;
    (*(uint32_t*)(((uint64_t)(t15) - 0x2c))) = 0x46;
    (*(uint32_t*)(((uint64_t)(t15) - 0x30))) = 0xd34f1567;
    (*(uint32_t*)(((uint64_t)(t15) - 0x34))) = 0x47;
    (*(uint32_t*)(((uint64_t)(t15) - 0x38))) = 0x972c01d5;
    (*(uint32_t*)(((uint64_t)(t15) - 0x3c))) = 0x48;
    t16 = 0x0; /* t16: never set up on this edge */
    t17 = ((uint64_t)(t15) - 0x3c);
    do {
      // b52 @0x126e0c
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t17))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t17) + 0x4)));
      t103 = vm_loop_dec(t16);
      if (((uint32_t)(t103))) {
        t16 = t103;
        t17 = ((uint64_t)(t17) + 0x8);
      }
    } while (((uint32_t)(t103)));
    // b53 @0x126e64
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x41;
    t18 = 0x0; /* t18: never set up on this edge */
    do {
      // b54 @0x126ec4
      _cse5 = ((uint64_t)(t17) + 0x4);
      t104 = (*(uint32_t*)(_cse5));
      (*(uint32_t*)(_cse5)) = t104;
      (*t17) = t104;
      t105 = (*t17);
      (*t17) = t105;
      _cse6 = ((uint64_t)(t17) - 0x4);
      (*(uint32_t*)(_cse6)) = t105;
      (*(uint32_t*)(_cse6)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse6)))) << 0x2)))) ^ 0xcccccccc);
      t106 = (*(uint32_t*)(_cse6));
      (*(uint32_t*)(_cse6)) = (*t17);
      (*t17) = t106;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse6)))) << 0x2)))) = (*t17);
      t107 = (*(uint32_t*)(_cse5));
      t108 = vm_loop_dec(t18);
      (*(uint32_t*)(_cse5)) = (t107 + 0x1);
      if (((uint32_t)(t108))) {
        t18 = t108;
      }
    } while (((uint32_t)(t108)));
    // b55 @0x12701c
    _cse7 = ((uint64_t)(t17) + 0x4);
    (*(uint32_t*)(_cse7)) = 0x0;
    t109 = (*(uint32_t*)(_cse7));
    _cse8 = ((uint64_t)(t17) + 0x8);
    (*(uint32_t*)(_cse7)) = (*(uint32_t*)(_cse8));
    (*(uint32_t*)(_cse8)) = t109;
    vm_loop_push(((uint64_t)((*(uint32_t*)(_cse7)))));
    t3 = ((uint64_t)(t17) + 0x8);
    do {
      // b16 @0x113c00
      t65 = (*t3);
      (*t3) = t65;
      _cse9 = ((uint64_t)(t3) - 0x4);
      (*(uint32_t*)(_cse9)) = t65;
      t66 = (*(uint32_t*)(_cse9));
      vm_loop_push(0x10);
      (*(uint32_t*)(_cse9)) = 0x0;
      (*(uint32_t*)(((uint64_t)(t3) - 0x8))) = ((t66 * 0x10) + 0x49);
      t4 = 0x0; /* t4: never set up on this edge */
      do {
        // b17 @0x113d44
        _cse10 = ((uint64_t)(t3) - 0x8);
        t67 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = t67;
        _cse11 = ((uint64_t)(t3) - 0xc);
        (*(uint32_t*)(_cse11)) = t67;
        t68 = (*(uint32_t*)(__entry_vloc));
        (*(uint32_t*)(_cse11)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse11)))) << 0x2))));
        _cse12 = ((uint64_t)(t3) - 0x10);
        (*(uint32_t*)(_cse12)) = t68;
        _cse13 = ((uint64_t)(t3) - 0x4);
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse12)) + (*(uint32_t*)(_cse13))))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t3) - 0xc)));
        (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) + 0x1);
        t69 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse13));
        (*(uint32_t*)(_cse13)) = t69;
        (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) + 0x1);
        t70 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse13));
        (*(uint32_t*)(_cse13)) = t70;
        t71 = vm_loop_dec(t4);
        if (((uint32_t)(t71))) {
          t4 = t71;
        }
      } while (((uint32_t)(t71)));
      // b18 @0x113f1c
      vm_loop_push(0x30);
      (*(uint32_t*)(((uint64_t)(t3) - 0x4))) = 0x10;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = ((uint64_t)(t3) - 0x4);
      do {
        // b3 @0x10954c
        t25 = (*t1);
        (*t1) = t25;
        _cse14 = ((uint64_t)(t1) - 0x4);
        (*(uint32_t*)(_cse14)) = t25;
        _cse15 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse15)) = 0xf;
        t26 = (*(uint32_t*)(_cse15));
        _cse16 = ((uint64_t)(t1) - 0x4);
        (*(uint32_t*)(_cse15)) = (*(uint32_t*)(_cse16));
        (*(uint32_t*)(_cse16)) = t26;
        t27 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse15)) - (*(uint32_t*)(_cse16))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        vm_enter_frame(t0);
        (*(uint32_t*)(_cse14)) = t27;
        (*(uint32_t*)(_cse15)) = t27;
        (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x7;
        (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = t27;
        vm_rotr32();
        // b4 @0x109e0c
        _cse17 = ((uint64_t)(t1) - 0x10);
        t28 = (*(uint32_t*)(_cse17));
        _cse18 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
        (*(uint32_t*)(_cse18)) = t28;
        _cse19 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse19)) = 0x12;
        t29 = (*(uint32_t*)(_cse19));
        _cse20 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse19)) = (*(uint32_t*)(_cse20));
        (*(uint32_t*)(_cse20)) = t29;
        vm_enter_frame();
        vm_rotr32();
        // b7 @0x10e940
        _cse21 = ((uint64_t)(t1) - 0x14);
        t36 = (*(uint32_t*)(_cse21));
        _cse22 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
        (*(uint32_t*)(_cse22)) = t36;
        _cse23 = ((uint64_t)(t1) - 0x18);
        (*(uint32_t*)(_cse23)) = 0x3;
        t37 = (*(uint32_t*)(_cse23));
        _cse24 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse23)) = (*(uint32_t*)(_cse24));
        (*(uint32_t*)(_cse24)) = t37;
        _cse25 = ((uint64_t)(t1) - 0xc);
        (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) ^ ((*(uint32_t*)(_cse22)) ^ ((*(uint32_t*)(_cse23)) >> ((*(uint32_t*)(_cse24)) & 0x1f))));
        t38 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(((uint64_t)(t1) - 0x8))) - 0x2) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        vm_enter_frame();
        (*(uint32_t*)(_cse22)) = t38;
        (*(uint32_t*)(_cse24)) = t38;
        (*(uint32_t*)(((uint64_t)(t1) - 0x18))) = 0x11;
        (*(uint32_t*)(((uint64_t)(t1) - 0x1c))) = t38;
        vm_rotr32();
        // b11 @0x111cc4
        _cse26 = ((uint64_t)(t1) - 0x1c);
        t45 = (*(uint32_t*)(_cse26));
        _cse27 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse26)) = (*(uint32_t*)(_cse27));
        (*(uint32_t*)(_cse27)) = t45;
        _cse28 = ((uint64_t)(t1) - 0x20);
        (*(uint32_t*)(_cse28)) = 0x13;
        t46 = (*(uint32_t*)(_cse28));
        (*(uint32_t*)(_cse28)) = (*(uint32_t*)(_cse26));
        (*(uint32_t*)(_cse26)) = t46;
        vm_enter_frame();
        vm_rotr32();
        // b2 @0x108f8c
        _cse29 = ((uint64_t)(t1) - 0x20);
        t21 = (*(uint32_t*)(_cse29));
        _cse30 = ((uint64_t)(t1) - 0x1c);
        (*(uint32_t*)(_cse29)) = (*(uint32_t*)(_cse30));
        (*(uint32_t*)(_cse30)) = t21;
        _cse31 = ((uint64_t)(t1) - 0x24);
        (*(uint32_t*)(_cse31)) = 0xa;
        t22 = (*(uint32_t*)(_cse31));
        (*(uint32_t*)(_cse31)) = (*(uint32_t*)(_cse29));
        (*(uint32_t*)(_cse29)) = t22;
        _cse32 = ((uint64_t)(t1) - 0x18);
        (*(uint32_t*)(_cse32)) = ((*(uint32_t*)(_cse32)) ^ ((*(uint32_t*)(_cse30)) ^ ((*(uint32_t*)(_cse31)) >> ((*(uint32_t*)(_cse29)) & 0x1f))));
        _cse33 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse30)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse33)) - 0x10) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        _cse34 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse34)) = ((*(uint32_t*)(_cse34)) + ((*(uint32_t*)(_cse32)) + ((*(uint32_t*)(_cse30)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse33)) - 0x7) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse33)) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))) = (*(uint32_t*)(_cse34));
        t23 = (*(uint32_t*)(_cse33));
        t24 = vm_loop_dec();
        (*(uint32_t*)(_cse33)) = (t23 + 0x1);
        if (((uint32_t)(t24))) {
          t0 = t24;
          t1 = ((uint64_t)(t1) - 0x10);
        }
      } while (((uint32_t)(t24)));
      // b19 @0x117a2c
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = 0x0;
      t5 = 0x0; /* t5: never set up on this edge */
      do {
        // b20 @0x117aa0
        _cse35 = ((uint64_t)(t1) - 0x10);
        t72 = (*(uint32_t*)(_cse35));
        (*(uint32_t*)(_cse35)) = t72;
        _cse36 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse36)) = t72;
        (*(uint32_t*)(_cse36)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse36)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse35)) + ((*(uint32_t*)(__entry_vloc)) + 0x40)))) << 0x2)))) = (*(uint32_t*)(_cse36));
        t73 = (*(uint32_t*)(_cse35));
        t74 = vm_loop_dec(t5);
        (*(uint32_t*)(_cse35)) = (t73 + 0x1);
        if (((uint32_t)(t74))) {
          t5 = t74;
        }
      } while (((uint32_t)(t74)));
      // b21 @0x117cd4
      vm_loop_push(0x40);
      (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = 0x0;
      t6 = 0x0; /* t6: never set up on this edge */
      t7 = ((uint64_t)(t1) - 0x10);
      do {
        // b22 @0x117d48
        t75 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
        vm_enter_frame(t6);
        (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = t75;
        (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = t75;
        (*(uint32_t*)(((uint64_t)(t7) - 0xc))) = 0x6;
        (*(uint32_t*)(((uint64_t)(t7) - 0x10))) = t75;
        vm_rotr32();
        // b6 @0x10d338
        _cse37 = ((uint64_t)(t7) - 0x10);
        t34 = (*(uint32_t*)(_cse37));
        _cse38 = ((uint64_t)(t7) - 0x8);
        (*(uint32_t*)(_cse37)) = (*(uint32_t*)(_cse38));
        (*(uint32_t*)(_cse38)) = t34;
        _cse39 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse39)) = 0xb;
        t35 = (*(uint32_t*)(_cse39));
        _cse40 = ((uint64_t)(t7) - 0x10);
        (*(uint32_t*)(_cse39)) = (*(uint32_t*)(_cse40));
        (*(uint32_t*)(_cse40)) = t35;
        vm_enter_frame();
        vm_rotr32();
        // b10 @0x111310
        _cse41 = ((uint64_t)(t7) - 0x14);
        t43 = (*(uint32_t*)(_cse41));
        _cse42 = ((uint64_t)(t7) - 0x10);
        (*(uint32_t*)(_cse41)) = (*(uint32_t*)(_cse42));
        (*(uint32_t*)(_cse42)) = t43;
        _cse43 = ((uint64_t)(t7) - 0x18);
        (*(uint32_t*)(_cse43)) = 0x19;
        t44 = (*(uint32_t*)(_cse43));
        _cse44 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse43)) = (*(uint32_t*)(_cse44));
        (*(uint32_t*)(_cse44)) = t44;
        vm_enter_frame();
        vm_rotr32();
        // b5 @0x10a814
        _cse45 = ((uint64_t)(t7) - 0x10);
        _cse46 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse45)) = ((((*(uint32_t*)(_cse45)) ^ ((*(uint32_t*)(_cse46)) ^ (*(uint32_t*)(((uint64_t)(t7) - 0x18))))) + (((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))))) ^ ((~((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))))))) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))));
        t30 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t7) - 0xc))) + 0x1))) << 0x2))));
        t31 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t7) - 0xc))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        t32 = (*(uint32_t*)(_cse45));
        t33 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        vm_enter_frame();
        (*(uint32_t*)(_cse45)) = (t32 + ((t30 ^ 0xaaaaaaaa) + t31));
        (*(uint32_t*)(_cse46)) = t33;
        (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = t33;
        (*(uint32_t*)(((uint64_t)(t7) - 0x1c))) = 0x2;
        (*(uint32_t*)(((uint64_t)(t7) - 0x20))) = t33;
        vm_rotr32();
        // b9 @0x1104f4
        _cse47 = ((uint64_t)(t7) - 0x20);
        t41 = (*(uint32_t*)(_cse47));
        _cse48 = ((uint64_t)(t7) - 0x18);
        (*(uint32_t*)(_cse47)) = (*(uint32_t*)(_cse48));
        (*(uint32_t*)(_cse48)) = t41;
        _cse49 = ((uint64_t)(t7) - 0x24);
        (*(uint32_t*)(_cse49)) = 0xd;
        t42 = (*(uint32_t*)(_cse49));
        (*(uint32_t*)(_cse49)) = (*(uint32_t*)(_cse47));
        (*(uint32_t*)(_cse47)) = t42;
        vm_enter_frame();
        vm_rotr32();
        // b8 @0x10efdc
        _cse50 = ((uint64_t)(t7) - 0x24);
        t39 = (*(uint32_t*)(_cse50));
        _cse51 = ((uint64_t)(t7) - 0x20);
        (*(uint32_t*)(_cse50)) = (*(uint32_t*)(_cse51));
        (*(uint32_t*)(_cse51)) = t39;
        _cse52 = ((uint64_t)(t7) - 0x28);
        (*(uint32_t*)(_cse52)) = 0x16;
        t40 = (*(uint32_t*)(_cse52));
        (*(uint32_t*)(_cse52)) = (*(uint32_t*)(_cse50));
        (*(uint32_t*)(_cse50)) = t40;
        vm_enter_frame();
        vm_rotr32();
        // b12 @0x11248c
        t47 = (*(uint32_t*)(((uint64_t)(t7) - 0x28)));
        _cse53 = ((uint64_t)(t7) - 0x24);
        t48 = (*(uint32_t*)(_cse53));
        _cse54 = ((uint64_t)(t7) - 0x20);
        t49 = (*(uint32_t*)(_cse54));
        t50 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
        t51 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        t52 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
        (*(uint32_t*)(_cse54)) = ((t49 ^ (t48 ^ t47)) + ((t50 & t52) ^ ((t50 & t51) ^ (t51 & t52))));
        t53 = (*(uint32_t*)(_cse54));
        _cse55 = ((uint64_t)(t7) - 0x1c);
        (*(uint32_t*)(_cse54)) = (*(uint32_t*)(_cse55));
        (*(uint32_t*)(_cse55)) = t53;
        t54 = (*(uint32_t*)(_cse54));
        (*(uint32_t*)(_cse54)) = t54;
        (*(uint32_t*)(_cse53)) = t54;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) = ((*(uint32_t*)(_cse53)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2)))) = ((*(uint32_t*)(_cse55)) + (*(uint32_t*)(_cse54)));
        _cse56 = ((uint64_t)(t7) - 0x18);
        t55 = (*(uint32_t*)(_cse56));
        t56 = vm_loop_dec();
        (*(uint32_t*)(_cse56)) = (t55 + 0x1);
        if (((uint32_t)(t56))) {
          t6 = t56;
          t7 = ((uint64_t)(t7) - 0x18);
        }
      } while (((uint32_t)(t56)));
      // b13 @0x113860
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = 0x0;
      t2 = 0x0; /* t2: never set up on this edge */
      do {
        // b14 @0x1138d4
        _cse57 = ((uint64_t)(t7) - 0x18);
        t57 = (*(uint32_t*)(_cse57));
        (*(uint32_t*)(_cse57)) = t57;
        _cse58 = ((uint64_t)(t7) - 0x1c);
        (*(uint32_t*)(_cse58)) = t57;
        _cse59 = ((*(uint32_t*)(_cse58)) + 0x41);
        t58 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse59)) << 0x2))));
        t59 = (*(uint32_t*)(__entry_vloc));
        (*(uint32_t*)(_cse58)) = _cse59;
        _cse60 = ((uint64_t)(t7) - 0x20);
        (*(uint32_t*)(_cse60)) = t58;
        _cse61 = ((uint64_t)(t7) - 0x24);
        (*(uint32_t*)(_cse61)) = (t59 + 0x40);
        (*(uint32_t*)(_cse60)) = ((*(uint32_t*)(_cse60)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse61)) + (*(uint32_t*)(_cse57))))) << 0x2)))));
        t60 = (*(uint32_t*)(_cse60));
        (*(uint32_t*)(_cse60)) = (*(uint32_t*)(_cse58));
        (*(uint32_t*)(_cse58)) = t60;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse60)))) << 0x2)))) = (*(uint32_t*)(_cse58));
        t61 = (*(uint32_t*)(_cse57));
        t62 = vm_loop_dec(t2);
        (*(uint32_t*)(_cse57)) = (t61 + 0x1);
        if (((uint32_t)(t62))) {
          t2 = t62;
        }
      } while (((uint32_t)(t62)));
      // b15 @0x113bb0
      _cse62 = ((uint64_t)(t7) - 0x14);
      t63 = (*(uint32_t*)(_cse62));
      t64 = vm_loop_dec(t62);
      (*(uint32_t*)(_cse62)) = (t63 + 0x1);
      if (((uint32_t)(t64))) {
        t3 = ((uint64_t)(t7) - 0x14);
      }
    } while (((uint32_t)(t64)));
    // b36 @0x1246b4
    (*(uint32_t*)(((uint64_t)(t7) - 0x14))) = 0x8;
    (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = 0x41;
    // b37 @0x124730
    vm_io_leave_frame(0x63);
    vm_io_enter_frame(0x63);
    // b38 @0x124798
    return /*undef*/0x0;
  }
  // b27 @0x123138
  t79 = vm_io_load(0x63, ((uint64_t)(t10)));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t10))) << 0x2)))) = ((uint32_t)(t79));
  t10 = (t10 + 0x1);
  t11 = 0x0; /* t11: never set up on this edge */
  goto L_0x123130;
}

