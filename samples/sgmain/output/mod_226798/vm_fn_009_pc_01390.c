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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t23, t24, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t47, t48, t49, t51, t52;
  uint64_t t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t83, t84, t86, t88, t89, t90, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;
  uint64_t t104, t106, t108, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse43, _cse42, _cse44;
  uint64_t _cse45, _cse46, _cse47;
  uint8_t t20, t25, t46, t82, t85, t87, t105, t107, t109;
  uint32_t t22, t50;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18 | t19;
  // b2 @0x10000010
  t20 = (*(uint8_t*)((uint8_t*)((t19 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1505;
  // b3 @0x10000020
  if (t20 != 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t18 | t19) + 0x1;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t18 | (uint64_t)(t20);
    goto L_0x10000090;
  }
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t22 = (*(uint32_t*)((uint32_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t22;
  // b9 @0x10000080
  if (t22 == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005970;
    t0 = 0x17ca50;
    t1 = 0x90;
L_0x100000e0:
    // b15 @0x100000e0
    _cse10 = t18 | t19;
    _cse9 = t18 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t27 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, t0, t1, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005970;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
    // b18 @0x10000110
    _cse11 = __entry_x25 + 0x70;
    t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t29 - 0x80;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
    _cse12 = __entry_x25 + 0xc8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
    _cse14 = __entry_x25 + 0xd8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
    _cse16 = __entry_x25 + 0xe8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
    _cse18 = __entry_x25 + 0xf8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t40;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t29;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62005970;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b21 @0x10000140
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b24 @0x10000170
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 | t43;
    if ((t43 & 0x7) != 0x0) {
      // b27 @0x100001a0
      // b32 @0x100001f0
      t46 = (*(uint8_t*)((uint8_t*)((t43 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
      // b35 @0x10000220
      // b39 @0x10000260
      if (t46 == 0x0) {
        goto L_0x100002a0;
      }
      // b42 @0x10000290
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43 + 0x1;
      // b50 @0x10000310
      goto L_0x10000360;
    }
    // b28 @0x100001b0
L_0x10000200:
    // b33 @0x10000200
    _cse20 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) - 0x8;
    goto L_0x10000230;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t26 = (*(uint64_t*)((uint64_t*)((t21 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t26;
  // b17 @0x10000100
  // b20 @0x10000130
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b23 @0x10000160
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t22) - 0x1) & 0xffffffff) & t42)))) << 0x3;
  // b31 @0x100001e0
  t45 = (*(uint64_t*)((uint64_t*)((t26 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t22) - 0x1) & 0xffffffff) & t42)))) << 0x3)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45;
  // b34 @0x10000210
  if (t45 != 0x0) {
    // b37 @0x10000240
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t26 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t22) - 0x1) & 0xffffffff) & t42)))) << 0x3);
    goto L_0x100002c0;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005970;
  t0 = 0x1d;
  t1 = 0x90;
  goto L_0x100000e0;
  while (true) {
L_0x10000090:
    // b10 @0x10000090
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t23 & 0xff;
    // b13 @0x100000c0
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t25 = (*(uint8_t*)((uint8_t*)((t24 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t25;
    // b16 @0x100000f0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t28 * 0x21) ^ (t23 & 0xff)) & 0xffffffff;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24 + 0x1;
    // b25 @0x10000180
    if (t25 == 0x0) {
      // b29 @0x100001c0
      goto L_0x10000060;
    } else {
      // b30 @0x100001d0
      continue;
    }
  }
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t50 = (*(uint32_t*)((uint32_t*)((t49 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
    // b49 @0x10000300
    if (t50 == (uint32_t)(t42)) {
      goto L_0x10000340;
    } else {
      // b54 @0x10000350
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t49 + 0x10;
      // b62 @0x100003d0
      t68 = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
      if (t68 != 0x0) {
        // b67 @0x10000420
        // b72 @0x10000470
        continue;
      } else {
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005970;
        t0 = t68;
        t1 = 0x1d;
        goto L_0x100000e0;
      }
    }
  }
L_0x100002a0:
  // b43 @0x100002a0
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x100002e0:
  // b47 @0x100002e0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b51 @0x10000320
  _cse21 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = t51 - t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse23 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
  _cse25 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t54;
  _cse27 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  t64 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse22);
  _cse28 = t55 + 0x10;
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %555 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%553)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b59 @0x100003a0
    if ((t66 & 0x7) == 0x0) {
      // b63 @0x100003e0
      goto L_0x10000200;
    } else {
      // b64 @0x100003f0
      // b69 @0x10000440
      t82 = (*(uint8_t*)((uint8_t*)((t66 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b76 @0x100004b0
      if (t82 != 0x0) {
        // b80 @0x100004f0
        continue;
      } else {
        // b81 @0x10000500
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t66;
        goto L_0x100002e0;
      }
    }
  }
  while (true) {
L_0x10000230:
    // b36 @0x10000230
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t48 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
    // b40 @0x10000270
    // b44 @0x100002b0
    // b48 @0x100002f0
    // b52 @0x10000330
    // b56 @0x10000370
    // b60 @0x100003b0
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t48 & (t48 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 + 0x8;
    // b77 @0x100004c0
    if (((~t48 & (t48 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b82 @0x10000510
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48 & 0xff;
      // b90 @0x10000590
      if ((uint32_t)((t48 & 0xff)) != 0x0) {
        // b94 @0x100005d0
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | (t47 + 0x8);
        goto L_0x10000630;
      } else {
        // b95 @0x100005e0
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x100002e0;
      }
    } else {
      // b83 @0x10000520
      continue;
    }
  }
  while (true) {
L_0x10000630:
    // b100 @0x10000630
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t105 = (*(uint8_t*)((uint8_t*)((t104 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t105;
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x1;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | (t104 + 0x1);
    if (t105 == 0x0) {
      // b107 @0x100006a0
      t2 = t105;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x100002e0;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
L_0x10000340:
  // b53 @0x10000340
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620058e0;
  // b61 @0x100003c0
  _cse30 = t18 | t19;
  _cse29 = t18 | _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
  t67 = sub_16e220(__entry_x27, 0x0, _cse29, t18, _cse29, t49 + 0x18, 0x8, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620058e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b66 @0x10000410
  _cse31 = __entry_x25 + 0x70;
  t69 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t69 - 0x80;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
  _cse32 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
  _cse34 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
  _cse36 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
  _cse38 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t80;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620058e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b71 @0x10000460
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t85 = (*(uint8_t*)((uint8_t*)((t83 + t84))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t87 = (*(uint8_t*)((uint8_t*)((t86 + t84))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87;
  // b75 @0x100004a0
  if (t85 != 0x0) {
    // b78 @0x100004d0
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t87) & 0xff;
    // b88 @0x10000570
    if ((uint32_t)(t85) != (uint32_t)(((uint64_t)(t87) & 0xff))) {
      // b92 @0x100005b0
      goto L_0x10000540;
    }
    // b91 @0x100005a0
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x1;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83 + 0x1;
    goto L_0x10000640;
  }
  // b79 @0x100004e0
L_0x10000540:
  // b85 @0x10000540
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b89 @0x10000580
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b93 @0x100005c0
  _cse40 = __entry_x25 + 0xf0;
  t90 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse43 = t88 & 0xff;
  _cse42 = t89 - _cse43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse44 = __entry_x25 + 0xe8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92;
  _cse46 = __entry_x25 + 0xf8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t90 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t90 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t90 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t90 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t90 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t90 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t90 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t90 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t90 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t90 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t90;
  t102 = sub_16e25c(__entry_x27, t88, _cse43, _cse42, 0xff, 0x18, 0x18, 0x187594);
  _cse47 = t93 + 0x10;
  t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %940 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%938)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000640:
    // b101 @0x10000640
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t107 = (*(uint8_t*)((uint8_t*)((t106 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t109 = (*(uint8_t*)((uint8_t*)((t108 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109;
    // b103 @0x10000660
    if (t107 != 0x0) {
      // b105 @0x10000680
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 + 0x1;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t109) & 0xff;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t106 + 0x1;
      // b112 @0x100006f0
      if ((uint32_t)(t107) != (uint32_t)(((uint64_t)(t109) & 0xff))) {
        // b113 @0x10000700
        goto L_0x10000540;
      } else {
        // b114 @0x10000710
        continue;
      }
    } else {
      // b106 @0x10000690
      goto L_0x10000540;
    }
  }
}
