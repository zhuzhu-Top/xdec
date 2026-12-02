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
  uint64_t t60, t62, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t98;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t154, t155, t156, t157, t158, t160, t163, t166;
  uint64_t t168, t170, t172, t175, t176, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t192, t194, t196, t197, t199, t200;
  uint64_t t203, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t221, t222, t223, t224, t225, t227, t229, t230, t233;
  uint64_t t236, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251;
  uint64_t t252, t253, t254, t255, t256, t257, t260, t262, t266, t267, t270, t275;
  uint64_t t277, t279, t286, t291, t295, t297, t298, t299, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse46, _cse47, _cse48, _cse50, _cse52, _cse51, _cse54, _cse55;
  uint64_t _cse57, _cse58, _cse60, _cse62, _cse61, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse73, _cse72, _cse75, _cse74, _cse77, _cse76, _cse79, _cse78, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse130, _cse129, _cse128;
  uint64_t _cse131;
  uint32_t t61, t63, t97, t99, t100, t159, t161, t162, t164, t165, t167, t171;
  uint32_t t173, t193, t195, t228, t237, t261, t271, t272, t276, t282, t283, t284;
  uint32_t t288, t289, t293, _cse49, _cse53, _cse56, _cse59, _cse63;
  uint8_t t153, t169, t174, t177, t178, t198, t201, t202, t204, t205, t206, t226;
  uint8_t t231, t232, t234, t235, t238, t239, t240, t258, t259, t263, t264, t265;
  uint8_t t268, t269, t273, t274, t278, t280, t281, t285, t287, t290, t292, t294;
  uint8_t t296, _cse44, _cse45;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t29 - 0x110;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse1 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse3 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse5 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse7 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 | t43;
  // b2 @0x10000010
  if ((t42 | t43) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t44 = (*(uint64_t*)((uint64_t*)(((t42 | t43) + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t44;
  // b7 @0x10000060
  if (t44 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
    t0 = t42;
    t1 = 0x20;
    t2 = 0x292;
    t3 = 0x1b;
    t4 = t42 | t43;
    t5 = 0x1f9;
    goto L_0x10000050;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t60 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t61 = (*(uint32_t*)((uint32_t*)(((t42 | t43) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
    // b14 @0x100000d0
    if (t61 != 0x0) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t62 = (*(uint64_t*)((uint64_t*)((t60 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
      // b18 @0x10000110
      if (t62 != 0x0) {
        // b19 @0x10000120
        // b21 @0x10000140
        t63 = (*(uint32_t*)((uint32_t*)((t60 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
        // b22 @0x10000150
        if (t63 == 0x0) {
          // b24 @0x10000170
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
          t0 = 0x249;
          t1 = 0x15;
          t2 = 0x0;
          t3 = 0x187594;
          t4 = 0xc8;
          t5 = 0x19;
          goto L_0x10000050;
        }
        goto L_0x10000160;
      }
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
      t0 = t42;
      t1 = 0x18;
      t2 = 0x0;
      t3 = 0x1c;
      t4 = 0xd0;
      t5 = 0x1a;
      goto L_0x10000050;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
    t0 = 0x249;
    t1 = 0x1b;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0xd0;
    t5 = 0x1a;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
  t0 = t42;
  t1 = 0x1e;
  t2 = 0x292;
  t3 = 0x19;
  t4 = t42 | t43;
  t5 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051470;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x23;
  t2 = 0x292;
  t3 = 0x1a;
  t4 = t42 | t43;
  t5 = t43;
L_0x10000050:
  // b6 @0x10000050
  _cse9 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
  _cse11 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse13 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
  _cse15 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  t58 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse16 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  // b25 @0x10000180
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t64 - 0x60)))) = t44;
  // b26 @0x10000190
  (*(uint32_t*)((uint32_t*)((t64 - 0x58)))) = t61;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t64 - 0x50)))) = t62;
  // b28 @0x100001b0
  (*(uint32_t*)((uint32_t*)((t64 - 0x48)))) = t63;
  // b29 @0x100001c0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((t64 - 0x40)))) = t64 - 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x20;
  // b31 @0x100001e0
  (*(uint32_t*)((uint32_t*)((t64 - 0x38)))) = 0x20;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((t64 - 0x30)))) = t42;
  // b33 @0x10000200
  (*(uint32_t*)((uint32_t*)((t64 - 0x28)))) = (uint32_t)(t42);
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 - 0x60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620513f0;
  // b35 @0x10000220
  t65 = sub_16e220(__entry_x27, 0xffffffffffffffa0, t64 - 0x60, 0x8, 0x12, 0x170cd4, t64, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620513f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f730;
  // b36 @0x10000230
  _cse17 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t66 - 0x150;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse18 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse20 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse22 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse24 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620513f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffeb0);
  // b37 @0x10000240
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
  // b38 @0x10000250
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t80 != 0x0) {
    // b39 @0x10000260
    // b41 @0x10000280
    t81 = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
    if (t81 == 0x0) {
      // b44 @0x100002b0
      t6 = 0x19;
      t7 = 0x10;
      t8 = t80;
      t9 = t81;
      t10 = 0x1f1;
      goto L_0x10000290;
    }
    // b43 @0x100002a0
    // b46 @0x100002d0
    t97 = (*(uint32_t*)((uint32_t*)((t80 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
    // b47 @0x100002e0
    if (t97 != 0x0) {
      // b48 @0x100002f0
      // b50 @0x10000310
      t98 = (*(uint64_t*)((uint64_t*)((t80 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
      // b51 @0x10000320
      if (t98 != 0x0) {
        // b52 @0x10000330
        // b54 @0x10000350
        t99 = (*(uint32_t*)((uint32_t*)((t80 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
        // b55 @0x10000360
        if (t99 != 0x0) {
          // b56 @0x10000370
          // b58 @0x10000390
          t100 = (*(uint32_t*)((uint32_t*)((t80 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
          // b59 @0x100003a0
          if (0x20 <= t100) {
            // b60 @0x100003b0
            // b62 @0x100003d0
            t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t101 - 0x8)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x10)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x18)))) = t79;
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((t101 - 0x20)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x28)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x30)))) = t79;
            // b64 @0x100003f0
            (*(uint64_t*)((uint64_t*)((t101 - 0x38)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x40)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x48)))) = t79;
            // b65 @0x10000400
            (*(uint64_t*)((uint64_t*)((t101 - 0x50)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x58)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x60)))) = t79;
            // b66 @0x10000410
            (*(uint64_t*)((uint64_t*)((t101 - 0x68)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x70)))) = t79;
            (*(uint64_t*)((uint64_t*)((t101 - 0x78)))) = t79;
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((t101 - 0x80)))) = t79;
            // b68 @0x10000430
            if (0x41 <= t99) {
              // b69 @0x10000440
              // b71 @0x10000460
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101 - 0xa0;
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x20;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | t98;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f9b0;
              // b75 @0x100004a0
              t102 = sub_16e220(__entry_x27, t79, t98, 0xa, 0x20b, 0x19, 0x0, 0x20);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f9b0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f6f0;
              // b77 @0x100004c0
              _cse26 = __entry_x25 + 0x70;
              t103 = (*(uint64_t*)((uint64_t*)(_cse26)));
              (*(uint64_t*)((uint64_t*)(_cse26))) = t103 - 0x120;
              t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x8)))) = t104;
              t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x18)))) = t105;
              t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x28)))) = t106;
              t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t103 + 0x38)))) = t107;
              _cse27 = __entry_x25 + 0xc8;
              t108 = (*(uint64_t*)((uint64_t*)(_cse27)));
              _cse28 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t103 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
              (*(uint64_t*)((uint64_t*)((t103 + 0x48)))) = t108;
              _cse29 = __entry_x25 + 0xd8;
              t109 = (*(uint64_t*)((uint64_t*)(_cse29)));
              _cse30 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t103 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
              (*(uint64_t*)((uint64_t*)((t103 + 0x58)))) = t109;
              _cse31 = __entry_x25 + 0xe8;
              t110 = (*(uint64_t*)((uint64_t*)(_cse31)));
              _cse32 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t103 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
              (*(uint64_t*)((uint64_t*)((t103 + 0x68)))) = t110;
              _cse33 = __entry_x25 + 0xf8;
              t111 = (*(uint64_t*)((uint64_t*)(_cse33)));
              _cse34 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t103 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
              (*(uint64_t*)((uint64_t*)((t103 + 0x78)))) = t111;
              t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse27))) = t112;
              t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse29))) = t113;
              t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse31))) = t114;
              (*(uint64_t*)((uint64_t*)(_cse34))) = t103;
              (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6204f9b0;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
              // b79 @0x100004e0
              t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t117;
              // b81 @0x10000500
              t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              if (0x20 <= (uint32_t)(t131)) {
                // b83 @0x10000520
                // b87 @0x10000560
                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
                  // b91 @0x100005a0
                  // b96 @0x100005f0
                  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
                    // b101 @0x10000640
                    // b106 @0x10000690
                    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
                      // b112 @0x100006f0
                      // b119 @0x10000760
                      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157 - 0x70;
                      // b126 @0x100007d0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 - 0x50;
                      // b135 @0x10000860
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                      // b145 @0x10000900
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x48;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f7d0;
                      // b155 @0x100009a0
                      t175 = sub_16e220(__entry_x27, 0xa, 0x12, t157 - 0x70, 0x20, 0x48, 0x8, 0x206);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206f7d0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
                      // b168 @0x10000a70
                      _cse35 = __entry_x25 + 0x70;
                      t179 = (*(uint64_t*)((uint64_t*)(_cse35)));
                      (*(uint64_t*)((uint64_t*)(_cse35))) = t179 - 0x80;
                      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                      (*(uint64_t*)((uint64_t*)(t179))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x8)))) = t180;
                      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x18)))) = t181;
                      t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x28)))) = t182;
                      t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x38)))) = t183;
                      _cse36 = __entry_x25 + 0xc8;
                      t184 = (*(uint64_t*)((uint64_t*)(_cse36)));
                      _cse37 = __entry_x25 + 0xc0;
                      (*(uint64_t*)((uint64_t*)((t179 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x48)))) = t184;
                      _cse38 = __entry_x25 + 0xd8;
                      t185 = (*(uint64_t*)((uint64_t*)(_cse38)));
                      _cse39 = __entry_x25 + 0xd0;
                      (*(uint64_t*)((uint64_t*)((t179 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x58)))) = t185;
                      _cse40 = __entry_x25 + 0xe8;
                      t186 = (*(uint64_t*)((uint64_t*)(_cse40)));
                      _cse41 = __entry_x25 + 0xe0;
                      (*(uint64_t*)((uint64_t*)((t179 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x68)))) = t186;
                      _cse42 = __entry_x25 + 0xf8;
                      t187 = (*(uint64_t*)((uint64_t*)(_cse42)));
                      _cse43 = __entry_x25 + 0xf0;
                      (*(uint64_t*)((uint64_t*)((t179 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
                      (*(uint64_t*)((uint64_t*)((t179 + 0x78)))) = t187;
                      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)(_cse36))) = t188;
                      t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                      (*(uint64_t*)((uint64_t*)(_cse38))) = t189;
                      t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                      (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                      (*(uint64_t*)((uint64_t*)(_cse40))) = t190;
                      (*(uint64_t*)((uint64_t*)(_cse43))) = t179;
                      (*(uint64_t*)((uint64_t*)(_cse42))) = 0x6206f7d0;
                      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t191 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                      // b181 @0x10000b40
                      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      if (t199 != 0x0) {
                        // b193 @0x10000c00
                        // b208 @0x10000cf0
                        t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        (*(uint8_t*)((uint8_t*)((t207 + t208)))) = (uint8_t)(t209);
                        // b223 @0x10000de0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t199 + t207;
                        // b234 @0x10000e90
                        (*(uint8_t*)((uint8_t*)(((t199 + t207) - 0x1)))) = (uint8_t)(t209);
                        // b248 @0x10000f70
                        if (0x3 <= t199) {
                          // b260 @0x10001030
                          // b272 @0x100010f0
                          _cse44 = (uint8_t)(t209);
                          (*(uint8_t*)((uint8_t*)((t207 + 0x1)))) = _cse44;
                          (*(uint8_t*)((uint8_t*)((t207 + 0x2)))) = _cse44;
                          (*(uint8_t*)((uint8_t*)(((t199 + t207) - 0x2)))) = _cse44;
                          // b284 @0x100011b0
                          (*(uint8_t*)((uint8_t*)(((t199 + t207) - 0x3)))) = (uint8_t)(t209);
                          // b293 @0x10001240
                          if (0x7 <= t199) {
                            // b301 @0x100012c0
                            // b310 @0x10001350
                            _cse45 = (uint8_t)(t209);
                            (*(uint8_t*)((uint8_t*)((t207 + 0x3)))) = _cse45;
                            (*(uint8_t*)((uint8_t*)(((t199 + t207) - 0x4)))) = _cse45;
                            // b318 @0x100013d0
                            if (0x9 <= t199) {
                              // b325 @0x10001440
                              // b332 @0x100014b0
                              // b338 @0x10001510
                              // b344 @0x10001570
                              // b350 @0x100015d0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t207 + (-t207 & 0x3);
                              // b355 @0x10001620
                              // b360 @0x10001670
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t199 - (-t207 & 0x3)) & 0xfffffffffffffffc;
                              // b365 @0x100016c0
                              // b370 @0x10001710
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                              // b376 @0x10001770
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t209 & 0xff) * 0x1010101;
                              // b381 @0x100017c0
                              (*(uint32_t*)((uint32_t*)((t207 + (-t207 & 0x3))))) = (uint32_t)(((t209 & 0xff) * 0x1010101));
                              // b386 @0x10001810
                              _cse46 = -t207 & 0x3;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t207 + _cse46) + ((t199 - _cse46) & 0xfffffffffffffffc);
                              // b391 @0x10001860
                              _cse47 = ((-(t207)) & 0x3);
                              (*(uint32_t*)((uint32_t*)((((t207 + _cse47) + ((t199 - _cse47) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t209 & 0xff) * 0x1010101));
                              // b397 @0x100018c0
                              if (0x9 <= ((t199 - (-t207 & 0x3)) & 0xfffffffffffffffc)) {
                                // b402 @0x10001910
                                // b407 @0x10001960
                                _cse48 = (t207 + ((-(t207)) & 0x3));
                                _cse50 = (t209 & 0xff) * 0x1010101;
                                _cse49 = (uint32_t)(_cse50);
                                (*(uint32_t*)((uint32_t*)((_cse48 + 0x4)))) = _cse49;
                                (*(uint32_t*)((uint32_t*)((_cse48 + 0x8)))) = _cse49;
                                // b410 @0x10001990
                                _cse52 = ((-(t207)) & 0x3);
                                _cse51 = ((t207 + _cse52) + ((t199 - _cse52) & 0xfffffffffffffffc));
                                _cse54 = (t209 & 0xff) * 0x1010101;
                                _cse53 = (uint32_t)(_cse54);
                                (*(uint32_t*)((uint32_t*)((_cse51 - 0xc)))) = _cse53;
                                (*(uint32_t*)((uint32_t*)((_cse51 - 0x8)))) = _cse53;
                                // b413 @0x100019c0
                                if (0x19 <= ((t199 - (-t207 & 0x3)) & 0xfffffffffffffffc)) {
                                  // b415 @0x100019e0
                                  // b418 @0x10001a10
                                  _cse55 = (t207 + ((-(t207)) & 0x3));
                                  _cse57 = (t209 & 0xff) * 0x1010101;
                                  _cse56 = (uint32_t)(_cse57);
                                  (*(uint32_t*)((uint32_t*)((_cse55 + 0xc)))) = _cse56;
                                  (*(uint32_t*)((uint32_t*)((_cse55 + 0x10)))) = _cse56;
                                  // b420 @0x10001a30
                                  _cse58 = (t207 + ((-(t207)) & 0x3));
                                  _cse60 = (t209 & 0xff) * 0x1010101;
                                  _cse59 = (uint32_t)(_cse60);
                                  (*(uint32_t*)((uint32_t*)((_cse58 + 0x14)))) = _cse59;
                                  (*(uint32_t*)((uint32_t*)((_cse58 + 0x18)))) = _cse59;
                                  // b422 @0x10001a50
                                  _cse62 = ((-(t207)) & 0x3);
                                  _cse61 = ((t207 + _cse62) + ((t199 - _cse62) & 0xfffffffffffffffc));
                                  _cse64 = (t209 & 0xff) * 0x1010101;
                                  _cse63 = (uint32_t)(_cse64);
                                  (*(uint32_t*)((uint32_t*)((_cse61 - 0x1c)))) = _cse63;
                                  (*(uint32_t*)((uint32_t*)((_cse61 - 0x18)))) = _cse63;
                                  // b423 @0x10001a60
                                  _cse65 = ((-(t207)) & 0x3);
                                  (*(uint32_t*)((uint32_t*)((((t207 + _cse65) + ((t199 - _cse65) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t209 & 0xff) * 0x1010101));
                                  // b424 @0x10001a70
                                  // b425 @0x10001a80
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t207 + (-t207 & 0x3)) & 0x4) | 0x18;
                                  // b426 @0x10001a90
                                  _cse66 = -t207 & 0x3;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t199 - _cse66) & 0xfffffffffffffffc) - (((t207 + _cse66) & 0x4) | 0x18);
                                  // b427 @0x10001aa0
                                  _cse67 = ((-(t207)) & 0x3);
                                  (*(uint32_t*)((uint32_t*)((((t207 + _cse67) + ((t199 - _cse67) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t209 & 0xff) * 0x1010101));
                                  // b428 @0x10001ab0
                                  _cse68 = -t207 & 0x3;
                                  if (0x20 <= (((t199 - _cse68) & 0xfffffffffffffffc) - (((t207 + _cse68) & 0x4) | 0x18))) {
                                    // b429 @0x10001ac0
                                    // b431 @0x10001ae0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t209 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                                    // b432 @0x10001af0
                                    _cse69 = (uint64_t)((uint32_t)(((t209 & 0xff) * 0x1010101))) & 0xffffffff;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse69 << 0x20) | _cse69;
                                    // b433 @0x10001b00
                                    _cse70 = t207 + (-t207 & 0x3);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse70 + ((_cse70 & 0x4) | 0x18);
                                    goto L_0x10001b10;
                                  }
                                  // b430 @0x10001ad0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                                  t17 = 0x17c8e0;
                                  _cse71 = -t207 & 0x3;
                                  t18 = ((t199 - _cse71) & 0xfffffffffffffffc) - (((t207 + _cse71) & 0x4) | 0x18);
                                  t19 = 0x20;
                                  t20 = 0x1b;
                                  t21 = 0xfffffffffffffff0;
                                  t22 = 0x17c008;
                                  t23 = 0x187594;
                                  goto L_0x10000d00;
                                }
                                // b416 @0x100019f0
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                                t17 = 0x1c;
                                _cse73 = -t207 & 0x3;
                                _cse72 = (t199 - _cse73) & 0xfffffffffffffffc;
                                t18 = _cse72;
                                t19 = 0x19;
                                t20 = 0xfffffffffffffff4;
                                _cse75 = t207 + _cse73;
                                _cse74 = _cse75 + _cse72;
                                t21 = _cse74;
                                t22 = _cse74;
                                t23 = 0x187594;
                                goto L_0x10000d00;
                              }
                              // b403 @0x10001920
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                              t17 = 0x17c8e0;
                              _cse77 = -t207;
                              _cse76 = _cse77 & 0x3;
                              t18 = (t199 - _cse76) & 0xfffffffffffffffc;
                              t19 = 0x9;
                              t20 = 0x1010101;
                              t21 = 0xfffffffffffffffc;
                              t22 = _cse76;
                              t23 = 0x187594;
                              goto L_0x10000d00;
                            }
                            // b326 @0x10001450
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                            t17 = 0x18;
                            t18 = t199;
                            t19 = 0x9;
                            t20 = 0x19;
                            t21 = t209;
                            t22 = 0x1b;
                            t23 = 0x187594;
                            goto L_0x10000d00;
                          }
                          // b302 @0x100012d0
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                          t17 = 0x186208;
                          t18 = t199;
                          t19 = 0x7;
                          t20 = t209;
                          t21 = t209;
                          t22 = 0x1b;
                          t23 = 0x187594;
                          goto L_0x10000d00;
                        }
                        // b261 @0x10001040
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                        t17 = 0x0; /* t17: never set up on this edge */
                        t18 = t199;
                        t19 = 0x3;
                        t20 = 0x19;
                        t21 = 0x1a;
                        t22 = 0x1b;
                        t23 = 0x187594;
                        goto L_0x10000d00;
                      }
                      goto L_0x10000c10;
                    }
                    // b113 @0x10000700
                    t11 = 0x0; /* t11: never set up on this edge */
                    t12 = 0x85;
                    t13 = 0x0;
                    t14 = 0x1a;
                    t15 = 0x173;
                    goto L_0x10000570;
                  }
                  // b102 @0x10000650
                  t11 = 0x221;
                  t12 = 0x87;
                  t13 = 0x0;
                  t14 = 0x179d00;
                  t15 = 0x173;
                  goto L_0x10000570;
                }
                // b92 @0x100005b0
                t11 = 0x0; /* t11: never set up on this edge */
                t12 = 0x89;
                t13 = t117;
                t14 = 0x18;
                t15 = 0x181aa8;
                goto L_0x10000570;
              }
              goto L_0x10000530;
            }
            // b70 @0x10000450
            // b72 @0x10000470
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t99) & 0xffffffff;
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 - 0x40;
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79 | t98;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050050;
            // b78 @0x100004d0
            _cse79 = (uint64_t)(t99) & 0xffffffff;
            _cse78 = t79 | _cse79;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse78;
            t116 = sub_16e220(__entry_x27, 0x0, _cse78, t79, _cse78, 0x179d00, t98, 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050050;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
            // b80 @0x100004f0
            _cse80 = __entry_x25 + 0x70;
            t118 = (*(uint64_t*)((uint64_t*)(_cse80)));
            (*(uint64_t*)((uint64_t*)(_cse80))) = t118 - 0x80;
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
            t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
            t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
            t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
            _cse81 = __entry_x25 + 0xc8;
            t123 = (*(uint64_t*)((uint64_t*)(_cse81)));
            _cse82 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
            _cse83 = __entry_x25 + 0xd8;
            t124 = (*(uint64_t*)((uint64_t*)(_cse83)));
            _cse84 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
            _cse85 = __entry_x25 + 0xe8;
            t125 = (*(uint64_t*)((uint64_t*)(_cse85)));
            _cse86 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
            _cse87 = __entry_x25 + 0xf8;
            t126 = (*(uint64_t*)((uint64_t*)(_cse87)));
            _cse88 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
            t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse81))) = t127;
            t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse83))) = t128;
            t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse85))) = t129;
            (*(uint64_t*)((uint64_t*)(_cse88))) = t118;
            (*(uint64_t*)((uint64_t*)(_cse87))) = 0x62050050;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b82 @0x10000510
            t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | t133;
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
              // b86 @0x10000550
              t16 = 0x13;
L_0x10000590:
              // b90 @0x10000590
              t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              // b95 @0x100005e0
              if ((t135 & 0x3) == 0x0) {
                // b99 @0x10000620
                // b104 @0x10000670
                t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t132 | t150;
                if (0x10 <= t150) {
                  // b108 @0x100006b0
                  // b115 @0x10000720
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t150 - 0x10;
                  goto L_0x10000780;
                }
                // b109 @0x100006c0
                t16 = 0x10;
L_0x10000730:
                // b116 @0x10000730
                t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                goto L_0x10000790;
              }
              // b100 @0x10000630
              // b105 @0x10000680
              t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (0x20 <= t151) {
                // b110 @0x100006d0
                // b117 @0x10000740
                if ((t135 & 0x3) == 0x3) {
                  // b124 @0x100007b0
                  // b132 @0x10000830
                  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t164 = (*(uint32_t*)((uint32_t*)((t163 + t132))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
                  // b142 @0x100008d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x1;
                  // b152 @0x10000970
                  (*(uint8_t*)((uint8_t*)((t135 + t132)))) = (uint8_t)(t164);
                  // b164 @0x10000a30
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151 - 0x1;
                  // b177 @0x10000b00
                  // b189 @0x10000bc0
                  // b203 @0x10000ca0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x10;
                  goto L_0x10000d90;
                }
                // b123 @0x100007a0
                // b131 @0x10000820
                if ((t135 & 0x3) != 0x2) {
                  // b140 @0x100008b0
                  // b150 @0x10000950
                  if ((t135 & 0x3) == 0x1) {
                    // b161 @0x10000a00
                    // b175 @0x10000ae0
                    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t195 = (*(uint32_t*)((uint32_t*)((t194 + t132))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t195;
                    // b187 @0x10000ba0
                    t201 = (*(uint8_t*)((uint8_t*)((t194 + 0x1))));
                    // b201 @0x10000c80
                    t204 = (*(uint8_t*)((uint8_t*)((t194 + 0x2))));
                    // b216 @0x10000d70
                    (*(uint8_t*)((uint8_t*)((t135 + t132)))) = (uint8_t)(t195);
                    // b227 @0x10000e20
                    (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = t201;
                    // b240 @0x10000ef0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x3;
                    // b252 @0x10000fb0
                    (*(uint8_t*)((uint8_t*)((t135 + 0x2)))) = t204;
                    // b264 @0x10001070
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151 - 0x3;
                    // b275 @0x10001120
                    // b286 @0x100011d0
                    // b294 @0x10001250
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x10;
                    goto L_0x100012e0;
                  }
                  // b162 @0x10000a10
                  goto L_0x10000750;
                }
                // b141 @0x100008c0
                // b151 @0x10000960
                t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t173 = (*(uint32_t*)((uint32_t*)((t172 + t132))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
                // b163 @0x10000a20
                t177 = (*(uint8_t*)((uint8_t*)((t172 + 0x1))));
                // b176 @0x10000af0
                (*(uint8_t*)((uint8_t*)((t135 + t132)))) = (uint8_t)(t173);
                // b188 @0x10000bb0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x2;
                // b202 @0x10000c90
                (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = t177;
                // b217 @0x10000d80
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151 - 0x2;
                // b228 @0x10000e30
                // b241 @0x10000f00
                // b253 @0x10000fc0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x10;
                goto L_0x10001080;
              }
              // b111 @0x100006e0
L_0x10000750:
              // b118 @0x10000750
              t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              goto L_0x100007c0;
            }
            // b85 @0x10000540
            // b89 @0x10000580
            t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            // b94 @0x100005d0
            if ((t134 & 0x3) != 0x0) {
              // b97 @0x10000600
              // b103 @0x10000660
              goto L_0x100006a0;
            }
            // b98 @0x10000610
            t16 = 0xf;
            goto L_0x10000590;
          }
          // b61 @0x100003c0
          t6 = t79;
          t7 = 0x1b;
          t8 = 0x16f;
          t9 = 0x20;
          t10 = 0x1b;
          goto L_0x10000290;
        }
        // b57 @0x10000380
        t6 = 0x221;
        t7 = 0xd1;
        t8 = 0x0;
        t9 = 0x179d00;
        t10 = 0x9;
        goto L_0x10000290;
      }
      // b53 @0x10000340
      t6 = t79;
      t7 = 0xd4;
      t8 = 0x0;
      t9 = 0x19;
      t10 = 0x19;
      goto L_0x10000290;
    }
    // b49 @0x10000300
    t6 = 0x221;
    t7 = 0xd7;
    t8 = 0x0;
    t9 = 0x179d00;
    t10 = 0x19;
    goto L_0x10000290;
  }
  // b40 @0x10000270
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0xdd;
  t8 = t79;
  t9 = 0x18;
  t10 = 0x179b24;
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050530;
  // b45 @0x100002c0
  _cse89 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse91 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse92 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse94 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t95 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t79, t10);
  _cse95 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%530)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006a0:
    // b107 @0x100006a0
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t153 = (*(uint8_t*)((uint8_t*)((t152 + t132))));
    // b114 @0x10000710
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132 | t154;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x1;
    // b127 @0x100007e0
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t160 + t132)))) = t153;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160 + 0x1;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154 - 0x1;
    // b156 @0x100009b0
    if ((t132 | t154) != 0x1) {
      // b169 @0x10000a80
      // b182 @0x10000b50
      // b195 @0x10000c20
      if (((t152 + 0x1) & 0x3) == 0x0) {
        // b210 @0x10000d10
        t16 = 0xe0;
        goto L_0x10000590;
      } else {
        // b211 @0x10000d20
        continue;
      }
    } else {
      // b170 @0x10000a90
      t16 = 0xe0;
      goto L_0x10000590;
    }
  }
  while (true) {
L_0x10000d90:
    // b218 @0x10000d90
    t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t228 = (*(uint32_t*)((uint32_t*)((t227 - 0xc))));
    // b229 @0x10000e40
    t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b242 @0x10000f10
    t237 = (*(uint32_t*)((uint32_t*)((t227 - 0x8))));
    // b254 @0x10000fd0
    // b266 @0x10001090
    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t262 + t132)))) = (uint32_t)((((uint64_t)((t228 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t233) >> 0x8)) & 0xffffffff)));
    // b277 @0x10001140
    // b288 @0x100011f0
    t272 = (*(uint32_t*)((uint32_t*)((t227 - 0x4))));
    // b296 @0x10001270
    // b305 @0x10001300
    (*(uint32_t*)((uint32_t*)((t262 + 0x4)))) = (uint32_t)((((uint64_t)((t237 << 0x18)) & 0xffffffff) | ((uint64_t)((t228 >> 0x8)) & 0xffffffff)));
    // b313 @0x10001380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t272 << 0x18)) & 0xffffffff;
    // b321 @0x10001400
    t284 = (*(uint32_t*)((uint32_t*)((t227 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t284;
    // b329 @0x10001480
    // b335 @0x100014e0
    (*(uint32_t*)((uint32_t*)((t262 + 0x8)))) = (uint32_t)((((uint64_t)((t272 << 0x18)) & 0xffffffff) | ((uint64_t)((t237 >> 0x8)) & 0xffffffff)));
    // b341 @0x10001540
    _cse96 = (uint64_t)((t284 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse96;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse96 | ((uint64_t)((t272 >> 0x8)) & 0xffffffff);
    // b347 @0x100015a0
    (*(uint32_t*)((uint32_t*)((t262 + 0xc)))) = (uint32_t)((((uint64_t)((t284 << 0x18)) & 0xffffffff) | ((uint64_t)((t272 >> 0x8)) & 0xffffffff)));
    // b353 @0x10001600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t262 + 0x10;
    // b358 @0x10001650
    _cse97 = __entry_x25 + 0xe8;
    t291 = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)(_cse97))) = t291 - 0x10;
    // b363 @0x100016a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227 + 0x10;
    // b368 @0x100016f0
    if ((t291 - 0x10) <= 0x12) {
      // b373 @0x10001740
      // b379 @0x100017a0
      // b384 @0x100017f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227 + 0x1;
      // b395 @0x100018a0
L_0x100018f0:
      // b400 @0x100018f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t16 = 0x17d424;
      goto L_0x10000750;
    } else {
      // b374 @0x10001750
      continue;
    }
  }
  while (true) {
L_0x10001080:
    // b265 @0x10001080
    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t261 = (*(uint32_t*)((uint32_t*)((t260 - 0xc))));
    // b276 @0x10001130
    t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b287 @0x100011e0
    t271 = (*(uint32_t*)((uint32_t*)((t260 - 0x8))));
    // b295 @0x10001260
    // b304 @0x100012f0
    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t277 + t132)))) = (uint32_t)((((uint64_t)((t261 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t267) >> 0x10)) & 0xffffffff)));
    // b312 @0x10001370
    // b320 @0x100013f0
    t283 = (*(uint32_t*)((uint32_t*)((t260 - 0x4))));
    // b328 @0x10001470
    // b334 @0x100014d0
    (*(uint32_t*)((uint32_t*)((t277 + 0x4)))) = (uint32_t)((((uint64_t)((t271 << 0x10)) & 0xffffffff) | ((uint64_t)((t261 >> 0x10)) & 0xffffffff)));
    // b340 @0x10001530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t283 << 0x10)) & 0xffffffff;
    // b346 @0x10001590
    t289 = (*(uint32_t*)((uint32_t*)((t260 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t289;
    // b352 @0x100015f0
    // b357 @0x10001640
    (*(uint32_t*)((uint32_t*)((t277 + 0x8)))) = (uint32_t)((((uint64_t)((t283 << 0x10)) & 0xffffffff) | ((uint64_t)((t271 >> 0x10)) & 0xffffffff)));
    // b362 @0x10001690
    _cse98 = (uint64_t)((t289 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse98 | ((uint64_t)((t283 >> 0x10)) & 0xffffffff);
    // b367 @0x100016e0
    (*(uint32_t*)((uint32_t*)((t277 + 0xc)))) = (uint32_t)((((uint64_t)((t289 << 0x10)) & 0xffffffff) | ((uint64_t)((t283 >> 0x10)) & 0xffffffff)));
    // b372 @0x10001730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t277 + 0x10;
    // b378 @0x10001790
    _cse99 = __entry_x25 + 0xe8;
    t295 = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)(_cse99))) = t295 - 0x10;
    // b383 @0x100017e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t260 + 0x10;
    // b388 @0x10001830
    if ((t295 - 0x10) <= 0x11) {
      // b393 @0x10001880
      // b399 @0x100018e0
      // b405 @0x10001940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b409 @0x10001980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t260 + 0x2;
      goto L_0x100018f0;
    } else {
      // b394 @0x10001890
      continue;
    }
  }
  while (true) {
L_0x100012e0:
    // b303 @0x100012e0
    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t276 = (*(uint32_t*)((uint32_t*)((t275 - 0xc))));
    // b311 @0x10001360
    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b319 @0x100013e0
    t282 = (*(uint32_t*)((uint32_t*)((t275 - 0x8))));
    // b327 @0x10001460
    // b333 @0x100014c0
    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t286 + t132)))) = (uint32_t)((((uint64_t)((t276 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t279) >> 0x18)) & 0xffffffff)));
    // b339 @0x10001520
    // b345 @0x10001580
    t288 = (*(uint32_t*)((uint32_t*)((t275 - 0x4))));
    // b351 @0x100015e0
    // b356 @0x10001630
    (*(uint32_t*)((uint32_t*)((t286 + 0x4)))) = (uint32_t)((((uint64_t)((t282 << 0x8)) & 0xffffffff) | ((uint64_t)((t276 >> 0x18)) & 0xffffffff)));
    // b361 @0x10001680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t288 << 0x8)) & 0xffffffff;
    // b366 @0x100016d0
    t293 = (*(uint32_t*)((uint32_t*)((t275 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t293;
    // b371 @0x10001720
    // b377 @0x10001780
    (*(uint32_t*)((uint32_t*)((t286 + 0x8)))) = (uint32_t)((((uint64_t)((t288 << 0x8)) & 0xffffffff) | ((uint64_t)((t282 >> 0x18)) & 0xffffffff)));
    // b382 @0x100017d0
    _cse100 = (uint64_t)((t293 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse100;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse100 | ((uint64_t)((t288 >> 0x18)) & 0xffffffff);
    // b387 @0x10001820
    (*(uint32_t*)((uint32_t*)((t286 + 0xc)))) = (uint32_t)((((uint64_t)((t293 << 0x8)) & 0xffffffff) | ((uint64_t)((t288 >> 0x18)) & 0xffffffff)));
    // b392 @0x10001870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t286 + 0x10;
    // b398 @0x100018d0
    _cse101 = __entry_x25 + 0xe8;
    t297 = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)(_cse101))) = t297 - 0x10;
    // b404 @0x10001930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t275 + 0x10;
    // b408 @0x10001970
    if ((t297 - 0x10) <= 0x10) {
      // b411 @0x100019a0
      // b414 @0x100019d0
      // b417 @0x10001a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b419 @0x10001a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t275 + 0x3;
      // b421 @0x10001a40
      goto L_0x100018f0;
    } else {
      // b412 @0x100019b0
      continue;
    }
  }
L_0x100007c0:
  // b125 @0x100007c0
  if ((t156 & 0x10) != 0x0) {
    // b133 @0x10000840
    // b143 @0x100008e0
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t169 = (*(uint8_t*)((uint8_t*)((t168 + t132))));
    // b153 @0x10000980
    t174 = (*(uint8_t*)((uint8_t*)((t168 + 0x1))));
    // b165 @0x10000a40
    t178 = (*(uint8_t*)((uint8_t*)((t168 + 0x2))));
    // b178 @0x10000b10
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t196 + t132)))) = t169;
    // b190 @0x10000bd0
    (*(uint8_t*)((uint8_t*)((t196 + 0x1)))) = t174;
    // b204 @0x10000cb0
    t205 = (*(uint8_t*)((uint8_t*)((t168 + 0x3))));
    // b219 @0x10000da0
    (*(uint8_t*)((uint8_t*)((t196 + 0x2)))) = t178;
    // b230 @0x10000e50
    t234 = (*(uint8_t*)((uint8_t*)((t168 + 0x4))));
    // b243 @0x10000f20
    t238 = (*(uint8_t*)((uint8_t*)((t168 + 0x5))));
    // b255 @0x10000fe0
    (*(uint8_t*)((uint8_t*)((t196 + 0x3)))) = t205;
    // b267 @0x100010a0
    t263 = (*(uint8_t*)((uint8_t*)((t168 + 0x6))));
    // b278 @0x10001150
    (*(uint8_t*)((uint8_t*)((t196 + 0x4)))) = t234;
    (*(uint8_t*)((uint8_t*)((t196 + 0x5)))) = t238;
    // b289 @0x10001200
    t273 = (*(uint8_t*)((uint8_t*)((t168 + 0x7))));
    // b297 @0x10001280
    (*(uint8_t*)((uint8_t*)((t196 + 0x6)))) = t263;
    // b306 @0x10001310
    t278 = (*(uint8_t*)((uint8_t*)((t168 + 0x8))));
    // b314 @0x10001390
    t280 = (*(uint8_t*)((uint8_t*)((t168 + 0x9))));
    // b322 @0x10001410
    (*(uint8_t*)((uint8_t*)((t196 + 0x7)))) = t273;
    // b330 @0x10001490
    t285 = (*(uint8_t*)((uint8_t*)((t168 + 0xa))));
    // b336 @0x100014f0
    (*(uint8_t*)((uint8_t*)((t196 + 0x8)))) = t278;
    (*(uint8_t*)((uint8_t*)((t196 + 0x9)))) = t280;
    // b342 @0x10001550
    t287 = (*(uint8_t*)((uint8_t*)((t168 + 0xb))));
    // b348 @0x100015b0
    (*(uint8_t*)((uint8_t*)((t196 + 0xa)))) = t285;
    // b354 @0x10001610
    t290 = (*(uint8_t*)((uint8_t*)((t168 + 0xc))));
    // b359 @0x10001660
    t292 = (*(uint8_t*)((uint8_t*)((t168 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t292;
    // b364 @0x100016b0
    (*(uint8_t*)((uint8_t*)((t196 + 0xb)))) = t287;
    // b369 @0x10001700
    t294 = (*(uint8_t*)((uint8_t*)((t168 + 0xe))));
    // b375 @0x10001760
    (*(uint8_t*)((uint8_t*)((t196 + 0xc)))) = t290;
    (*(uint8_t*)((uint8_t*)((t196 + 0xd)))) = t292;
    // b380 @0x100017b0
    t296 = (*(uint8_t*)((uint8_t*)((t168 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t296;
    // b385 @0x10001800
    (*(uint8_t*)((uint8_t*)((t196 + 0xe)))) = t294;
    // b390 @0x10001850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x10;
    // b396 @0x100018b0
    // b401 @0x10001900
    (*(uint8_t*)((uint8_t*)((t196 + 0xf)))) = t296;
    // b406 @0x10001950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t196 + 0x10);
    t16 = t296;
  } else {
    // b134 @0x10000850
  }
  // b144 @0x100008f0
  // b154 @0x10000990
  if ((t156 & 0x8) != 0x0) {
    // b166 @0x10000a50
    // b179 @0x10000b20
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t198 = (*(uint8_t*)((uint8_t*)((t197 + t132))));
    // b191 @0x10000be0
    t202 = (*(uint8_t*)((uint8_t*)((t197 + 0x1))));
    // b205 @0x10000cc0
    t206 = (*(uint8_t*)((uint8_t*)((t197 + 0x2))));
    // b220 @0x10000db0
    t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t229 + t132)))) = t198;
    // b231 @0x10000e60
    (*(uint8_t*)((uint8_t*)((t229 + 0x1)))) = t202;
    // b244 @0x10000f30
    t239 = (*(uint8_t*)((uint8_t*)((t197 + 0x3))));
    // b256 @0x10000ff0
    (*(uint8_t*)((uint8_t*)((t229 + 0x2)))) = t206;
    // b268 @0x100010b0
    t264 = (*(uint8_t*)((uint8_t*)((t197 + 0x4))));
    // b279 @0x10001160
    t268 = (*(uint8_t*)((uint8_t*)((t197 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t268;
    // b290 @0x10001210
    (*(uint8_t*)((uint8_t*)((t229 + 0x3)))) = t239;
    // b298 @0x10001290
    t274 = (*(uint8_t*)((uint8_t*)((t197 + 0x6))));
    // b307 @0x10001320
    (*(uint8_t*)((uint8_t*)((t229 + 0x4)))) = t264;
    (*(uint8_t*)((uint8_t*)((t229 + 0x5)))) = t268;
    // b315 @0x100013a0
    t281 = (*(uint8_t*)((uint8_t*)((t197 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t281;
    // b323 @0x10001420
    (*(uint8_t*)((uint8_t*)((t229 + 0x6)))) = t274;
    // b331 @0x100014a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 + 0x8;
    // b337 @0x10001500
    // b343 @0x10001560
    (*(uint8_t*)((uint8_t*)((t229 + 0x7)))) = t281;
    // b349 @0x100015c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t229 + 0x8);
    t16 = t281;
  } else {
    // b167 @0x10000a60
  }
  // b180 @0x10000b30
  // b192 @0x10000bf0
  if ((t156 & 0x4) != 0x0) {
    // b206 @0x10000cd0
    // b221 @0x10000dc0
    t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t231 = (*(uint8_t*)((uint8_t*)((t230 + t132))));
    // b232 @0x10000e70
    t235 = (*(uint8_t*)((uint8_t*)((t230 + 0x1))));
    // b245 @0x10000f40
    t240 = (*(uint8_t*)((uint8_t*)((t230 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t240;
    // b257 @0x10001000
    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t256 + t132)))) = t231;
    // b269 @0x100010c0
    (*(uint8_t*)((uint8_t*)((t256 + 0x1)))) = t235;
    // b280 @0x10001170
    t269 = (*(uint8_t*)((uint8_t*)((t230 + 0x3))));
    // b291 @0x10001220
    (*(uint8_t*)((uint8_t*)((t256 + 0x2)))) = t240;
    // b299 @0x100012a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t230 + 0x4;
    // b308 @0x10001330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t256 + 0x4;
    // b316 @0x100013b0
    (*(uint8_t*)((uint8_t*)((t256 + 0x3)))) = t269;
    // b324 @0x10001430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t256 + 0x4);
    t16 = t269;
  } else {
    // b207 @0x10000ce0
  }
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156 & 0x2;
  // b233 @0x10000e80
  if ((t156 & 0x2) != 0x0) {
    // b246 @0x10000f50
    // b258 @0x10001010
    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t258 = (*(uint8_t*)((uint8_t*)((t257 + t132))));
    // b270 @0x100010d0
    t265 = (*(uint8_t*)((uint8_t*)((t257 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t265;
    // b281 @0x10001180
    t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t270 + t132)))) = t258;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t257 + 0x2;
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t270 + 0x2;
    // b309 @0x10001340
    (*(uint8_t*)((uint8_t*)((t270 + 0x1)))) = t265;
    // b317 @0x100013c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t270 + 0x2);
    t16 = t265;
  } else {
    // b247 @0x10000f60
  }
  // b259 @0x10001020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t156 & 0x1;
  // b271 @0x100010e0
  if ((t156 & 0x1) == 0x0) {
    goto L_0x100011a0;
  }
  // b282 @0x10001190
  t28 = 0x1e5;
L_0x10001060:
  // b263 @0x10001060
  _cse102 = __entry_x25 + 0xc8;
  t259 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse102))) + t132))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t259;
  // b274 @0x10001110
  t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t266 + t132)))) = t259;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t16 = 0xc8;
  t24 = t266;
  t25 = 0x19;
  t26 = 0x273;
  t27 = 0x1b;
  goto L_0x10000fa0;
L_0x100011a0:
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t24 = 0x4;
  t25 = 0x1a;
  t26 = 0x1a;
  t27 = 0x1;
  t28 = 0x292;
L_0x10000fa0:
  // b251 @0x10000fa0
  _cse103 = __entry_x25 + 0xf0;
  t241 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t242;
  _cse105 = __entry_x25 + 0xd8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t243;
  _cse107 = __entry_x25 + 0xe8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t244;
  _cse109 = __entry_x25 + 0xf8;
  t245 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t241 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t241)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t241 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t241 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t241 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t241 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t241 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t241 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t241 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t241 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t241 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t241 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t241 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t241 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t241 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t241 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t253;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t241;
  t254 = sub_16e25c(__entry_x27, t16, 0x0, t24, t25, t26, t27, t28);
  _cse110 = t245 + 0x10;
  t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2219 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2217)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000780:
    // b121 @0x10000780
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t159 = (*(uint32_t*)((uint32_t*)((t158 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t159;
    // b128 @0x100007f0
    t161 = (*(uint32_t*)((uint32_t*)((t158 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t161;
    t162 = (*(uint32_t*)((uint32_t*)((t158 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t162;
    // b137 @0x10000880
    t165 = (*(uint32_t*)((uint32_t*)((t158 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t165;
    // b147 @0x10000920
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t170 + t132)))) = t159;
    // b157 @0x100009c0
    (*(uint32_t*)((uint32_t*)((t170 + 0x4)))) = t161;
    (*(uint32_t*)((uint32_t*)((t170 + 0x8)))) = t162;
    // b171 @0x10000aa0
    (*(uint32_t*)((uint32_t*)((t170 + 0xc)))) = t165;
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x10;
    // b196 @0x10000c30
    _cse111 = __entry_x25 + 0xd0;
    t203 = (*(uint64_t*)((uint64_t*)(_cse111)));
    (*(uint64_t*)((uint64_t*)(_cse111))) = t203 - 0x10;
    // b212 @0x10000d30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t170 + 0x10;
    // b224 @0x10000df0
    if ((t203 - 0x10) <= 0xf) {
      // b235 @0x10000ea0
      t16 = 0x17d424;
      goto L_0x10000730;
    } else {
      // b236 @0x10000eb0
      continue;
    }
  }
L_0x10000790:
  // b122 @0x10000790
  if ((t155 & 0x8) != 0x0) {
    // b129 @0x10000800
    // b138 @0x10000890
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t167 = (*(uint32_t*)((uint32_t*)((t166 + t132))));
    // b148 @0x10000930
    t171 = (*(uint32_t*)((uint32_t*)((t166 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t171;
    // b158 @0x100009d0
    t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t176 + t132)))) = t167;
    // b172 @0x10000ab0
    (*(uint32_t*)((uint32_t*)((t176 + 0x4)))) = t171;
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t176 + 0x8;
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x8;
    t16 = 0x17d424;
  } else {
    // b130 @0x10000810
  }
  // b139 @0x100008a0
  // b149 @0x10000940
  if ((t155 & 0x4) != 0x0) {
    // b159 @0x100009e0
    // b173 @0x10000ac0
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t193 = (*(uint32_t*)((uint32_t*)((t192 + t132))));
    // b185 @0x10000b80
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t200 + t132)))) = t193;
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t200 + 0x4;
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x4;
    t16 = t193;
  } else {
    // b160 @0x100009f0
  }
  // b174 @0x10000ad0
  // b186 @0x10000b90
  if ((t155 & 0x2) != 0x0) {
    // b199 @0x10000c60
    // b214 @0x10000d50
    t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t226 = (*(uint8_t*)((uint8_t*)((t225 + t132))));
    // b225 @0x10000e00
    t232 = (*(uint8_t*)((uint8_t*)((t225 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t232;
    // b237 @0x10000ec0
    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t236 + t132)))) = t226;
    // b249 @0x10000f80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t225 + 0x2;
    // b262 @0x10001050
    // b273 @0x10001100
    (*(uint8_t*)((uint8_t*)((t236 + 0x1)))) = t232;
    // b285 @0x100011c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t236 + 0x2);
    t16 = t232;
  } else {
    // b200 @0x10000c70
  }
  // b215 @0x10000d60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155 & 0x1;
  // b226 @0x10000e10
  if ((t155 & 0x1) == 0x0) {
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t24 = 0xd6;
    t25 = 0x1c;
    t26 = 0x1a;
    t27 = 0x1;
    t28 = 0x292;
    goto L_0x10000fa0;
  }
  // b238 @0x10000ed0
  // b250 @0x10000f90
  t28 = 0xe;
  goto L_0x10001060;
L_0x10000530:
  // b84 @0x10000530
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x1b;
  t13 = t117;
  t14 = 0x20;
  t15 = 0x179b24;
L_0x10000570:
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ffd0;
  // b93 @0x100005c0
  _cse112 = __entry_x25 + 0xf0;
  t136 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xc8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t137;
  _cse114 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
  _cse115 = __entry_x25 + 0xe8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138;
  _cse116 = __entry_x25 + 0xf8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t136 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t136 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t136 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t136 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t136 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t136 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t136 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t136 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t136 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t136 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t136;
  t148 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t117, t15);
  _cse117 = t139 + 0x10;
  t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1120 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1118)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c10:
  // b194 @0x10000c10
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t17 = 0x0; /* t17: never set up on this edge */
  t18 = 0x0;
  t19 = 0x3f;
  t20 = 0x0; /* t20: never set up on this edge */
  t21 = 0x1a;
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x181aa8;
L_0x10000d00:
  // b209 @0x10000d00
  _cse118 = __entry_x25 + 0xf0;
  t210 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc8;
  t211 = (*(uint64_t*)((uint64_t*)(_cse119)));
  _cse120 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t211;
  _cse121 = __entry_x25 + 0xd8;
  t212 = (*(uint64_t*)((uint64_t*)(_cse121)));
  _cse122 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t212;
  _cse123 = __entry_x25 + 0xe8;
  t213 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse124 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t213;
  _cse125 = __entry_x25 + 0xf8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((t210 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t210)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t210 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t210 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((t210 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t210 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t210 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t210 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t210 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t210 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t210 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t210 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t210 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t210 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t210 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t210 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t222;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t210;
  t223 = sub_16e25c(__entry_x27, t17, t18, t19, t20, t21, t22, t23);
  _cse126 = t214 + 0x10;
  t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1894 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1892)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001b10:
    // b434 @0x10001b10
    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse127 = (uint64_t)((uint32_t)(((t209 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t298 + t208)))) = (_cse127 << 0x20) | _cse127;
    // b435 @0x10001b20
    _cse130 = (uint64_t)((uint32_t)(((t209 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse129 = _cse130 << 0x20;
    _cse128 = _cse129 | _cse130;
    (*(uint64_t*)((uint64_t*)((t298 + 0x8)))) = _cse128;
    (*(uint64_t*)((uint64_t*)((t298 + 0x10)))) = _cse128;
    (*(uint64_t*)((uint64_t*)((t298 + 0x18)))) = _cse128;
    // b436 @0x10001b30
    _cse131 = __entry_x25 + 0xd0;
    t299 = (*(uint64_t*)((uint64_t*)(_cse131)));
    (*(uint64_t*)((uint64_t*)(_cse131))) = t299 - 0x20;
    // b437 @0x10001b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t298 + 0x20;
    // b438 @0x10001b50
    if ((t299 - 0x20) <= 0x1f) {
      // b439 @0x10001b60
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t17 = 0x18;
      t18 = 0x1b;
      t19 = t298;
      t20 = 0x20;
      t21 = 0x1f;
      t22 = 0x1b;
      t23 = 0x296;
      goto L_0x10000d00;
    } else {
      // b440 @0x10001b70
      continue;
    }
  }
}
