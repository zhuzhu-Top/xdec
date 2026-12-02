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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t25;
  uint64_t t26, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t66, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, t86, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse29, _cse28, _cse30, _cse31, _cse32, _cse33;
  uint8_t t22, t27, t65, t67, t85, t87;
  uint32_t t24, t47;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint8_t*)((uint8_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1505;
  // b3 @0x10000020
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20 + 0x1;
  // b8 @0x10000070
  goto L_0x10000090;
L_0x10000040:
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  t24 = (*(uint32_t*)((uint32_t*)(((t21 | t23) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b11 @0x100000a0
  if (t24 != 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    t29 = (*(uint64_t*)((uint64_t*)(((t21 | t23) + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
    // b19 @0x10000120
    // b21 @0x10000140
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b23 @0x10000160
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t24) - 0x1) & 0xffffffff) & t44)))) << 0x3;
    // b27 @0x100001a0
    t45 = (*(uint64_t*)((uint64_t*)((t29 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t24) - 0x1) & 0xffffffff) & t44)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
    // b28 @0x100001b0
    if (t45 == 0x0) {
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005f0;
      t0 = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t24) - 0x1) & 0xffffffff) & t44)))) << 0x3;
      t1 = 0x0;
      t2 = 0x13;
      t3 = 0x1d;
      t4 = 0x1a;
      t5 = 0xe8;
      t6 = 0x1a;
      goto L_0x10000100;
    }
    // b29 @0x100001c0
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t24) - 0x1) & 0xffffffff) & t44)))) << 0x3);
    goto L_0x100001f0;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005f0;
  t0 = 0x249;
  t1 = 0x173;
  t2 = 0x1b;
  t3 = 0x0;
  t4 = 0x187594;
  t5 = 0xe8;
  t6 = 0x1d;
L_0x10000100:
  // b17 @0x10000100
  _cse9 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse10 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse12 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse14 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t42 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse15 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %249 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%247)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000090:
    // b10 @0x10000090
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b12 @0x100000b0
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t27 = (*(uint8_t*)((uint8_t*)((t26 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27;
    // b15 @0x100000e0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t28 * 0x21) ^ (t25 & 0xff)) & 0xffffffff;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26 + 0x1;
    // b22 @0x10000150
    if (t27 == 0x0) {
      // b24 @0x10000170
      goto L_0x10000060;
    } else {
      // b25 @0x10000180
      continue;
    }
  }
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t47 = (*(uint32_t*)((uint32_t*)((t46 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
    // b33 @0x10000200
    if (t47 == (uint32_t)(t44)) {
      goto L_0x10000210;
    } else {
      // b35 @0x10000220
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 + 0x10;
      // b39 @0x10000260
      t49 = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49;
      if (t49 != 0x0) {
        // b41 @0x10000280
        // b44 @0x100002b0
        continue;
      } else {
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005f0;
        t0 = 0x1a;
        t1 = 0x0;
        t2 = 0x10;
        t3 = t46;
        t4 = t49;
        t5 = 0x1a;
        t6 = 0x1f1;
        goto L_0x10000100;
      }
    }
  }
L_0x10000210:
  // b34 @0x10000210
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000530;
  // b38 @0x10000250
  _cse16 = t21 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse16;
  t48 = sub_16e220(__entry_x27, 0x0, _cse16, t21, _cse16, t46 + 0x18, 0x8, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000530;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016ba0;
  // b40 @0x10000270
  _cse17 = __entry_x25 + 0x70;
  t50 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t50 - 0x80;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
  _cse18 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
  _cse20 = __entry_x25 + 0xd8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
  _cse22 = __entry_x25 + 0xe8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
  _cse24 = __entry_x25 + 0xf8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62000530;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b43 @0x100002a0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint8_t*)((uint8_t*)((t63 + t64))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t67 = (*(uint8_t*)((uint8_t*)((t66 + t64))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
  // b45 @0x100002c0
  if (t65 != 0x0) {
    // b46 @0x100002d0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t67) & 0xff;
    // b50 @0x10000310
    if ((uint32_t)(t65) != (uint32_t)(((uint64_t)(t67) & 0xff))) {
      // b53 @0x10000340
      goto L_0x10000300;
    }
    // b52 @0x10000330
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t63 + 0x1;
    goto L_0x10000380;
  }
  // b47 @0x100002e0
L_0x10000300:
  // b49 @0x10000300
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b51 @0x10000320
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016cf0;
  // b54 @0x10000350
  _cse26 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse29 = t68 & 0xff;
  _cse28 = t69 - _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse30 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
  _cse32 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t82 = sub_16e25c(__entry_x27, t68, _cse29, _cse28, 0xff, 0x18, 0x18, 0x187594);
  _cse33 = t73 + 0x10;
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %619 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%617)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000380:
    // b57 @0x10000380
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t85 = (*(uint8_t*)((uint8_t*)((t84 + t64))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t87 = (*(uint8_t*)((uint8_t*)((t86 + t64))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87;
    // b58 @0x10000390
    if (t85 != 0x0) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x1;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t87) & 0xff;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84 + 0x1;
      // b64 @0x100003f0
      if ((uint32_t)(t85) != (uint32_t)(((uint64_t)(t87) & 0xff))) {
        // b65 @0x10000400
        goto L_0x10000300;
      } else {
        // b66 @0x10000410
        continue;
      }
    } else {
      // b60 @0x100003b0
      goto L_0x10000300;
    }
  }
}
