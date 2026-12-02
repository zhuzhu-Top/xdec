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
  uint64_t t36, t37, t38, t40, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33;
  uint64_t _cse35, _cse34, _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse80, _cse79, _cse78, _cse81;
  uint32_t t39, t41, _cse32, _cse36, _cse39, _cse42, _cse46;
  uint8_t _cse27, _cse28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x100;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t21 - 0x10)))) = t20;
  (*(uint64_t*)((uint64_t*)((t21 - 0x18)))) = t20;
  (*(uint64_t*)((uint64_t*)((t21 - 0x20)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t21 - 0x28)))) = t20;
  (*(uint64_t*)((uint64_t*)((t21 - 0x30)))) = t20;
  (*(uint64_t*)((uint64_t*)((t21 - 0x38)))) = t20;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t21 - 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055d90;
  // b5 @0x10000040
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x44c4c, 0x21b, t20, 0x0, t21, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055db0;
  // b6 @0x10000050
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055db0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a350;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t24 - 0x110;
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
  _cse10 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse12 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse14 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse16 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62055db0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a360;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x46ddc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b9 @0x10000080
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint32_t*)((uint32_t*)((t37 + t38))));
  // b10 @0x10000090
  if (t39 != 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t40 - 0x5c;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5c;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | (t40 - 0x5c);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a3f0;
  // b17 @0x10000100
  t56 = sub_16e220(__entry_x27, 0x0, 0x18, 0x8, t38 | (t40 - 0x5c), 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205a3f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
  // b18 @0x10000110
  _cse18 = __entry_x25 + 0x70;
  t57 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t57 - 0x80;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
  _cse19 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
  _cse21 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
  _cse23 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
  _cse25 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6205a3f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b19 @0x10000120
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t70 == 0x0) {
    goto L_0x10000140;
  }
  // b20 @0x10000130
  // b22 @0x10000150
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t71 + t72)))) = (uint8_t)(t73);
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + t71;
  // b25 @0x10000180
  (*(uint8_t*)((uint8_t*)(((t70 + t71) - 0x1)))) = (uint8_t)(t73);
  // b26 @0x10000190
  if (0x3 <= t70) {
    // b27 @0x100001a0
    // b29 @0x100001c0
    _cse27 = (uint8_t)(t73);
    (*(uint8_t*)((uint8_t*)((t71 + 0x1)))) = _cse27;
    (*(uint8_t*)((uint8_t*)((t71 + 0x2)))) = _cse27;
    (*(uint8_t*)((uint8_t*)(((t70 + t71) - 0x2)))) = _cse27;
    // b30 @0x100001d0
    (*(uint8_t*)((uint8_t*)(((t70 + t71) - 0x3)))) = (uint8_t)(t73);
    // b31 @0x100001e0
    if (0x7 <= t70) {
      // b32 @0x100001f0
      // b34 @0x10000210
      _cse28 = (uint8_t)(t73);
      (*(uint8_t*)((uint8_t*)((t71 + 0x3)))) = _cse28;
      (*(uint8_t*)((uint8_t*)(((t70 + t71) - 0x4)))) = _cse28;
      // b35 @0x10000220
      if (0x9 <= t70) {
        // b36 @0x10000230
        // b38 @0x10000250
        // b39 @0x10000260
        // b40 @0x10000270
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 + (-t71 & 0x3);
        // b42 @0x10000290
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t70 - (-t71 & 0x3)) & 0xfffffffffffffffc;
        // b44 @0x100002b0
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t73 & 0xff) * 0x1010101;
        // b47 @0x100002e0
        (*(uint32_t*)((uint32_t*)((t71 + (-t71 & 0x3))))) = (uint32_t)(((t73 & 0xff) * 0x1010101));
        // b48 @0x100002f0
        _cse29 = -t71 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t71 + _cse29) + ((t70 - _cse29) & 0xfffffffffffffffc);
        // b49 @0x10000300
        _cse30 = ((-(t71)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t71 + _cse30) + ((t70 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t73 & 0xff) * 0x1010101));
        // b50 @0x10000310
        if (0x9 <= ((t70 - (-t71 & 0x3)) & 0xfffffffffffffffc)) {
          // b51 @0x10000320
          // b53 @0x10000340
          _cse31 = (t71 + ((-(t71)) & 0x3));
          _cse33 = (t73 & 0xff) * 0x1010101;
          _cse32 = (uint32_t)(_cse33);
          (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
          (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
          // b54 @0x10000350
          _cse35 = ((-(t71)) & 0x3);
          _cse34 = ((t71 + _cse35) + ((t70 - _cse35) & 0xfffffffffffffffc));
          _cse37 = (t73 & 0xff) * 0x1010101;
          _cse36 = (uint32_t)(_cse37);
          (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
          (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
          // b55 @0x10000360
          if (0x19 <= ((t70 - (-t71 & 0x3)) & 0xfffffffffffffffc)) {
            // b56 @0x10000370
            // b58 @0x10000390
            _cse38 = (t71 + ((-(t71)) & 0x3));
            _cse40 = (t73 & 0xff) * 0x1010101;
            _cse39 = (uint32_t)(_cse40);
            (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
            (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
            // b59 @0x100003a0
            _cse41 = (t71 + ((-(t71)) & 0x3));
            _cse43 = (t73 & 0xff) * 0x1010101;
            _cse42 = (uint32_t)(_cse43);
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
            // b60 @0x100003b0
            _cse45 = ((-(t71)) & 0x3);
            _cse44 = ((t71 + _cse45) + ((t70 - _cse45) & 0xfffffffffffffffc));
            _cse47 = (t73 & 0xff) * 0x1010101;
            _cse46 = (uint32_t)(_cse47);
            (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
            (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
            // b61 @0x100003c0
            _cse48 = ((-(t71)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t71 + _cse48) + ((t70 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t73 & 0xff) * 0x1010101));
            // b62 @0x100003d0
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t71 + (-t71 & 0x3)) & 0x4) | 0x18;
            // b64 @0x100003f0
            _cse49 = -t71 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t70 - _cse49) & 0xfffffffffffffffc) - (((t71 + _cse49) & 0x4) | 0x18);
            // b65 @0x10000400
            _cse50 = ((-(t71)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t71 + _cse50) + ((t70 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t73 & 0xff) * 0x1010101));
            // b66 @0x10000410
            _cse51 = -t71 & 0x3;
            if (0x20 <= (((t70 - _cse51) & 0xfffffffffffffffc) - (((t71 + _cse51) & 0x4) | 0x18))) {
              // b67 @0x10000420
              // b69 @0x10000440
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t73 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b70 @0x10000450
              _cse52 = (uint64_t)((uint32_t)(((t73 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
              // b71 @0x10000460
              _cse53 = t71 + (-t71 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
              goto L_0x10000470;
            }
            // b68 @0x10000430
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
            t0 = 0x17c8e0;
            _cse54 = -t71 & 0x3;
            t1 = ((t70 - _cse54) & 0xfffffffffffffffc) - (((t71 + _cse54) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000160;
          }
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
          t0 = 0x1c;
          _cse56 = -t71 & 0x3;
          _cse55 = (t70 - _cse56) & 0xfffffffffffffffc;
          t1 = _cse55;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse58 = t71 + _cse56;
          _cse57 = _cse58 + _cse55;
          t4 = _cse57;
          t5 = _cse57;
          t6 = 0x187594;
          goto L_0x10000160;
        }
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
        t0 = 0x17c8e0;
        _cse60 = -t71;
        _cse59 = _cse60 & 0x3;
        t1 = (t70 - _cse59) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse59;
        t6 = 0x187594;
        goto L_0x10000160;
      }
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = t70;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t73;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000160;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
    t0 = 0x186208;
    t1 = t70;
    t2 = 0x7;
    t3 = t73;
    t4 = t73;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000160;
  }
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t70;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000160;
L_0x100000b0:
  // b12 @0x100000b0
  // b14 @0x100000d0
  t41 = (*(uint32_t*)((uint32_t*)((t37 + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a4d0;
  // b16 @0x100000f0
  _cse61 = __entry_x25 + 0xf0;
  t42 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse62 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  _cse64 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
  _cse66 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
  t54 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x19, 0x18, 0x249);
  _cse67 = t45 + 0x10;
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%385)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  _cse68 = __entry_x25 + 0xf0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
  _cse71 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
  _cse73 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
  _cse75 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
  t87 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse76 = t78 + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%571)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse77 = (uint64_t)((uint32_t)(((t73 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t89 + t72)))) = (_cse77 << 0x20) | _cse77;
    // b73 @0x10000480
    _cse80 = (uint64_t)((uint32_t)(((t73 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse79 = _cse80 << 0x20;
    _cse78 = _cse79 | _cse80;
    (*(uint64_t*)((uint64_t*)((t89 + 0x8)))) = _cse78;
    (*(uint64_t*)((uint64_t*)((t89 + 0x10)))) = _cse78;
    (*(uint64_t*)((uint64_t*)((t89 + 0x18)))) = _cse78;
    // b74 @0x10000490
    _cse81 = __entry_x25 + 0xd0;
    t90 = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t90 - 0x20;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + 0x20;
    // b76 @0x100004b0
    if ((t90 - 0x20) <= 0x1f) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t89;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000160;
    } else {
      // b78 @0x100004d0
      continue;
    }
  }
}
