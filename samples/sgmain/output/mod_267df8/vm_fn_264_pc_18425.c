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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t95, t96, t97;
  uint64_t t98, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse66, _cse67, _cse68;
  uint64_t _cse70, _cse72, _cse71, _cse74, _cse75, _cse77, _cse78, _cse80, _cse82, _cse81, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse93, _cse92, _cse95, _cse94, _cse97, _cse96;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse111, _cse112, _cse113, _cse114, _cse117, _cse116, _cse115, _cse118;
  uint32_t t22, t94, t99, _cse69, _cse73, _cse76, _cse79, _cse83;
  uint8_t _cse64, _cse65;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047fa0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b4 @0x10000030
  if (t22 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t23 - 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048010;
  // b9 @0x10000080
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x11f60, 0x21b, 0x1a, 0x0, t23, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048060;
  // b13 @0x100000c0
  t42 = sub_16e220(__entry_x27, t40, t41, 0xa, 0x20b, 0x18, 0x0, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047300;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t43 - 0xb0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse10 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse12 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse14 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse16 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62048060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b15 @0x100000e0
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t56 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047320;
  // b16 @0x100000f0
  _cse18 = t56 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e220(__entry_x27, 0x0, _cse18, t56, _cse18, /*undef*/0x0, t57, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447d0;
  // b17 @0x10000100
  _cse19 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t59 - 0x110;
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
  _cse20 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse22 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse24 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse26 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62047320;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447e0;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x4319c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  // b19 @0x10000120
  t73 = (*(uint64_t*)((uint64_t*)((t72 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
  goto L_0x10000130;
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048080;
  // b10 @0x10000090
  _cse28 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse30 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse32 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse34 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, 0x0, 0x0, _cse31, 0x1a, 0x9, 0x0);
  _cse35 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%205)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  if (t73 == 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044830;
    // b23 @0x10000160
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044850;
    // b25 @0x10000180
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t76 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044850;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  } else {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044ab0;
    // b24 @0x10000170
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ac, /*undef*/0x0, 0x2a, t73);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75;
    // b26 @0x10000190
    t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t78 = (*(uint64_t*)((uint64_t*)((t75 + t77))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
    // b28 @0x100001b0
    if (t78 == 0x0) {
      // b30 @0x100001d0
      // b33 @0x10000200
      t95 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t77))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
      // b36 @0x10000230
      if (t95 == 0x0) {
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b30;
        // b44 @0x100002b0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t100;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b50;
        // b48 @0x100002f0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t117 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044b50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      } else {
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044db0;
        // b45 @0x100002c0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x2a, t95);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t101;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044dd0;
        // b49 @0x10000300
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t118 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044dd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      }
    } else {
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f70;
      // b34 @0x10000210
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x49, t78);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t96;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f90;
      // b37 @0x10000240
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044f90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    }
  }
  // b27 @0x100001a0
  _cse36 = __entry_x25 + 0x70;
  t79 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t79 - 0xb0;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
  _cse37 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
  _cse39 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
  _cse41 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
  _cse43 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t79;
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b29 @0x100001c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92;
  // b32 @0x100001f0
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint32_t*)((uint32_t*)((t92 + t93))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t94;
  // b35 @0x10000220
  if (t94 != 0x0) {
    goto L_0x10000260;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b42 @0x10000290
  t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t94), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b50 @0x10000310
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t119 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b51 @0x10000320
  _cse45 = __entry_x25 + 0x70;
  t120 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t120 - 0x4b0;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t120))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x18)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x28)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x38)))) = t124;
  _cse46 = __entry_x25 + 0xc8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x48)))) = t125;
  _cse48 = __entry_x25 + 0xd8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x58)))) = t126;
  _cse50 = __entry_x25 + 0xe8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x68)))) = t127;
  _cse52 = __entry_x25 + 0xf8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x78)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t131;
  (*(uint64_t*)((uint64_t*)(_cse53))) = t120;
  (*(uint64_t*)((uint64_t*)(_cse52))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b52 @0x10000330
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133;
  // b53 @0x10000340
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t135 = (*(uint64_t*)((uint64_t*)((t133 + t134))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135;
  // b54 @0x10000350
  if (t135 != 0x0) {
    goto L_0x10000370;
  }
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b57 @0x10000380
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136;
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t138 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t138 == 0x0) {
    // b63 @0x100003e0
    _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %910 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%908)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b64 @0x100003f0
  t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t138;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %918 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%916)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  // b58 @0x10000390
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137 - 0x400;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t134 | (t137 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t134;
  t139 = sub_16e220(__entry_x27, 0x0, t134, t134, t134, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b65 @0x10000400
  _cse55 = __entry_x25 + 0x70;
  t142 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t142 - 0x80;
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t142))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x18)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x28)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x38)))) = t146;
  _cse56 = __entry_x25 + 0xc8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x48)))) = t147;
  _cse58 = __entry_x25 + 0xd8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x58)))) = t148;
  _cse60 = __entry_x25 + 0xe8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x68)))) = t149;
  _cse62 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t153;
  (*(uint64_t*)((uint64_t*)(_cse63))) = t142;
  (*(uint64_t*)((uint64_t*)(_cse62))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t154 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b66 @0x10000410
  t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t155 == 0x0) {
    goto L_0x10000430;
  }
  // b67 @0x10000420
  // b69 @0x10000440
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t156 + t157)))) = (uint8_t)(t158);
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t155 + t156;
  // b72 @0x10000470
  (*(uint8_t*)((uint8_t*)(((t155 + t156) - 0x1)))) = (uint8_t)(t158);
  // b73 @0x10000480
  if (0x3 <= t155) {
    // b74 @0x10000490
    // b76 @0x100004b0
    _cse64 = (uint8_t)(t158);
    (*(uint8_t*)((uint8_t*)((t156 + 0x1)))) = _cse64;
    (*(uint8_t*)((uint8_t*)((t156 + 0x2)))) = _cse64;
    (*(uint8_t*)((uint8_t*)(((t155 + t156) - 0x2)))) = _cse64;
    // b77 @0x100004c0
    (*(uint8_t*)((uint8_t*)(((t155 + t156) - 0x3)))) = (uint8_t)(t158);
    // b78 @0x100004d0
    if (0x7 <= t155) {
      // b79 @0x100004e0
      // b81 @0x10000500
      _cse65 = (uint8_t)(t158);
      (*(uint8_t*)((uint8_t*)((t156 + 0x3)))) = _cse65;
      (*(uint8_t*)((uint8_t*)(((t155 + t156) - 0x4)))) = _cse65;
      // b82 @0x10000510
      if (0x9 <= t155) {
        // b83 @0x10000520
        // b85 @0x10000540
        // b86 @0x10000550
        // b87 @0x10000560
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156 + (-t156 & 0x3);
        // b89 @0x10000580
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t155 - (-t156 & 0x3)) & 0xfffffffffffffffc;
        // b91 @0x100005a0
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t158 & 0xff) * 0x1010101;
        // b94 @0x100005d0
        (*(uint32_t*)((uint32_t*)((t156 + (-t156 & 0x3))))) = (uint32_t)(((t158 & 0xff) * 0x1010101));
        // b95 @0x100005e0
        _cse66 = -t156 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t156 + _cse66) + ((t155 - _cse66) & 0xfffffffffffffffc);
        // b96 @0x100005f0
        _cse67 = ((-(t156)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t156 + _cse67) + ((t155 - _cse67) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t158 & 0xff) * 0x1010101));
        // b97 @0x10000600
        if (0x9 <= ((t155 - (-t156 & 0x3)) & 0xfffffffffffffffc)) {
          // b98 @0x10000610
          // b100 @0x10000630
          _cse68 = (t156 + ((-(t156)) & 0x3));
          _cse70 = (t158 & 0xff) * 0x1010101;
          _cse69 = (uint32_t)(_cse70);
          (*(uint32_t*)((uint32_t*)((_cse68 + 0x4)))) = _cse69;
          (*(uint32_t*)((uint32_t*)((_cse68 + 0x8)))) = _cse69;
          // b101 @0x10000640
          _cse72 = ((-(t156)) & 0x3);
          _cse71 = ((t156 + _cse72) + ((t155 - _cse72) & 0xfffffffffffffffc));
          _cse74 = (t158 & 0xff) * 0x1010101;
          _cse73 = (uint32_t)(_cse74);
          (*(uint32_t*)((uint32_t*)((_cse71 - 0xc)))) = _cse73;
          (*(uint32_t*)((uint32_t*)((_cse71 - 0x8)))) = _cse73;
          // b102 @0x10000650
          if (0x19 <= ((t155 - (-t156 & 0x3)) & 0xfffffffffffffffc)) {
            // b103 @0x10000660
            // b105 @0x10000680
            _cse75 = (t156 + ((-(t156)) & 0x3));
            _cse77 = (t158 & 0xff) * 0x1010101;
            _cse76 = (uint32_t)(_cse77);
            (*(uint32_t*)((uint32_t*)((_cse75 + 0xc)))) = _cse76;
            (*(uint32_t*)((uint32_t*)((_cse75 + 0x10)))) = _cse76;
            // b106 @0x10000690
            _cse78 = (t156 + ((-(t156)) & 0x3));
            _cse80 = (t158 & 0xff) * 0x1010101;
            _cse79 = (uint32_t)(_cse80);
            (*(uint32_t*)((uint32_t*)((_cse78 + 0x14)))) = _cse79;
            (*(uint32_t*)((uint32_t*)((_cse78 + 0x18)))) = _cse79;
            // b107 @0x100006a0
            _cse82 = ((-(t156)) & 0x3);
            _cse81 = ((t156 + _cse82) + ((t155 - _cse82) & 0xfffffffffffffffc));
            _cse84 = (t158 & 0xff) * 0x1010101;
            _cse83 = (uint32_t)(_cse84);
            (*(uint32_t*)((uint32_t*)((_cse81 - 0x1c)))) = _cse83;
            (*(uint32_t*)((uint32_t*)((_cse81 - 0x18)))) = _cse83;
            // b108 @0x100006b0
            _cse85 = ((-(t156)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t156 + _cse85) + ((t155 - _cse85) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t158 & 0xff) * 0x1010101));
            // b109 @0x100006c0
            // b110 @0x100006d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t156 + (-t156 & 0x3)) & 0x4) | 0x18;
            // b111 @0x100006e0
            _cse86 = -t156 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t155 - _cse86) & 0xfffffffffffffffc) - (((t156 + _cse86) & 0x4) | 0x18);
            // b112 @0x100006f0
            _cse87 = ((-(t156)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t156 + _cse87) + ((t155 - _cse87) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t158 & 0xff) * 0x1010101));
            // b113 @0x10000700
            _cse88 = -t156 & 0x3;
            if (0x20 <= (((t155 - _cse88) & 0xfffffffffffffffc) - (((t156 + _cse88) & 0x4) | 0x18))) {
              // b114 @0x10000710
              // b116 @0x10000730
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t158 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b117 @0x10000740
              _cse89 = (uint64_t)((uint32_t)(((t158 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse89 << 0x20) | _cse89;
              // b118 @0x10000750
              _cse90 = t156 + (-t156 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse90 + ((_cse90 & 0x4) | 0x18);
              goto L_0x10000760;
            }
            // b115 @0x10000720
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse91 = -t156 & 0x3;
            t1 = ((t155 - _cse91) & 0xfffffffffffffffc) - (((t156 + _cse91) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000450;
          }
          // b104 @0x10000670
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse93 = -t156 & 0x3;
          _cse92 = (t155 - _cse93) & 0xfffffffffffffffc;
          t1 = _cse92;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse95 = t156 + _cse93;
          _cse94 = _cse95 + _cse92;
          t4 = _cse94;
          t5 = _cse94;
          t6 = 0x187594;
          goto L_0x10000450;
        }
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse97 = -t156;
        _cse96 = _cse97 & 0x3;
        t1 = (t155 - _cse96) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse96;
        t6 = 0x187594;
        goto L_0x10000450;
      }
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t155;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t158;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000450;
    }
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t155;
    t2 = 0x7;
    t3 = t158;
    t4 = t158;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000450;
  }
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t155;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000450;
L_0x10000260:
  // b39 @0x10000260
  // b43 @0x100002a0
  t99 = (*(uint32_t*)((uint32_t*)((t92 + t93))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b47 @0x100002e0
  _cse98 = __entry_x25 + 0xf0;
  t102 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103;
  _cse100 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
  _cse101 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse103 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t102 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t102 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t102 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t102 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t102 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t102 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t102 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t102 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t102;
  t115 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse104 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %721 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%719)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000450:
  // b70 @0x10000450
  _cse105 = __entry_x25 + 0xf0;
  t159 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
  _cse108 = __entry_x25 + 0xd8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t161;
  _cse110 = __entry_x25 + 0xe8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
  _cse112 = __entry_x25 + 0xf8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t159 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t159)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t159 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t159 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t159 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t159 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t159 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t159 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t159 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t159 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t159 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t159 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t159 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t159;
  t172 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse113 = t163 + 0x10;
  t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1099 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1097)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000760:
    // b119 @0x10000760
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse114 = (uint64_t)((uint32_t)(((t158 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t174 + t157)))) = (_cse114 << 0x20) | _cse114;
    // b120 @0x10000770
    _cse117 = (uint64_t)((uint32_t)(((t158 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse116 = _cse117 << 0x20;
    _cse115 = _cse116 | _cse117;
    (*(uint64_t*)((uint64_t*)((t174 + 0x8)))) = _cse115;
    (*(uint64_t*)((uint64_t*)((t174 + 0x10)))) = _cse115;
    (*(uint64_t*)((uint64_t*)((t174 + 0x18)))) = _cse115;
    // b121 @0x10000780
    _cse118 = __entry_x25 + 0xd0;
    t175 = (*(uint64_t*)((uint64_t*)(_cse118)));
    (*(uint64_t*)((uint64_t*)(_cse118))) = t175 - 0x20;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174 + 0x20;
    // b123 @0x100007a0
    if ((t175 - 0x20) <= 0x1f) {
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t174;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000450;
    } else {
      // b125 @0x100007c0
      continue;
    }
  }
}
