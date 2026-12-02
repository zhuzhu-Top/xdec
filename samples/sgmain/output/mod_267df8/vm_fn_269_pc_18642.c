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
  uint64_t t48, t49, t50, t51, t52, t53, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t91, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse61, _cse62, _cse63, _cse65, _cse67, _cse66, _cse69;
  uint64_t _cse70, _cse72, _cse73, _cse75, _cse77, _cse76, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse88, _cse87, _cse90, _cse89, _cse92, _cse91, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108;
  uint64_t _cse111, _cse110, _cse109, _cse112;
  uint32_t t54, t90, t92, _cse64, _cse68, _cse71, _cse74, _cse78;
  uint8_t _cse59, _cse60;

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
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t23 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((t22 + 0x28)))) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffff;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1000;
  // b5 @0x10000040
  if (0x1000 > t23) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffff;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffff;
  // b13 @0x100000c0
  if (t24 == 0x0) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048e60;
  // b17 @0x10000100
  t39 = sub_16e220(__entry_x27, t22, 0x19, 0x18, 0x0, 0x30, 0xffffffff, 0x1ea);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048e60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041810;
  // b18 @0x10000110
  _cse9 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0xe0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse10 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse12 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse14 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse16 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62048e60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041820;
  // b19 @0x10000120
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e198, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53;
  // b20 @0x10000130
  t54 = (*(uint32_t*)((uint32_t*)((t53 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xfffffffffffd323c;
  // b22 @0x10000150
  if (t54 != 0xfffd323c) {
    goto L_0x10000170;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041890;
  // b25 @0x10000180
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x4307c, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
  // b27 @0x100001a0
  t70 = (*(uint64_t*)((uint64_t*)((t55 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620418c0;
  // b28 @0x100001b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x43084, /*undef*/0x0, /*undef*/0x0, t70);
  // b29 @0x100001c0
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((t71 + t72))));
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
  // b31 @0x100001e0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t72)))) = 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041910;
  // b32 @0x100001f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0xffffffffffffffff, t72, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041930;
  // b33 @0x10000200
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041930;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b34 @0x10000210
  _cse18 = __entry_x25 + 0x70;
  t75 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t75 - 0xb0;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
  _cse19 = __entry_x25 + 0xc8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
  _cse21 = __entry_x25 + 0xd8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
  _cse23 = __entry_x25 + 0xe8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
  _cse25 = __entry_x25 + 0xf8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t86;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t75;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62041930;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b35 @0x10000220
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88;
  // b36 @0x10000230
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t90 = (*(uint32_t*)((uint32_t*)((t88 + t89))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90;
  // b37 @0x10000240
  if (t90 != 0x0) {
    // b39 @0x10000260
    // b41 @0x10000280
    t92 = (*(uint32_t*)((uint32_t*)((t88 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
    // b43 @0x100002a0
    _cse27 = __entry_x25 + 0xf0;
    t93 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
    _cse29 = __entry_x25 + 0xd8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
    _cse30 = __entry_x25 + 0xe8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
    _cse32 = __entry_x25 + 0xf8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t105;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
    t106 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
    _cse33 = t97 + 0x10;
    t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %710 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%708)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62042250;
    // b26 @0x10000190
    _cse34 = __entry_x25 + 0xf0;
    t56 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xfffffffffffd323c;
    _cse35 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
    _cse37 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t53;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
    _cse38 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e25c(__entry_x27, 0xc0, 0x17d8f4, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
    _cse39 = t59 + 0x10;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %456 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%454)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
    // b15 @0x100000e0
    t0 = 0x0;
    t1 = 0x0;
    goto L_0x10000080;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b40 @0x10000270
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t90), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b44 @0x100002b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b45 @0x100002c0
  _cse40 = __entry_x25 + 0x70;
  t109 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t109 - 0x4b0;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x18)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x28)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t109 + 0x38)))) = t113;
  _cse41 = __entry_x25 + 0xc8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x48)))) = t114;
  _cse43 = __entry_x25 + 0xd8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x58)))) = t115;
  _cse45 = __entry_x25 + 0xe8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x68)))) = t116;
  _cse47 = __entry_x25 + 0xf8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t109 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t109 + 0x78)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t120;
  (*(uint64_t*)((uint64_t*)(_cse48))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t121 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b46 @0x100002d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
  // b47 @0x100002e0
  t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t124 = (*(uint64_t*)((uint64_t*)((t122 + t123))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t124;
  // b48 @0x100002f0
  if (t124 == 0x0) {
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
    // b51 @0x10000320
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t127 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
    if (t127 == 0x0) {
      // b57 @0x10000380
      _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %889 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%887)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b58 @0x10000390
    t130 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t127)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t127;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %897 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%895)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
    // b50 @0x10000310
    // b52 @0x10000330
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126 - 0x400;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123 | (t126 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
    t128 = sub_16e220(__entry_x27, 0x0, t123, t123, t123, 0xa, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
    // b59 @0x100003a0
    _cse50 = __entry_x25 + 0x70;
    t131 = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t131 - 0x80;
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t131))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x8)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x18)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x28)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t131 + 0x38)))) = t135;
    _cse51 = __entry_x25 + 0xc8;
    t136 = (*(uint64_t*)((uint64_t*)(_cse51)));
    _cse52 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t131 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((t131 + 0x48)))) = t136;
    _cse53 = __entry_x25 + 0xd8;
    t137 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t131 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((t131 + 0x58)))) = t137;
    _cse55 = __entry_x25 + 0xe8;
    t138 = (*(uint64_t*)((uint64_t*)(_cse55)));
    _cse56 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t131 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)((t131 + 0x68)))) = t138;
    _cse57 = __entry_x25 + 0xf8;
    t139 = (*(uint64_t*)((uint64_t*)(_cse57)));
    _cse58 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t131 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((t131 + 0x78)))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t142;
    (*(uint64_t*)((uint64_t*)(_cse58))) = t131;
    (*(uint64_t*)((uint64_t*)(_cse57))) = 0x6205be50;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t143 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b60 @0x100003b0
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t144 == 0x0) {
      goto L_0x100003d0;
    }
    // b61 @0x100003c0
    // b63 @0x100003e0
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t145 + t146)))) = (uint8_t)(t147);
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144 + t145;
    // b66 @0x10000410
    (*(uint8_t*)((uint8_t*)(((t144 + t145) - 0x1)))) = (uint8_t)(t147);
    // b67 @0x10000420
    if (0x3 <= t144) {
      // b68 @0x10000430
      // b70 @0x10000450
      _cse59 = (uint8_t)(t147);
      (*(uint8_t*)((uint8_t*)((t145 + 0x1)))) = _cse59;
      (*(uint8_t*)((uint8_t*)((t145 + 0x2)))) = _cse59;
      (*(uint8_t*)((uint8_t*)(((t144 + t145) - 0x2)))) = _cse59;
      // b71 @0x10000460
      (*(uint8_t*)((uint8_t*)(((t144 + t145) - 0x3)))) = (uint8_t)(t147);
      // b72 @0x10000470
      if (0x7 <= t144) {
        // b73 @0x10000480
        // b75 @0x100004a0
        _cse60 = (uint8_t)(t147);
        (*(uint8_t*)((uint8_t*)((t145 + 0x3)))) = _cse60;
        (*(uint8_t*)((uint8_t*)(((t144 + t145) - 0x4)))) = _cse60;
        // b76 @0x100004b0
        if (0x9 <= t144) {
          // b77 @0x100004c0
          // b79 @0x100004e0
          // b80 @0x100004f0
          // b81 @0x10000500
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145 + (-t145 & 0x3);
          // b83 @0x10000520
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t144 - (-t145 & 0x3)) & 0xfffffffffffffffc;
          // b85 @0x10000540
          // b86 @0x10000550
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b87 @0x10000560
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t147 & 0xff) * 0x1010101;
          // b88 @0x10000570
          (*(uint32_t*)((uint32_t*)((t145 + (-t145 & 0x3))))) = (uint32_t)(((t147 & 0xff) * 0x1010101));
          // b89 @0x10000580
          _cse61 = -t145 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t145 + _cse61) + ((t144 - _cse61) & 0xfffffffffffffffc);
          // b90 @0x10000590
          _cse62 = ((-(t145)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t145 + _cse62) + ((t144 - _cse62) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t147 & 0xff) * 0x1010101));
          // b91 @0x100005a0
          if (0x9 <= ((t144 - (-t145 & 0x3)) & 0xfffffffffffffffc)) {
            // b92 @0x100005b0
            // b94 @0x100005d0
            _cse63 = (t145 + ((-(t145)) & 0x3));
            _cse65 = (t147 & 0xff) * 0x1010101;
            _cse64 = (uint32_t)(_cse65);
            (*(uint32_t*)((uint32_t*)((_cse63 + 0x4)))) = _cse64;
            (*(uint32_t*)((uint32_t*)((_cse63 + 0x8)))) = _cse64;
            // b95 @0x100005e0
            _cse67 = ((-(t145)) & 0x3);
            _cse66 = ((t145 + _cse67) + ((t144 - _cse67) & 0xfffffffffffffffc));
            _cse69 = (t147 & 0xff) * 0x1010101;
            _cse68 = (uint32_t)(_cse69);
            (*(uint32_t*)((uint32_t*)((_cse66 - 0xc)))) = _cse68;
            (*(uint32_t*)((uint32_t*)((_cse66 - 0x8)))) = _cse68;
            // b96 @0x100005f0
            if (0x19 <= ((t144 - (-t145 & 0x3)) & 0xfffffffffffffffc)) {
              // b97 @0x10000600
              // b99 @0x10000620
              _cse70 = (t145 + ((-(t145)) & 0x3));
              _cse72 = (t147 & 0xff) * 0x1010101;
              _cse71 = (uint32_t)(_cse72);
              (*(uint32_t*)((uint32_t*)((_cse70 + 0xc)))) = _cse71;
              (*(uint32_t*)((uint32_t*)((_cse70 + 0x10)))) = _cse71;
              // b100 @0x10000630
              _cse73 = (t145 + ((-(t145)) & 0x3));
              _cse75 = (t147 & 0xff) * 0x1010101;
              _cse74 = (uint32_t)(_cse75);
              (*(uint32_t*)((uint32_t*)((_cse73 + 0x14)))) = _cse74;
              (*(uint32_t*)((uint32_t*)((_cse73 + 0x18)))) = _cse74;
              // b101 @0x10000640
              _cse77 = ((-(t145)) & 0x3);
              _cse76 = ((t145 + _cse77) + ((t144 - _cse77) & 0xfffffffffffffffc));
              _cse79 = (t147 & 0xff) * 0x1010101;
              _cse78 = (uint32_t)(_cse79);
              (*(uint32_t*)((uint32_t*)((_cse76 - 0x1c)))) = _cse78;
              (*(uint32_t*)((uint32_t*)((_cse76 - 0x18)))) = _cse78;
              // b102 @0x10000650
              _cse80 = ((-(t145)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t145 + _cse80) + ((t144 - _cse80) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t147 & 0xff) * 0x1010101));
              // b103 @0x10000660
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t145 + (-t145 & 0x3)) & 0x4) | 0x18;
              // b105 @0x10000680
              _cse81 = -t145 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t144 - _cse81) & 0xfffffffffffffffc) - (((t145 + _cse81) & 0x4) | 0x18);
              // b106 @0x10000690
              _cse82 = ((-(t145)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t145 + _cse82) + ((t144 - _cse82) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t147 & 0xff) * 0x1010101));
              // b107 @0x100006a0
              _cse83 = -t145 & 0x3;
              if (0x20 <= (((t144 - _cse83) & 0xfffffffffffffffc) - (((t145 + _cse83) & 0x4) | 0x18))) {
                // b108 @0x100006b0
                // b110 @0x100006d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t147 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b111 @0x100006e0
                _cse84 = (uint64_t)((uint32_t)(((t147 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse84 << 0x20) | _cse84;
                // b112 @0x100006f0
                _cse85 = t145 + (-t145 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse85 + ((_cse85 & 0x4) | 0x18);
                goto L_0x10000700;
              }
              // b109 @0x100006c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t2 = 0x17c8e0;
              _cse86 = -t145 & 0x3;
              t3 = ((t144 - _cse86) & 0xfffffffffffffffc) - (((t145 + _cse86) & 0x4) | 0x18);
              t4 = 0x20;
              t5 = 0x1b;
              t6 = 0xfffffffffffffff0;
              t7 = 0x17c008;
              t8 = 0x187594;
              goto L_0x100003f0;
            }
            // b98 @0x10000610
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t2 = 0x1c;
            _cse88 = -t145 & 0x3;
            _cse87 = (t144 - _cse88) & 0xfffffffffffffffc;
            t3 = _cse87;
            t4 = 0x19;
            t5 = 0xfffffffffffffff4;
            _cse90 = t145 + _cse88;
            _cse89 = _cse90 + _cse87;
            t6 = _cse89;
            t7 = _cse89;
            t8 = 0x187594;
            goto L_0x100003f0;
          }
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t2 = 0x17c8e0;
          _cse92 = -t145;
          _cse91 = _cse92 & 0x3;
          t3 = (t144 - _cse91) & 0xfffffffffffffffc;
          t4 = 0x9;
          t5 = 0x1010101;
          t6 = 0xfffffffffffffffc;
          t7 = _cse91;
          t8 = 0x187594;
          goto L_0x100003f0;
        }
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t2 = 0x18;
        t3 = t144;
        t4 = 0x9;
        t5 = 0x19;
        t6 = t147;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x100003f0;
      }
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t2 = 0x186208;
      t3 = t144;
      t4 = 0x7;
      t5 = t147;
      t6 = t147;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x100003f0;
    }
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = t144;
    t4 = 0x3;
    t5 = 0x19;
    t6 = 0x1a;
    t7 = 0x1b;
    t8 = 0x187594;
    goto L_0x100003f0;
  }
  goto L_0x10000310;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0xffffffff;
  t1 = 0x27a;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620490a0;
  // b11 @0x100000a0
  _cse93 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse95 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffff;
  _cse96 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse97 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t37 = sub_16e25c(__entry_x27, 0xffffffff, t0, 0x249, t1, 0x1a, t22, 0x18);
  _cse98 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %224 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%222)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003d0:
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x100003f0:
  // b64 @0x100003f0
  _cse99 = __entry_x25 + 0xf0;
  t148 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149;
  _cse102 = __entry_x25 + 0xd8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t150;
  _cse104 = __entry_x25 + 0xe8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t151;
  _cse106 = __entry_x25 + 0xf8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t148 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t148 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t148 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t148 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t148 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t148 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t148 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t148 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t148 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t148 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t148 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t148 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t160;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t148;
  t161 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse107 = t152 + 0x10;
  t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1078 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1076)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000700:
    // b113 @0x10000700
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse108 = (uint64_t)((uint32_t)(((t147 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t163 + t146)))) = (_cse108 << 0x20) | _cse108;
    // b114 @0x10000710
    _cse111 = (uint64_t)((uint32_t)(((t147 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse110 = _cse111 << 0x20;
    _cse109 = _cse110 | _cse111;
    (*(uint64_t*)((uint64_t*)((t163 + 0x8)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t163 + 0x10)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t163 + 0x18)))) = _cse109;
    // b115 @0x10000720
    _cse112 = __entry_x25 + 0xd0;
    t164 = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)(_cse112))) = t164 - 0x20;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t163 + 0x20;
    // b117 @0x10000740
    if ((t164 - 0x20) <= 0x1f) {
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t163;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x100003f0;
    } else {
      // b119 @0x10000760
      continue;
    }
  }
}
