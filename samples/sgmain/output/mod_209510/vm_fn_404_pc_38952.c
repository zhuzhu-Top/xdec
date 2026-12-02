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
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t175, t176, t177, t178, t179, t180, t181, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse41, _cse40, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint8_t t107, t159, t160, t174;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  // b6 @0x10000050
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t41 != 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620982e0;
    // b9 @0x10000080
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse9 = t42 | t41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_16e220(__entry_x27, 0x0, _cse9, t42, _cse9, 0x19, /*undef*/0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620982e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb720;
    // b11 @0x100000a0
    _cse10 = __entry_x25 + 0x70;
    t44 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t44 - 0xb0;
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
    _cse11 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
    _cse13 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
    _cse15 = __entry_x25 + 0xe8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
    _cse17 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t55;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620982e0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb730;
    // b13 @0x100000c0
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse19 = t58 | t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e220(__entry_x27, 0x0, _cse19, t58, _cse19, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb730;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb800;
    // b15 @0x100000e0
    _cse20 = __entry_x25 + 0x70;
    t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t63 - 0x80;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
    _cse21 = __entry_x25 + 0xc8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
    _cse23 = __entry_x25 + 0xd8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
    _cse25 = __entry_x25 + 0xe8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
    _cse27 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t74;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620bb730;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b17 @0x10000100
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b19 @0x10000120
    t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 | t89;
    if ((t89 & 0x7) != 0x0) {
      // b22 @0x10000150
      // b26 @0x10000190
      t107 = (*(uint8_t*)((uint8_t*)((t89 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107;
      // b30 @0x100001d0
      // b33 @0x10000200
      if (t107 == 0x0) {
        goto L_0x10000240;
      }
      // b36 @0x10000230
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x1;
      // b44 @0x100002b0
      goto L_0x10000300;
    }
    // b23 @0x10000160
L_0x100001a0:
    // b27 @0x100001a0
    _cse29 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
    goto L_0x100001e0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = 0x0;
  // b12 @0x100000b0
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098330;
  // b14 @0x100000d0
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse30 = t57 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse30;
  t62 = sub_16e220(__entry_x27, 0x0, _cse30, t57, _cse30, t57 | t25, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62098330;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098360;
  // b16 @0x100000f0
  _cse31 = __entry_x25 + 0x70;
  t76 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t76 - 0xc0;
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
  _cse32 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
  _cse34 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
  _cse36 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
  _cse38 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t87;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t76;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62098330;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t90 != 0x0) {
    // b20 @0x10000130
    // b24 @0x10000170
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      // b28 @0x100001b0
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90 + 0x10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620983c0;
      // b35 @0x10000220
      t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse41 = t90 + 0x10;
      _cse40 = t110 | _cse41;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
      t111 = sub_16e220(__entry_x27, 0x0, _cse40, t110, _cse40, _cse41, 0x1c, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620983c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3f50;
      // b39 @0x10000260
      _cse42 = __entry_x25 + 0x70;
      t112 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t112 - 0xb0;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x28)))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x38)))) = t116;
      _cse43 = __entry_x25 + 0xc8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x48)))) = t117;
      _cse45 = __entry_x25 + 0xd8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x58)))) = t118;
      _cse47 = __entry_x25 + 0xe8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x68)))) = t119;
      _cse49 = __entry_x25 + 0xf8;
      t120 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x78)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t123;
      (*(uint64_t*)((uint64_t*)(_cse50))) = t112;
      (*(uint64_t*)((uint64_t*)(_cse49))) = 0x620983c0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t124 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b43 @0x100002a0
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t126 != 0x0) {
        // b47 @0x100002e0
        // b51 @0x10000320
        t142 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t143 = (*(uint64_t*)((uint64_t*)((t126 + t142))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143;
        // b55 @0x10000360
        if (t143 != 0x0) {
          // b59 @0x100003a0
          // b63 @0x100003e0
          t160 = (*(uint8_t*)((uint8_t*)((t143 + 0x28))));
          // b66 @0x10000410
          if (t160 == 0x0) {
            // b69 @0x10000440
            // b75 @0x100004a0
            t161 = (*(uint64_t*)((uint64_t*)((t143 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
            if (t161 != 0x0) {
              // b79 @0x100004e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4010;
              // b84 @0x10000530
              _cse51 = t142 | t161;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4010;
              t163 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t142, t161, 0x8, _cse51);
              if (t163 == 0x0) {
                // b90 @0x10000590
                _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1238)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b91 @0x100005a0
              t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t163)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t163;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1248 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1246)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004f0:
              // b80 @0x100004f0
              // b85 @0x10000540
              t164 = (*(uint64_t*)((uint64_t*)((t143 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
              if (t164 == 0x0) {
                goto L_0x100005c0;
              }
              // b92 @0x100005b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4090;
              // b100 @0x10000630
              _cse53 = t142 | t164;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4090;
              t170 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t142, t164, 0x8, _cse53);
              if (t170 == 0x0) {
                // b104 @0x10000670
                _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1338 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1336)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b105 @0x10000680
              t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t170)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t170;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1344)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
              // b93 @0x100005c0
              // b101 @0x10000640
              t171 = (*(uint64_t*)((uint64_t*)((t143 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171;
              if (t171 == 0x0) {
                goto L_0x100006a0;
              }
              // b106 @0x10000690
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4110;
              // b111 @0x100006e0
              _cse55 = t142 | t171;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4110;
              t179 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t142, t171, 0x8, _cse55);
              if (t179 == 0x0) {
                // b113 @0x10000700
                _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1418)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b114 @0x10000710
              t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t179)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t179;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1426)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006a0:
              // b107 @0x100006a0
              goto L_0x100004b0;
            }
            goto L_0x100004f0;
          }
          // b70 @0x10000450
L_0x100004b0:
          // b76 @0x100004b0
          t162 = (*(uint64_t*)((uint64_t*)((t143 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162;
          if (t162 != 0x0) {
            // b81 @0x10000500
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4190;
            // b86 @0x10000550
            _cse57 = t142 | t162;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4190;
            t165 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t142, t162, 0x8, _cse57);
            if (t165 == 0x0) {
              // b94 @0x100005d0
              _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
              t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
              __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1260 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1258)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b95 @0x100005e0
            t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t165)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t165;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1268 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1266)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
            // b82 @0x10000510
            // b87 @0x10000560
            if (t143 == 0x0) {
              goto L_0x10000600;
            }
            // b96 @0x100005f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4200;
            // b102 @0x10000650
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4200;
            t172 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x30, t143, 0x8, 0x8, 0x11);
            if (t172 == 0x0) {
              // b108 @0x100006b0
              _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1358 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1356)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b109 @0x100006c0
            t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t172)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t172;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1364)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000600:
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
            t6 = 0x19;
            t7 = 0x4;
            t8 = t143;
            t9 = 0x8;
            t10 = 0x8;
            t11 = 0x1e3;
            goto L_0x10000330;
          }
          goto L_0x10000510;
        }
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
        t6 = t142;
        t7 = 0x29;
        t8 = 0x0; /* t8: never set up on this edge */
        t9 = 0x8;
        t10 = 0x0; /* t10: never set up on this edge */
        t11 = 0x1f9;
        goto L_0x10000330;
      }
      goto L_0x100002f0;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620986d0;
    t0 = 0x34;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000180;
  }
  goto L_0x10000140;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62098350;
  // b5 @0x10000040
  _cse60 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse62 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse64 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse66 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xc, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse67 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%167)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620986d0;
  t0 = 0x36;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000180:
  // b25 @0x10000180
  _cse68 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse70 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse72 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse74 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse75 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x2c;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x18;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000330:
  // b52 @0x10000330
  _cse76 = __entry_x25 + 0xf0;
  t144 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
  _cse78 = __entry_x25 + 0xd8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t146;
  _cse80 = __entry_x25 + 0xe8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t147;
  _cse82 = __entry_x25 + 0xf8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t144 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t144 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t144 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t144 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t156;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
  t157 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t10, t11);
  _cse83 = t148 + 0x10;
  t158 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1030)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000280:
  // b41 @0x10000280
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbb10;
  // b45 @0x100002c0
  _cse84 = __entry_x25 + 0xf0;
  t127 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = t125 - t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t125;
  _cse86 = __entry_x25 + 0xd8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
  _cse88 = __entry_x25 + 0xe8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
  _cse90 = __entry_x25 + 0xf8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
  t139 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse85);
  _cse91 = t130 + 0x10;
  t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %911 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%909)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000300:
    // b49 @0x10000300
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b53 @0x10000340
    if ((t141 & 0x7) == 0x0) {
      // b56 @0x10000370
      goto L_0x100001a0;
    } else {
      // b57 @0x10000380
      // b61 @0x100003c0
      t159 = (*(uint8_t*)((uint8_t*)((t141 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t159;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + 0x1;
      // b67 @0x10000420
      if (t159 != 0x0) {
        // b71 @0x10000460
        continue;
      } else {
        // b72 @0x10000470
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t141;
        goto L_0x10000280;
      }
    }
  }
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t109 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
    // b34 @0x10000210
    // b38 @0x10000250
    // b42 @0x10000290
    // b46 @0x100002d0
    // b50 @0x10000310
    // b54 @0x10000350
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t109 & (t109 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 + 0x8;
    // b68 @0x10000430
    if (((~t109 & (t109 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b73 @0x10000480
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109 & 0xff;
      // b83 @0x10000520
      if ((uint32_t)((t109 & 0xff)) != 0x0) {
        // b88 @0x10000570
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 | (t108 + 0x8);
        goto L_0x10000660;
      } else {
        // b89 @0x10000580
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000280;
      }
    } else {
      // b74 @0x10000490
      continue;
    }
  }
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t174 = (*(uint8_t*)((uint8_t*)((t173 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173 + 0x1;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 | (t173 + 0x1);
    if (t174 == 0x0) {
      // b115 @0x10000720
      t3 = t174;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000280;
    } else {
      // b116 @0x10000730
      continue;
    }
  }
}
