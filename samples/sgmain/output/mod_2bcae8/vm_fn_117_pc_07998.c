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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t79, t80, t81, t82, t83, t85, t86, t88;
  uint64_t t90, t92, t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint8_t t76, t87, t89, t91;
  uint32_t t77, t78, t84;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xc0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t26 != 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
  t0 = 0x32;
  t1 = 0x19;
  t2 = 0x292;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
  t0 = 0x34;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse11 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse13 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse15 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse16 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t42 - 0x4)))) = (uint32_t)(t43);
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f450;
  // b10 @0x10000090
  _cse17 = t43 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e220(__entry_x27, 0x0, _cse17, t43, _cse17, 0x17ca50, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f450;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021200;
  // b11 @0x100000a0
  _cse18 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45 - 0xb0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse19 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse21 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse23 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse25 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6201f450;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse27 = __entry_x25 + 0xc0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58 | t59;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x0;
  // b13 @0x100000c0
  if ((t58 | t59) != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t60 = (*(uint64_t*)((uint64_t*)(((t58 | t59) + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
    // b18 @0x10000110
    t76 = (*(uint8_t*)((uint8_t*)((t60 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
    // b19 @0x10000120
    // b20 @0x10000130
    if ((uint32_t)(((uint64_t)(t76) & 0x80)) == 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      t77 = (*(uint32_t*)((uint32_t*)(((t58 | t59) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t77;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t76) + 0x2;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
      // b33 @0x10000200
      if ((uint32_t)(((uint64_t)(t76) + 0x2)) <= t77) {
        goto L_0x10000230;
      } else {
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
        t3 = 0x1d;
        t4 = 0x170;
        t5 = 0x10;
        t6 = 0x206;
        t7 = 0x2;
        t8 = 0xe0;
        t9 = 0x1c;
        goto L_0x10000100;
      }
    }
    // b21 @0x10000140
    // b23 @0x10000160
    if (t76 == 0x80) {
      // b25 @0x10000180
      // b28 @0x100001b0
      t78 = (*(uint32_t*)((uint32_t*)(((t58 | t59) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
      // b34 @0x10000210
      if (0x3 > t78) {
        // b39 @0x10000260
        t8 = 0x206;
        t9 = 0x1c;
L_0x100002a0:
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
        // b49 @0x10000300
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t83 + 0x2;
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 - 0x2;
        // b57 @0x10000380
        if ((uint32_t)((t83 + 0x2)) <= t78) {
          // b61 @0x100003c0
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
          t10 = 0x1791d8;
          t11 = 0x1f;
          goto L_0x10000280;
        }
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
        t3 = 0xfffffffffffffffe;
        t4 = t83 - 0x2;
        t5 = 0x1b;
        t6 = 0x170;
        t7 = 0x1791d8;
        goto L_0x10000100;
      }
      // b38 @0x10000250
      // b42 @0x10000290
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
      t9 = 0x18eaa8;
      goto L_0x10000370;
    }
    // b26 @0x10000190
    // b29 @0x100001c0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t76) & 0x7f) + 0x2;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
    // b40 @0x10000270
    if ((uint32_t)(((uint64_t)(t76) & 0x7f)) != 0x0) {
      // b44 @0x100002b0
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)(((uint64_t)(t76) & 0x7f))) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t58;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60 + 0x2;
      // b58 @0x10000390
      goto L_0x100003e0;
    }
    // b45 @0x100002c0
    t3 = 0x1fa;
    t4 = ((uint64_t)(t76) & 0x7f) + 0x2;
L_0x10000320:
    // b51 @0x10000320
    t84 = (*(uint32_t*)((uint32_t*)(((t58 | t59) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84;
    // b55 @0x10000360
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t85 + (((uint64_t)(t76) & 0x7f) + 0x2);
    // b59 @0x100003a0
    if ((uint32_t)((t85 + (((uint64_t)(t76) & 0x7f) + 0x2))) <= t84) {
      // b64 @0x100003f0
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
      t10 = 0x17eac8;
      t11 = 0x6;
      goto L_0x10000280;
    }
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
    t5 = 0x17da3c;
    t6 = 0x5;
    t7 = 0x17eac8;
    t8 = 0xe0;
    t9 = 0x1d;
    goto L_0x10000100;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021760;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x0;
  t5 = 0x53;
  t6 = 0x292;
  t7 = 0x1a;
  t8 = t58 | t59;
  t9 = t59;
L_0x10000100:
  // b17 @0x10000100
  _cse28 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse30 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse31 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse33 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t74 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
  _cse34 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021640;
  t10 = 0x2;
  t11 = 0xe0;
L_0x10000280:
  // b41 @0x10000280
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse35 = t58 | t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021640;
  t80 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t58, t10, t11, _cse35);
  if (t80 == 0x0) {
    // b46 @0x100002d0
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b47 @0x100002e0
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %549 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%547)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t89 = (*(uint8_t*)((uint8_t*)((t88 + t58))));
    // b68 @0x10000430
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b72 @0x10000470
    // b75 @0x100004a0
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)(t89) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t90 & 0xffffffff) + ((uint64_t)(t76) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff;
    // b82 @0x10000510
    _cse37 = (__entry_x25 + 0xd8);
    (*(uint64_t*)((uint64_t*)(_cse37))) = ((uint64_t)(((uint32_t)(t89) << ((uint32_t)(((uint64_t)(((uint32_t)(((~t90 & 0xffffffff) + ((uint64_t)(t76) & 0x7f))) << 0x3)) & 0xffffffff)) & 0x1f))) & 0xffffffff) + (*(uint64_t*)((uint64_t*)(_cse37)));
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t88 + 0x1;
    // b87 @0x10000560
    _cse38 = __entry_x25 + 0x18;
    t93 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t93 - 0x1;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t90 + 0x1;
    // b90 @0x10000590
    if ((t93 - 0x1) == 0x0) {
      // b91 @0x100005a0
      t3 = 0x1;
      t4 = t90 + 0x1;
      goto L_0x10000320;
    } else {
      // b92 @0x100005b0
      continue;
    }
  }
  while (true) {
L_0x10000370:
    // b56 @0x10000370
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b60 @0x100003b0
    t87 = (*(uint8_t*)((uint8_t*)(((t60 + t86) + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t87;
    // b66 @0x10000410
    if (t87 == 0x0) {
      // b70 @0x10000450
      // b73 @0x10000480
      t91 = (*(uint8_t*)((uint8_t*)(((t60 + t86) + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t91;
      // b76 @0x100004b0
      if (t91 != 0x0) {
        // b79 @0x100004e0
        goto L_0x10000490;
      } else {
        // b80 @0x100004f0
        t8 = 0x17661c;
        goto L_0x100002a0;
      }
    } else {
      // b71 @0x10000460
L_0x10000490:
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t86 + 0x3;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t86 + 0x1;
      // b81 @0x10000500
      _cse39 = __entry_x25 + 0xd8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t92 + 0x1;
      // b83 @0x10000520
      if (((uint64_t)(t78) & 0xffffffff) <= (t86 + 0x3)) {
        // b85 @0x10000540
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 - 0x1;
        t8 = 0x4;
        t9 = 0x2;
        goto L_0x100002a0;
      } else {
        // b86 @0x10000550
        t9 = 0x2;
        continue;
      }
    }
  }
}
