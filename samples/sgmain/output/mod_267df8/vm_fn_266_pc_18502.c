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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t96, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse61, _cse62;
  uint64_t _cse63, _cse65, _cse67, _cse66, _cse69, _cse70, _cse72, _cse73, _cse75, _cse77, _cse76, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse88, _cse87, _cse90, _cse89, _cse92;
  uint64_t _cse91, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse108, _cse111, _cse110, _cse109, _cse112;
  uint32_t t59, t95, t97, _cse64, _cse68, _cse71, _cse74, _cse78;
  uint8_t _cse59, _cse60;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048470;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x4317c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffff;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b5 @0x10000040
  if (t24 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t26 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((t25 + 0x28)))) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffff;
  // b12 @0x100000b0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1000;
  // b14 @0x100000d0
  if (0x1000 > t26) {
    // b16 @0x100000f0
    t0 = 0xffffffff;
    t1 = 0x27a;
    t2 = 0x1b;
    goto L_0x10000080;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t43 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xffffffff;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffff;
  // b20 @0x10000130
  if (t43 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048640;
    // b24 @0x10000170
    t44 = sub_16e220(__entry_x27, t25, 0x19, 0x18, 0x0, 0x30, 0xffffffff, 0x1ea);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048640;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041810;
    // b25 @0x10000180
    _cse9 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t45 - 0xe0;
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
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62048640;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041820;
    // b26 @0x10000190
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e198, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58;
    // b27 @0x100001a0
    t59 = (*(uint32_t*)((uint32_t*)((t58 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xfffffffffffd323c;
    // b29 @0x100001c0
    if (t59 != 0xfffd323c) {
      goto L_0x100001e0;
    }
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041890;
    // b32 @0x100001f0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x4307c, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60;
    // b34 @0x10000210
    t75 = (*(uint64_t*)((uint64_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t75;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620418c0;
    // b35 @0x10000220
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x43084, /*undef*/0x0, /*undef*/0x0, t75);
    // b36 @0x10000230
    t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((t76 + t77))));
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t77)))) = 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041910;
    // b39 @0x10000260
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0xffffffffffffffff, t77, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t78;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041930;
    // b40 @0x10000270
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041930;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    // b41 @0x10000280
    _cse18 = __entry_x25 + 0x70;
    t80 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t80 - 0xb0;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
    _cse19 = __entry_x25 + 0xc8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
    _cse21 = __entry_x25 + 0xd8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
    _cse23 = __entry_x25 + 0xe8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
    _cse25 = __entry_x25 + 0xf8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62041930;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
    // b42 @0x10000290
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t93 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93;
    // b43 @0x100002a0
    t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t95 = (*(uint32_t*)((uint32_t*)((t93 + t94))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
    // b44 @0x100002b0
    if (t95 != 0x0) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      t97 = (*(uint32_t*)((uint32_t*)((t93 + t94))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
      // b50 @0x10000310
      _cse27 = __entry_x25 + 0xf0;
      t98 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
      _cse29 = __entry_x25 + 0xd8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t93;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
      _cse30 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
      _cse32 = __entry_x25 + 0xf8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t110;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
      t111 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
      _cse33 = t102 + 0x10;
      t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %750 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%748)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62042250;
      // b33 @0x10000200
      _cse34 = __entry_x25 + 0xf0;
      t61 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xfffffffffffd323c;
      _cse35 = __entry_x25 + 0xd8;
      t62 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
      _cse37 = __entry_x25 + 0xe8;
      t63 = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t58;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
      _cse38 = __entry_x25 + 0xf8;
      t64 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t72;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t73 = sub_16e25c(__entry_x27, 0xc0, 0x17d8f4, 0x1c, /*undef*/0x0, 0x207, /*undef*/0x0, 0x18);
      _cse39 = t64 + 0x10;
      t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %496 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%494)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
      // b22 @0x10000150
      t0 = 0x0;
      t1 = 0x0;
      t2 = 0x1b;
      goto L_0x10000080;
    }
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
    // b47 @0x100002e0
    t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t95), 0x18, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
    // b51 @0x10000320
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t113 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    // b52 @0x10000330
    _cse40 = __entry_x25 + 0x70;
    t114 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t114 - 0x4b0;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
    _cse41 = __entry_x25 + 0xc8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
    _cse43 = __entry_x25 + 0xd8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
    _cse45 = __entry_x25 + 0xe8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
    _cse47 = __entry_x25 + 0xf8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t125;
    (*(uint64_t*)((uint64_t*)(_cse48))) = t114;
    (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6205d270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
    // b53 @0x10000340
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127;
    // b54 @0x10000350
    t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t129 = (*(uint64_t*)((uint64_t*)((t127 + t128))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t129;
    // b55 @0x10000360
    if (t129 == 0x0) {
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
      // b58 @0x10000390
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
      if (t132 == 0x0) {
        // b64 @0x100003f0
        _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %929 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%927)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b65 @0x10000400
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t132)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t132;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %937 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%935)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
      // b57 @0x10000380
      // b59 @0x100003a0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131 - 0x400;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t128 | (t131 - 0x400);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t128;
      t133 = sub_16e220(__entry_x27, 0x0, t128, t128, t128, 0xa, 0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
      // b66 @0x10000410
      _cse50 = __entry_x25 + 0x70;
      t136 = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t136 - 0x80;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x8)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x18)))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x28)))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t136 + 0x38)))) = t140;
      _cse51 = __entry_x25 + 0xc8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse51)));
      _cse52 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t136 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)((t136 + 0x48)))) = t141;
      _cse53 = __entry_x25 + 0xd8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t136 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t136 + 0x58)))) = t142;
      _cse55 = __entry_x25 + 0xe8;
      t143 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t136 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t136 + 0x68)))) = t143;
      _cse57 = __entry_x25 + 0xf8;
      t144 = (*(uint64_t*)((uint64_t*)(_cse57)));
      _cse58 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t136 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((t136 + 0x78)))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t147;
      (*(uint64_t*)((uint64_t*)(_cse58))) = t136;
      (*(uint64_t*)((uint64_t*)(_cse57))) = 0x6205be50;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t148 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b67 @0x10000420
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t149 == 0x0) {
        goto L_0x10000440;
      }
      // b68 @0x10000430
      // b70 @0x10000450
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t150 + t151)))) = (uint8_t)(t152);
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149 + t150;
      // b73 @0x10000480
      (*(uint8_t*)((uint8_t*)(((t149 + t150) - 0x1)))) = (uint8_t)(t152);
      // b74 @0x10000490
      if (0x3 <= t149) {
        // b75 @0x100004a0
        // b77 @0x100004c0
        _cse59 = (uint8_t)(t152);
        (*(uint8_t*)((uint8_t*)((t150 + 0x1)))) = _cse59;
        (*(uint8_t*)((uint8_t*)((t150 + 0x2)))) = _cse59;
        (*(uint8_t*)((uint8_t*)(((t149 + t150) - 0x2)))) = _cse59;
        // b78 @0x100004d0
        (*(uint8_t*)((uint8_t*)(((t149 + t150) - 0x3)))) = (uint8_t)(t152);
        // b79 @0x100004e0
        if (0x7 <= t149) {
          // b80 @0x100004f0
          // b82 @0x10000510
          _cse60 = (uint8_t)(t152);
          (*(uint8_t*)((uint8_t*)((t150 + 0x3)))) = _cse60;
          (*(uint8_t*)((uint8_t*)(((t149 + t150) - 0x4)))) = _cse60;
          // b83 @0x10000520
          if (0x9 <= t149) {
            // b84 @0x10000530
            // b86 @0x10000550
            // b87 @0x10000560
            // b88 @0x10000570
            // b89 @0x10000580
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150 + (-t150 & 0x3);
            // b90 @0x10000590
            // b91 @0x100005a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t149 - (-t150 & 0x3)) & 0xfffffffffffffffc;
            // b92 @0x100005b0
            // b93 @0x100005c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b94 @0x100005d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t152 & 0xff) * 0x1010101;
            // b95 @0x100005e0
            (*(uint32_t*)((uint32_t*)((t150 + (-t150 & 0x3))))) = (uint32_t)(((t152 & 0xff) * 0x1010101));
            // b96 @0x100005f0
            _cse61 = -t150 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t150 + _cse61) + ((t149 - _cse61) & 0xfffffffffffffffc);
            // b97 @0x10000600
            _cse62 = ((-(t150)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t150 + _cse62) + ((t149 - _cse62) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t152 & 0xff) * 0x1010101));
            // b98 @0x10000610
            if (0x9 <= ((t149 - (-t150 & 0x3)) & 0xfffffffffffffffc)) {
              // b99 @0x10000620
              // b101 @0x10000640
              _cse63 = (t150 + ((-(t150)) & 0x3));
              _cse65 = (t152 & 0xff) * 0x1010101;
              _cse64 = (uint32_t)(_cse65);
              (*(uint32_t*)((uint32_t*)((_cse63 + 0x4)))) = _cse64;
              (*(uint32_t*)((uint32_t*)((_cse63 + 0x8)))) = _cse64;
              // b102 @0x10000650
              _cse67 = ((-(t150)) & 0x3);
              _cse66 = ((t150 + _cse67) + ((t149 - _cse67) & 0xfffffffffffffffc));
              _cse69 = (t152 & 0xff) * 0x1010101;
              _cse68 = (uint32_t)(_cse69);
              (*(uint32_t*)((uint32_t*)((_cse66 - 0xc)))) = _cse68;
              (*(uint32_t*)((uint32_t*)((_cse66 - 0x8)))) = _cse68;
              // b103 @0x10000660
              if (0x19 <= ((t149 - (-t150 & 0x3)) & 0xfffffffffffffffc)) {
                // b104 @0x10000670
                // b106 @0x10000690
                _cse70 = (t150 + ((-(t150)) & 0x3));
                _cse72 = (t152 & 0xff) * 0x1010101;
                _cse71 = (uint32_t)(_cse72);
                (*(uint32_t*)((uint32_t*)((_cse70 + 0xc)))) = _cse71;
                (*(uint32_t*)((uint32_t*)((_cse70 + 0x10)))) = _cse71;
                // b107 @0x100006a0
                _cse73 = (t150 + ((-(t150)) & 0x3));
                _cse75 = (t152 & 0xff) * 0x1010101;
                _cse74 = (uint32_t)(_cse75);
                (*(uint32_t*)((uint32_t*)((_cse73 + 0x14)))) = _cse74;
                (*(uint32_t*)((uint32_t*)((_cse73 + 0x18)))) = _cse74;
                // b108 @0x100006b0
                _cse77 = ((-(t150)) & 0x3);
                _cse76 = ((t150 + _cse77) + ((t149 - _cse77) & 0xfffffffffffffffc));
                _cse79 = (t152 & 0xff) * 0x1010101;
                _cse78 = (uint32_t)(_cse79);
                (*(uint32_t*)((uint32_t*)((_cse76 - 0x1c)))) = _cse78;
                (*(uint32_t*)((uint32_t*)((_cse76 - 0x18)))) = _cse78;
                // b109 @0x100006c0
                _cse80 = ((-(t150)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t150 + _cse80) + ((t149 - _cse80) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t152 & 0xff) * 0x1010101));
                // b110 @0x100006d0
                // b111 @0x100006e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t150 + (-t150 & 0x3)) & 0x4) | 0x18;
                // b112 @0x100006f0
                _cse81 = -t150 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t149 - _cse81) & 0xfffffffffffffffc) - (((t150 + _cse81) & 0x4) | 0x18);
                // b113 @0x10000700
                _cse82 = ((-(t150)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t150 + _cse82) + ((t149 - _cse82) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t152 & 0xff) * 0x1010101));
                // b114 @0x10000710
                _cse83 = -t150 & 0x3;
                if (0x20 <= (((t149 - _cse83) & 0xfffffffffffffffc) - (((t150 + _cse83) & 0x4) | 0x18))) {
                  // b115 @0x10000720
                  // b117 @0x10000740
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t152 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b118 @0x10000750
                  _cse84 = (uint64_t)((uint32_t)(((t152 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse84 << 0x20) | _cse84;
                  // b119 @0x10000760
                  _cse85 = t150 + (-t150 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse85 + ((_cse85 & 0x4) | 0x18);
                  goto L_0x10000770;
                }
                // b116 @0x10000730
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
                t3 = 0x17c8e0;
                _cse86 = -t150 & 0x3;
                t4 = ((t149 - _cse86) & 0xfffffffffffffffc) - (((t150 + _cse86) & 0x4) | 0x18);
                t5 = 0x20;
                t6 = 0x1b;
                t7 = 0xfffffffffffffff0;
                t8 = 0x17c008;
                t9 = 0x187594;
                goto L_0x10000460;
              }
              // b105 @0x10000680
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t3 = 0x1c;
              _cse88 = -t150 & 0x3;
              _cse87 = (t149 - _cse88) & 0xfffffffffffffffc;
              t4 = _cse87;
              t5 = 0x19;
              t6 = 0xfffffffffffffff4;
              _cse90 = t150 + _cse88;
              _cse89 = _cse90 + _cse87;
              t7 = _cse89;
              t8 = _cse89;
              t9 = 0x187594;
              goto L_0x10000460;
            }
            // b100 @0x10000630
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t3 = 0x17c8e0;
            _cse92 = -t150;
            _cse91 = _cse92 & 0x3;
            t4 = (t149 - _cse91) & 0xfffffffffffffffc;
            t5 = 0x9;
            t6 = 0x1010101;
            t7 = 0xfffffffffffffffc;
            t8 = _cse91;
            t9 = 0x187594;
            goto L_0x10000460;
          }
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t3 = 0x18;
          t4 = t149;
          t5 = 0x9;
          t6 = 0x19;
          t7 = t152;
          t8 = 0x1b;
          t9 = 0x187594;
          goto L_0x10000460;
        }
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t3 = 0x186208;
        t4 = t149;
        t5 = 0x7;
        t6 = t152;
        t7 = t152;
        t8 = 0x1b;
        t9 = 0x187594;
        goto L_0x10000460;
      }
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = t149;
      t5 = 0x3;
      t6 = 0x19;
      t7 = 0x1a;
      t8 = 0x1b;
      t9 = 0x187594;
      goto L_0x10000460;
    }
    goto L_0x10000380;
  }
  goto L_0x10000150;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x1a;
L_0x10000080:
  // b9 @0x10000080
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620487e0;
  // b11 @0x100000a0
  _cse93 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse95 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse96 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse97 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, 0xffffffff, t0, 0x249, t1, t2, t27, 0x18);
  _cse98 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%226)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x0;
  t5 = 0x3f;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x1a;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x181aa8;
L_0x10000460:
  // b71 @0x10000460
  _cse99 = __entry_x25 + 0xf0;
  t153 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
  _cse102 = __entry_x25 + 0xd8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t155;
  _cse104 = __entry_x25 + 0xe8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t156;
  _cse106 = __entry_x25 + 0xf8;
  t157 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t153 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t153)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t153 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t153 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t153 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t153 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t153 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t153 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t153 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t153 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t153 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t153 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t153 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t165;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t153;
  t166 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
  _cse107 = t157 + 0x10;
  t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1118 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1116)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000770:
    // b120 @0x10000770
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse108 = (uint64_t)((uint32_t)(((t152 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t168 + t151)))) = (_cse108 << 0x20) | _cse108;
    // b121 @0x10000780
    _cse111 = (uint64_t)((uint32_t)(((t152 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse110 = _cse111 << 0x20;
    _cse109 = _cse110 | _cse111;
    (*(uint64_t*)((uint64_t*)((t168 + 0x8)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t168 + 0x10)))) = _cse109;
    (*(uint64_t*)((uint64_t*)((t168 + 0x18)))) = _cse109;
    // b122 @0x10000790
    _cse112 = __entry_x25 + 0xd0;
    t169 = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)(_cse112))) = t169 - 0x20;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168 + 0x20;
    // b124 @0x100007b0
    if ((t169 - 0x20) <= 0x1f) {
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t3 = 0x18;
      t4 = 0x1b;
      t5 = t168;
      t6 = 0x20;
      t7 = 0x1f;
      t8 = 0x1b;
      t9 = 0x296;
      goto L_0x10000460;
    } else {
      // b126 @0x100007d0
      continue;
    }
  }
}
