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
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t93, t94, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t129, t131, t132, t134, t135, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint8_t t25, t92, t95, t128, t130, t133;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x900;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff700);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint8_t*)((uint8_t*)((t23 + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t26;
  // b3 @0x10000020
  if (t25 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203f660;
  // b6 @0x10000050
  _cse10 = t25;
  _cse9 = t24 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t27 = sub_16e220(__entry_x27, 0x0, _cse9, t24, _cse9, 0x221, t26, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203f660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203da40;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t28 - 0xb0;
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
  _cse12 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse14 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse16 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse18 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6203f660;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b10 @0x10000090
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203da60;
  // b11 @0x100000a0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse20 = t55 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e220(__entry_x27, 0x0, _cse20, t55, _cse20, /*undef*/0x0, t56, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203da60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203daf0;
  // b12 @0x100000b0
  _cse21 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t59 - 0xb0;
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
  _cse22 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse24 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse26 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse28 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x6203da60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72 & 0xff;
  // b14 @0x100000d0
  if ((uint32_t)((t72 & 0xff)) == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e040;
    // b18 @0x10000110
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse30 = t74 | t75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
    t76 = sub_16e220(__entry_x27, 0x0, _cse30, t74, _cse30, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e040;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
    // b20 @0x10000130
    _cse31 = __entry_x25 + 0x70;
    t77 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t77 - 0x80;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x8)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x18)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x28)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x38)))) = t81;
    _cse32 = __entry_x25 + 0xc8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x48)))) = t82;
    _cse34 = __entry_x25 + 0xd8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x58)))) = t83;
    _cse36 = __entry_x25 + 0xe8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x68)))) = t84;
    _cse38 = __entry_x25 + 0xf8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x78)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t88;
    (*(uint64_t*)((uint64_t*)(_cse39))) = t77;
    (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6203e040;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b23 @0x10000160
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b26 @0x10000190
    t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 | t90;
    if ((t90 & 0x7) != 0x0) {
      // b29 @0x100001c0
      // b34 @0x10000210
      t95 = (*(uint8_t*)((uint8_t*)((t90 + t93))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
      // b39 @0x10000260
      // b43 @0x100002a0
      if (t95 == 0x0) {
        goto L_0x10000300;
      }
      // b48 @0x100002f0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x1;
      // b58 @0x10000390
      goto L_0x100003e0;
    }
    // b30 @0x100001d0
L_0x10000220:
    // b35 @0x10000220
    _cse40 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)(_cse40))) - 0x8;
    goto L_0x10000270;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b19 @0x10000120
  if ((t73 & 0x7) == 0x0) {
    // b22 @0x10000150
L_0x10000180:
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
    // b33 @0x10000200
    t94 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
    // b38 @0x10000250
    // b42 @0x10000290
    // b47 @0x100002e0
    // b52 @0x10000330
    // b57 @0x10000380
    // b62 @0x100003d0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t94 & (t94 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b74 @0x10000490
    if (((~t94 & (t94 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b77 @0x100004c0
      // b81 @0x10000500
      // b85 @0x10000540
      goto L_0x100005a0;
    }
    // b78 @0x100004d0
L_0x10000510:
    // b82 @0x10000510
    _cse41 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)(_cse41))) - 0x1;
    goto L_0x10000550;
  }
  // b21 @0x10000140
  t0 = 0x0;
  t1 = 0x1e5;
  goto L_0x10000170;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62040ac0;
  // b9 @0x10000080
  _cse42 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = t24 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | _cse43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse44 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse45 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse47 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t53 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse43, 0x1827c4);
  _cse48 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %294 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%292)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000350:
  // b54 @0x10000350
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b59 @0x100003a0
  _cse49 = __entry_x25 + 0xf0;
  t113 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = t112 - t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
  _cse51 = __entry_x25 + 0xd8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
  _cse53 = __entry_x25 + 0xe8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
  _cse55 = __entry_x25 + 0xf8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t113 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t113 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t113 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t113 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t113 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
  t125 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse50);
  _cse56 = t116 + 0x10;
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %900 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%898)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b68 @0x10000430
    if ((t127 & 0x7) == 0x0) {
      // b71 @0x10000460
      goto L_0x10000220;
    } else {
      // b72 @0x10000470
      // b75 @0x100004a0
      t128 = (*(uint8_t*)((uint8_t*)((t127 + t93))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 + 0x1;
      // b83 @0x10000520
      if (t128 != 0x0) {
        // b87 @0x10000560
        continue;
      } else {
        // b88 @0x10000570
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t127;
        goto L_0x10000350;
      }
    }
  }
  while (true) {
L_0x10000270:
    // b40 @0x10000270
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t111 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
    // b44 @0x100002b0
    // b50 @0x10000310
    // b55 @0x10000360
    // b60 @0x100003b0
    // b64 @0x100003f0
    // b69 @0x10000440
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t111 & (t111 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x8;
    // b84 @0x10000530
    if (((~t111 & (t111 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b89 @0x10000580
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111 & 0xff;
      // b97 @0x10000600
      if ((uint32_t)((t111 & 0xff)) != 0x0) {
        // b101 @0x10000640
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93 | (t110 + 0x8);
        goto L_0x100006c0;
      } else {
        // b102 @0x10000650
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000350;
      }
    } else {
      // b90 @0x10000590
      continue;
    }
  }
  while (true) {
L_0x100006c0:
    // b109 @0x100006c0
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t133 = (*(uint8_t*)((uint8_t*)((t132 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x1;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93 | (t132 + 0x1);
    if (t133 == 0x0) {
      // b117 @0x10000740
      t7 = t133;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000350;
    } else {
      // b118 @0x10000750
      continue;
    }
  }
  while (true) {
L_0x10000170:
    // b24 @0x10000170
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t92 = (*(uint8_t*)((uint8_t*)((t91 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92;
    // b27 @0x100001a0
    if (t92 != 0x0) {
      // b31 @0x100001e0
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 & 0xff;
      // b41 @0x10000280
      if ((uint32_t)(t92) != (uint32_t)((t72 & 0xff))) {
        // b45 @0x100002c0
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91 + 0x1;
        // b56 @0x10000370
        // b61 @0x100003c0
        if (((t91 + 0x1) & 0x7) == 0x0) {
          // b65 @0x10000400
          goto L_0x10000180;
        } else {
          // b66 @0x10000410
          t0 = 0x18;
          t1 = 0x2a0;
          continue;
        }
      }
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e030;
      t2 = t72;
      t0 = 0xa;
      t3 = t72 & 0xffffffff;
      t4 = 0xff;
      _cse57 = t72 & 0xff;
      t5 = _cse57;
      t6 = 0x1b;
      t1 = _cse57;
      goto L_0x10000240;
    } else {
      goto L_0x100001f0;
    }
  }
L_0x100001f0:
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e030;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x10000240:
  // b37 @0x10000240
  _cse58 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
  _cse60 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse62 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse64 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t108 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse65 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %690 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%688)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b95 @0x100005e0
    // b98 @0x10000610
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b107 @0x100006a0
    // b110 @0x100006d0
    // b114 @0x10000710
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b119 @0x10000760
    _cse66 = t131 ^ (((uint64_t)((uint32_t)((t72 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse66 & (_cse66 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b120 @0x10000770
    _cse67 = t131 ^ (((uint64_t)((uint32_t)((t72 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse67 & (_cse67 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b121 @0x10000780
      // b123 @0x100007a0
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t135 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135;
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t134 + 0x8;
      // b125 @0x100007c0
      // b126 @0x100007d0
      // b127 @0x100007e0
      // b128 @0x100007f0
      // b129 @0x10000800
      // b130 @0x10000810
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t135 & (t135 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b133 @0x10000840
      if (((~t135 & (t135 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b134 @0x10000850
        goto L_0x10000510;
      } else {
        // b135 @0x10000860
        continue;
      }
    } else {
      // b122 @0x10000790
      goto L_0x10000510;
    }
  }
  while (true) {
L_0x10000550:
    // b86 @0x10000550
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t130 = (*(uint8_t*)((uint8_t*)((t129 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t129 + 0x1;
    // b96 @0x100005f0
    if (t130 != 0x0) {
      // b99 @0x10000620
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 & 0xff;
      // b108 @0x100006b0
      if ((uint32_t)(t130) == (uint32_t)((t72 & 0xff))) {
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e030;
        t2 = t72;
        t0 = 0xa;
        t3 = t72 & 0xffffffff;
        t4 = 0xff;
        t5 = t72 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x10000240;
      } else {
        // b112 @0x100006f0
        continue;
      }
    } else {
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e030;
      t2 = 0x249;
      t0 = 0x18;
      t3 = 0x5;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x18;
      t1 = 0x173;
      goto L_0x10000240;
    }
  }
}
