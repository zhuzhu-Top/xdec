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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t89, t90, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t117, t118, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t139, t141, t142, t145, t149, t150, t152, t153, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63;
  uint8_t t58, t116, t119, t138, t143, t147;
  uint32_t t88, t91, t140, t144, t146, t148, t151;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x110;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071020;
    t0 = 0x57;
    t1 = 0x1a;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t39 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t42 - 0x50)))) = t43;
    // b14 @0x100000d0
    // b16 @0x100000f0
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((t42 - 0x60)))) = 0xefcdab8967452301;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42 - 0x60;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t42 - 0x60) | 0x4;
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1032547600000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1032547698badcfe;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((t42 - 0x58)))) = 0x1032547698badcfe;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | (t42 - 0x60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43 | t23;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t43 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62070c30;
    // b31 @0x100001e0
    t73 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x19, t43 | t23, t43 | (t42 - 0x60), 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62070c30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071030;
    // b32 @0x100001f0
    _cse9 = __entry_x25 + 0x70;
    t74 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t74 - 0xb0;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
    _cse10 = __entry_x25 + 0xc8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
    _cse12 = __entry_x25 + 0xd8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
    _cse14 = __entry_x25 + 0xe8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
    _cse16 = __entry_x25 + 0xf8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t85;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t74;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62070c30;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b33 @0x10000200
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t88 = (*(uint32_t*)((uint32_t*)((t87 + 0x10))));
    // b34 @0x10000210
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b35 @0x10000220
    t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90;
    // b36 @0x10000230
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90;
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)((t87 + 0x10)))) = (uint32_t)(((uint64_t)(t88) + ((uint64_t)(((uint32_t)(t89) << 0x3)) & 0xffffffff)));
    // b39 @0x10000260
    t91 = (*(uint32_t*)((uint32_t*)((t87 + 0x14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t91;
    goto L_0x10000270;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62070af0;
  // b11 @0x100000a0
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse18 = t40 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e220(__entry_x27, 0x0, _cse18, t40, _cse18, 0x17ca50, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62070af0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016c30;
  // b13 @0x100000c0
  _cse19 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t44 - 0x80;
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
  _cse20 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse22 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse24 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse26 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62070af0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  goto L_0x10000100;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071020;
  t0 = 0x59;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse28 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse30 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse32 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse34 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse35 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  if (t88 > (uint32_t)(((uint64_t)(t88) + ((uint64_t)(((uint32_t)(t89) << 0x3)) & 0xffffffff)))) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t88 >> 0x3)) & 0x3f;
  // b45 @0x100002c0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x1) {
    // b46 @0x100002d0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t91) + 0x1;
    // b50 @0x10000310
    (*(uint32_t*)((uint32_t*)((t87 + 0x14)))) = (uint32_t)(((uint64_t)(t91) + 0x1));
  } else {
    // b47 @0x100002e0
  }
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)(t89) >> 0x1d)) & 0xffffffff;
  // b51 @0x10000320
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  // b52 @0x10000330
  (*(uint32_t*)((uint32_t*)((t87 + 0x14)))) = (uint32_t)((t92 + ((uint64_t)(((uint32_t)(t89) >> 0x1d)) & 0xffffffff)));
  // b53 @0x10000340
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40 - ((uint64_t)((t88 >> 0x3)) & 0x3f);
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(((uint64_t)((t88 >> 0x3)) & 0x3f))) & 0xffffffff;
  // b56 @0x10000370
  if ((uint32_t)((0x40 - ((uint64_t)((t88 >> 0x3)) & 0x3f))) <= (uint32_t)(t89)) {
    // b57 @0x10000380
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87 + 0x18;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t87 + 0x18) + ((uint64_t)((uint32_t)(((uint64_t)((t88 >> 0x3)) & 0x3f))) & 0xffffffff);
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((0x40 - ((uint64_t)((t88 >> 0x3)) & 0x3f)))) & 0xffffffff;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90 | t93;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620711f0;
    // b65 @0x10000400
    t94 = sub_16e220(__entry_x27, 0x9, 0x170cd4, t90 | t93, 0x0, t90, 0x1b, 0xa);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620711f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620195f0;
  } else {
    // b58 @0x10000390
    // b60 @0x100003b0
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t87 + ((uint64_t)((uint32_t)(((uint64_t)((t88 >> 0x3)) & 0x3f))) & 0xffffffff)) + 0x18;
    // b64 @0x100003f0
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + ((uint64_t)((uint32_t)(t90)) & 0xffffffff);
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t89 - t90;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t89 - t90))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071390;
    // b72 @0x10000470
    t109 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)((t89 - t90))) & 0xffffffff, 0x12, 0x18, 0x0, 0x1b, 0x170cd4, 0x18eaa8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071390;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620195f0;
  }
  // b67 @0x10000420
  _cse36 = __entry_x25 + 0x70;
  t95 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t95 - 0x80;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x28)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t95 + 0x38)))) = t99;
  _cse37 = __entry_x25 + 0xc8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
  _cse39 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
  _cse41 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
  _cse43 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t106;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t95;
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b69 @0x10000440
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b71 @0x10000460
  if ((t108 & 0x3) != 0x0) {
    // b74 @0x10000490
L_0x100004b0:
    // b76 @0x100004b0
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111 | t108;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 <= t112) {
      // b78 @0x100004d0
      // b82 @0x10000510
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t111 | t112;
      goto L_0x10000590;
    }
    // b79 @0x100004e0
    t3 = 0x4;
    t4 = 0x0;
    t5 = 0x181aa8;
    t6 = 0x2a0;
L_0x10000520:
    // b83 @0x10000520
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b86 @0x10000550
      goto L_0x100005a0;
    }
    goto L_0x10000560;
  }
  // b73 @0x10000480
  // b75 @0x100004a0
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b77 @0x100004c0
  if ((t110 & 0x3) != 0x0) {
    // b81 @0x10000500
    goto L_0x100004b0;
  }
  // b80 @0x100004f0
  // b84 @0x10000530
  t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113 | t108;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x10 > t114) {
    // b89 @0x10000580
    t3 = 0x10;
    t4 = 0x0;
    t5 = 0x181aa8;
    t6 = 0x2a0;
L_0x100005d0:
    // b94 @0x100005d0
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t135 != 0x0) {
      // b98 @0x10000610
      // b103 @0x10000660
      if (0x4 > t135) {
        // b108 @0x100006b0
L_0x10000700:
        // b113 @0x10000700
        goto L_0x100005a0;
      }
      // b107 @0x100006a0
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t113 | t135;
      goto L_0x10000740;
    }
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
    t7 = 0x0;
    t8 = 0x2c;
    t9 = 0x1a;
    goto L_0x100005b0;
  }
  // b88 @0x10000570
  // b93 @0x100005c0
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t113 | t114;
  goto L_0x10000650;
  while (true) {
L_0x10000590:
    // b90 @0x10000590
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t116 = (*(uint8_t*)((uint8_t*)((t115 + t111))));
    // b95 @0x100005e0
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t136 + t111)))) = t116;
    // b100 @0x10000630
    t138 = (*(uint8_t*)((uint8_t*)((t115 + 0x1))));
    // b104 @0x10000670
    (*(uint8_t*)((uint8_t*)((t136 + 0x1)))) = t138;
    // b109 @0x100006c0
    t143 = (*(uint8_t*)((uint8_t*)((t115 + 0x2))));
    // b114 @0x10000710
    (*(uint8_t*)((uint8_t*)((t136 + 0x2)))) = t143;
    // b118 @0x10000750
    t147 = (*(uint8_t*)((uint8_t*)((t115 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t147;
    // b123 @0x100007a0
    (*(uint8_t*)((uint8_t*)((t136 + 0x3)))) = t147;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136 + 0x4;
    // b129 @0x10000800
    _cse45 = __entry_x25 + 0xe0;
    t152 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t152 - 0x4;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x4;
    // b135 @0x10000860
    if ((t152 - 0x4) <= 0x3) {
      // b139 @0x100008a0
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112 & 0x3;
      t3 = t147;
      t4 = 0x1a;
      t5 = 0x3;
      t6 = 0x292;
      goto L_0x10000520;
    } else {
      // b140 @0x100008b0
      continue;
    }
  }
L_0x10000560:
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
  t7 = 0x0;
  t8 = 0x9;
  t9 = 0x1a;
L_0x100005b0:
  // b92 @0x100005b0
  _cse46 = __entry_x25 + 0xf0;
  t120 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
  _cse48 = __entry_x25 + 0xd8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t122;
  _cse50 = __entry_x25 + 0xe8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t123;
  _cse52 = __entry_x25 + 0xf8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
  t133 = sub_16e25c(__entry_x27, t3, t7, t8, t4, t9, t5, t6);
  _cse53 = t124 + 0x10;
  t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1097 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1095)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t140 = (*(uint32_t*)((uint32_t*)((t139 + t113))));
    // b106 @0x10000690
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t142 + t113)))) = t140;
    // b111 @0x100006e0
    t144 = (*(uint32_t*)((uint32_t*)((t139 + 0x4))));
    // b116 @0x10000730
    (*(uint32_t*)((uint32_t*)((t142 + 0x4)))) = t144;
    // b121 @0x10000780
    t148 = (*(uint32_t*)((uint32_t*)((t139 + 0x8))));
    // b124 @0x100007b0
    (*(uint32_t*)((uint32_t*)((t142 + 0x8)))) = t148;
    // b127 @0x100007e0
    t151 = (*(uint32_t*)((uint32_t*)((t139 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151;
    // b130 @0x10000810
    (*(uint32_t*)((uint32_t*)((t142 + 0xc)))) = t151;
    // b133 @0x10000840
    _cse54 = __entry_x25 + 0xe0;
    t153 = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t153 - 0x10;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142 + 0x10;
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x10;
    // b144 @0x100008f0
    if ((t153 - 0x10) <= 0xf) {
      // b146 @0x10000910
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114 & 0xf;
      t3 = 0x17d424;
      t4 = 0x1a;
      t5 = 0xf;
      t6 = 0x292;
      goto L_0x100005d0;
    } else {
      // b147 @0x10000920
      continue;
    }
  }
  while (true) {
L_0x10000740:
    // b117 @0x10000740
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t146 = (*(uint32_t*)((uint32_t*)((t145 + t113))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t146;
    // b122 @0x10000790
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t149 + t113)))) = t146;
    // b125 @0x100007c0
    _cse55 = __entry_x25 + 0xe0;
    t150 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t150 - 0x4;
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149 + 0x4;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 + 0x4;
    // b134 @0x10000850
    if ((t150 - 0x4) <= 0x3) {
      // b137 @0x10000880
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135 & 0x3;
      // b145 @0x10000900
      if ((t135 & 0x3) != 0x0) {
        // b148 @0x10000930
        goto L_0x10000700;
      } else {
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
        t3 = t146;
        t7 = 0x0;
        t8 = 0x1f;
        t4 = 0x1a;
        t9 = 0x1a;
        t5 = 0x3;
        t6 = 0x292;
        goto L_0x100005b0;
      }
    } else {
      // b138 @0x10000890
      continue;
    }
  }
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t119 = (*(uint8_t*)((uint8_t*)((t117 + t118))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t119;
    // b96 @0x100005f0
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t137 + t118)))) = t119;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137 + 0x1;
    // b105 @0x10000680
    _cse56 = __entry_x25 + 0xd0;
    t141 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t141 - 0x1;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x1;
    // b115 @0x10000720
    if ((t141 - 0x1) == 0x0) {
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a50;
      t3 = 0xe0;
      t7 = 0x19;
      t8 = t117;
      t4 = 0x1;
      t9 = 0x187594;
      t5 = 0x19;
      t6 = 0x2a0;
      goto L_0x100005b0;
    } else {
      // b120 @0x10000770
      continue;
    }
  }
  while (true) {
L_0x10000100:
    // b17 @0x10000100
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t58 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t57))));
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 + 0x1;
    // b21 @0x10000140
    if (t58 == 0x0) {
      goto L_0x10000160;
    } else {
      // b24 @0x10000170
      continue;
    }
  }
L_0x10000160:
  // b23 @0x10000160
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016ca0;
  // b28 @0x100001b0
  _cse57 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  _cse58 = t57 + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse58;
  _cse59 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse60 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse62 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t71 = sub_16e25c(__entry_x27, 0x0, 0x19, _cse58, 0xffffffffffffffff, t57, 0x18, 0x249);
  _cse63 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %455 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%453)), const:i64(0x3)), const:i64(0x63000000))");
}
