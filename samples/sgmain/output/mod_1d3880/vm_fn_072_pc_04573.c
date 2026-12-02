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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t92, t93, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t128, t130, t131, t133, t134, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65;
  uint8_t t91, t94, t127, t129, t132;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) & 0xffffffff;
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011e30;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t24 | t23, 0x0, t24, /*undef*/0x0, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011e30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6c0;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0xb0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse10 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse12 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse14 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse16 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62011e30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f6e0;
  // b11 @0x100000a0
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse18 = t54 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e220(__entry_x27, 0x0, _cse18, t54, _cse18, /*undef*/0x0, t55, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213f6e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f770;
  // b12 @0x100000b0
  _cse19 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t58 - 0xb0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse20 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse22 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse24 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse26 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6213f6e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b13 @0x100000c0
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 & 0xff;
  // b14 @0x100000d0
  if ((uint32_t)((t71 & 0xff)) == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcc0;
    // b18 @0x10000110
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse28 = t73 | t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
    t75 = sub_16e220(__entry_x27, 0x0, _cse28, t73, _cse28, 0x17ca50, 0x1a, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213fcc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b20 @0x10000130
    _cse29 = __entry_x25 + 0x70;
    t76 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t76 - 0x80;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
    _cse30 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
    _cse32 = __entry_x25 + 0xd8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
    _cse34 = __entry_x25 + 0xe8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
    _cse36 = __entry_x25 + 0xf8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t87;
    (*(uint64_t*)((uint64_t*)(_cse37))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6213fcc0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b23 @0x10000160
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b26 @0x10000190
    t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92 | t89;
    if ((t89 & 0x7) != 0x0) {
      // b29 @0x100001c0
      // b34 @0x10000210
      t94 = (*(uint8_t*)((uint8_t*)((t89 + t92))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94;
      // b39 @0x10000260
      // b43 @0x100002a0
      if (t94 == 0x0) {
        goto L_0x10000300;
      }
      // b48 @0x100002f0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x1;
      // b58 @0x10000390
      goto L_0x100003e0;
    }
    // b30 @0x100001d0
L_0x10000220:
    // b35 @0x10000220
    _cse38 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)(_cse38))) - 0x8;
    goto L_0x10000270;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b19 @0x10000120
  if ((t72 & 0x7) == 0x0) {
    // b22 @0x10000150
L_0x10000180:
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
    // b33 @0x10000200
    t93 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t93;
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
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t93 & (t93 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b74 @0x10000490
    if (((~t93 & (t93 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b77 @0x100004c0
      // b81 @0x10000500
      // b85 @0x10000540
      goto L_0x100005a0;
    }
    // b78 @0x100004d0
L_0x10000510:
    // b82 @0x10000510
    _cse39 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x1;
    goto L_0x10000550;
  }
  // b21 @0x10000140
  t0 = 0x0;
  t1 = 0x1e5;
  goto L_0x10000170;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012000;
  // b8 @0x10000070
  _cse40 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse43 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse45 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, 0x1b, 0x0, 0x20, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse46 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %204 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%202)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000350:
  // b54 @0x10000350
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b59 @0x100003a0
  _cse47 = __entry_x25 + 0xf0;
  t112 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = t111 - t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse49 = __entry_x25 + 0xd8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t113;
  _cse51 = __entry_x25 + 0xe8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t114;
  _cse53 = __entry_x25 + 0xf8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t112 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t112 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t112 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t112 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t112 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t112 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t112 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t112 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t112 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t112;
  t124 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse48);
  _cse54 = t115 + 0x10;
  t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%888)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b68 @0x10000430
    if ((t126 & 0x7) == 0x0) {
      // b71 @0x10000460
      goto L_0x10000220;
    } else {
      // b72 @0x10000470
      // b75 @0x100004a0
      t127 = (*(uint8_t*)((uint8_t*)((t126 + t92))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126 + 0x1;
      // b83 @0x10000520
      if (t127 != 0x0) {
        // b87 @0x10000560
        continue;
      } else {
        // b88 @0x10000570
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t126;
        goto L_0x10000350;
      }
    }
  }
  while (true) {
L_0x10000270:
    // b40 @0x10000270
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t110 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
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
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x8;
    // b84 @0x10000530
    if (((~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b89 @0x10000580
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110 & 0xff;
      // b97 @0x10000600
      if ((uint32_t)((t110 & 0xff)) != 0x0) {
        // b101 @0x10000640
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 | (t109 + 0x8);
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
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t132 = (*(uint8_t*)((uint8_t*)((t131 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x1;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 | (t131 + 0x1);
    if (t132 == 0x0) {
      // b117 @0x10000740
      t7 = t132;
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
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t91 = (*(uint8_t*)((uint8_t*)((t90 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
    // b27 @0x100001a0
    if (t91 != 0x0) {
      // b31 @0x100001e0
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71 & 0xff;
      // b41 @0x10000280
      if ((uint32_t)(t91) != (uint32_t)((t71 & 0xff))) {
        // b45 @0x100002c0
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90 + 0x1;
        // b56 @0x10000370
        // b61 @0x100003c0
        if (((t90 + 0x1) & 0x7) == 0x0) {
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
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
      t2 = t71;
      t0 = 0xa;
      t3 = t71 & 0xffffffff;
      t4 = 0xff;
      _cse55 = t71 & 0xff;
      t5 = _cse55;
      t6 = 0x1b;
      t1 = _cse55;
      goto L_0x10000240;
    } else {
      goto L_0x100001f0;
    }
  }
L_0x100001f0:
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
  t2 = 0x249;
  t3 = 0x4c;
  t4 = 0x0;
  t5 = 0x187594;
  t6 = 0x7;
L_0x10000240:
  // b37 @0x10000240
  _cse56 = __entry_x25 + 0xf0;
  t95 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  _cse58 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t96;
  _cse60 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t97;
  _cse62 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t95 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t95 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t95 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t95 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t95 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t95 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t95 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t95 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t95 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t95 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t95 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t95 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t95;
  t107 = sub_16e25c(__entry_x27, t2, t0, t3, t4, t5, t6, t1);
  _cse63 = t98 + 0x10;
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%678)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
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
    _cse64 = t130 ^ (((uint64_t)((uint32_t)((t71 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse64 & (_cse64 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b120 @0x10000770
    _cse65 = t130 ^ (((uint64_t)((uint32_t)((t71 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse65 & (_cse65 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b121 @0x10000780
      // b123 @0x100007a0
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t134 = (*(uint64_t*)((uint64_t*)((t133 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133 + 0x8;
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
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t134 & (t134 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b133 @0x10000840
      if (((~t134 & (t134 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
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
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t129 = (*(uint8_t*)((uint8_t*)((t128 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t128 + 0x1;
    // b96 @0x100005f0
    if (t129 != 0x0) {
      // b99 @0x10000620
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 & 0xff;
      // b108 @0x100006b0
      if ((uint32_t)(t129) == (uint32_t)((t71 & 0xff))) {
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
        t2 = t71;
        t0 = 0xa;
        t3 = t71 & 0xffffffff;
        t4 = 0xff;
        t5 = t71 & 0xff;
        t6 = 0x1b;
        t1 = 0x1a;
        goto L_0x10000240;
      } else {
        // b112 @0x100006f0
        continue;
      }
    } else {
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fcb0;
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
