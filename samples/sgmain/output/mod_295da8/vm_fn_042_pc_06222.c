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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t120, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t157, t158, t159, t160, t161;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186;
  uint64_t t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210;
  uint64_t t211, t212, t213, t214, t215, t217, t218, t219, t220, t221, t222, t223;
  uint64_t t224, t225, t226, t227, t228, t229, t230, t231, t232, t233, t234, t235;
  uint64_t t236, t237, t238, t239, t241, t242, t243, t245, t246, t247, t248, t249;
  uint64_t t250, t251, t252, t253, t254, t255, t256, t257, t258, t259, t260, t261;
  uint64_t t262, t263, t264, t265, t266, t267, t268, t269, t270, t271, t272, t273;
  uint64_t t274, t275, t276, t277, t278, t279, t280, t281, t283, t285, t286, t287;
  uint64_t t288, t289, t290, t291, t292, t293, t294, t295, t296, t297, t298, t299;
  uint64_t t300, t301, t302, t303, t304, t305, t306, t307, t308, t309, t310, t311;
  uint64_t t312, t313, t314, t315, t316, t317, t319, t321, t323, t326, t328, t329;
  uint64_t t330, t331, t332, t334, t335, t336, t337, t338, t339, t340, t342, t343;
  uint64_t t344, t345, t347, t348, t349, t350, t351, t352, t353, t354, t355, t356;
  uint64_t t357, t358, t359, t360, t361, t362, t363, t364, t365, t366, t367, t368;
  uint64_t t369, t370, t371, t372, t373, t374, t375, t376, t377, t380, t381, t382;
  uint64_t t383, t384, t386, t387, t388, t389, t390, t392, t393, t394, t395, t396;
  uint64_t t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407, t408;
  uint64_t t409, t410, t411, t412, t413, t414, t415, t416, t417, t418, t419, t420;
  uint64_t t421, t422, t423, t424, t425, t426, t427, t428, t429, t430, t431, t432;
  uint64_t t433, t435, t436, t437, t438, t439, t440, t441, t442, t443, t444, t445;
  uint64_t t446, t447, t448, t449, t450, t451, t452, t453, t454, t455, t456, t457;
  uint64_t t458, t459, t460, t461, t462, t463, t464, t465, t466, t467, t468, t470;
  uint64_t t471, t472, t473, t474, t475, t476, t477, t478, t479, t480, t481, t482;
  uint64_t t483, t484, t485, t486, t487, t488, t489, t490, t491, t492, t493, t494;
  uint64_t t495, t496, t497, t498, t499, t500, t501, t502, t503, t504, t505, t506;
  uint64_t t507, t508, t509, t510, t511, t512, t513, t514, t515, t516, t517, t518;
  uint64_t t519, t520, t521, t522, t523, t524, t525, t526, t527, t528, t529, t530;
  uint64_t t531, t532, t533, t534, t535, t536, t537, t538, t539, t540, t541, t543;
  uint64_t t544, t545, t546, t547, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint64_t _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint64_t _cse116, _cse117, _cse118, _cse119, _cse120, _cse123, _cse124, _cse125, _cse127, _cse129, _cse128, _cse131;
  uint64_t _cse132, _cse134, _cse135, _cse137, _cse139, _cse138, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146;
  uint64_t _cse147, _cse148, _cse150, _cse149, _cse152, _cse151, _cse154, _cse153, _cse155, _cse156, _cse157, _cse158;
  uint64_t _cse160, _cse159, _cse161, _cse162, _cse163, _cse164, _cse165, _cse166, _cse167, _cse169, _cse168, _cse170;
  uint64_t _cse171, _cse172, _cse173, _cse174, _cse175, _cse176, _cse177, _cse178, _cse180, _cse179, _cse181, _cse182;
  uint64_t _cse183, _cse184, _cse185, _cse186, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194;
  uint64_t _cse195, _cse198, _cse197, _cse196, _cse199, _cse200, _cse201, _cse202, _cse203, _cse204, _cse206, _cse205;
  uint64_t _cse207, _cse208, _cse209, _cse210, _cse211, _cse212, _cse213, _cse214, _cse215, _cse217, _cse216, _cse218;
  uint64_t _cse219, _cse220, _cse221, _cse222, _cse223, _cse224, _cse226, _cse225, _cse227, _cse228, _cse229;
  uint8_t t58, t155, t318, _cse121, _cse122;
  uint16_t t99, t121, t156, t162, t240, t244, t282, t284, t320, t322, t325, t327;
  uint16_t t333, t341, t346, t379, t385, t542;
  uint32_t t119, t216, t324, t378, t391, t434, t469, _cse126, _cse130, _cse133, _cse136, _cse140;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t38 - 0x110;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse1 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse3 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse5 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse7 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  // b1 @0x10000000
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t51 - 0x48)))) = t52;
  (*(uint64_t*)((uint64_t*)((t51 - 0x50)))) = t52;
  (*(uint64_t*)((uint64_t*)((t51 - 0x58)))) = t52;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t51 - 0x60)))) = t52;
  // b3 @0x10000020
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t54 = (*(uint64_t*)((uint64_t*)((t53 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
  // b4 @0x10000030
  t55 = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t52;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t52;
  if (t55 != 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620185a0;
    // b10 @0x10000090
    t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x595c, 0x1a, t52, 0x10, 0x21b, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
    // b12 @0x100000b0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t57 - 0x60)))) = t56;
    (*(uint64_t*)((uint64_t*)((t57 - 0x58)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
    (*(uint64_t*)((uint64_t*)((t57 - 0x50)))) = 0xffffffffffffffff;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((t57 - 0x48)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 - 0x60;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57 - 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018630;
    // b22 @0x10000150
    t59 = sub_16e220(__entry_x27, 0xffffffffffffffc0, t57 - 0x40, 0x9, 0x12, 0x170cd4, t57, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018630;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
    t0 = 0x0; /* t0: never set up on this edge */
    goto L_0x10000170;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 - 0x40;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51 - 0x60;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b19 @0x10000120
  t58 = (*(uint8_t*)((uint8_t*)((t53 + 0x1e))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t58) & 0xf;
  // b23 @0x10000160
  if ((uint32_t)(((uint64_t)(t58) & 0xf)) == 0xa) {
    // b25 @0x10000180
    // b28 @0x100001b0
    t75 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((t53 + 0x28)))) + t52))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t75;
    // b31 @0x100001e0
    if (t75 == 0x0) {
      // b36 @0x10000230
      goto L_0x10000290;
    }
    // b35 @0x10000220
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | (t51 - 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620188e0;
    // b47 @0x100002e0
    _cse9 = t52 | t75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
    t80 = sub_16e220(__entry_x27, 0x0, _cse9, t52, _cse9, 0x1d, t51 - 0x40, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620188e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e70;
    // b54 @0x10000350
    _cse10 = __entry_x25 + 0x70;
    t81 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t81 - 0xb0;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x8)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x18)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x28)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t81 + 0x38)))) = t85;
    _cse11 = __entry_x25 + 0xc8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t81 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t81 + 0x48)))) = t86;
    _cse13 = __entry_x25 + 0xd8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t81 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t81 + 0x58)))) = t87;
    _cse15 = __entry_x25 + 0xe8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t81 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t81 + 0x68)))) = t88;
    _cse17 = __entry_x25 + 0xf8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t81 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t81 + 0x78)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t92;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t81;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620188e0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t93 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b61 @0x100003c0
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t98 = (*(uint64_t*)((uint64_t*)((t96 + t97))));
    // b69 @0x10000440
    t102 = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t102 + t97))));
    // b78 @0x100004d0
    t119 = (*(uint32_t*)((uint32_t*)((t103 + t97))));
    // b87 @0x10000560
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t119) & 0xc000;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8000;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 + 0x8;
    // b111 @0x100006e0
    if ((uint32_t)(((uint64_t)(t119) & 0xc000)) != 0x8000) {
      // b118 @0x10000750
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t96 + 0x8) + t97))));
L_0x10000820:
      // b131 @0x10000820
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((t160 + 0x38)))) = t97;
      (*(uint64_t*)((uint64_t*)((t160 + 0x30)))) = t97;
      (*(uint64_t*)((uint64_t*)((t160 + 0x28)))) = t97;
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((t160 + 0x20)))) = t97;
      (*(uint64_t*)((uint64_t*)((t160 + 0x18)))) = t97;
      (*(uint64_t*)((uint64_t*)((t160 + 0x10)))) = t97;
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((t160 + t97)))) = t102;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((t160 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fc0;
      // b166 @0x10000a50
      _cse19 = t97 | t160;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
      t185 = sub_16e220(__entry_x27, 0x0, _cse19, t97, _cse19, 0x0, t160, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
      goto L_0x10000aa0;
    }
    // b117 @0x10000740
    // b124 @0x100007b0
    goto L_0x10000820;
  }
  // b26 @0x10000190
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t58) & 0xc0;
  // b32 @0x100001f0
  if ((uint32_t)(((uint64_t)(t58) & 0xc0)) == 0x80) {
    // b38 @0x10000250
    // b44 @0x100002b0
    t77 = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
    // b51 @0x10000320
    // b58 @0x10000390
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((t77 + t52)))) = t52;
    // b74 @0x10000490
    if ((uint32_t)((((uint64_t)(t58) | 0x10) & 0x30)) == 0x30) {
      // b85 @0x10000540
L_0x10000520:
      // b83 @0x10000520
      t122 = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
      // b92 @0x100005b0
      (*(uint16_t*)((uint16_t*)((t122 + t52)))) = (uint16_t)(t52);
L_0x10000290:
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t52;
      // b48 @0x100002f0
      if ((uint32_t)(t52) != 0x0) {
        // b55 @0x10000360
        // b62 @0x100003d0
        t99 = (*(uint16_t*)((uint16_t*)((t53 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
        // b70 @0x10000450
        if ((uint32_t)(t52) == (uint32_t)(t99)) {
          // b79 @0x100004e0
          // b88 @0x10000570
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | (t51 - 0x60);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t52 | t53;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018d50;
          // b96 @0x100005f0
          t125 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x18, t52, t52 | (t51 - 0x60), 0x0, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018d50;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019000;
          // b101 @0x10000640
          _cse20 = __entry_x25 + 0x70;
          t126 = (*(uint64_t*)((uint64_t*)(_cse20)));
          (*(uint64_t*)((uint64_t*)(_cse20))) = t126 - 0x100;
          t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
          t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
          t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
          t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
          _cse21 = __entry_x25 + 0xc8;
          t131 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
          _cse23 = __entry_x25 + 0xd8;
          t132 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
          _cse25 = __entry_x25 + 0xe8;
          t133 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
          _cse27 = __entry_x25 + 0xf8;
          t134 = (*(uint64_t*)((uint64_t*)(_cse27)));
          _cse28 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
          t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t135;
          t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t136;
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t137;
          (*(uint64_t*)((uint64_t*)(_cse28))) = t126;
          (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62018d50;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
          // b107 @0x100006a0
          t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t155 = (*(uint8_t*)((uint8_t*)((t154 + 0x1e))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t155;
          // b112 @0x100006f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t155) & 0xc0;
          // b119 @0x10000760
          if ((uint32_t)(((uint64_t)(t155) & 0xc0)) != 0x80) {
            // b126 @0x100007d0
            // b132 @0x10000830
            if ((uint32_t)(((uint64_t)(t155) & 0xc0)) != 0x40) {
              // b139 @0x100008a0
              // b148 @0x10000930
              if ((uint32_t)(((uint64_t)(t155) & 0xc0)) == 0x0) {
                // b157 @0x100009c0
                // b167 @0x10000a60
                // b178 @0x10000b10
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t155) >> 0x4)) & 0x3;
                // b190 @0x10000bd0
                if ((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t155) >> 0x4)) & 0x3))) > 0x1) {
                  // b200 @0x10000c70
                  // b212 @0x10000d30
                  if ((uint32_t)(((uint64_t)(((uint32_t)(t155) >> 0x4)) & 0x3)) == 0x2) {
                    // b224 @0x10000df0
                    // b238 @0x10000ed0
                    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
                      // b252 @0x10000fb0
L_0x100010a0:
                      // b267 @0x100010a0
                      t298 = (*(uint64_t*)((uint64_t*)((t154 + 0x30))));
                      // b285 @0x100011c0
                      t321 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t322 = (*(uint16_t*)((uint16_t*)((t298 + t321))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t322;
                      // b305 @0x10001300
                      t327 = (*(uint16_t*)((uint16_t*)((t154 + 0x1a))));
                      // b325 @0x10001440
                      t335 = (*(uint64_t*)((uint64_t*)((t154 + 0x20))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t335;
                      // b344 @0x10001570
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t322) & 0xffffffff;
                      // b363 @0x100016a0
                      // b380 @0x100017b0
                      // b399 @0x100018e0
                      (*(uint64_t*)((uint64_t*)((t154 + 0x28)))) = t335 + (((uint64_t)(t322) & 0xffffffff) * (uint64_t)(t327));
                      // b419 @0x10001a20
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t322) + 0x1;
                      // b444 @0x10001bb0
                      (*(uint16_t*)((uint16_t*)((t298 + t321)))) = (uint16_t)(((uint64_t)(t322) + 0x1));
                      // b470 @0x10001d50
                      t385 = (*(uint16_t*)((uint16_t*)((t154 + 0x1c))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t385;
                      // b501 @0x10001f40
                      if ((uint32_t)(t385) > (uint32_t)(t322)) {
                        // b535 @0x10002160
L_0x10000eb0:
                        // b236 @0x10000eb0
                        t276 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t276 | t277;
                        t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t276 | t278;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t276 | t154;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019bc0;
                        // b249 @0x10000f80
                        t281 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t276 | t278, t276 | t277, 0x0, 0x18);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019bc0;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a820;
                        // b263 @0x10001060
                        _cse29 = __entry_x25 + 0x70;
                        t285 = (*(uint64_t*)((uint64_t*)(_cse29)));
                        (*(uint64_t*)((uint64_t*)(_cse29))) = t285 - 0xe0;
                        t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                        (*(uint64_t*)((uint64_t*)(t285))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x8)))) = t286;
                        t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x18)))) = t287;
                        t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x28)))) = t288;
                        t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x38)))) = t289;
                        _cse30 = __entry_x25 + 0xc8;
                        t290 = (*(uint64_t*)((uint64_t*)(_cse30)));
                        _cse31 = __entry_x25 + 0xc0;
                        (*(uint64_t*)((uint64_t*)((t285 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x48)))) = t290;
                        _cse32 = __entry_x25 + 0xd8;
                        t291 = (*(uint64_t*)((uint64_t*)(_cse32)));
                        _cse33 = __entry_x25 + 0xd0;
                        (*(uint64_t*)((uint64_t*)((t285 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x58)))) = t291;
                        _cse34 = __entry_x25 + 0xe8;
                        t292 = (*(uint64_t*)((uint64_t*)(_cse34)));
                        _cse35 = __entry_x25 + 0xe0;
                        (*(uint64_t*)((uint64_t*)((t285 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x68)))) = t292;
                        _cse36 = __entry_x25 + 0xf8;
                        t293 = (*(uint64_t*)((uint64_t*)(_cse36)));
                        _cse37 = __entry_x25 + 0xf0;
                        (*(uint64_t*)((uint64_t*)((t285 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
                        (*(uint64_t*)((uint64_t*)((t285 + 0x78)))) = t293;
                        t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                        (*(uint64_t*)((uint64_t*)(_cse30))) = t294;
                        t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                        (*(uint64_t*)((uint64_t*)(_cse32))) = t295;
                        t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                        (*(uint64_t*)((uint64_t*)(_cse34))) = t296;
                        (*(uint64_t*)((uint64_t*)(_cse37))) = t285;
                        (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62019bc0;
                        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t297 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
                        // b281 @0x10001180
                        t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                        t318 = (*(uint8_t*)((uint8_t*)((t317 + 0x1e))));
                        // b300 @0x100012b0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t318) & 0xf;
                        // b321 @0x10001400
                        if ((int32_t)((uint32_t)(((uint64_t)(t318) & 0xf))) <= 0x5) {
                          // b339 @0x10001520
                          // b358 @0x10001650
                          if ((int32_t)((uint32_t)(((uint64_t)(t318) & 0xf))) <= 0x3) {
                            // b374 @0x10001750
                            // b393 @0x10001880
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t318) & 0xf) - 0x1;
                            // b411 @0x100019a0
                            if (0x3 > (uint32_t)((((uint64_t)(t318) & 0xf) - 0x1))) {
                              // b435 @0x10001b20
                              // b458 @0x10001c90
                              t384 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              if ((uint32_t)(t384) == 0x0) {
                                // b487 @0x10001e60
L_0x10002060:
                                // b519 @0x10002060
                                if ((uint32_t)(((uint64_t)(t318) & 0xf)) != 0x3) {
                                  // b554 @0x10002290
                                  // b582 @0x10002450
                                  if ((uint32_t)(((uint64_t)(t318) & 0xf)) == 0x2) {
                                    // b609 @0x10002600
                                    // b631 @0x10002760
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
                                    // b648 @0x10002870
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    // b663 @0x10002960
                                    t470 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t470;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac90;
                                    // b679 @0x10002a60
                                    t477 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t470, 0x0, 0x17f670, 0x17661c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t477;
                                    // b697 @0x10002b80
                                    t485 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t485 - 0x28;
                                    // b712 @0x10002c70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                                    // b726 @0x10002d50
                                    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) == 0x0) {
                                      // b738 @0x10002e10
                                      // b752 @0x10002ef0
                                      t512 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t512 + 0x18))));
                                      // b765 @0x10002fc0
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t512 + 0x18;
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b650;
                                      // b776 @0x10003070
                                      t528 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t512, 0x18, t512 + 0x18, 0x18, 0x21b);
                                      // b789 @0x10003140
                                      // b798 @0x100031d0
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
                                      // b811 @0x100032a0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
                                        // b819 @0x10003320
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t528;
                                      }
                                      // b818 @0x10003310
                                      // b825 @0x10003380
                                      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                      // b830 @0x100033d0
                                      t37 = 0x0;
                                      goto L_0x100029b0;
                                    }
                                    // b739 @0x10002e20
                                    // b753 @0x10002f00
                                    t513 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    t514 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t515 = (*(uint64_t*)((uint64_t*)((t513 + t514))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t515;
                                    // b766 @0x10002fd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t514 | t477;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t514 | t513;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t514 | (t485 - 0x28);
                                    // b777 @0x10003080
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t514 | 0x1;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b6c0;
                                    // b790 @0x10003150
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b6c0;
                                    t533 = sub_1618dc(__entry_x28, __entry_x27, t515 + t514, t515, 0x0, t514, 0x1, 0x1d);
                                    if (t533 != 0x0) {
                                      goto L_0x100031f0;
                                    }
                                    goto L_0x100031e0;
                                  }
                                  // b610 @0x10002610
                                  // b632 @0x10002770
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
                                  // b649 @0x10002880
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                  // b664 @0x10002970
                                  t471 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t471;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0b0;
                                  // b680 @0x10002a70
                                  t478 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t471, 0x0, 0x173, 0x17661c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t478;
                                  // b698 @0x10002b90
                                  t486 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t486 - 0x28;
                                  // b713 @0x10002c80
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                                  // b727 @0x10002d60
                                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                    // b741 @0x10002e40
                                    // b755 @0x10002f20
                                    t516 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    t517 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t518 = (*(uint64_t*)((uint64_t*)((t516 + t517))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t518;
                                    // b767 @0x10002fe0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t517 | t478;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t517 | t516;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t517 | (t486 - 0x28);
                                    // b778 @0x10003090
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t517 | 0x1;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b1f0;
                                    // b791 @0x10003160
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b1f0;
                                    t534 = sub_1618dc(__entry_x28, __entry_x27, t518 + t517, t518, 0x0, t517, 0x1, 0x1d);
                                    if (t534 != 0x0) {
                                      goto L_0x10003210;
                                    }
                                    goto L_0x10003200;
                                  }
                                  // b740 @0x10002e30
                                  // b754 @0x10002f10
                                  goto L_0x10002d70;
                                }
                                // b555 @0x100022a0
                                // b583 @0x10002460
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
                                // b611 @0x10002620
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                // b633 @0x10002780
                                t458 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t458;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b030;
                                // b650 @0x10002890
                                t464 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t458, 0x0, 0x173, 0x17661c);
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t464;
                                // b665 @0x10002980
                                t472 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t472 - 0x28;
                                // b681 @0x10002a80
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                                // b699 @0x10002ba0
                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) == 0x0) {
                                  // b714 @0x10002c90
L_0x10002d70:
                                  // b728 @0x10002d70
                                  t507 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t507 + 0x18))));
                                  // b742 @0x10002e50
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t507 + 0x18;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b400;
                                  // b756 @0x10002f30
                                  t519 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t507, 0x18, t507 + 0x18, 0x18, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t519;
                                  // b768 @0x10002ff0
                                  // b779 @0x100030a0
                                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
                                    goto L_0x10003180;
                                  }
                                  goto L_0x10003170;
                                }
                                // b715 @0x10002ca0
                                // b729 @0x10002d80
                                t508 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                t509 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t510 = (*(uint64_t*)((uint64_t*)((t508 + t509))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t510;
                                // b743 @0x10002e60
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t509 | t464;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t509 | t508;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t509 | (t472 - 0x28);
                                // b757 @0x10002f40
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t509 | 0x1;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b470;
                                // b769 @0x10003000
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b470;
                                t526 = sub_1618dc(__entry_x28, __entry_x27, t510 + t509, t510, 0x0, t509, 0x1, 0x1d);
                                if (t526 != 0x0) {
                                  goto L_0x100030c0;
                                }
                                goto L_0x100030b0;
                              }
                              // b486 @0x10001e50
                              // b518 @0x10002050
                              if ((uint32_t)(t384) != 0xff) {
                                // b552 @0x10002270
                                // b581 @0x10002440
                                t29 = 0xff;
                                t30 = 0xffffffffffffffdf;
                                t31 = 0x17661c;
                                goto L_0x100020f0;
                              }
                              // b553 @0x10002280
                              goto L_0x10002060;
                            }
                            // b434 @0x10001b10
                            // b457 @0x10001c80
                            if ((uint32_t)(((uint64_t)(t318) & 0xf)) == 0x0) {
                              // b485 @0x10001e40
                              // b517 @0x10002040
                              t414 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              if ((uint32_t)(t414) != 0x0) {
                                // b550 @0x10002250
                                // b579 @0x10002420
                                if ((uint32_t)(t414) == 0xff) {
                                  // b607 @0x100025e0
                                  goto L_0x10002430;
                                }
                                // b606 @0x100025d0
                                t29 = 0xff;
                                t30 = 0x1b;
                                t31 = 0x17e224;
                                goto L_0x100020f0;
                              }
                              // b551 @0x10002260
L_0x10002430:
                              // b580 @0x10002430
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t317 + 0x28))));
                              // b608 @0x100025f0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af00;
                              // b630 @0x10002750
                              t455 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              t456 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              _cse38 = t455 | t456;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
                              t457 = sub_16e220(__entry_x27, 0x0, _cse38, t455, _cse38, 0x17ca50, 0x1b, 0x18);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af00;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                              t0 = 0x186768;
                              goto L_0x10000170;
                            }
                            // b484 @0x10001e30
                            // b516 @0x10002030
                            t26 = 0x0;
                            t27 = 0x48;
                            t28 = 0x17e224;
                            goto L_0x10002070;
                          }
                          // b375 @0x10001760
                          // b394 @0x10001890
                          if ((uint32_t)(((uint64_t)(t318) & 0xf)) != 0x4) {
                            // b412 @0x100019b0
                            // b436 @0x10001b30
                            if ((uint32_t)(((uint64_t)(t318) & 0xf)) == 0x5) {
                              // b460 @0x10001cb0
                              // b489 @0x10001e80
                              t392 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              if ((uint32_t)(t392) == 0x1) {
                                // b522 @0x10002090
                                t25 = 0x1;
L_0x100022d0:
                                // b558 @0x100022d0
                                t436 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                t437 = (*(uint64_t*)((uint64_t*)((t436 + 0x10))));
                                // b587 @0x100024a0
                                if (t437 > 0x7) {
                                  // b614 @0x10002650
                                  // b635 @0x100027a0
                                  t459 = (*(uint64_t*)((uint64_t*)((t317 + 0x28))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t459;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t436 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201baf0;
                                  // b651 @0x100028a0
                                  t465 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x7, 0x1a, t459);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t465;
                                  // b666 @0x10002990
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                                  // b682 @0x10002a90
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
                                  t479 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t479 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb40;
                                  // b700 @0x10002bb0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bb40;
                                  _cse39 = __entry_x25 + 0xd0;
                                  t487 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t479, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t479, 0x0, 0x8);
                                  if (t487 != 0x0) {
                                    goto L_0x10002cc0;
                                  }
                                  goto L_0x10002cb0;
                                }
                                // b613 @0x10002640
                                // b634 @0x10002790
                                t35 = 0x8e;
                                goto L_0x100024b0;
                              }
                              // b521 @0x10002080
                              // b557 @0x100022c0
                              if ((uint32_t)(t392) != 0xff) {
                                // b585 @0x10002480
                                // b612 @0x10002630
                                t29 = 0xff;
                                t30 = 0xffffffffffffffd5;
                                t31 = 0x17661c;
                                goto L_0x100020f0;
                              }
                              // b586 @0x10002490
                              t25 = 0xff;
                              goto L_0x100022d0;
                            }
                            // b459 @0x10001ca0
                            // b488 @0x10001e70
                            t26 = 0x5;
                            t27 = 0x1d;
                            t28 = 0x17661c;
                            goto L_0x10002070;
                          }
                          // b413 @0x100019c0
                          // b437 @0x10001b40
                          t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                          if ((uint32_t)(t380) == 0x5) {
                            // b462 @0x10001cd0
                            t25 = 0x5;
L_0x10001ea0:
                            // b491 @0x10001ea0
                            t393 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                            t394 = (*(uint64_t*)((uint64_t*)((t393 + 0x10))));
                            // b525 @0x100020c0
                            if (t394 > 0x3) {
                              // b561 @0x10002300
                              // b589 @0x100024c0
                              t444 = (*(uint64_t*)((uint64_t*)((t317 + 0x28))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t444;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t393 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bba0;
                              // b616 @0x10002670
                              t447 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x3, 0x1a, t444);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t447;
                              // b637 @0x100027c0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                              // b652 @0x100028b0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
                              t466 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t466 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bbf0;
                              // b667 @0x100029a0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bbf0;
                              _cse40 = __entry_x25 + 0xd0;
                              t473 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse40))) + t466, (*(uint64_t*)((uint64_t*)(_cse40))), 0x0, t466, 0x0, 0x4);
                              if (t473 != 0x0) {
                                goto L_0x10002ab0;
                              }
                              goto L_0x10002aa0;
                            }
                            // b560 @0x100022f0
                            t35 = 0x1b;
L_0x100024b0:
                            // b588 @0x100024b0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b8e0;
                            // b615 @0x10002660
                            t446 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t25, 0x18, t35, 0x17661c);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t446;
                            // b636 @0x100027b0
                            goto L_0x100024e0;
                          }
                          // b461 @0x10001cc0
                          // b490 @0x10001e90
                          if ((uint32_t)(t380) != 0xff) {
                            // b523 @0x100020a0
                            // b559 @0x100022e0
                            t29 = 0xff;
                            t30 = 0xffffffffffffffbe;
                            t31 = 0x17661c;
                            goto L_0x100020f0;
                          }
                          // b524 @0x100020b0
                          t25 = 0xff;
                          goto L_0x10001ea0;
                        }
                        // b340 @0x10001530
                        // b359 @0x10001660
                        if ((int32_t)((uint32_t)(((uint64_t)(t318) & 0xf))) > 0x7) {
                          // b377 @0x10001780
                          // b396 @0x100018b0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t318) & 0xf) - 0x8;
                          // b416 @0x100019f0
                          if (0x2 <= (uint32_t)((((uint64_t)(t318) & 0xf) - 0x8))) {
                            // b440 @0x10001b70
                            // b467 @0x10001d20
                            if ((uint32_t)(((uint64_t)(t318) & 0xf)) == 0xb) {
                              // b497 @0x10001f00
                              // b531 @0x10002120
                              if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
                                // b566 @0x10002350
                                // b593 @0x10002500
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ba00;
                                // b619 @0x100026a0
                                t451 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t452 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                _cse41 = t451 | t452;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
                                t453 = sub_16e220(__entry_x27, 0x0, _cse41, t451, _cse41, 0x17ca50, 0x1b, 0x18);
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ba00;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                                t0 = 0x186768;
                                goto L_0x10000170;
                              }
                              // b565 @0x10002340
                              // b592 @0x100024f0
                              t29 = 0x2;
                              t30 = 0xffffffffffffffe4;
                              t31 = 0x17e224;
                              goto L_0x100020f0;
                            }
                            // b496 @0x10001ef0
                            // b530 @0x10002110
                            t26 = 0xb;
                            t27 = 0x2a;
                            t28 = 0x17e224;
L_0x10002070:
                            // b520 @0x10002070
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad70;
                            // b556 @0x100022b0
                            t435 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t26, 0x18, t27, t28);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t435;
                            // b584 @0x10002470
                            goto L_0x100024e0;
                          }
                          // b441 @0x10001b80
                          // b468 @0x10001d30
                          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
                            // b498 @0x10001f10
                            // b532 @0x10002130
                            t29 = 0x2;
                            t30 = 0xffffffffffffffd2;
                            t31 = 0x17661c;
L_0x100020f0:
                            // b528 @0x100020f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a940;
                            // b564 @0x10002330
                            t438 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f5, 0x18, t29, 0x18, t30, t31);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t438;
L_0x100024e0:
                            // b591 @0x100024e0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
                            // b618 @0x10002690
                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                              // b639 @0x100027e0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            }
                            // b638 @0x100027d0
                            // b653 @0x100028c0
                            (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                            t37 = 0x18;
                            goto L_0x100029b0;
                          }
                          // b499 @0x10001f20
                          // b533 @0x10002140
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201adb0;
                          // b567 @0x10002360
                          t439 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          t440 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                          _cse42 = t439 | t440;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
                          t441 = sub_16e220(__entry_x27, 0x0, _cse42, t439, _cse42, 0x17ca50, 0x173, 0x18);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201adb0;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                          t0 = 0x186768;
                          goto L_0x10000170;
                        }
                        // b376 @0x10001770
                        // b395 @0x100018a0
                        if ((uint32_t)(((uint64_t)(t318) & 0xf)) != 0x6) {
                          // b414 @0x100019d0
                          // b438 @0x10001b50
                          if ((uint32_t)(((uint64_t)(t318) & 0xf)) == 0x7) {
                            // b464 @0x10001cf0
                            // b493 @0x10001ec0
                            if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
                              // b527 @0x100020e0
                              // b563 @0x10002320
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t317 + 0x28))));
                              // b590 @0x100024d0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b930;
                              // b617 @0x10002680
                              t448 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              t449 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              _cse43 = t448 | t449;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
                              t450 = sub_16e220(__entry_x27, 0x0, _cse43, t448, _cse43, 0x17ca50, 0x1b, 0x18);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b930;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                              t0 = 0x186768;
                              goto L_0x10000170;
                            }
                            // b526 @0x100020d0
                            // b562 @0x10002310
                            t29 = 0x2;
                            t30 = 0xffffffffffffffed;
                            t31 = 0x17661c;
                            goto L_0x100020f0;
                          }
                          // b463 @0x10001ce0
                          // b492 @0x10001eb0
                          t26 = 0x7;
                          t27 = 0x33;
                          t28 = 0x17661c;
                          goto L_0x10002070;
                        }
                        // b415 @0x100019e0
                        // b439 @0x10001b60
                        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
                          // b466 @0x10001d10
                          // b495 @0x10001ee0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c9f0;
                          // b529 @0x10002100
                          t415 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          t416 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                          _cse44 = t415 | t416;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse44;
                          t417 = sub_16e220(__entry_x27, 0x0, _cse44, t415, _cse44, 0x17ca50, 0x1b, 0x18);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c9f0;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                          t0 = 0x186768;
                          goto L_0x10000170;
                        }
                        // b465 @0x10001d00
                        // b494 @0x10001ed0
                        t29 = 0x2;
                        t30 = 0xffffffffffffffc3;
                        t31 = 0x17661c;
                        goto L_0x100020f0;
                      }
                      // b534 @0x10002150
                      // b568 @0x10002370
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019b70;
                      // b594 @0x10002510
                      t445 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc85, 0x18, 0x17f670, 0x18, 0x1791d8, 0x1a);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t445;
                      // b620 @0x100026b0
                      goto L_0x100009f0;
                    }
                    // b251 @0x10000fa0
                    // b266 @0x10001090
                    // b284 @0x100011b0
                    if ((uint32_t)(((uint64_t)(t155) & 0xe)) <= 0x5) {
                      // b303 @0x100012e0
                      // b324 @0x10001430
                      t334 = (*(uint64_t*)((uint64_t*)((t154 + 0x30))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t334;
                      // b343 @0x10001560
                      t341 = (*(uint16_t*)((uint16_t*)((t154 + 0x1a))));
                      // b362 @0x10001690
                      t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t346 = (*(uint16_t*)((uint16_t*)((t334 + t345))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t346;
                      // b379 @0x100017a0
                      t352 = (*(uint64_t*)((uint64_t*)((t154 + 0x20))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t352;
                      // b398 @0x100018d0
                      // b418 @0x10001a10
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t352 + ((uint64_t)(t346) * (uint64_t)(t341));
                      // b443 @0x10001ba0
                      (*(uint64_t*)((uint64_t*)((t154 + 0x28)))) = t352 + ((uint64_t)(t346) * (uint64_t)(t341));
                      // b469 @0x10001d40
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019910;
                      // b500 @0x10001f30
                      t395 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      _cse45 = t345 | t395;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse45;
                      t396 = sub_16e220(__entry_x27, 0x0, _cse45, t345, _cse45, 0x17ca50, t154, 0x18);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019910;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
                      t0 = 0x186768;
                      goto L_0x10000170;
                    }
                    // b304 @0x100012f0
                    goto L_0x100010a0;
                  }
                  // b223 @0x10000de0
                  // b237 @0x10000ec0
                  // b250 @0x10000f90
                  if ((uint32_t)(((uint64_t)(t155) & 0xe)) == 0x8) {
                    // b264 @0x10001070
                    // b282 @0x10001190
                    t319 = (*(uint64_t*)((uint64_t*)((t154 + 0x30))));
                    // b301 @0x100012c0
                    t325 = (*(uint16_t*)((uint16_t*)((t319 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t325;
                    // b322 @0x10001410
                    t333 = (*(uint16_t*)((uint16_t*)((t154 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t333;
                    // b341 @0x10001540
                    if ((uint32_t)(t325) != (uint32_t)(t333)) {
                      // b360 @0x10001670
                      // b378 @0x10001790
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t154 + 0x28))));
                      // b397 @0x100018c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint16_t*)((uint16_t*)((t154 + 0x1a))));
                      // b417 @0x10001a00
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620194a0;
                      // b442 @0x10001b90
                      t381 = sub_16e220(__entry_x27, 0x9, 0x12, 0x1a, 0x1b, 0x0, 0x180ec0, (uint64_t)(t333));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620194a0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
                      t5 = 0x0; /* t5: never set up on this edge */
                      goto L_0x100009a0;
                    }
                    // b361 @0x10001680
                    goto L_0x100011a0;
                  }
                  // b265 @0x10001080
L_0x100011a0:
                  // b283 @0x100011a0
                  t320 = (*(uint16_t*)((uint16_t*)((t154 + 0x18))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t320;
                  // b302 @0x100012d0
                  t326 = (*(uint64_t*)((uint64_t*)((t154 + 0x30))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t326;
                  // b323 @0x10001420
                  (*(uint16_t*)((uint16_t*)((t326 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t320;
                  // b342 @0x10001550
                  goto L_0x10000eb0;
                }
                // b199 @0x10000c60
                // b211 @0x10000d20
                if ((uint32_t)(((uint64_t)(((uint32_t)(t155) >> 0x4)) & 0x3)) != 0x0) {
                  // b221 @0x10000dc0
                  // b235 @0x10000ea0
                  t275 = (*(uint64_t*)((uint64_t*)((t154 + 0x30))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t275;
                  if (t275 != 0x0) {
                    // b247 @0x10000f60
                    // b262 @0x10001050
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                    // b280 @0x10001170
                    (*(uint8_t*)((uint8_t*)((t275 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
                    // b299 @0x100012a0
                    goto L_0x10000eb0;
                  }
                  // b248 @0x10000f70
                  goto L_0x10000eb0;
                }
                // b222 @0x10000dd0
                goto L_0x10000eb0;
              }
              // b158 @0x100009d0
              // b168 @0x10000a70
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019220;
              // b179 @0x10000b20
              t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, 0x1c, 0x18, 0x1c, 0x17661c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t212;
              goto L_0x100009f0;
            }
            // b140 @0x100008b0
            // b149 @0x10000940
            t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t165 = (*(uint64_t*)((uint64_t*)((t154 + t164))));
            // b159 @0x100009e0
            t181 = (*(uint64_t*)((uint64_t*)((t165 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t181;
            // b169 @0x10000a80
            if (t181 != 0x0) {
              // b181 @0x10000b40
              // b192 @0x10000bf0
              t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              if ((uint32_t)(t239) != 0x2) {
                // b203 @0x10000ca0
                // b215 @0x10000d60
                if ((uint32_t)(t239) != 0x5) {
                  // b227 @0x10000e20
                  // b241 @0x10000f00
                  if ((uint32_t)(t239) != 0x1) {
                    // b255 @0x10000fe0
                    // b272 @0x100010f0
                    if ((uint32_t)(t239) == 0x0) {
                      // b290 @0x10001210
                      // b312 @0x10001370
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
                      // b331 @0x100014a0
                      t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t337 - 0x4c;
                      // b349 @0x100015c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                      // b367 @0x100016e0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
                      // b385 @0x10001800
                      // b405 @0x10001940
                      // b426 @0x10001a90
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t337 - 0x4c;
                      // b451 @0x10001c20
                      t383 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | t383;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t164 | (t337 - 0x4c);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t164 | 0x1;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019730;
                      // b477 @0x10001dc0
                      t390 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1c, t164 | (t337 - 0x4c), t164 | t383, 0x0, 0x18);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019730;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ff0;
                      t21 = 0x0; /* t21: never set up on this edge */
L_0x100017d0:
                      // b382 @0x100017d0
                      _cse46 = __entry_x25 + 0x70;
                      t353 = (*(uint64_t*)((uint64_t*)(_cse46)));
                      (*(uint64_t*)((uint64_t*)(_cse46))) = t353 - 0xc0;
                      t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                      (*(uint64_t*)((uint64_t*)(t353))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x8)))) = t354;
                      t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x18)))) = t355;
                      t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x28)))) = t356;
                      t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x38)))) = t357;
                      _cse47 = __entry_x25 + 0xc8;
                      t358 = (*(uint64_t*)((uint64_t*)(_cse47)));
                      _cse48 = __entry_x25 + 0xc0;
                      (*(uint64_t*)((uint64_t*)((t353 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x48)))) = t358;
                      _cse49 = __entry_x25 + 0xd8;
                      t359 = (*(uint64_t*)((uint64_t*)(_cse49)));
                      _cse50 = __entry_x25 + 0xd0;
                      (*(uint64_t*)((uint64_t*)((t353 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x58)))) = t359;
                      _cse51 = __entry_x25 + 0xe8;
                      t360 = (*(uint64_t*)((uint64_t*)(_cse51)));
                      _cse52 = __entry_x25 + 0xe0;
                      (*(uint64_t*)((uint64_t*)((t353 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x68)))) = t360;
                      _cse53 = __entry_x25 + 0xf8;
                      t361 = (*(uint64_t*)((uint64_t*)(_cse53)));
                      _cse54 = __entry_x25 + 0xf0;
                      (*(uint64_t*)((uint64_t*)((t353 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                      (*(uint64_t*)((uint64_t*)((t353 + 0x78)))) = t361;
                      t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                      (*(uint64_t*)((uint64_t*)(_cse47))) = t362;
                      t363 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                      (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                      (*(uint64_t*)((uint64_t*)(_cse49))) = t363;
                      t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                      (*(uint64_t*)((uint64_t*)(_cse51))) = t364;
                      (*(uint64_t*)((uint64_t*)(_cse54))) = t353;
                      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t365 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, t21);
                      // b401 @0x10001900
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
                      // b422 @0x10001a50
                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
                        // b446 @0x10001bd0
                        // b472 @0x10001d70
                        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                          // b503 @0x10001f60
                          // b537 @0x10002180
                          t431 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t431;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
                          // b569 @0x10002380
                          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                          t442 = sub_16e2dc(__entry_x26, __entry_x27, 0x595c, /*undef*/0x0, /*undef*/0x0, t431, /*undef*/0x0, 0x2a0);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t442;
                          // b595 @0x10002520
                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != t442) {
                            // b621 @0x100026c0
                            // b640 @0x100027f0
                            t460 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                            t461 = (*(uint64_t*)((uint64_t*)((t460 + 0x10))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t461;
                            t462 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            if (0x11 <= t462) {
                              // b654 @0x100028d0
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620160d0;
                              // b669 @0x100029c0
                              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                              t475 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t460 | 0x10, /*undef*/0x0, t461, 0x17a1f4);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t475;
                              // b686 @0x10002ad0
                              t482 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t482 - 0x10;
                              // b702 @0x10002bd0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
                              // b718 @0x10002cd0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x9;
                              // b730 @0x10002d90
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) > 0xf) {
                                // b745 @0x10002e80
                                // b758 @0x10002f50
                                t520 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                t521 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t522 = (*(uint64_t*)((uint64_t*)((t520 + t521))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t522;
                                // b770 @0x10003010
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t521 | t475;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t521 | t520;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t521 | (t482 - 0x10);
                                // b782 @0x100030d0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t521 | 0x10;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016240;
                                // b794 @0x10003190
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016240;
                                t535 = sub_1618dc(__entry_x28, __entry_x27, t522 + t521, t522, 0x0, t521, 0x10, 0x1d);
                                if (t535 != 0x0) {
                                  goto L_0x10003240;
                                }
                                goto L_0x10003230;
                              }
                              // b744 @0x10002e70
                              t32 = 0x296;
                              t36 = 0x10;
                              t34 = 0x0; /* t34: never set up on this edge */
                              goto L_0x10002800;
                            }
                            // b655 @0x100028e0
                            // b670 @0x100029d0
                            if (t461 >= t462) {
                              // b688 @0x10002af0
                              // b704 @0x10002bf0
                              t502 = (*(uint64_t*)((uint64_t*)((t460 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t502;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016420;
                              // b719 @0x10002ce0
                              t505 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t460 | 0x10, 0xe, t502, 0x1d, 0x17ebec);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t505;
                              // b731 @0x10002da0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10;
                              // b746 @0x10002e90
                              t511 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t511 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              // b759 @0x10002f60
                              t523 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t511 | t523;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016470;
                              // b771 @0x10003020
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016470;
                              _cse55 = __entry_x25 + 0xc8;
                              t527 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t511, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t511, t523);
                              if (t527 != 0x0) {
                                goto L_0x100030f0;
                              }
                              goto L_0x100030e0;
                            }
                            // b687 @0x10002ae0
                            // b703 @0x10002be0
                            t32 = 0x0; /* t32: never set up on this edge */
                            t36 = 0x3;
                            t34 = 0x17ebec;
                            goto L_0x10002800;
                          }
                          // b622 @0x100026d0
                          t32 = 0x17f670;
                          t33 = 0x1d;
                          t34 = 0x0; /* t34: never set up on this edge */
                          goto L_0x10002190;
                        }
                        // b504 @0x10001f70
                        t32 = 0x10;
                        t33 = 0x0; /* t33: never set up on this edge */
                        t34 = 0x2a0;
L_0x10002190:
                        // b538 @0x10002190
                        t432 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        t433 = (*(uint64_t*)((uint64_t*)((t432 + 0x10))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t433;
                        // b570 @0x10002390
                        if (t433 < (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) {
                          // b596 @0x10002530
                          // b623 @0x100026e0
                          t36 = 0x22;
L_0x10002800:
                          // b641 @0x10002800
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
                          // b656 @0x100028f0
                          t467 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t32, 0x18, t36, t34);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t467;
                          // b671 @0x100029e0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
                          // b689 @0x10002b00
                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                            // b706 @0x10002c10
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t467;
                          }
                          // b705 @0x10002c00
                          // b720 @0x10002cf0
                          (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                          // b732 @0x10002db0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          t23 = 0x264;
                          t24 = 0x15;
                          goto L_0x10001d80;
                        }
                        // b597 @0x10002540
                        // b624 @0x100026f0
                        t454 = (*(uint64_t*)((uint64_t*)((t432 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t454;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016180;
                        // b642 @0x10002810
                        t463 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x3, t454, t33, t34);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t463;
                        // b657 @0x10002900
                        t468 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t468 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t468 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t468 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620161c0;
                        // b672 @0x100029f0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620161c0;
                        _cse56 = __entry_x25 + 0xd8;
                        t476 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse56))) + t468, (*(uint64_t*)((uint64_t*)(_cse56))), 0x0, t468, 0x0, 0x18);
                        if (t476 != 0x0) {
                          goto L_0x10002b20;
                        }
                        goto L_0x10002b10;
                      }
                      goto L_0x10001be0;
                    }
                    // b291 @0x10001220
                    // b313 @0x10001380
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019c50;
                    // b332 @0x100014b0
                    t338 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b55, 0x18, 0x19, 0x18, 0x1c, 0x17661c);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t338;
                    // b350 @0x100015d0
                    goto L_0x100009f0;
                  }
                  // b256 @0x10000ff0
                  // b273 @0x10001100
                  t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  t300 = (*(uint64_t*)((uint64_t*)((t299 + 0x10))));
                  // b292 @0x10001230
                  if (t300 > 0x7) {
                    // b315 @0x100013a0
                    // b333 @0x100014c0
                    t339 = (*(uint64_t*)((uint64_t*)((t299 + t164))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t339;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019db0;
                    // b351 @0x100015e0
                    t342 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x17b6c0, 0x1, t339, 0x1c, 0x17661c);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t342;
                    // b368 @0x100016f0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
                    // b386 @0x10001810
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8;
                    t366 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t366 | t367;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t366 | 0x8;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019e10;
                    // b406 @0x10001950
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019e10;
                    _cse57 = __entry_x25 + 0xc8;
                    t375 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse57))) + t366, (*(uint64_t*)((uint64_t*)(_cse57))), 0x0, t366, t366, t367);
                    if (t375 != 0x0) {
                      goto L_0x10001ab0;
                    }
                    goto L_0x10001aa0;
                  }
                  // b314 @0x10001390
                  t17 = 0x1;
                  t18 = 0x1c;
                  goto L_0x100013b0;
                }
                // b228 @0x10000e30
                // b242 @0x10000f10
                t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t280 = (*(uint64_t*)((uint64_t*)((t279 + 0x10))));
                // b257 @0x10001000
                if (t280 > 0x3) {
                  // b275 @0x10001120
                  // b294 @0x10001250
                  t323 = (*(uint64_t*)((uint64_t*)((t279 + t164))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t323;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019d00;
                  // b317 @0x100013c0
                  t332 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x17b6c0, 0x5, t323, 0x1c, 0x17661c);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t332;
                  // b335 @0x100014e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
                  // b353 @0x10001600
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
                  t343 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t343 | t344;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t343 | 0x4;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019d60;
                  // b369 @0x10001700
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019d60;
                  _cse58 = __entry_x25 + 0xc8;
                  t351 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t343, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t343, t343, t344);
                  if (t351 != 0x0) {
                    goto L_0x10001830;
                  }
                  goto L_0x10001820;
                }
                // b274 @0x10001110
                // b293 @0x10001240
                t17 = 0x5;
                t18 = 0x8;
L_0x100013b0:
                // b316 @0x100013b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019cc0;
                // b334 @0x100014d0
                t340 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t17, 0x18, t18, 0x17661c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t340;
                // b352 @0x100015f0
                goto L_0x100009f0;
              }
              // b202 @0x10000c90
              // b214 @0x10000d50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620192d0;
              // b226 @0x10000e10
              t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              _cse59 = t164 | t259;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
              t260 = sub_16e220(__entry_x27, 0x0, _cse59, t164, _cse59, 0x17ca50, 0x16fdf4, 0x18);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620192d0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
              t0 = 0x186768;
L_0x10000170:
              // b24 @0x10000170
              _cse60 = __entry_x25 + 0x70;
              t60 = (*(uint64_t*)((uint64_t*)(_cse60)));
              (*(uint64_t*)((uint64_t*)(_cse60))) = t60 - 0xc0;
              t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
              t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
              t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
              t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
              _cse61 = __entry_x25 + 0xc8;
              t65 = (*(uint64_t*)((uint64_t*)(_cse61)));
              _cse62 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
              _cse63 = __entry_x25 + 0xd8;
              t66 = (*(uint64_t*)((uint64_t*)(_cse63)));
              _cse64 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
              _cse65 = __entry_x25 + 0xe8;
              t67 = (*(uint64_t*)((uint64_t*)(_cse65)));
              _cse66 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
              _cse67 = __entry_x25 + 0xf8;
              t68 = (*(uint64_t*)((uint64_t*)(_cse67)));
              _cse68 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
              (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
              t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse61))) = t69;
              t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse63))) = t70;
              t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse65))) = t71;
              (*(uint64_t*)((uint64_t*)(_cse68))) = t60;
              (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, t0);
              // b27 @0x100001a0
              t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t74 = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74;
              // b30 @0x100001d0
              if (t74 != 0x0) {
                // b34 @0x10000210
                // b40 @0x10000270
                t76 = (*(uint64_t*)((uint64_t*)((t73 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
                // b46 @0x100002d0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x9, t76, /*undef*/0x0, 0x17f670);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t79;
                // b53 @0x10000340
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
                // b60 @0x100003b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94 | t95;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t94 | 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620167b0;
                // b68 @0x10000430
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620167b0;
                _cse69 = __entry_x25 + 0xd8;
                t101 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse69))) + t94, (*(uint64_t*)((uint64_t*)(_cse69))), 0x0, t94, t94, t95);
                if (t101 != 0x0) {
                  goto L_0x100004c0;
                }
                goto L_0x100004b0;
              }
              // b33 @0x10000200
              // b39 @0x10000260
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620166e0;
              // b45 @0x100002c0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, /*undef*/0x0, 0x18, /*undef*/0x0, 0x17f670);
              // b52 @0x10000330
              // b59 @0x100003a0
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                goto L_0x10000420;
              }
              goto L_0x10000410;
            }
            // b180 @0x10000b30
            // b191 @0x10000be0
            t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | t238;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620191e0;
            // b201 @0x10000c80
            t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse70 = t164 | t241;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse70;
            t242 = sub_16e220(__entry_x27, 0x0, _cse70, t164, _cse70, 0x179d00, t238, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620191e0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016dc0;
            // b213 @0x10000d40
            _cse71 = __entry_x25 + 0x70;
            t245 = (*(uint64_t*)((uint64_t*)(_cse71)));
            (*(uint64_t*)((uint64_t*)(_cse71))) = t245 - 0xc0;
            t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t245))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x8)))) = t246;
            t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x18)))) = t247;
            t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x28)))) = t248;
            t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t245 + 0x38)))) = t249;
            _cse72 = __entry_x25 + 0xc8;
            t250 = (*(uint64_t*)((uint64_t*)(_cse72)));
            _cse73 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t245 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
            (*(uint64_t*)((uint64_t*)((t245 + 0x48)))) = t250;
            _cse74 = __entry_x25 + 0xd8;
            t251 = (*(uint64_t*)((uint64_t*)(_cse74)));
            _cse75 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t245 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
            (*(uint64_t*)((uint64_t*)((t245 + 0x58)))) = t251;
            _cse76 = __entry_x25 + 0xe8;
            t252 = (*(uint64_t*)((uint64_t*)(_cse76)));
            _cse77 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t245 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
            (*(uint64_t*)((uint64_t*)((t245 + 0x68)))) = t252;
            _cse78 = __entry_x25 + 0xf8;
            t253 = (*(uint64_t*)((uint64_t*)(_cse78)));
            _cse79 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t245 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
            (*(uint64_t*)((uint64_t*)((t245 + 0x78)))) = t253;
            t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse72))) = t254;
            t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse74))) = t255;
            t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse76))) = t256;
            (*(uint64_t*)((uint64_t*)(_cse79))) = t245;
            (*(uint64_t*)((uint64_t*)(_cse78))) = 0x620191e0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t257 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b225 @0x10000e00
            t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            if ((int32_t)((uint32_t)(t258)) <= 0x1) {
              // b239 @0x10000ee0
              // b253 @0x10000fc0
              if ((uint32_t)(t258) == 0x0) {
                // b269 @0x100010c0
                // b287 @0x100011e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f00;
                // b308 @0x10001330
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t328 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x0, 0x10, /*undef*/0x0, 0x18cf34);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t328;
                // b328 @0x10001470
                t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t336 - 0x5;
                // b347 @0x100015a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                // b366 @0x100016d0
                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
                  // b383 @0x100017e0
                  // b402 @0x10001910
                  t371 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t371 + 0x18))));
                  // b423 @0x10001a60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t371 + 0x18;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170e0;
                  // b448 @0x10001bf0
                  t382 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t371, 0x18, t371 + 0x18, 0x18, 0x21b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t382;
                  // b474 @0x10001d90
                  // b506 @0x10001f90
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                    goto L_0x100021b0;
                  }
                  goto L_0x100021a0;
                }
                // b384 @0x100017f0
                // b403 @0x10001920
                t372 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t373 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t374 = (*(uint64_t*)((uint64_t*)((t372 + t373))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t374;
                // b424 @0x10001a70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t373 | t328;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t373 | t372;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t373 | (t336 - 0x5);
                // b449 @0x10001c00
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t373 | 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f90;
                // b475 @0x10001da0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016f90;
                t388 = sub_1618dc(__entry_x28, __entry_x27, t374 + t373, t374, 0x0, t373, 0x1, 0x1b);
                if (t388 != 0x0) {
                  goto L_0x10001fb0;
                }
                goto L_0x10001fa0;
              }
              // b268 @0x100010b0
              // b286 @0x100011d0
              if ((uint32_t)(t258) == 0x1) {
                // b307 @0x10001320
                // b327 @0x10001460
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                // b346 @0x10001590
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
                goto L_0x100016c0;
              }
              // b306 @0x10001310
              // b326 @0x10001450
              t19 = 0x1;
              t20 = 0x3e;
              goto L_0x10001580;
            }
            // b240 @0x10000ef0
            // b254 @0x10000fd0
            if ((uint32_t)(t258) != 0x2) {
              // b270 @0x100010d0
              // b288 @0x100011f0
              if ((uint32_t)(t258) != 0x5) {
                // b309 @0x10001340
                // b329 @0x10001480
                t19 = 0x5;
                t20 = 0x36;
L_0x10001580:
                // b345 @0x10001580
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017220;
                // b364 @0x100016b0
                t347 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b55, 0x18, t19, 0x18, t20, 0x18cf34);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t347;
                // b381 @0x100017c0
                // b400 @0x100018f0
                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
                  // b421 @0x10001a40
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t347;
                }
                // b420 @0x10001a30
                // b445 @0x10001bc0
                (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t22 = 0x18;
                goto L_0x10001d60;
              }
              // b310 @0x10001350
              // b330 @0x10001490
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
              // b348 @0x100015b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
L_0x100016c0:
              // b365 @0x100016c0
              t348 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              _cse80 = t348 | t349;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
              t350 = sub_16e220(__entry_x27, 0x0, _cse80, t348, _cse80, 0x0, 0xa, 0x18);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620171d0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ff0;
              t21 = 0x186768;
              goto L_0x100017d0;
            }
            // b271 @0x100010e0
            // b289 @0x10001200
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017160;
            // b311 @0x10001360
            t329 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            _cse81 = t329 | t330;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse81;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t331 = sub_16e220(__entry_x27, 0x0, _cse81, t329, _cse81, 0x17ca50, /*undef*/0x0, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017160;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
            t0 = 0x186768;
            goto L_0x10000170;
          }
          // b127 @0x100007e0
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019160;
          // b141 @0x100008c0
          t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e37a, 0x18, 0x80, 0x18, 0x1c, 0x17661c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t161;
          // b150 @0x10000950
L_0x100009f0:
          // b160 @0x100009f0
          // b170 @0x10000a90
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
            goto L_0x10000b60;
          }
          goto L_0x10000b50;
        }
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620187d0;
        t1 = t52;
        t2 = 0x0;
        goto L_0x100003e0;
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620187d0;
      t1 = 0x17ca50;
      t2 = t52;
L_0x100003e0:
      // b63 @0x100003e0
      _cse82 = t52 | t53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse82;
      t100 = sub_16e220(__entry_x27, 0x0, _cse82, t52, _cse82, t1, t2, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620187d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014020;
      // b71 @0x10000460
      _cse83 = __entry_x25 + 0x70;
      t104 = (*(uint64_t*)((uint64_t*)(_cse83)));
      (*(uint64_t*)((uint64_t*)(_cse83))) = t104 - 0xb0;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x8)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x18)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t104 + 0x38)))) = t108;
      _cse84 = __entry_x25 + 0xc8;
      t109 = (*(uint64_t*)((uint64_t*)(_cse84)));
      _cse85 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
      _cse86 = __entry_x25 + 0xd8;
      t110 = (*(uint64_t*)((uint64_t*)(_cse86)));
      _cse87 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
      _cse88 = __entry_x25 + 0xe8;
      t111 = (*(uint64_t*)((uint64_t*)(_cse88)));
      _cse89 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
      _cse90 = __entry_x25 + 0xf8;
      t112 = (*(uint64_t*)((uint64_t*)(_cse90)));
      _cse91 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
      (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse84))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse86))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse88))) = t115;
      (*(uint64_t*)((uint64_t*)(_cse91))) = t104;
      (*(uint64_t*)((uint64_t*)(_cse90))) = 0x620187d0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b81 @0x10000500
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t121 = (*(uint16_t*)((uint16_t*)((t120 + 0x10))));
      // b89 @0x10000580
      // b97 @0x10000600
      (*(uint16_t*)((uint16_t*)((t120 + 0x10)))) = (uint16_t)(((uint64_t)(t121) + 0x1));
      // b102 @0x10000650
      t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t140 = (*(uint64_t*)((uint64_t*)((t120 + t139))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140;
      // b108 @0x100006b0
      t156 = (*(uint16_t*)((uint16_t*)((t140 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffff;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t121) + 0x1) & 0xffff;
      // b128 @0x100007f0
      if ((uint32_t)(t156) > (uint32_t)((((uint64_t)(t121) + 0x1) & 0xffff))) {
        // b135 @0x10000860
        // b143 @0x100008e0
        t162 = (*(uint16_t*)((uint16_t*)((t120 + 0x12))));
        // b152 @0x10000970
        t166 = (*(uint64_t*)((uint64_t*)((t140 + t139))));
        // b162 @0x10000a10
        // b172 @0x10000ab0
        // b185 @0x10000b80
        t216 = (*(uint32_t*)((uint32_t*)((t166 + (((uint64_t)(t162) & 0xffff) << 0x2)))));
        // b195 @0x10000c20
        // b206 @0x10000cd0
        // b218 @0x10000d90
        // b231 @0x10000e60
        // b245 @0x10000f40
        (*(uint16_t*)((uint16_t*)((t120 + 0x12)))) = (uint16_t)(((uint64_t)(t162) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t216) & 0x3)) & 0x1f))) & 0xffffffff)));
        // b260 @0x10001030
        t284 = (*(uint16_t*)((uint16_t*)((t120 + 0x14))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t284;
        // b278 @0x10001150
        // b296 @0x10001270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139;
        // b319 @0x100013e0
        // b337 @0x10001500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139;
        // b355 @0x10001620
        if ((uint32_t)(((uint64_t)(t216) & 0x3000)) == 0x0) {
          // b372 @0x10001730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
        }
        // b371 @0x10001720
        // b391 @0x10001860
        t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b409 @0x10001980
        (*(uint16_t*)((uint16_t*)((t120 + 0x14)))) = (uint16_t)(((uint64_t)(t284) + t370));
        // b432 @0x10001af0
        t379 = (*(uint16_t*)((uint16_t*)((t120 + 0x16))));
        // b455 @0x10001c60
        // b482 @0x10001e10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((t216 >> 0x8)) & 0xe) | 0x1;
        // b514 @0x10002010
        if ((uint32_t)((((uint64_t)((t216 >> 0x8)) & 0xe) | 0x1)) == 0x9) {
          // b548 @0x10002230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
        }
        // b547 @0x10002220
        // b577 @0x10002400
        t443 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t379) + t443;
        // b604 @0x100025b0
        (*(uint16_t*)((uint16_t*)((t120 + 0x16)))) = (uint16_t)(((uint64_t)(t379) + t443));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014290;
        t6 = (uint64_t)((t216 >> 0x8)) & 0xe;
        t7 = 0x18;
L_0x10000a00:
        // b161 @0x10000a00
        _cse92 = t139 | t120;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse92;
        t182 = sub_16e220(__entry_x27, 0x0, _cse92, t139, _cse92, t6, t7, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014290;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
        goto L_0x10000aa0;
      }
      // b134 @0x10000850
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((t120 + 0x10)))) = t139;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014290;
      t6 = 0x1791d8;
      t7 = 0x1c;
      goto L_0x10000a00;
    }
    // b84 @0x10000530
    // b93 @0x100005c0
    goto L_0x10000290;
  }
  // b37 @0x10000240
  // b43 @0x100002a0
  if ((uint32_t)(((uint64_t)(t58) & 0xc0)) == 0x0) {
    // b49 @0x10000300
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t58) & 0x30;
    // b64 @0x100003f0
    if ((uint32_t)(((uint64_t)(t58) & 0x30)) != 0x30) {
      // b72 @0x10000470
      // b82 @0x10000510
      if ((uint32_t)(((uint64_t)(t58) & 0x30)) != 0x20) {
        // b90 @0x10000590
        // b98 @0x10000610
        if ((uint32_t)(((uint64_t)(t58) & 0x30)) != 0x10) {
          // b104 @0x10000670
L_0x100006d0:
          // b110 @0x100006d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t58) & 0xe;
          // b116 @0x10000730
          if ((uint32_t)(((uint64_t)(t58) & 0xe)) == 0x8) {
            // b122 @0x10000790
            // b129 @0x10000800
            t158 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
            t159 = (*(uint64_t*)((uint64_t*)((t158 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t159;
            // b136 @0x10000870
            if (t159 != 0x0) {
              // b145 @0x10000900
              t3 = 0x1d;
              t4 = t159;
L_0x10000990:
              // b154 @0x10000990
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | (t51 - 0x40);
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018bb0;
              // b164 @0x10000a30
              t183 = sub_16e220(__entry_x27, t3, 0x28, t4, 0x0, 0x18, t52, t51 - 0x40);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018bb0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013430;
              // b175 @0x10000ae0
              _cse93 = __entry_x25 + 0x70;
              t199 = (*(uint64_t*)((uint64_t*)(_cse93)));
              (*(uint64_t*)((uint64_t*)(_cse93))) = t199 - 0xb0;
              t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t199))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x8)))) = t200;
              t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x18)))) = t201;
              t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x28)))) = t202;
              t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t199 + 0x38)))) = t203;
              _cse94 = __entry_x25 + 0xc8;
              t204 = (*(uint64_t*)((uint64_t*)(_cse94)));
              _cse95 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t199 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
              (*(uint64_t*)((uint64_t*)((t199 + 0x48)))) = t204;
              _cse96 = __entry_x25 + 0xd8;
              t205 = (*(uint64_t*)((uint64_t*)(_cse96)));
              _cse97 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t199 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
              (*(uint64_t*)((uint64_t*)((t199 + 0x58)))) = t205;
              _cse98 = __entry_x25 + 0xe8;
              t206 = (*(uint64_t*)((uint64_t*)(_cse98)));
              _cse99 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t199 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
              (*(uint64_t*)((uint64_t*)((t199 + 0x68)))) = t206;
              _cse100 = __entry_x25 + 0xf8;
              t207 = (*(uint64_t*)((uint64_t*)(_cse100)));
              _cse101 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t199 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
              (*(uint64_t*)((uint64_t*)((t199 + 0x78)))) = t207;
              t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse94))) = t208;
              t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse96))) = t209;
              t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse98))) = t210;
              (*(uint64_t*)((uint64_t*)(_cse101))) = t199;
              (*(uint64_t*)((uint64_t*)(_cse100))) = 0x62018bb0;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t211 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
              // b187 @0x10000ba0
              t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t219 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((t218 + 0x38)))) = t219;
              (*(uint64_t*)((uint64_t*)((t218 + 0x30)))) = t219;
              (*(uint64_t*)((uint64_t*)((t218 + 0x28)))) = t219;
              // b197 @0x10000c40
              (*(uint64_t*)((uint64_t*)((t218 + 0x20)))) = t219;
              (*(uint64_t*)((uint64_t*)((t218 + 0x18)))) = t219;
              (*(uint64_t*)((uint64_t*)((t218 + 0x10)))) = t219;
              // b209 @0x10000d00
              (*(uint64_t*)((uint64_t*)((t218 + t219)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              // b219 @0x10000da0
              (*(uint64_t*)((uint64_t*)((t218 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134c0;
              // b232 @0x10000e70
              _cse102 = t219 | t218;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse102;
              t274 = sub_16e220(__entry_x27, 0x0, _cse102, t219, _cse102, 0x0, t218, 0x18);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620134c0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
L_0x10000aa0:
              // b171 @0x10000aa0
              _cse103 = __entry_x25 + 0x70;
              t186 = (*(uint64_t*)((uint64_t*)(_cse103)));
              (*(uint64_t*)((uint64_t*)(_cse103))) = t186 - 0x80;
              t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t186))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x8)))) = t187;
              t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x18)))) = t188;
              t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x28)))) = t189;
              t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t186 + 0x38)))) = t190;
              _cse104 = __entry_x25 + 0xc8;
              t191 = (*(uint64_t*)((uint64_t*)(_cse104)));
              _cse105 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t186 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
              (*(uint64_t*)((uint64_t*)((t186 + 0x48)))) = t191;
              _cse106 = __entry_x25 + 0xd8;
              t192 = (*(uint64_t*)((uint64_t*)(_cse106)));
              _cse107 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t186 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
              (*(uint64_t*)((uint64_t*)((t186 + 0x58)))) = t192;
              _cse108 = __entry_x25 + 0xe8;
              t193 = (*(uint64_t*)((uint64_t*)(_cse108)));
              _cse109 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t186 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
              (*(uint64_t*)((uint64_t*)((t186 + 0x68)))) = t193;
              _cse110 = __entry_x25 + 0xf8;
              t194 = (*(uint64_t*)((uint64_t*)(_cse110)));
              _cse111 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t186 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
              (*(uint64_t*)((uint64_t*)((t186 + 0x78)))) = t194;
              t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse104))) = t195;
              t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse106))) = t196;
              t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse108))) = t197;
              (*(uint64_t*)((uint64_t*)(_cse111))) = t186;
              (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t198 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
              // b184 @0x10000b70
              t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t214 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t215 = (*(uint64_t*)((uint64_t*)((t213 + t214))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t215;
              // b194 @0x10000c10
              t240 = (*(uint16_t*)((uint16_t*)((t213 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t240;
              // b205 @0x10000cc0
              t244 = (*(uint16_t*)((uint16_t*)((t215 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t244;
              // b217 @0x10000d80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t214;
              // b230 @0x10000e50
              if ((uint32_t)(t240) < (uint32_t)(t244)) {
                // b243 @0x10000f20
                // b258 @0x10001010
                t282 = (*(uint16_t*)((uint16_t*)((t213 + 0x12))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t282;
                // b276 @0x10001130
                t301 = (*(uint64_t*)((uint64_t*)((t215 + t214))));
                // b295 @0x10001260
                t324 = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)(t282) & 0xffffffff) << 0x2)))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t324;
                // b318 @0x100013d0
                // b336 @0x100014f0
                // b354 @0x10001610
                (*(uint8_t*)((uint8_t*)((t213 + 0x1e)))) = (uint8_t)(((uint64_t)((t324 >> 0x8)) & 0xffffffff));
                // b370 @0x10001710
                if ((uint32_t)(((uint64_t)(t324) & 0x3)) == 0x2) {
                  // b390 @0x10001850
                  // b408 @0x10001970
                  // b431 @0x10001ae0
                  t378 = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x1))) & 0xffffffff) << 0x2)))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t378;
                  // b454 @0x10001c50
                  // b481 @0x10001e00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x2))) & 0xffffffff) << 0x2)))));
                  // b513 @0x10002000
                  // b546 @0x10002210
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x3))) & 0xffffffff) << 0x2)))));
                  // b576 @0x100023f0
                  // b603 @0x100025a0
                  (*(uint16_t*)((uint16_t*)((t213 + 0x1c)))) = (uint16_t)(((uint64_t)((t324 >> 0x10)) & 0xffffffff));
                  // b628 @0x10002730
                  // b646 @0x10002850
                  // b661 @0x10002940
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
                  // b676 @0x10002a30
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t378 >> 0x2)) & 0xffc0;
                  // b695 @0x10002b60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t378 >> 0x2)) & 0xffc0) | ((uint64_t)((t324 >> 0x2)) & 0x3f);
                  // b710 @0x10002c50
                  (*(uint16_t*)((uint16_t*)((t213 + 0x18)))) = (uint16_t)((((uint64_t)((t378 >> 0x2)) & 0xffc0) | ((uint64_t)((t324 >> 0x2)) & 0x3f)));
                  // b724 @0x10002d30
L_0x10002c20:
                  // b707 @0x10002c20
                  (*(uint16_t*)((uint16_t*)((t213 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
                  // b721 @0x10002d00
                  t506 = (*(uint64_t*)((uint64_t*)((t213 + 0x8))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t506;
                  // b733 @0x10002dc0
                  if (t506 != 0x0) {
                    // b748 @0x10002eb0
                    // b761 @0x10002f80
                    t524 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t524 & 0xff;
                    t525 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                    // b773 @0x10003040
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t506 + ((uint64_t)((uint32_t)(t525)) & 0xffffffff);
                    // b786 @0x10003110
                    (*(uint64_t*)((uint64_t*)((t213 + 0x20)))) = t506 + ((uint64_t)((uint32_t)(t525)) & 0xffffffff);
                    // b796 @0x100031b0
                    if ((uint32_t)((t524 & 0xff)) == 0x0) {
                      // b809 @0x10003280
                      // b816 @0x100032f0
                      // b823 @0x10003360
                      // b828 @0x100033b0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
                      // b833 @0x10003400
                      if ((uint32_t)(((uint64_t)(t324) & 0x3000)) != 0x2000) {
                        // b839 @0x10003460
L_0x100034b0:
                        // b844 @0x100034b0
                        (*(uint64_t*)((uint64_t*)((t213 + 0x30)))) = t214;
L_0x100034f0:
                        // b848 @0x100034f0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t324 >> 0x8)) & 0xc0;
                        // b851 @0x10003520
                        if ((uint32_t)(((uint64_t)((t324 >> 0x8)) & 0xc0)) != 0x80) {
                          // b856 @0x10003570
                          // b861 @0x100035c0
                          (*(uint64_t*)((uint64_t*)((t213 + 0x28)))) = t506 + ((uint64_t)((uint32_t)(t525)) & 0xffffffff);
L_0x10003100:
                          // b785 @0x10003100
                          // b795 @0x100031a0
                          if ((uint32_t)(((uint64_t)((t324 >> 0x8)) & 0xe)) == 0x8) {
                            // b806 @0x10003250
                            // b813 @0x100032c0
                            t542 = (*(uint16_t*)((uint16_t*)((t213 + 0x16))));
                            // b820 @0x10003330
                            t543 = (*(uint64_t*)((uint64_t*)((t215 + 0x8))));
                            // b826 @0x10003390
                            // b831 @0x100033e0
                            t544 = (*(uint64_t*)((uint64_t*)((t543 + ((uint64_t)(t542) << 0x3)))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t544;
                            // b836 @0x10003430
                            (*(uint64_t*)((uint64_t*)((t213 + 0x38)))) = t544;
                            // b841 @0x10003480
                            goto L_0x10003340;
                          }
                          // b807 @0x10003260
                          // b814 @0x100032d0
                          (*(uint64_t*)((uint64_t*)((t213 + 0x38)))) = t214;
L_0x10003340:
                          // b821 @0x10003340
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                          t15 = 0x1;
                          t16 = 0x18;
                          goto L_0x10001020;
                        }
                        // b855 @0x10003560
                        // b860 @0x100035b0
                        t546 = (*(uint64_t*)((uint64_t*)(((t506 + ((uint64_t)((uint32_t)(t525)) & 0xffffffff)) + t214))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t546;
                        // b864 @0x100035f0
                        (*(uint64_t*)((uint64_t*)((t213 + 0x28)))) = t546;
                        // b867 @0x10003620
                        goto L_0x10003100;
                      }
                      // b838 @0x10003450
                      // b843 @0x100034a0
                      // b847 @0x100034e0
                      // b850 @0x10003510
                      if ((uint32_t)((((uint64_t)((t324 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
                        // b854 @0x10003550
                        // b859 @0x100035a0
                        // b863 @0x100035e0
                        (*(uint64_t*)((uint64_t*)((t213 + 0x30)))) = t213 + 0x1c;
                        // b866 @0x10003610
                        goto L_0x100034f0;
                      }
                      // b853 @0x10003540
                      // b858 @0x10003590
                      goto L_0x100034b0;
                    }
                    // b808 @0x10003270
                    // b815 @0x100032e0
                    // b822 @0x10003350
                    // b827 @0x100033a0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t214;
                    // b832 @0x100033f0
                    // b837 @0x10003440
                    // b842 @0x10003490
                    (*(uint64_t*)((uint64_t*)((t213 + 0x30)))) = (t506 + ((uint64_t)((uint32_t)(t525)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t214 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t524) << 0x18)) & 0xffffffff))) >> 0x18)))))));
                    // b846 @0x100034d0
                    goto L_0x100034f0;
                  }
                  // b747 @0x10002ea0
                  // b760 @0x10002f70
                  (*(uint64_t*)((uint64_t*)((t213 + 0x20)))) = t214;
                  (*(uint64_t*)((uint64_t*)((t213 + 0x30)))) = t214;
                  // b772 @0x10003030
                  goto L_0x10003100;
                }
                // b389 @0x10001840
                // b407 @0x10001960
                if ((uint32_t)(((uint64_t)(t324) & 0x3)) != 0x1) {
                  // b429 @0x10001ac0
                  // b452 @0x10001c30
                  if ((uint32_t)(((uint64_t)(t324) & 0x3)) != 0x0) {
                    // b479 @0x10001de0
                    // b511 @0x10001fe0
                    // b544 @0x100021f0
                    t434 = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x1))) & 0xffffffff) << 0x2)))));
                    // b574 @0x100023d0
                    // b601 @0x10002580
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x2))) & 0xffffffff) << 0x2)))));
                    // b626 @0x10002710
                    // b644 @0x10002830
                    // b659 @0x10002920
                    t469 = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x4))) & 0xffffffff) << 0x2)))));
                    // b674 @0x10002a10
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t301 + (((uint64_t)((uint32_t)(((uint64_t)(t282) + 0x3))) & 0xffffffff) << 0x2)))));
                    // b693 @0x10002b40
                    (*(uint16_t*)((uint16_t*)((t213 + 0x1c)))) = (uint16_t)(t469);
                    // b708 @0x10002c30
                    // b722 @0x10002d10
                    // b734 @0x10002dd0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
                    // b749 @0x10002ec0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t434 >> 0x2)) & 0xffc0;
                    // b762 @0x10002f90
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t434 >> 0x2)) & 0xffc0) | ((uint64_t)((t324 >> 0x2)) & 0x3f);
                    // b774 @0x10003050
                    (*(uint16_t*)((uint16_t*)((t213 + 0x18)))) = (uint16_t)((((uint64_t)((t434 >> 0x2)) & 0xffc0) | ((uint64_t)((t324 >> 0x2)) & 0x3f)));
                    // b787 @0x10003120
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t434) & 0xff;
                    goto L_0x10002c20;
                  }
                  // b478 @0x10001dd0
                  // b510 @0x10001fd0
                  // b543 @0x100021e0
                  (*(uint16_t*)((uint16_t*)((t213 + 0x1c)))) = 0x1;
                  // b573 @0x100023c0
                  // b600 @0x10002570
                  // b625 @0x10002700
                  (*(uint16_t*)((uint16_t*)((t213 + 0x18)))) = (uint16_t)(((uint64_t)((t324 >> 0x2)) & 0x3f));
                  // b643 @0x10002820
                  // b658 @0x10002910
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t324 >> 0x18)) & 0xf;
                  // b673 @0x10002a00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t324 >> 0x10)) & 0xff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t324 >> 0x1c)) & 0xffffffff;
                  // b692 @0x10002b30
                  goto L_0x10002c20;
                }
                // b430 @0x10001ad0
                // b453 @0x10001c40
                // b480 @0x10001df0
                t391 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t282) & 0xffffffff) << 0x2) + t301) + 0x4))));
                // b512 @0x10001ff0
                // b545 @0x10002200
                // b575 @0x100023e0
                (*(uint16_t*)((uint16_t*)((t213 + 0x1c)))) = (uint16_t)(((uint64_t)((t324 >> 0x10)) & 0xfff));
                // b602 @0x10002590
                // b627 @0x10002720
                // b645 @0x10002840
                // b660 @0x10002930
                // b675 @0x10002a20
                (*(uint16_t*)((uint16_t*)((t213 + 0x18)))) = (uint16_t)((((uint64_t)((t391 >> 0x16)) & 0x3c0) | ((uint64_t)((t324 >> 0x2)) & 0x3f)));
                // b694 @0x10002b50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t324 >> 0x1c)) & 0xffffffff;
                // b709 @0x10002c40
                // b723 @0x10002d20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t391) & 0xffff;
                // b735 @0x10002de0
                // b750 @0x10002ed0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t391 >> 0x10)) & 0xfff;
                // b763 @0x10002fa0
                goto L_0x10002c20;
              }
              goto L_0x10000f30;
            }
            // b144 @0x100008f0
            // b153 @0x10000980
            t167 = (*(uint64_t*)((uint64_t*)((t158 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
            // b163 @0x10000a20
            if (t167 == 0x0) {
              // b173 @0x10000ac0
              // b186 @0x10000b90
              t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((t158 + 0x8)))) + t52))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t217;
              // b196 @0x10000c30
              if (t217 == 0x0) {
                // b208 @0x10000cf0
                goto L_0x10000810;
              }
              // b207 @0x10000ce0
              t3 = 0x181aa8;
              t4 = 0x292;
              goto L_0x10000990;
            }
            // b174 @0x10000ad0
            t3 = t158;
            t4 = 0x9;
            goto L_0x10000990;
          }
          // b123 @0x100007a0
L_0x10000810:
          // b130 @0x10000810
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
          // b137 @0x10000880
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint16_t*)((uint16_t*)((t53 + 0x1a))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018fb0;
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
          t163 = sub_16e220(__entry_x27, 0x0, t52, t52, t52, t53, 0x17ca50, 0x1b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018fb0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
          t5 = 0x186768;
L_0x100009a0:
          // b155 @0x100009a0
          _cse112 = __entry_x25 + 0x70;
          t168 = (*(uint64_t*)((uint64_t*)(_cse112)));
          (*(uint64_t*)((uint64_t*)(_cse112))) = t168 - 0x80;
          t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t168))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x8)))) = t169;
          t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x18)))) = t170;
          t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x28)))) = t171;
          t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t168 + 0x38)))) = t172;
          _cse113 = __entry_x25 + 0xc8;
          t173 = (*(uint64_t*)((uint64_t*)(_cse113)));
          _cse114 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t168 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
          (*(uint64_t*)((uint64_t*)((t168 + 0x48)))) = t173;
          _cse115 = __entry_x25 + 0xd8;
          t174 = (*(uint64_t*)((uint64_t*)(_cse115)));
          _cse116 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t168 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
          (*(uint64_t*)((uint64_t*)((t168 + 0x58)))) = t174;
          _cse117 = __entry_x25 + 0xe8;
          t175 = (*(uint64_t*)((uint64_t*)(_cse117)));
          _cse118 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t168 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
          (*(uint64_t*)((uint64_t*)((t168 + 0x68)))) = t175;
          _cse119 = __entry_x25 + 0xf8;
          t176 = (*(uint64_t*)((uint64_t*)(_cse119)));
          _cse120 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t168 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
          (*(uint64_t*)((uint64_t*)((t168 + 0x78)))) = t176;
          t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse113))) = t177;
          t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse115))) = t178;
          t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse117))) = t179;
          (*(uint64_t*)((uint64_t*)(_cse120))) = t168;
          (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t180 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, t5);
          // b165 @0x10000a40
          t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (t184 != 0x0) {
            // b176 @0x10000af0
            // b188 @0x10000bb0
            t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint8_t*)((uint8_t*)((t220 + t221)))) = (uint8_t)(t222);
            // b198 @0x10000c50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t184 + t220;
            // b210 @0x10000d10
            (*(uint8_t*)((uint8_t*)(((t184 + t220) - 0x1)))) = (uint8_t)(t222);
            // b220 @0x10000db0
            if (0x3 <= t184) {
              // b233 @0x10000e80
              // b246 @0x10000f50
              _cse121 = (uint8_t)(t222);
              (*(uint8_t*)((uint8_t*)((t220 + 0x1)))) = _cse121;
              (*(uint8_t*)((uint8_t*)((t220 + 0x2)))) = _cse121;
              (*(uint8_t*)((uint8_t*)(((t184 + t220) - 0x2)))) = _cse121;
              // b261 @0x10001040
              (*(uint8_t*)((uint8_t*)(((t184 + t220) - 0x3)))) = (uint8_t)(t222);
              // b279 @0x10001160
              if (0x7 <= t184) {
                // b297 @0x10001280
                // b320 @0x100013f0
                _cse122 = (uint8_t)(t222);
                (*(uint8_t*)((uint8_t*)((t220 + 0x3)))) = _cse122;
                (*(uint8_t*)((uint8_t*)(((t184 + t220) - 0x4)))) = _cse122;
                // b338 @0x10001510
                if (0x9 <= t184) {
                  // b356 @0x10001630
                  // b373 @0x10001740
                  // b392 @0x10001870
                  // b410 @0x10001990
                  // b433 @0x10001b00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t220 + (-t220 & 0x3);
                  // b456 @0x10001c70
                  // b483 @0x10001e20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t184 - (-t220 & 0x3)) & 0xfffffffffffffffc;
                  // b515 @0x10002020
                  // b549 @0x10002240
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                  // b578 @0x10002410
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t222 & 0xff) * 0x1010101;
                  // b605 @0x100025c0
                  (*(uint32_t*)((uint32_t*)((t220 + (-t220 & 0x3))))) = (uint32_t)(((t222 & 0xff) * 0x1010101));
                  // b629 @0x10002740
                  _cse123 = -t220 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t220 + _cse123) + ((t184 - _cse123) & 0xfffffffffffffffc);
                  // b647 @0x10002860
                  _cse124 = ((-(t220)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t220 + _cse124) + ((t184 - _cse124) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t222 & 0xff) * 0x1010101));
                  // b662 @0x10002950
                  if (0x9 <= ((t184 - (-t220 & 0x3)) & 0xfffffffffffffffc)) {
                    // b677 @0x10002a40
                    // b696 @0x10002b70
                    _cse125 = (t220 + ((-(t220)) & 0x3));
                    _cse127 = (t222 & 0xff) * 0x1010101;
                    _cse126 = (uint32_t)(_cse127);
                    (*(uint32_t*)((uint32_t*)((_cse125 + 0x4)))) = _cse126;
                    (*(uint32_t*)((uint32_t*)((_cse125 + 0x8)))) = _cse126;
                    // b711 @0x10002c60
                    _cse129 = ((-(t220)) & 0x3);
                    _cse128 = ((t220 + _cse129) + ((t184 - _cse129) & 0xfffffffffffffffc));
                    _cse131 = (t222 & 0xff) * 0x1010101;
                    _cse130 = (uint32_t)(_cse131);
                    (*(uint32_t*)((uint32_t*)((_cse128 - 0xc)))) = _cse130;
                    (*(uint32_t*)((uint32_t*)((_cse128 - 0x8)))) = _cse130;
                    // b725 @0x10002d40
                    if (0x19 <= ((t184 - (-t220 & 0x3)) & 0xfffffffffffffffc)) {
                      // b736 @0x10002df0
                      // b751 @0x10002ee0
                      _cse132 = (t220 + ((-(t220)) & 0x3));
                      _cse134 = (t222 & 0xff) * 0x1010101;
                      _cse133 = (uint32_t)(_cse134);
                      (*(uint32_t*)((uint32_t*)((_cse132 + 0xc)))) = _cse133;
                      (*(uint32_t*)((uint32_t*)((_cse132 + 0x10)))) = _cse133;
                      // b764 @0x10002fb0
                      _cse135 = (t220 + ((-(t220)) & 0x3));
                      _cse137 = (t222 & 0xff) * 0x1010101;
                      _cse136 = (uint32_t)(_cse137);
                      (*(uint32_t*)((uint32_t*)((_cse135 + 0x14)))) = _cse136;
                      (*(uint32_t*)((uint32_t*)((_cse135 + 0x18)))) = _cse136;
                      // b775 @0x10003060
                      _cse139 = ((-(t220)) & 0x3);
                      _cse138 = ((t220 + _cse139) + ((t184 - _cse139) & 0xfffffffffffffffc));
                      _cse141 = (t222 & 0xff) * 0x1010101;
                      _cse140 = (uint32_t)(_cse141);
                      (*(uint32_t*)((uint32_t*)((_cse138 - 0x1c)))) = _cse140;
                      (*(uint32_t*)((uint32_t*)((_cse138 - 0x18)))) = _cse140;
                      // b788 @0x10003130
                      _cse142 = ((-(t220)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t220 + _cse142) + ((t184 - _cse142) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t222 & 0xff) * 0x1010101));
                      // b797 @0x100031c0
                      // b810 @0x10003290
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t220 + (-t220 & 0x3)) & 0x4) | 0x18;
                      // b817 @0x10003300
                      _cse143 = -t220 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t184 - _cse143) & 0xfffffffffffffffc) - (((t220 + _cse143) & 0x4) | 0x18);
                      // b824 @0x10003370
                      _cse144 = ((-(t220)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t220 + _cse144) + ((t184 - _cse144) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t222 & 0xff) * 0x1010101));
                      // b829 @0x100033c0
                      _cse145 = -t220 & 0x3;
                      if (0x20 <= (((t184 - _cse145) & 0xfffffffffffffffc) - (((t220 + _cse145) & 0x4) | 0x18))) {
                        // b834 @0x10003410
                        // b840 @0x10003470
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t222 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                        // b845 @0x100034c0
                        _cse146 = (uint64_t)((uint32_t)(((t222 & 0xff) * 0x1010101))) & 0xffffffff;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse146 << 0x20) | _cse146;
                        // b849 @0x10003500
                        _cse147 = t220 + (-t220 & 0x3);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse147 + ((_cse147 & 0x4) | 0x18);
                        goto L_0x10003530;
                      }
                      // b835 @0x10003420
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                      t8 = 0x17c8e0;
                      _cse148 = -t220 & 0x3;
                      t9 = ((t184 - _cse148) & 0xfffffffffffffffc) - (((t220 + _cse148) & 0x4) | 0x18);
                      t10 = 0x20;
                      t11 = 0x1b;
                      t12 = 0xfffffffffffffff0;
                      t13 = 0x17c008;
                      t14 = 0x187594;
                      goto L_0x10000bc0;
                    }
                    // b737 @0x10002e00
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                    t8 = 0x1c;
                    _cse150 = -t220 & 0x3;
                    _cse149 = (t184 - _cse150) & 0xfffffffffffffffc;
                    t9 = _cse149;
                    t10 = 0x19;
                    t11 = 0xfffffffffffffff4;
                    _cse152 = t220 + _cse150;
                    _cse151 = _cse152 + _cse149;
                    t12 = _cse151;
                    t13 = _cse151;
                    t14 = 0x187594;
                    goto L_0x10000bc0;
                  }
                  // b678 @0x10002a50
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                  t8 = 0x17c8e0;
                  _cse154 = -t220;
                  _cse153 = _cse154 & 0x3;
                  t9 = (t184 - _cse153) & 0xfffffffffffffffc;
                  t10 = 0x9;
                  t11 = 0x1010101;
                  t12 = 0xfffffffffffffffc;
                  t13 = _cse153;
                  t14 = 0x187594;
                  goto L_0x10000bc0;
                }
                // b357 @0x10001640
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                t8 = 0x18;
                t9 = t184;
                t10 = 0x9;
                t11 = 0x19;
                t12 = t222;
                t13 = 0x1b;
                t14 = 0x187594;
                goto L_0x10000bc0;
              }
              // b298 @0x10001290
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
              t8 = 0x186208;
              t9 = t184;
              t10 = 0x7;
              t11 = t222;
              t12 = t222;
              t13 = 0x1b;
              t14 = 0x187594;
              goto L_0x10000bc0;
            }
            // b234 @0x10000e90
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
            t8 = 0x0; /* t8: never set up on this edge */
            t9 = t184;
            t10 = 0x3;
            t11 = 0x19;
            t12 = 0x1a;
            t13 = 0x1b;
            t14 = 0x187594;
            goto L_0x10000bc0;
          }
          goto L_0x10000b00;
        }
        // b103 @0x10000660
        // b109 @0x100006c0
        t157 = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t157;
        if (t157 != 0x0) {
          // b114 @0x10000710
          // b121 @0x10000780
          (*(uint8_t*)((uint8_t*)((t157 + t52)))) = (uint8_t)(t52);
          goto L_0x100006d0;
        }
        // b115 @0x10000720
        goto L_0x100006d0;
      }
      // b91 @0x100005a0
      goto L_0x10000520;
    }
    // b73 @0x10000480
    goto L_0x10000520;
  }
  // b50 @0x10000310
  goto L_0x10000290;
L_0x10001830:
  // b388 @0x10001830
  t369 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t351)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t351;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3574 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3572)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001820:
  // b387 @0x10001820
  _cse155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t368 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse155)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse155;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3566 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3564)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001ab0:
  // b428 @0x10001ab0
  t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t375)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t375;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3806 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3804)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001aa0:
  // b427 @0x10001aa0
  _cse156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse156)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse156;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3798 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3796)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001fb0:
  // b508 @0x10001fb0
  t413 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t388)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t388;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %4312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4310)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001fa0:
  // b507 @0x10001fa0
  _cse157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t412 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse157)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse157;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %4304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4302)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100021b0:
  // b540 @0x100021b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t382;
L_0x100021a0:
  // b539 @0x100021a0
  // b571 @0x100023a0
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b598 @0x10002550
  t22 = 0x0;
L_0x10001d60:
  // b471 @0x10001d60
  t386 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b502 @0x10001f50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620172a0;
  // b536 @0x10002170
  _cse158 = __entry_x25 + 0xf0;
  t418 = (*(uint64_t*)((uint64_t*)(_cse158)));
  _cse160 = (uint32_t)(t386);
  _cse159 = _cse160 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t386;
  _cse161 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse161)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse162 = __entry_x25 + 0xe8;
  t419 = (*(uint64_t*)((uint64_t*)(_cse162)));
  _cse163 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t419;
  _cse164 = __entry_x25 + 0xf8;
  t420 = (*(uint64_t*)((uint64_t*)(_cse164)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t420;
  t421 = (*(uint64_t*)((uint64_t*)((t418 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t418)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t421;
  t422 = (*(uint64_t*)((uint64_t*)((t418 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t422;
  t423 = (*(uint64_t*)((uint64_t*)((t418 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t423;
  t424 = (*(uint64_t*)((uint64_t*)((t418 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t424;
  t425 = (*(uint64_t*)((uint64_t*)((t418 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t425;
  t426 = (*(uint64_t*)((uint64_t*)((t418 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = (*(uint64_t*)((uint64_t*)((t418 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t426;
  t427 = (*(uint64_t*)((uint64_t*)((t418 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t418 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = t427;
  t428 = (*(uint64_t*)((uint64_t*)((t418 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = (*(uint64_t*)((uint64_t*)((t418 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t428;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t418;
  t429 = sub_16e25c(__entry_x27, _cse159, 0x249, 0x19, 0x0, 0x0, 0x187594, t22);
  _cse165 = t420 + 0x10;
  t430 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse165)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse165;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4503 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4501)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001be0:
  // b447 @0x10001be0
  t23 = 0x1a;
  t24 = 0x180ec0;
L_0x10001d80:
  // b473 @0x10001d80
  t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016550;
  // b505 @0x10001f80
  _cse166 = __entry_x25 + 0xf0;
  t397 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xc8;
  t398 = (*(uint64_t*)((uint64_t*)(_cse167)));
  _cse169 = (uint32_t)(t387);
  _cse168 = _cse169 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse168;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t398;
  _cse170 = __entry_x25 + 0xd8;
  t399 = (*(uint64_t*)((uint64_t*)(_cse170)));
  _cse171 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse171)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t399;
  _cse172 = __entry_x25 + 0xe8;
  t400 = (*(uint64_t*)((uint64_t*)(_cse172)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t387;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t400;
  _cse173 = __entry_x25 + 0xf8;
  t401 = (*(uint64_t*)((uint64_t*)(_cse173)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t401;
  t402 = (*(uint64_t*)((uint64_t*)((t397 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t397)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t402;
  t403 = (*(uint64_t*)((uint64_t*)((t397 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t403;
  t404 = (*(uint64_t*)((uint64_t*)((t397 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t404;
  t405 = (*(uint64_t*)((uint64_t*)((t397 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t405;
  t406 = (*(uint64_t*)((uint64_t*)((t397 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = t406;
  t407 = (*(uint64_t*)((uint64_t*)((t397 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse171))) = (*(uint64_t*)((uint64_t*)((t397 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse170))) = t407;
  t408 = (*(uint64_t*)((uint64_t*)((t397 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse172))) = t408;
  t409 = (*(uint64_t*)((uint64_t*)((t397 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = (*(uint64_t*)((uint64_t*)((t397 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse173))) = t409;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t397;
  t410 = sub_16e25c(__entry_x27, _cse168, 0x249, 0x1c, 0x0, t23, 0x187594, t24);
  _cse174 = t401 + 0x10;
  t411 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse174)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse174;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4290 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4288)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002b20:
  // b691 @0x10002b20
  t484 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t476)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t476;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %5577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002b10:
  // b690 @0x10002b10
  _cse175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t483 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse175)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse175;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %5569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5567)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100030f0:
  // b784 @0x100030f0
  t532 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t527)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t527;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %6427 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6425)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100030e0:
  // b783 @0x100030e0
  _cse176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t531 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse176)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse176;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %6419 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6417)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10003240:
  // b805 @0x10003240
  t541 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t535)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t535;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %6577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10003230:
  // b804 @0x10003230
  _cse177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t540 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse177)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse177;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %6569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6567)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b60:
  // b183 @0x10000b60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
L_0x10000b50:
  // b182 @0x10000b50
  // b193 @0x10000c00
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b204 @0x10000cb0
  t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019bf0;
  // b229 @0x10000e40
  _cse178 = __entry_x25 + 0xf0;
  t261 = (*(uint64_t*)((uint64_t*)(_cse178)));
  _cse180 = (uint32_t)(t243);
  _cse179 = _cse180 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse179;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t243;
  _cse181 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse181)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse182 = __entry_x25 + 0xe8;
  t262 = (*(uint64_t*)((uint64_t*)(_cse182)));
  _cse183 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse183)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t262;
  _cse184 = __entry_x25 + 0xf8;
  t263 = (*(uint64_t*)((uint64_t*)(_cse184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t261 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t261)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t261 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t261 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t261 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t261 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t261 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t261 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t261 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t261 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t261 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = (*(uint64_t*)((uint64_t*)((t261 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((t261 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse183))) = (*(uint64_t*)((uint64_t*)((t261 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse182))) = t270;
  t271 = (*(uint64_t*)((uint64_t*)((t261 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse178))) = (*(uint64_t*)((uint64_t*)((t261 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse184))) = t271;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t261;
  t272 = sub_16e25c(__entry_x27, _cse179, 0x249, 0x19, 0x0, 0x264, 0x187594, 0x96);
  _cse185 = t263 + 0x10;
  t273 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse185)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse185;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2437 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2435)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b00:
  // b177 @0x10000b00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x0;
  t10 = 0x3f;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x1a;
  t13 = 0x0; /* t13: never set up on this edge */
  t14 = 0x181aa8;
L_0x10000bc0:
  // b189 @0x10000bc0
  _cse186 = __entry_x25 + 0xf0;
  t223 = (*(uint64_t*)((uint64_t*)(_cse186)));
  _cse187 = __entry_x25 + 0xc8;
  t224 = (*(uint64_t*)((uint64_t*)(_cse187)));
  _cse188 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t224;
  _cse189 = __entry_x25 + 0xd8;
  t225 = (*(uint64_t*)((uint64_t*)(_cse189)));
  _cse190 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse190)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t225;
  _cse191 = __entry_x25 + 0xe8;
  t226 = (*(uint64_t*)((uint64_t*)(_cse191)));
  _cse192 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t226;
  _cse193 = __entry_x25 + 0xf8;
  t227 = (*(uint64_t*)((uint64_t*)(_cse193)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t223 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t223)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t223 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t223 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t223 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t223 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((t223 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse188))) = (*(uint64_t*)((uint64_t*)((t223 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse187))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((t223 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse190))) = (*(uint64_t*)((uint64_t*)((t223 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t223 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = (*(uint64_t*)((uint64_t*)((t223 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t223 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse186))) = (*(uint64_t*)((uint64_t*)((t223 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse193))) = t235;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t223;
  t236 = sub_16e25c(__entry_x27, t8, t9, t10, t11, t12, t13, t14);
  _cse194 = t227 + 0x10;
  t237 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse194)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse194;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2042 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2040)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10003530:
    // b852 @0x10003530
    t545 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse195 = (uint64_t)((uint32_t)(((t222 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t545 + t221)))) = (_cse195 << 0x20) | _cse195;
    // b857 @0x10003580
    _cse198 = (uint64_t)((uint32_t)(((t222 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse197 = _cse198 << 0x20;
    _cse196 = _cse197 | _cse198;
    (*(uint64_t*)((uint64_t*)((t545 + 0x8)))) = _cse196;
    (*(uint64_t*)((uint64_t*)((t545 + 0x10)))) = _cse196;
    (*(uint64_t*)((uint64_t*)((t545 + 0x18)))) = _cse196;
    // b862 @0x100035d0
    _cse199 = __entry_x25 + 0xd0;
    t547 = (*(uint64_t*)((uint64_t*)(_cse199)));
    (*(uint64_t*)((uint64_t*)(_cse199))) = t547 - 0x20;
    // b865 @0x10003600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t545 + 0x20;
    // b868 @0x10003630
    if ((t547 - 0x20) <= 0x1f) {
      // b869 @0x10003640
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t8 = 0x18;
      t9 = 0x1b;
      t10 = t545;
      t11 = 0x20;
      t12 = 0x1f;
      t13 = 0x1b;
      t14 = 0x296;
      goto L_0x10000bc0;
    } else {
      // b870 @0x10003650
      continue;
    }
  }
L_0x10002ab0:
  // b684 @0x10002ab0
  t481 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t473)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t473;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %5540 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5538)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002aa0:
  // b683 @0x10002aa0
  _cse200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t480 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse200)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse200;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %5532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5530)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002cc0:
  // b717 @0x10002cc0
  t504 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t487)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t487;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %5829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5827)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002cb0:
  // b716 @0x10002cb0
  _cse201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t503 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse201)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse201;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %5821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5819)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100030c0:
  // b781 @0x100030c0
  t530 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t526)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t526;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %6400 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6398)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100030b0:
  // b780 @0x100030b0
  _cse202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t529 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse202)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse202;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %6392 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6390)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10003210:
  // b802 @0x10003210
  t539 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t534)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t534;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %6549 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6547)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10003200:
  // b801 @0x10003200
  _cse203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t538 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse203)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse203;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %6541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6539)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10003180:
  // b793 @0x10003180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t519;
L_0x10003170:
  // b792 @0x10003170
  // b803 @0x10003220
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b812 @0x100032b0
  t37 = 0x0;
L_0x100029b0:
  // b668 @0x100029b0
  t474 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b685 @0x10002ac0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9c0;
  // b701 @0x10002bc0
  _cse204 = __entry_x25 + 0xf0;
  t488 = (*(uint64_t*)((uint64_t*)(_cse204)));
  _cse206 = (uint32_t)(t474);
  _cse205 = _cse206 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse205;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t474;
  _cse207 = __entry_x25 + 0xd8;
  t489 = (*(uint64_t*)((uint64_t*)(_cse207)));
  _cse208 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse208)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t489;
  _cse209 = __entry_x25 + 0xe8;
  t490 = (*(uint64_t*)((uint64_t*)(_cse209)));
  _cse210 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse210)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t490;
  _cse211 = __entry_x25 + 0xf8;
  t491 = (*(uint64_t*)((uint64_t*)(_cse211)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t491;
  t492 = (*(uint64_t*)((uint64_t*)((t488 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t488)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t492;
  t493 = (*(uint64_t*)((uint64_t*)((t488 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t488 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t493;
  t494 = (*(uint64_t*)((uint64_t*)((t488 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t488 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t494;
  t495 = (*(uint64_t*)((uint64_t*)((t488 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t488 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t495;
  t496 = (*(uint64_t*)((uint64_t*)((t488 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t488 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t496;
  t497 = (*(uint64_t*)((uint64_t*)((t488 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse208))) = (*(uint64_t*)((uint64_t*)((t488 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse207))) = t497;
  t498 = (*(uint64_t*)((uint64_t*)((t488 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse210))) = (*(uint64_t*)((uint64_t*)((t488 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse209))) = t498;
  t499 = (*(uint64_t*)((uint64_t*)((t488 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse204))) = (*(uint64_t*)((uint64_t*)((t488 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse211))) = t499;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t488;
  t500 = sub_16e25c(__entry_x27, _cse205, 0x249, 0x19, 0x0, 0x0, 0x187594, t37);
  _cse212 = t491 + 0x10;
  t501 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse212)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse212;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %5732 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5730)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100031f0:
  // b800 @0x100031f0
  t537 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t533)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t533;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %6531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6529)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100031e0:
  // b799 @0x100031e0
  _cse213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t536 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse213)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse213;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %6523 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6521)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f30:
  // b244 @0x10000f30
  t15 = 0x0;
  t16 = 0x17b6c0;
L_0x10001020:
  // b259 @0x10001020
  t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b277 @0x10001140
  _cse214 = __entry_x25 + 0xf0;
  t302 = (*(uint64_t*)((uint64_t*)(_cse214)));
  _cse215 = __entry_x25 + 0xc8;
  t303 = (*(uint64_t*)((uint64_t*)(_cse215)));
  _cse217 = (uint32_t)(t283);
  _cse216 = _cse217 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t303;
  _cse218 = __entry_x25 + 0xd8;
  t304 = (*(uint64_t*)((uint64_t*)(_cse218)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t283;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t304;
  _cse219 = __entry_x25 + 0xe8;
  t305 = (*(uint64_t*)((uint64_t*)(_cse219)));
  _cse220 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse220)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t305;
  _cse221 = __entry_x25 + 0xf8;
  t306 = (*(uint64_t*)((uint64_t*)(_cse221)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t306;
  t307 = (*(uint64_t*)((uint64_t*)((t302 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t302)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t307;
  t308 = (*(uint64_t*)((uint64_t*)((t302 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t308;
  t309 = (*(uint64_t*)((uint64_t*)((t302 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t309;
  t310 = (*(uint64_t*)((uint64_t*)((t302 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t310;
  t311 = (*(uint64_t*)((uint64_t*)((t302 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse215))) = t311;
  t312 = (*(uint64_t*)((uint64_t*)((t302 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse218))) = t312;
  t313 = (*(uint64_t*)((uint64_t*)((t302 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse220))) = (*(uint64_t*)((uint64_t*)((t302 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse219))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t302 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse214))) = (*(uint64_t*)((uint64_t*)((t302 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse221))) = t314;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t302;
  t315 = sub_16e25c(__entry_x27, _cse216, 0x249, 0x1a, 0x0, t15, 0x187594, t16);
  _cse222 = t306 + 0x10;
  t316 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse222)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse222;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2853 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2851)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t101;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %845 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%843)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
  _cse223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse223)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse223;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %837 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%835)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
L_0x10000410:
  // b66 @0x10000410
  // b75 @0x100004a0
  // b86 @0x10000550
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = t123;
  // b94 @0x100005d0
  t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016db0;
  // b105 @0x10000680
  _cse224 = __entry_x25 + 0xf0;
  t141 = (*(uint64_t*)((uint64_t*)(_cse224)));
  _cse226 = (uint32_t)(t124);
  _cse225 = _cse226 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse225;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse227 = __entry_x25 + 0xe8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
  _cse228 = __entry_x25 + 0xf8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse228)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t141 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t141 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t141 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t141 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t141 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t141 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t141 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t141 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse224))) = (*(uint64_t*)((uint64_t*)((t141 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t141;
  t152 = sub_16e25c(__entry_x27, _cse225, 0x249, 0x1c, 0x0, 0x264, 0x187594, 0x56);
  _cse229 = t143 + 0x10;
  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse229)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse229;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1167)), const:i64(0x3)), const:i64(0x63000000))");
}
