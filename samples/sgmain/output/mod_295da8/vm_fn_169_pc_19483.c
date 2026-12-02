#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168;
  uint64_t t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180;
  uint64_t t181, t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192;
  uint64_t t193, t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204;
  uint64_t t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216;
  uint64_t t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227, t228;
  uint64_t t229, t230, t231, t232, t233, t234, t235, t236, t237, t238, t239, t240;
  uint64_t t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252;
  uint64_t t253, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264;
  uint64_t t265, t266, t267, t268, t269, t270, t271, t272, t273, t274, t275, t276;
  uint64_t t277, t278, t279, t280, t281, t282, t283, t284, t285, t286, t287, t288;
  uint64_t t289, t290, t291, t292, t293, t294, t295, t296, t297, t298, t299, t300;
  uint64_t t301, t302, t303, t304, t305, t306, t307, t308, t309, t310, t311, t312;
  uint64_t t313, t314, t315, t316, t317, t318, t319, t320, t321, t322, t323, t324;
  uint64_t t325, t326, t327, t328, t329, t330, t331, t332, t333, t334, t335, t336;
  uint64_t t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, t348;
  uint64_t t349, t350, t351, t352, t353, t354, t355, t356, t357, t358, t359, t360;
  uint64_t t361, t362, t363, t364, t365, t366, t367, t368, t369, t370, t371, t372;
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384;
  uint64_t t385, t386, t387, t388, t389, t390, t391, t392, t393, t394, t395, t396;
  uint64_t t397, t398, t399, t400, t401, t402, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse35, _cse34, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse106, _cse105, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125;
  uint64_t _cse126, _cse127, _cse128, _cse129, _cse130, _cse131;
  uint8_t t113;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0xd0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse1 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse3 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse5 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse7 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t31 | t32;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t33)) <= 0x1) {
    // b3 @0x10000020
    // b5 @0x10000040
    if ((uint32_t)(t33) == 0x0) {
      // b8 @0x10000070
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c5a0;
      // b12 @0x100000b0
      t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x415dd, 0x3a, 0x0, 0x17698c, t31 | t32, t32);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
      t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 | t36;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c5d0;
      // b17 @0x10000100
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t35 | t36, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c5d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
      goto L_0x10000160;
    }
    // b7 @0x10000060
    // b11 @0x100000a0
    if ((uint32_t)(t33) == 0x1) {
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c250;
      // b22 @0x10000150
      t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x40396, 0x3, 0x1, 0x17698c, t31 | t32, t32);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
      t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | t44;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c280;
      // b27 @0x100001a0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t43 | t44, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c280;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
      goto L_0x10000160;
    }
    // b15 @0x100000e0
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ccf0;
    t0 = 0x17e224;
    t1 = 0x173;
    t2 = 0x1;
    t3 = 0xab;
    goto L_0x10000190;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)(t33) == 0x2) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  if ((uint32_t)(t33) != 0x3) {
    // b18 @0x10000110
    // b24 @0x10000170
    if ((uint32_t)(t33) == 0x5) {
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c420;
      // b34 @0x10000210
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x41226, 0x3, 0x5, 0x17698c, t31 | t32, t32);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c450;
      // b37 @0x10000240
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t79 | t80, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c450;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
      goto L_0x10000160;
    }
    goto L_0x100001c0;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c980;
  // b25 @0x10000180
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d7bc, 0x5b, 0x3, 0x17698c, t31 | t32, t32);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c9b0;
  // b31 @0x100001e0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t59 | t60, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c9b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
  goto L_0x10000160;
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b14 @0x100000d0
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x411ef, 0x3a, 0x2, 0x17698c, t31 | t32, t32);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c780;
  // b20 @0x10000130
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t38 | t39, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c780;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
L_0x10000160:
  // b23 @0x10000160
  _cse10 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0xc0;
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
  _cse11 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse13 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse15 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse17 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b28 @0x100001b0
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = __entry_x25 + 0xc0;
  t76 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 | t76;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
  // b32 @0x100001f0
  if ((t75 | t76) != 0x0) {
    // b35 @0x10000220
    // b38 @0x10000250
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x10000270;
    }
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t4 = 0x23;
    t5 = 0x19;
    t6 = 0x292;
    goto L_0x10000260;
  }
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t4 = 0x25;
  t5 = 0x1a;
  t6 = t76;
L_0x10000260:
  // b39 @0x10000260
  _cse20 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse22 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = t75 | t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse24 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse26 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse26)));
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
  (*(uint64_t*)((uint64_t*)(_cse21))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t4, 0x292, t5, _cse23, t6);
  _cse27 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%529)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ccf0;
  t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
  t2 = 0x5;
  t3 = 0x8e;
L_0x10000190:
  // b26 @0x10000190
  _cse28 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse29 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31 | t32;
  _cse32 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t72 = sub_16e25c(__entry_x27, t0, 0xe, t1, t2, t31, t3, t32);
  _cse33 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %382 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%380)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b42 @0x10000290
  _cse35 = t75 | t76;
  _cse34 = t75 | _cse35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
  t97 = sub_16e220(__entry_x27, 0x0, _cse34, t75, _cse34, 0x19, _cse35, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b43 @0x100002a0
  _cse36 = __entry_x25 + 0x70;
  t98 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t98 - 0xd0;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
  _cse37 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
  _cse39 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
  _cse41 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
  _cse43 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b44 @0x100002b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111;
  // b45 @0x100002c0
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint8_t*)((uint8_t*)((t111 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b46 @0x100002d0
  if (t113 == 0x0) {
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b49 @0x10000300
    t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t113), 0x19, 0x1e7, 0x17a1f4, t112);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114;
    // b51 @0x10000320
    t116 = (*(uint64_t*)((uint64_t*)((t114 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
    // b53 @0x10000340
    if (t116 == 0x0) {
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b56 @0x10000370
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133 | t134;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b58 @0x10000390
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t133 | t134, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100003b0;
    }
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b57 @0x10000380
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t116);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
    // b59 @0x100003a0
    t137 = (*(uint64_t*)((uint64_t*)((t135 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
    // b61 @0x100003c0
    if (t137 != 0x0) {
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b67 @0x10000420
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t137);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t157;
      // b70 @0x10000450
      t159 = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159;
      // b73 @0x10000480
      if (t159 != 0x0) {
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b81 @0x10000500
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t159);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t177;
        // b84 @0x10000530
        t180 = (*(uint64_t*)((uint64_t*)((t177 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180;
        // b86 @0x10000550
        if (t180 != 0x0) {
          // b89 @0x10000580
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b92 @0x100005b0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t180);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t187;
          // b96 @0x100005f0
          t191 = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191;
          // b97 @0x10000600
          if (t191 != 0x0) {
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b101 @0x10000640
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t191);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t195;
            // b103 @0x10000660
            t197 = (*(uint64_t*)((uint64_t*)((t195 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197;
            // b104 @0x10000670
            if (t197 != 0x0) {
              // b106 @0x10000690
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b108 @0x100006b0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t197);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t201;
              // b110 @0x100006d0
              t203 = (*(uint64_t*)((uint64_t*)((t201 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
              // b111 @0x100006e0
              if (t203 != 0x0) {
                // b113 @0x10000700
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b115 @0x10000720
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t203);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t207;
                // b117 @0x10000740
                t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t210 = (*(uint64_t*)((uint64_t*)((t207 + t209))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t210;
                // b118 @0x10000750
                if (t210 != 0x0) {
                  // b120 @0x10000770
                  // b122 @0x10000790
                  t214 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t209))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t214;
                  // b124 @0x100007b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t209;
                  // b125 @0x100007c0
                  if (t214 != 0x0) {
                    // b126 @0x100007d0
                    // b128 @0x100007f0
                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t209))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
                    // b129 @0x10000800
                    if (t216 != 0x0) {
                      // b130 @0x10000810
                      // b132 @0x10000830
                      t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t209))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
                      // b133 @0x10000840
                      if (t217 != 0x0) {
                        // b134 @0x10000850
                        // b136 @0x10000870
                        t218 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t209))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t218;
                        // b137 @0x10000880
                        if (t218 != 0x0) {
                          // b138 @0x10000890
                          // b140 @0x100008b0
                          t219 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t209))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                          // b141 @0x100008c0
                          if (t219 != 0x0) {
                            // b142 @0x100008d0
                            // b144 @0x100008f0
                            t220 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t209))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
                            // b145 @0x10000900
                            if (t220 != 0x0) {
                              // b146 @0x10000910
                              // b148 @0x10000930
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b149 @0x10000940
                                // b151 @0x10000960
                                if (t210 != 0x0) {
                                  // b152 @0x10000970
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b154 @0x10000990
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t209, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t221;
                                  // b155 @0x100009a0
                                  t222 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t223 = (*(uint64_t*)((uint64_t*)((t221 + t222))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t223;
                                  // b156 @0x100009b0
                                  if (t223 == 0x0) {
                                    // b157 @0x100009c0
                                    // b159 @0x100009e0
                                    t224 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t222))));
                                    // b161 @0x10000a00
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b163 @0x10000a20
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t228 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t228;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b165 @0x10000a40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b168 @0x10000a70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t230;
                                    t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t231 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b171 @0x10000aa0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse45 = __entry_x25 + 0x10;
                                    t234 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t231, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t231, 0xb, 0x8);
                                    if (t234 == 0x0) {
                                      // b174 @0x10000ad0
                                      _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t238 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1677 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1675)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b175 @0x10000ae0
                                    t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t234)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t234;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1685 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1683)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009d0:
                                    // b158 @0x100009d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b160 @0x100009f0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t223);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t225;
                                    // b162 @0x10000a10
                                    t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t227 = (*(uint64_t*)((uint64_t*)((t225 + t226))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t227;
                                    // b164 @0x10000a30
                                    if (t227 != 0x0) {
                                      goto L_0x10000a60;
                                    }
                                    // b166 @0x10000a50
                                    // b169 @0x10000a80
                                    t232 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t226))));
                                    // b172 @0x10000ab0
                                    t235 = (*(uint64_t*)((uint64_t*)((t232 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t226))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b176 @0x10000af0
                                    t240 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t232, 0x2, t235);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t240;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b178 @0x10000b10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b181 @0x10000b40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t242;
                                    t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b184 @0x10000b70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse47 = __entry_x25 + 0x10;
                                    t246 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t243, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t243, 0xb, 0x8);
                                    if (t246 == 0x0) {
                                      // b187 @0x10000ba0
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1792 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1790)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b188 @0x10000bb0
                                    t251 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t246)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t246;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1800 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1798)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a60:
                                    // b167 @0x10000a60
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b170 @0x10000a90
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t227);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t233;
                                    // b173 @0x10000ac0
                                    t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t237 = (*(uint64_t*)((uint64_t*)((t233 + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t237;
                                    // b177 @0x10000b00
                                    if (t237 != 0x0) {
                                      goto L_0x10000b30;
                                    }
                                    // b179 @0x10000b20
                                    // b182 @0x10000b50
                                    t244 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t236))));
                                    // b185 @0x10000b80
                                    t247 = (*(uint64_t*)((uint64_t*)((t244 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t247;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b189 @0x10000bc0
                                    t252 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t244, 0x2, t247);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t252;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b191 @0x10000be0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t253;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b194 @0x10000c10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t254;
                                    t255 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t255 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b197 @0x10000c40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse49 = __entry_x25 + 0x10;
                                    t258 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t255, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t255, 0xb, 0x8);
                                    if (t258 == 0x0) {
                                      // b200 @0x10000c70
                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t262 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1905)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b201 @0x10000c80
                                    t263 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t258)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t258;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1913)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b30:
                                    // b180 @0x10000b30
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b183 @0x10000b60
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t237);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t245;
                                    // b186 @0x10000b90
                                    t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t249 = (*(uint64_t*)((uint64_t*)((t245 + t248))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t249;
                                    // b190 @0x10000bd0
                                    if (t249 != 0x0) {
                                      goto L_0x10000c00;
                                    }
                                    // b192 @0x10000bf0
                                    // b195 @0x10000c20
                                    t256 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t248))));
                                    // b198 @0x10000c50
                                    t259 = (*(uint64_t*)((uint64_t*)((t256 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t259;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t248))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b202 @0x10000c90
                                    t264 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t256, 0x2, t259);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t264;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b204 @0x10000cb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t265;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b207 @0x10000ce0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t266;
                                    t267 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t267 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse51 = __entry_x25 + 0x10;
                                    t270 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t267, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t267, 0xb, 0x8);
                                    if (t270 == 0x0) {
                                      // b213 @0x10000d40
                                      _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t274 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2022 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2020)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b214 @0x10000d50
                                    t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t270)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t270;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2030 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2028)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c00:
                                    // b193 @0x10000c00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b196 @0x10000c30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t249);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t257;
                                    // b199 @0x10000c60
                                    t260 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t261 = (*(uint64_t*)((uint64_t*)((t257 + t260))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t261;
                                    // b203 @0x10000ca0
                                    if (t261 != 0x0) {
                                      goto L_0x10000cd0;
                                    }
                                    // b205 @0x10000cc0
                                    // b208 @0x10000cf0
                                    t268 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t260))));
                                    // b211 @0x10000d20
                                    t271 = (*(uint64_t*)((uint64_t*)((t268 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t271;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t260))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b215 @0x10000d60
                                    t276 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t268, 0x2, t271);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t276;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b217 @0x10000d80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t277 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t277;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b220 @0x10000db0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t278;
                                    t279 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t279 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b223 @0x10000de0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse53 = __entry_x25 + 0x10;
                                    t282 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t279, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t279, 0xb, 0x8);
                                    if (t282 == 0x0) {
                                      // b226 @0x10000e10
                                      _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t284 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2120 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2118)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b227 @0x10000e20
                                    t285 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t282)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t282;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2128 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2126)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000cd0:
                                    // b206 @0x10000cd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b209 @0x10000d00
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t269 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t261);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t269;
                                    // b212 @0x10000d30
                                    t272 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t273 = (*(uint64_t*)((uint64_t*)((t269 + t272))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t273;
                                    // b216 @0x10000d70
                                    if (t273 != 0x0) {
                                      // b219 @0x10000da0
                                      // b222 @0x10000dd0
                                      t281 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t272))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t281;
                                      // b225 @0x10000e00
                                      if (t281 != 0x0) {
                                        // b229 @0x10000e40
                                        // b232 @0x10000e70
                                        t290 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t272))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t290;
                                        // b234 @0x10000e90
                                        if (t290 == 0x0) {
                                          // b237 @0x10000ec0
                                          t7 = 0x3;
                                          t8 = 0x1f9;
                                          goto L_0x10000310;
                                        }
                                        // b236 @0x10000eb0
                                        // b239 @0x10000ee0
                                        t307 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t272))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t307;
                                        // b242 @0x10000f10
                                        if (t307 != 0x0) {
                                          // b245 @0x10000f40
                                          // b249 @0x10000f80
                                          t323 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t272))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t323;
                                          // b251 @0x10000fa0
                                          if (t323 != 0x0) {
                                            // b254 @0x10000fd0
                                            // b257 @0x10001000
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b260 @0x10001030
                                              // b263 @0x10001060
                                              if (t273 != 0x0) {
                                                // b265 @0x10001080
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b268 @0x100010b0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t326 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t326;
                                                // b270 @0x100010d0
                                                t328 = (*(uint64_t*)((uint64_t*)((t326 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t328;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b272 @0x100010f0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t330 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t328);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t330;
                                                // b275 @0x10001120
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b277 @0x10001140
                                                  // b279 @0x10001160
                                                  t335 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t336 = (*(uint64_t*)((uint64_t*)((t330 + t335))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t336;
                                                  // b281 @0x10001180
                                                  if (t336 != 0x0) {
                                                    // b284 @0x100011b0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b287 @0x100011e0
                                                    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse55 = t335 | t355;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t356 = sub_16e220(__entry_x27, 0x0, _cse55, t335, _cse55, t336, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b290 @0x10001210
                                                    _cse56 = __entry_x25 + 0x70;
                                                    t363 = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t363 - 0xb0;
                                                    t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t363))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x8)))) = t364;
                                                    t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x18)))) = t365;
                                                    t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x28)))) = t366;
                                                    t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x38)))) = t367;
                                                    _cse57 = __entry_x25 + 0xc8;
                                                    t368 = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    _cse58 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x48)))) = t368;
                                                    _cse59 = __entry_x25 + 0xd8;
                                                    t369 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    _cse60 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x58)))) = t369;
                                                    _cse61 = __entry_x25 + 0xe8;
                                                    t370 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    _cse62 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x68)))) = t370;
                                                    _cse63 = __entry_x25 + 0xf8;
                                                    t371 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    _cse64 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x78)))) = t371;
                                                    t372 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = t372;
                                                    t373 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t373;
                                                    t374 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t374;
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = t363;
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t375 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b293 @0x10001240
                                                    t377 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b296 @0x10001270
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b299 @0x100012a0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t392 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t392;
                                                    t393 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t393 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b302 @0x100012d0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse65 = __entry_x25 + 0xc8;
                                                    t394 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse65))) + t393, (*(uint64_t*)((uint64_t*)(_cse65))), 0x0, t393, 0x6, 0x8);
                                                    if (t394 == 0x0) {
                                                      // b304 @0x100012f0
                                                      _cse66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t396 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3113 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3111)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b305 @0x10001300
                                                    t397 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t394)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t394;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3119)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011a0:
                                                    // b283 @0x100011a0
                                                    // b286 @0x100011d0
                                                    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t354 - 0x10)))) = t335;
                                                    (*(uint64_t*)((uint64_t*)((t354 - 0x18)))) = t335;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b289 @0x10001200
                                                    t360 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t354, 0x0, 0x17698c, t354);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t360;
                                                    t361 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t361 | t362;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b292 @0x10001230
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t376 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t361 | t362, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x100011c0:
                                                    // b285 @0x100011c0
                                                    _cse67 = __entry_x25 + 0x70;
                                                    t341 = (*(uint64_t*)((uint64_t*)(_cse67)));
                                                    (*(uint64_t*)((uint64_t*)(_cse67))) = t341 - 0xb0;
                                                    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t341))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x8)))) = t342;
                                                    t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x18)))) = t343;
                                                    t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x28)))) = t344;
                                                    t345 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x38)))) = t345;
                                                    _cse68 = __entry_x25 + 0xc8;
                                                    t346 = (*(uint64_t*)((uint64_t*)(_cse68)));
                                                    _cse69 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x48)))) = t346;
                                                    _cse70 = __entry_x25 + 0xd8;
                                                    t347 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    _cse71 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x58)))) = t347;
                                                    _cse72 = __entry_x25 + 0xe8;
                                                    t348 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    _cse73 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x68)))) = t348;
                                                    _cse74 = __entry_x25 + 0xf8;
                                                    t349 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x78)))) = t349;
                                                    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse68))) = t350;
                                                    t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t351;
                                                    t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t352;
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = t341;
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t353 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b288 @0x100011f0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t357 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse76 = __entry_x25 + 0xc8;
                                                    t358 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357 | t358;
                                                    t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t357 | t359;
                                                    // b291 @0x10001220
                                                    if ((t357 | t359) == 0x0) {
                                                      goto L_0x10001260;
                                                    }
                                                    // b294 @0x10001250
                                                    // b297 @0x10001280
                                                    if ((t357 | t358) != 0x0) {
                                                      // b300 @0x100012b0
                                                      // b303 @0x100012e0
                                                      t395 = (*(uint64_t*)((uint64_t*)(((t357 | t359) + t357))));
                                                      // b306 @0x10001310
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t395 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b307 @0x10001320
                                                      t398 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t357, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t398;
                                                      t399 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t399 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b308 @0x10001330
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse77 = __entry_x25 + 0xc0;
                                                      t400 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse77))) + t399, (*(uint64_t*)((uint64_t*)(_cse77))), 0x0, t399, 0x6, 0x8);
                                                      if (t400 == 0x0) {
                                                        // b309 @0x10001340
                                                        _cse78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t401 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3170 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3168)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b310 @0x10001350
                                                      t402 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t400)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t400;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3178 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3176)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100012c0:
                                                      // b301 @0x100012c0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t15 = 0x1d;
                                                      t16 = 0x9;
                                                      t17 = 0x237;
                                                      goto L_0x10001290;
                                                    }
                                                    goto L_0x100012c0;
                                                  }
                                                  goto L_0x100011a0;
                                                }
                                                // b276 @0x10001130
                                                // b278 @0x10001150
                                                t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t334 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t333 - 0x10)))) = t334;
                                                (*(uint64_t*)((uint64_t*)((t333 - 0x18)))) = t334;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b280 @0x10001170
                                                t337 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t333, 0x0, 0x17698c, t333);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t337;
                                                t338 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t338 | t339;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b282 @0x10001190
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t340 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t338 | t339, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x100011c0;
                                              }
                                              // b266 @0x10001090
                                              t7 = 0x2;
                                              t8 = 0x292;
                                              goto L_0x10000310;
                                            }
                                            // b261 @0x10001040
                                            t7 = 0x8;
                                            t8 = 0x292;
                                            goto L_0x10000310;
                                          }
                                          // b255 @0x10000fe0
                                          t7 = 0x3;
                                          t8 = 0x1f9;
                                          goto L_0x10000310;
                                        }
                                        // b246 @0x10000f50
                                        t7 = 0x3;
                                        t8 = 0x1f9;
                                        goto L_0x10000310;
                                      } else {
                                        // b230 @0x10000e50
                                        t7 = 0x3;
                                        t8 = 0x0; /* t8: never set up on this edge */
                                        goto L_0x10000310;
                                      }
                                    }
                                    // b218 @0x10000d90
                                    // b221 @0x10000dc0
                                    t280 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t272))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t280;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b224 @0x10000df0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t283 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t280);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t283;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b228 @0x10000e30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t286 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t286;
                                    t287 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t287 | t288;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b231 @0x10000e60
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t289 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t287 | t288, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b233 @0x10000e80
                                    _cse79 = __entry_x25 + 0x70;
                                    t291 = (*(uint64_t*)((uint64_t*)(_cse79)));
                                    (*(uint64_t*)((uint64_t*)(_cse79))) = t291 - 0xb0;
                                    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t291))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x8)))) = t292;
                                    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x18)))) = t293;
                                    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x28)))) = t294;
                                    t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x38)))) = t295;
                                    _cse80 = __entry_x25 + 0xc8;
                                    t296 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                    _cse81 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x48)))) = t296;
                                    _cse82 = __entry_x25 + 0xd8;
                                    t297 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    _cse83 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x58)))) = t297;
                                    _cse84 = __entry_x25 + 0xe8;
                                    t298 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    _cse85 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x68)))) = t298;
                                    _cse86 = __entry_x25 + 0xf8;
                                    t299 = (*(uint64_t*)((uint64_t*)(_cse86)));
                                    _cse87 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x78)))) = t299;
                                    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse80))) = t300;
                                    t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t301;
                                    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t302;
                                    (*(uint64_t*)((uint64_t*)(_cse87))) = t291;
                                    (*(uint64_t*)((uint64_t*)(_cse86))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t303 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b235 @0x10000ea0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t304 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse88 = __entry_x25 + 0xd0;
                                    t305 = (*(uint64_t*)((uint64_t*)(_cse88)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304 | t305;
                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse88))) = t304 | t306;
                                    // b238 @0x10000ed0
                                    if ((t304 | t306) != 0x0) {
                                      // b240 @0x10000ef0
                                      // b243 @0x10000f20
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b247 @0x10000f60
                                        // b250 @0x10000f90
                                        if ((t304 | t305) != 0x0) {
                                          // b252 @0x10000fb0
                                          // b256 @0x10000ff0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b258 @0x10001010
                                            // b262 @0x10001050
                                            t324 = (*(uint64_t*)((uint64_t*)(((t304 | t306) + t304))));
                                            // b264 @0x10001070
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b267 @0x100010a0
                                            t325 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t304, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t325;
                                            // b269 @0x100010c0
                                            t327 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b271 @0x100010e0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse89 = __entry_x25 + 0xc0;
                                            t329 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse89))) + t327, (*(uint64_t*)((uint64_t*)(_cse89))), 0x0, t327, 0x0, 0x1a);
                                            if (t329 == 0x0) {
                                              // b273 @0x10001100
                                              _cse90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2594 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2592)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b274 @0x10001110
                                            t332 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t329)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t329;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2600)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001020:
                                            // b259 @0x10001020
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t12 = 0x36;
                                            t13 = 0x1b;
                                            t14 = 0x237;
                                            goto L_0x10000f30;
                                          }
                                          goto L_0x10001020;
                                        }
                                        // b253 @0x10000fc0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t12 = 0x39;
                                        t13 = 0xa;
                                        t14 = 0x237;
                                        goto L_0x10000f30;
                                      }
                                      // b248 @0x10000f70
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t12 = 0x3c;
                                      t13 = 0x19;
                                      t14 = 0x237;
                                      goto L_0x10000f30;
                                    }
                                    goto L_0x10000f00;
                                  }
                                  goto L_0x100009d0;
                                }
                                // b153 @0x10000980
                                t7 = 0x8;
                                t8 = 0x292;
                                goto L_0x10000310;
                              }
                              // b150 @0x10000950
                              t7 = 0x19;
                              t8 = 0x292;
                              goto L_0x10000310;
                            }
                            // b147 @0x10000920
                            t7 = 0x2;
                            t8 = 0x1f9;
                            goto L_0x10000310;
                          }
                          // b143 @0x100008e0
                          t7 = 0x2;
                          t8 = 0x1f9;
                          goto L_0x10000310;
                        }
                        // b139 @0x100008a0
                        t7 = 0x2;
                        t8 = 0x1f9;
                        goto L_0x10000310;
                      }
                      // b135 @0x10000860
                      t7 = 0x2;
                      t8 = 0x1f9;
                      goto L_0x10000310;
                    }
                    // b131 @0x10000820
                    t7 = 0x2;
                    t8 = 0x1f9;
                    goto L_0x10000310;
                  }
                  // b127 @0x100007e0
                  t7 = 0x9;
                  t8 = 0x0; /* t8: never set up on this edge */
                  goto L_0x10000310;
                }
                // b119 @0x10000760
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b121 @0x10000780
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t211;
                t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212 | t213;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b123 @0x100007a0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t215 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t212 | t213, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100003b0;
              }
              // b112 @0x100006f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b114 @0x10000710
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t204;
              t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t205 | t206;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b116 @0x10000730
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t208 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t205 | t206, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100003b0;
            }
            // b105 @0x10000680
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b107 @0x100006a0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
            t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199 | t200;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b109 @0x100006c0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t202 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t199 | t200, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100003b0;
          }
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b100 @0x10000630
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t192;
          t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | t194;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b102 @0x10000650
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t196 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t193 | t194, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100003b0;
        }
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b91 @0x100005a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t184;
        t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t185 | t186;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b95 @0x100005e0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t190 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t185 | t186, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100003b0;
      }
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b80 @0x100004f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
      t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t175 | t176;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b83 @0x10000520
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t179 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t175 | t176, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100003b0;
    }
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b66 @0x10000410
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
    t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155 | t156;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b69 @0x10000440
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t158 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t155 | t156, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100003b0:
    // b60 @0x100003b0
    _cse91 = __entry_x25 + 0x70;
    t138 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t138 - 0xb0;
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x8)))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x18)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x28)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t138 + 0x38)))) = t142;
    _cse92 = __entry_x25 + 0xc8;
    t143 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x48)))) = t143;
    _cse94 = __entry_x25 + 0xd8;
    t144 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x58)))) = t144;
    _cse96 = __entry_x25 + 0xe8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse96)));
    _cse97 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x68)))) = t145;
    _cse98 = __entry_x25 + 0xf8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse98)));
    _cse99 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x78)))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t149;
    (*(uint64_t*)((uint64_t*)(_cse99))) = t138;
    (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t150 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b62 @0x100003d0
    t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151 | t152;
    // b65 @0x10000400
    _cse100 = __entry_x25 + 0xc0;
    t153 = (*(uint64_t*)((uint64_t*)(_cse100)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 | t153;
    (*(uint64_t*)((uint64_t*)(_cse100))) = 0x0;
    // b68 @0x10000430
    if ((t151 | t153) == 0x0) {
      goto L_0x10000470;
    }
    // b71 @0x10000460
    // b74 @0x10000490
    if ((t151 | t152) != 0x0) {
      // b78 @0x100004d0
      // b82 @0x10000510
      t178 = (*(uint64_t*)((uint64_t*)(((t151 | t153) + t151))));
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b87 @0x10000560
      t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t151 | t153, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t181;
      t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse101 = __entry_x25 + 0xd0;
      t183 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse101))) + t182, (*(uint64_t*)((uint64_t*)(_cse101))), 0x0, t182, 0x6, 0x8);
      if (t183 == 0x0) {
        // b93 @0x100005c0
        _cse102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t188 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1201)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b94 @0x100005d0
      t189 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1209)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t9 = 0x40;
      t10 = 0x9;
      t11 = 0x292;
      goto L_0x100004a0;
    }
    goto L_0x100004e0;
  }
  // b48 @0x100002f0
  t7 = 0x192;
  t8 = t112;
L_0x10000310:
  // b50 @0x10000310
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b52 @0x10000330
  _cse103 = __entry_x25 + 0xf0;
  t117 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse106 = (uint32_t)(t115);
  _cse105 = _cse106 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
  _cse107 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
  _cse109 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t120;
  _cse110 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t117 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t117 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t117 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t117 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t117 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t117 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
  t130 = sub_16e25c(__entry_x27, _cse105, 0x249, 0x1c, 0x0, t7, 0x187594, t8);
  _cse111 = t121 + 0x10;
  t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %769 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%767)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001260:
  // b295 @0x10001260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t15 = 0x20;
  t16 = 0x19;
  t17 = t357;
L_0x10001290:
  // b298 @0x10001290
  _cse112 = __entry_x25 + 0xf0;
  t378 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t357;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357 | t359;
  _cse113 = __entry_x25 + 0xd8;
  t379 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t379;
  _cse114 = __entry_x25 + 0xe8;
  t380 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t380;
  _cse116 = __entry_x25 + 0xf8;
  t381 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t381;
  t382 = (*(uint64_t*)((uint64_t*)((t378 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t378)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t382;
  t383 = (*(uint64_t*)((uint64_t*)((t378 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t383;
  t384 = (*(uint64_t*)((uint64_t*)((t378 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t384;
  t385 = (*(uint64_t*)((uint64_t*)((t378 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t385;
  t386 = (*(uint64_t*)((uint64_t*)((t378 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t386;
  t387 = (*(uint64_t*)((uint64_t*)((t378 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t387;
  t388 = (*(uint64_t*)((uint64_t*)((t378 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t378 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t388;
  t389 = (*(uint64_t*)((uint64_t*)((t378 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t378 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t389;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t378;
  t390 = sub_16e25c(__entry_x27, t15, 0x187594, t16, t357, 0x1a, t17, 0x0);
  _cse117 = t381 + 0x10;
  t391 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3059 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3057)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f00:
  // b241 @0x10000f00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t12 = 0x3f;
  t13 = 0x1a;
  t14 = t304;
L_0x10000f30:
  // b244 @0x10000f30
  _cse118 = __entry_x25 + 0xf0;
  t308 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc8;
  t309 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t309;
  _cse120 = __entry_x25 + 0xd8;
  t310 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304 | t306;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t310;
  _cse121 = __entry_x25 + 0xe8;
  t311 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t311;
  _cse122 = __entry_x25 + 0xf8;
  t312 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t312;
  t313 = (*(uint64_t*)((uint64_t*)((t308 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t308)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t308 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((t308 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t308 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t308 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t308 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t308 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t308 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t308 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t320;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t308;
  t321 = sub_16e25c(__entry_x27, t12, 0x187594, t13, t304, 0x1c, t14, 0x0);
  _cse123 = t312 + 0x10;
  t322 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse123)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse123;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2416)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t9 = 0x42;
  t10 = 0x19;
  t11 = t153;
L_0x100004a0:
  // b75 @0x100004a0
  _cse124 = __entry_x25 + 0xf0;
  t160 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse125 = t151 | t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse125;
  _cse126 = __entry_x25 + 0xd8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t161;
  _cse128 = __entry_x25 + 0xe8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
  _cse130 = __entry_x25 + 0xf8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t160 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t160 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t160 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t160 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t160 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t160 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t160 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t160 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t160 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t160 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t160 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t160;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t172 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t9, 0x292, t10, _cse125, t11);
  _cse131 = t163 + 0x10;
  t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse131)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse131;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1067 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1065)), const:i64(0x3)), const:i64(0x63000000))");
}
