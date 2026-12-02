#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t78, t79, t80, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35;
  uint8_t t77, t81;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t24;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
  // b3 @0x10000020
  if ((t23 | t24) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t25) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab90;
    t0 = 0x249;
    t1 = 0xc;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t41 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t42) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23 | t25;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23 | t41;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23 | t42;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab50;
      // b17 @0x10000100
      t43 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t23 | t41, t23 | t25, 0x0, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ab50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a160;
      // b18 @0x10000110
      _cse9 = __entry_x25 + 0x70;
      t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t44 - 0x80;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
      _cse10 = __entry_x25 + 0xc8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
      _cse12 = __entry_x25 + 0xd8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
      _cse14 = __entry_x25 + 0xe8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
      _cse16 = __entry_x25 + 0xf8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t44;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6200ab50;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b19 @0x10000120
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b20 @0x10000130
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t57) >> 0x2)) & 0xffffffff) * 0x3) - 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
      t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
      // b22 @0x10000150
      if ((uint32_t)(((((uint64_t)(((uint32_t)(t57) >> 0x2)) & 0xffffffff) * 0x3) - 0x1)) < (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
        // b23 @0x10000160
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58;
        // b27 @0x100001a0
        if ((uint32_t)(t57) != 0x0) {
          // b29 @0x100001c0
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t57)) & 0xffffffff;
          // b32 @0x100001f0
          // b33 @0x10000200
          // b34 @0x10000210
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t75 + ((uint64_t)((uint32_t)((t57 - 0x1))) & 0xffffffff);
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t58;
          t9 = 0x1;
          goto L_0x10000240;
        }
        // b30 @0x100001d0
        t5 = 0x221;
        t6 = 0x73;
        t7 = 0x0;
        t8 = 0x179d00;
        t9 = 0x17f26c;
        goto L_0x10000190;
      }
      // b24 @0x10000170
      t5 = 0x221;
      t6 = 0x179d00;
      t7 = 0x76;
      t8 = 0xffffffffffffffff;
      t9 = 0x17f26c;
      goto L_0x10000190;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab90;
    t0 = 0x249;
    t1 = 0x8;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab90;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xa;
  t2 = 0x0;
  t3 = 0x1a;
  t4 = 0x173;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab90;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = t23;
  t3 = 0x8;
  t4 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse18 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse20 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse22 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse24 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t39 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t24, t4);
  _cse25 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000240:
    // b37 @0x10000240
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t77 = (*(uint8_t*)((uint8_t*)((t76 + t58))));
    // b38 @0x10000250
    if ((uint32_t)(t77) <= 0x3d) {
      // b39 @0x10000260
      // b41 @0x10000280
      // b43 @0x100002a0
      // b45 @0x100002c0
      // b48 @0x100002f0
      // b51 @0x10000320
      // b54 @0x10000350
      if (((0x1 << ((uint64_t)(t77) & 0x3f)) & 0x100002600) == 0x0) {
        // b58 @0x10000390
        // b62 @0x100003d0
        if (((uint64_t)(t77) & 0xffffffff) != 0x3d) {
          // b66 @0x10000410
          // b71 @0x10000460
          t9 = 0xe;
          goto L_0x10000290;
        } else {
          // b67 @0x10000420
          // b72 @0x10000470
          _cse26 = (__entry_x25 + 0x10);
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)(_cse26))) + 0x1;
          goto L_0x100003e0;
        }
      }
      // b59 @0x100003a0
L_0x100003e0:
      // b63 @0x100003e0
      _cse27 = (__entry_x25 + 0xe0);
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)(_cse27))) - 0x1;
      // b68 @0x10000430
      _cse28 = __entry_x25 + 0xc8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t83 - 0x1;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t76 - 0x1;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t58;
      // b81 @0x10000500
      if ((uint32_t)((t83 - 0x1)) != 0x0) {
        // b85 @0x10000540
        // b90 @0x10000590
        t9 = 0x221;
        continue;
      } else {
        // b86 @0x10000550
        t7 = 0x0;
        t9 = 0x221;
L_0x10000310:
        // b50 @0x10000310
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 | t78;
        goto L_0x10000340;
      }
    } else {
      // b40 @0x10000270
L_0x10000290:
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t58;
      // b44 @0x100002b0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
        // b46 @0x100002d0
        // b49 @0x10000300
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x3e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
        // b60 @0x100003b0
        goto L_0x100003f0;
      } else {
        // b47 @0x100002e0
        t7 = 0x0;
        goto L_0x10000310;
      }
    }
  }
  while (true) {
L_0x100003f0:
    // b64 @0x100003f0
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t81 = (*(uint8_t*)((uint8_t*)((t75 + t80))));
    // b69 @0x10000440
    if ((uint32_t)(t81) <= 0x20) {
      // b74 @0x10000490
      // b78 @0x100004d0
      // b82 @0x10000510
      // b87 @0x10000560
      // b91 @0x100005a0
      // b96 @0x100005f0
      // b100 @0x10000630
      if (((0x1 << ((uint64_t)(t81) & 0x3f)) & 0x100002600) == 0x0) {
        // b104 @0x10000670
        goto L_0x100004e0;
      } else {
        // b105 @0x10000680
        goto L_0x100006c0;
      }
    } else {
      // b75 @0x100004a0
L_0x100004e0:
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t81) - 0x41;
      // b83 @0x10000520
      // b88 @0x10000570
      if (0x1a <= (uint32_t)((((uint64_t)(t81) - 0x41) & 0xff))) {
        // b92 @0x100005b0
        // b97 @0x10000600
        // b101 @0x10000640
        // b106 @0x10000690
        if ((uint32_t)((((uint64_t)(t81) - 0x61) & 0xff)) > 0x19) {
          // b111 @0x100006e0
          // b116 @0x10000730
          // b121 @0x10000780
          // b123 @0x100007a0
          if ((uint32_t)((((uint64_t)(t81) - 0x30) & 0xff)) <= 0x9) {
            // b125 @0x100007c0
            // b128 @0x100007f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t81) + 0x4;
            // b131 @0x10000820
            goto L_0x10000610;
          } else {
            // b126 @0x100007d0
            // b129 @0x10000800
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58 | 0x3e;
            // b132 @0x10000830
            if (t81 != 0x2b) {
              // b135 @0x10000860
              // b139 @0x100008a0
              if (t81 == 0x2f) {
                // b141 @0x100008c0
                // b144 @0x100008f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58 | 0x3f;
                goto L_0x10000610;
              } else {
                // b142 @0x100008d0
                // b145 @0x10000900
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
                // b147 @0x10000920
                t5 = 0x2f;
                t6 = t81;
                t7 = 0x12;
                t8 = 0x2b;
                t9 = 0x16fdf4;
                goto L_0x10000190;
              }
            }
            // b136 @0x10000870
            goto L_0x10000610;
          }
        }
        // b110 @0x100006d0
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t81) - 0x47;
        // b120 @0x10000770
        goto L_0x10000610;
      } else {
        // b93 @0x100005c0
L_0x10000610:
        // b98 @0x10000610
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b102 @0x10000650
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b107 @0x100006a0
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        // b112 @0x100006f0
        // b117 @0x10000740
        // b122 @0x10000790
        // b124 @0x100007b0
        // b127 @0x100007e0
      }
    }
    // b130 @0x10000810
    if ((uint32_t)((t87 - ((t87 + ((uint64_t)((((int32_t)((uint32_t)(t87)) >> 0x1f) >> 0x1e)) & 0xffffffff)) & 0xfffffffc))) == 0x3) {
      // b133 @0x10000840
      // b137 @0x10000880
      // b140 @0x100008b0
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b143 @0x100008e0
      (*(uint8_t*)((uint8_t*)((t89 + (int64_t)((int32_t)((uint32_t)(t88))))))) = (uint8_t)(((uint64_t)(((uint32_t)(t85) >> 0xa)) & 0xffffffff));
      // b146 @0x10000910
      // b148 @0x10000930
      (*(uint8_t*)((uint8_t*)(((t89 + (int64_t)((int32_t)((uint32_t)(t88)))) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t85) >> 0x2)) & 0xffffffff));
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x3;
      // b150 @0x10000950
      (*(uint8_t*)((uint8_t*)(((t89 + (int64_t)((int32_t)((uint32_t)(t88)))) + 0x2)))) = (uint8_t)((((uint64_t)(((uint32_t)(t85) << 0x6)) & 0xffffffff) | (t86 & 0xff)));
    } else {
      // b134 @0x10000850
    }
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t58 | (((uint64_t)(((uint32_t)(t85) << 0x6)) & 0xffffffff) | (t86 & 0xff));
L_0x100006c0:
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
    // b114 @0x10000710
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == (t80 + 0x1)) {
      // b118 @0x10000750
      t7 = 0x1;
      t9 = 0x2a1;
      goto L_0x10000310;
    } else {
      // b119 @0x10000760
      continue;
    }
  }
L_0x10000340:
  // b53 @0x10000340
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if (0x1 <= (int32_t)((uint32_t)(t79))) {
    // b56 @0x10000370
    // b61 @0x100003c0
    // b65 @0x10000400
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t82) << ((uint32_t)((t79 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78 + 0x1;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t78)));
    // b84 @0x10000530
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint8_t*)((uint8_t*)((t84 + (int64_t)((int32_t)((uint32_t)(t78))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t82) << ((uint32_t)((t79 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff));
    // b89 @0x10000580
    if ((uint32_t)(t79) == 0x1) {
      // b94 @0x100005d0
      // b99 @0x10000620
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t78 + 0x1))));
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78 + 0x2;
      // b113 @0x10000700
      (*(uint8_t*)((uint8_t*)((t84 + (int64_t)((int32_t)((uint32_t)((t78 + 0x1)))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t82) << ((uint32_t)((t79 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x8)) & 0xffffffff));
      t5 = 0x2;
      t6 = t84;
      t7 = 0x18;
      t8 = 0x18e05c;
      t9 = 0x19;
    } else {
      // b95 @0x100005e0
      t5 = 0x1;
      t6 = t79;
      t7 = 0x2;
      t8 = 0x6;
      t9 = 0x1d;
    }
  } else {
    // b57 @0x10000380
    t5 = t79;
    t6 = 0x2;
    t8 = 0x1;
  }
L_0x10000190:
  // b26 @0x10000190
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a930;
  // b28 @0x100001b0
  _cse29 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse31 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse33 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse34 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t59, t9);
  _cse35 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %480 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%478)), const:i64(0x3)), const:i64(0x63000000))");
}
