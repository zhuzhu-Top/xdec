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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint32_t t56;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056c30;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse9 = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse9;
  t23 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, t20 | t21, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056c30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055270;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0xd0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62056c30;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = __entry_x25 + 0xc0;
  t38 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
  // b5 @0x10000040
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t39 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t40 = (*(uint64_t*)((uint64_t*)((t39 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
  // b10 @0x10000090
  if (t40 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055980;
    t0 = t37;
    t1 = 0x0;
    t2 = 0x6b;
    t3 = 0x292;
    t4 = 0x1d;
    t5 = t37 | t38;
    t6 = 0x1f9;
    goto L_0x10000080;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t56 = (*(uint32_t*)((uint32_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
  // b14 @0x100000d0
  if (t56 != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    if ((int32_t)((uint32_t)((t37 | t38))) <= 0x2) {
      // b18 @0x10000110
      // b20 @0x10000130
      if ((uint32_t)((t37 | t38)) != 0x1) {
        // b22 @0x10000150
        // b26 @0x10000190
        if ((uint32_t)((t37 | t38)) == 0x2) {
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055390;
          // b37 @0x10000240
          t57 = sub_16e220(__entry_x27, 0x12, 0x173, 0x3, 0x2, 0x170cd4, 0x40, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055390;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
          goto L_0x10000290;
        }
        // b30 @0x100001d0
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055980;
        t0 = 0x17e224;
        t1 = 0xe;
        t2 = 0x173;
        t3 = 0x2;
        t4 = 0x1d;
        t5 = 0x60;
        t6 = 0x8;
        goto L_0x10000080;
      }
      // b23 @0x10000160
      // b27 @0x100001a0
      // b32 @0x100001f0
      // b38 @0x10000250
      // b43 @0x100002a0
      // b46 @0x100002d0
      // b49 @0x10000300
      // b53 @0x10000340
      // b57 @0x10000380
      // b59 @0x100003a0
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((int64_t)((int32_t)((uint32_t)((((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1e)))) * 0x55555556) >> 0x3f;
      // b63 @0x100003e0
      // b64 @0x100003f0
      // b65 @0x10000400
      _cse20 = (int64_t)((int32_t)((uint32_t)((((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1e)))) * 0x55555556;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(((uint32_t)(((_cse20 >> 0x20) + (_cse20 >> 0x3f))) << 0x2)) & 0xffffffff;
      // b66 @0x10000410
      _cse21 = (int64_t)((int32_t)((uint32_t)((((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1e)))) * 0x55555556;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(((uint32_t)(((_cse21 >> 0x20) + (_cse21 >> 0x3f))) << 0x2)) & 0xffffffff) + 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620557e0;
      // b67 @0x10000420
      _cse22 = (int64_t)((int32_t)((uint32_t)((((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1e)))) * 0x55555556;
      t92 = sub_16e220(__entry_x27, 0x4, ((uint64_t)(((uint32_t)(((_cse22 >> 0x20) + (_cse22 >> 0x3f))) << 0x2)) & 0xffffffff) + 0x4, 0x8, 0x12, 0x170cd4, 0x18, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620557e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
      goto L_0x10000290;
    }
    goto L_0x10000120;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055980;
  t0 = 0x249;
  t1 = 0x0;
  t2 = 0x68;
  t3 = 0x0;
  t4 = 0x187594;
  t5 = 0x40;
  t6 = 0x8;
  goto L_0x10000080;
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055980;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x6e;
  t3 = 0x292;
  t4 = 0x1a;
  t5 = t37 | t38;
  t6 = t38;
L_0x10000080:
  // b9 @0x10000080
  _cse23 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
  _cse25 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  _cse26 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
  _cse27 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t54 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse28 = t45 + 0x10;
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %329 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%327)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b21 @0x10000140
  if ((uint32_t)((t37 | t38)) != 0x3) {
    // b24 @0x10000170
    // b28 @0x100001b0
    if ((uint32_t)((t37 | t38)) != 0x4) {
      // b33 @0x10000200
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055980;
      t0 = t37;
      t1 = 0xe;
      t2 = 0x17e224;
      t3 = 0x4;
      t4 = 0x1d;
      t5 = 0x52;
      t6 = 0x8;
      goto L_0x10000080;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055470;
    // b40 @0x10000270
    t58 = sub_16e220(__entry_x27, 0x12, 0x173, 0x3, 0x4, 0x170cd4, 0x40, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055470;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
    goto L_0x10000290;
  }
  // b25 @0x10000180
  // b29 @0x100001c0
  // b35 @0x10000220
  // b41 @0x10000280
  // b44 @0x100002b0
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1d;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620558e0;
  // b54 @0x10000350
  t74 = sub_16e220(__entry_x27, 0x1d, ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t56) + ((uint64_t)((((int32_t)(t56) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x18) + 0x1d, 0x8, 0x12, 0x170cd4, 0x17da3c, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620558e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
L_0x10000290:
  // b42 @0x10000290
  _cse29 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t59 - 0xc0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse30 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse32 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse34 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse36 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b45 @0x100002c0
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse38 = __entry_x25 + 0xc0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 | t73;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x0;
  // b48 @0x100002f0
  if (0x1 <= (int32_t)((uint32_t)((t72 | t73)))) {
    // b51 @0x10000320
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a680;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208a680;
    t89 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, 0x185, 0x68, 0x206, 0x180ec0);
    if (t89 == 0x0) {
      // b60 @0x100003b0
      _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %702 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%700)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b61 @0x100003c0
    t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %710 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%708)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ab10;
  // b56 @0x10000370
  _cse40 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse41 = t72 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse41;
  _cse42 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
  _cse44 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
  _cse46 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t87 = sub_16e25c(__entry_x27, _cse41, 0x249, 0x19, 0x185, 0x1, _cse41, t73);
  _cse47 = t78 + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %675 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%673)), const:i64(0x3)), const:i64(0x63000000))");
}
