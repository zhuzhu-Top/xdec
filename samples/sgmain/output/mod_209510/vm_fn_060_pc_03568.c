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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x0 > (int32_t)((uint32_t)(t22))) {
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
    t0 = t22;
    t1 = 0x249;
    t2 = 0x19;
    t3 = t20;
    t4 = 0x0;
    t5 = t21;
    t6 = 0x179d00;
    goto L_0x10000060;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t20 | t21) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
    t0 = t22;
    t1 = 0x0;
    t2 = 0x2e;
    t3 = t20;
    t4 = 0x1b;
    t5 = 0x292;
    t6 = 0x181aa8;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t37 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20 | t37;
  // b11 @0x100000a0
  if ((uint32_t)(t22) != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    if (t37 != 0x0) {
      // b16 @0x100000f0
      // b20 @0x10000130
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(t22))) - 0x1;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
      // b30 @0x100001d0
      goto L_0x10000210;
    }
    // b17 @0x10000100
    t1 = 0x18d4a0;
    t2 = 0x1c;
    t3 = t20 | t37;
    t6 = 0x0;
    goto L_0x100000e0;
  }
  // b13 @0x100000c0
  t1 = 0x10;
  t2 = 0x13;
  t3 = 0x0;
  t6 = t37;
L_0x100000e0:
  // b15 @0x100000e0
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t38 != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t40 + t20)))) = t38;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t40;
    goto L_0x10000200;
  }
  // b18 @0x10000110
  // b21 @0x10000140
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((t20 | t21) != t39) {
    // b24 @0x10000170
    // b28 @0x100001b0
    if (t39 != 0x0) {
      // b31 @0x100001e0
      // b35 @0x10000220
      if (t37 != 0x0) {
        // b40 @0x10000270
        // b45 @0x100002c0
        t44 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
        // b55 @0x10000360
        if (t44 != 0x0) {
          // b57 @0x10000380
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((t44 + t20)))) = t39;
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t44;
          (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t39;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e2b0;
          // b66 @0x10000410
          _cse9 = __entry_x25 + 0xf0;
          t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | t21;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t37;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
          _cse10 = __entry_x25 + 0xf8;
          t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
          t48 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
          t49 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
          t50 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
          t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
          t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
          t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
          t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54;
          t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t55;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
          t56 = sub_16e25c(__entry_x27, t39 | 0x8, 0x249, t39, 0x19, 0x187594, t39, 0x0);
          _cse11 = t47 + 0x10;
          t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %584 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%582)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
        t0 = 0x18;
        t1 = 0x0;
        t2 = 0xfffffffffffffffd;
        t3 = 0x12;
        t4 = 0x19;
        t5 = 0x1a;
        t6 = 0x2a0;
        goto L_0x10000060;
      }
      // b39 @0x10000260
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x10)))) = t39;
      (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t39;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((t39 + t20)))) = t20;
      // b54 @0x10000350
      t2 = t20 | t21;
      t3 = 0x0;
      t5 = 0xb;
      t6 = 0x0;
      goto L_0x10000320;
    }
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
    t0 = t20 | t21;
    t1 = 0x0;
    t2 = 0x13;
    t4 = 0x1a;
    t5 = 0x1a;
    goto L_0x10000060;
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
  t0 = t20 | t21;
  t3 = 0x187594;
  t4 = 0x170068;
  t5 = 0x1a;
  goto L_0x10000060;
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20 | t41;
    _cse12 = __entry_x25 + 0xe8;
    t42 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse12))) + t20))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41 - 0x1;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t20;
    // b48 @0x100002f0
    if ((t20 | t41) > (t41 - 0x1)) {
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b52 @0x10000330
    // b56 @0x10000370
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    if ((uint32_t)(t45) == 0x1) {
      // b59 @0x100003a0
      // b62 @0x100003d0
      if (t42 == 0x0) {
        // b64 @0x100003f0
        t1 = 0x2;
        t2 = t45;
        t3 = 0x4;
        t6 = 0x187;
        goto L_0x100000e0;
      } else {
        // b65 @0x10000400
        continue;
      }
    } else {
      // b60 @0x100003b0
      t1 = 0x18d4a0;
      t2 = t45;
      t3 = 0x4;
      t6 = 0x187;
      goto L_0x100000e0;
    }
  }
L_0x10000200:
  // b33 @0x10000200
  if (t38 == t37) {
    // b36 @0x10000230
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x10)))) = t40;
    // b46 @0x100002d0
    t2 = 0xe;
    t3 = 0x27a;
    t5 = 0x3;
    t6 = 0x1b;
  } else {
    // b37 @0x10000240
    // b42 @0x10000290
    t43 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((t43 + t20)))) = t40;
    t2 = 0x1a;
    t3 = 0x1a;
    t5 = t40;
    t6 = 0x0;
  }
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e230;
  t0 = 0x18;
  t1 = 0x249;
  t4 = 0x1;
L_0x10000060:
  // b7 @0x10000060
  _cse13 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | t21;
  _cse17 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse19 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse20 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
}
