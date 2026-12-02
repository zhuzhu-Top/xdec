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
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t16, t17, t20, t21, t22, t23, t24, t25, t26, t27;
  uint64_t t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t118, t119, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t141, t143, t144, t145, t146, t147, t148, t149, t150, t151, t152;
  uint64_t t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163, t165;
  uint64_t t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176, t177;
  uint64_t t178, t179, t180, t181, t182, t183, t184, t185, t186, t187, t188, t189;
  uint64_t t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201;
  uint64_t t202, t203, t204, t205, t206, t207, t208, t209, t210, t212, t213, t214;
  uint64_t t215, t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226;
  uint64_t t227, t228, t229, t230, t231, t232, t234, t235, t236, t237, t238, t239;
  uint64_t t240, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t252;
  uint64_t t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264, t265;
  uint64_t t266, t267, t268, t269, t270, t271, t272, t273, t274, t275, t276, t277;
  uint64_t t278, t279, t280, t281, t282, t283, t284, t285, t286, t287, t288, t289;
  uint64_t t290, t291, t292, t293, t294, t295, t296, t298, t300, t301, t302, t303;
  uint64_t t304, t305, t306, t307, t308, t309, t310, t311, t312, t313, t314, t315;
  uint64_t t316, t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327;
  uint64_t t328, t329, t330, t331, t332, t334, t335, t336, t338, t339, t340, t341;
  uint64_t t342, t343, t344, t345, t346, t347, t348, t349, t351, t352, t353, t354;
  uint64_t t355, t356, t357, t358, t359, t360, t361, t362, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse108, _cse107, _cse109, _cse110, _cse111;
  uint64_t _cse112;
  uint16_t* t14, t15, t18, t19;
  uint8_t t99, t117, t142, t251, t253, t297, t299, t333;
  uint32_t t120, t140, t164, t211, t233, t337, t350;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0xe0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse1 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse3 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse5 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse7 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620371a0;
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x17724, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  // b7 @0x10000060
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((t33 + t35))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36;
  // b9 @0x10000080
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35 | t39;
  if (t36 == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037200;
  // b15 @0x100000e0
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x176fc, 0x1c, t35 | t39, 0x1a, 0x21b, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037220;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037220;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t44 != 0x0) {
    // b23 @0x10000160
    t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %302 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%300)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620372f0;
    t0 = 0x1c;
    t1 = t35 | t39;
    t2 = 0x1a;
    t3 = 0x0; /* t3: never set up on this edge */
    goto L_0x10000050;
  }
  // b22 @0x10000150
  // b25 @0x10000180
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t62 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t61))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037240;
  // b28 @0x100001b0
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t61 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t64 = sub_16e220(__entry_x27, 0x0, _cse9, t61, _cse9, t62, 0x62037220, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005410;
  // b31 @0x100001e0
  _cse10 = __entry_x25 + 0x70;
  t69 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t69 - 0xb0;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
  _cse11 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
  _cse13 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
  _cse15 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
  _cse17 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t80;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62037240;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b34 @0x10000210
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t99 = (*(uint8_t*)((uint8_t*)((t97 + t98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99;
  // b37 @0x10000240
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1505;
  // b40 @0x10000270
  if (t99 != 0x0) {
    // b43 @0x100002a0
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97 + 0x1;
    // b52 @0x10000330
    goto L_0x10000390;
  }
  goto L_0x100002b0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620372f0;
  t0 = 0x17;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
  t3 = 0x0;
L_0x10000050:
  // b6 @0x10000050
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x175f4, t0, t1, t2, t3, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t34;
  // b8 @0x10000070
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((t34 + t37))));
  // b10 @0x10000090
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40 | t38;
  if ((t40 | t38) != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037350;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037350;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x6, 0x19, t40 | t38, 0x19, 0x11, 0x1b);
    if (t42 == 0x0) {
      // b19 @0x10000120
      // b24 @0x10000170
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t60 == 0x0) {
        goto L_0x100001a0;
      }
      // b26 @0x10000190
      // b29 @0x100001c0
      t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 | t60;
      t66 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t65))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
      // b32 @0x100001f0
      if (t66 != 0x0) {
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620373c0;
        // b38 @0x10000250
        _cse20 = t65 | t60;
        _cse19 = t65 | _cse20;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
        t101 = sub_16e220(__entry_x27, 0x0, _cse19, t65, _cse19, 0x9, 0x0, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620373c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
        // b41 @0x10000280
        _cse21 = __entry_x25 + 0x70;
        t103 = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t103 - 0xc0;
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
        _cse22 = __entry_x25 + 0xc8;
        t108 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x48)))) = t108;
        _cse24 = __entry_x25 + 0xd8;
        t109 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x58)))) = t109;
        _cse26 = __entry_x25 + 0xe8;
        t110 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x68)))) = t110;
        _cse28 = __entry_x25 + 0xf8;
        t111 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t103 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t103 + 0x78)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t113;
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t114;
        (*(uint64_t*)((uint64_t*)(_cse29))) = t103;
        (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620373c0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b45 @0x100002c0
        t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse30 = __entry_x25 + 0xc0;
        t119 = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t118 | t119;
        (*(uint64_t*)((uint64_t*)(_cse30))) = 0x0;
        // b49 @0x10000300
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t121 == 0x0) {
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
          // b61 @0x100003c0
          _cse31 = __entry_x25 + 0xf0;
          t125 = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
          _cse32 = __entry_x25 + 0xd8;
          t126 = (*(uint64_t*)((uint64_t*)(_cse32)));
          _cse33 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
          _cse34 = __entry_x25 + 0xe8;
          t127 = (*(uint64_t*)((uint64_t*)(_cse34)));
          _cse35 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
          _cse36 = __entry_x25 + 0xf8;
          t128 = (*(uint64_t*)((uint64_t*)(_cse36)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
          t129 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
          t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
          t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
          t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
          t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
          t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t134;
          t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = t135;
          t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = t136;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t137 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, 0x292, 0x19, t118 | t119, t119);
          _cse37 = t128 + 0x10;
          t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%837)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620373e0;
          // b39 @0x10000260
          t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x1772c, 0x4, 0x0, 0x9, 0x0, t65 | t60);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t102;
          // b42 @0x10000290
          t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t117 = (*(uint8_t*)((uint8_t*)((t102 + t116))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t117;
          // b46 @0x100002d0
          if (t117 != 0x0) {
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620375f0;
            // b57 @0x10000380
            t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x17730, (uint64_t)(t117), 0x1a, 0x1e);
            // b63 @0x100003e0
            t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t140 = (*(uint32_t*)((uint32_t*)((t122 + t139))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t140;
            // b69 @0x10000440
            t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t139 | t145;
            // b76 @0x100004b0
            if (0x1 <= (int32_t)(t140)) {
              goto L_0x10000500;
            }
            // b82 @0x10000510
            t4 = t140;
            t5 = 0x18;
            t6 = 0x1;
            goto L_0x100001d0;
          }
          // b50 @0x10000310
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          // b62 @0x100003d0
          (*(uint8_t*)((uint8_t*)((t102 + t116)))) = 0x1;
          // b68 @0x10000430
          t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t144 - 0x28)))) = t116;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037460;
          // b75 @0x100004a0
          t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b22, 0x21b, 0x1a, 0x1, t144, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t163;
          // b80 @0x100004f0
          t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t165 - 0x20)))) = t163;
          t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((t165 - 0x18)))) = t166;
          (*(uint64_t*)((uint64_t*)((t165 - 0x10)))) = t166;
          // b86 @0x10000550
          (*(uint64_t*)((uint64_t*)((t165 - 0x8)))) = t166;
          // b92 @0x100005b0
          (*(uint32_t*)((uint32_t*)((t165 - 0x2c)))) = (uint32_t)(t166);
          // b99 @0x10000620
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          // b104 @0x10000670
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
          // b110 @0x100006d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
          // b122 @0x10000790
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t165 - 0x28;
          // b128 @0x100007f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t165 - 0x2c;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037530;
          // b132 @0x10000830
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037530;
          t229 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xd, 0x11, 0x18c870, t165, 0x1e);
          if (t229 != 0x0) {
            // b137 @0x10000880
            t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t229)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t229;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1588 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1586)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b136 @0x10000870
          // b141 @0x100008c0
          t233 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t233;
          // b145 @0x10000900
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          goto L_0x10000950;
        }
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c40;
        // b60 @0x100003b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, 0x292, 0x19, t118 | t119, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c60;
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036c60;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t143 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t143 != 0x0) {
          t14 = t143;
          goto L_0x10000490;
        }
        goto L_0x10000480;
      }
      goto L_0x10000230;
    }
    // b20 @0x10000130
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%205)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  // b17 @0x10000100
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b21 @0x10000140
  _cse38 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t43;
  _cse39 = t40 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse40 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse42 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  t57 = sub_16e25c(__entry_x27, 0x37, 0x0, 0x19, _cse39, 0x19, t43, 0x1b);
  _cse43 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %292 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%290)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
  // b27 @0x100001a0
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x33;
  t6 = 0x8;
L_0x100001d0:
  // b30 @0x100001d0
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b33 @0x10000200
  _cse44 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse46 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse47 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse49 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse49)));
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
  (*(uint64_t*)((uint64_t*)(_cse45))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e25c(__entry_x27, t4, 0x0, t5, /*undef*/0x0, t6, t68);
  _cse50 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %537 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%535)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000500:
  // b81 @0x10000500
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t145;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037660;
  // b93 @0x100005c0
  t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse51 = t139 | t168;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse51;
  t169 = sub_16e220(__entry_x27, 0x0, _cse51, t139, _cse51, 0x1, t145, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
L_0x10000630:
  // b100 @0x10000630
  _cse52 = __entry_x25 + 0x70;
  t172 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t172 - 0xc0;
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t172))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x18)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x28)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t172 + 0x38)))) = t176;
  _cse53 = __entry_x25 + 0xc8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t172 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t172 + 0x48)))) = t177;
  _cse55 = __entry_x25 + 0xd8;
  t178 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t172 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t172 + 0x58)))) = t178;
  _cse57 = __entry_x25 + 0xe8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t172 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t172 + 0x68)))) = t179;
  _cse59 = __entry_x25 + 0xf8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t172 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t172 + 0x78)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t183;
  (*(uint64_t*)((uint64_t*)(_cse60))) = t172;
  (*(uint64_t*)((uint64_t*)(_cse59))) = 0x62037660;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t184 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b105 @0x10000680
  t188 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse61 = __entry_x25 + 0xc0;
  t189 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t188 | t189;
  (*(uint64_t*)((uint64_t*)(_cse61))) = 0x0;
  // b111 @0x100006e0
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t192 != 0x0) {
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c40;
    // b123 @0x100007a0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, 0x292, 0x19, t188 | t189, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t195;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c60;
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036c60;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t228 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t228 == 0x0) {
      goto L_0x10000480;
    } else {
      t14 = t228;
    }
    goto L_0x10000490;
  }
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b124 @0x100007b0
  _cse62 = __entry_x25 + 0xf0;
  t196 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t192;
  _cse63 = __entry_x25 + 0xd8;
  t197 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t197;
  _cse65 = __entry_x25 + 0xe8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t198;
  _cse67 = __entry_x25 + 0xf8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t196 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t196)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t196 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t196 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t196 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t196 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t196 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t196 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t196 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t196 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t196 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t196 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t207;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t196;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t208 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, 0x292, 0x19, t188 | t189, t189);
  _cse68 = t199 + 0x10;
  t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1442 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1440)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000950:
  // b150 @0x10000950
  if (t233 == 0x0) {
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t16 = 0x8;
    t17 = 0x1c;
  } else {
    t16 = 0x1a2;
    t17 = 0x0;
  }
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037580;
  // b158 @0x100009d0
  t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x17730, t16, 0x0, t17, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t257;
  // b162 @0x10000a10
  t258 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t257 + t258)))) = (uint32_t)(t259);
  // b166 @0x10000a50
  t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t258 | t262;
  // b170 @0x10000a90
  if (0x1 > (int32_t)((uint32_t)(t259))) {
    goto L_0x10000af0;
  }
  // b175 @0x10000ae0
  // b179 @0x10000b20
  // b184 @0x10000b70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t258 | t262;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037660;
  // b188 @0x10000bb0
  t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse69 = t258 | t301;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse69;
  t302 = sub_16e220(__entry_x27, 0x0, _cse69, t258, _cse69, 0x1, t262, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
  goto L_0x10000630;
L_0x10000af0:
  // b176 @0x10000af0
  // b180 @0x10000b30
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b185 @0x10000b80
  _cse70 = __entry_x25 + 0xf0;
  t282 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = t258 | t262;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t258 | _cse71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t262;
  _cse72 = __entry_x25 + 0xd8;
  t283 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t283;
  _cse73 = __entry_x25 + 0xe8;
  t284 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t259;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t284;
  _cse74 = __entry_x25 + 0xf8;
  t285 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t282 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t282)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t282 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t282 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t282 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t282 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t282 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t291;
  t292 = (*(uint64_t*)((uint64_t*)((t282 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t282 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t282 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t282 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t293;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t282;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t294 = sub_16e25c(__entry_x27, t259, 0x0, 0x1c, /*undef*/0x0, 0x1, _cse71, 0x0);
  _cse75 = t285 + 0x10;
  t295 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2165 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2163)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t14))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t14;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1004 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1002)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  // b79 @0x100004e0
  t164 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t164;
  // b85 @0x10000540
  if (0x1 <= (int32_t)(t164)) {
    // b90 @0x10000590
    // b97 @0x10000600
    t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t170;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cb0;
    // b102 @0x10000650
    t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x17174, 0x21b, t170, 0x0, 0x240, 0x179b24);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t186;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cd0;
    // b107 @0x100006a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a0f, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t190;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d10;
    // b126 @0x100007d0
    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x1716b, 0x1c, 0x206, 0x3);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t212;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x5f;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d40;
    // b135 @0x10000860
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x17114, /*undef*/0x0, /*undef*/0x0, 0x5f);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t230;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d60;
    // b140 @0x100008b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t232 = sub_16e2dc(__entry_x26, __entry_x27, 0x17188, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10)))) = t232;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
    // b149 @0x10000940
    // b153 @0x10000980
    t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t255 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t254))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t255;
    // b157 @0x100009c0
    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t256))) << 0x3;
    // b165 @0x10000a40
    t261 = (*(uint64_t*)((uint64_t*)((t255 + ((int64_t)((int32_t)((uint32_t)(t256))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t261;
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t261 + t254))));
    // b174 @0x10000ad0
    t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t254 | t278;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t254 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
    // b178 @0x10000b10
    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse76 = t254 | t279;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
    t280 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t254, t254 | t278, 0x0, _cse76);
    if (t280 == 0x0) {
      goto L_0x10000b50;
    } else {
      t18 = t280;
    }
    goto L_0x10000b60;
  }
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
  // b98 @0x10000610
  t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x18, 0x185, 0x1, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t187 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t187 == 0x0) {
    goto L_0x100006b0;
  } else {
    t15 = t187;
  }
  goto L_0x100006c0;
  while (true) {
L_0x10000b50:
    // b182 @0x10000b50
    // b187 @0x10000ba0
    t300 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t300))));
    // b190 @0x10000bd0
    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t304 = (*(uint64_t*)((uint64_t*)((t303 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t304;
    // b193 @0x10000c00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3))));
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t300 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t300 | t303;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f20;
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f20;
    t305 = sub_1618dc(__entry_x28, __entry_x27, t304 + t300, t304, 0x0, t300, t303);
    if (t305 == 0x0) {
      // b201 @0x10000c80
      // b205 @0x10000cc0
      if (0x10 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))))))) {
        // b206 @0x10000cd0
        // b208 @0x10000cf0
        t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        t308 = (*(uint64_t*)((uint64_t*)((t307 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t308;
        // b210 @0x10000d10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2))));
        // b212 @0x10000d30
        t312 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t312 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b214 @0x10000d50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t312 | t307;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f90;
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f90;
        t315 = sub_1618dc(__entry_x28, __entry_x27, t308 + t312, t308, 0x0, t312, t307, 0x17f670);
        if (t315 == 0x0) {
          // b219 @0x10000da0
          // b222 @0x10000dd0
          t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          t322 = (*(uint64_t*)((uint64_t*)((t321 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t322;
          // b224 @0x10000df0
          t323 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t323 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t323 | t321;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t323 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
          t324 = sub_1618dc(__entry_x28, __entry_x27, t322 + t323, t322, 0x0, t323, 0x0, 0x13);
          if (t324 == 0x0) {
            goto L_0x10000d60;
          } else {
            t19 = t324;
            goto L_0x10000d70;
          }
        }
        // b220 @0x10000db0
        t319 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t315)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t315;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2449)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b207 @0x10000ce0
      // b209 @0x10000d00
      t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t310 = (*(uint64_t*)((uint64_t*)((t309 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t310;
      // b211 @0x10000d20
      t311 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t311 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t311 | t309;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t311 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
      t313 = sub_1618dc(__entry_x28, __entry_x27, t310 + t311, t310, 0x0, t311, 0x0, 0x13);
      if (t313 != 0x0) {
        t19 = t313;
        goto L_0x10000d70;
      }
    } else {
      goto L_0x10000c90;
    }
L_0x10000d60:
    // b215 @0x10000d60
    // b218 @0x10000d90
    t316 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t316;
    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t318 = (*(uint64_t*)((uint64_t*)((t317 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t318;
    // b221 @0x10000dc0
    t320 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t316 + t320))));
    // b223 @0x10000de0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t316 + 0x8))));
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t320 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t320 | t317;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037040;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037040;
    t325 = sub_1618dc(__entry_x28, __entry_x27, t318 + t320, t318, 0x0, t320, t317, 0xa);
    if (t325 == 0x0) {
      // b229 @0x10000e40
      // b231 @0x10000e60
      t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t328 = (*(uint64_t*)((uint64_t*)((t327 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t328;
      // b232 @0x10000e70
      t329 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t329 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t329 | t327;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t329 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037080;
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037080;
      t330 = sub_1618dc(__entry_x28, __entry_x27, t328 + t329, t328, 0x0, t329, 0x0, 0x13);
      if (t330 == 0x0) {
        // b234 @0x10000e90
        // b236 @0x10000eb0
        t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        t333 = (*(uint8_t*)((uint8_t*)((t332 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t333;
        // b237 @0x10000ec0
        if (t333 == 0x0) {
          // b238 @0x10000ed0
          // b240 @0x10000ef0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t332 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620370d0;
          // b242 @0x10000f10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620370d0;
          t335 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x16, 0x2, 0x8, 0x17f670, 0x17661c);
          if (t335 == 0x0) {
            // b244 @0x10000f30
            // b247 @0x10000f60
            t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t340 = (*(uint64_t*)((uint64_t*)((t339 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t340;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10))));
            // b250 @0x10000f90
            t341 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t341 | t339;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t341 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t341 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037120;
            // b253 @0x10000fc0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037120;
            t345 = sub_1618dc(__entry_x28, __entry_x27, t340 + t341, t340, 0x0, t341, 0x0, 0x19);
            if (t345 == 0x0) {
              // b256 @0x10000ff0
              // b259 @0x10001020
              // b261 @0x10001040
              t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t350 = (*(uint32_t*)((uint32_t*)((t349 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t350;
              // b263 @0x10001060
              t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if ((int32_t)(t350) <= (int32_t)((uint32_t)(t351))) {
                // b265 @0x10001080
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
                // b268 @0x100010b0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t355 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, /*undef*/0x0, 0x10, 0x2);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t355;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
                // b270 @0x100010d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t358 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
                if (t358 == 0x0) {
                  goto L_0x100006b0;
                } else {
                  t15 = t358;
                  goto L_0x100006c0;
                }
              }
              // b266 @0x10001090
              // b269 @0x100010c0
              t356 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t357 = (*(uint64_t*)((uint64_t*)((t349 + t356))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t357;
              // b271 @0x100010e0
              // b272 @0x100010f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t351))) << 0x3;
              // b273 @0x10001100
              t359 = (*(uint64_t*)((uint64_t*)((t357 + ((int64_t)((int32_t)((uint32_t)(t351))) << 0x3)))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t359;
              // b274 @0x10001110
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t359 + t356))));
              // b275 @0x10001120
              t360 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t356 | t360;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t356 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t356 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
              // b276 @0x10001130
              t361 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              _cse77 = t356 | t361;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse77;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
              t362 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t356, t356 | t360, 0x0, _cse77);
              if (t362 == 0x0) {
                continue;
              } else {
                t18 = t362;
                goto L_0x10000b60;
              }
            }
            // b257 @0x10001000
            t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t345)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t345;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2794 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2792)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b245 @0x10000f40
          t338 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t335)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t335;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2679 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2677)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b239 @0x10000ee0
        // b241 @0x10000f00
        _cse78 = __entry_x25 + 0xd0;
        t334 = (*(uint64_t*)((uint64_t*)(_cse78)));
        (*(uint64_t*)((uint64_t*)(_cse78))) = t334 + 0x1;
        // b243 @0x10000f20
        t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t337 = (*(uint32_t*)((uint32_t*)((t336 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t337;
        // b246 @0x10000f50
        if ((int32_t)(t337) <= (int32_t)((uint32_t)((t334 + 0x1)))) {
          // b248 @0x10000f70
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
          // b251 @0x10000fa0
          t342 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, 0x17eac8, 0x10, 0x2);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t342;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
          // b254 @0x10000fd0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t346 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t346 == 0x0) {
            goto L_0x100006b0;
          } else {
            t15 = t346;
            goto L_0x100006c0;
          }
        }
        // b249 @0x10000f80
        // b252 @0x10000fb0
        t343 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t344 = (*(uint64_t*)((uint64_t*)((t336 + t343))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t344;
        // b255 @0x10000fe0
        // b258 @0x10001010
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)((t334 + 0x1)))) << 0x3;
        // b260 @0x10001030
        t348 = (*(uint64_t*)((uint64_t*)((t344 + ((int64_t)((int32_t)((uint32_t)((t334 + 0x1)))) << 0x3)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t348;
        // b262 @0x10001050
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t348 + t343))));
        // b264 @0x10001070
        t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t343 | t352;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t343 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t343 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
        // b267 @0x100010a0
        t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse79 = t343 | t353;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse79;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
        t354 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t343, t343 | t352, 0x0, _cse79);
        if (t354 == 0x0) {
          continue;
        } else {
          t18 = t354;
          goto L_0x10000b60;
        }
      }
      // b235 @0x10000ea0
      t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t330)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t330;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2630 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2628)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b230 @0x10000e50
    t326 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t325)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t325;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2562)), const:i64(0x3)), const:i64(0x63000000))");
  }
L_0x10000c90:
  // b202 @0x10000c90
  t306 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t305)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t305;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2305 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2303)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t19))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2411 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2409)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b60:
  // b183 @0x10000b60
  t281 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t18))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2069)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006c0:
  // b109 @0x100006c0
  t191 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t15))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t15;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1306 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1304)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006b0:
  // b108 @0x100006b0
  // b115 @0x10000720
  t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b127 @0x100007e0
  _cse80 = __entry_x25 + 0xf0;
  t213 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | t194;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t214;
  _cse82 = __entry_x25 + 0xd8;
  t215 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215;
  _cse84 = __entry_x25 + 0xe8;
  t216 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t216;
  _cse86 = __entry_x25 + 0xf8;
  t217 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t213 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t213)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t213 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t213 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t213 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t213 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t213 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t213 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t213 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t213 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t213 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t213 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t213 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t213;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t226 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x31);
  _cse87 = t217 + 0x10;
  t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1543 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1541)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
L_0x100002f0:
  // b48 @0x100002f0
  t120 = (*(uint32_t*)((uint32_t*)(((t98 | t100) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t120;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b59 @0x100003a0
  if (t120 != 0x0) {
    // b65 @0x10000400
    // b71 @0x10000460
    t147 = (*(uint64_t*)((uint64_t*)(((t98 | t100) + t98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t147;
    // b78 @0x100004d0
    // b84 @0x10000530
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b89 @0x10000580
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t120) - 0x1) & 0xffffffff) & t167)))) << 0x3;
    // b101 @0x10000640
    t185 = (*(uint64_t*)((uint64_t*)((t147 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t120) - 0x1) & 0xffffffff) & t167)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t185;
    // b106 @0x10000690
    if (t185 == 0x0) {
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
      t7 = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t120) - 0x1) & 0xffffffff) & t167)))) << 0x3;
      t8 = 0x0;
      t9 = 0x13;
      t10 = 0x1d;
      t11 = 0x1a;
      t12 = 0xe8;
      t13 = 0x1a;
      goto L_0x10000470;
    }
    // b112 @0x100006f0
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t147 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t120) - 0x1) & 0xffffffff) & t167)))) << 0x3);
    goto L_0x100007c0;
  }
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
  t7 = 0x249;
  t8 = 0x173;
  t9 = 0x1b;
  t10 = 0x0;
  t11 = 0x187594;
  t12 = 0xe8;
  t13 = 0x1d;
L_0x10000470:
  // b72 @0x10000470
  _cse88 = __entry_x25 + 0xf0;
  t148 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
  _cse89 = __entry_x25 + 0xd8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t149;
  _cse91 = __entry_x25 + 0xe8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t150;
  _cse93 = __entry_x25 + 0xf8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t148 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t148 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t148 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t148 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t148 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t148 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t148 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t148 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t148 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t148 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t148 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t148;
  t160 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11, t12, t13);
  _cse94 = t151 + 0x10;
  t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %994 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%992)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b64 @0x100003f0
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t142 = (*(uint8_t*)((uint8_t*)((t141 + t98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142;
    // b70 @0x10000450
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t146 * 0x21) ^ (t123 & 0xff)) & 0xffffffff;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t141 + 0x1;
    // b88 @0x10000570
    if (t142 == 0x0) {
      // b94 @0x100005d0
      goto L_0x100002f0;
    } else {
      // b95 @0x100005e0
      continue;
    }
  }
  while (true) {
L_0x100007c0:
    // b125 @0x100007c0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t211 = (*(uint32_t*)((uint32_t*)((t210 + t98))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t211;
    // b130 @0x10000810
    if (t211 == (uint32_t)(t167)) {
      goto L_0x10000840;
    } else {
      // b134 @0x10000850
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t210 + 0x10;
      // b143 @0x100008e0
      t235 = (*(uint64_t*)((uint64_t*)((t210 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t235;
      if (t235 != 0x0) {
        // b147 @0x10000920
        // b152 @0x10000970
        continue;
      } else {
        // b148 @0x10000930
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
        t7 = 0x1a;
        t8 = 0x0;
        t9 = 0x10;
        t10 = t210;
        t11 = t235;
        t12 = 0x1a;
        t13 = 0x1f1;
        goto L_0x10000470;
      }
    }
  }
L_0x10000840:
  // b133 @0x10000840
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t210 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005610;
  // b142 @0x100008d0
  _cse95 = t98 | t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse95;
  t234 = sub_16e220(__entry_x27, 0x0, _cse95, t98, _cse95, t210 + 0x18, 0x8, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005610;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b146 @0x10000910
  _cse96 = __entry_x25 + 0x70;
  t236 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t236 - 0x80;
  t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t236))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x8)))) = t237;
  t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x18)))) = t238;
  t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x28)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t236 + 0x38)))) = t240;
  _cse97 = __entry_x25 + 0xc8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x48)))) = t241;
  _cse99 = __entry_x25 + 0xd8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x58)))) = t242;
  _cse101 = __entry_x25 + 0xe8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x68)))) = t243;
  _cse103 = __entry_x25 + 0xf8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x78)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t247;
  (*(uint64_t*)((uint64_t*)(_cse104))) = t236;
  (*(uint64_t*)((uint64_t*)(_cse103))) = 0x62005610;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t248 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b151 @0x10000960
  t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t250 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t251 = (*(uint8_t*)((uint8_t*)((t249 + t250))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t253 = (*(uint8_t*)((uint8_t*)((t252 + t250))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t253;
  // b156 @0x100009b0
  if (t251 != 0x0) {
    // b159 @0x100009e0
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t253) & 0xff;
    // b167 @0x10000a60
    if ((uint32_t)(t251) != (uint32_t)(((uint64_t)(t253) & 0xff))) {
      // b172 @0x10000ab0
      goto L_0x10000a30;
    }
    // b171 @0x10000aa0
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t252 + 0x1;
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t249 + 0x1;
    goto L_0x10000b90;
  }
  // b160 @0x100009f0
L_0x10000a30:
  // b164 @0x10000a30
  t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b168 @0x10000a70
  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b173 @0x10000ac0
  _cse105 = __entry_x25 + 0xf0;
  t264 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc8;
  t265 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse108 = t260 & 0xff;
  _cse107 = t263 - _cse108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t265;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t263;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t260;
  _cse109 = __entry_x25 + 0xe8;
  t266 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t266;
  _cse111 = __entry_x25 + 0xf8;
  t267 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t264 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t264)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t264 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t264 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((t264 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t264 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t270;
  t271 = (*(uint64_t*)((uint64_t*)((t264 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t264 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t271;
  t272 = (*(uint64_t*)((uint64_t*)((t264 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t264 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t272;
  t273 = (*(uint64_t*)((uint64_t*)((t264 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t264 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t273;
  t274 = (*(uint64_t*)((uint64_t*)((t264 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t264 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((t264 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t264 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t275;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t264;
  t276 = sub_16e25c(__entry_x27, t260, _cse108, _cse107, 0xff, 0x18, 0x18, 0x187594);
  _cse112 = t267 + 0x10;
  t277 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1980 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1978)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b90:
    // b186 @0x10000b90
    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t297 = (*(uint8_t*)((uint8_t*)((t296 + t250))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t297;
    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t299 = (*(uint8_t*)((uint8_t*)((t298 + t250))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t299;
    // b189 @0x10000bc0
    if (t297 != 0x0) {
      // b191 @0x10000be0
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t298 + 0x1;
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t299) & 0xff;
      // b198 @0x10000c50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t296 + 0x1;
      // b200 @0x10000c70
      if ((uint32_t)(t297) != (uint32_t)(((uint64_t)(t299) & 0xff))) {
        // b203 @0x10000ca0
        goto L_0x10000a30;
      } else {
        // b204 @0x10000cb0
        continue;
      }
    } else {
      // b192 @0x10000bf0
      goto L_0x10000a30;
    }
  }
}
