#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse14;
  uint64_t _cse13, _cse12, _cse11, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40;
  uint32_t t36, t39;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x100;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t18 == 0x0) {
    // b4 @0x10000030
    t0 = 0x2;
    t1 = 0x58;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1d;
    t4 = 0x180ec0;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20;
  // b7 @0x10000060
  if (t20 == 0x0) {
    // b10 @0x10000090
    t0 = t19;
    t1 = 0x55;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x3;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t36 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t36;
  // b12 @0x100000b0
  if (t36 != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t37 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | t38;
    // b16 @0x100000f0
    if ((uint32_t)(t38) != 0x10) {
      // b17 @0x10000100
      // b19 @0x10000120
      if ((uint32_t)(t38) != 0x12) {
        // b21 @0x10000140
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19;
        // b28 @0x100001b0
        if ((uint32_t)(t38) == 0x11) {
          // b31 @0x100001e0
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x18;
          t0 = 0x11;
          goto L_0x10000130;
        }
        goto L_0x100001f0;
      }
      // b22 @0x10000150
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x20;
      t0 = 0x13;
      goto L_0x10000130;
    }
    // b18 @0x10000110
    t0 = 0x1fa;
L_0x10000130:
    // b20 @0x10000130
    t39 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t39;
    // b23 @0x10000160
    if (t39 >= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) {
      // b27 @0x100001a0
      goto L_0x100001d0;
    }
    // b26 @0x10000190
    goto L_0x100001c0;
  }
  // b14 @0x100000d0
  t0 = 0x221;
  t1 = 0x52;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x3;
  goto L_0x10000050;
L_0x100001f0:
  // b32 @0x100001f0
L_0x100001d0:
  // b30 @0x100001d0
  // b35 @0x10000220
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((((int32_t)((uint32_t)(((uint64_t)(t36) + 0x10))) >> 0x1f) >> 0x1c)) & 0xffffffff;
  // b40 @0x10000270
  _cse9 = (uint64_t)(t36) + 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse9 + ((uint64_t)((((int32_t)((uint32_t)(_cse9)) >> 0x1f) >> 0x1c)) & 0xffffffff);
  // b42 @0x10000290
  _cse10 = (uint64_t)(t36) + 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (_cse10 + ((uint64_t)((((int32_t)((uint32_t)(_cse10)) >> 0x1f) >> 0x1c)) & 0xffffffff)) & 0xfffffff0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010a50;
  // b43 @0x100002a0
  _cse14 = (uint64_t)(t36) + 0x10;
  _cse13 = _cse14 + ((uint64_t)((((int32_t)((uint32_t)(_cse14)) >> 0x1f) >> 0x1c)) & 0xffffffff);
  _cse12 = _cse13 & 0xfffffff0;
  _cse11 = t19 | _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  t40 = sub_16e220(__entry_x27, 0x0, _cse11, t19, _cse11, _cse12, 0x11, 0x11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010a50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
  // b44 @0x100002b0
  _cse15 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t41 - 0xb0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse16 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse18 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse20 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse22 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x62010a50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b45 @0x100002c0
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse24 = __entry_x25 + 0xc0;
  t55 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54 | t55;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x0;
  // b46 @0x100002d0
  if (0x1 <= (int32_t)((uint32_t)((t54 | t55)))) {
    // b47 @0x100002e0
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
    t71 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
    if (t71 == 0x0) {
      // b52 @0x10000330
      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%559)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b53 @0x10000340
    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%567)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
  // b50 @0x10000310
  _cse26 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse28 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse30 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse32 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  t69 = sub_16e25c(__entry_x27, _cse29, 0x249, 0x1a, 0x185, 0x1, _cse29, t55);
  _cse33 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%543)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  if (t37 != 0x0) {
    // b33 @0x10000200
    // b37 @0x10000240
    // b39 @0x10000260
    (*(uint32_t*)((uint32_t*)((t37 + t19)))) = 0xd4670;
    // b41 @0x10000280
    t0 = 0xd4670;
    t1 = 0x17f26c;
    t2 = 0x16c;
    t3 = 0x12;
    t4 = 0x0;
  } else {
    // b34 @0x10000210
    t1 = 0x41;
    t2 = 0x16c;
    t3 = 0x12;
    t4 = 0x4;
  }
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dc0;
  // b8 @0x10000070
  _cse34 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse36 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  _cse39 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse40 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
}
