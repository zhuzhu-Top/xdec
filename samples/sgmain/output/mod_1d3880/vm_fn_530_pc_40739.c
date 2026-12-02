#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t197, t198, t199, t201, t202, t203, t204, t205, t206, t207, t208;
  uint64_t t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219, t221;
  uint64_t t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232, t233;
  uint64_t t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244, t245;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint32_t t90, t148, t176, t196, t200, t220;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t21 - 0xc0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse1 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse3 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse5 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse7 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t34 == 0x0) {
    // b2 @0x10000010
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f260;
    // b4 @0x10000030
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x5adc8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t35;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f280;
    // b6 @0x10000050
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t37 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209f280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    goto L_0x10000070;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t36);
  // b7 @0x10000060
  t38 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  if (t38 != 0x0) {
    // b9 @0x10000080
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f310;
    // b15 @0x100000e0
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x5adfe, 0x18, t34, 0x8, 0x18, 0x18d4a0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t54;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f340;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209f340;
    _cse9 = __entry_x25 + 0xc8;
    t71 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
    if (t71 == 0x0) {
      goto L_0x10000170;
    }
    goto L_0x10000180;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6209f350;
  // b13 @0x100000c0
  _cse10 = t36 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  t52 = sub_16e220(__entry_x27, 0x0, _cse10, t36, _cse10, t38, 0x18, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6209f350;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c43c0;
  // b16 @0x100000f0
  _cse11 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t55 - 0xb0;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x18)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x28)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x38)))) = t59;
  _cse12 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse14 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse16 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse18 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6209f350;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b20 @0x10000130
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t70 != 0x0) {
    // b22 @0x10000150
    // b26 @0x10000190
    t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74;
    if (t74 != 0x0) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      t90 = (*(uint32_t*)((uint32_t*)((t70 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90;
      // b31 @0x100001e0
      if (t90 != 0xf) {
        // b32 @0x100001f0
        // b34 @0x10000210
        if (t90 == 0x1) {
          // b36 @0x10000230
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffff;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4490;
          // b41 @0x10000280
          t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b30c, 0x17a1f4, 0x21b, 0x173, 0x17fc1c, 0x1f1);
          // b43 @0x100002a0
          t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14)))) = (*(uint32_t*)((uint32_t*)((t94 + t108))));
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
          t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          // b49 @0x10000300
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45d0;
          // b51 @0x10000320
          t126 = sub_16e220(__entry_x27, t108, 0x5, 0x184048, 0x160, 0x7, 0x12, t110);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c45d0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a50;
          // b53 @0x10000340
          _cse20 = __entry_x25 + 0x70;
          t127 = (*(uint64_t*)((uint64_t*)(_cse20)));
          (*(uint64_t*)((uint64_t*)(_cse20))) = t127 - 0xc0;
          t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t127))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x8)))) = t128;
          t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x18)))) = t129;
          t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x28)))) = t130;
          t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t127 + 0x38)))) = t131;
          _cse21 = __entry_x25 + 0xc8;
          t132 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t127 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((t127 + 0x48)))) = t132;
          _cse23 = __entry_x25 + 0xd8;
          t133 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t127 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t127 + 0x58)))) = t133;
          _cse25 = __entry_x25 + 0xe8;
          t134 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t127 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t127 + 0x68)))) = t134;
          _cse27 = __entry_x25 + 0xf8;
          t135 = (*(uint64_t*)((uint64_t*)(_cse27)));
          _cse28 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t127 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)((t127 + 0x78)))) = t135;
          t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t136;
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t137;
          t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t138;
          (*(uint64_t*)((uint64_t*)(_cse28))) = t127;
          (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620c45d0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t139 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          // b55 @0x10000360
          t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if ((uint32_t)(t141) != 0x2) {
            // b58 @0x10000390
            // b60 @0x100003b0
            if ((uint32_t)(t141) != 0x1) {
              // b62 @0x100003d0
              // b65 @0x10000400
              if ((uint32_t)(t141) == 0x0) {
                // b68 @0x10000430
                // b72 @0x10000470
                t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                if ((uint32_t)(t149) != 0x0) {
                  // b76 @0x100004b0
                  // b81 @0x10000500
                  if ((uint32_t)(t149) == 0x2) {
                    // b86 @0x10000550
                    // b92 @0x100005b0
                    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))));
                    // b97 @0x10000600
                    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                    (*(uint32_t*)((uint32_t*)((t174 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                    // b104 @0x10000670
                    t176 = (*(uint32_t*)((uint32_t*)((t174 - 0x4))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t176;
                    // b110 @0x100006d0
                    (*(uint32_t*)((uint32_t*)((t174 - 0x8)))) = t176;
                    // b114 @0x10000710
                    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t174 - 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b50;
                    // b118 @0x10000750
                    t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1e4, 0x17c008, 0x27f, 0xfffffffffffffff8, 0xc0, 0x18);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t198;
                    // b122 @0x10000790
                    t200 = (*(uint32_t*)((uint32_t*)((t198 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                    (*(uint32_t*)((uint32_t*)(__entry_x24))) = t200;
                    // b125 @0x100007c0
                    _cse29 = (__entry_x24 + 0x4);
                    (*(uint32_t*)((uint32_t*)(_cse29))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse29))))))))));
                    // b128 @0x100007f0
                    _cse30 = (__entry_x24 + 0x4);
                    (*(uint32_t*)((uint32_t*)(_cse30))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse30))))))))));
                    // b130 @0x10000810
                    if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                      // b132 @0x10000830
                      // b135 @0x10000860
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))));
                      // b138 @0x10000890
                      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                      (*(uint32_t*)((uint32_t*)((t219 - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
                      // b141 @0x100008c0
                      t220 = (*(uint32_t*)((uint32_t*)((t219 - 0xc))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t220;
                      // b144 @0x100008f0
                      (*(uint32_t*)((uint32_t*)((t219 - 0x10)))) = t220;
                      // b147 @0x10000920
                      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t219 - 0x10))));
                      // b150 @0x10000950
                      _cse31 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse31))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse31))))))))));
                      // b153 @0x10000980
                      _cse32 = (__entry_x24 + 0x4);
                      (*(uint32_t*)((uint32_t*)(_cse32))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse32))))))))));
                      // b156 @0x100009b0
                      if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
                        // b157 @0x100009c0
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c50;
                        // b159 @0x100009e0
                        t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x17a1f4, 0x27f, 0xfffffffffffffff0, 0xc0, 0x1);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t242;
                        // b160 @0x100009f0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t242 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                        // b161 @0x10000a00
                        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t243 = sub_16e2dc(__entry_x26, __entry_x27, 0x677ac, 0x18, /*undef*/0x0, 0x21b);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t243;
                        // b162 @0x10000a10
                        t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t243 + t244))));
                        // b163 @0x10000a20
                        _cse33 = __entry_x25 + 0xc8;
                        t245 = (*(uint64_t*)((uint64_t*)(_cse33)));
                        (*(uint64_t*)((uint64_t*)(_cse33))) = t245 + 0x1;
                        // b164 @0x10000a30
                        (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t244)))) = (uint32_t)((t245 + 0x1));
                        // b165 @0x10000a40
                        goto L_0x10000640;
                      }
                      // b158 @0x100009d0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                      t18 = 0x17c008;
                      t19 = 0xfffffffffffffff0;
                      t20 = 0xc0;
                      goto L_0x10000870;
                    }
                    // b133 @0x10000840
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                    t18 = t198;
                    t19 = t200;
                    t20 = 0x0; /* t20: never set up on this edge */
L_0x10000870:
                    // b136 @0x10000870
                    t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, t18, 0x17a1f4, t19, t20, 0x1);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t218;
                    // b139 @0x100008a0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t218 + 0x4))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f60;
                    // b142 @0x100008d0
                    t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b0, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t221;
                    // b145 @0x10000900
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t221 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                    // b148 @0x10000930
                    _cse34 = __entry_x25 + 0xc8;
                    t236 = (*(uint64_t*)((uint64_t*)(_cse34)));
                    (*(uint64_t*)((uint64_t*)(_cse34))) = t236 + 0x1;
                    // b151 @0x10000960
                    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x4)))) = (uint32_t)((t236 + 0x1));
                    goto L_0x10000640;
                  }
                  // b87 @0x10000560
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                  t6 = 0x2;
                  t7 = 0x170cd4;
                  t8 = t149;
                  t9 = 0x19;
                  t10 = 0x4f;
                  t11 = 0x17e224;
                  t12 = 0x17e224;
                  goto L_0x10000480;
                }
                // b77 @0x100004c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ea0;
                // b82 @0x10000510
                t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x3e, 0x0, 0x17a1f4, 0x17e224, 0x17e224);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t167;
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t167 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ed0;
                // b93 @0x100005c0
                t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b4, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t172;
                // b98 @0x10000610
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t172 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                // b105 @0x10000680
                _cse35 = __entry_x25 + 0xc8;
                t177 = (*(uint64_t*)((uint64_t*)(_cse35)));
                (*(uint64_t*)((uint64_t*)(_cse35))) = t177 + 0x1;
                // b111 @0x100006e0
                (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8)))) = (uint32_t)((t177 + 0x1));
                // b115 @0x10000720
                goto L_0x10000640;
              }
              // b69 @0x10000440
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
              t6 = 0x0;
              t7 = 0x170cd4;
              t8 = t141;
              t9 = 0x18;
              t10 = 0x53;
              t11 = 0x0; /* t11: never set up on this edge */
              t12 = 0x17e224;
              goto L_0x10000480;
            }
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e10;
            // b66 @0x10000410
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x39, 0x1, 0x17a1f4, /*undef*/0x0, 0x17e224);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t145;
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t145 + 0xc))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e40;
            // b74 @0x10000490
            t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b8, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t151;
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t151 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            // b84 @0x10000530
            _cse36 = __entry_x25 + 0xc8;
            t169 = (*(uint64_t*)((uint64_t*)(_cse36)));
            (*(uint64_t*)((uint64_t*)(_cse36))) = t169 + 0x1;
            // b90 @0x10000590
            (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0xc)))) = (uint32_t)((t169 + 0x1));
            // b95 @0x100005e0
            goto L_0x10000640;
          }
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ce0;
          // b61 @0x100003c0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x28, 0x2, 0x17a1f4, /*undef*/0x0, 0x17e224);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t144;
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t144 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9d10;
          // b67 @0x10000420
          t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x677bc, 0x17a1f4, 0x21b, 0x1fa, 0xd0, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t146;
          // b71 @0x10000460
          t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t148 = (*(uint32_t*)((uint32_t*)((t146 + t147))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t148;
          // b75 @0x100004a0
          t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          // b80 @0x100004f0
          t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint32_t*)((uint32_t*)((t166 + 0x10)))) = (uint32_t)((t152 + 0x1));
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t148) + 0x1;
          // b91 @0x100005a0
          (*(uint32_t*)((uint32_t*)((t146 + t147)))) = (uint32_t)(((uint64_t)(t148) + 0x1));
          // b96 @0x100005f0
          t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t173) != 0x2) {
            // b103 @0x10000660
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
            t6 = 0x2;
            t7 = 0x170cd4;
            t8 = t173;
            t9 = 0x19;
            t10 = 0x25;
            t11 = t147;
            t12 = 0x0;
L_0x10000480:
            // b73 @0x10000480
            t150 = sub_16e220(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9fd0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8f90;
            // b78 @0x100004d0
            _cse37 = __entry_x25 + 0x70;
            t153 = (*(uint64_t*)((uint64_t*)(_cse37)));
            (*(uint64_t*)((uint64_t*)(_cse37))) = t153 - 0xc0;
            t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t153))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x8)))) = t154;
            t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x18)))) = t155;
            t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x28)))) = t156;
            t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t153 + 0x38)))) = t157;
            _cse38 = __entry_x25 + 0xc8;
            t158 = (*(uint64_t*)((uint64_t*)(_cse38)));
            _cse39 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t153 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
            (*(uint64_t*)((uint64_t*)((t153 + 0x48)))) = t158;
            _cse40 = __entry_x25 + 0xd8;
            t159 = (*(uint64_t*)((uint64_t*)(_cse40)));
            _cse41 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t153 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
            (*(uint64_t*)((uint64_t*)((t153 + 0x58)))) = t159;
            _cse42 = __entry_x25 + 0xe8;
            t160 = (*(uint64_t*)((uint64_t*)(_cse42)));
            _cse43 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t153 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
            (*(uint64_t*)((uint64_t*)((t153 + 0x68)))) = t160;
            _cse44 = __entry_x25 + 0xf8;
            t161 = (*(uint64_t*)((uint64_t*)(_cse44)));
            _cse45 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t153 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
            (*(uint64_t*)((uint64_t*)((t153 + 0x78)))) = t161;
            t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse38))) = t162;
            t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse40))) = t163;
            t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse42))) = t164;
            (*(uint64_t*)((uint64_t*)(_cse45))) = t153;
            (*(uint64_t*)((uint64_t*)(_cse44))) = 0x620b9fd0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t165 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fa0;
            // b83 @0x10000520
            /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x67784, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
            // b89 @0x10000580
            t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t171 = (*(uint64_t*)((uint64_t*)((t168 + t170))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t171;
            // b94 @0x100005d0
            if (t171 == 0x0) {
              // b99 @0x10000620
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8ff0;
              // b106 @0x10000690
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x67780, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t178;
              // b112 @0x100006f0
              t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t196 = (*(uint32_t*)((uint32_t*)((t178 + t195))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t196;
              // b116 @0x10000730
              if ((int32_t)(t196) <= 0x4) {
                // b119 @0x10000760
                // b123 @0x100007a0
                t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint64_t*)((uint64_t*)((t201 - 0x8)))) = t195;
                (*(uint64_t*)((uint64_t*)((t201 - 0x10)))) = t195;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9060;
                // b126 @0x100007d0
                t202 = sub_16e220(__entry_x27, t201 | 0xfffffffffffffff8, 0x12, t201, 0x0, 0x170cd4, t201);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9060;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8d20;
                // b129 @0x10000800
                _cse46 = __entry_x25 + 0x70;
                t203 = (*(uint64_t*)((uint64_t*)(_cse46)));
                (*(uint64_t*)((uint64_t*)(_cse46))) = t203 - 0xd0;
                t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t203))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x8)))) = t204;
                t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x18)))) = t205;
                t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x28)))) = t206;
                t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t203 + 0x38)))) = t207;
                _cse47 = __entry_x25 + 0xc8;
                t208 = (*(uint64_t*)((uint64_t*)(_cse47)));
                _cse48 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t203 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                (*(uint64_t*)((uint64_t*)((t203 + 0x48)))) = t208;
                _cse49 = __entry_x25 + 0xd8;
                t209 = (*(uint64_t*)((uint64_t*)(_cse49)));
                _cse50 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t203 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
                (*(uint64_t*)((uint64_t*)((t203 + 0x58)))) = t209;
                _cse51 = __entry_x25 + 0xe8;
                t210 = (*(uint64_t*)((uint64_t*)(_cse51)));
                _cse52 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t203 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                (*(uint64_t*)((uint64_t*)((t203 + 0x68)))) = t210;
                _cse53 = __entry_x25 + 0xf8;
                t211 = (*(uint64_t*)((uint64_t*)(_cse53)));
                _cse54 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t203 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                (*(uint64_t*)((uint64_t*)((t203 + 0x78)))) = t211;
                t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse47))) = t212;
                t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse49))) = t213;
                t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse51))) = t214;
                (*(uint64_t*)((uint64_t*)(_cse54))) = t203;
                (*(uint64_t*)((uint64_t*)(_cse53))) = 0x620b9060;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t215 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
                // b131 @0x10000820
                t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                t217 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((t216 - 0x8)))) = t217;
                (*(uint64_t*)((uint64_t*)((t216 - 0x10)))) = t217;
                (*(uint64_t*)((uint64_t*)((t216 - 0x18)))) = t217;
                // b134 @0x10000850
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x47868c01;
                // b137 @0x10000880
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t216 - 0x18;
                // b140 @0x100008b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x18;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t217;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8dc0;
                // b143 @0x100008e0
                t222 = sub_16e220(__entry_x27, 0x0, 0x9, 0xc, t217, 0x9, 0x0, 0x18);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8dc0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a60;
                // b146 @0x10000910
                _cse55 = __entry_x25 + 0x70;
                t223 = (*(uint64_t*)((uint64_t*)(_cse55)));
                (*(uint64_t*)((uint64_t*)(_cse55))) = t223 - 0xb0;
                t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)(t223))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x8)))) = t224;
                t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x18)))) = t225;
                t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x28)))) = t226;
                t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                (*(uint64_t*)((uint64_t*)((t223 + 0x38)))) = t227;
                _cse56 = __entry_x25 + 0xc8;
                t228 = (*(uint64_t*)((uint64_t*)(_cse56)));
                _cse57 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t223 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
                (*(uint64_t*)((uint64_t*)((t223 + 0x48)))) = t228;
                _cse58 = __entry_x25 + 0xd8;
                t229 = (*(uint64_t*)((uint64_t*)(_cse58)));
                _cse59 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t223 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                (*(uint64_t*)((uint64_t*)((t223 + 0x58)))) = t229;
                _cse60 = __entry_x25 + 0xe8;
                t230 = (*(uint64_t*)((uint64_t*)(_cse60)));
                _cse61 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t223 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
                (*(uint64_t*)((uint64_t*)((t223 + 0x68)))) = t230;
                _cse62 = __entry_x25 + 0xf8;
                t231 = (*(uint64_t*)((uint64_t*)(_cse62)));
                _cse63 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t223 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                (*(uint64_t*)((uint64_t*)((t223 + 0x78)))) = t231;
                t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse56))) = t232;
                t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse58))) = t233;
                t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse60))) = t234;
                (*(uint64_t*)((uint64_t*)(_cse63))) = t223;
                (*(uint64_t*)((uint64_t*)(_cse62))) = 0x620b8dc0;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t235 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                // b149 @0x10000940
                t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t237 | t238;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a90;
                // b152 @0x10000970
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62075a90;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t239 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, 0x11, t237, t237 | t238, t238);
                if (t239 != 0x0) {
                  goto L_0x100009a0;
                }
                goto L_0x10000990;
              }
              // b120 @0x10000770
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
              t13 = 0xd8;
              t14 = 0x18cf34;
              t15 = 0x1a;
              t16 = 0x187594;
              t17 = 0x179;
              goto L_0x100006a0;
            }
            goto L_0x10000630;
          }
          // b102 @0x10000650
          // b109 @0x100006c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t166 + 0x14))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9db0;
          // b113 @0x10000700
          t197 = sub_16e2dc(__entry_x26, __entry_x27, 0x677c0, 0x17a1f4, 0x21b, 0x17fcf0, 0xc8, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t197;
          // b117 @0x10000740
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t197 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b121 @0x10000780
          _cse64 = __entry_x25 + 0xc8;
          t199 = (*(uint64_t*)((uint64_t*)(_cse64)));
          (*(uint64_t*)((uint64_t*)(_cse64))) = t199 + 0x1;
          // b124 @0x100007b0
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x14)))) = (uint32_t)((t199 + 0x1));
          // b127 @0x100007e0
L_0x10000640:
          // b101 @0x10000640
          t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t175 + 0x1;
          // b108 @0x100006b0
          t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t194)))) = (uint32_t)((t175 + 0x1));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
          _cse65 = t175 + 0x1;
          t6 = _cse65;
          t7 = _cse65;
          t8 = 0x18;
          t9 = 0x283;
          t10 = 0x17fcf0;
          t11 = t194;
          t12 = 0x0;
          goto L_0x10000480;
        }
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45e0;
        // b40 @0x10000270
        t93 = sub_16e220(__entry_x27, 0x1, 0x170cd4, (uint64_t)(t90), 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c45e0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3e80;
        // b42 @0x10000290
        _cse66 = __entry_x25 + 0x70;
        t95 = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t95 - 0x120;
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
        _cse67 = __entry_x25 + 0xc8;
        t100 = (*(uint64_t*)((uint64_t*)(_cse67)));
        _cse68 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
        (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
        _cse69 = __entry_x25 + 0xd8;
        t101 = (*(uint64_t*)((uint64_t*)(_cse69)));
        _cse70 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
        (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
        _cse71 = __entry_x25 + 0xe8;
        t102 = (*(uint64_t*)((uint64_t*)(_cse71)));
        _cse72 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
        (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
        _cse73 = __entry_x25 + 0xf8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse73)));
        _cse74 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
        (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
        t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse71))) = t106;
        (*(uint64_t*)((uint64_t*)(_cse74))) = t95;
        (*(uint64_t*)((uint64_t*)(_cse73))) = 0x620c45e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3e90;
        // b44 @0x100002b0
        /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c3e90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076ea0;
        // b46 @0x100002d0
        _cse75 = __entry_x25 + 0x70;
        t111 = (*(uint64_t*)((uint64_t*)(_cse75)));
        (*(uint64_t*)((uint64_t*)(_cse75))) = t111 - 0xc0;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x8)))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x18)))) = t113;
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x28)))) = t114;
        t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t111 + 0x38)))) = t115;
        _cse76 = __entry_x25 + 0xc8;
        t116 = (*(uint64_t*)((uint64_t*)(_cse76)));
        _cse77 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
        (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
        _cse78 = __entry_x25 + 0xd8;
        t117 = (*(uint64_t*)((uint64_t*)(_cse78)));
        _cse79 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
        (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
        _cse80 = __entry_x25 + 0xe8;
        t118 = (*(uint64_t*)((uint64_t*)(_cse80)));
        _cse81 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
        (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
        _cse82 = __entry_x25 + 0xf8;
        t119 = (*(uint64_t*)((uint64_t*)(_cse82)));
        _cse83 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
        (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse76))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse78))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse80))) = t122;
        (*(uint64_t*)((uint64_t*)(_cse83))) = t111;
        (*(uint64_t*)((uint64_t*)(_cse82))) = 0x620c3e90;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
        // b48 @0x100002f0
        t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((t124 - 0x8)))) = t125;
        (*(uint64_t*)((uint64_t*)((t124 - 0x10)))) = t125;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124 - 0x10;
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076ef0;
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62076ef0;
        t140 = sub_161474(__entry_x28, __entry_x27, 0x4c, 0x8, 0x206, 0x0, t124, 0x17cfe4);
        if (t140 != 0x0) {
          goto L_0x10000380;
        }
        goto L_0x10000370;
      }
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4510;
      // b35 @0x10000220
      t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b320, 0xe, 0xf, 0x17a1f4, 0x18, 0x1f1);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t91;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c4530;
      // b38 @0x10000250
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t92 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c4530;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x10000070:
      // b8 @0x10000070
      _cse84 = __entry_x25 + 0x70;
      t39 = (*(uint64_t*)((uint64_t*)(_cse84)));
      (*(uint64_t*)((uint64_t*)(_cse84))) = t39 - 0xb0;
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
      _cse85 = __entry_x25 + 0xc8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse85)));
      _cse86 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
      (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
      _cse87 = __entry_x25 + 0xd8;
      t45 = (*(uint64_t*)((uint64_t*)(_cse87)));
      _cse88 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
      (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
      _cse89 = __entry_x25 + 0xe8;
      t46 = (*(uint64_t*)((uint64_t*)(_cse89)));
      _cse90 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
      (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
      _cse91 = __entry_x25 + 0xf8;
      t47 = (*(uint64_t*)((uint64_t*)(_cse91)));
      _cse92 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
      (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse85))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse87))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse89))) = t50;
      (*(uint64_t*)((uint64_t*)(_cse92))) = t39;
      (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b11 @0x100000a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t53 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
      if (t53 != 0x0) {
        goto L_0x10000110;
      }
      goto L_0x10000100;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45f0;
    t0 = 0x19;
    t1 = 0x8;
    t2 = t70;
    t3 = t74;
    t4 = 0x18;
    t5 = 0x1f1;
    goto L_0x100001a0;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c45f0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x22;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x181aa8;
L_0x100001a0:
  // b27 @0x100001a0
  _cse93 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse95 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse97 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse99 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t88 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse100 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %477 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%475)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
  // b57 @0x10000380
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t140)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t140;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%867)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  _cse101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %861 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%859)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000630:
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
  t13 = t170;
  t14 = 0x18;
  t15 = 0x0; /* t15: never set up on this edge */
  t16 = 0x3d;
  t17 = t171;
L_0x100006a0:
  // b107 @0x100006a0
  _cse102 = __entry_x25 + 0xf0;
  t179 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180;
  _cse105 = __entry_x25 + 0xd8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t181;
  _cse107 = __entry_x25 + 0xe8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t182;
  _cse109 = __entry_x25 + 0xf8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t179 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t179)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t179 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t179 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t179 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t179 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t179 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t179 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t179 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t179 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t179 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t179 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t179 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t191;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t179;
  t192 = sub_16e25c(__entry_x27, t13, t14, t15, t16, t17);
  _cse110 = t183 + 0x10;
  t193 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1261 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1259)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009a0:
  // b155 @0x100009a0
  t241 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t239)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t239;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1765 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1763)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000990:
  // b154 @0x10000990
  _cse111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t240 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1757 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1755)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %377 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%375)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  _cse112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %369 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%367)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%333)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  _cse113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %327 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%325)), const:i64(0x3)), const:i64(0x63000000))");
}
