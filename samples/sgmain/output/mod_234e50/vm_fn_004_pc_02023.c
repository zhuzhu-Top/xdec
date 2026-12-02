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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t40;
  uint64_t t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52;
  uint64_t t53, t54, t55, t56, t57, t60, t66, t70, t72, t78, t79, t80;
  uint64_t t81, t82, t84, t85, t86, t87, t88, t89, t91, t92, t93, t94;
  uint64_t t95, t96, t98, t99, t100, t101, t102, t103, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29;
  uint64_t _cse31, _cse32, _cse34, _cse38, _cse39, _cse40;
  uint32_t t19, t21, t37, t38, t39, t58, t59, t65, t67, t68, t69, t71;
  uint32_t t73, t74, t75, t76, t77, t83, t90, t97, t104, _cse27, _cse28, _cse30;
  uint32_t _cse33, _cse35, _cse36, _cse37;
  uint8_t t61, t62, t63, t64;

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
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint32_t*)((uint32_t*)((t18 + 0x64))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b3 @0x10000020
  if (t19 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t21 = (*(uint32_t*)((uint32_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b10 @0x10000090
  if (t21 != 0x0) {
    // b12 @0x100000b0
    t0 = t21;
    t1 = 0x4e;
    goto L_0x10000060;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t37 = (*(uint32_t*)((uint32_t*)((t18 + 0x5c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint32_t*)((uint32_t*)((t18 + 0x5c)))) = (uint32_t)(((uint64_t)(t37) + 0x1));
  // b16 @0x100000f0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x80;
  (*(uint8_t*)((uint8_t*)(((t18 + (int64_t)((int32_t)(t37))) + 0x1c)))) = 0x80;
  // b18 @0x10000110
  t38 = (*(uint32_t*)((uint32_t*)((t18 + 0x5c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  // b19 @0x10000120
  if ((int32_t)(t37) <= 0x37) {
    // b20 @0x10000130
    // b22 @0x10000150
    if ((int32_t)(t38) > 0x37) {
      // b25 @0x10000180
L_0x100001c0:
      // b29 @0x100001c0
      t39 = (*(uint32_t*)((uint32_t*)((t18 + 0x18))));
      // b33 @0x10000200
      // b37 @0x10000240
      // b41 @0x10000280
      // b45 @0x100002c0
      // b49 @0x10000300
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xff0000;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t39 << 0x8)) & 0xff0000;
      // b63 @0x100003e0
      // b65 @0x10000400
      // b67 @0x10000420
      // b69 @0x10000440
      (*(uint32_t*)((uint32_t*)((t18 + 0x54)))) = (uint32_t)(((((uint64_t)((t39 << 0x18)) & 0xffffffff) | ((uint64_t)((t39 << 0x8)) & 0xff0000)) | (((uint64_t)((t39 >> 0x8)) & 0xff00) | ((uint64_t)((t39 >> 0x18)) & 0xffffffff))));
      // b71 @0x10000460
      t65 = (*(uint32_t*)((uint32_t*)((t18 + 0x14))));
      // b73 @0x10000480
      // b75 @0x100004a0
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((t65 >> 0x8)) & 0xff00) | ((uint64_t)((t65 >> 0x18)) & 0xffffffff);
      // b79 @0x100004e0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t65 << 0x8)) & 0xff0000;
      // b84 @0x10000530
      // b86 @0x10000550
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)((t65 << 0x18)) & 0xffffffff) | ((uint64_t)((t65 << 0x8)) & 0xff0000)) | (((uint64_t)((t65 >> 0x8)) & 0xff00) | ((uint64_t)((t65 >> 0x18)) & 0xffffffff));
      // b90 @0x10000590
      (*(uint32_t*)((uint32_t*)((t18 + 0x58)))) = (uint32_t)(((((uint64_t)((t65 << 0x18)) & 0xffffffff) | ((uint64_t)((t65 << 0x8)) & 0xff0000)) | (((uint64_t)((t65 >> 0x8)) & 0xff00) | ((uint64_t)((t65 >> 0x18)) & 0xffffffff))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t18;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008390;
      // b92 @0x100005b0
      t70 = sub_16e220(__entry_x27, (uint64_t)((t65 << 0x8)) & 0xffffffff, 0x8, 0x19, 0x0, 0x12, t18, 0x58);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008390;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
      t4 = 0x0; /* t4: never set up on this edge */
      goto L_0x10000220;
    }
    // b24 @0x10000170
    // b28 @0x100001b0
    goto L_0x100001f0;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  if ((int32_t)(t38) <= 0x3f) {
    // b26 @0x10000190
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
    goto L_0x10000210;
  }
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008110;
  t2 = 0x1c;
  t3 = 0xc8;
L_0x100001e0:
  // b31 @0x100001e0
  _cse9 = t20 | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t40 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, t2, t3, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008110;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
  t4 = 0x186768;
L_0x10000220:
  // b35 @0x10000220
  _cse10 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t43 - 0x1c0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse11 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse13 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse15 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse17 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe40, /*undef*/0x0, /*undef*/0x0, t4);
  // b39 @0x10000260
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b47 @0x100002e0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  goto L_0x10000320;
L_0x10000040:
  // b5 @0x10000040
  t0 = t19;
  t1 = 0x52;
L_0x10000060:
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083d0;
  // b9 @0x10000080
  _cse19 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse20 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse22 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse24 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse24)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t35 = sub_16e25c(__entry_x27, 0x0, 0x0, t0, 0x1a, t1, t22, 0x1a);
  _cse25 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%199)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42 + 0x1;
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)((t18 + 0x5c)))) = (uint32_t)((t42 + 0x1));
    // b42 @0x10000290
    // b46 @0x100002d0
    (*(uint8_t*)((uint8_t*)(((t18 + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1c)))) = (uint8_t)(t20);
    // b50 @0x10000310
    t59 = (*(uint32_t*)((uint32_t*)((t18 + 0x5c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
    // b54 @0x10000350
    if (0x40 <= (int32_t)(t59)) {
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008110;
      t2 = 0x40;
      t3 = 0x224;
      goto L_0x100001e0;
    } else {
      // b60 @0x100003b0
      continue;
    }
  }
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b36 @0x10000230
    (*(uint32_t*)((uint32_t*)((t18 + 0x5c)))) = (uint32_t)((t41 + 0x1));
    // b40 @0x10000270
    // b44 @0x100002b0
    (*(uint8_t*)((uint8_t*)(((t18 + (int64_t)((int32_t)((uint32_t)(t41)))) + 0x1c)))) = (uint8_t)(t20);
    // b48 @0x100002f0
    t58 = (*(uint32_t*)((uint32_t*)((t18 + 0x5c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58;
    // b52 @0x10000330
    if (0x38 <= (int32_t)(t58)) {
      // b56 @0x10000370
      // b62 @0x100003d0
      goto L_0x100001c0;
    } else {
      // b57 @0x10000380
      continue;
    }
  }
  while (true) {
L_0x10000320:
    // b51 @0x10000320
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t61 = (*(uint8_t*)((uint8_t*)(((t56 + 0x1c) + t60))));
    // b55 @0x10000360
    // b61 @0x100003c0
    t62 = (*(uint8_t*)((uint8_t*)((((t56 + 0x1c) + t60) + 0x1))));
    // b64 @0x100003f0
    // b66 @0x10000410
    t63 = (*(uint8_t*)((uint8_t*)((((t56 + 0x1c) + t60) + 0x2))));
    // b68 @0x10000430
    // b70 @0x10000450
    t64 = (*(uint8_t*)((uint8_t*)((((t56 + 0x1c) + t60) + 0x3))));
    // b72 @0x10000470
    // b74 @0x10000490
    // b76 @0x100004b0
    (*(uint32_t*)((uint32_t*)(((t57 - 0x140) + t60)))) = (uint32_t)(((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t62) << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t61) << 0x18)) & 0xffffffff))) | (uint64_t)(t64)));
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 + 0x4;
    // b80 @0x100004f0
    if ((t60 + 0x4) == 0x40) {
      // b82 @0x10000510
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      goto L_0x10000560;
    } else {
      // b83 @0x10000520
      continue;
    }
  }
  while (true) {
L_0x10000560:
    // b87 @0x10000560
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b89 @0x10000580
    _cse26 = (t57 - 0x140) + t66;
    t67 = (*(uint32_t*)((uint32_t*)((_cse26 + 0x34))));
    t68 = (*(uint32_t*)((uint32_t*)((_cse26 + 0x20))));
    // b91 @0x100005a0
    t69 = (*(uint32_t*)((uint32_t*)((((t57 - 0x140) + t66) + 0x8))));
    // b93 @0x100005c0
    t71 = (*(uint32_t*)((uint32_t*)(((t57 - 0x140) + t66))));
    // b94 @0x100005d0
    // b95 @0x100005e0
    // b96 @0x100005f0
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x4;
    // b98 @0x10000610
    _cse27 = (uint32_t)((((((((uint64_t)(t68) ^ (uint64_t)(t67)) & 0xffffffff) ^ (uint64_t)(t69)) & 0xffffffff) ^ (uint64_t)(t71)) & 0xffffffff));
    (*(uint32_t*)((uint32_t*)((((t57 - 0x140) + t66) + 0x40)))) = (uint32_t)((((uint64_t)((_cse27 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse27 >> 0x1f)) & 0xffffffff)));
    // b99 @0x10000620
    if ((t66 + 0x4) == 0x100) {
      // b100 @0x10000630
      // b102 @0x10000650
      t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t73 = (*(uint32_t*)((uint32_t*)((t56 + t72))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73;
      // b103 @0x10000660
      t74 = (*(uint32_t*)((uint32_t*)((t56 + 0x4))));
      t75 = (*(uint32_t*)((uint32_t*)((t56 + 0x8))));
      // b104 @0x10000670
      t76 = (*(uint32_t*)((uint32_t*)((t56 + 0xc))));
      t77 = (*(uint32_t*)((uint32_t*)((t56 + 0x10))));
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b106 @0x10000690
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t72 | (uint64_t)(t77);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t72 | (uint64_t)(t76);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t72 | (uint64_t)(t75);
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72 | (uint64_t)(t74);
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72 | (uint64_t)(t73);
      goto L_0x100006d0;
    } else {
      // b101 @0x10000640
      continue;
    }
  }
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72 | t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72 | t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    // b111 @0x100006e0
    // b112 @0x100006f0
    // b113 @0x10000700
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    // b114 @0x10000710
    // b115 @0x10000720
    // b116 @0x10000730
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t83 = (*(uint32_t*)((uint32_t*)(((t57 - 0x140) + t82))));
    // b117 @0x10000740
    // b118 @0x10000750
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t78) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t72 | t78)) >> 0x1b)) & 0xffffffff)) + t84) + ((((t72 | t80) & 0xffffffff) & (~t81 & 0xffffffff)) | (((t72 | t79) & 0xffffffff) & t81))) + (uint64_t)(t83)) + 0x5a827999;
    // b120 @0x10000770
    // b121 @0x10000780
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t82 + 0x4;
    // b123 @0x100007a0
    _cse28 = (uint32_t)(t81);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse28 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse28 >> 0x2)) & 0xffffffff);
    // b124 @0x100007b0
    _cse29 = t72 | t80;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse29 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t72 | _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t72 | (t72 | t79);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72 | (t72 | t78);
    // b125 @0x100007c0
    if ((t82 + 0x4) == 0x50) {
      // b126 @0x100007d0
      // b128 @0x100007f0
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b130 @0x10000810
      goto L_0x10000820;
    } else {
      // b127 @0x100007e0
      continue;
    }
  }
  while (true) {
L_0x10000820:
    // b131 @0x10000820
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t72 | t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t72 | t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b132 @0x10000830
    // b133 @0x10000840
    // b134 @0x10000850
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b135 @0x10000860
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t90 = (*(uint32_t*)((uint32_t*)(((t57 - 0xf0) + t89))));
    // b136 @0x10000870
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t85) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t72 | t85)) >> 0x1b)) & 0xffffffff)) + (((((t72 | t86) ^ t88) & 0xffffffff) ^ (t72 | t87)) & 0xffffffff)) + t91) + (uint64_t)(t90)) + 0x6ed9eba1;
    // b138 @0x10000890
    // b139 @0x100008a0
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t89 + 0x4;
    // b141 @0x100008c0
    _cse30 = (uint32_t)(t88);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse30 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse30 >> 0x2)) & 0xffffffff);
    // b142 @0x100008d0
    _cse31 = t72 | t87;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = _cse31 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72 | _cse31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72 | (t72 | t86);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72 | (t72 | t85);
    // b143 @0x100008e0
    if ((t89 + 0x4) == 0x50) {
      // b144 @0x100008f0
      // b146 @0x10000910
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b148 @0x10000930
      goto L_0x10000940;
    } else {
      // b145 @0x10000900
      continue;
    }
  }
  while (true) {
L_0x10000940:
    // b149 @0x10000940
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72 | t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72 | t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b150 @0x10000950
    // b151 @0x10000960
    // b152 @0x10000970
    // b153 @0x10000980
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b154 @0x10000990
    // b155 @0x100009a0
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t97 = (*(uint32_t*)((uint32_t*)(((t57 - 0xa0) + t96))));
    // b156 @0x100009b0
    // b157 @0x100009c0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b158 @0x100009d0
    _cse32 = t72 | t93;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t92) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t72 | t92)) >> 0x1b)) & 0xffffffff)) + t98) + ((((t94 | _cse32) & 0xffffffff) & t95) | ((t94 & 0xffffffff) & _cse32))) + (uint64_t)(t97)) + 0xffffffff8f1bbcdc;
    // b159 @0x100009e0
    // b160 @0x100009f0
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t96 + 0x4;
    // b162 @0x10000a10
    _cse33 = (uint32_t)(t95);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse33 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse33 >> 0x2)) & 0xffffffff);
    // b163 @0x10000a20
    _cse34 = t72 | t94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse34 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t72 | _cse34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t72 | (t72 | t93);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t72 | (t72 | t92);
    // b164 @0x10000a30
    if ((t96 + 0x4) == 0x50) {
      // b165 @0x10000a40
      // b167 @0x10000a60
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b169 @0x10000a80
      goto L_0x10000a90;
    } else {
      // b166 @0x10000a50
      continue;
    }
  }
  while (true) {
L_0x10000a90:
    // b170 @0x10000a90
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b171 @0x10000aa0
    // b172 @0x10000ab0
    // b173 @0x10000ac0
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b174 @0x10000ad0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t104 = (*(uint32_t*)((uint32_t*)(((t57 - 0x50) + t103))));
    // b175 @0x10000ae0
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t99) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t72 | t99)) >> 0x1b)) & 0xffffffff)) + (((((t72 | t100) ^ t102) & 0xffffffff) ^ (t72 | t101)) & 0xffffffff)) + t105) + (uint64_t)(t104)) + 0xffffffffca62c1d6;
    // b177 @0x10000b00
    // b178 @0x10000b10
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t103 + 0x4;
    // b180 @0x10000b30
    _cse35 = (uint32_t)(t102);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse35 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse35 >> 0x2)) & 0xffffffff);
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72 | (t72 | t101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72 | (t72 | t100);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72 | (t72 | t99);
    // b182 @0x10000b50
    if ((t103 + 0x4) == 0x50) {
      goto L_0x10000b60;
    } else {
      // b184 @0x10000b70
      continue;
    }
  }
L_0x10000b60:
  // b183 @0x10000b60
  // b185 @0x10000b80
  // b186 @0x10000b90
  (*(uint32_t*)((uint32_t*)((t56 + t72)))) = (uint32_t)(((((((((uint64_t)(((uint32_t)(t99) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t72 | t99)) >> 0x1b)) & 0xffffffff)) + (((((t72 | t100) ^ t102) & 0xffffffff) ^ (t72 | t101)) & 0xffffffff)) + t105) + (uint64_t)(t104)) + 0xffffffffca62c1d6) + (uint64_t)(t73)));
  // b187 @0x10000ba0
  // b188 @0x10000bb0
  (*(uint32_t*)((uint32_t*)((t56 + 0x4)))) = (uint32_t)(((t72 | t99) + (uint64_t)(t74)));
  // b189 @0x10000bc0
  // b190 @0x10000bd0
  _cse36 = (uint32_t)(t102);
  (*(uint32_t*)((uint32_t*)((t56 + 0x8)))) = (uint32_t)(((((uint64_t)((_cse36 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse36 >> 0x2)) & 0xffffffff)) + (uint64_t)(t75)));
  // b191 @0x10000be0
  // b192 @0x10000bf0
  (*(uint32_t*)((uint32_t*)((t56 + 0xc)))) = (uint32_t)(((t72 | t100) + (uint64_t)(t76)));
  // b193 @0x10000c00
  // b194 @0x10000c10
  (*(uint32_t*)((uint32_t*)((t56 + 0x10)))) = (uint32_t)((((t72 | t101) | t72) + (uint64_t)(t77)));
  (*(uint32_t*)((uint32_t*)((t56 + 0x5c)))) = (uint32_t)(t72);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
  // b195 @0x10000c20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t72 | t101) | t72) + (uint64_t)(t77);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (t72 | t100) + (uint64_t)(t76);
  _cse37 = (uint32_t)(t102);
  _cse38 = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (((uint64_t)((_cse37 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse37 >> 0x2)) & 0xffffffff)) + _cse38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse39 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t115 = sub_16e25c(__entry_x27, 0x18, t72, 0x249, 0x10, t56, t56, 0x19);
  _cse40 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2187)), const:i64(0x3)), const:i64(0x63000000))");
}
