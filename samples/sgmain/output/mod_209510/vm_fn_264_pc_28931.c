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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t50;
  uint64_t t51, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t72, t74, t75, t78, t82;
  uint64_t t83, t85, t86, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint32_t t21, t24, t73, t77, t79, t81, t84;
  uint8_t t49, t52, t71, t76, t80;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint32_t*)((uint32_t*)((t20 + 0x10))));
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t23;
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((t20 + 0x10)))) = (uint32_t)(((uint64_t)(t21) + ((uint64_t)(((uint32_t)(t22) << 0x3)) & 0xffffffff)));
  // b7 @0x10000060
  t24 = (*(uint32_t*)((uint32_t*)((t20 + 0x14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24;
  // b8 @0x10000070
  if (t21 > (uint32_t)(((uint64_t)(t21) + ((uint64_t)(((uint32_t)(t22) << 0x3)) & 0xffffffff)))) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t21 >> 0x3)) & 0x3f;
  // b13 @0x100000c0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x1) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t24) + 0x1;
    // b18 @0x10000110
    (*(uint32_t*)((uint32_t*)((t20 + 0x14)))) = (uint32_t)(((uint64_t)(t24) + 0x1));
  } else {
    // b15 @0x100000e0
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t22) >> 0x1d)) & 0xffffffff;
  // b19 @0x10000120
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b20 @0x10000130
  (*(uint32_t*)((uint32_t*)((t20 + 0x14)))) = (uint32_t)((t25 + ((uint64_t)(((uint32_t)(t22) >> 0x1d)) & 0xffffffff)));
  // b21 @0x10000140
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40 - ((uint64_t)((t21 >> 0x3)) & 0x3f);
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(((uint64_t)((t21 >> 0x3)) & 0x3f))) & 0xffffffff;
  // b24 @0x10000170
  if ((uint32_t)((0x40 - ((uint64_t)((t21 >> 0x3)) & 0x3f))) <= (uint32_t)(t22)) {
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 + 0x18;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t20 + 0x18) + ((uint64_t)((uint32_t)(((uint64_t)((t21 >> 0x3)) & 0x3f))) & 0xffffffff);
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((0x40 - ((uint64_t)((t21 >> 0x3)) & 0x3f)))) & 0xffffffff;
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620711f0;
    // b33 @0x10000200
    t27 = sub_16e220(__entry_x27, 0x9, 0x170cd4, t23 | t26, 0x0, t23, 0x1b, 0xa);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620711f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620195f0;
  } else {
    // b26 @0x10000190
    // b28 @0x100001b0
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t20 + ((uint64_t)((uint32_t)(((uint64_t)((t21 >> 0x3)) & 0x3f))) & 0xffffffff)) + 0x18;
    // b32 @0x100001f0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + ((uint64_t)((uint32_t)(t23)) & 0xffffffff);
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22 - t23;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t22 - t23))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071390;
    // b40 @0x10000270
    t42 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)((t22 - t23))) & 0xffffffff, 0x12, 0x18, 0x0, 0x1b, 0x170cd4, 0x18eaa8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071390;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620195f0;
  }
  // b35 @0x10000220
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0x80;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b37 @0x10000240
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b39 @0x10000260
  if ((t41 & 0x3) != 0x0) {
    // b42 @0x10000290
L_0x100002b0:
    // b44 @0x100002b0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44 | t41;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 <= t45) {
      // b46 @0x100002d0
      // b50 @0x10000310
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t44 | t45;
      goto L_0x10000390;
    }
    // b47 @0x100002e0
    t0 = 0x4;
    t1 = 0x0;
    t2 = 0x181aa8;
    t3 = 0x2a0;
L_0x10000320:
    // b51 @0x10000320
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b54 @0x10000350
      goto L_0x100003a0;
    }
    goto L_0x10000360;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b45 @0x100002c0
  if ((t43 & 0x3) != 0x0) {
    // b49 @0x10000300
    goto L_0x100002b0;
  }
  // b48 @0x100002f0
  // b52 @0x10000330
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 | t41;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x10 > t47) {
    // b57 @0x10000380
    t0 = 0x10;
    t1 = 0x0;
    t2 = 0x181aa8;
    t3 = 0x2a0;
L_0x100003d0:
    // b62 @0x100003d0
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t68 != 0x0) {
      // b66 @0x10000410
      // b71 @0x10000460
      if (0x4 > t68) {
        // b76 @0x100004b0
L_0x10000500:
        // b81 @0x10000500
        goto L_0x100003a0;
      }
      // b75 @0x100004a0
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 | t68;
      goto L_0x10000540;
    }
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
    t4 = 0x0;
    t5 = 0x2c;
    t6 = 0x1a;
    goto L_0x100003b0;
  }
  // b56 @0x10000370
  // b61 @0x100003c0
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 | t47;
  goto L_0x10000450;
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t49 = (*(uint8_t*)((uint8_t*)((t48 + t44))));
    // b63 @0x100003e0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t69 + t44)))) = t49;
    // b68 @0x10000430
    t71 = (*(uint8_t*)((uint8_t*)((t48 + 0x1))));
    // b72 @0x10000470
    (*(uint8_t*)((uint8_t*)((t69 + 0x1)))) = t71;
    // b77 @0x100004c0
    t76 = (*(uint8_t*)((uint8_t*)((t48 + 0x2))));
    // b82 @0x10000510
    (*(uint8_t*)((uint8_t*)((t69 + 0x2)))) = t76;
    // b86 @0x10000550
    t80 = (*(uint8_t*)((uint8_t*)((t48 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80;
    // b91 @0x100005a0
    (*(uint8_t*)((uint8_t*)((t69 + 0x3)))) = t80;
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 + 0x4;
    // b97 @0x10000600
    _cse18 = __entry_x25 + 0xe0;
    t85 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t85 - 0x4;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 + 0x4;
    // b103 @0x10000660
    if ((t85 - 0x4) <= 0x3) {
      // b107 @0x100006a0
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45 & 0x3;
      t0 = t80;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x10000320;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
  t4 = 0x0;
  t5 = 0x9;
  t6 = 0x1a;
L_0x100003b0:
  // b60 @0x100003b0
  _cse19 = __entry_x25 + 0xf0;
  t53 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  _cse21 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse23 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse25 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  t66 = sub_16e25c(__entry_x27, t0, t4, t5, t1, t6, t2, t3);
  _cse26 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000450:
    // b70 @0x10000450
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t73 = (*(uint32_t*)((uint32_t*)((t72 + t46))));
    // b74 @0x10000490
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t75 + t46)))) = t73;
    // b79 @0x100004e0
    t77 = (*(uint32_t*)((uint32_t*)((t72 + 0x4))));
    // b84 @0x10000530
    (*(uint32_t*)((uint32_t*)((t75 + 0x4)))) = t77;
    // b89 @0x10000580
    t81 = (*(uint32_t*)((uint32_t*)((t72 + 0x8))));
    // b92 @0x100005b0
    (*(uint32_t*)((uint32_t*)((t75 + 0x8)))) = t81;
    // b95 @0x100005e0
    t84 = (*(uint32_t*)((uint32_t*)((t72 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
    // b98 @0x10000610
    (*(uint32_t*)((uint32_t*)((t75 + 0xc)))) = t84;
    // b101 @0x10000640
    _cse27 = __entry_x25 + 0xe0;
    t86 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t86 - 0x10;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + 0x10;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x10;
    // b112 @0x100006f0
    if ((t86 - 0x10) <= 0xf) {
      // b114 @0x10000710
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      t3 = 0x292;
      goto L_0x100003d0;
    } else {
      // b115 @0x10000720
      continue;
    }
  }
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t79 = (*(uint32_t*)((uint32_t*)((t78 + t46))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
    // b90 @0x10000590
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t82 + t46)))) = t79;
    // b93 @0x100005c0
    _cse28 = __entry_x25 + 0xe0;
    t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t83 - 0x4;
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + 0x4;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x4;
    // b102 @0x10000650
    if ((t83 - 0x4) <= 0x3) {
      // b105 @0x10000680
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 & 0x3;
      // b113 @0x10000700
      if ((t68 & 0x3) != 0x0) {
        // b116 @0x10000730
        goto L_0x10000500;
      } else {
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
        t0 = t79;
        t4 = 0x0;
        t5 = 0x1f;
        t1 = 0x1a;
        t6 = 0x1a;
        t2 = 0x3;
        t3 = 0x292;
        goto L_0x100003b0;
      }
    } else {
      // b106 @0x10000690
      continue;
    }
  }
  while (true) {
L_0x100003a0:
    // b59 @0x100003a0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t52 = (*(uint8_t*)((uint8_t*)((t50 + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
    // b64 @0x100003f0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t70 + t51)))) = t52;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + 0x1;
    // b73 @0x10000480
    _cse29 = __entry_x25 + 0xd0;
    t74 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t74 - 0x1;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 + 0x1;
    // b83 @0x10000520
    if ((t74 - 0x1) == 0x0) {
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
      t0 = 0xe0;
      t4 = 0x19;
      t5 = t50;
      t1 = 0x1;
      t6 = 0x187594;
      t2 = 0x19;
      t3 = 0x2a0;
      goto L_0x100003b0;
    } else {
      // b88 @0x10000570
      continue;
    }
  }
}
