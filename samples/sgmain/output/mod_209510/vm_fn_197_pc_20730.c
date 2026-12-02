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
  uint64_t t168, t170, t172, t175, t178, t180, t182, t183, t185, t188, t192, t194;
  uint64_t t196, t197, t200, t203, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t227, t229, t233;
  uint64_t t234, t237, t238, t242, t243, t244, t245, t246, t247, t248, t249, t250;
  uint64_t t251, t252, t253, t254, t256, t257, t259, t261, t264, t265, t266, t267;
  uint64_t t268, t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279;
  uint64_t t280, t281, t286, t291, t295, t297, t298, t299, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse47, _cse48, _cse49, _cse51, _cse53, _cse52, _cse55, _cse56;
  uint64_t _cse58, _cse59, _cse61, _cse63, _cse62, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse74, _cse73, _cse76, _cse75, _cse78, _cse77, _cse80, _cse79, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint64_t _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse131, _cse130, _cse129;
  uint64_t _cse132;
  uint32_t t61, t63, t97, t99, t100, t159, t161, t162, t164, t165, t167, t171;
  uint32_t t173, t179, t181, t195, t204, t228, t239, t240, t258, t282, t283, t284;
  uint32_t t288, t289, t293, _cse35, _cse50, _cse54, _cse57, _cse60, _cse64;
  uint8_t t153, t169, t174, t176, t177, t184, t186, t187, t189, t190, t191, t193;
  uint8_t t198, t199, t201, t202, t205, t206, t207, t225, t226, t230, t231, t232;
  uint8_t t235, t236, t241, t255, t260, t262, t263, t285, t287, t290, t292, t294;
  uint8_t t296, _cse45, _cse46;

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
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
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
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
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
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
      t0 = t42;
      t1 = 0x18;
      t2 = 0x0;
      t3 = 0x1c;
      t4 = 0xd0;
      t5 = 0x1a;
      goto L_0x10000050;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
    t0 = 0x249;
    t1 = 0x1b;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0xd0;
    t5 = 0x1a;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
  t0 = t42;
  t1 = 0x1e;
  t2 = 0x292;
  t3 = 0x19;
  t4 = t42 | t43;
  t5 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051200;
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
  (*(uint64_t*)((uint64_t*)((t64 - 0x58)))) = t44;
  // b26 @0x10000190
  (*(uint32_t*)((uint32_t*)((t64 - 0x50)))) = t61;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t64 - 0x48)))) = t62;
  // b28 @0x100001b0
  (*(uint32_t*)((uint32_t*)((t64 - 0x40)))) = t63;
  // b29 @0x100001c0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((t64 - 0x38)))) = t64 - 0x14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x14;
  // b31 @0x100001e0
  (*(uint32_t*)((uint32_t*)((t64 - 0x30)))) = 0x14;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((t64 - 0x28)))) = t42;
  // b33 @0x10000200
  (*(uint32_t*)((uint32_t*)((t64 - 0x20)))) = (uint32_t)(t42);
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 - 0x58;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051180;
  // b35 @0x10000220
  t65 = sub_16e220(__entry_x27, 0xffffffffffffffa8, t64 - 0x58, 0x8, 0x12, 0x170cd4, t64, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051180;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204eb60;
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
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62051180;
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
          if (0x14 <= t100) {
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
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101 - 0x94;
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x14;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | t98;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ede0;
              // b75 @0x100004a0
              t102 = sub_16e220(__entry_x27, t79, t98, 0xa, 0x20b, 0x19, 0x0, 0x14);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204ede0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620542a0;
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
              (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6204ede0;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
              // b79 @0x100004e0
              t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              // b81 @0x10000500
              t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              if (0x14 <= (uint32_t)(t131)) {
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
                      _cse35 = (uint32_t)(t117);
                      (*(uint32_t*)((uint32_t*)((t157 - 0x50)))) = _cse35;
                      (*(uint32_t*)((uint32_t*)((t157 - 0xc)))) = _cse35;
                      // b126 @0x100007d0
                      // b135 @0x10000860
                      // b145 @0x10000900
                      (*(uint64_t*)((uint64_t*)((t157 - 0x68)))) = 0xefcdab8967452301;
                      // b155 @0x100009a0
                      // b168 @0x10000a70
                      // b181 @0x10000b40
                      (*(uint64_t*)((uint64_t*)((t157 - 0x60)))) = 0x1032547698badcfe;
                      // b193 @0x10000c00
                      // b207 @0x10000ce0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                      // b221 @0x10000dc0
                      (*(uint64_t*)((uint64_t*)((t157 - 0x58)))) = 0xc3d2e1f0;
                      (*(uint64_t*)((uint64_t*)((t157 - 0x8)))) = t117;
                      // b232 @0x10000e70
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157 - 0x68;
                      // b246 @0x10000f50
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 - 0x4c;
                      // b258 @0x10001010
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                      // b269 @0x100010c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620544d0;
                      // b281 @0x10001180
                      t238 = sub_16e220(__entry_x27, 0xa, 0x12, t157 - 0x68, 0x1c, 0x40, 0x8, 0x206);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620544d0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
                      // b290 @0x10001210
                      _cse36 = __entry_x25 + 0x70;
                      t242 = (*(uint64_t*)((uint64_t*)(_cse36)));
                      (*(uint64_t*)((uint64_t*)(_cse36))) = t242 - 0x80;
                      t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                      (*(uint64_t*)((uint64_t*)(t242))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x8)))) = t243;
                      t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x18)))) = t244;
                      t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x28)))) = t245;
                      t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x38)))) = t246;
                      _cse37 = __entry_x25 + 0xc8;
                      t247 = (*(uint64_t*)((uint64_t*)(_cse37)));
                      _cse38 = __entry_x25 + 0xc0;
                      (*(uint64_t*)((uint64_t*)((t242 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x48)))) = t247;
                      _cse39 = __entry_x25 + 0xd8;
                      t248 = (*(uint64_t*)((uint64_t*)(_cse39)));
                      _cse40 = __entry_x25 + 0xd0;
                      (*(uint64_t*)((uint64_t*)((t242 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x58)))) = t248;
                      _cse41 = __entry_x25 + 0xe8;
                      t249 = (*(uint64_t*)((uint64_t*)(_cse41)));
                      _cse42 = __entry_x25 + 0xe0;
                      (*(uint64_t*)((uint64_t*)((t242 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x68)))) = t249;
                      _cse43 = __entry_x25 + 0xf8;
                      t250 = (*(uint64_t*)((uint64_t*)(_cse43)));
                      _cse44 = __entry_x25 + 0xf0;
                      (*(uint64_t*)((uint64_t*)((t242 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                      (*(uint64_t*)((uint64_t*)((t242 + 0x78)))) = t250;
                      t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)(_cse37))) = t251;
                      t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                      (*(uint64_t*)((uint64_t*)(_cse39))) = t252;
                      t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                      (*(uint64_t*)((uint64_t*)(_cse41))) = t253;
                      (*(uint64_t*)((uint64_t*)(_cse44))) = t242;
                      (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620544d0;
                      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t254 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                      // b298 @0x10001290
                      t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      if (t256 != 0x0) {
                        // b306 @0x10001310
                        // b315 @0x100013a0
                        t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        t265 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        (*(uint8_t*)((uint8_t*)((t264 + t265)))) = (uint8_t)(t266);
                        // b323 @0x10001420
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t256 + t264;
                        // b329 @0x10001480
                        (*(uint8_t*)((uint8_t*)(((t256 + t264) - 0x1)))) = (uint8_t)(t266);
                        // b335 @0x100014e0
                        if (0x3 <= t256) {
                          // b341 @0x10001540
                          // b348 @0x100015b0
                          _cse45 = (uint8_t)(t266);
                          (*(uint8_t*)((uint8_t*)((t264 + 0x1)))) = _cse45;
                          (*(uint8_t*)((uint8_t*)((t264 + 0x2)))) = _cse45;
                          (*(uint8_t*)((uint8_t*)(((t256 + t264) - 0x2)))) = _cse45;
                          // b353 @0x10001600
                          (*(uint8_t*)((uint8_t*)(((t256 + t264) - 0x3)))) = (uint8_t)(t266);
                          // b358 @0x10001650
                          if (0x7 <= t256) {
                            // b363 @0x100016a0
                            // b369 @0x10001700
                            _cse46 = (uint8_t)(t266);
                            (*(uint8_t*)((uint8_t*)((t264 + 0x3)))) = _cse46;
                            (*(uint8_t*)((uint8_t*)(((t256 + t264) - 0x4)))) = _cse46;
                            // b375 @0x10001760
                            if (0x9 <= t256) {
                              // b380 @0x100017b0
                              // b386 @0x10001810
                              // b391 @0x10001860
                              // b397 @0x100018c0
                              // b402 @0x10001910
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t264 + (-t264 & 0x3);
                              // b406 @0x10001950
                              // b409 @0x10001980
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t256 - (-t264 & 0x3)) & 0xfffffffffffffffc;
                              // b412 @0x100019b0
                              // b414 @0x100019d0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                              // b416 @0x100019f0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t266 & 0xff) * 0x1010101;
                              // b418 @0x10001a10
                              (*(uint32_t*)((uint32_t*)((t264 + (-t264 & 0x3))))) = (uint32_t)(((t266 & 0xff) * 0x1010101));
                              // b420 @0x10001a30
                              _cse47 = -t264 & 0x3;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t264 + _cse47) + ((t256 - _cse47) & 0xfffffffffffffffc);
                              // b421 @0x10001a40
                              _cse48 = ((-(t264)) & 0x3);
                              (*(uint32_t*)((uint32_t*)((((t264 + _cse48) + ((t256 - _cse48) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t266 & 0xff) * 0x1010101));
                              // b422 @0x10001a50
                              if (0x9 <= ((t256 - (-t264 & 0x3)) & 0xfffffffffffffffc)) {
                                // b423 @0x10001a60
                                // b425 @0x10001a80
                                _cse49 = (t264 + ((-(t264)) & 0x3));
                                _cse51 = (t266 & 0xff) * 0x1010101;
                                _cse50 = (uint32_t)(_cse51);
                                (*(uint32_t*)((uint32_t*)((_cse49 + 0x4)))) = _cse50;
                                (*(uint32_t*)((uint32_t*)((_cse49 + 0x8)))) = _cse50;
                                // b426 @0x10001a90
                                _cse53 = ((-(t264)) & 0x3);
                                _cse52 = ((t264 + _cse53) + ((t256 - _cse53) & 0xfffffffffffffffc));
                                _cse55 = (t266 & 0xff) * 0x1010101;
                                _cse54 = (uint32_t)(_cse55);
                                (*(uint32_t*)((uint32_t*)((_cse52 - 0xc)))) = _cse54;
                                (*(uint32_t*)((uint32_t*)((_cse52 - 0x8)))) = _cse54;
                                // b427 @0x10001aa0
                                if (0x19 <= ((t256 - (-t264 & 0x3)) & 0xfffffffffffffffc)) {
                                  // b428 @0x10001ab0
                                  // b430 @0x10001ad0
                                  _cse56 = (t264 + ((-(t264)) & 0x3));
                                  _cse58 = (t266 & 0xff) * 0x1010101;
                                  _cse57 = (uint32_t)(_cse58);
                                  (*(uint32_t*)((uint32_t*)((_cse56 + 0xc)))) = _cse57;
                                  (*(uint32_t*)((uint32_t*)((_cse56 + 0x10)))) = _cse57;
                                  // b431 @0x10001ae0
                                  _cse59 = (t264 + ((-(t264)) & 0x3));
                                  _cse61 = (t266 & 0xff) * 0x1010101;
                                  _cse60 = (uint32_t)(_cse61);
                                  (*(uint32_t*)((uint32_t*)((_cse59 + 0x14)))) = _cse60;
                                  (*(uint32_t*)((uint32_t*)((_cse59 + 0x18)))) = _cse60;
                                  // b432 @0x10001af0
                                  _cse63 = ((-(t264)) & 0x3);
                                  _cse62 = ((t264 + _cse63) + ((t256 - _cse63) & 0xfffffffffffffffc));
                                  _cse65 = (t266 & 0xff) * 0x1010101;
                                  _cse64 = (uint32_t)(_cse65);
                                  (*(uint32_t*)((uint32_t*)((_cse62 - 0x1c)))) = _cse64;
                                  (*(uint32_t*)((uint32_t*)((_cse62 - 0x18)))) = _cse64;
                                  // b433 @0x10001b00
                                  _cse66 = ((-(t264)) & 0x3);
                                  (*(uint32_t*)((uint32_t*)((((t264 + _cse66) + ((t256 - _cse66) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t266 & 0xff) * 0x1010101));
                                  // b434 @0x10001b10
                                  // b435 @0x10001b20
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t264 + (-t264 & 0x3)) & 0x4) | 0x18;
                                  // b436 @0x10001b30
                                  _cse67 = -t264 & 0x3;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t256 - _cse67) & 0xfffffffffffffffc) - (((t264 + _cse67) & 0x4) | 0x18);
                                  // b437 @0x10001b40
                                  _cse68 = ((-(t264)) & 0x3);
                                  (*(uint32_t*)((uint32_t*)((((t264 + _cse68) + ((t256 - _cse68) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t266 & 0xff) * 0x1010101));
                                  // b438 @0x10001b50
                                  _cse69 = -t264 & 0x3;
                                  if (0x20 <= (((t256 - _cse69) & 0xfffffffffffffffc) - (((t264 + _cse69) & 0x4) | 0x18))) {
                                    // b439 @0x10001b60
                                    // b441 @0x10001b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t266 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                                    // b442 @0x10001b90
                                    _cse70 = (uint64_t)((uint32_t)(((t266 & 0xff) * 0x1010101))) & 0xffffffff;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse70 << 0x20) | _cse70;
                                    // b443 @0x10001ba0
                                    _cse71 = t264 + (-t264 & 0x3);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse71 + ((_cse71 & 0x4) | 0x18);
                                    goto L_0x10001bb0;
                                  }
                                  // b440 @0x10001b70
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                                  t22 = 0x17c8e0;
                                  _cse72 = -t264 & 0x3;
                                  t23 = ((t256 - _cse72) & 0xfffffffffffffffc) - (((t264 + _cse72) & 0x4) | 0x18);
                                  t24 = 0x20;
                                  t25 = 0x1b;
                                  t26 = 0xfffffffffffffff0;
                                  t27 = 0x17c008;
                                  t28 = 0x187594;
                                  goto L_0x100013b0;
                                }
                                // b429 @0x10001ac0
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                                t22 = 0x1c;
                                _cse74 = -t264 & 0x3;
                                _cse73 = (t256 - _cse74) & 0xfffffffffffffffc;
                                t23 = _cse73;
                                t24 = 0x19;
                                t25 = 0xfffffffffffffff4;
                                _cse76 = t264 + _cse74;
                                _cse75 = _cse76 + _cse73;
                                t26 = _cse75;
                                t27 = _cse75;
                                t28 = 0x187594;
                                goto L_0x100013b0;
                              }
                              // b424 @0x10001a70
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                              t22 = 0x17c8e0;
                              _cse78 = -t264;
                              _cse77 = _cse78 & 0x3;
                              t23 = (t256 - _cse77) & 0xfffffffffffffffc;
                              t24 = 0x9;
                              t25 = 0x1010101;
                              t26 = 0xfffffffffffffffc;
                              t27 = _cse77;
                              t28 = 0x187594;
                              goto L_0x100013b0;
                            }
                            // b381 @0x100017c0
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                            t22 = 0x18;
                            t23 = t256;
                            t24 = 0x9;
                            t25 = 0x19;
                            t26 = t266;
                            t27 = 0x1b;
                            t28 = 0x187594;
                            goto L_0x100013b0;
                          }
                          // b364 @0x100016b0
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                          t22 = 0x186208;
                          t23 = t256;
                          t24 = 0x7;
                          t25 = t266;
                          t26 = t266;
                          t27 = 0x1b;
                          t28 = 0x187594;
                          goto L_0x100013b0;
                        }
                        // b342 @0x10001550
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                        t22 = 0x0; /* t22: never set up on this edge */
                        t23 = t256;
                        t24 = 0x3;
                        t25 = 0x19;
                        t26 = 0x1a;
                        t27 = 0x1b;
                        t28 = 0x187594;
                        goto L_0x100013b0;
                      }
                      goto L_0x10001320;
                    }
                    // b113 @0x10000700
                    t11 = 0x0; /* t11: never set up on this edge */
                    t12 = 0x75;
                    t13 = 0x0;
                    t14 = 0x1a;
                    t15 = 0x173;
                    goto L_0x10000570;
                  }
                  // b102 @0x10000650
                  t11 = 0x221;
                  t12 = 0x77;
                  t13 = 0x0;
                  t14 = 0x179d00;
                  t15 = 0x173;
                  goto L_0x10000570;
                }
                // b92 @0x100005b0
                t11 = 0x0; /* t11: never set up on this edge */
                t12 = 0x79;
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
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f240;
            // b78 @0x100004d0
            _cse80 = (uint64_t)(t99) & 0xffffffff;
            _cse79 = t79 | _cse80;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse79;
            t116 = sub_16e220(__entry_x27, 0x0, _cse79, t79, _cse79, 0x179d00, t98, 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f240;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
            // b80 @0x100004f0
            _cse81 = __entry_x25 + 0x70;
            t118 = (*(uint64_t*)((uint64_t*)(_cse81)));
            (*(uint64_t*)((uint64_t*)(_cse81))) = t118 - 0x80;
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
            _cse82 = __entry_x25 + 0xc8;
            t123 = (*(uint64_t*)((uint64_t*)(_cse82)));
            _cse83 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
            _cse84 = __entry_x25 + 0xd8;
            t124 = (*(uint64_t*)((uint64_t*)(_cse84)));
            _cse85 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
            _cse86 = __entry_x25 + 0xe8;
            t125 = (*(uint64_t*)((uint64_t*)(_cse86)));
            _cse87 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
            _cse88 = __entry_x25 + 0xf8;
            t126 = (*(uint64_t*)((uint64_t*)(_cse88)));
            _cse89 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
            (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
            t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse82))) = t127;
            t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse84))) = t128;
            t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse86))) = t129;
            (*(uint64_t*)((uint64_t*)(_cse89))) = t118;
            (*(uint64_t*)((uint64_t*)(_cse88))) = 0x6204f240;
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
                  // b202 @0x10000c90
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x10;
                  goto L_0x10000d70;
                }
                // b123 @0x100007a0
                // b131 @0x10000820
                if ((t135 & 0x3) != 0x2) {
                  // b140 @0x100008b0
                  // b150 @0x10000950
                  if ((t135 & 0x3) == 0x1) {
                    // b161 @0x10000a00
                    // b175 @0x10000ae0
                    t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t181 = (*(uint32_t*)((uint32_t*)((t180 + t132))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t181;
                    // b187 @0x10000ba0
                    t186 = (*(uint8_t*)((uint8_t*)((t180 + 0x1))));
                    // b200 @0x10000c70
                    t189 = (*(uint8_t*)((uint8_t*)((t180 + 0x2))));
                    // b214 @0x10000d50
                    (*(uint8_t*)((uint8_t*)((t135 + t132)))) = (uint8_t)(t181);
                    // b225 @0x10000e00
                    (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = t186;
                    // b238 @0x10000ed0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x3;
                    // b250 @0x10000f90
                    (*(uint8_t*)((uint8_t*)((t135 + 0x2)))) = t189;
                    // b261 @0x10001040
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151 - 0x3;
                    // b272 @0x100010f0
                    // b283 @0x100011a0
                    // b291 @0x10001220
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180 + 0x10;
                    goto L_0x100012a0;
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
                t176 = (*(uint8_t*)((uint8_t*)((t172 + 0x1))));
                // b176 @0x10000af0
                (*(uint8_t*)((uint8_t*)((t135 + t132)))) = (uint8_t)(t173);
                // b188 @0x10000bb0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x2;
                // b201 @0x10000c80
                (*(uint8_t*)((uint8_t*)((t135 + 0x1)))) = t176;
                // b215 @0x10000d60
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t151 - 0x2;
                // b226 @0x10000e10
                // b239 @0x10000ee0
                // b251 @0x10000fa0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x10;
                goto L_0x10001050;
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
          t9 = 0x14;
          t10 = 0x1b;
          goto L_0x10000290;
        }
        // b57 @0x10000380
        t6 = 0x221;
        t7 = 0xad;
        t8 = 0x0;
        t9 = 0x179d00;
        t10 = 0x9;
        goto L_0x10000290;
      }
      // b53 @0x10000340
      t6 = t79;
      t7 = 0xb0;
      t8 = 0x0;
      t9 = 0x19;
      t10 = 0x19;
      goto L_0x10000290;
    }
    // b49 @0x10000300
    t6 = 0x221;
    t7 = 0xb3;
    t8 = 0x0;
    t9 = 0x179d00;
    t10 = 0x19;
    goto L_0x10000290;
  }
  // b40 @0x10000270
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0xb9;
  t8 = t79;
  t9 = 0x18;
  t10 = 0x179b24;
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f720;
  // b45 @0x100002c0
  _cse90 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse92 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse93 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse95 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse95)));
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
  (*(uint64_t*)((uint64_t*)(_cse91))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t95 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t79, t10);
  _cse96 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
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
      // b194 @0x10000c10
      if (((t152 + 0x1) & 0x3) == 0x0) {
        // b208 @0x10000cf0
        t16 = 0xe0;
        goto L_0x10000590;
      } else {
        // b209 @0x10000d00
        continue;
      }
    } else {
      // b170 @0x10000a90
      t16 = 0xe0;
      goto L_0x10000590;
    }
  }
  while (true) {
L_0x10000d70:
    // b216 @0x10000d70
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t195 = (*(uint32_t*)((uint32_t*)((t194 - 0xc))));
    // b227 @0x10000e20
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b240 @0x10000ef0
    t204 = (*(uint32_t*)((uint32_t*)((t194 - 0x8))));
    // b252 @0x10000fb0
    // b263 @0x10001060
    t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t229 + t132)))) = (uint32_t)((((uint64_t)((t195 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t200) >> 0x8)) & 0xffffffff)));
    // b274 @0x10001110
    // b285 @0x100011c0
    t240 = (*(uint32_t*)((uint32_t*)((t194 - 0x4))));
    // b293 @0x10001240
    // b301 @0x100012c0
    (*(uint32_t*)((uint32_t*)((t229 + 0x4)))) = (uint32_t)((((uint64_t)((t204 << 0x18)) & 0xffffffff) | ((uint64_t)((t195 >> 0x8)) & 0xffffffff)));
    // b310 @0x10001350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t240 << 0x18)) & 0xffffffff;
    // b319 @0x100013e0
    t284 = (*(uint32_t*)((uint32_t*)((t194 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t284;
    // b326 @0x10001450
    // b332 @0x100014b0
    (*(uint32_t*)((uint32_t*)((t229 + 0x8)))) = (uint32_t)((((uint64_t)((t240 << 0x18)) & 0xffffffff) | ((uint64_t)((t204 >> 0x8)) & 0xffffffff)));
    // b338 @0x10001510
    _cse97 = (uint64_t)((t284 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse97 | ((uint64_t)((t240 >> 0x8)) & 0xffffffff);
    // b345 @0x10001580
    (*(uint32_t*)((uint32_t*)((t229 + 0xc)))) = (uint32_t)((((uint64_t)((t284 << 0x18)) & 0xffffffff) | ((uint64_t)((t240 >> 0x8)) & 0xffffffff)));
    // b351 @0x100015e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t229 + 0x10;
    // b356 @0x10001630
    _cse98 = __entry_x25 + 0xe8;
    t291 = (*(uint64_t*)((uint64_t*)(_cse98)));
    (*(uint64_t*)((uint64_t*)(_cse98))) = t291 - 0x10;
    // b361 @0x10001680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x10;
    // b367 @0x100016e0
    if ((t291 - 0x10) <= 0x12) {
      // b372 @0x10001730
      // b378 @0x10001790
      // b384 @0x100017f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 + 0x1;
      // b395 @0x100018a0
L_0x100018f0:
      // b400 @0x100018f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t16 = 0x17d424;
      goto L_0x10000750;
    } else {
      // b373 @0x10001740
      continue;
    }
  }
  while (true) {
L_0x10001050:
    // b262 @0x10001050
    t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t228 = (*(uint32_t*)((uint32_t*)((t227 - 0xc))));
    // b273 @0x10001100
    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b284 @0x100011b0
    t239 = (*(uint32_t*)((uint32_t*)((t227 - 0x8))));
    // b292 @0x10001230
    // b300 @0x100012b0
    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t259 + t132)))) = (uint32_t)((((uint64_t)((t228 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t234) >> 0x10)) & 0xffffffff)));
    // b309 @0x10001340
    // b318 @0x100013d0
    t283 = (*(uint32_t*)((uint32_t*)((t227 - 0x4))));
    // b325 @0x10001440
    // b331 @0x100014a0
    (*(uint32_t*)((uint32_t*)((t259 + 0x4)))) = (uint32_t)((((uint64_t)((t239 << 0x10)) & 0xffffffff) | ((uint64_t)((t228 >> 0x10)) & 0xffffffff)));
    // b337 @0x10001500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t283 << 0x10)) & 0xffffffff;
    // b344 @0x10001570
    t289 = (*(uint32_t*)((uint32_t*)((t227 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t289;
    // b350 @0x100015d0
    // b355 @0x10001620
    (*(uint32_t*)((uint32_t*)((t259 + 0x8)))) = (uint32_t)((((uint64_t)((t283 << 0x10)) & 0xffffffff) | ((uint64_t)((t239 >> 0x10)) & 0xffffffff)));
    // b360 @0x10001670
    _cse99 = (uint64_t)((t289 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse99;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse99 | ((uint64_t)((t283 >> 0x10)) & 0xffffffff);
    // b366 @0x100016d0
    (*(uint32_t*)((uint32_t*)((t259 + 0xc)))) = (uint32_t)((((uint64_t)((t289 << 0x10)) & 0xffffffff) | ((uint64_t)((t283 >> 0x10)) & 0xffffffff)));
    // b371 @0x10001720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t259 + 0x10;
    // b377 @0x10001780
    _cse100 = __entry_x25 + 0xe8;
    t295 = (*(uint64_t*)((uint64_t*)(_cse100)));
    (*(uint64_t*)((uint64_t*)(_cse100))) = t295 - 0x10;
    // b383 @0x100017e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227 + 0x10;
    // b388 @0x10001830
    if ((t295 - 0x10) <= 0x11) {
      // b393 @0x10001880
      // b399 @0x100018e0
      // b404 @0x10001930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b408 @0x10001970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t227 + 0x2;
      goto L_0x100018f0;
    } else {
      // b394 @0x10001890
      continue;
    }
  }
  while (true) {
L_0x100012a0:
    // b299 @0x100012a0
    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t258 = (*(uint32_t*)((uint32_t*)((t257 - 0xc))));
    // b308 @0x10001330
    t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b317 @0x100013c0
    t282 = (*(uint32_t*)((uint32_t*)((t257 - 0x8))));
    // b324 @0x10001430
    // b330 @0x10001490
    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t286 + t132)))) = (uint32_t)((((uint64_t)((t258 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t261) >> 0x18)) & 0xffffffff)));
    // b336 @0x100014f0
    // b343 @0x10001560
    t288 = (*(uint32_t*)((uint32_t*)((t257 - 0x4))));
    // b349 @0x100015c0
    // b354 @0x10001610
    (*(uint32_t*)((uint32_t*)((t286 + 0x4)))) = (uint32_t)((((uint64_t)((t282 << 0x8)) & 0xffffffff) | ((uint64_t)((t258 >> 0x18)) & 0xffffffff)));
    // b359 @0x10001660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t288 << 0x8)) & 0xffffffff;
    // b365 @0x100016c0
    t293 = (*(uint32_t*)((uint32_t*)((t257 + t132))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t293;
    // b370 @0x10001710
    // b376 @0x10001770
    (*(uint32_t*)((uint32_t*)((t286 + 0x8)))) = (uint32_t)((((uint64_t)((t288 << 0x8)) & 0xffffffff) | ((uint64_t)((t282 >> 0x18)) & 0xffffffff)));
    // b382 @0x100017d0
    _cse101 = (uint64_t)((t293 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse101;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse101 | ((uint64_t)((t288 >> 0x18)) & 0xffffffff);
    // b387 @0x10001820
    (*(uint32_t*)((uint32_t*)((t286 + 0xc)))) = (uint32_t)((((uint64_t)((t293 << 0x8)) & 0xffffffff) | ((uint64_t)((t288 >> 0x18)) & 0xffffffff)));
    // b392 @0x10001870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t286 + 0x10;
    // b398 @0x100018d0
    _cse102 = __entry_x25 + 0xe8;
    t297 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)(_cse102))) = t297 - 0x10;
    // b403 @0x10001920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t257 + 0x10;
    // b407 @0x10001960
    if ((t297 - 0x10) <= 0x10) {
      // b410 @0x10001990
      // b413 @0x100019c0
      // b415 @0x100019e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t151 - ((t151 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b417 @0x10001a00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t257 + 0x3;
      // b419 @0x10001a20
      goto L_0x100018f0;
    } else {
      // b411 @0x100019a0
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
    t177 = (*(uint8_t*)((uint8_t*)((t168 + 0x2))));
    // b178 @0x10000b10
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t182 + t132)))) = t169;
    // b190 @0x10000bd0
    (*(uint8_t*)((uint8_t*)((t182 + 0x1)))) = t174;
    // b203 @0x10000ca0
    t190 = (*(uint8_t*)((uint8_t*)((t168 + 0x3))));
    // b217 @0x10000d80
    (*(uint8_t*)((uint8_t*)((t182 + 0x2)))) = t177;
    // b228 @0x10000e30
    t201 = (*(uint8_t*)((uint8_t*)((t168 + 0x4))));
    // b241 @0x10000f00
    t205 = (*(uint8_t*)((uint8_t*)((t168 + 0x5))));
    // b253 @0x10000fc0
    (*(uint8_t*)((uint8_t*)((t182 + 0x3)))) = t190;
    // b264 @0x10001070
    t230 = (*(uint8_t*)((uint8_t*)((t168 + 0x6))));
    // b275 @0x10001120
    (*(uint8_t*)((uint8_t*)((t182 + 0x4)))) = t201;
    (*(uint8_t*)((uint8_t*)((t182 + 0x5)))) = t205;
    // b286 @0x100011d0
    t241 = (*(uint8_t*)((uint8_t*)((t168 + 0x7))));
    // b294 @0x10001250
    (*(uint8_t*)((uint8_t*)((t182 + 0x6)))) = t230;
    // b302 @0x100012d0
    t260 = (*(uint8_t*)((uint8_t*)((t168 + 0x8))));
    // b311 @0x10001360
    t262 = (*(uint8_t*)((uint8_t*)((t168 + 0x9))));
    // b320 @0x100013f0
    (*(uint8_t*)((uint8_t*)((t182 + 0x7)))) = t241;
    // b327 @0x10001460
    t285 = (*(uint8_t*)((uint8_t*)((t168 + 0xa))));
    // b333 @0x100014c0
    (*(uint8_t*)((uint8_t*)((t182 + 0x8)))) = t260;
    (*(uint8_t*)((uint8_t*)((t182 + 0x9)))) = t262;
    // b339 @0x10001520
    t287 = (*(uint8_t*)((uint8_t*)((t168 + 0xb))));
    // b346 @0x10001590
    (*(uint8_t*)((uint8_t*)((t182 + 0xa)))) = t285;
    // b352 @0x100015f0
    t290 = (*(uint8_t*)((uint8_t*)((t168 + 0xc))));
    // b357 @0x10001640
    t292 = (*(uint8_t*)((uint8_t*)((t168 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t292;
    // b362 @0x10001690
    (*(uint8_t*)((uint8_t*)((t182 + 0xb)))) = t287;
    // b368 @0x100016f0
    t294 = (*(uint8_t*)((uint8_t*)((t168 + 0xe))));
    // b374 @0x10001750
    (*(uint8_t*)((uint8_t*)((t182 + 0xc)))) = t290;
    (*(uint8_t*)((uint8_t*)((t182 + 0xd)))) = t292;
    // b379 @0x100017a0
    t296 = (*(uint8_t*)((uint8_t*)((t168 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t296;
    // b385 @0x10001800
    (*(uint8_t*)((uint8_t*)((t182 + 0xe)))) = t294;
    // b390 @0x10001850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x10;
    // b396 @0x100018b0
    // b401 @0x10001900
    (*(uint8_t*)((uint8_t*)((t182 + 0xf)))) = t296;
    // b405 @0x10001940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t182 + 0x10);
    t16 = t296;
  } else {
    // b134 @0x10000850
  }
  // b144 @0x100008f0
  // b154 @0x10000990
  if ((t156 & 0x8) != 0x0) {
    // b166 @0x10000a50
    // b179 @0x10000b20
    t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t184 = (*(uint8_t*)((uint8_t*)((t183 + t132))));
    // b191 @0x10000be0
    t187 = (*(uint8_t*)((uint8_t*)((t183 + 0x1))));
    // b204 @0x10000cb0
    t191 = (*(uint8_t*)((uint8_t*)((t183 + 0x2))));
    // b218 @0x10000d90
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t196 + t132)))) = t184;
    // b229 @0x10000e40
    (*(uint8_t*)((uint8_t*)((t196 + 0x1)))) = t187;
    // b242 @0x10000f10
    t206 = (*(uint8_t*)((uint8_t*)((t183 + 0x3))));
    // b254 @0x10000fd0
    (*(uint8_t*)((uint8_t*)((t196 + 0x2)))) = t191;
    // b265 @0x10001080
    t231 = (*(uint8_t*)((uint8_t*)((t183 + 0x4))));
    // b276 @0x10001130
    t235 = (*(uint8_t*)((uint8_t*)((t183 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t235;
    // b287 @0x100011e0
    (*(uint8_t*)((uint8_t*)((t196 + 0x3)))) = t206;
    // b295 @0x10001260
    t255 = (*(uint8_t*)((uint8_t*)((t183 + 0x6))));
    // b303 @0x100012e0
    (*(uint8_t*)((uint8_t*)((t196 + 0x4)))) = t231;
    (*(uint8_t*)((uint8_t*)((t196 + 0x5)))) = t235;
    // b312 @0x10001370
    t263 = (*(uint8_t*)((uint8_t*)((t183 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t263;
    // b321 @0x10001400
    (*(uint8_t*)((uint8_t*)((t196 + 0x6)))) = t255;
    // b328 @0x10001470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x8;
    // b334 @0x100014d0
    // b340 @0x10001530
    (*(uint8_t*)((uint8_t*)((t196 + 0x7)))) = t263;
    // b347 @0x100015a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t196 + 0x8);
    t16 = t263;
  } else {
    // b167 @0x10000a60
  }
  // b180 @0x10000b30
  // b192 @0x10000bf0
  if ((t156 & 0x4) != 0x0) {
    // b205 @0x10000cc0
    // b219 @0x10000da0
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t198 = (*(uint8_t*)((uint8_t*)((t197 + t132))));
    // b230 @0x10000e50
    t202 = (*(uint8_t*)((uint8_t*)((t197 + 0x1))));
    // b243 @0x10000f20
    t207 = (*(uint8_t*)((uint8_t*)((t197 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
    // b255 @0x10000fe0
    t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t223 + t132)))) = t198;
    // b266 @0x10001090
    (*(uint8_t*)((uint8_t*)((t223 + 0x1)))) = t202;
    // b277 @0x10001140
    t236 = (*(uint8_t*)((uint8_t*)((t197 + 0x3))));
    // b288 @0x100011f0
    (*(uint8_t*)((uint8_t*)((t223 + 0x2)))) = t207;
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 + 0x4;
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t223 + 0x4;
    // b313 @0x10001380
    (*(uint8_t*)((uint8_t*)((t223 + 0x3)))) = t236;
    // b322 @0x10001410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t223 + 0x4);
    t16 = t236;
  } else {
    // b206 @0x10000cd0
  }
  // b220 @0x10000db0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156 & 0x2;
  // b231 @0x10000e60
  if ((t156 & 0x2) != 0x0) {
    // b244 @0x10000f30
    // b256 @0x10000ff0
    t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t225 = (*(uint8_t*)((uint8_t*)((t224 + t132))));
    // b267 @0x100010a0
    t232 = (*(uint8_t*)((uint8_t*)((t224 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t232;
    // b278 @0x10001150
    t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t237 + t132)))) = t225;
    // b289 @0x10001200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t224 + 0x2;
    // b297 @0x10001280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t237 + 0x2;
    // b305 @0x10001300
    (*(uint8_t*)((uint8_t*)((t237 + 0x1)))) = t232;
    // b314 @0x10001390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t237 + 0x2);
    t16 = t232;
  } else {
    // b245 @0x10000f40
  }
  // b257 @0x10001000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t156 & 0x1;
  // b268 @0x100010b0
  if ((t156 & 0x1) == 0x0) {
    goto L_0x10001170;
  }
  // b279 @0x10001160
  t21 = 0x1e5;
L_0x10001030:
  // b260 @0x10001030
  _cse103 = __entry_x25 + 0xc8;
  t226 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse103))) + t132))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t226;
  // b271 @0x100010e0
  t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t233 + t132)))) = t226;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t16 = 0xc8;
  t17 = t233;
  t18 = 0x19;
  t19 = 0x273;
  t20 = 0x1b;
  goto L_0x10000f80;
L_0x10001170:
  // b280 @0x10001170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t17 = 0x4;
  t18 = 0x1a;
  t19 = 0x1a;
  t20 = 0x1;
  t21 = 0x292;
L_0x10000f80:
  // b249 @0x10000f80
  _cse104 = __entry_x25 + 0xf0;
  t208 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xc8;
  t209 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t209;
  _cse106 = __entry_x25 + 0xd8;
  t210 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t210;
  _cse108 = __entry_x25 + 0xe8;
  t211 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t211;
  _cse110 = __entry_x25 + 0xf8;
  t212 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t212;
  t213 = (*(uint64_t*)((uint64_t*)((t208 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t208)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t213;
  t214 = (*(uint64_t*)((uint64_t*)((t208 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((t208 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t208 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((t208 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t208 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t208 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t208 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t208 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t208 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t208 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t220;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t208;
  t221 = sub_16e25c(__entry_x27, t16, 0x0, t17, t18, t19, t20, t21);
  _cse111 = t212 + 0x10;
  t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2113 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2111)), const:i64(0x3)), const:i64(0x63000000))");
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
    // b195 @0x10000c20
    _cse112 = __entry_x25 + 0xd0;
    t188 = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)(_cse112))) = t188 - 0x10;
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t170 + 0x10;
    // b222 @0x10000dd0
    if ((t188 - 0x10) <= 0xf) {
      // b233 @0x10000e80
      t16 = 0x17d424;
      goto L_0x10000730;
    } else {
      // b234 @0x10000e90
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
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t175 + t132)))) = t167;
    // b172 @0x10000ab0
    (*(uint32_t*)((uint32_t*)((t175 + 0x4)))) = t171;
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 + 0x8;
    // b196 @0x10000c30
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
    t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t179 = (*(uint32_t*)((uint32_t*)((t178 + t132))));
    // b185 @0x10000b80
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t185 + t132)))) = t179;
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185 + 0x4;
    // b211 @0x10000d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178 + 0x4;
    t16 = t179;
  } else {
    // b160 @0x100009f0
  }
  // b174 @0x10000ad0
  // b186 @0x10000b90
  if ((t155 & 0x2) != 0x0) {
    // b198 @0x10000c50
    // b212 @0x10000d30
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t193 = (*(uint8_t*)((uint8_t*)((t192 + t132))));
    // b223 @0x10000de0
    t199 = (*(uint8_t*)((uint8_t*)((t192 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t199;
    // b235 @0x10000ea0
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t203 + t132)))) = t193;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x2;
    // b259 @0x10001020
    // b270 @0x100010d0
    (*(uint8_t*)((uint8_t*)((t203 + 0x1)))) = t199;
    // b282 @0x10001190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 | (t203 + 0x2);
    t16 = t199;
  } else {
    // b199 @0x10000c60
  }
  // b213 @0x10000d40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155 & 0x1;
  // b224 @0x10000df0
  if ((t155 & 0x1) == 0x0) {
    // b237 @0x10000ec0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t17 = 0xd6;
    t18 = 0x1c;
    t19 = 0x1a;
    t20 = 0x1;
    t21 = 0x292;
    goto L_0x10000f80;
  }
  // b236 @0x10000eb0
  // b248 @0x10000f70
  t21 = 0xe;
  goto L_0x10001030;
L_0x10000530:
  // b84 @0x10000530
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x1b;
  t13 = t117;
  t14 = 0x14;
  t15 = 0x179b24;
L_0x10000570:
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054a80;
  // b93 @0x100005c0
  _cse113 = __entry_x25 + 0xf0;
  t136 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xc8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t137;
  _cse115 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
  _cse116 = __entry_x25 + 0xe8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138;
  _cse117 = __entry_x25 + 0xf8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse117)));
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
  (*(uint64_t*)((uint64_t*)(_cse114))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t136 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t136 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t136 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t136 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t136 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t136;
  t148 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t117, t15);
  _cse118 = t139 + 0x10;
  t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1120 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1118)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001320:
  // b307 @0x10001320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x0;
  t24 = 0x3f;
  t25 = 0x0; /* t25: never set up on this edge */
  t26 = 0x1a;
  t27 = 0x0; /* t27: never set up on this edge */
  t28 = 0x181aa8;
L_0x100013b0:
  // b316 @0x100013b0
  _cse119 = __entry_x25 + 0xf0;
  t267 = (*(uint64_t*)((uint64_t*)(_cse119)));
  _cse120 = __entry_x25 + 0xc8;
  t268 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t268;
  _cse122 = __entry_x25 + 0xd8;
  t269 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t269;
  _cse124 = __entry_x25 + 0xe8;
  t270 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t270;
  _cse126 = __entry_x25 + 0xf8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t271;
  t272 = (*(uint64_t*)((uint64_t*)((t267 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t267)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t272;
  t273 = (*(uint64_t*)((uint64_t*)((t267 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t267 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t273;
  t274 = (*(uint64_t*)((uint64_t*)((t267 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t267 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((t267 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t267 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t275;
  t276 = (*(uint64_t*)((uint64_t*)((t267 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t267 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t267 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t267 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t267 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t267 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t267 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t267 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t279;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t267;
  t280 = sub_16e25c(__entry_x27, t22, t23, t24, t25, t26, t27, t28);
  _cse127 = t271 + 0x10;
  t281 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse127)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse127;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2791 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2789)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001bb0:
    // b444 @0x10001bb0
    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse128 = (uint64_t)((uint32_t)(((t266 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t298 + t265)))) = (_cse128 << 0x20) | _cse128;
    // b445 @0x10001bc0
    _cse131 = (uint64_t)((uint32_t)(((t266 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse130 = _cse131 << 0x20;
    _cse129 = _cse130 | _cse131;
    (*(uint64_t*)((uint64_t*)((t298 + 0x8)))) = _cse129;
    (*(uint64_t*)((uint64_t*)((t298 + 0x10)))) = _cse129;
    (*(uint64_t*)((uint64_t*)((t298 + 0x18)))) = _cse129;
    // b446 @0x10001bd0
    _cse132 = __entry_x25 + 0xd0;
    t299 = (*(uint64_t*)((uint64_t*)(_cse132)));
    (*(uint64_t*)((uint64_t*)(_cse132))) = t299 - 0x20;
    // b447 @0x10001be0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t298 + 0x20;
    // b448 @0x10001bf0
    if ((t299 - 0x20) <= 0x1f) {
      // b449 @0x10001c00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t22 = 0x18;
      t23 = 0x1b;
      t24 = t298;
      t25 = 0x20;
      t26 = 0x1f;
      t27 = 0x1b;
      t28 = 0x296;
      goto L_0x100013b0;
    } else {
      // b450 @0x10001c10
      continue;
    }
  }
}
