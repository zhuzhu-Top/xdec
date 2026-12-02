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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint32_t t18;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xc0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a77b0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af28, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint32_t*)((uint32_t*)((t16 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  // b3 @0x10000020
  if (t18 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  if (t18 == 0x1) {
    // b9 @0x10000080
    // b12 @0x100000b0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t17);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7880;
    // b15 @0x100000e0
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x29e58, (uint64_t)(t18), 0x8, 0xfffffffffffffffc, 0x17c008);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5;
    // b21 @0x10000140
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a78d0;
    // b23 @0x10000160
    t68 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t66 - 0x4, 0xb, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a78d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121160;
    // b26 @0x10000190
    _cse9 = __entry_x25 + 0x70;
    t71 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t71 - 0xc0;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
    _cse10 = __entry_x25 + 0xc8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
    _cse12 = __entry_x25 + 0xd8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
    _cse14 = __entry_x25 + 0xe8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
    _cse16 = __entry_x25 + 0xf8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t82;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t71;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a78d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121170;
    // b27 @0x100001a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x684dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
    // b28 @0x100001b0
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t86 = (*(uint64_t*)((uint64_t*)((t84 + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    // b29 @0x100001c0
    if (t86 != 0x0) {
      goto L_0x100001e0;
    }
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621211c0;
    // b32 @0x100001f0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x684b4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621211e0;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621211e0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_161474(__entry_x28, __entry_x27, 0x43, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t90 == 0x0) {
      // b36 @0x10000230
      _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %605 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%603)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b37 @0x10000240
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%611)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
    // b31 @0x100001e0
    // b33 @0x10000200
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85 | t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t85 | t89;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621212c0;
    // b35 @0x10000220
    t91 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t85 | t89, t85 | t88, 0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621212c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e40;
    // b38 @0x10000250
    _cse19 = __entry_x25 + 0x70;
    t94 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t94 - 0xc0;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
    _cse20 = __entry_x25 + 0xc8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
    _cse22 = __entry_x25 + 0xd8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
    _cse24 = __entry_x25 + 0xe8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
    _cse26 = __entry_x25 + 0xf8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t105;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t94;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x621212c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
    // b40 @0x10000270
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t107 == 0x0) {
      goto L_0x10000290;
    }
    // b41 @0x10000280
    // b43 @0x100002a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ea0;
      // b48 @0x100002f0
      t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse28 = t123 | t107;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008ea0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t124 = sub_161474(__entry_x28, __entry_x27, 0x43, 0x0, t123, 0x19, /*undef*/0x0, _cse28);
      if (t124 == 0x0) {
        // b49 @0x10000300
        _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %831 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%829)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b50 @0x10000310
      t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t124)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t124;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%837)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
      // b46 @0x100002d0
      t0 = 0x4d;
      t1 = 0x19;
      t2 = 0x292;
      goto L_0x100002b0;
    }
    goto L_0x100002d0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7940;
  // b13 @0x100000c0
  _cse30 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse32 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse34 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse36 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t34 = sub_16e25c(__entry_x27, 0x1, 0x187594, (uint64_t)(t18), 0x8, 0xf);
  _cse37 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %209 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%207)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  t0 = 0x4f;
  t1 = 0x18;
  t2 = 0x180ec0;
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009360;
  // b47 @0x100002e0
  _cse38 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xc8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109;
  _cse40 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse42 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse43 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t121 = sub_16e25c(__entry_x27, 0x1c, 0x0, t0, /*undef*/0x0, t1, 0xffffffffffffffff, t2);
  _cse44 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %801 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%799)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7800;
  // b6 @0x10000050
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x53b23, (uint64_t)(t18), 0x8, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7830;
  // b11 @0x100000a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a7830;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
  // b14 @0x100000d0
  _cse45 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t36 - 0xb0;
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
  _cse46 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse48 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse50 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse52 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse53))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse52))) = 0x620a7830;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018210;
  // b16 @0x100000f0
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d80;
  // b18 @0x10000110
  _cse54 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t51 - 0xb0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse55 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse57 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse59 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse61 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse62))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse61))) = 0x62018210;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d90;
  // b20 @0x10000130
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c94c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017dc0;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017dc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_161474(__entry_x28, __entry_x27, 0x43, t65 | t64, 0x0, /*undef*/0x0, 0x18, 0x8);
  if (t67 == 0x0) {
    // b24 @0x10000170
    _cse63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%429)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b25 @0x10000180
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %439 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%437)), const:i64(0x3)), const:i64(0x63000000))");
}
