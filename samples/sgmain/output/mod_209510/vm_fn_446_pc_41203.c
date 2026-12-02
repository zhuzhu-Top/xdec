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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70;
  uint32_t t102;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t24 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b6 @0x10000050
  if (t26 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a10a0;
    t0 = t25;
    t1 = 0x13;
    t2 = 0x19;
    t3 = 0x1f9;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t42 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 + 0x1;
  // b11 @0x100000a0
  if (0x2 <= (t42 + 0x1)) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a0fe0;
    // b16 @0x100000f0
    t43 = sub_16e220(__entry_x27, t26, 0x9, 0x19, 0x1, 0x10, 0x1a, 0x290);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a0fe0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fc0;
    // b18 @0x10000110
    _cse9 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t45 - 0xc0;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
    _cse10 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
    _cse12 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
    _cse14 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
    _cse16 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t45;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a0fe0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fd0;
    // b20 @0x10000130
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t59 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8fd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8dd0;
    // b22 @0x10000150
    _cse18 = __entry_x25 + 0x70;
    t73 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t73 - 0x80;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
    _cse19 = __entry_x25 + 0xc8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
    _cse21 = __entry_x25 + 0xd8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
    _cse23 = __entry_x25 + 0xe8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
    _cse25 = __entry_x25 + 0xf8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t84;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t73;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620b8fd0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8de0;
    // b24 @0x10000170
    _cse27 = __entry_x25 + 0xf0;
    t87 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
    _cse30 = __entry_x25 + 0xd8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t89;
    _cse32 = __entry_x25 + 0xe8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
    _cse34 = __entry_x25 + 0xf8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t87 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t87)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t87 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t87 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t87 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t87 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t87 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t87 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t87 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t87 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t87 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t99;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t87;
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x187594);
    _cse35 = t91 + 0x10;
    t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %570 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%568)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t25;
  // b17 @0x10000100
  t44 = (*(uint64_t*)((uint64_t*)((t26 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1010;
  // b19 @0x10000120
  t58 = sub_16e220(__entry_x27, t25, 0x8, 0x1f9, 0x1, t44, t26, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a1010;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2960;
  // b21 @0x10000140
  _cse36 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t60 - 0xb0;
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
  _cse37 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse39 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse41 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse43 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620a1010;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b23 @0x10000160
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t86 != 0x0) {
    // b25 @0x10000180
    // b27 @0x100001a0
    t102 = (*(uint32_t*)((uint32_t*)((t86 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102;
    // b29 @0x100001c0
    if (0x0 <= (int32_t)(t102)) {
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a29c0;
      // b32 @0x100001f0
      t118 = sub_16e220(__entry_x27, (uint64_t)(t102), 0x0, 0x8, 0x185, 0x0, 0x12, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a29c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc6b0;
      // b33 @0x10000200
      _cse45 = __entry_x25 + 0x70;
      t119 = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t119 - 0xc0;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
      _cse46 = __entry_x25 + 0xc8;
      t124 = (*(uint64_t*)((uint64_t*)(_cse46)));
      _cse47 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
      (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
      _cse48 = __entry_x25 + 0xd8;
      t125 = (*(uint64_t*)((uint64_t*)(_cse48)));
      _cse49 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
      (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
      _cse50 = __entry_x25 + 0xe8;
      t126 = (*(uint64_t*)((uint64_t*)(_cse50)));
      _cse51 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
      (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
      _cse52 = __entry_x25 + 0xf8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t130;
      (*(uint64_t*)((uint64_t*)(_cse53))) = t119;
      (*(uint64_t*)((uint64_t*)(_cse52))) = 0x620a29c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))));
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x39;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
      t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t132;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t132;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t132;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc720;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bc720;
      t133 = sub_161474(__entry_x28, __entry_x27, 0x43, 0xa, t132, t132, 0x0, 0xa);
      if (t133 == 0x0) {
        // b39 @0x10000260
        _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %830 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%828)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b40 @0x10000270
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t133)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t133;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%836)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2a10;
      t4 = t102;
      t5 = 0x249;
      t6 = 0x8;
      t7 = 0x185;
      t8 = 0x0;
      t9 = 0x40;
      t10 = 0x8;
      goto L_0x100001b0;
    }
    goto L_0x100001e0;
  }
  goto L_0x10000190;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a10a0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x16;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse55 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse57 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse59 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse61 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse62 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2a10;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x0;
  t6 = 0xa;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x18;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x181aa8;
L_0x100001b0:
  // b28 @0x100001b0
  _cse63 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse65 = __entry_x25 + 0xd8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
  _cse67 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
  _cse69 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  t116 = sub_16e25c(__entry_x27, t4, t5, t6, t7, t8, t9, t10);
  _cse70 = t107 + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %664 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%662)), const:i64(0x3)), const:i64(0x63000000))");
}
