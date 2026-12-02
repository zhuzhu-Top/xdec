#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t41, t42, t43, t45, t47, t48, t49, t50, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15;
  uint8_t t21, t22, t40, t44, t46, t51;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xa0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff60);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t18 - 0x8)))) = t19;
  (*(uint64_t*)((uint64_t*)((t18 - 0x10)))) = t19;
  (*(uint64_t*)((uint64_t*)((t18 - 0x18)))) = t19;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t18 - 0x20)))) = t19;
  // b3 @0x10000020
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t21 = (*(uint8_t*)((uint8_t*)((t20 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b4 @0x10000030
  if (t21 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t22 = (*(uint8_t*)((uint8_t*)((t20 + 0x1))));
  // b9 @0x10000080
  if (t22 == 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38 - 0x1;
    goto L_0x100000f0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 + 0x1;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b17 @0x10000100
  goto L_0x10000120;
L_0x10000050:
  // b6 @0x10000050
  t0 = 0x221;
  t1 = 0x2d;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = t19;
L_0x10000070:
  // b8 @0x10000070
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62143580;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse10 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse11 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse13 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  t36 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t23, t4);
  _cse14 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%238)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000f0:
    // b16 @0x100000f0
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t40 = (*(uint8_t*)((uint8_t*)((t39 + 0x1))));
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39 + 0x1;
    // b20 @0x10000130
    if ((uint32_t)(t40) != (uint32_t)(t21)) {
      // b22 @0x10000150
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t39 + 0x1) - t38;
      t0 = t40;
      t1 = 0x18;
      t2 = 0x1;
      _cse15 = t39 + 0x1;
      t3 = _cse15;
      t4 = _cse15 - t38;
      goto L_0x10000070;
    } else {
      // b23 @0x10000160
      continue;
    }
  }
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(t41) >> 0x3)) & 0x18;
    // b24 @0x10000170
    t42 = (*(uint64_t*)((uint64_t*)(((t18 - 0x20) + ((uint64_t)(((uint32_t)(t41) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
    // b26 @0x10000190
    // b27 @0x100001a0
    // b28 @0x100001b0
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)(((t18 - 0x20) + ((uint64_t)(((uint32_t)(t41) >> 0x3)) & 0x18))))) = t42 | (0x1 << (t41 & 0x3f));
    // b30 @0x100001d0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t44 = (*(uint8_t*)((uint8_t*)((t43 + t19))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43 + 0x1;
    // b32 @0x100001f0
    if (t44 != 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      continue;
    } else {
      // b34 @0x10000210
      // b36 @0x10000230
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t46 = (*(uint8_t*)((uint8_t*)((t45 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | t45;
      // b38 @0x10000250
      if (t46 != 0x0) {
        // b39 @0x10000260
        // b41 @0x10000280
        goto L_0x100002a0;
      } else {
        // b40 @0x10000270
        t0 = 0x285;
        t2 = 0x0;
        t3 = 0x17b1b0;
L_0x10000290:
        // b42 @0x10000290
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 - t45;
        // b44 @0x100002b0
        t1 = 0x18;
        t4 = t47 - t45;
        goto L_0x10000070;
      }
    }
  }
  while (true) {
L_0x100002a0:
    // b43 @0x100002a0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b45 @0x100002c0
    // b46 @0x100002d0
    t49 = (*(uint64_t*)((uint64_t*)(((t18 - 0x20) + ((uint64_t)(((uint32_t)(t48) >> 0x3)) & 0x18)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49;
    // b47 @0x100002e0
    // b48 @0x100002f0
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49 & (0x1 << (t48 & 0x3f));
    // b50 @0x10000310
    if ((t49 & (0x1 << (t48 & 0x3f))) != 0x0) {
      // b51 @0x10000320
      // b53 @0x10000340
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t51 = (*(uint8_t*)((uint8_t*)((t50 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50 + 0x1;
      // b55 @0x10000360
      if (t51 == 0x0) {
        // b56 @0x10000370
        t0 = 0x0;
        t2 = 0x1c;
        t3 = t50 + 0x1;
        goto L_0x10000290;
      } else {
        // b57 @0x10000380
        continue;
      }
    } else {
      // b52 @0x10000330
      t0 = 0x181550;
      t2 = 0x1c;
      t3 = 0x1c;
      goto L_0x10000290;
    }
  }
}
