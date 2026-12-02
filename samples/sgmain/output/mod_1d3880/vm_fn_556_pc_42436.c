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
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse53, _cse52;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint32_t t48, t114;
  uint8_t t84;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5c50;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af3c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21;
  // b3 @0x10000020
  if ((int64_t)(0x0) > (int64_t)(t21)) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5ca0;
  // b6 @0x10000050
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af44, /*undef*/0x0, 0x0, 0x21b);
  // b8 @0x10000070
  t25 = (*(uint64_t*)((uint64_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25;
  // b10 @0x10000090
  if (t25 != (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) {
    // b12 @0x100000b0
    t0 = t25;
    goto L_0x10000060;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5d20;
  // b15 @0x100000e0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af50, /*undef*/0x0, 0x17a1f4, t25, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t44;
  // b18 @0x10000110
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint32_t*)((uint32_t*)((t44 + t47))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  // b19 @0x10000120
  if (t48 == 0xffffffff) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5d70;
    // b22 @0x10000150
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x52685, (uint64_t)(t48), 0x8, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xc800;
    t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | 0xc800;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5db0;
    // b26 @0x10000190
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e220(__entry_x27, t51, 0xc800, /*undef*/0x0, /*undef*/0x0, 0x1c, 0x0, 0xc800);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a5db0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
    // b28 @0x100001b0
    _cse9 = __entry_x25 + 0x70;
    t53 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t53 - 0xb0;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
    _cse10 = __entry_x25 + 0xc8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
    _cse12 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
    _cse14 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
    _cse16 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t64;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a5db0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018210;
    // b30 @0x100001d0
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018210;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d80;
    // b33 @0x10000200
    _cse18 = __entry_x25 + 0x70;
    t67 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t67 - 0xb0;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
    _cse19 = __entry_x25 + 0xc8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
    _cse21 = __entry_x25 + 0xd8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
    _cse23 = __entry_x25 + 0xe8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
    _cse25 = __entry_x25 + 0xf8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t78;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62018210;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d90;
    // b36 @0x10000230
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c94c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017dc0;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017dc0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_161474(__entry_x28, __entry_x27, 0x43, t82 | t81, 0x0, /*undef*/0x0, 0x18, 0x8);
    if (t85 == 0x0) {
      // b44 @0x100002b0
      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b45 @0x100002c0
    t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %603 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%601)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
    // b21 @0x10000140
    // b23 @0x10000160
    t50 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t47))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t48)) << 0xa;
    // b29 @0x100001c0
    if ((int64_t)(((int64_t)((int32_t)(t48)) << 0xa)) > (int64_t)(t50)) {
      // b32 @0x100001f0
      t1 = 0x1c;
      t2 = 0x189d58;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x10;
L_0x10000220:
      // b35 @0x10000220
      if ((int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) <= (int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))))) {
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5f40;
        // b42 @0x10000290
        t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x5af64, 0x1c, t1, t2, 0x21b, t4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t86;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5f60;
        // b47 @0x100002e0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t90 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a5f60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
        // b51 @0x10000320
        _cse28 = __entry_x25 + 0x70;
        t92 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t92 - 0xb0;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
        _cse29 = __entry_x25 + 0xc8;
        t97 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
        _cse31 = __entry_x25 + 0xd8;
        t98 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
        _cse33 = __entry_x25 + 0xe8;
        t99 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
        _cse35 = __entry_x25 + 0xf8;
        t100 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t101;
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t102;
        t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t103;
        (*(uint64_t*)((uint64_t*)(_cse36))) = t92;
        (*(uint64_t*)((uint64_t*)(_cse35))) = 0x620a5f60;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t108 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
        if (t108 == 0x0) {
          // b59 @0x100003a0
          _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %761 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%759)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b60 @0x100003b0
        t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %769 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%767)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6240;
      // b43 @0x100002a0
      t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x67504, 0x1c, t1, t2, t3, 0x32);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
      // b48 @0x100002f0
      t91 = (*(uint64_t*)((uint64_t*)((t87 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8000;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      goto L_0x10000390;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5e40;
    // b34 @0x10000210
    t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x674fc, 0x1c, 0x1c, 0x189d58, 0x21b, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t80;
    // b37 @0x10000240
    t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t84 = (*(uint8_t*)((uint8_t*)((t80 + t83))));
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t84) & 0xff;
    // b46 @0x100002d0
    if ((uint32_t)(((uint64_t)(t84) & 0xff)) == 0x0) {
      // b49 @0x10000300
      // b53 @0x10000340
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 | t105;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5eb0;
      // b56 @0x10000370
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse38 = t83 | t106;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse38;
      t107 = sub_16e220(__entry_x27, 0x0, _cse38, t83, _cse38, (uint64_t)(t84) & 0xff, t105, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a5eb0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8cb0;
      goto L_0x100000a0;
    }
    // b50 @0x10000310
    t1 = 0x3;
    t2 = 0xa;
    t3 = 0x3;
    t4 = 0x0; /* t4: never set up on this edge */
    goto L_0x10000220;
  }
  goto L_0x10000140;
L_0x10000040:
  // b5 @0x10000040
  t0 = t21;
L_0x10000060:
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a5d00;
  // b9 @0x10000080
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse39 = t23 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse39;
  t27 = sub_16e220(__entry_x27, 0x0, _cse39, t23, _cse39, t0, t24, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a5d00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8cb0;
L_0x100000a0:
  // b11 @0x100000a0
  _cse40 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t28 - 0xe0;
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
  _cse41 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse43 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse45 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse47 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse48))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a8cc0;
  // b14 @0x100000d0
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse49 = t41 | t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a8cc0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_161474(__entry_x28, __entry_x27, 0x42, 0x0, t41, /*undef*/0x0, /*undef*/0x0, _cse49);
  if (t43 == 0x0) {
    // b16 @0x100000f0
    _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %267 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%265)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %275 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%273)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
  // b58 @0x10000390
  if ((int64_t)(0x8000) <= (int64_t)(t91)) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a62b0;
    // b63 @0x100003e0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x673ec, 0x1b, /*undef*/0x0, 0x1, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111;
    // b65 @0x10000400
    t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t114 = (*(uint32_t*)((uint32_t*)((t111 + t113))));
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t114) + 0x1;
    // b68 @0x10000430
    (*(uint32_t*)((uint32_t*)((t111 + t113)))) = (uint32_t)(((uint64_t)(t114) + 0x1));
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t113)))) = t113;
    t5 = 0x17fcf0;
    t6 = 0x0;
  } else {
    // b62 @0x100003d0
    t5 = 0x1;
    t6 = 0x8;
  }
  // b64 @0x100003f0
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6320;
  // b66 @0x10000410
  _cse51 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse53 = (uint32_t)(t112);
  _cse52 = _cse53 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
  _cse54 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t116;
  _cse56 = __entry_x25 + 0xe8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t117;
  _cse58 = __entry_x25 + 0xf8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  t127 = sub_16e25c(__entry_x27, _cse52, 0x249, 0x19, 0x0, t5, 0x187594, t6);
  _cse59 = t118 + 0x10;
  t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %879 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%877)), const:i64(0x3)), const:i64(0x63000000))");
}
