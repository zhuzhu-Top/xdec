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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t180, t181, t182, t183, t184, t185, t186, t187, t188, t189, t190, t191;
  uint64_t t192, t193, t194, t195, t196, t197, t198, t199, t200, t201, t202, t203;
  uint64_t t204, t205, t206, t207, t208, t209, t210, t211, t212, t213, t214, t215;
  uint64_t t216, t217, t218, t219, t220, t221, t222, t223, t224, t225, t226, t227;
  uint64_t t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238, t239;
  uint64_t t240, t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251;
  uint64_t t252, t253, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263;
  uint64_t t264, t265, t266, t267, t268, t269, t270, t271, t272, t273, t274, t275;
  uint64_t t276, t277, t278, t279, t280, t281, t282, t283, t284, t285, t286, t287;
  uint64_t t288, t289, t290, t291, t292, t293, t294, t295, t296, t297, t298, t299;
  uint64_t t300, t301, t302, t303, t304, t305, t306, t307, t308, t309, t310, t311;
  uint64_t t312, t313, t314, t315, t316, t317, t318, t319, t320, t321, t322, t323;
  uint64_t t324, t325, t326, t327, t328, t329, t330, t331, t332, t333, t334, t335;
  uint64_t t336, t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, t347;
  uint64_t t348, t349, t350, t351, t352, t353, t354, t355, t356, t358, t359, t360;
  uint64_t t361, t362, t363, t364, t365, t366, t367, t368, t369, t370, t371, t372;
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384;
  uint64_t t385, t386, t387, t388, t389, t390, t391, t392, t393, t394, t395, t397;
  uint64_t t398, t399, t400, t402, t403, t404, t405, t406, t407, t408, t410, t411;
  uint64_t t412, t413, t414, t415, t416, t417, t418, t419, t420, t421, t422, t423;
  uint64_t t424, t425, t426, t427, t428, t429, t430, t431, t432, t433, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121;
  uint64_t _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133;
  uint64_t _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145;
  uint64_t _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157;
  uint64_t _cse158, _cse159, _cse160, _cse161, _cse162, _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169;
  uint64_t _cse170, _cse171, _cse172, _cse173, _cse174, _cse175, _cse176, _cse177, _cse178, _cse179, _cse180, _cse181;
  uint64_t _cse182, _cse183, _cse184, _cse186, _cse185, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192;
  uint8_t t357, t396, t401, t409;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0xb0;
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
  t32 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33 | t34;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((int32_t)((uint32_t)((t33 | t34))) <= 0x6) {
    // b3 @0x10000020
    // b5 @0x10000040
    if ((int32_t)((uint32_t)((t33 | t34))) <= 0x2) {
      // b7 @0x10000060
      // b11 @0x100000a0
      if ((uint32_t)((t33 | t34)) != 0x0) {
        // b15 @0x100000e0
        // b23 @0x10000160
        if ((uint32_t)((t33 | t34)) == 0x1) {
          // b32 @0x100001f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b090;
          // b46 @0x100002d0
          t63 = sub_16e220(__entry_x27, 0x12, 0x173, 0x62, 0x1, 0x170cd4, t33 | t34, t34);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b090;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083270;
          // b61 @0x100003c0
          _cse10 = __entry_x25 + 0x70;
          t71 = (*(uint64_t*)((uint64_t*)(_cse10)));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t71 - 0xb0;
          t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
          t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
          t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
          _cse11 = __entry_x25 + 0xc8;
          t76 = (*(uint64_t*)((uint64_t*)(_cse11)));
          _cse12 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
          (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
          _cse13 = __entry_x25 + 0xd8;
          t77 = (*(uint64_t*)((uint64_t*)(_cse13)));
          _cse14 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
          (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
          _cse15 = __entry_x25 + 0xe8;
          t78 = (*(uint64_t*)((uint64_t*)(_cse15)));
          _cse16 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
          (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
          _cse17 = __entry_x25 + 0xf8;
          t79 = (*(uint64_t*)((uint64_t*)(_cse17)));
          _cse18 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
          (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
          t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = t80;
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = t81;
          t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = t82;
          (*(uint64_t*)((uint64_t*)(_cse18))) = t71;
          (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201b090;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083280;
          // b81 @0x10000500
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bb0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
          // b101 @0x10000640
          t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t147 = (*(uint64_t*)((uint64_t*)((t121 + t146))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t147;
          // b120 @0x10000770
          if (t147 != 0x0) {
            // b138 @0x10000890
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083320;
            // b159 @0x100009e0
            _cse19 = __entry_x25 + 0xf0;
            t208 = (*(uint64_t*)((uint64_t*)(_cse19)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
            _cse20 = __entry_x25 + 0xd8;
            t209 = (*(uint64_t*)((uint64_t*)(_cse20)));
            _cse21 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t209;
            _cse22 = __entry_x25 + 0xe8;
            t210 = (*(uint64_t*)((uint64_t*)(_cse22)));
            _cse23 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t210;
            _cse24 = __entry_x25 + 0xf8;
            t211 = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t211;
            t212 = (*(uint64_t*)((uint64_t*)((t208 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t208)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t212;
            t213 = (*(uint64_t*)((uint64_t*)((t208 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t213;
            t214 = (*(uint64_t*)((uint64_t*)((t208 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t214;
            t215 = (*(uint64_t*)((uint64_t*)((t208 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t215;
            t216 = (*(uint64_t*)((uint64_t*)((t208 + 0x48))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t216;
            t217 = (*(uint64_t*)((uint64_t*)((t208 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t208 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse20))) = t217;
            t218 = (*(uint64_t*)((uint64_t*)((t208 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t208 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = t218;
            t219 = (*(uint64_t*)((uint64_t*)((t208 + 0x78))));
            (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t208 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t219;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t208;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t220 = sub_16e25c(__entry_x27, t146, 0x18, /*undef*/0x0, 0x7, t147);
            _cse25 = t211 + 0x10;
            t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1405)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b137 @0x10000880
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620832d0;
          // b158 @0x100009d0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x2fa2e, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620832f0;
          // b175 @0x10000ae0
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t269 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620832f0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb720;
          goto L_0x100009f0;
        }
        // b31 @0x100001e0
        // b45 @0x100002c0
        if ((uint32_t)((t33 | t34)) == 0x2) {
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aac0;
          // b80 @0x100004f0
          t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x31598, 0x3, 0x2, 0x17a1f4, t33 | t34, t34);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120;
          // b100 @0x10000630
          t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t145 = (*(uint64_t*)((uint64_t*)((t120 + t144))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t145;
          // b119 @0x10000760
          if (t145 == 0x0) {
            // b135 @0x10000860
            // b157 @0x100009c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
            // b174 @0x10000ad0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x9;
            // b189 @0x10000bc0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
            // b202 @0x10000c90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xc;
            t7 = 0xc;
            goto L_0x10000be0;
          }
          // b136 @0x10000870
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
          t0 = t144;
          t1 = 0x18;
          t2 = 0x0; /* t2: never set up on this edge */
          t3 = 0x82;
          t4 = t145;
          t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
          goto L_0x10000620;
        }
        // b59 @0x100003a0
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
        t0 = 0x17e224;
        t1 = 0xe;
        t2 = 0x173;
        t3 = 0x2;
        t4 = t33;
        t5 = 0x86;
        t6 = t34;
        goto L_0x10000620;
      }
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b070;
      // b24 @0x10000170
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t35 = sub_16e220(__entry_x27, 0x12, /*undef*/0x0, 0x62, 0x0, 0x170cd4, t33 | t34, t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b070;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620831b0;
      // b33 @0x10000200
      _cse26 = __entry_x25 + 0x70;
      t37 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t37 - 0xb0;
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
      _cse27 = __entry_x25 + 0xc8;
      t42 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
      _cse29 = __entry_x25 + 0xd8;
      t43 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
      _cse31 = __entry_x25 + 0xe8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
      _cse33 = __entry_x25 + 0xf8;
      t45 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t48;
      (*(uint64_t*)((uint64_t*)(_cse34))) = t37;
      (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6201b070;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620831c0;
      // b47 @0x100002e0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ba8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
      // b62 @0x100003d0
      t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t85 = (*(uint64_t*)((uint64_t*)((t64 + t84))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85;
      // b82 @0x10000510
      if (t85 != 0x0) {
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083260;
        // b122 @0x10000790
        _cse35 = __entry_x25 + 0xf0;
        t174 = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
        _cse36 = __entry_x25 + 0xd8;
        t175 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t175;
        _cse38 = __entry_x25 + 0xe8;
        t176 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t176;
        _cse40 = __entry_x25 + 0xf8;
        t177 = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t177;
        t178 = (*(uint64_t*)((uint64_t*)((t174 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t174)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t178;
        t179 = (*(uint64_t*)((uint64_t*)((t174 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t179;
        t180 = (*(uint64_t*)((uint64_t*)((t174 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t180;
        t181 = (*(uint64_t*)((uint64_t*)((t174 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t181;
        t182 = (*(uint64_t*)((uint64_t*)((t174 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182;
        t183 = (*(uint64_t*)((uint64_t*)((t174 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t174 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t183;
        t184 = (*(uint64_t*)((uint64_t*)((t174 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t174 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = t184;
        t185 = (*(uint64_t*)((uint64_t*)((t174 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t174 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t185;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t174;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t186 = sub_16e25c(__entry_x27, t84, 0x18, /*undef*/0x0, 0x7, t85);
        _cse41 = t177 + 0x10;
        t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1144 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1142)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083210;
      // b121 @0x10000780
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f887, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t173;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083230;
      // b139 @0x100008a0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t204 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62083230;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb720;
L_0x100009f0:
      // b160 @0x100009f0
      _cse42 = __entry_x25 + 0x70;
      t222 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t222 - 0xb0;
      t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t222))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x8)))) = t223;
      t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x18)))) = t224;
      t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x28)))) = t225;
      t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x38)))) = t226;
      _cse43 = __entry_x25 + 0xc8;
      t227 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x48)))) = t227;
      _cse45 = __entry_x25 + 0xd8;
      t228 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x58)))) = t228;
      _cse47 = __entry_x25 + 0xe8;
      t229 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x68)))) = t229;
      _cse49 = __entry_x25 + 0xf8;
      t230 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x78)))) = t230;
      t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t231;
      t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t232;
      t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t233;
      (*(uint64_t*)((uint64_t*)(_cse50))) = t222;
      (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t234 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb730;
      // b176 @0x10000af0
      t270 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse51 = t270 | t271;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t272 = sub_16e220(__entry_x27, 0x0, _cse51, t270, _cse51, /*undef*/0x0, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb730;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb800;
      // b190 @0x10000bd0
      _cse52 = __entry_x25 + 0x70;
      t301 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t301 - 0x80;
      t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t301))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x8)))) = t302;
      t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x18)))) = t303;
      t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x28)))) = t304;
      t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t301 + 0x38)))) = t305;
      _cse53 = __entry_x25 + 0xc8;
      t306 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t301 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t301 + 0x48)))) = t306;
      _cse55 = __entry_x25 + 0xd8;
      t307 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t301 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t301 + 0x58)))) = t307;
      _cse57 = __entry_x25 + 0xe8;
      t308 = (*(uint64_t*)((uint64_t*)(_cse57)));
      _cse58 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t301 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((t301 + 0x68)))) = t308;
      _cse59 = __entry_x25 + 0xf8;
      t309 = (*(uint64_t*)((uint64_t*)(_cse59)));
      _cse60 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t301 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((t301 + 0x78)))) = t309;
      t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t310;
      t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t311;
      t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = t312;
      (*(uint64_t*)((uint64_t*)(_cse60))) = t301;
      (*(uint64_t*)((uint64_t*)(_cse59))) = 0x620bb730;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t313 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b203 @0x10000ca0
      t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b210 @0x10000d10
      t352 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t352 | t336;
      if ((t336 & 0x7) != 0x0) {
        // b215 @0x10000d60
        // b220 @0x10000db0
        t357 = (*(uint8_t*)((uint8_t*)((t336 + t352))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t357;
        // b224 @0x10000df0
        // b229 @0x10000e40
        if (t357 == 0x0) {
          goto L_0x10000e80;
        }
        // b232 @0x10000e70
        // b236 @0x10000eb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t336 + 0x1;
        // b240 @0x10000ef0
        goto L_0x10000f30;
      }
      // b216 @0x10000d70
L_0x10000dc0:
      // b221 @0x10000dc0
      _cse61 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)(_cse61))) - 0x8;
      goto L_0x10000e00;
    }
    // b8 @0x10000070
    // b12 @0x100000b0
    if ((int32_t)((uint32_t)((t33 | t34))) > 0x4) {
      // b18 @0x10000110
      // b26 @0x10000190
      if ((uint32_t)((t33 | t34)) == 0x5) {
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b290;
        // b51 @0x10000320
        t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x315a8, 0x39, 0x5, 0x17a1f4, t33 | t34, t34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
        // b68 @0x10000430
        t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t89 = (*(uint64_t*)((uint64_t*)((t66 + t88))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t89;
        // b88 @0x10000570
        if (t89 == 0x0) {
          // b108 @0x100006b0
          // b126 @0x100007d0
L_0x10000900:
          // b145 @0x10000900
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          // b163 @0x10000a20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x9;
          // b179 @0x10000b20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
          // b193 @0x10000c00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x3;
          t7 = 0xc;
          goto L_0x10000be0;
        }
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
        t0 = t88;
        t1 = 0x18;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = 0x5;
        t4 = t89;
        t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
        goto L_0x10000620;
      }
      // b36 @0x10000230
      // b50 @0x10000310
      if ((uint32_t)((t33 | t34)) != 0x6) {
        // b66 @0x10000410
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
        t0 = 0x18cf34;
        t1 = 0xe;
        t2 = 0x179;
        t3 = 0x6;
        t4 = t33;
        t5 = 0x3d;
        t6 = t34;
        goto L_0x10000620;
      }
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af50;
      // b87 @0x10000560
      t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x315b0, 0x3, 0x6, 0x17a1f4, t33 | t34, t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
      // b107 @0x100006a0
      t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t151 = (*(uint64_t*)((uint64_t*)((t123 + t150))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t151;
      // b125 @0x100007c0
      if (t151 == 0x0) {
        // b143 @0x100008e0
        // b162 @0x10000a10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        // b178 @0x10000b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
        // b192 @0x10000bf0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x9;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t150 | 0x9;
        // b204 @0x10000cb0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b190;
        t8 = 0xb;
        t7 = 0x1a;
        goto L_0x10000c50;
      }
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = t150;
      t1 = 0x18;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0x39;
      t4 = t151;
      t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
      goto L_0x10000620;
    }
    // b17 @0x10000100
    // b25 @0x10000180
    if ((uint32_t)((t33 | t34)) == 0x3) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0f0;
      // b49 @0x10000300
      t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x315a0, 0x44, 0x3, 0x17a1f4, t33 | t34, t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65;
      // b65 @0x10000400
      t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t87 = (*(uint64_t*)((uint64_t*)((t65 + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
      // b85 @0x10000540
      if (t87 == 0x0) {
        // b105 @0x10000680
        // b124 @0x100007b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        // b142 @0x100008d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x9;
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
        // b177 @0x10000b00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xd;
        t7 = 0x0; /* t7: never set up on this edge */
        goto L_0x10000be0;
      }
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = t86;
      t1 = 0x18;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0x1f;
      t4 = t87;
      t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
      goto L_0x10000620;
    }
    // b34 @0x10000210
    // b48 @0x100002f0
    if ((uint32_t)((t33 | t34)) != 0x4) {
      // b63 @0x100003e0
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x4;
      t4 = t33;
      t5 = 0x62;
      t6 = t34;
      goto L_0x10000620;
    }
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad00;
    // b84 @0x10000530
    t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x315a8, 0x3, 0x4, 0x17a1f4, t33 | t34, t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122;
    // b104 @0x10000670
    t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t149 = (*(uint64_t*)((uint64_t*)((t122 + t148))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t149;
    // b123 @0x100007a0
    if (t149 != 0x0) {
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = t148;
      t1 = 0x18;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0x5e;
      t4 = t149;
      t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
      goto L_0x10000620;
    }
    // b140 @0x100008b0
    goto L_0x10000900;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((int32_t)((uint32_t)((t33 | t34))) <= 0x9) {
    // b9 @0x10000080
    // b13 @0x100000c0
    if ((uint32_t)((t33 | t34)) == 0x7) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0b0;
      // b28 @0x100001b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t36 = sub_16e220(__entry_x27, 0x12, /*undef*/0x0, 0x53, 0x7, 0x170cd4, t33 | t34, t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083330;
      // b40 @0x10000270
      _cse62 = __entry_x25 + 0x70;
      t50 = (*(uint64_t*)((uint64_t*)(_cse62)));
      (*(uint64_t*)((uint64_t*)(_cse62))) = t50 - 0xc0;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
      _cse63 = __entry_x25 + 0xc8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse63)));
      _cse64 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
      (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
      _cse65 = __entry_x25 + 0xd8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse65)));
      _cse66 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
      _cse67 = __entry_x25 + 0xe8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse67)));
      _cse68 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
      (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
      _cse69 = __entry_x25 + 0xf8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse69)));
      _cse70 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
      (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = t61;
      (*(uint64_t*)((uint64_t*)(_cse70))) = t50;
      (*(uint64_t*)((uint64_t*)(_cse69))) = 0x6201b0b0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083340;
      // b54 @0x10000350
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bb8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
      // b72 @0x10000470
      t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t104 = (*(uint64_t*)((uint64_t*)((t68 + t103))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t104;
      // b92 @0x100005b0
      if (t104 != 0x0) {
        // b113 @0x10000700
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620839c0;
        // b130 @0x10000810
        _cse71 = __entry_x25 + 0xf0;
        t189 = (*(uint64_t*)((uint64_t*)(_cse71)));
        _cse72 = __entry_x25 + 0xc8;
        t190 = (*(uint64_t*)((uint64_t*)(_cse72)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t190;
        _cse73 = __entry_x25 + 0xd8;
        t191 = (*(uint64_t*)((uint64_t*)(_cse73)));
        _cse74 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t191;
        _cse75 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
        _cse76 = __entry_x25 + 0xf8;
        t192 = (*(uint64_t*)((uint64_t*)(_cse76)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t192;
        t193 = (*(uint64_t*)((uint64_t*)((t189 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t189)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t193;
        t194 = (*(uint64_t*)((uint64_t*)((t189 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t194;
        t195 = (*(uint64_t*)((uint64_t*)((t189 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t195;
        t196 = (*(uint64_t*)((uint64_t*)((t189 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t196;
        t197 = (*(uint64_t*)((uint64_t*)((t189 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse72))) = t197;
        t198 = (*(uint64_t*)((uint64_t*)((t189 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t189 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse73))) = t198;
        t199 = (*(uint64_t*)((uint64_t*)((t189 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t189 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t199;
        t200 = (*(uint64_t*)((uint64_t*)((t189 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t189 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse76))) = t200;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t189;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t201 = sub_16e25c(__entry_x27, t103, 0x18, /*undef*/0x0, 0x65, t104);
        _cse77 = t192 + 0x10;
        t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1253)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b112 @0x100006f0
      // b129 @0x10000800
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t188 - 0x4)))) = (uint32_t)(t103);
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t188 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620833b0;
      // b167 @0x10000a60
      t251 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t188 - 0x4, 0x8, 0x12, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620833b0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620973c0;
      goto L_0x10000b50;
    }
    // b19 @0x10000120
    // b27 @0x100001a0
    if ((uint32_t)((t33 | t34)) != 0x8) {
      // b38 @0x10000250
      // b52 @0x10000330
      if ((uint32_t)((t33 | t34)) == 0x9) {
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abf0;
        // b90 @0x10000590
        t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x315b8, 0x3, 0x9, 0x17a1f4, t33 | t34, t34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
        // b110 @0x100006d0
        t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t153 = (*(uint64_t*)((uint64_t*)((t124 + t152))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t153;
        // b127 @0x100007e0
        if (t153 == 0x0) {
          // b146 @0x10000910
          // b164 @0x10000a30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          // b180 @0x10000b30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x9;
          // b194 @0x10000c10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x6f;
          t7 = 0xc;
L_0x10000be0:
          // b191 @0x10000be0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b190;
          t8 = 0x0;
          goto L_0x10000c50;
        }
        // b147 @0x10000920
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
        t0 = t152;
        t1 = 0x18;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = 0x6f;
        t4 = t153;
        t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
        goto L_0x10000620;
      }
      // b69 @0x10000440
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x9;
      t4 = t33;
      t5 = 0x73;
      t6 = t34;
      goto L_0x10000620;
    }
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0d0;
    // b53 @0x10000340
    t67 = sub_16e220(__entry_x27, 0x12, 0x173, 0x53, 0x8, 0x170cd4, t33 | t34, t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b0d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620839d0;
    // b71 @0x10000460
    _cse78 = __entry_x25 + 0x70;
    t90 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t90 - 0xd0;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
    _cse79 = __entry_x25 + 0xc8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse79)));
    _cse80 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
    _cse81 = __entry_x25 + 0xd8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse81)));
    _cse82 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
    _cse83 = __entry_x25 + 0xe8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse83)));
    _cse84 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
    _cse85 = __entry_x25 + 0xf8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse85)));
    _cse86 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t101;
    (*(uint64_t*)((uint64_t*)(_cse86))) = t90;
    (*(uint64_t*)((uint64_t*)(_cse85))) = 0x6201b0d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620839e0;
    // b91 @0x100005a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bc0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
    // b111 @0x100006e0
    t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t155 = (*(uint64_t*)((uint64_t*)((t125 + t154))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t155;
    // b128 @0x100007f0
    if (t155 != 0x0) {
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62084f80;
      // b166 @0x10000a50
      _cse87 = __entry_x25 + 0xf0;
      t236 = (*(uint64_t*)((uint64_t*)(_cse87)));
      _cse88 = __entry_x25 + 0xc8;
      t237 = (*(uint64_t*)((uint64_t*)(_cse88)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t237;
      _cse89 = __entry_x25 + 0xd8;
      t238 = (*(uint64_t*)((uint64_t*)(_cse89)));
      _cse90 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t238;
      _cse91 = __entry_x25 + 0xe8;
      t239 = (*(uint64_t*)((uint64_t*)(_cse91)));
      _cse92 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t239;
      _cse93 = __entry_x25 + 0xf8;
      t240 = (*(uint64_t*)((uint64_t*)(_cse93)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t240;
      t241 = (*(uint64_t*)((uint64_t*)((t236 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t236)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t241;
      t242 = (*(uint64_t*)((uint64_t*)((t236 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t242;
      t243 = (*(uint64_t*)((uint64_t*)((t236 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t243;
      t244 = (*(uint64_t*)((uint64_t*)((t236 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t244;
      t245 = (*(uint64_t*)((uint64_t*)((t236 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse88))) = t245;
      t246 = (*(uint64_t*)((uint64_t*)((t236 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t236 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse89))) = t246;
      t247 = (*(uint64_t*)((uint64_t*)((t236 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t236 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse91))) = t247;
      t248 = (*(uint64_t*)((uint64_t*)((t236 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t236 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse93))) = t248;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t236;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t249 = sub_16e25c(__entry_x27, t154, 0x18, /*undef*/0x0, 0x157, t155);
      _cse94 = t240 + 0x10;
      t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse94)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse94;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1587 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1585)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b148 @0x10000930
    // b165 @0x10000a40
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t235 - 0x4)))) = (uint32_t)(t154);
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62083a50;
    // b195 @0x10000c20
    t314 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t235 - 0x4, 0x8, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62083a50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620973c0;
    goto L_0x10000b50;
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  if ((int32_t)((uint32_t)((t33 | t34))) <= 0xb) {
    // b21 @0x10000140
    // b29 @0x100001c0
    if ((uint32_t)((t33 | t34)) != 0xa) {
      // b41 @0x10000280
      // b55 @0x10000360
      if ((uint32_t)((t33 | t34)) == 0xb) {
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae10;
        // b94 @0x100005d0
        t126 = sub_16e2dc(__entry_x26, __entry_x27, 0x315c8, 0x3, 0xb, 0x17a1f4, t33 | t34, t34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t126;
        // b114 @0x10000710
        t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t157 = (*(uint64_t*)((uint64_t*)((t126 + t156))));
        // b131 @0x10000820
        if (t157 != 0x0) {
          // b152 @0x10000970
          // b169 @0x10000a80
          t252 = (*(uint64_t*)((uint64_t*)((t157 + t156))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aef0;
          // b184 @0x10000b70
          _cse95 = __entry_x25 + 0xf0;
          t286 = (*(uint64_t*)((uint64_t*)(_cse95)));
          _cse96 = __entry_x25 + 0xc8;
          t287 = (*(uint64_t*)((uint64_t*)(_cse96)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t252;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t287;
          _cse97 = __entry_x25 + 0xd8;
          t288 = (*(uint64_t*)((uint64_t*)(_cse97)));
          _cse98 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t288;
          _cse99 = __entry_x25 + 0xe8;
          t289 = (*(uint64_t*)((uint64_t*)(_cse99)));
          _cse100 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t289;
          _cse101 = __entry_x25 + 0xf8;
          t290 = (*(uint64_t*)((uint64_t*)(_cse101)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t290;
          t291 = (*(uint64_t*)((uint64_t*)((t286 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t286)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t291;
          t292 = (*(uint64_t*)((uint64_t*)((t286 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t292;
          t293 = (*(uint64_t*)((uint64_t*)((t286 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t293;
          t294 = (*(uint64_t*)((uint64_t*)((t286 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t294;
          t295 = (*(uint64_t*)((uint64_t*)((t286 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse96))) = t295;
          t296 = (*(uint64_t*)((uint64_t*)((t286 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t286 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse97))) = t296;
          t297 = (*(uint64_t*)((uint64_t*)((t286 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t286 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse99))) = t297;
          t298 = (*(uint64_t*)((uint64_t*)((t286 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t286 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse101))) = t298;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t286;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t299 = sub_16e25c(__entry_x27, t156, 0x18, /*undef*/0x0, 0xa, t252);
          _cse102 = t290 + 0x10;
          t300 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1951 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1949)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b151 @0x10000960
        // b168 @0x10000a70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t156 | 0x1;
        // b197 @0x10000c40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t156;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aeb0;
        // b207 @0x10000ce0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t156;
        t338 = sub_16e220(__entry_x27, 0x0, t156, t156, t156, 0xb, 0x0, 0xb);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aeb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
        goto L_0x10000cf0;
      }
      // b73 @0x10000480
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0xb;
      t4 = t33;
      t5 = 0x51;
      t6 = t34;
      goto L_0x10000620;
    }
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b1e0;
    // b56 @0x10000370
    t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x315c0, 0x42, 0xa, 0x17a1f4, t33 | t34, t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
    // b75 @0x100004a0
    t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t106 = (*(uint64_t*)((uint64_t*)((t69 + t105))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t106;
    // b95 @0x100005e0
    if (t106 != 0x0) {
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
      t0 = t105;
      t1 = 0x18;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0x10;
      t4 = t106;
      t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
      goto L_0x10000620;
    }
    // b115 @0x10000720
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t105;
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b190;
    t8 = 0xb;
    t7 = 0xfffffffffffffff1;
L_0x10000c50:
    // b198 @0x10000c50
    t317 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t317;
    t318 = sub_16e220(__entry_x27, 0x0, t317, t317, t317, t8, t7, 0xb);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b190;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
L_0x10000cf0:
    // b208 @0x10000cf0
    _cse103 = __entry_x25 + 0x70;
    t339 = (*(uint64_t*)((uint64_t*)(_cse103)));
    (*(uint64_t*)((uint64_t*)(_cse103))) = t339 - 0xe0;
    t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t339))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x8)))) = t340;
    t341 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x18)))) = t341;
    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x28)))) = t342;
    t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t339 + 0x38)))) = t343;
    _cse104 = __entry_x25 + 0xc8;
    t344 = (*(uint64_t*)((uint64_t*)(_cse104)));
    _cse105 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x48)))) = t344;
    _cse106 = __entry_x25 + 0xd8;
    t345 = (*(uint64_t*)((uint64_t*)(_cse106)));
    _cse107 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x58)))) = t345;
    _cse108 = __entry_x25 + 0xe8;
    t346 = (*(uint64_t*)((uint64_t*)(_cse108)));
    _cse109 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x68)))) = t346;
    _cse110 = __entry_x25 + 0xf8;
    t347 = (*(uint64_t*)((uint64_t*)(_cse110)));
    _cse111 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x78)))) = t347;
    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse104))) = t348;
    t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse106))) = t349;
    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse108))) = t350;
    (*(uint64_t*)((uint64_t*)(_cse111))) = t339;
    (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t351 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b213 @0x10000d40
    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t354 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t353 - 0x4)))) = (uint32_t)(t354);
    // b219 @0x10000da0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t353 - 0x4;
    // b223 @0x10000de0
    t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t354 | t359;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t354 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t354 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b228 @0x10000e30
    t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t354 | t364;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
    // b231 @0x10000e60
    t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    _cse112 = t354 | t365;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse112;
    t366 = sub_16e220(__entry_x27, 0x0, _cse112, t354, _cse112, t354 | t359, t364, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
    // b235 @0x10000ea0
    _cse113 = __entry_x25 + 0x70;
    t367 = (*(uint64_t*)((uint64_t*)(_cse113)));
    (*(uint64_t*)((uint64_t*)(_cse113))) = t367 - 0xf0;
    t368 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t367))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x8)))) = t368;
    t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x18)))) = t369;
    t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x28)))) = t370;
    t371 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t367 + 0x38)))) = t371;
    _cse114 = __entry_x25 + 0xc8;
    t372 = (*(uint64_t*)((uint64_t*)(_cse114)));
    _cse115 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t367 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
    (*(uint64_t*)((uint64_t*)((t367 + 0x48)))) = t372;
    _cse116 = __entry_x25 + 0xd8;
    t373 = (*(uint64_t*)((uint64_t*)(_cse116)));
    _cse117 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t367 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
    (*(uint64_t*)((uint64_t*)((t367 + 0x58)))) = t373;
    _cse118 = __entry_x25 + 0xe8;
    t374 = (*(uint64_t*)((uint64_t*)(_cse118)));
    _cse119 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t367 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)((t367 + 0x68)))) = t374;
    _cse120 = __entry_x25 + 0xf8;
    t375 = (*(uint64_t*)((uint64_t*)(_cse120)));
    _cse121 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t367 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
    (*(uint64_t*)((uint64_t*)((t367 + 0x78)))) = t375;
    t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse114))) = t376;
    t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse116))) = t377;
    t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse118))) = t378;
    (*(uint64_t*)((uint64_t*)(_cse121))) = t367;
    (*(uint64_t*)((uint64_t*)(_cse120))) = 0x62087f00;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t379 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
    // b239 @0x10000ee0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t381 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t381;
    // b243 @0x10000f20
    t396 = (*(uint8_t*)((uint8_t*)((t381 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t396;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
    // b246 @0x10000f50
    t398 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t396), t381, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t398;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
    // b249 @0x10000f80
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t399 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t399;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
    // b253 @0x10000fc0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t400 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t400;
    // b256 @0x10000ff0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x0) {
      // b259 @0x10001020
      // b263 @0x10001060
      t402 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t403 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t402 - 0x8)))) = t403;
      (*(uint64_t*)((uint64_t*)((t402 - 0x10)))) = t403;
      (*(uint64_t*)((uint64_t*)((t402 - 0x18)))) = t403;
      // b269 @0x100010c0
      (*(uint64_t*)((uint64_t*)((t402 - 0x28)))) = t403;
      (*(uint64_t*)((uint64_t*)((t402 - 0x30)))) = t403;
      (*(uint64_t*)((uint64_t*)((t402 - 0x38)))) = t403;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((t402 - 0x40)))) = t403;
      // b277 @0x10001140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t402 - 0x18;
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((t402 - 0x20)))) = t402 - 0x18;
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t402 - 0x40;
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
      // b298 @0x10001290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
      t411 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t402, 0x1e);
      if (t411 == 0x0) {
        // b303 @0x100012e0
        _cse122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t426 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3187)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b304 @0x100012f0
      t427 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t411)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t411;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3197 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3195)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001030:
      // b260 @0x10001030
      // b264 @0x10001070
      t404 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t405 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t404))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t405;
      // b270 @0x100010d0
      if (t405 == 0x0) {
        // b275 @0x10001120
        t15 = 0x2;
        t16 = 0x0; /* t16: never set up on this edge */
L_0x10001160:
        // b279 @0x10001160
        goto L_0x100011b0;
      }
      // b274 @0x10001110
      // b278 @0x10001150
      t406 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t404))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t406;
      // b283 @0x100011a0
      if (t406 == 0x0) {
        // b288 @0x100011f0
        // b294 @0x10001250
        t410 = (*(uint64_t*)((uint64_t*)((t400 + t404))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t410;
        // b299 @0x100012a0
        if (t410 == 0x0) {
          // b306 @0x10001310
          // b310 @0x10001350
          t429 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t429 - 0x40)))) = t404;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
          // b312 @0x10001370
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
          t431 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t429, 0x1e);
          if (t431 == 0x0) {
            // b314 @0x10001390
            _cse123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t432 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse123)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse123;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3262 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3260)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b315 @0x100013a0
          t433 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t431)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t431;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3270 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3268)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001300:
          // b305 @0x10001300
          t15 = 0x2;
          t16 = 0x206;
          goto L_0x10001160;
        }
        goto L_0x10001300;
      }
      // b289 @0x10001200
      t15 = 0x5;
      t16 = 0x1f9;
      goto L_0x10001160;
    }
    goto L_0x10001030;
  }
  // b22 @0x10000150
  // b30 @0x100001d0
  if ((uint32_t)((t33 | t34)) == 0xc) {
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b2f0;
    // b58 @0x10000390
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e220(__entry_x27, 0x12, /*undef*/0x0, 0x2f, 0xc, 0x170cd4, t33 | t34, t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b2f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207cbf0;
    // b78 @0x100004d0
    _cse124 = __entry_x25 + 0x70;
    t107 = (*(uint64_t*)((uint64_t*)(_cse124)));
    (*(uint64_t*)((uint64_t*)(_cse124))) = t107 - 0xc0;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x8)))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x18)))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x28)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t107 + 0x38)))) = t111;
    _cse125 = __entry_x25 + 0xc8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse125)));
    _cse126 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t107 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
    (*(uint64_t*)((uint64_t*)((t107 + 0x48)))) = t112;
    _cse127 = __entry_x25 + 0xd8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse127)));
    _cse128 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t107 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
    (*(uint64_t*)((uint64_t*)((t107 + 0x58)))) = t113;
    _cse129 = __entry_x25 + 0xe8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse129)));
    _cse130 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t107 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
    (*(uint64_t*)((uint64_t*)((t107 + 0x68)))) = t114;
    _cse131 = __entry_x25 + 0xf8;
    t115 = (*(uint64_t*)((uint64_t*)(_cse131)));
    _cse132 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t107 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse132)));
    (*(uint64_t*)((uint64_t*)((t107 + 0x78)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse125))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse127))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse129))) = t118;
    (*(uint64_t*)((uint64_t*)(_cse132))) = t107;
    (*(uint64_t*)((uint64_t*)(_cse131))) = 0x6201b2f0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207cc00;
    // b98 @0x10000610
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b98, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t128;
    // b118 @0x10000750
    t171 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t172 = (*(uint64_t*)((uint64_t*)((t128 + t171))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t172;
    // b134 @0x10000850
    if (t172 != 0x0) {
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207d810;
      // b173 @0x10000ac0
      _cse133 = __entry_x25 + 0xf0;
      t254 = (*(uint64_t*)((uint64_t*)(_cse133)));
      _cse134 = __entry_x25 + 0xc8;
      t255 = (*(uint64_t*)((uint64_t*)(_cse134)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t172;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t255;
      _cse135 = __entry_x25 + 0xd8;
      t256 = (*(uint64_t*)((uint64_t*)(_cse135)));
      _cse136 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t256;
      _cse137 = __entry_x25 + 0xe8;
      t257 = (*(uint64_t*)((uint64_t*)(_cse137)));
      _cse138 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse138)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t257;
      _cse139 = __entry_x25 + 0xf8;
      t258 = (*(uint64_t*)((uint64_t*)(_cse139)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t258;
      t259 = (*(uint64_t*)((uint64_t*)((t254 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t254)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t259;
      t260 = (*(uint64_t*)((uint64_t*)((t254 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t260;
      t261 = (*(uint64_t*)((uint64_t*)((t254 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t261;
      t262 = (*(uint64_t*)((uint64_t*)((t254 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t262;
      t263 = (*(uint64_t*)((uint64_t*)((t254 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse134))) = t263;
      t264 = (*(uint64_t*)((uint64_t*)((t254 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((t254 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse135))) = t264;
      t265 = (*(uint64_t*)((uint64_t*)((t254 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((t254 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse137))) = t265;
      t266 = (*(uint64_t*)((uint64_t*)((t254 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t254 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse139))) = t266;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t254;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t267 = sub_16e25c(__entry_x27, t171, 0x18, /*undef*/0x0, 0xbe, t172);
      _cse140 = t258 + 0x10;
      t268 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse140)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse140;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1721)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b155 @0x100009a0
    // b172 @0x10000ab0
    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t253 - 0x4)))) = (uint32_t)(t171);
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t253 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207cc70;
    // b201 @0x10000c80
    t335 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t253 - 0x4, 0x8, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6207cc70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620973c0;
L_0x10000b50:
    // b182 @0x10000b50
    _cse141 = __entry_x25 + 0x70;
    t273 = (*(uint64_t*)((uint64_t*)(_cse141)));
    (*(uint64_t*)((uint64_t*)(_cse141))) = t273 - 0xd0;
    t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t273))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x8)))) = t274;
    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x18)))) = t275;
    t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x28)))) = t276;
    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t273 + 0x38)))) = t277;
    _cse142 = __entry_x25 + 0xc8;
    t278 = (*(uint64_t*)((uint64_t*)(_cse142)));
    _cse143 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t273 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
    (*(uint64_t*)((uint64_t*)((t273 + 0x48)))) = t278;
    _cse144 = __entry_x25 + 0xd8;
    t279 = (*(uint64_t*)((uint64_t*)(_cse144)));
    _cse145 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t273 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
    (*(uint64_t*)((uint64_t*)((t273 + 0x58)))) = t279;
    _cse146 = __entry_x25 + 0xe8;
    t280 = (*(uint64_t*)((uint64_t*)(_cse146)));
    _cse147 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t273 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
    (*(uint64_t*)((uint64_t*)((t273 + 0x68)))) = t280;
    _cse148 = __entry_x25 + 0xf8;
    t281 = (*(uint64_t*)((uint64_t*)(_cse148)));
    _cse149 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t273 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse149)));
    (*(uint64_t*)((uint64_t*)((t273 + 0x78)))) = t281;
    t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse142))) = t282;
    t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse144))) = t283;
    t284 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse146))) = t284;
    (*(uint64_t*)((uint64_t*)(_cse149))) = t273;
    (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t285 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
    // b196 @0x10000c30
    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t315 - 0x8)))) = t316;
    goto L_0x10000cd0;
  }
  // b43 @0x100002a0
  // b57 @0x10000380
  if ((uint32_t)((t33 | t34)) == 0xd) {
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b050;
    // b97 @0x10000600
    t127 = sub_16e220(__entry_x27, 0x12, 0x173, 0x3, 0xd, 0x170cd4, t33 | t34, t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b050;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207d820;
    // b117 @0x10000740
    _cse150 = __entry_x25 + 0x70;
    t158 = (*(uint64_t*)((uint64_t*)(_cse150)));
    (*(uint64_t*)((uint64_t*)(_cse150))) = t158 - 0xc0;
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t158))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x8)))) = t159;
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x18)))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x28)))) = t161;
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t158 + 0x38)))) = t162;
    _cse151 = __entry_x25 + 0xc8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse151)));
    _cse152 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t158 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
    (*(uint64_t*)((uint64_t*)((t158 + 0x48)))) = t163;
    _cse153 = __entry_x25 + 0xd8;
    t164 = (*(uint64_t*)((uint64_t*)(_cse153)));
    _cse154 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t158 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
    (*(uint64_t*)((uint64_t*)((t158 + 0x58)))) = t164;
    _cse155 = __entry_x25 + 0xe8;
    t165 = (*(uint64_t*)((uint64_t*)(_cse155)));
    _cse156 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t158 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse156)));
    (*(uint64_t*)((uint64_t*)((t158 + 0x68)))) = t165;
    _cse157 = __entry_x25 + 0xf8;
    t166 = (*(uint64_t*)((uint64_t*)(_cse157)));
    _cse158 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t158 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse158)));
    (*(uint64_t*)((uint64_t*)((t158 + 0x78)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse151))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse153))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse156))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse155))) = t169;
    (*(uint64_t*)((uint64_t*)(_cse158))) = t158;
    (*(uint64_t*)((uint64_t*)(_cse157))) = 0x6201b050;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t170 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207d830;
    // b133 @0x10000840
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ba0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t203;
    // b154 @0x10000990
    t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t206 = (*(uint64_t*)((uint64_t*)((t203 + t205))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t206;
    // b171 @0x10000aa0
    if (t206 != 0x0) {
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207ed10;
      // b200 @0x10000c70
      _cse159 = __entry_x25 + 0xf0;
      t320 = (*(uint64_t*)((uint64_t*)(_cse159)));
      _cse160 = __entry_x25 + 0xc8;
      t321 = (*(uint64_t*)((uint64_t*)(_cse160)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t206;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t321;
      _cse161 = __entry_x25 + 0xd8;
      t322 = (*(uint64_t*)((uint64_t*)(_cse161)));
      _cse162 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse162)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t322;
      _cse163 = __entry_x25 + 0xe8;
      t323 = (*(uint64_t*)((uint64_t*)(_cse163)));
      _cse164 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse164)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t323;
      _cse165 = __entry_x25 + 0xf8;
      t324 = (*(uint64_t*)((uint64_t*)(_cse165)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t324;
      t325 = (*(uint64_t*)((uint64_t*)((t320 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t320)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t325;
      t326 = (*(uint64_t*)((uint64_t*)((t320 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t320 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t326;
      t327 = (*(uint64_t*)((uint64_t*)((t320 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t320 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t327;
      t328 = (*(uint64_t*)((uint64_t*)((t320 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t320 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t328;
      t329 = (*(uint64_t*)((uint64_t*)((t320 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t320 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse160))) = t329;
      t330 = (*(uint64_t*)((uint64_t*)((t320 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((t320 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse161))) = t330;
      t331 = (*(uint64_t*)((uint64_t*)((t320 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse164))) = (*(uint64_t*)((uint64_t*)((t320 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse163))) = t331;
      t332 = (*(uint64_t*)((uint64_t*)((t320 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse159))) = (*(uint64_t*)((uint64_t*)((t320 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse165))) = t332;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t320;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t333 = sub_16e25c(__entry_x27, t205, 0x18, /*undef*/0x0, 0x14b, t206);
      _cse166 = t324 + 0x10;
      t334 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse166)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse166;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2210 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2208)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b186 @0x10000b90
    // b199 @0x10000c60
    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t319 - 0x4)))) = (uint32_t)(t205);
    // b209 @0x10000d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t319 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207d8a0;
    // b214 @0x10000d50
    t355 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t319 - 0x4, 0x8, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6207d8a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620973c0;
    goto L_0x10000b50;
  }
  // b76 @0x100004b0
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b310;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0xd;
  t4 = t33;
  t5 = 0x2d;
  t6 = t34;
L_0x10000620:
  // b99 @0x10000620
  _cse167 = __entry_x25 + 0xf0;
  t129 = (*(uint64_t*)((uint64_t*)(_cse167)));
  _cse168 = __entry_x25 + 0xc8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse168)));
  _cse169 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
  _cse170 = __entry_x25 + 0xd8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse170)));
  _cse171 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse171)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t131;
  _cse172 = __entry_x25 + 0xe8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse172)));
  _cse173 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse173)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t132;
  _cse174 = __entry_x25 + 0xf8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse174)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse169))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse171))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse170))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse173))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse172))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse174))) = t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
  t142 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse175 = t133 + 0x10;
  t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse175)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse175;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %875 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%873)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000cd0:
  // b206 @0x10000cd0
  t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t337 != 0x0) {
    // b211 @0x10000d20
    // b217 @0x10000d80
    (*(uint32_t*)((uint32_t*)((t337 + t316)))) = (uint32_t)(t316);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
    t9 = 0x292;
    t10 = t316;
    t11 = 0x0;
  } else {
    // b212 @0x10000d30
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097410;
    t9 = 0x3;
    t10 = t315;
    t11 = 0x1e;
  }
  // b218 @0x10000d90
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t356 = sub_16e2dc(__entry_x26, __entry_x27, 0x31372, t9, /*undef*/0x0, 0x18, t10, t11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t356;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62097430;
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62097430;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t358 = sub_161474(__entry_x28, __entry_x27, 0x3f, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t358 == 0x0) {
    goto L_0x10000e10;
  }
  // b227 @0x10000e20
  t363 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t358)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t358;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2498 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2496)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e10:
  // b226 @0x10000e10
  _cse176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t362 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse176)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse176;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2490 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2488)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e80:
  // b233 @0x10000e80
  t12 = 0x285;
  t13 = 0x0;
  t14 = 0x17b1b0;
L_0x10000ec0:
  // b237 @0x10000ec0
  t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbb10;
  // b241 @0x10000f00
  _cse177 = __entry_x25 + 0xf0;
  t382 = (*(uint64_t*)((uint64_t*)(_cse177)));
  _cse178 = t380 - t336;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t380;
  _cse179 = __entry_x25 + 0xd8;
  t383 = (*(uint64_t*)((uint64_t*)(_cse179)));
  _cse180 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse180)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t383;
  _cse181 = __entry_x25 + 0xe8;
  t384 = (*(uint64_t*)((uint64_t*)(_cse181)));
  _cse182 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse182)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t384;
  _cse183 = __entry_x25 + 0xf8;
  t385 = (*(uint64_t*)((uint64_t*)(_cse183)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t385;
  t386 = (*(uint64_t*)((uint64_t*)((t382 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t382)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t386;
  t387 = (*(uint64_t*)((uint64_t*)((t382 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t382 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t387;
  t388 = (*(uint64_t*)((uint64_t*)((t382 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t382 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t388;
  t389 = (*(uint64_t*)((uint64_t*)((t382 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t382 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t389;
  t390 = (*(uint64_t*)((uint64_t*)((t382 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t382 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t390;
  t391 = (*(uint64_t*)((uint64_t*)((t382 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t382 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse179))) = t391;
  t392 = (*(uint64_t*)((uint64_t*)((t382 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse182))) = (*(uint64_t*)((uint64_t*)((t382 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = t392;
  t393 = (*(uint64_t*)((uint64_t*)((t382 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = (*(uint64_t*)((uint64_t*)((t382 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse183))) = t393;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t382;
  t394 = sub_16e25c(__entry_x27, t12, 0x19, 0x18, t13, t14, 0x187594, _cse178);
  _cse184 = t385 + 0x10;
  t395 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse184)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse184;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2743 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2741)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000f30:
    // b244 @0x10000f30
    t397 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b247 @0x10000f60
    if ((t397 & 0x7) == 0x0) {
      // b250 @0x10000f90
      goto L_0x10000dc0;
    } else {
      // b251 @0x10000fa0
      // b254 @0x10000fd0
      t401 = (*(uint8_t*)((uint8_t*)((t397 + t352))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t401;
      // b257 @0x10001000
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t397 + 0x1;
      // b261 @0x10001040
      if (t401 != 0x0) {
        // b265 @0x10001080
        continue;
      } else {
        // b266 @0x10001090
        // b271 @0x100010e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t397;
        t12 = 0x0;
        t13 = 0xffffffffffffffff;
        t14 = t397;
        goto L_0x10000ec0;
      }
    }
  }
  while (true) {
L_0x10000e00:
    // b225 @0x10000e00
    t360 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t361 = (*(uint64_t*)((uint64_t*)((t360 + 0x8))));
    // b230 @0x10000e50
    // b234 @0x10000e90
    // b238 @0x10000ed0
    // b242 @0x10000f10
    // b245 @0x10000f40
    // b248 @0x10000f70
    // b252 @0x10000fb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b255 @0x10000fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t361 & (t361 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t360 + 0x8;
    // b262 @0x10001050
    if (((~t361 & (t361 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b267 @0x100010a0
      // b272 @0x100010f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t361 & 0xff;
      // b276 @0x10001130
      if ((uint32_t)((t361 & 0xff)) != 0x0) {
        // b280 @0x10001170
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t352 | (t360 + 0x8);
        goto L_0x10001230;
      } else {
        // b281 @0x10001180
        t12 = 0xe;
        t13 = 0x0;
        t14 = 0x18ac04;
        goto L_0x10000ec0;
      }
    } else {
      // b268 @0x100010b0
      continue;
    }
  }
  while (true) {
L_0x10001230:
    // b292 @0x10001230
    t408 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t409 = (*(uint8_t*)((uint8_t*)((t408 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t409;
    // b297 @0x10001280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t408 + 0x1;
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t352 | (t408 + 0x1);
    if (t409 == 0x0) {
      // b308 @0x10001330
      t12 = t409;
      t13 = 0x1b;
      t14 = 0x19;
      goto L_0x10000ec0;
    } else {
      // b309 @0x10001340
      continue;
    }
  }
L_0x100011b0:
  // b284 @0x100011b0
  t407 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t407 != 0x0) {
    // b290 @0x10001210
    // b295 @0x10001260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b300 @0x100012b0
    t412 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b307 @0x10001320
    t428 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b311 @0x10001360
    t430 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b313 @0x10001380
    // b316 @0x100013b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b317 @0x100013c0
    // b318 @0x100013d0
    (*(uint32_t*)((uint32_t*)((t407 + t404)))) = (uint32_t)((((((t428 * 0x64) + (t412 * 0x2710)) + t430) * 0x2710) + 0x26b0));
    // b319 @0x100013e0
    _cse186 = ((t428 * 0x64) + (t412 * 0x2710)) + t430;
    _cse185 = _cse186 * 0x2710;
    t17 = _cse185 + 0x26b0;
    t18 = _cse185;
    t15 = 0x2710;
    t19 = 0x26b0;
    t16 = 0x0;
  } else {
    // b291 @0x10001220
    t17 = 0x1b;
    t18 = 0x26;
    t19 = 0x1d;
  }
  // b296 @0x10001270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b301 @0x100012c0
  _cse187 = __entry_x25 + 0xf0;
  t413 = (*(uint64_t*)((uint64_t*)(_cse187)));
  _cse188 = __entry_x25 + 0xc8;
  t414 = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t404;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t414;
  _cse189 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse189)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse190 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse190)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t407;
  _cse191 = __entry_x25 + 0xf8;
  t415 = (*(uint64_t*)((uint64_t*)(_cse191)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t415;
  t416 = (*(uint64_t*)((uint64_t*)((t413 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t413)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t416;
  t417 = (*(uint64_t*)((uint64_t*)((t413 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t413 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t417;
  t418 = (*(uint64_t*)((uint64_t*)((t413 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t413 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t418;
  t419 = (*(uint64_t*)((uint64_t*)((t413 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t413 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t419;
  t420 = (*(uint64_t*)((uint64_t*)((t413 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t413 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse188))) = t420;
  t421 = (*(uint64_t*)((uint64_t*)((t413 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = (*(uint64_t*)((uint64_t*)((t413 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t421;
  t422 = (*(uint64_t*)((uint64_t*)((t413 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse190))) = (*(uint64_t*)((uint64_t*)((t413 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t422;
  t423 = (*(uint64_t*)((uint64_t*)((t413 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse187))) = (*(uint64_t*)((uint64_t*)((t413 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = t423;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t413;
  t424 = sub_16e25c(__entry_x27, t17, 0x0, t18, t15, t19, 0x0, t16);
  _cse192 = t415 + 0x10;
  t425 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse192)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse192;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3161 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3159)), const:i64(0x3)), const:i64(0x63000000))");
}
