#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44;
  uint8_t t58, t75;
  uint32_t t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5bf0;
  // b2 @0x10000010
  _cse9 = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, /*undef*/0x0, t23, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a5bf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b0c30;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse13 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse15 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse17 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620a5bf0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  t38 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b6 @0x10000050
  if (t38 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b0c80;
  // b9 @0x10000080
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21b);
  // b11 @0x100000a0
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((t39 + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
  // b12 @0x100000b0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56 ^ t57;
  // b13 @0x100000c0
  if ((t56 ^ t57) == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1020;
    t0 = t55;
    t1 = 0x36;
    t2 = 0x8;
    t3 = 0x181aa8;
    goto L_0x10000090;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b17 @0x10000100
  t58 = (*(uint8_t*)((uint8_t*)(((t56 ^ t57) + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b0d00;
  // b18 @0x10000110
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e220(__entry_x27, 0xd0, 0x1e5, (uint64_t)(t58), t56 ^ t57, 0x12, /*undef*/0x0, 0x206);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b0d00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
  // b19 @0x10000120
  _cse19 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t60 - 0x80;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
  _cse20 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse22 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse24 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse26 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620b0d00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b21 @0x10000140
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t73 != 0x0) {
    // b22 @0x10000150
    // b24 @0x10000170
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint8_t*)((uint8_t*)((t73 + t74))));
    // b26 @0x10000190
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(((uint64_t)(t75) & 0x3f))) & 0xffffffff) * 0x78;
    // b29 @0x100001c0
    // b30 @0x100001d0
    // b31 @0x100001e0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t75) & 0x3f) * 0x1e0) + t73) + 0x1;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77f;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74;
    // b34 @0x10000210
    t4 = 0x0;
    goto L_0x10000220;
  }
  goto L_0x10000160;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1020;
  t0 = 0x18;
  t1 = 0x3c;
  t2 = 0x1a;
  t3 = 0x17b6c0;
L_0x10000090:
  // b10 @0x10000090
  _cse28 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse31 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse33 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse35 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse36 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %293 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%291)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t4 = 0x19;
  t5 = 0x3c;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x10000180:
  // b25 @0x10000180
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab510;
  // b27 @0x100001a0
  _cse37 = __entry_x25 + 0xf0;
  t78 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
  _cse38 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse40 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse42 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
  t90 = sub_16e25c(__entry_x27, t4, 0x0, t5, t6, t7, t77, t8);
  _cse43 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%543)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000220:
    // b35 @0x10000220
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73 + t92;
    // b36 @0x10000230
    t93 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t93;
    // b37 @0x10000240
    if (t93 != 0x77f) {
      // b38 @0x10000250
      // b40 @0x10000270
      goto L_0x10000290;
    } else {
      // b39 @0x10000260
      // b41 @0x10000280
      t94 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t94;
      // b43 @0x100002a0
      if (t94 != 0x77f) {
        // b45 @0x100002c0
        // b49 @0x10000300
        t95 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t95;
        // b50 @0x10000310
        if (t95 != 0x77f) {
          // b51 @0x10000320
          // b53 @0x10000340
          t96 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t96;
          // b54 @0x10000350
          if (t96 != 0x77f) {
            // b55 @0x10000360
            // b57 @0x10000380
            t97 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t97;
            // b58 @0x10000390
            if (t97 <= 0x77f) {
              // b59 @0x100003a0
              // b61 @0x100003c0
              t98 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t98;
              // b62 @0x100003d0
              if (t97 != t98) {
                // b63 @0x100003e0
                // b65 @0x10000400
                t99 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t99;
                // b66 @0x10000410
                if (t97 != t99) {
                  // b67 @0x10000420
                  // b69 @0x10000440
                  t100 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t100;
                  // b70 @0x10000450
                  if (t100 <= 0x77f) {
                    // b71 @0x10000460
                    // b73 @0x10000480
                    t101 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t101;
                    // b74 @0x10000490
                    if (t100 != t101) {
                      // b75 @0x100004a0
                      // b77 @0x100004c0
                      t102 = (*(uint32_t*)((uint32_t*)(((t73 + t92) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t102;
                      // b78 @0x100004d0
                      if (t102 <= 0x77f) {
                        // b79 @0x100004e0
                        // b81 @0x10000500
                        if (0x780 <= (((uint64_t)((uint32_t)(((uint64_t)(t75) & 0x3f))) & 0xffffffff) * 0x78)) {
                          // b82 @0x10000510
                          // b84 @0x10000530
                          t4 = 0x290;
                          goto L_0x10000290;
                        } else {
                          // b83 @0x10000520
                          // b85 @0x10000540
                          t103 = (*(uint32_t*)((uint32_t*)(((((((uint64_t)(t75) & 0x3f) * 0x1e0) + t73) + 0x1) + t92))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t103;
                          // b86 @0x10000550
                          if (t103 <= 0x77f) {
                            // b87 @0x10000560
                            // b89 @0x10000580
                            // b90 @0x10000590
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x77f - (int64_t)((int32_t)(t103));
                            // b91 @0x100005a0
                            if ((0x77f - (int64_t)((int32_t)(t103))) != t92) {
                              // b92 @0x100005b0
                              t4 = 0x77f - (int64_t)((int32_t)(t103));
                              goto L_0x10000290;
                            } else {
                              // b93 @0x100005c0
                              // b94 @0x100005d0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t73 + t92) - 0x7a7;
                              t4 = 0x77f - (int64_t)((int32_t)(t103));
                              _cse44 = t73 + t92;
                              t5 = _cse44;
                              t6 = 0xfffffffffffff859;
                              t7 = _cse44 - 0x7a7;
                              t8 = 0x221;
                              goto L_0x10000180;
                            }
                          }
                          // b88 @0x10000570
                          t4 = 0x18;
                          goto L_0x10000290;
                        }
                      }
                      // b80 @0x100004f0
                      t4 = 0x1fa;
                      goto L_0x10000290;
                    } else {
                      // b76 @0x100004b0
                      t4 = 0x1fa;
                      goto L_0x10000290;
                    }
                  }
                  // b72 @0x10000470
                  t4 = 0x1fa;
                  goto L_0x10000290;
                } else {
                  // b68 @0x10000430
                  t4 = 0x1fa;
                  goto L_0x10000290;
                }
              }
              // b64 @0x100003f0
              t4 = 0x1fa;
              goto L_0x10000290;
            } else {
              // b60 @0x100003b0
              t4 = 0x1fa;
              goto L_0x10000290;
            }
          }
          // b56 @0x10000370
          t4 = 0x0;
          goto L_0x10000290;
        } else {
          // b52 @0x10000330
          t4 = 0x0;
          goto L_0x10000290;
        }
      }
      // b46 @0x100002d0
      t4 = 0x0;
L_0x10000290:
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t92 + 0x1;
      // b44 @0x100002b0
      if ((t92 + 0x1) != 0x780) {
        // b47 @0x100002e0
        continue;
      } else {
        // b48 @0x100002f0
        t5 = 0x26;
        t6 = 0x1;
        t7 = 0x1d;
        t8 = 0x292;
        goto L_0x10000180;
      }
    }
  }
}
