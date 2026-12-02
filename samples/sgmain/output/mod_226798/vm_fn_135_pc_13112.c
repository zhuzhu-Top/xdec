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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148;
  uint64_t t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197;
  uint64_t t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209;
  uint64_t t210, t211, t212, t213, t214, t215, t216, t217, t218, t219, t220, t221;
  uint64_t t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232, t233;
  uint64_t t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244, t245;
  uint64_t t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t257, t258;
  uint64_t t259, t260, t261, t262, t263, t264, t265, t266, t267, t268, t269, t270;
  uint64_t t271, t272, t273, t274, t275, t276, t277, t278, t279, t280, t281, t282;
  uint64_t t283, t284, t285, t286, t287, t288, t289, t290, t291, t292, t293, t294;
  uint64_t t295, t296, t297, t298, t299, t300, t301, t302, t303, t305, t306, t307;
  uint64_t t308, t309, t311, t312, t313, t314, t315, t316, t317, t318, t319, t320;
  uint64_t t321, t322, t323, t324, t325, t326, t327, t328, t329, t330, t331, t332;
  uint64_t t333, t334, t335, t336, t337, t338, t339, t340, t341, t342, t343, t344;
  uint64_t t345, t346, t347, t348, t349, t350, t351, t352, t353, t354, t355, t356;
  uint64_t t357, t358, t359, t360, t361, t362, t363, t364, t365, t366, t367, t368;
  uint64_t t369, t370, t371, t373, t374, t375, t376, t377, t378, t379, t380, t381;
  uint64_t t382, t383, t384, t385, t386, t387, t389, t390, t391, t392, t393, t395;
  uint64_t t396, t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407;
  uint64_t t408, t409, t410, t411, t412, t413, t414, t415, t416, t417, t418, t419;
  uint64_t t420, t421, t422, t423, t425, t426, t428, t429, t430, t431, t432, t433;
  uint64_t t434, t435, t436, t437, t438, t439, t440, t441, t442, t443, t444, t446;
  uint64_t t447, t448, t449, t450, t451, t452, t453, t454, t455, t456, t457, t458;
  uint64_t t459, t460, t461, t463, t465, t466, t468, t469, t470, t471, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse55, _cse54, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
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
  uint64_t _cse182, _cse183, _cse184, _cse185, _cse186, _cse187, _cse188, _cse189, _cse190, _cse191, _cse194, _cse195;
  uint64_t _cse196, _cse198, _cse200, _cse199, _cse202, _cse203, _cse205, _cse206, _cse208, _cse210, _cse209, _cse212;
  uint64_t _cse213, _cse214, _cse215, _cse216, _cse217, _cse218, _cse219, _cse221, _cse220, _cse223, _cse222, _cse225;
  uint64_t _cse224, _cse226, _cse227, _cse228, _cse229, _cse230, _cse231, _cse232, _cse233, _cse234, _cse235, _cse236;
  uint64_t _cse237, _cse238, _cse239, _cse240, _cse241, _cse242, _cse245, _cse244, _cse243, _cse246;
  uint16_t* t7, t8;
  uint8_t t52, t121, t256, t304, t310, t388, t394, t424, t427, t445, t462, t464;
  uint8_t t467, _cse192, _cse193;
  uint32_t t88, t161, t372, _cse197, _cse201, _cse204, _cse207, _cse211;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t37 - 0x100;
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
  _cse1 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse3 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse5 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse7 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50 | t51;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t50 | t51) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t52 = (*(uint8_t*)((uint8_t*)(((t50 | t51) + t50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  // b7 @0x10000060
  if (t52 != 0x0) {
    goto L_0x10000080;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033e90;
  t0 = 0x17ca50;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033e90;
  t0 = 0x1a;
L_0x10000050:
  // b6 @0x10000050
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse10 = t50 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  t54 = sub_16e220(__entry_x27, 0x0, _cse10, t50, _cse10, t0, t50 | t51, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033e90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037970;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t55 - 0xe0;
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
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62033e90;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620379a0;
    // b16 @0x100000f0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x17744, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71;
    // b19 @0x10000120
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t88 = (*(uint32_t*)((uint32_t*)((t71 + t87))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
    // b22 @0x10000150
    if (t88 == 0x1) {
      // b26 @0x10000190
      // b30 @0x100001d0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c)))) = (uint32_t)(t87);
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
      // b40 @0x10000270
      (*(uint32_t*)((uint32_t*)((t71 + t87)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037f40;
      // b45 @0x100002c0
      t137 = sub_16e220(__entry_x27, 0x2, 0x283, 0x54, 0x1, 0x2, t87, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037f40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abd0;
      // b52 @0x10000330
      _cse20 = __entry_x25 + 0x70;
      t141 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t141 - 0xc0;
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t141))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x8)))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x18)))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x28)))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t141 + 0x38)))) = t145;
      _cse21 = __entry_x25 + 0xc8;
      t146 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t141 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t141 + 0x48)))) = t146;
      _cse23 = __entry_x25 + 0xd8;
      t147 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t141 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t141 + 0x58)))) = t147;
      _cse25 = __entry_x25 + 0xe8;
      t148 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t141 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t141 + 0x68)))) = t148;
      _cse27 = __entry_x25 + 0xf8;
      t149 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t141 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t141 + 0x78)))) = t149;
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t150;
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t151;
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t152;
      (*(uint64_t*)((uint64_t*)(_cse28))) = t141;
      (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62037f40;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t153 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b57 @0x10000380
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t155 - 0x8)))) = t156;
      (*(uint64_t*)((uint64_t*)((t155 - 0x10)))) = t156;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155 - 0x10;
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
      t179 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x8, 0x206, 0x0, t155, 0x17cfe4);
      if (t179 == 0x0) {
        goto L_0x10000470;
      } else {
        t8 = t179;
        goto L_0x10000480;
      }
    }
    // b25 @0x10000180
    // b29 @0x100001c0
    if (t88 == 0x2) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037a10;
      // b38 @0x10000250
      t120 = sub_16e220(__entry_x27, 0x2, 0x187, (uint64_t)(t88), 0x19, 0x173, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037a10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abd0;
      // b43 @0x100002a0
      _cse29 = __entry_x25 + 0x70;
      t124 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t124 - 0xc0;
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t124))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x8)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x18)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x28)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t124 + 0x38)))) = t128;
      _cse30 = __entry_x25 + 0xc8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t124 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t124 + 0x48)))) = t129;
      _cse32 = __entry_x25 + 0xd8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t124 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t124 + 0x58)))) = t130;
      _cse34 = __entry_x25 + 0xe8;
      t131 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t124 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t124 + 0x68)))) = t131;
      _cse36 = __entry_x25 + 0xf8;
      t132 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t124 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t124 + 0x78)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t135;
      (*(uint64_t*)((uint64_t*)(_cse37))) = t124;
      (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62037a10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b49 @0x10000300
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t139 - 0x8)))) = t140;
      (*(uint64_t*)((uint64_t*)((t139 - 0x10)))) = t140;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 - 0x10;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
      t175 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x8, 0x206, 0x0, t139, 0x17cfe4);
      if (t175 != 0x0) {
        t8 = t175;
        goto L_0x10000480;
      }
      goto L_0x10000470;
    }
    // b34 @0x10000210
    // b39 @0x10000260
    t121 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t87))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
    // b44 @0x100002b0
    if (t121 == 0x0) {
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038000;
      t1 = 0x249;
      t2 = 0x1827c4;
      t3 = 0x53;
      t4 = 0x0;
      t5 = 0x187594;
      t6 = 0x0; /* t6: never set up on this edge */
      goto L_0x10000100;
    }
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037af0;
    // b56 @0x10000370
    t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x1719c, (uint64_t)(t121), 0x0, 0x173);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t154;
    // b61 @0x100003c0
    t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t161 = (*(uint32_t*)((uint32_t*)((t154 + t160))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
    // b67 @0x10000420
    if (t161 != 0xffffffff) {
      // b75 @0x100004a0
      // b82 @0x10000510
      if (t161 != 0x1) {
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e60;
        // b95 @0x100005e0
        t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b67, (uint64_t)(t161), 0x19, 0x1e);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t233;
        t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t234 | t235;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e90;
        // b102 @0x10000650
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t255 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t234 | t235, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037e90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055040;
L_0x100006b0:
        // b108 @0x100006b0
        _cse38 = __entry_x25 + 0x70;
        t258 = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)(_cse38))) = t258 - 0x900;
        t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t258))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x8)))) = t259;
        t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x18)))) = t260;
        t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x28)))) = t261;
        t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t258 + 0x38)))) = t262;
        _cse39 = __entry_x25 + 0xc8;
        t263 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t258 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((t258 + 0x48)))) = t263;
        _cse41 = __entry_x25 + 0xd8;
        t264 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t258 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((t258 + 0x58)))) = t264;
        _cse43 = __entry_x25 + 0xe8;
        t265 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t258 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((t258 + 0x68)))) = t265;
        _cse45 = __entry_x25 + 0xf8;
        t266 = (*(uint64_t*)((uint64_t*)(_cse45)));
        _cse46 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t258 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((t258 + 0x78)))) = t266;
        t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t267;
        t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t268;
        t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t269;
        (*(uint64_t*)((uint64_t*)(_cse46))) = t258;
        (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62037e90;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t270 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
        // b114 @0x10000710
        t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t303 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t304 = (*(uint8_t*)((uint8_t*)((t302 + t303))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t304;
        // b119 @0x10000760
        t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t303 | t306;
        // b125 @0x100007c0
        if (t304 == 0x0) {
          // b132 @0x10000830
          // b140 @0x100008b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620564f0;
          // b147 @0x10000920
          _cse47 = __entry_x25 + 0xf0;
          t354 = (*(uint64_t*)((uint64_t*)(_cse47)));
          _cse48 = t303 | t306;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t303 | _cse48;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t302;
          _cse49 = __entry_x25 + 0xd8;
          t355 = (*(uint64_t*)((uint64_t*)(_cse49)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t355;
          _cse50 = __entry_x25 + 0xe8;
          t356 = (*(uint64_t*)((uint64_t*)(_cse50)));
          _cse51 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t356;
          _cse52 = __entry_x25 + 0xf8;
          t357 = (*(uint64_t*)((uint64_t*)(_cse52)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t357;
          t358 = (*(uint64_t*)((uint64_t*)((t354 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t354)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t358;
          t359 = (*(uint64_t*)((uint64_t*)((t354 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t359;
          t360 = (*(uint64_t*)((uint64_t*)((t354 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t360;
          t361 = (*(uint64_t*)((uint64_t*)((t354 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t361;
          t362 = (*(uint64_t*)((uint64_t*)((t354 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t362;
          t363 = (*(uint64_t*)((uint64_t*)((t354 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse49))) = t363;
          t364 = (*(uint64_t*)((uint64_t*)((t354 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t354 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse50))) = t364;
          t365 = (*(uint64_t*)((uint64_t*)((t354 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t354 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse52))) = t365;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t354;
          t366 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse48, 0x1827c4);
          _cse53 = t357 + 0x10;
          t367 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2344 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2342)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b131 @0x10000820
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055090;
        // b139 @0x100008a0
        _cse55 = t304;
        _cse54 = t303 | _cse55;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse54;
        t312 = sub_16e220(__entry_x27, 0x0, _cse54, t303, _cse54, 0x221, t306, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053af0;
        // b146 @0x10000910
        _cse56 = __entry_x25 + 0x70;
        t341 = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)(_cse56))) = t341 - 0xb0;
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
        _cse57 = __entry_x25 + 0xc8;
        t346 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t341 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t341 + 0x48)))) = t346;
        _cse59 = __entry_x25 + 0xd8;
        t347 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t341 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t341 + 0x58)))) = t347;
        _cse61 = __entry_x25 + 0xe8;
        t348 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t341 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((t341 + 0x68)))) = t348;
        _cse63 = __entry_x25 + 0xf8;
        t349 = (*(uint64_t*)((uint64_t*)(_cse63)));
        _cse64 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t341 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
        (*(uint64_t*)((uint64_t*)((t341 + 0x78)))) = t349;
        t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t350;
        t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = t351;
        t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse61))) = t352;
        (*(uint64_t*)((uint64_t*)(_cse64))) = t341;
        (*(uint64_t*)((uint64_t*)(_cse63))) = 0x62055090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t353 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b153 @0x10000980
        t369 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t369 | t370;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b10;
        // b158 @0x100009d0
        t373 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse65 = t369 | t373;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse65;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t374 = sub_16e220(__entry_x27, 0x0, _cse65, t369, _cse65, /*undef*/0x0, t370, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053b10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ba0;
        // b164 @0x10000a30
        _cse66 = __entry_x25 + 0x70;
        t375 = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t375 - 0xb0;
        t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t375))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x8)))) = t376;
        t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x18)))) = t377;
        t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x28)))) = t378;
        t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t375 + 0x38)))) = t379;
        _cse67 = __entry_x25 + 0xc8;
        t380 = (*(uint64_t*)((uint64_t*)(_cse67)));
        _cse68 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t375 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
        (*(uint64_t*)((uint64_t*)((t375 + 0x48)))) = t380;
        _cse69 = __entry_x25 + 0xd8;
        t381 = (*(uint64_t*)((uint64_t*)(_cse69)));
        _cse70 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t375 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
        (*(uint64_t*)((uint64_t*)((t375 + 0x58)))) = t381;
        _cse71 = __entry_x25 + 0xe8;
        t382 = (*(uint64_t*)((uint64_t*)(_cse71)));
        _cse72 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t375 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
        (*(uint64_t*)((uint64_t*)((t375 + 0x68)))) = t382;
        _cse73 = __entry_x25 + 0xf8;
        t383 = (*(uint64_t*)((uint64_t*)(_cse73)));
        _cse74 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t375 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
        (*(uint64_t*)((uint64_t*)((t375 + 0x78)))) = t383;
        t384 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = t384;
        t385 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = t385;
        t386 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse71))) = t386;
        (*(uint64_t*)((uint64_t*)(_cse74))) = t375;
        (*(uint64_t*)((uint64_t*)(_cse73))) = 0x62053b10;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t387 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b170 @0x10000a90
        t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t389 & 0xff;
        // b175 @0x10000ae0
        if ((uint32_t)((t389 & 0xff)) != 0x0) {
          // b181 @0x10000b40
          // b187 @0x10000ba0
          t396 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b193 @0x10000c00
          if ((t396 & 0x7) == 0x0) {
            // b201 @0x10000c80
L_0x10000ce0:
            // b207 @0x10000ce0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
            // b213 @0x10000d40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
            // b220 @0x10000db0
            t426 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t426;
            // b227 @0x10000e20
            // b234 @0x10000e90
            // b241 @0x10000f00
            // b248 @0x10000f70
            // b255 @0x10000fe0
            // b262 @0x10001050
            // b269 @0x100010c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
            // b276 @0x10001130
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t426 & (t426 + 0xfefefefefefefeff)) & 0x8080808080808080;
            // b281 @0x10001180
            if (((~t426 & (t426 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
              // b285 @0x100011c0
              // b290 @0x10001210
              // b296 @0x10001270
              goto L_0x100012e0;
            }
            // b286 @0x100011d0
L_0x10001220:
            // b291 @0x10001220
            _cse75 = (__entry_x25 + 0xc0);
            (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)(_cse75))) - 0x1;
            goto L_0x10001280;
          }
          // b200 @0x10000c70
          t27 = 0x0;
          t28 = 0x1e5;
          goto L_0x10000cd0;
        }
        // b182 @0x10000b50
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540f0;
        // b188 @0x10000bb0
        t397 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t398 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse76 = t397 | t398;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse76;
        t399 = sub_16e220(__entry_x27, 0x0, _cse76, t397, _cse76, 0x17ca50, 0x1a, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620540f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
        // b194 @0x10000c10
        _cse77 = __entry_x25 + 0x70;
        t404 = (*(uint64_t*)((uint64_t*)(_cse77)));
        (*(uint64_t*)((uint64_t*)(_cse77))) = t404 - 0x80;
        t405 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t404))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x8)))) = t405;
        t406 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x18)))) = t406;
        t407 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x28)))) = t407;
        t408 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t404 + 0x38)))) = t408;
        _cse78 = __entry_x25 + 0xc8;
        t409 = (*(uint64_t*)((uint64_t*)(_cse78)));
        _cse79 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t404 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
        (*(uint64_t*)((uint64_t*)((t404 + 0x48)))) = t409;
        _cse80 = __entry_x25 + 0xd8;
        t410 = (*(uint64_t*)((uint64_t*)(_cse80)));
        _cse81 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t404 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
        (*(uint64_t*)((uint64_t*)((t404 + 0x58)))) = t410;
        _cse82 = __entry_x25 + 0xe8;
        t411 = (*(uint64_t*)((uint64_t*)(_cse82)));
        _cse83 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t404 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
        (*(uint64_t*)((uint64_t*)((t404 + 0x68)))) = t411;
        _cse84 = __entry_x25 + 0xf8;
        t412 = (*(uint64_t*)((uint64_t*)(_cse84)));
        _cse85 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t404 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
        (*(uint64_t*)((uint64_t*)((t404 + 0x78)))) = t412;
        t413 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse78))) = t413;
        t414 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse80))) = t414;
        t415 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse82))) = t415;
        (*(uint64_t*)((uint64_t*)(_cse85))) = t404;
        (*(uint64_t*)((uint64_t*)(_cse84))) = 0x620540f0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t416 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b202 @0x10000c90
        t420 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b208 @0x10000cf0
        t425 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t425 | t420;
        if ((t420 & 0x7) == 0x0) {
          // b215 @0x10000d60
L_0x10000dd0:
          // b222 @0x10000dd0
          _cse86 = (__entry_x25 + 0xc8);
          (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)(_cse86))) - 0x8;
          goto L_0x10000e40;
        }
        // b214 @0x10000d50
        // b221 @0x10000dc0
        t427 = (*(uint8_t*)((uint8_t*)((t420 + t425))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t427;
        // b228 @0x10000e30
        // b235 @0x10000ea0
        if (t427 != 0x0) {
          // b242 @0x10000f10
          // b249 @0x10000f80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t420 + 0x1;
          // b256 @0x10000ff0
          goto L_0x10001060;
        }
        goto L_0x10000f20;
      }
      goto L_0x10000570;
    }
    // b74 @0x10000490
    // b81 @0x10000500
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t198 - 0x28)))) = t160;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037b50;
    // b87 @0x10000560
    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x167d8, 0x21b, 0x19, 0x187, t198, 0x1e);
    // b93 @0x100005c0
    t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t231 - 0x20)))) = t214;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((t231 - 0x18)))) = 0x1;
    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t231 - 0x10)))) = t252;
    (*(uint64_t*)((uint64_t*)((t231 - 0x8)))) = t252;
    // b106 @0x10000690
    (*(uint32_t*)((uint32_t*)((t231 - 0x2c)))) = (uint32_t)(t252);
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t231 - 0x28;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t231 - 0x2c;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037c20;
    // b143 @0x100008e0
    _cse87 = t252 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse87;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037c20;
    t326 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t252, 0x18f2dc, 0x1e, _cse87);
    if (t326 != 0x0) {
      // b151 @0x10000960
      t368 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t326)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t326;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2361)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b150 @0x10000950
    // b156 @0x100009b0
    t372 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t372;
    goto L_0x10000a00;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038000;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x0;
  t3 = 0x68;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x18;
  t6 = 0x181aa8;
L_0x10000100:
  // b17 @0x10000100
  _cse88 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  _cse91 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse93 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
  _cse95 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, /*undef*/0x0, t6);
  _cse96 = t76 + 0x10;
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000570:
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ca0;
  // b94 @0x100005d0
  t232 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a7e, (uint64_t)(t161), 0x19, 0x16, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t232;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x25;
  t253 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t253 | t254;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ce0;
  // b107 @0x100006a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t257 = sub_16e220(__entry_x27, t253, t254, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037ce0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620547b0;
L_0x10000700:
  // b113 @0x10000700
  _cse97 = __entry_x25 + 0x70;
  t289 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t289 - 0x80;
  t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t289))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x8)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x18)))) = t291;
  t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x28)))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t289 + 0x38)))) = t293;
  _cse98 = __entry_x25 + 0xc8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t289 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((t289 + 0x48)))) = t294;
  _cse100 = __entry_x25 + 0xd8;
  t295 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t289 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((t289 + 0x58)))) = t295;
  _cse102 = __entry_x25 + 0xe8;
  t296 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t289 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((t289 + 0x68)))) = t296;
  _cse104 = __entry_x25 + 0xf8;
  t297 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t289 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((t289 + 0x78)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t300;
  (*(uint64_t*)((uint64_t*)(_cse105))) = t289;
  (*(uint64_t*)((uint64_t*)(_cse104))) = 0x62037ce0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t301 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b118 @0x10000750
  t305 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t305;
  // b124 @0x100007b0
  t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t307 != 0x0) {
    // b129 @0x10000800
    // b137 @0x10000880
    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t310 = (*(uint8_t*)((uint8_t*)((t309 + t305))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t310;
    // b144 @0x100008f0
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t305;
    // b157 @0x100009c0
    if (t310 != 0x0) {
      // b162 @0x10000a10
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t307 - 0x1;
      // b173 @0x10000ac0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t309 + 0x1;
      goto L_0x10000b20;
    }
    // b163 @0x10000a20
L_0x10000a80:
    // b169 @0x10000a80
    t388 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t305))));
    // b174 @0x10000ad0
    t392 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t392 & 0xff;
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t392 & 0xff) - (uint64_t)(t388);
    t21 = t392;
    t22 = (t392 & 0xff) - (uint64_t)(t388);
    t23 = 0xff;
    t24 = 0x18;
    t25 = 0x179d00;
    goto L_0x10000890;
  }
  // b130 @0x10000810
  t21 = 0x0; /* t21: never set up on this edge */
  t22 = 0x1e;
  t23 = t305;
  t24 = 0x1a;
  t25 = 0x179b24;
L_0x10000890:
  // b138 @0x10000890
  t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620549c0;
  // b145 @0x10000900
  _cse106 = __entry_x25 + 0xf0;
  t327 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xc8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t305 | t311;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t328;
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t311;
  _cse109 = __entry_x25 + 0xe8;
  t329 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t329;
  _cse111 = __entry_x25 + 0xf8;
  t330 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t327 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t327)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t327 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t327 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t327 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t327 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t327 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t327 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t327 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t327 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t337;
  t338 = (*(uint64_t*)((uint64_t*)((t327 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t327 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t338;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t327;
  t339 = sub_16e25c(__entry_x27, t21, 0x0, t22, t23, t24, t311, t25);
  _cse112 = t330 + 0x10;
  t340 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2181 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2179)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a00:
  // b161 @0x10000a00
  if (t372 == 0x0) {
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t26 = 0x19;
  } else {
    t26 = 0x0; /* t26: never set up on this edge */
  }
  // b166 @0x10000a50
  // b172 @0x10000ab0
  t390 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t390)))) = (uint32_t)(t391);
  // b178 @0x10000b10
  if ((uint32_t)(t391) != 0x1) {
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e60;
    // b191 @0x10000be0
    t401 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b67, t391, 0x19, 0x1e, t390, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t401;
    t402 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t403 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t402 | t403;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e90;
    // b197 @0x10000c40
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t419 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t402 | t403, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037e90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055040;
    goto L_0x100006b0;
  }
  // b184 @0x10000b70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ca0;
  // b190 @0x10000bd0
  t400 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a7e, t391, 0x19, t26, 0x17a1f4, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t400;
  // b196 @0x10000c30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x25;
  t417 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t418 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t417 | t418;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ce0;
  // b204 @0x10000cb0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t421 = sub_16e220(__entry_x27, t417, t418, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037ce0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620547b0;
  goto L_0x10000700;
L_0x10000f20:
  // b243 @0x10000f20
  t34 = 0x285;
  t35 = 0x0;
  t36 = 0x17b1b0;
L_0x10000f90:
  // b250 @0x10000f90
  t446 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b257 @0x10001000
  _cse113 = __entry_x25 + 0xf0;
  t447 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = t446 - t420;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t446;
  _cse115 = __entry_x25 + 0xd8;
  t448 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t448;
  _cse117 = __entry_x25 + 0xe8;
  t449 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t449;
  _cse119 = __entry_x25 + 0xf8;
  t450 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t450;
  t451 = (*(uint64_t*)((uint64_t*)((t447 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t447)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t451;
  t452 = (*(uint64_t*)((uint64_t*)((t447 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t447 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t452;
  t453 = (*(uint64_t*)((uint64_t*)((t447 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t447 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t453;
  t454 = (*(uint64_t*)((uint64_t*)((t447 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t447 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t454;
  t455 = (*(uint64_t*)((uint64_t*)((t447 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t447 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t455;
  t456 = (*(uint64_t*)((uint64_t*)((t447 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t447 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t456;
  t457 = (*(uint64_t*)((uint64_t*)((t447 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t447 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t457;
  t458 = (*(uint64_t*)((uint64_t*)((t447 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t447 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t458;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t447;
  t459 = sub_16e25c(__entry_x27, t34, 0x19, 0x18, t35, t36, 0x187594, _cse114);
  _cse120 = t450 + 0x10;
  t460 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse120)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse120;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3313 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3311)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001060:
    // b263 @0x10001060
    t461 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b270 @0x100010d0
    if ((t461 & 0x7) == 0x0) {
      // b277 @0x10001140
      goto L_0x10000dd0;
    } else {
      // b278 @0x10001150
      // b282 @0x10001190
      t462 = (*(uint8_t*)((uint8_t*)((t461 + t425))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t462;
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t461 + 0x1;
      // b292 @0x10001230
      if (t462 != 0x0) {
        // b298 @0x10001290
        continue;
      } else {
        // b299 @0x100012a0
        // b305 @0x10001300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t461;
        t34 = 0x0;
        t35 = 0xffffffffffffffff;
        t36 = t461;
        goto L_0x10000f90;
      }
    }
  }
  while (true) {
L_0x10000e40:
    // b229 @0x10000e40
    t442 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t443 = (*(uint64_t*)((uint64_t*)((t442 + 0x8))));
    // b236 @0x10000eb0
    // b244 @0x10000f30
    // b251 @0x10000fa0
    // b258 @0x10001010
    // b264 @0x10001070
    // b271 @0x100010e0
    // b279 @0x10001160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b283 @0x100011a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t443 & (t443 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b288 @0x100011f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t442 + 0x8;
    // b293 @0x10001240
    if (((~t443 & (t443 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b300 @0x100012b0
      // b306 @0x10001310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t443 & 0xff;
      // b310 @0x10001350
      if ((uint32_t)((t443 & 0xff)) != 0x0) {
        // b315 @0x100013a0
        // b320 @0x100013f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t425 | (t442 + 0x8);
        goto L_0x10001440;
      } else {
        // b316 @0x100013b0
        t34 = 0xe;
        t35 = 0x0;
        t36 = 0x18ac04;
        goto L_0x10000f90;
      }
    } else {
      // b301 @0x100012c0
      continue;
    }
  }
  while (true) {
L_0x10001440:
    // b325 @0x10001440
    t466 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t467 = (*(uint8_t*)((uint8_t*)((t466 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t467;
    // b330 @0x10001490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t466 + 0x1;
    // b333 @0x100014c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t425 | (t466 + 0x1);
    if (t467 == 0x0) {
      // b336 @0x100014f0
      t34 = t467;
      t35 = 0x1b;
      t36 = 0x19;
      goto L_0x10000f90;
    } else {
      // b337 @0x10001500
      continue;
    }
  }
  while (true) {
L_0x10000cd0:
    // b206 @0x10000cd0
    t423 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t424 = (*(uint8_t*)((uint8_t*)((t423 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t424;
    // b212 @0x10000d30
    if (t424 != 0x0) {
      // b218 @0x10000d90
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t389 & 0xff;
      // b233 @0x10000e80
      if ((uint32_t)(t424) != (uint32_t)((t389 & 0xff))) {
        // b239 @0x10000ee0
        // b247 @0x10000f60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t423 + 0x1;
        // b254 @0x10000fd0
        // b261 @0x10001040
        if (((t423 + 0x1) & 0x7) == 0x0) {
          // b267 @0x100010a0
          goto L_0x10000ce0;
        } else {
          // b268 @0x100010b0
          t27 = 0x18;
          t28 = 0x2a0;
          continue;
        }
      }
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t29 = t389;
      t27 = 0xa;
      t30 = t389 & 0xffffffff;
      t31 = 0xff;
      _cse121 = t389 & 0xff;
      t32 = _cse121;
      t33 = 0x1b;
      t28 = _cse121;
      goto L_0x10000e10;
    } else {
      goto L_0x10000da0;
    }
  }
L_0x10000da0:
  // b219 @0x10000da0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
  t29 = 0x249;
  t30 = 0x4c;
  t31 = 0x0;
  t32 = 0x187594;
  t33 = 0x7;
L_0x10000e10:
  // b226 @0x10000e10
  _cse122 = __entry_x25 + 0xf0;
  t428 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t389;
  _cse124 = __entry_x25 + 0xd8;
  t429 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t429;
  _cse126 = __entry_x25 + 0xe8;
  t430 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t430;
  _cse128 = __entry_x25 + 0xf8;
  t431 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t431;
  t432 = (*(uint64_t*)((uint64_t*)((t428 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t428)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t432;
  t433 = (*(uint64_t*)((uint64_t*)((t428 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t428 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t433;
  t434 = (*(uint64_t*)((uint64_t*)((t428 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t428 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t434;
  t435 = (*(uint64_t*)((uint64_t*)((t428 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t428 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t435;
  t436 = (*(uint64_t*)((uint64_t*)((t428 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t428 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t436;
  t437 = (*(uint64_t*)((uint64_t*)((t428 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t428 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t437;
  t438 = (*(uint64_t*)((uint64_t*)((t428 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t428 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t438;
  t439 = (*(uint64_t*)((uint64_t*)((t428 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t428 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t439;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t428;
  t440 = sub_16e25c(__entry_x27, t29, t27, t30, t31, t32, t33, t28);
  _cse129 = t431 + 0x10;
  t441 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3049 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3047)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100012e0:
    // b303 @0x100012e0
    t465 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b308 @0x10001330
    // b312 @0x10001370
    // b318 @0x100013d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b323 @0x10001420
    // b327 @0x10001460
    // b332 @0x100014b0
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b339 @0x10001520
    _cse130 = t465 ^ (((uint64_t)((uint32_t)((t389 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse130 & (_cse130 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b342 @0x10001550
    _cse131 = t465 ^ (((uint64_t)((uint32_t)((t389 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse131 & (_cse131 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b344 @0x10001570
      // b347 @0x100015a0
      t468 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t469 = (*(uint64_t*)((uint64_t*)((t468 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t469;
      // b349 @0x100015c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t468 + 0x8;
      // b351 @0x100015e0
      // b353 @0x10001600
      // b355 @0x10001620
      // b357 @0x10001640
      // b359 @0x10001660
      // b362 @0x10001690
      // b363 @0x100016a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t469 & (t469 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b365 @0x100016c0
      if (((~t469 & (t469 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b366 @0x100016d0
        goto L_0x10001220;
      } else {
        // b367 @0x100016e0
        continue;
      }
    } else {
      // b345 @0x10001580
      goto L_0x10001220;
    }
  }
  while (true) {
L_0x10001280:
    // b297 @0x10001280
    t463 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t464 = (*(uint8_t*)((uint8_t*)((t463 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t464;
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t463 + 0x1;
    // b309 @0x10001340
    if (t464 != 0x0) {
      // b313 @0x10001380
      // b319 @0x100013e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t389 & 0xff;
      // b324 @0x10001430
      if ((uint32_t)(t464) == (uint32_t)((t389 & 0xff))) {
        // b328 @0x10001470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
        t29 = t389;
        t27 = 0xa;
        t30 = t389 & 0xffffffff;
        t31 = 0xff;
        t32 = t389 & 0xff;
        t33 = 0x1b;
        t28 = 0x1a;
        goto L_0x10000e10;
      } else {
        // b329 @0x10001480
        continue;
      }
    } else {
      // b314 @0x10001390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t29 = 0x249;
      t27 = 0x18;
      t30 = 0x5;
      t31 = 0x0;
      t32 = 0x187594;
      t33 = 0x18;
      t28 = 0x173;
      goto L_0x10000e10;
    }
  }
  while (true) {
L_0x10000b20:
    // b179 @0x10000b20
    t393 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t394 = (*(uint8_t*)((uint8_t*)((t393 + t305))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t394;
    // b186 @0x10000b90
    t395 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t395 & 0xff;
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t305 | t395;
    if ((uint32_t)((t395 & 0xff)) == (uint32_t)(t394)) {
      // b198 @0x10000c50
      // b205 @0x10000cc0
      t422 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t422 != 0x0) {
        // b210 @0x10000d10
        // b217 @0x10000d80
        // b224 @0x10000df0
        if (t394 != 0x0) {
          // b231 @0x10000e60
          // b238 @0x10000ed0
          t444 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t445 = (*(uint8_t*)((uint8_t*)((t444 + t305))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t445;
          // b246 @0x10000f50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t393 + 0x1;
          // b253 @0x10000fc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t422 - 0x1;
          // b260 @0x10001030
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t444 + 0x1;
          // b266 @0x10001090
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t305;
          if (t445 == 0x0) {
            // b274 @0x10001110
            goto L_0x10000a80;
          } else {
            // b275 @0x10001120
            continue;
          }
        }
        // b232 @0x10000e70
        goto L_0x10000a80;
      } else {
        // b211 @0x10000d20
        goto L_0x10000a80;
      }
    } else {
      // b199 @0x10000c60
      goto L_0x10000a80;
    }
  }
L_0x10000480:
  // b73 @0x10000480
  t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1001 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%999)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000470:
  // b72 @0x10000470
  // b80 @0x100004f0
  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t197 = (*(uint64_t*)((uint64_t*)((t196 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac40;
  // b86 @0x10000550
  _cse132 = __entry_x25 + 0xc8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t197;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t200;
  _cse133 = __entry_x25 + 0xd8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201;
  _cse135 = __entry_x25 + 0xe8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse135)));
  _cse136 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t202;
  _cse137 = __entry_x25 + 0xf8;
  t203 = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t196 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t196)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t196 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t196 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t196 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t196 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t196 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t196 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t196 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((t196 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t196 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t211;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t196;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t212 = sub_16e25c(__entry_x27, t196, 0x18, 0x1e, /*undef*/0x0, 0xfffffffffffffff0, 0x6201ac20);
  _cse138 = t203 + 0x10;
  t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse138;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1231 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1229)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033400;
  // b12 @0x100000b0
  t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x17674, (uint64_t)(t52), 0x0, 0x173, t50 | t51, 0x1e5);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t68;
  // b15 @0x100000e0
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint64_t*)((uint64_t*)((t68 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
  // b18 @0x10000110
  if (t70 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033450;
    // b23 @0x10000160
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x59a0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033470;
    // b27 @0x100001a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033470;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
    // b31 @0x100001e0
    _cse139 = __entry_x25 + 0x70;
    t93 = (*(uint64_t*)((uint64_t*)(_cse139)));
    (*(uint64_t*)((uint64_t*)(_cse139))) = t93 - 0xb0;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x8)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x18)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x28)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t93 + 0x38)))) = t97;
    _cse140 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse140)));
    _cse141 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x48)))) = t98;
    _cse142 = __entry_x25 + 0xd8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse142)));
    _cse143 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x58)))) = t99;
    _cse144 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse144)));
    _cse145 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x68)))) = t100;
    _cse146 = __entry_x25 + 0xf8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse146)));
    _cse147 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t93 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
    (*(uint64_t*)((uint64_t*)((t93 + 0x78)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse140))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse142))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse144))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse147))) = t93;
    (*(uint64_t*)((uint64_t*)(_cse146))) = 0x62033470;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t105 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t122 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
    if (t122 == 0x0) {
      goto L_0x100002d0;
    } else {
      t7 = t122;
    }
    goto L_0x100002e0;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x26;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033780;
  // b28 @0x100001b0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e220(__entry_x27, t69, t90, /*undef*/0x0, 0x33, 0x1a, 0x0, 0x26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033780;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e00;
  // b32 @0x100001f0
  _cse148 = __entry_x25 + 0x70;
  t106 = (*(uint64_t*)((uint64_t*)(_cse148)));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t106 - 0xc0;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t106))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x18)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x28)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x38)))) = t110;
  _cse149 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse149)));
  _cse150 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x48)))) = t111;
  _cse151 = __entry_x25 + 0xd8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse151)));
  _cse152 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x58)))) = t112;
  _cse153 = __entry_x25 + 0xe8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse153)));
  _cse154 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x68)))) = t113;
  _cse155 = __entry_x25 + 0xf8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse155)));
  _cse156 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse156)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x78)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t117;
  (*(uint64_t*)((uint64_t*)(_cse156))) = t106;
  (*(uint64_t*)((uint64_t*)(_cse155))) = 0x62033780;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b37 @0x10000240
  t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
  // b42 @0x10000290
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t123 - 0x2)))) = (uint16_t)(t119);
  // b48 @0x100002f0
  (*(uint8_t*)((uint8_t*)((t123 - 0x2)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123 - 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e50;
  // b59 @0x100003a0
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse157 = t119 | t158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse157;
  t159 = sub_16e220(__entry_x27, 0x0, _cse157, t119, _cse157, 0x17ca50, 0x1e, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016e50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
  // b65 @0x10000400
  _cse158 = __entry_x25 + 0x70;
  t162 = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)(_cse158))) = t162 - 0xb0;
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t162))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x8)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x18)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x28)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t162 + 0x38)))) = t166;
  _cse159 = __entry_x25 + 0xc8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse159)));
  _cse160 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t162 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((t162 + 0x48)))) = t167;
  _cse161 = __entry_x25 + 0xd8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse161)));
  _cse162 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t162 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse162)));
  (*(uint64_t*)((uint64_t*)((t162 + 0x58)))) = t168;
  _cse163 = __entry_x25 + 0xe8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse163)));
  _cse164 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t162 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse164)));
  (*(uint64_t*)((uint64_t*)((t162 + 0x68)))) = t169;
  _cse165 = __entry_x25 + 0xf8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse165)));
  _cse166 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t162 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse166)));
  (*(uint64_t*)((uint64_t*)((t162 + 0x78)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = t173;
  (*(uint64_t*)((uint64_t*)(_cse166))) = t162;
  (*(uint64_t*)((uint64_t*)(_cse165))) = 0x62016e50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t174 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b79 @0x100004e0
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t195 != 0x0) {
    // b84 @0x10000530
    // b91 @0x100005a0
    t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t228 | t229;
    if (t229 == 0x0) {
      // b98 @0x10000610
      t9 = 0x65;
      t10 = 0x19;
      t11 = t228 | t229;
      t12 = 0x19;
      t13 = 0x0;
      goto L_0x100005b0;
    }
    // b97 @0x10000600
    // b105 @0x10000680
    t256 = (*(uint8_t*)((uint8_t*)((t195 + t228))));
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t256) & 0xff;
    // b116 @0x10000730
    if ((uint32_t)(((uint64_t)(t256) & 0xff)) != 0x0) {
      // b121 @0x10000780
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t228;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016820;
      // b135 @0x10000860
      t308 = sub_16e220(__entry_x27, t228, 0x0, (uint64_t)(t256) & 0xffffffff, 0x0, 0x19, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016820;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
      // b142 @0x100008d0
      _cse167 = __entry_x25 + 0x70;
      t313 = (*(uint64_t*)((uint64_t*)(_cse167)));
      (*(uint64_t*)((uint64_t*)(_cse167))) = t313 - 0xb0;
      t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t313))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x8)))) = t314;
      t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x18)))) = t315;
      t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x28)))) = t316;
      t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t313 + 0x38)))) = t317;
      _cse168 = __entry_x25 + 0xc8;
      t318 = (*(uint64_t*)((uint64_t*)(_cse168)));
      _cse169 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse169)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x48)))) = t318;
      _cse170 = __entry_x25 + 0xd8;
      t319 = (*(uint64_t*)((uint64_t*)(_cse170)));
      _cse171 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse171)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x58)))) = t319;
      _cse172 = __entry_x25 + 0xe8;
      t320 = (*(uint64_t*)((uint64_t*)(_cse172)));
      _cse173 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse173)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x68)))) = t320;
      _cse174 = __entry_x25 + 0xf8;
      t321 = (*(uint64_t*)((uint64_t*)(_cse174)));
      _cse175 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse175)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x78)))) = t321;
      t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse169))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse168))) = t322;
      t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse171))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse170))) = t323;
      t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse173))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse172))) = t324;
      (*(uint64_t*)((uint64_t*)(_cse175))) = t313;
      (*(uint64_t*)((uint64_t*)(_cse174))) = 0x62016820;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t325 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t371 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
      if (t371 != 0x0) {
        t7 = t371;
        goto L_0x100002e0;
      }
      goto L_0x100002d0;
    }
    // b122 @0x10000790
    t9 = 0x221;
    t10 = 0x60;
    t11 = 0x0;
    t12 = 0x179d00;
    t13 = 0x0;
    goto L_0x100005b0;
  }
  // b85 @0x10000540
  t9 = 0x1a;
  t10 = 0x67;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x18;
  t13 = 0x180ec0;
L_0x100005b0:
  // b92 @0x100005b0
  t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016df0;
  // b99 @0x10000620
  _cse176 = __entry_x25 + 0xf0;
  t237 = (*(uint64_t*)((uint64_t*)(_cse176)));
  _cse177 = __entry_x25 + 0xc8;
  t238 = (*(uint64_t*)((uint64_t*)(_cse177)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t230;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t238;
  _cse178 = __entry_x25 + 0xd8;
  t239 = (*(uint64_t*)((uint64_t*)(_cse178)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t239;
  _cse179 = __entry_x25 + 0xe8;
  t240 = (*(uint64_t*)((uint64_t*)(_cse179)));
  _cse180 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse180)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t240;
  _cse181 = __entry_x25 + 0xf8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse181)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)((t237 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t237)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((t237 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t237 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t237 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t237 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t237 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse178))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t237 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t237 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse179))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t237 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse176))) = (*(uint64_t*)((uint64_t*)((t237 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = t249;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t237;
  t250 = sub_16e25c(__entry_x27, t9, 0x0, t10, t11, t12, 0x0, t13);
  _cse182 = t241 + 0x10;
  t251 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse182)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse182;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1474 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1472)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %695 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%693)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b58 @0x10000390
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t157 != 0x0) {
    // b63 @0x100003e0
    // b69 @0x10000440
    t176 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176 | t157;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t176;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
    // b83 @0x10000520
    t199 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t176, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b90 @0x10000590
    _cse183 = __entry_x25 + 0x70;
    t215 = (*(uint64_t*)((uint64_t*)(_cse183)));
    (*(uint64_t*)((uint64_t*)(_cse183))) = t215 - 0x80;
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t215))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x8)))) = t216;
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x18)))) = t217;
    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x28)))) = t218;
    t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t215 + 0x38)))) = t219;
    _cse184 = __entry_x25 + 0xc8;
    t220 = (*(uint64_t*)((uint64_t*)(_cse184)));
    _cse185 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t215 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse185)));
    (*(uint64_t*)((uint64_t*)((t215 + 0x48)))) = t220;
    _cse186 = __entry_x25 + 0xd8;
    t221 = (*(uint64_t*)((uint64_t*)(_cse186)));
    _cse187 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t215 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse187)));
    (*(uint64_t*)((uint64_t*)((t215 + 0x58)))) = t221;
    _cse188 = __entry_x25 + 0xe8;
    t222 = (*(uint64_t*)((uint64_t*)(_cse188)));
    _cse189 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t215 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse189)));
    (*(uint64_t*)((uint64_t*)((t215 + 0x68)))) = t222;
    _cse190 = __entry_x25 + 0xf8;
    t223 = (*(uint64_t*)((uint64_t*)(_cse190)));
    _cse191 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t215 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse191)));
    (*(uint64_t*)((uint64_t*)((t215 + 0x78)))) = t223;
    t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse185))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse184))) = t224;
    t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse187))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse186))) = t225;
    t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse189))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse188))) = t226;
    (*(uint64_t*)((uint64_t*)(_cse191))) = t215;
    (*(uint64_t*)((uint64_t*)(_cse190))) = 0x62016410;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t227 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b96 @0x100005f0
    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t236 == 0x0) {
      goto L_0x10000670;
    }
    // b103 @0x10000660
    // b109 @0x100006c0
    t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t272 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t271 + t272)))) = (uint8_t)(t273);
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t236 + t271;
    // b120 @0x10000770
    (*(uint8_t*)((uint8_t*)(((t236 + t271) - 0x1)))) = (uint8_t)(t273);
    // b126 @0x100007d0
    if (0x3 <= t236) {
      // b133 @0x10000840
      // b141 @0x100008c0
      _cse192 = (uint8_t)(t273);
      (*(uint8_t*)((uint8_t*)((t271 + 0x1)))) = _cse192;
      (*(uint8_t*)((uint8_t*)((t271 + 0x2)))) = _cse192;
      (*(uint8_t*)((uint8_t*)(((t236 + t271) - 0x2)))) = _cse192;
      // b148 @0x10000930
      (*(uint8_t*)((uint8_t*)(((t236 + t271) - 0x3)))) = (uint8_t)(t273);
      // b154 @0x10000990
      if (0x7 <= t236) {
        // b159 @0x100009e0
        // b165 @0x10000a40
        _cse193 = (uint8_t)(t273);
        (*(uint8_t*)((uint8_t*)((t271 + 0x3)))) = _cse193;
        (*(uint8_t*)((uint8_t*)(((t236 + t271) - 0x4)))) = _cse193;
        // b171 @0x10000aa0
        if (0x9 <= t236) {
          // b176 @0x10000af0
          // b183 @0x10000b60
          // b189 @0x10000bc0
          // b195 @0x10000c20
          // b203 @0x10000ca0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t271 + (-t271 & 0x3);
          // b209 @0x10000d00
          // b216 @0x10000d70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t236 - (-t271 & 0x3)) & 0xfffffffffffffffc;
          // b223 @0x10000de0
          // b230 @0x10000e50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b237 @0x10000ec0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t273 & 0xff) * 0x1010101;
          // b245 @0x10000f40
          (*(uint32_t*)((uint32_t*)((t271 + (-t271 & 0x3))))) = (uint32_t)(((t273 & 0xff) * 0x1010101));
          // b252 @0x10000fb0
          _cse194 = -t271 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t271 + _cse194) + ((t236 - _cse194) & 0xfffffffffffffffc);
          // b259 @0x10001020
          _cse195 = ((-(t271)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t271 + _cse195) + ((t236 - _cse195) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t273 & 0xff) * 0x1010101));
          // b265 @0x10001080
          if (0x9 <= ((t236 - (-t271 & 0x3)) & 0xfffffffffffffffc)) {
            // b272 @0x100010f0
            // b280 @0x10001170
            _cse196 = (t271 + ((-(t271)) & 0x3));
            _cse198 = (t273 & 0xff) * 0x1010101;
            _cse197 = (uint32_t)(_cse198);
            (*(uint32_t*)((uint32_t*)((_cse196 + 0x4)))) = _cse197;
            (*(uint32_t*)((uint32_t*)((_cse196 + 0x8)))) = _cse197;
            // b284 @0x100011b0
            _cse200 = ((-(t271)) & 0x3);
            _cse199 = ((t271 + _cse200) + ((t236 - _cse200) & 0xfffffffffffffffc));
            _cse202 = (t273 & 0xff) * 0x1010101;
            _cse201 = (uint32_t)(_cse202);
            (*(uint32_t*)((uint32_t*)((_cse199 - 0xc)))) = _cse201;
            (*(uint32_t*)((uint32_t*)((_cse199 - 0x8)))) = _cse201;
            // b289 @0x10001200
            if (0x19 <= ((t236 - (-t271 & 0x3)) & 0xfffffffffffffffc)) {
              // b294 @0x10001250
              // b302 @0x100012d0
              _cse203 = (t271 + ((-(t271)) & 0x3));
              _cse205 = (t273 & 0xff) * 0x1010101;
              _cse204 = (uint32_t)(_cse205);
              (*(uint32_t*)((uint32_t*)((_cse203 + 0xc)))) = _cse204;
              (*(uint32_t*)((uint32_t*)((_cse203 + 0x10)))) = _cse204;
              // b307 @0x10001320
              _cse206 = (t271 + ((-(t271)) & 0x3));
              _cse208 = (t273 & 0xff) * 0x1010101;
              _cse207 = (uint32_t)(_cse208);
              (*(uint32_t*)((uint32_t*)((_cse206 + 0x14)))) = _cse207;
              (*(uint32_t*)((uint32_t*)((_cse206 + 0x18)))) = _cse207;
              // b311 @0x10001360
              _cse210 = ((-(t271)) & 0x3);
              _cse209 = ((t271 + _cse210) + ((t236 - _cse210) & 0xfffffffffffffffc));
              _cse212 = (t273 & 0xff) * 0x1010101;
              _cse211 = (uint32_t)(_cse212);
              (*(uint32_t*)((uint32_t*)((_cse209 - 0x1c)))) = _cse211;
              (*(uint32_t*)((uint32_t*)((_cse209 - 0x18)))) = _cse211;
              // b317 @0x100013c0
              _cse213 = ((-(t271)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t271 + _cse213) + ((t236 - _cse213) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t273 & 0xff) * 0x1010101));
              // b322 @0x10001410
              // b326 @0x10001450
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t271 + (-t271 & 0x3)) & 0x4) | 0x18;
              // b331 @0x100014a0
              _cse214 = -t271 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t236 - _cse214) & 0xfffffffffffffffc) - (((t271 + _cse214) & 0x4) | 0x18);
              // b334 @0x100014d0
              _cse215 = ((-(t271)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t271 + _cse215) + ((t236 - _cse215) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t273 & 0xff) * 0x1010101));
              // b338 @0x10001510
              _cse216 = -t271 & 0x3;
              if (0x20 <= (((t236 - _cse216) & 0xfffffffffffffffc) - (((t271 + _cse216) & 0x4) | 0x18))) {
                // b340 @0x10001530
                // b343 @0x10001560
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t273 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b346 @0x10001590
                _cse217 = (uint64_t)((uint32_t)(((t273 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse217 << 0x20) | _cse217;
                // b348 @0x100015b0
                _cse218 = t271 + (-t271 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse218 + ((_cse218 & 0x4) | 0x18);
                goto L_0x100015d0;
              }
              // b341 @0x10001540
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t14 = 0x17c8e0;
              _cse219 = -t271 & 0x3;
              t15 = ((t236 - _cse219) & 0xfffffffffffffffc) - (((t271 + _cse219) & 0x4) | 0x18);
              t16 = 0x20;
              t17 = 0x1b;
              t18 = 0xfffffffffffffff0;
              t19 = 0x17c008;
              t20 = 0x187594;
              goto L_0x100006d0;
            }
            // b295 @0x10001260
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t14 = 0x1c;
            _cse221 = -t271 & 0x3;
            _cse220 = (t236 - _cse221) & 0xfffffffffffffffc;
            t15 = _cse220;
            t16 = 0x19;
            t17 = 0xfffffffffffffff4;
            _cse223 = t271 + _cse221;
            _cse222 = _cse223 + _cse220;
            t18 = _cse222;
            t19 = _cse222;
            t20 = 0x187594;
            goto L_0x100006d0;
          }
          // b273 @0x10001100
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t14 = 0x17c8e0;
          _cse225 = -t271;
          _cse224 = _cse225 & 0x3;
          t15 = (t236 - _cse224) & 0xfffffffffffffffc;
          t16 = 0x9;
          t17 = 0x1010101;
          t18 = 0xfffffffffffffffc;
          t19 = _cse224;
          t20 = 0x187594;
          goto L_0x100006d0;
        }
        // b177 @0x10000b00
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t14 = 0x18;
        t15 = t236;
        t16 = 0x9;
        t17 = 0x19;
        t18 = t273;
        t19 = 0x1b;
        t20 = 0x187594;
        goto L_0x100006d0;
      }
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t14 = 0x186208;
      t15 = t236;
      t16 = 0x7;
      t17 = t273;
      t18 = t273;
      t19 = 0x1b;
      t20 = 0x187594;
      goto L_0x100006d0;
    }
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t14 = 0x0; /* t14: never set up on this edge */
    t15 = t236;
    t16 = 0x3;
    t17 = 0x19;
    t18 = 0x1a;
    t19 = 0x1b;
    t20 = 0x187594;
    goto L_0x100006d0;
  }
  // b64 @0x100003f0
  // b70 @0x10000450
  t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
  // b78 @0x100004d0
  _cse226 = __entry_x25 + 0xf0;
  t180 = (*(uint64_t*)((uint64_t*)(_cse226)));
  _cse227 = __entry_x25 + 0xc8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t181;
  _cse228 = __entry_x25 + 0xd8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse228)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t182;
  _cse229 = __entry_x25 + 0xe8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse229)));
  _cse230 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse230)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t183;
  _cse231 = __entry_x25 + 0xf8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse231)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t180 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t180)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t180 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t180 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t180 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t180 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t180 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t180 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t180 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t180 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t180 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t180 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t180 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse230))) = (*(uint64_t*)((uint64_t*)((t180 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse229))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t180 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = (*(uint64_t*)((uint64_t*)((t180 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse231))) = t192;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t180;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t193 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
  _cse232 = t184 + 0x10;
  t194 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse232)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse232;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1117 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1115)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000670:
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x0;
  t16 = 0x3f;
  t17 = 0x0; /* t17: never set up on this edge */
  t18 = 0x1a;
  t19 = 0x0; /* t19: never set up on this edge */
  t20 = 0x181aa8;
L_0x100006d0:
  // b110 @0x100006d0
  _cse233 = __entry_x25 + 0xf0;
  t274 = (*(uint64_t*)((uint64_t*)(_cse233)));
  _cse234 = __entry_x25 + 0xc8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse234)));
  _cse235 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse235)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t275;
  _cse236 = __entry_x25 + 0xd8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse236)));
  _cse237 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse237)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t276;
  _cse238 = __entry_x25 + 0xe8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse238)));
  _cse239 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse239)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t277;
  _cse240 = __entry_x25 + 0xf8;
  t278 = (*(uint64_t*)((uint64_t*)(_cse240)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t274 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t274)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t274 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t274 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t274 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t274 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t274 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t274 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t274 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse235))) = (*(uint64_t*)((uint64_t*)((t274 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse234))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t274 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse237))) = (*(uint64_t*)((uint64_t*)((t274 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse236))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t274 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse239))) = (*(uint64_t*)((uint64_t*)((t274 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse238))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t274 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse233))) = (*(uint64_t*)((uint64_t*)((t274 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse240))) = t286;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t274;
  t287 = sub_16e25c(__entry_x27, t14, t15, t16, t17, t18, t19, t20);
  _cse241 = t278 + 0x10;
  t288 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse241)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse241;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1721 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1719)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100015d0:
    // b350 @0x100015d0
    t470 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse242 = (uint64_t)((uint32_t)(((t273 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t470 + t272)))) = (_cse242 << 0x20) | _cse242;
    // b352 @0x100015f0
    _cse245 = (uint64_t)((uint32_t)(((t273 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse244 = _cse245 << 0x20;
    _cse243 = _cse244 | _cse245;
    (*(uint64_t*)((uint64_t*)((t470 + 0x8)))) = _cse243;
    (*(uint64_t*)((uint64_t*)((t470 + 0x10)))) = _cse243;
    (*(uint64_t*)((uint64_t*)((t470 + 0x18)))) = _cse243;
    // b354 @0x10001610
    _cse246 = __entry_x25 + 0xd0;
    t471 = (*(uint64_t*)((uint64_t*)(_cse246)));
    (*(uint64_t*)((uint64_t*)(_cse246))) = t471 - 0x20;
    // b356 @0x10001630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t470 + 0x20;
    // b358 @0x10001650
    if ((t471 - 0x20) <= 0x1f) {
      // b360 @0x10001670
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t14 = 0x18;
      t15 = 0x1b;
      t16 = t470;
      t17 = 0x20;
      t18 = 0x1f;
      t19 = 0x1b;
      t20 = 0x296;
      goto L_0x100006d0;
    } else {
      // b361 @0x10001680
      continue;
    }
  }
}
