#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse22, _cse21, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t15 - 0x4)))) = (uint32_t)(t16);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t16;
  // b3 @0x10000020
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t15 - 0x4;
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t16 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb360;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  t33 = sub_16e220(__entry_x27, 0x0, t16, t16, t16, t16 | t31, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb360;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee440;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t36 - 0x120;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse10 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse12 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse14 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse16 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620eb360;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t49 == 0x0) {
    goto L_0x10000110;
  }
  // b19 @0x10000120
  // b23 @0x10000160
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b26 @0x10000190
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66 | t69;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8)))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee500;
  // b31 @0x100001e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x49928, 0x0, t69, /*undef*/0x0, 0xfffffffffffffff8, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee520;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ee520;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t73 == 0x0) {
    // b37 @0x10000240
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %646 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%644)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %654 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%652)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  // b22 @0x10000150
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b25 @0x10000180
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t68 != 0x0) {
    // b29 @0x100001c0
    // b32 @0x100001f0
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((t68 + t65)))) = 0x64;
    // b39 @0x10000260
    t0 = 0x64;
    t1 = 0x0;
  } else {
    // b30 @0x100001d0
    t0 = 0x1c;
    t1 = 0x18d4a0;
  }
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef160;
  // b36 @0x10000230
  _cse19 = __entry_x25 + 0xf0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse22 = (uint32_t)(t65);
  _cse21 = _cse22 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse23 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse24 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
  t86 = sub_16e25c(__entry_x27, _cse21, 0x249, 0x1b, 0x0, t0, 0x187594, t1);
  _cse25 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %636 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%634)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb220;
  // b6 @0x10000050
  t17 = sub_16e220(__entry_x27, 0x1d, 0x0, 0x0, 0x0, 0x1b, 0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb220;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaab0;
  // b8 @0x10000070
  _cse26 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t18 - 0x130;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse27 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse29 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse31 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse33 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse34))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse33))) = 0x620eb220;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaac0;
  // b10 @0x10000090
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x498cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32;
  // b12 @0x100000b0
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t35 = (*(uint64_t*)((uint64_t*)((t32 + t34))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t35;
  // b14 @0x100000d0
  if (t35 == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab10;
    // b20 @0x10000130
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x498d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab30;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eab30;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t67 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t67 == 0x0) {
      // b27 @0x100001a0
      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %510 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%508)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b28 @0x100001b0
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb1b0;
  // b21 @0x10000140
  _cse36 = __entry_x25 + 0xf0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  _cse38 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse41 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e25c(__entry_x27, t34, 0x18, /*undef*/0x0, 0x6c, t35);
  _cse42 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%449)), const:i64(0x3)), const:i64(0x63000000))");
}
