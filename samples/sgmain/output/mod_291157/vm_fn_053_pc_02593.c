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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205;
  uint64_t t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t221, t222, t223, t224, t225, t226, t228, t229, t230;
  uint64_t t231, t232, t233, t234, t235, t236, t237, t238, t239, t240, t241, t242;
  uint64_t t243, t244, t245, t247, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint16_t* t1;
  uint32_t t130;
  uint8_t t227, t246, t248;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xd0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a860;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse10 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse12 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse13 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e25c(__entry_x27, 0x1c, 0x0, 0x62, /*undef*/0x0, 0x19, 0x1, 0x180ec0);
  _cse14 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %208 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%206)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a250;
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse15 = t28 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a250;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_161474(__entry_x28, __entry_x27, 0x10, 0x0, t28, 0x19, /*undef*/0x0, _cse15);
  if (t29 == 0x0) {
    // b7 @0x10000060
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2;
    // b11 @0x100000a0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t46 != 0x0) {
      // b12 @0x100000b0
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t46;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a2b0;
      // b16 @0x100000f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x62a0, /*undef*/0x0, /*undef*/0x0, 0x8, t46, 0x221);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a2d0;
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a2d0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t64 = sub_161474(__entry_x28, __entry_x27, 0xe, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t64 == 0x0) {
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a2e0;
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a2e0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t66 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200a2d0);
        if (t66 == 0x0) {
          // b22 @0x10000150
          // b24 @0x10000170
          t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t68;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a300;
          // b25 @0x10000180
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x6098, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t68);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t71;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a330;
          // b26 @0x10000190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a330;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t72 = sub_161474(__entry_x28, __entry_x27, 0xe, t70 | t71, 0x0, /*undef*/0x0, 0x9, 0x8);
          if (t72 == 0x0) {
            // b27 @0x100001a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a340;
            // b29 @0x100001c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a340;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t74 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200a330);
            if (t74 == 0x0) {
              // b30 @0x100001d0
              // b32 @0x100001f0
              t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t76;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a360;
              // b33 @0x10000200
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f23, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t76);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
              t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | t79;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a390;
              // b34 @0x10000210
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a390;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t80 = sub_161474(__entry_x28, __entry_x27, 0xe, t78 | t79, 0x0, /*undef*/0x0, 0x9, 0x8);
              if (t80 == 0x0) {
                // b35 @0x10000220
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a3a0;
                // b37 @0x10000240
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a3a0;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t82 = sub_161474(__entry_x28, __entry_x27, 0xd, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200a390);
                if (t82 == 0x0) {
                  // b38 @0x10000250
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a3b0;
                  // b40 @0x10000270
                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x6500, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200a3a0);
                  // b41 @0x10000280
                  t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t84 + t85))));
                  // b42 @0x10000290
                  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                  (*(uint64_t*)((uint64_t*)((t86 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
                  // b43 @0x100002a0
                  _cse16 = (__entry_x24 + 0x8);
                  (*(uint64_t*)((uint64_t*)(_cse16))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse16))))))))));
                  // b44 @0x100002b0
                  _cse17 = (__entry_x24 + 0x8);
                  (*(uint32_t*)((uint32_t*)(_cse17))) = (int32_t)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse17)))))));
                  // b45 @0x100002c0
                  (*(uint32_t*)((uint32_t*)((t86 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8))))));
                  // b46 @0x100002d0
                  (*(uint64_t*)((uint64_t*)((t86 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
                  // b47 @0x100002e0
                  (*(uint32_t*)((uint32_t*)(__entry_x24))) = (int32_t)((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))));
                  // b48 @0x100002f0
                  (*(uint32_t*)((uint32_t*)((t86 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
                  // b49 @0x10000300
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                  // b50 @0x10000310
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x3;
                  // b51 @0x10000320
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
                    // b53 @0x10000340
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
                    t0 = 0x1b;
L_0x10000360:
                    // b55 @0x10000360
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a810;
                    t87 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t85, t0, 0x183570, t85);
                    if (t87 == 0x0) {
                      goto L_0x10000380;
                    } else {
                      t1 = t87;
                    }
                    goto L_0x10000390;
                  }
                  // b52 @0x10000330
                  // b54 @0x10000350
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
                  // b56 @0x10000370
                  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                  if (t88 != 0x0) {
                    // b59 @0x100003a0
                    // b62 @0x100003d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint32_t*)((uint32_t*)((t86 - 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint32_t*)((uint32_t*)((t86 - 0x4))));
                    // b65 @0x10000400
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 + 0x16;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a4f0;
                    // b67 @0x10000420
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a4f0;
                    t96 = sub_161474(__entry_x28, __entry_x27, 0x13, t88, 0x16, t88 + 0x16, 0x8, 0x11);
                    if (t96 != 0x0) {
                      // b70 @0x10000450
                      t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
                      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%754)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
                      // b60 @0x100003b0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
                      t0 = 0x1d;
                      goto L_0x10000360;
                    }
                    // b69 @0x10000440
                    // b71 @0x10000460
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x5;
                    // b72 @0x10000470
                    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    if (t113 != 0x0) {
                      // b73 @0x10000480
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a530;
                      // b75 @0x100004a0
                      t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      _cse18 = t114 | t113;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse18;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a530;
                      t115 = sub_161474(__entry_x28, __entry_x27, 0x1b, 0x0, t114, 0x8, 0x6200a4f0, _cse18);
                      if (t115 != 0x0) {
                        goto L_0x100004d0;
                      }
                      // b77 @0x100004c0
                      // b79 @0x100004e0
                      t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t120 | t121;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a560;
                      // b80 @0x100004f0
                      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      _cse19 = t120 | t122;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a560;
                      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t123 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t120, /*undef*/0x0, t121, _cse19);
                      if (t123 != 0x0) {
                        // b82 @0x10000510
                        t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t123)))) << 0x3) + 0x63000000))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t123;
                        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %853 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%851)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
                        // b78 @0x100004d0
                        t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t115)))) << 0x3) + 0x63000000))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t115;
                        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %814 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%812)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
                        // b74 @0x10000490
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
                        // b76 @0x100004b0
                        t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                        _cse20 = t116 | t117;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a810;
                        t118 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t116, 0x8, 0x6200a4f0, _cse20);
                        if (t118 == 0x0) {
                          goto L_0x10000380;
                        } else {
                          t1 = t118;
                          goto L_0x10000390;
                        }
                      }
                      // b81 @0x10000500
                      // b83 @0x10000520
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x6;
                      // b84 @0x10000530
                      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                      if (t125 != 0x0) {
                        // b85 @0x10000540
                        // b87 @0x10000560
                        t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t126 | t125;
                        // b89 @0x10000580
                        t130 = (*(uint32_t*)((uint32_t*)((t125 + 0x8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t130;
                        // b90 @0x10000590
                        // b91 @0x100005a0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) ^ 0xffffffff80000000) & 0xffffffff;
                        // b92 @0x100005b0
                        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t131 - 0x10))));
                        // b93 @0x100005c0
                        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t131 - 0x18))));
                        goto L_0x100005d0;
                      }
                      // b86 @0x10000550
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
                      t2 = 0x1d;
                      t3 = 0x206;
L_0x10000570:
                      // b88 @0x10000570
                      t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      _cse21 = t127 | t128;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a810;
                      t129 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t127, t2, t3, _cse21);
                      if (t129 != 0x0) {
                        t1 = t129;
                        goto L_0x10000390;
                      }
                      goto L_0x10000380;
                    }
                    goto L_0x10000490;
                  }
                  goto L_0x100003b0;
                }
                // b39 @0x10000260
                t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%477)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b36 @0x10000230
              t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %463 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%461)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b31 @0x100001e0
            t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%416)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b28 @0x100001b0
          t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t72)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t72;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b23 @0x10000160
        t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%355)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b20 @0x10000130
      t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %341 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%339)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b13 @0x100000c0
    // b15 @0x100000e0
    t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a860;
    // b17 @0x10000100
    _cse22 = __entry_x25 + 0xf0;
    t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47 | 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
    _cse24 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
    _cse26 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
    _cse27 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t62 = sub_16e25c(__entry_x27, 0x1c, 0x0, 0x5d, /*undef*/0x0, 0x8, 0x2);
    _cse28 = t53 + 0x10;
    t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %325 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%323)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t29;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %123 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%121)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
  // b94 @0x100005d0
  if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))) ? 0x1 : !((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))) {
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t4 = 0x1d;
  } else {
    t4 = 0x176c14;
  }
  // b95 @0x100005e0
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7;
  // b98 @0x10000610
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t130 != (uint32_t)(t132)) {
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
    t2 = 0x7;
    t3 = 0x10;
    goto L_0x10000570;
  }
  // b99 @0x10000620
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((t126 | t125) + t126))));
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(t132)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a690;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a690;
  t133 = sub_161474(__entry_x28, __entry_x27, 0x1c, 0x1d, t4, 0x18c870, 0x10, 0x9);
  if (t133 != 0x0) {
    // b105 @0x10000680
    t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t133)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t133;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %979 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%977)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b104 @0x10000670
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8;
  // b107 @0x100006a0
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t135 != 0x0) {
    // b108 @0x100006b0
    // b110 @0x100006d0
    t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 | t135;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a6e0;
    // b112 @0x100006f0
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse29 = t136 | t140;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a6e0;
    t141 = sub_161474(__entry_x28, __entry_x27, 0x22, 0x0, t136, 0x8, t135, _cse29);
    if (t141 != 0x0) {
      // b114 @0x10000710
      t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t141)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t141;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1046 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1044)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b113 @0x10000700
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x9;
    // b116 @0x10000730
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a7f0;
      // b120 @0x10000770
      t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      _cse30 = t146 | t147;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a7f0;
      t148 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t146, 0xe, 0x206, _cse30);
      if (t148 == 0x0) {
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
        // b125 @0x100007c0
        t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        _cse31 = t152 | t153;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a810;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t154 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t152, /*undef*/0x0, 0x223, _cse31);
        if (t154 == 0x0) {
          goto L_0x10000380;
        } else {
          t1 = t154;
        }
        goto L_0x10000390;
      }
      // b123 @0x100007a0
      t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t148)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t148;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1101 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1099)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b117 @0x10000740
    // b119 @0x10000760
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t145 = (*(uint64_t*)((uint64_t*)((t143 + t144))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t143 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a750;
    // b124 @0x100007b0
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse32 = t144 | t150;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
    t151 = sub_16e220(__entry_x27, 0x0, _cse32, t144, _cse32, t145, 0x50, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a750;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009f70;
    // b126 @0x100007d0
    _cse33 = __entry_x25 + 0x70;
    t155 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t155 - 0xc0;
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t155))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x8)))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x18)))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x28)))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t155 + 0x38)))) = t159;
    _cse34 = __entry_x25 + 0xc8;
    t160 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t155 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t155 + 0x48)))) = t160;
    _cse36 = __entry_x25 + 0xd8;
    t161 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t155 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t155 + 0x58)))) = t161;
    _cse38 = __entry_x25 + 0xe8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t155 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t155 + 0x68)))) = t162;
    _cse40 = __entry_x25 + 0xf8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t155 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((t155 + 0x78)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t166;
    (*(uint64_t*)((uint64_t*)(_cse41))) = t155;
    (*(uint64_t*)((uint64_t*)(_cse40))) = 0x6200a750;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t167 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b127 @0x100007e0
    t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168 | t169;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009f90;
    // b128 @0x100007f0
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse42 = t168 | t170;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009f90;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t171 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t168, /*undef*/0x0, t169, _cse42);
    if (t171 != 0x0) {
      // b130 @0x10000810
      t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t171)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t171;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1255)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b129 @0x10000800
    // b131 @0x10000820
    t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173 | t174;
    // b132 @0x10000830
    if ((t173 | t174) == 0x0) {
      // b134 @0x10000850
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a200;
      // b138 @0x10000890
      _cse43 = __entry_x25 + 0xf0;
      t176 = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t173 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t173 | t174;
      _cse44 = __entry_x25 + 0xd8;
      t177 = (*(uint64_t*)((uint64_t*)(_cse44)));
      _cse45 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t177;
      _cse46 = __entry_x25 + 0xe8;
      t178 = (*(uint64_t*)((uint64_t*)(_cse46)));
      _cse47 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t178;
      _cse48 = __entry_x25 + 0xf8;
      t179 = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t179;
      t180 = (*(uint64_t*)((uint64_t*)((t176 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t176)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t180;
      t181 = (*(uint64_t*)((uint64_t*)((t176 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t181;
      t182 = (*(uint64_t*)((uint64_t*)((t176 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t182;
      t183 = (*(uint64_t*)((uint64_t*)((t176 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t183;
      t184 = (*(uint64_t*)((uint64_t*)((t176 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
      t185 = (*(uint64_t*)((uint64_t*)((t176 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t176 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t185;
      t186 = (*(uint64_t*)((uint64_t*)((t176 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t176 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t186;
      t187 = (*(uint64_t*)((uint64_t*)((t176 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t176 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t187;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t176;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t188 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x22, 0x292, 0x19, 0x1, t174);
      _cse49 = t179 + 0x10;
      t189 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1379)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b133 @0x10000840
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a000;
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a000;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t175 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, 0x292, 0x10, t173 | t174, 0x206);
    if (t175 != 0x0) {
      // b140 @0x100008b0
      t190 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t175)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t175;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1391 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1389)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b139 @0x100008a0
    goto L_0x100008c0;
  }
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a810;
  // b111 @0x100006e0
  t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse50 = t137 | t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a810;
  t139 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t137, 0x8, 0x6200a690, _cse50);
  if (t139 != 0x0) {
    t1 = t139;
    goto L_0x10000390;
  }
  goto L_0x10000380;
L_0x10000390:
  // b58 @0x10000390
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a830;
  // b61 @0x100003c0
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse51 = t90 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a830;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t90, /*undef*/0x0, 0x223, _cse51);
  if (t92 == 0x0) {
    // b63 @0x100003e0
    // b66 @0x10000410
    t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a860;
    // b68 @0x10000430
    _cse52 = __entry_x25 + 0xf0;
    t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94 | t95;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
    _cse54 = __entry_x25 + 0xd8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
    _cse56 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t95;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
    _cse57 = __entry_x25 + 0xf8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t109;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t110 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t95);
    _cse58 = t101 + 0x10;
    t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%744)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b64 @0x100003f0
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008c0:
  // b141 @0x100008c0
  t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191 | t192;
  t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t193 != 0x0) {
    // b142 @0x100008d0
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t191 | t193;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a080;
    t5 = 0x0;
    t6 = 0x18;
    t7 = t191 | t192;
    t8 = 0x8;
    t9 = 0x3;
    t10 = 0x0;
  } else {
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a060;
    // b145 @0x10000900
    t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e90, 0x18, t191 | t192, 0x8, 0x6200a000, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a080;
    t5 = t6 = t7 = 0x0; /* t5, t6, t7: never set up on this edge */
    t8 = 0x12;
    t9 = t10 = 0x0; /* t9, t10: never set up on this edge */
  }
  // b147 @0x10000920
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t195 = sub_16e220(__entry_x27, /*undef*/0x0, t5, t6, t7, t8, t9, t10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a080;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b148 @0x10000930
  _cse59 = __entry_x25 + 0x70;
  t196 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t196 - 0xb0;
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t196))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x8)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x18)))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x28)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t196 + 0x38)))) = t200;
  _cse60 = __entry_x25 + 0xc8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t196 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t196 + 0x48)))) = t201;
  _cse62 = __entry_x25 + 0xd8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t196 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t196 + 0x58)))) = t202;
  _cse64 = __entry_x25 + 0xe8;
  t203 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t196 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((t196 + 0x68)))) = t203;
  _cse66 = __entry_x25 + 0xf8;
  t204 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t196 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((t196 + 0x78)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t207;
  (*(uint64_t*)((uint64_t*)(_cse67))) = t196;
  (*(uint64_t*)((uint64_t*)(_cse66))) = 0x6200a080;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t208 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b149 @0x10000940
  t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse68 = t209 | t210;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t211 = sub_16e220(__entry_x27, 0x0, _cse68, t209, _cse68, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b150 @0x10000950
  _cse69 = __entry_x25 + 0x70;
  t212 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t212 - 0x80;
  t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t212))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x8)))) = t213;
  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x18)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x28)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t212 + 0x38)))) = t216;
  _cse70 = __entry_x25 + 0xc8;
  t217 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t212 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t212 + 0x48)))) = t217;
  _cse72 = __entry_x25 + 0xd8;
  t218 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t212 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((t212 + 0x58)))) = t218;
  _cse74 = __entry_x25 + 0xe8;
  t219 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t212 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t212 + 0x68)))) = t219;
  _cse76 = __entry_x25 + 0xf8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t212 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t212 + 0x78)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t223;
  (*(uint64_t*)((uint64_t*)(_cse77))) = t212;
  (*(uint64_t*)((uint64_t*)(_cse76))) = 0x62016d10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t224 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b151 @0x10000960
  t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b152 @0x10000970
  t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226 | t225;
  if ((t225 & 0x7) == 0x0) {
    // b154 @0x10000990
L_0x100009b0:
    // b156 @0x100009b0
    _cse78 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)(_cse78))) - 0x8;
    goto L_0x100009d0;
  }
  // b153 @0x10000980
  // b155 @0x100009a0
  t227 = (*(uint8_t*)((uint8_t*)((t225 + t226))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t227;
  // b157 @0x100009c0
  // b159 @0x100009e0
  if (t227 == 0x0) {
    goto L_0x10000a10;
  }
  // b161 @0x10000a00
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t225 + 0x1;
  // b167 @0x10000a60
  goto L_0x10000a90;
L_0x10000a10:
  // b162 @0x10000a10
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x10000a40:
  // b165 @0x10000a40
  t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b168 @0x10000a70
  _cse79 = __entry_x25 + 0xf0;
  t231 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = t230 - t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t230;
  _cse81 = __entry_x25 + 0xd8;
  t232 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t232;
  _cse83 = __entry_x25 + 0xe8;
  t233 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t233;
  _cse85 = __entry_x25 + 0xf8;
  t234 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t231 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t231)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t231 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((t231 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t237;
  t238 = (*(uint64_t*)((uint64_t*)((t231 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t238;
  t239 = (*(uint64_t*)((uint64_t*)((t231 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t231 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((t231 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t231 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t240;
  t241 = (*(uint64_t*)((uint64_t*)((t231 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t231 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)((t231 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t231 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t242;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t231;
  t243 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse80);
  _cse86 = t234 + 0x10;
  t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1796 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1794)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000a90:
    // b170 @0x10000a90
    t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b172 @0x10000ab0
    if ((t245 & 0x7) == 0x0) {
      // b174 @0x10000ad0
      goto L_0x100009b0;
    } else {
      // b175 @0x10000ae0
      // b177 @0x10000b00
      t246 = (*(uint8_t*)((uint8_t*)((t245 + t226))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t246;
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t245 + 0x1;
      // b181 @0x10000b40
      if (t246 != 0x0) {
        // b183 @0x10000b60
        continue;
      } else {
        // b184 @0x10000b70
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t245;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t245;
        goto L_0x10000a40;
      }
    }
  }
  while (true) {
L_0x100009d0:
    // b158 @0x100009d0
    t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t229 = (*(uint64_t*)((uint64_t*)((t228 + 0x8))));
    // b160 @0x100009f0
    // b163 @0x10000a20
    // b166 @0x10000a50
    // b169 @0x10000a80
    // b171 @0x10000aa0
    // b173 @0x10000ac0
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t229 & (t229 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t228 + 0x8;
    // b182 @0x10000b50
    if (((~t229 & (t229 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b185 @0x10000b80
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t229 & 0xff;
      // b189 @0x10000bc0
      if ((uint32_t)((t229 & 0xff)) != 0x0) {
        // b190 @0x10000bd0
        // b192 @0x10000bf0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t226 | (t228 + 0x8);
        goto L_0x10000c10;
      } else {
        // b191 @0x10000be0
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x10000a40;
      }
    } else {
      // b186 @0x10000b90
      continue;
    }
  }
  while (true) {
L_0x10000c10:
    // b194 @0x10000c10
    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t248 = (*(uint8_t*)((uint8_t*)((t247 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t248;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t247 + 0x1;
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t226 | (t247 + 0x1);
    if (t248 == 0x0) {
      // b197 @0x10000c40
      t11 = t248;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x10000a40;
    } else {
      // b198 @0x10000c50
      continue;
    }
  }
}
