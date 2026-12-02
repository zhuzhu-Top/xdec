#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195;
  uint64_t t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t224, t225, t226, t227, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244;
  uint64_t t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t256;
  uint64_t t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267, t268;
  uint64_t t269, t270, t271, t273, t274, t275, t276, t277, t278, t279, t280, t281;
  uint64_t t282, t283, t284, t285, t286, t287, t288, t289, t290, t291, t292, t293;
  uint64_t t294, t295, t296, t298, t299, t300, t301, t302, t303, t304, t305, t306;
  uint64_t t307, t308, t309, t310, t311, t312, t313, t314, t315, t316, t317, t318;
  uint64_t t319, t320, t321, t322, t323, t324, t325, t326, t327, t328, t329, t330;
  uint64_t t331, t332, t333, t334, t335, t336, t337, t338, t339, t340, t341, t342;
  uint64_t t343, t344, t345, t346, t347, t348, t349, t350, t351, t352, t353, t354;
  uint64_t t355, t356, t357, t358, t359, t360, t361, t362, t363, t364, t365, t366;
  uint64_t t367, t368, t369, t370, t371, t372, t373, t374, t375, t376, t377, t378;
  uint64_t t379, t380, t381, t382, t383, t384, t385, t386, t387, t388, t389, t390;
  uint64_t t391, t392, t393, t394, t395, t396, t397, t398, t399, t400, t401, t402;
  uint64_t t403, t404, t405, t406, t407, t408, t409, t410, t411, t412, t413, t414;
  uint64_t t415, t416, t417, t418, t419, t420, t421, t422, t423, t424, t425, t426;
  uint64_t t427, t428, t429, t430, t431, t432, t433, t434, t435, t436, t437, t438;
  uint64_t t440, t441, t442, t443, t444, t445, t446, t447, t448, t449, t450, t451;
  uint64_t t452, t453, t454, t455, t456, t457, t458, t459, t460, t461, t462, t463;
  uint64_t t464, t465, t466, t467, t468, t469, t470, t471, t472, t473, t483, t484;
  uint64_t t485, t486, t487, t488, t489, t490, t491, t492, t493, t494, t495, t496;
  uint64_t t497, t498, t499, t500, t501, t502, t503, t504, t505, t506, t507, t508;
  uint64_t t509, t510, t511, t512, t513, t514, t515, t516, t517, t518, t519, t520;
  uint64_t t521, t522, t523, t524, t525, t526, t527, t528, t529, t530, t531, t533;
  uint64_t t534, t535, t536, t538, t541, t544, t546, t548, t550, t553, t556, t558;
  uint64_t t560, t561, t563, t566, t570, t572, t574, t575, t578, t581, t586, t587;
  uint64_t t588, t589, t590, t591, t592, t593, t594, t595, t596, t597, t598, t599;
  uint64_t t600, t601, t602, t605, t607, t611, t612, t615, t620, t622, t624, t631;
  uint64_t t636, t640, t642, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse113, _cse112, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122;
  uint64_t _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse134, _cse135, _cse136;
  uint64_t _cse138, _cse140, _cse139, _cse142, _cse143, _cse145, _cse146, _cse148, _cse150, _cse149, _cse152, _cse153;
  uint64_t _cse154, _cse155, _cse156, _cse157, _cse158, _cse159, _cse161, _cse160, _cse163, _cse162, _cse165, _cse164;
  uint64_t _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse173, _cse174, _cse175, _cse176, _cse177;
  uint64_t _cse178, _cse179, _cse180, _cse181, _cse182, _cse183, _cse184, _cse186, _cse187, _cse188, _cse189, _cse190;
  uint64_t _cse191, _cse192, _cse193, _cse194, _cse196, _cse195, _cse197, _cse198, _cse199, _cse200, _cse201, _cse202;
  uint64_t _cse203, _cse204, _cse205, _cse206, _cse207, _cse208, _cse209, _cse210, _cse211, _cse212, _cse213, _cse214;
  uint64_t _cse217, _cse218, _cse219, _cse221, _cse223, _cse222, _cse225, _cse226, _cse228, _cse229, _cse231, _cse233;
  uint64_t _cse232, _cse235, _cse236, _cse237, _cse238, _cse239, _cse240, _cse241, _cse242, _cse244, _cse243, _cse246;
  uint64_t _cse245, _cse248, _cse247, _cse250, _cse251, _cse252, _cse253, _cse254, _cse255, _cse256, _cse257, _cse258;
  uint64_t _cse259, _cse260, _cse261, _cse262, _cse263, _cse264, _cse266, _cse265, _cse267, _cse268, _cse269, _cse270;
  uint64_t _cse271, _cse272, _cse273, _cse274, _cse275, _cse276, _cse277, _cse278, _cse279, _cse280, _cse281, _cse282;
  uint64_t _cse283, _cse284, _cse285, _cse286, _cse287, _cse288, _cse289, _cse290, _cse291, _cse292, _cse293, _cse294;
  uint64_t _cse295, _cse296, _cse297, _cse298, _cse299, _cse300, _cse301, _cse302, _cse303, _cse304, _cse305, _cse306;
  uint64_t _cse307, _cse308, _cse311, _cse310, _cse309, _cse312, _cse313, _cse314, _cse315, _cse316, _cse317, _cse318;
  uint64_t _cse319, _cse320, _cse321, _cse322, _cse325, _cse324, _cse323, _cse326, _cse327, _cse328, _cse329, _cse330;
  uint64_t _cse331, _cse332, _cse333, _cse334;
  uint32_t t48, t118, t119, t168, t223, t297, t479, t480, t481, t482, t537, t539;
  uint32_t t540, t542, t543, t545, t549, t551, t557, t559, t573, t582, t606, t616;
  uint32_t t617, t621, t627, t628, t629, t633, t634, t638, _cse137, _cse141, _cse144, _cse147;
  uint32_t _cse151, _cse220, _cse224, _cse227, _cse230, _cse234;
  uint8_t t272, t439, t474, t532, t547, t552, t554, t555, t562, t564, t565, t567;
  uint8_t t568, t569, t571, t576, t577, t579, t580, t583, t584, t585, t603, t604;
  uint8_t t608, t609, t610, t613, t614, t618, t619, t623, t625, t626, t630, t632;
  uint8_t t635, t637, t639, t641, _cse10, _cse27, _cse43, _cse60, _cse77, _cse94, _cse132, _cse133;
  uint8_t _cse185, _cse215, _cse216, _cse249;
  uint16_t t475, t476, t477, t478;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t29 - 0xb0;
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
  t41 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t44)) <= 0x4) {
    // b3 @0x10000020
    // b5 @0x10000040
    if ((int32_t)((uint32_t)(t44)) <= 0x1) {
      // b7 @0x10000060
      // b11 @0x100000a0
      if ((uint32_t)(t44) != 0x0) {
        goto L_0x100000e0;
      }
      // b16 @0x100000f0
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cb50;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cb50;
      t45 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x9, t42 | 0x1, 0x19, 0x0, 0x5);
      if (t45 != 0x0) {
        goto L_0x100002f0;
      }
      // b47 @0x100002e0
      // b60 @0x100003b0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t64 != 0x0) {
        // b77 @0x100004c0
        // b94 @0x100005d0
        t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b110 @0x100006d0
        _cse10 = (uint8_t)(t76);
        (*(uint8_t*)((uint8_t*)((t64 + 0x3)))) = _cse10;
        (*(uint8_t*)((uint8_t*)((t64 + 0x2)))) = _cse10;
        (*(uint8_t*)((uint8_t*)((t64 + 0x1)))) = _cse10;
        // b126 @0x100007d0
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t64 + t76)))) = (uint8_t)(t136);
        // b142 @0x100008d0
        // b155 @0x100009a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
        // b169 @0x10000a80
        _cse11 = __entry_x25 + 0xf0;
        t224 = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | t64;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t136;
        _cse12 = __entry_x25 + 0xd8;
        t225 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t225;
        _cse14 = __entry_x25 + 0xe8;
        t226 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t226;
        _cse16 = __entry_x25 + 0xf8;
        t227 = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t227;
        t228 = (*(uint64_t*)((uint64_t*)((t224 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t224)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t228;
        t229 = (*(uint64_t*)((uint64_t*)((t224 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t229;
        t230 = (*(uint64_t*)((uint64_t*)((t224 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t230;
        t231 = (*(uint64_t*)((uint64_t*)((t224 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t231;
        t232 = (*(uint64_t*)((uint64_t*)((t224 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232;
        t233 = (*(uint64_t*)((uint64_t*)((t224 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t224 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t233;
        t234 = (*(uint64_t*)((uint64_t*)((t224 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t224 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t234;
        t235 = (*(uint64_t*)((uint64_t*)((t224 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t224 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t235;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t224;
        t236 = sub_16e25c(__entry_x27, 0x18e05c, 0x0, t64, 0x19, t76, t64, t76);
        _cse17 = t227 + 0x10;
        t237 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1782 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1780)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      // b95 @0x100005e0
      _cse18 = __entry_x25 + 0xf0;
      t77 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc8;
      t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
      _cse21 = __entry_x25 + 0xd8;
      t79 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
      _cse23 = __entry_x25 + 0xe8;
      t80 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
      _cse25 = __entry_x25 + 0xf8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t89;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x123, /*undef*/0x0, 0x8, 0x6201cb50);
      _cse26 = t81 + 0x10;
      t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %616 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%614)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
      // b48 @0x100002f0
      t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
      // b15 @0x100000e0
      // b23 @0x10000160
      if ((uint32_t)(t44) != 0x1) {
        goto L_0x100001e0;
      }
      // b32 @0x100001f0
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c380;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c380;
      t63 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x9, t42 | 0x1, 0x19, 0x0, 0x6);
      if (t63 != 0x0) {
        goto L_0x100004b0;
      }
      // b75 @0x100004a0
      // b93 @0x100005c0
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t75 != 0x0) {
        // b108 @0x100006b0
        // b124 @0x100007b0
        t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b141 @0x100008c0
        _cse27 = (uint8_t)(t120);
        (*(uint8_t*)((uint8_t*)((t75 + 0x3)))) = _cse27;
        (*(uint8_t*)((uint8_t*)((t75 + 0x2)))) = _cse27;
        (*(uint8_t*)((uint8_t*)((t75 + 0x1)))) = _cse27;
        // b154 @0x10000990
        // b168 @0x10000a70
        (*(uint8_t*)((uint8_t*)((t75 + t120)))) = 0x2;
        // b182 @0x10000b50
        t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t75 + 0x4)))) = (uint8_t)(t270);
        // b193 @0x10000c00
        // b205 @0x10000cc0
        t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint8_t*)((uint8_t*)((t75 + 0x5)))) = (uint8_t)(t292);
        // b216 @0x10000d70
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
        // b230 @0x10000e50
        _cse28 = __entry_x25 + 0xf0;
        t298 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t75;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t270;
        _cse29 = __entry_x25 + 0xd8;
        t299 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t299;
        _cse31 = __entry_x25 + 0xe8;
        t300 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t292;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t300;
        _cse32 = __entry_x25 + 0xf8;
        t301 = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t301;
        t302 = (*(uint64_t*)((uint64_t*)((t298 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t298)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t302;
        t303 = (*(uint64_t*)((uint64_t*)((t298 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t303;
        t304 = (*(uint64_t*)((uint64_t*)((t298 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t304;
        t305 = (*(uint64_t*)((uint64_t*)((t298 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t305;
        t306 = (*(uint64_t*)((uint64_t*)((t298 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t306;
        t307 = (*(uint64_t*)((uint64_t*)((t298 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t298 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t307;
        t308 = (*(uint64_t*)((uint64_t*)((t298 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t308;
        t309 = (*(uint64_t*)((uint64_t*)((t298 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t298 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t309;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t298;
        t310 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x179d00, 0x18, 0x2, t75, t120);
        _cse33 = t301 + 0x10;
        t311 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2587 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2585)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      // b125 @0x100007c0
      _cse34 = __entry_x25 + 0xf0;
      t121 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xc8;
      t122 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
      _cse37 = __entry_x25 + 0xd8;
      t123 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t123;
      _cse39 = __entry_x25 + 0xe8;
      t124 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t124;
      _cse41 = __entry_x25 + 0xf8;
      t125 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t125;
      t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126;
      t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t133;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t134 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1a0, /*undef*/0x0, 0x8, 0x6201c380);
      _cse42 = t125 + 0x10;
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%953)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
      // b76 @0x100004b0
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%448)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
      // b31 @0x100001e0
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x1;
      t4 = t42;
      t5 = 0x1a5;
      goto L_0x10000360;
    }
    // b8 @0x10000070
    // b12 @0x100000b0
    if ((uint32_t)(t44) == 0x2) {
      // b18 @0x10000110
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x9;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cc70;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cc70;
      t47 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x45, 0x2, 0x1, t42 | t43, t43);
      if (t47 != 0x0) {
        goto L_0x10000400;
      }
      // b64 @0x100003f0
      // b82 @0x10000510
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t70 != 0x0) {
        // b99 @0x10000620
        // b113 @0x10000700
        t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b131 @0x10000820
        _cse43 = (uint8_t)(t99);
        (*(uint8_t*)((uint8_t*)((t70 + 0x3)))) = _cse43;
        (*(uint8_t*)((uint8_t*)((t70 + 0x2)))) = _cse43;
        (*(uint8_t*)((uint8_t*)((t70 + 0x1)))) = _cse43;
        // b146 @0x10000910
        // b159 @0x100009e0
        (*(uint8_t*)((uint8_t*)((t70 + t99)))) = 0x5;
        // b173 @0x10000ac0
        (*(uint8_t*)((uint8_t*)((t70 + 0x4)))) = 0x2;
        // b185 @0x10000b80
        t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint8_t*)((uint8_t*)((t70 + 0x5)))) = (uint8_t)(t271);
        // b196 @0x10000c30
        (*(uint8_t*)((uint8_t*)((t70 + 0x8)))) = (uint8_t)((t271 >> 0x18));
        // b208 @0x10000cf0
        (*(uint8_t*)((uint8_t*)((t70 + 0x7)))) = (uint8_t)((t271 >> 0x10));
        // b219 @0x10000da0
        (*(uint8_t*)((uint8_t*)((t70 + 0x6)))) = (uint8_t)((t271 >> 0x8));
        // b233 @0x10000e80
        // b246 @0x10000f50
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
        // b256 @0x10000ff0
        _cse44 = __entry_x25 + 0xf0;
        t392 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xc8;
        t393 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | t70;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t393;
        _cse46 = __entry_x25 + 0xd8;
        t394 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t394;
        _cse48 = __entry_x25 + 0xe8;
        t395 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t271;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t395;
        _cse49 = __entry_x25 + 0xf8;
        t396 = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t396;
        t397 = (*(uint64_t*)((uint64_t*)((t392 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t392)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t397;
        t398 = (*(uint64_t*)((uint64_t*)((t392 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t392 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t398;
        t399 = (*(uint64_t*)((uint64_t*)((t392 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t392 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t399;
        t400 = (*(uint64_t*)((uint64_t*)((t392 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t392 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t400;
        t401 = (*(uint64_t*)((uint64_t*)((t392 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t392 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t401;
        t402 = (*(uint64_t*)((uint64_t*)((t392 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t392 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t402;
        t403 = (*(uint64_t*)((uint64_t*)((t392 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t392 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t403;
        t404 = (*(uint64_t*)((uint64_t*)((t392 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t392 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = t404;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t392;
        t405 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1c, 0x18, 0x8, t70, 0x1c);
        _cse50 = t396 + 0x10;
        t406 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3325 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3323)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      // b114 @0x10000710
      _cse51 = __entry_x25 + 0xf0;
      t100 = (*(uint64_t*)((uint64_t*)(_cse51)));
      _cse52 = __entry_x25 + 0xc8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101;
      _cse54 = __entry_x25 + 0xd8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse54)));
      _cse55 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t102;
      _cse56 = __entry_x25 + 0xe8;
      t103 = (*(uint64_t*)((uint64_t*)(_cse56)));
      _cse57 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t103;
      _cse58 = __entry_x25 + 0xf8;
      t104 = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t100)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((t100 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((t100 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t100 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((t100 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t110;
      t111 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t111;
      t112 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = t112;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t113 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x111, /*undef*/0x0, 0x8, 0x6201cc70);
      _cse59 = t104 + 0x10;
      t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %804 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%802)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
      // b65 @0x10000400
      t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %416 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%414)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
      // b17 @0x10000100
      // b25 @0x10000180
      if ((uint32_t)(t44) != 0x3) {
        goto L_0x10000210;
      }
      // b35 @0x10000220
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cdc0;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cdc0;
      t69 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x58, 0x3, 0x1, t42 | t43, t43);
      if (t69 != 0x0) {
        goto L_0x10000610;
      }
      // b97 @0x10000600
      // b112 @0x100006f0
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t98 != 0x0) {
        // b129 @0x10000800
        // b144 @0x100008f0
        t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b158 @0x100009d0
        _cse60 = (uint8_t)(t186);
        (*(uint8_t*)((uint8_t*)((t98 + 0x3)))) = _cse60;
        (*(uint8_t*)((uint8_t*)((t98 + 0x2)))) = _cse60;
        (*(uint8_t*)((uint8_t*)((t98 + 0x1)))) = _cse60;
        // b172 @0x10000ab0
        // b184 @0x10000b70
        (*(uint8_t*)((uint8_t*)((t98 + t186)))) = 0x2;
        // b195 @0x10000c20
        // b207 @0x10000ce0
        (*(uint8_t*)((uint8_t*)((t98 + 0x4)))) = 0x3;
        // b218 @0x10000d90
        t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint8_t*)((uint8_t*)((t98 + 0x5)))) = (uint8_t)(t295);
        // b232 @0x10000e70
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
        // b245 @0x10000f40
        _cse61 = __entry_x25 + 0xf0;
        t348 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xc8;
        t349 = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t186 | t98;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t349;
        _cse63 = __entry_x25 + 0xd8;
        t350 = (*(uint64_t*)((uint64_t*)(_cse63)));
        _cse64 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t350;
        _cse65 = __entry_x25 + 0xe8;
        t351 = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t295;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t351;
        _cse66 = __entry_x25 + 0xf8;
        t352 = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t352;
        t353 = (*(uint64_t*)((uint64_t*)((t348 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t348)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t353;
        t354 = (*(uint64_t*)((uint64_t*)((t348 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t354;
        t355 = (*(uint64_t*)((uint64_t*)((t348 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t355;
        t356 = (*(uint64_t*)((uint64_t*)((t348 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t356;
        t357 = (*(uint64_t*)((uint64_t*)((t348 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse62))) = t357;
        t358 = (*(uint64_t*)((uint64_t*)((t348 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t348 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t358;
        t359 = (*(uint64_t*)((uint64_t*)((t348 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = t359;
        t360 = (*(uint64_t*)((uint64_t*)((t348 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t348 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t360;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t348;
        t361 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x179d00, 0x18, 0x3, t98, t186);
        _cse67 = t352 + 0x10;
        t362 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2970 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2968)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      // b145 @0x10000900
      _cse68 = __entry_x25 + 0xf0;
      t187 = (*(uint64_t*)((uint64_t*)(_cse68)));
      _cse69 = __entry_x25 + 0xc8;
      t188 = (*(uint64_t*)((uint64_t*)(_cse69)));
      _cse70 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t188;
      _cse71 = __entry_x25 + 0xd8;
      t189 = (*(uint64_t*)((uint64_t*)(_cse71)));
      _cse72 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t189;
      _cse73 = __entry_x25 + 0xe8;
      t190 = (*(uint64_t*)((uint64_t*)(_cse73)));
      _cse74 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t190;
      _cse75 = __entry_x25 + 0xf8;
      t191 = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t191;
      t192 = (*(uint64_t*)((uint64_t*)((t187 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t187)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t192;
      t193 = (*(uint64_t*)((uint64_t*)((t187 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t187 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t193;
      t194 = (*(uint64_t*)((uint64_t*)((t187 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t187 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t194;
      t195 = (*(uint64_t*)((uint64_t*)((t187 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t187 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t195;
      t196 = (*(uint64_t*)((uint64_t*)((t187 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t187 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse69))) = t196;
      t197 = (*(uint64_t*)((uint64_t*)((t187 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t187 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t197;
      t198 = (*(uint64_t*)((uint64_t*)((t187 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t187 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse73))) = t198;
      t199 = (*(uint64_t*)((uint64_t*)((t187 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t187 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse75))) = t199;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t187;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t200 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xfc, /*undef*/0x0, 0x8, 0x6201cdc0);
      _cse76 = t191 + 0x10;
      t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1418)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000610:
      // b98 @0x10000610
      t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t69)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t69;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %628 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%626)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
      // b34 @0x10000210
      // b49 @0x10000300
      if ((uint32_t)(t44) != 0x4) {
        goto L_0x100003c0;
      }
      // b62 @0x100003d0
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xd;
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c890;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c890;
      t97 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x3, 0x4, 0x1, t42 | t43, t43);
      if (t97 != 0x0) {
        goto L_0x100007f0;
      }
      // b127 @0x100007e0
      // b143 @0x100008e0
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t185 != 0x0) {
        // b156 @0x100009b0
        // b170 @0x10000a90
        t238 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b183 @0x10000b60
        _cse77 = (uint8_t)(t238);
        (*(uint8_t*)((uint8_t*)((t185 + 0x3)))) = _cse77;
        (*(uint8_t*)((uint8_t*)((t185 + 0x2)))) = _cse77;
        (*(uint8_t*)((uint8_t*)((t185 + 0x1)))) = _cse77;
        // b194 @0x10000c10
        // b206 @0x10000cd0
        (*(uint8_t*)((uint8_t*)((t185 + t238)))) = 0x9;
        // b217 @0x10000d80
        (*(uint8_t*)((uint8_t*)((t185 + 0x4)))) = 0x4;
        // b231 @0x10000e60
        t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint8_t*)((uint8_t*)((t185 + 0x5)))) = (uint8_t)(t312);
        // b244 @0x10000f30
        (*(uint8_t*)((uint8_t*)((t185 + 0xc)))) = (uint8_t)((t312 >> 0x38));
        // b255 @0x10000fe0
        (*(uint8_t*)((uint8_t*)((t185 + 0xb)))) = (uint8_t)((t312 >> 0x30));
        // b263 @0x10001060
        (*(uint8_t*)((uint8_t*)((t185 + 0xa)))) = (uint8_t)((t312 >> 0x28));
        // b270 @0x100010d0
        (*(uint8_t*)((uint8_t*)((t185 + 0x9)))) = (uint8_t)((t312 >> 0x20));
        // b278 @0x10001150
        // b285 @0x100011c0
        (*(uint8_t*)((uint8_t*)((t185 + 0x8)))) = (uint8_t)((t312 >> 0x18));
        // b292 @0x10001230
        (*(uint8_t*)((uint8_t*)((t185 + 0x7)))) = (uint8_t)((t312 >> 0x10));
        // b298 @0x10001290
        (*(uint8_t*)((uint8_t*)((t185 + 0x6)))) = (uint8_t)((t312 >> 0x8));
        // b307 @0x10001320
        // b313 @0x10001380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
        // b319 @0x100013e0
        _cse78 = __entry_x25 + 0xf0;
        t458 = (*(uint64_t*)((uint64_t*)(_cse78)));
        _cse79 = __entry_x25 + 0xc8;
        t459 = (*(uint64_t*)((uint64_t*)(_cse79)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t238 | t185;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t459;
        _cse80 = __entry_x25 + 0xd8;
        t460 = (*(uint64_t*)((uint64_t*)(_cse80)));
        _cse81 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t460;
        _cse82 = __entry_x25 + 0xe8;
        t461 = (*(uint64_t*)((uint64_t*)(_cse82)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t312;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t461;
        _cse83 = __entry_x25 + 0xf8;
        t462 = (*(uint64_t*)((uint64_t*)(_cse83)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t462;
        t463 = (*(uint64_t*)((uint64_t*)((t458 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t458)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t463;
        t464 = (*(uint64_t*)((uint64_t*)((t458 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t458 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t464;
        t465 = (*(uint64_t*)((uint64_t*)((t458 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t458 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t465;
        t466 = (*(uint64_t*)((uint64_t*)((t458 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t458 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t466;
        t467 = (*(uint64_t*)((uint64_t*)((t458 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t458 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse79))) = t467;
        t468 = (*(uint64_t*)((uint64_t*)((t458 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t458 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse80))) = t468;
        t469 = (*(uint64_t*)((uint64_t*)((t458 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t458 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse82))) = t469;
        t470 = (*(uint64_t*)((uint64_t*)((t458 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t458 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse83))) = t470;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t458;
        t471 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1c, 0x18, 0x8, t185, 0x1c);
        _cse84 = t462 + 0x10;
        t472 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4106 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4104)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      // b171 @0x10000aa0
      _cse85 = __entry_x25 + 0xf0;
      t239 = (*(uint64_t*)((uint64_t*)(_cse85)));
      _cse86 = __entry_x25 + 0xc8;
      t240 = (*(uint64_t*)((uint64_t*)(_cse86)));
      _cse87 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240;
      _cse88 = __entry_x25 + 0xd8;
      t241 = (*(uint64_t*)((uint64_t*)(_cse88)));
      _cse89 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t241;
      _cse90 = __entry_x25 + 0xe8;
      t242 = (*(uint64_t*)((uint64_t*)(_cse90)));
      _cse91 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t242;
      _cse92 = __entry_x25 + 0xf8;
      t243 = (*(uint64_t*)((uint64_t*)(_cse92)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t243;
      t244 = (*(uint64_t*)((uint64_t*)((t239 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t239)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t244;
      t245 = (*(uint64_t*)((uint64_t*)((t239 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t245;
      t246 = (*(uint64_t*)((uint64_t*)((t239 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t246;
      t247 = (*(uint64_t*)((uint64_t*)((t239 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t247;
      t248 = (*(uint64_t*)((uint64_t*)((t239 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t239 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse86))) = t248;
      t249 = (*(uint64_t*)((uint64_t*)((t239 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t239 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse88))) = t249;
      t250 = (*(uint64_t*)((uint64_t*)((t239 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t239 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse90))) = t250;
      t251 = (*(uint64_t*)((uint64_t*)((t239 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t239 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse92))) = t251;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t239;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t252 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x14f, /*undef*/0x0, 0x8, 0x6201c890);
      _cse93 = t243 + 0x10;
      t253 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1876 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1874)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007f0:
      // b128 @0x100007f0
      t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %975 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%973)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
      // b61 @0x100003c0
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      t0 = 0x18cf34;
      t1 = 0xe;
      t2 = 0x179;
      t3 = 0x4;
      t4 = t42;
      t5 = 0x153;
      goto L_0x10000360;
    }
    goto L_0x10000100;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((int32_t)((uint32_t)(t44)) > 0x7) {
    // b10 @0x10000090
    // b14 @0x100000d0
    if ((uint32_t)(t44) != 0x8) {
      // b21 @0x10000140
      // b29 @0x100001c0
      if ((uint32_t)(t44) != 0x9) {
        // b41 @0x10000280
        // b56 @0x10000370
        if ((uint32_t)(t44) != 0xa) {
          goto L_0x10000450;
        }
        // b71 @0x10000460
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ca70;
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ca70;
        t117 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x3, 0xa, 0x1, t42 | t43, t43);
        if (t117 != 0x0) {
          goto L_0x10000880;
        }
        // b136 @0x10000870
        // b151 @0x10000960
        t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        if (t204 != 0x0) {
          // b164 @0x10000a30
          // b178 @0x10000b10
          t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          // b190 @0x10000bd0
          _cse94 = (uint8_t)(t254);
          (*(uint8_t*)((uint8_t*)((t204 + 0x3)))) = _cse94;
          (*(uint8_t*)((uint8_t*)((t204 + 0x2)))) = _cse94;
          (*(uint8_t*)((uint8_t*)((t204 + 0x1)))) = _cse94;
          // b201 @0x10000c80
          // b213 @0x10000d40
          (*(uint8_t*)((uint8_t*)((t204 + t254)))) = 0x2;
          // b226 @0x10000e10
          // b240 @0x10000ef0
          (*(uint8_t*)((uint8_t*)((t204 + 0x4)))) = 0xa;
          // b252 @0x10000fb0
          t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          (*(uint8_t*)((uint8_t*)((t204 + 0x5)))) = (uint8_t)(t391);
          // b260 @0x10001030
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
          // b267 @0x100010a0
          _cse95 = __entry_x25 + 0xf0;
          t409 = (*(uint64_t*)((uint64_t*)(_cse95)));
          _cse96 = __entry_x25 + 0xc8;
          t410 = (*(uint64_t*)((uint64_t*)(_cse96)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 | t204;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t410;
          _cse97 = __entry_x25 + 0xd8;
          t411 = (*(uint64_t*)((uint64_t*)(_cse97)));
          _cse98 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t411;
          _cse99 = __entry_x25 + 0xe8;
          t412 = (*(uint64_t*)((uint64_t*)(_cse99)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t391;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t412;
          _cse100 = __entry_x25 + 0xf8;
          t413 = (*(uint64_t*)((uint64_t*)(_cse100)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t413;
          t414 = (*(uint64_t*)((uint64_t*)((t409 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t409)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t414;
          t415 = (*(uint64_t*)((uint64_t*)((t409 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t415;
          t416 = (*(uint64_t*)((uint64_t*)((t409 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t416;
          t417 = (*(uint64_t*)((uint64_t*)((t409 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t417;
          t418 = (*(uint64_t*)((uint64_t*)((t409 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse96))) = t418;
          t419 = (*(uint64_t*)((uint64_t*)((t409 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t409 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse97))) = t419;
          t420 = (*(uint64_t*)((uint64_t*)((t409 + 0x68))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse99))) = t420;
          t421 = (*(uint64_t*)((uint64_t*)((t409 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t409 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse100))) = t421;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t409;
          t422 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x179d00, 0x26e, 0x2, t204, t254);
          _cse101 = t413 + 0x10;
          t423 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3491 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3489)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b165 @0x10000a40
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        // b179 @0x10000b20
        _cse102 = __entry_x25 + 0xf0;
        t255 = (*(uint64_t*)((uint64_t*)(_cse102)));
        _cse103 = __entry_x25 + 0xc8;
        t256 = (*(uint64_t*)((uint64_t*)(_cse103)));
        _cse104 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t256;
        _cse105 = __entry_x25 + 0xd8;
        t257 = (*(uint64_t*)((uint64_t*)(_cse105)));
        _cse106 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t257;
        _cse107 = __entry_x25 + 0xe8;
        t258 = (*(uint64_t*)((uint64_t*)(_cse107)));
        _cse108 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t258;
        _cse109 = __entry_x25 + 0xf8;
        t259 = (*(uint64_t*)((uint64_t*)(_cse109)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t259;
        t260 = (*(uint64_t*)((uint64_t*)((t255 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t255)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t260;
        t261 = (*(uint64_t*)((uint64_t*)((t255 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t261;
        t262 = (*(uint64_t*)((uint64_t*)((t255 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t262;
        t263 = (*(uint64_t*)((uint64_t*)((t255 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t263;
        t264 = (*(uint64_t*)((uint64_t*)((t255 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t255 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse103))) = t264;
        t265 = (*(uint64_t*)((uint64_t*)((t255 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t255 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse105))) = t265;
        t266 = (*(uint64_t*)((uint64_t*)((t255 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t255 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse107))) = t266;
        t267 = (*(uint64_t*)((uint64_t*)((t255 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t255 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse109))) = t267;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t255;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t268 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x131, /*undef*/0x0, 0x8, 0x6201ca70);
        _cse110 = t259 + 0x10;
        t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2019 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2017)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000880:
        // b137 @0x10000880
        t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
        // b70 @0x10000450
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0xe;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = 0xa;
        t4 = t42;
        t5 = 0x135;
        goto L_0x10000360;
      }
      // b42 @0x10000290
      // b57 @0x10000380
      if ((t42 | t43) != 0x0) {
        // b72 @0x10000470
        // b90 @0x10000590
        _cse111 = t42 | t43;
        t72 = (*(uint64_t*)((uint64_t*)((_cse111 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t72;
        t73 = (*(uint64_t*)((uint64_t*)((_cse111 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
        // b106 @0x10000690
        t95 = (*(uint64_t*)((uint64_t*)(((t42 | t43) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t95;
        // b121 @0x10000780
        t118 = (*(uint32_t*)((uint32_t*)((t72 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
        t119 = (*(uint32_t*)((uint32_t*)((t73 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t119;
        // b138 @0x10000890
        t168 = (*(uint32_t*)((uint32_t*)((t95 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t168;
        // b152 @0x10000970
        // b166 @0x10000a50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (((uint64_t)(t118) + (uint64_t)(t119)) + (uint64_t)(t168)) + 0x19;
        // b180 @0x10000b30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t118) + (uint64_t)(t119)) + (uint64_t)(t168)) + 0x19))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d620;
        // b191 @0x10000be0
        _cse113 = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t118) + (uint64_t)(t119)) + (uint64_t)(t168)) + 0x19))));
        _cse112 = t42 | _cse113;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse112;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d620;
        t274 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t42, 0x18f2dc, 0x19, _cse112);
        if (t274 != 0x0) {
          goto L_0x10000ca0;
        }
        // b202 @0x10000c90
        // b214 @0x10000d50
        t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        if (t294 == 0x0) {
          // b228 @0x10000e30
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
          // b242 @0x10000f10
          _cse114 = __entry_x25 + 0xf0;
          t333 = (*(uint64_t*)((uint64_t*)(_cse114)));
          _cse115 = __entry_x25 + 0xc8;
          t334 = (*(uint64_t*)((uint64_t*)(_cse115)));
          _cse116 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t334;
          _cse117 = __entry_x25 + 0xd8;
          t335 = (*(uint64_t*)((uint64_t*)(_cse117)));
          _cse118 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t335;
          _cse119 = __entry_x25 + 0xe8;
          t336 = (*(uint64_t*)((uint64_t*)(_cse119)));
          _cse120 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t336;
          _cse121 = __entry_x25 + 0xf8;
          t337 = (*(uint64_t*)((uint64_t*)(_cse121)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t337;
          t338 = (*(uint64_t*)((uint64_t*)((t333 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t333)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t338;
          t339 = (*(uint64_t*)((uint64_t*)((t333 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t339;
          t340 = (*(uint64_t*)((uint64_t*)((t333 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t340;
          t341 = (*(uint64_t*)((uint64_t*)((t333 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t341;
          t342 = (*(uint64_t*)((uint64_t*)((t333 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t333 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse115))) = t342;
          t343 = (*(uint64_t*)((uint64_t*)((t333 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t333 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse117))) = t343;
          t344 = (*(uint64_t*)((uint64_t*)((t333 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t333 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse119))) = t344;
          t345 = (*(uint64_t*)((uint64_t*)((t333 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t333 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse121))) = t345;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t333;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t346 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x75, /*undef*/0x0, 0x8, 0x292);
          _cse122 = t337 + 0x10;
          t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2850 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2848)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ca0:
          // b203 @0x10000ca0
          t291 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t274)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t274;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2330 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2328)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
          t0 = 0x292;
          t1 = 0x0;
          t2 = 0x83;
          t3 = 0x9;
          t4 = 0x1c;
          t5 = t42 | t43;
          goto L_0x10000360;
        }
        // b227 @0x10000e20
        // b241 @0x10000f00
        t332 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t332 | t294;
        // b253 @0x10000fc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t332;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t332 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d6a0;
        // b261 @0x10001040
        t408 = sub_16e220(__entry_x27, 0x9, 0x0, 0x12, 0xa, 0x0, t332, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d6a0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
        // b268 @0x100010b0
        _cse123 = __entry_x25 + 0x70;
        t424 = (*(uint64_t*)((uint64_t*)(_cse123)));
        (*(uint64_t*)((uint64_t*)(_cse123))) = t424 - 0x80;
        t425 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t424))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x8)))) = t425;
        t426 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x18)))) = t426;
        t427 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x28)))) = t427;
        t428 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t424 + 0x38)))) = t428;
        _cse124 = __entry_x25 + 0xc8;
        t429 = (*(uint64_t*)((uint64_t*)(_cse124)));
        _cse125 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t424 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
        (*(uint64_t*)((uint64_t*)((t424 + 0x48)))) = t429;
        _cse126 = __entry_x25 + 0xd8;
        t430 = (*(uint64_t*)((uint64_t*)(_cse126)));
        _cse127 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t424 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
        (*(uint64_t*)((uint64_t*)((t424 + 0x58)))) = t430;
        _cse128 = __entry_x25 + 0xe8;
        t431 = (*(uint64_t*)((uint64_t*)(_cse128)));
        _cse129 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t424 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
        (*(uint64_t*)((uint64_t*)((t424 + 0x68)))) = t431;
        _cse130 = __entry_x25 + 0xf8;
        t432 = (*(uint64_t*)((uint64_t*)(_cse130)));
        _cse131 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t424 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
        (*(uint64_t*)((uint64_t*)((t424 + 0x78)))) = t432;
        t433 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse124))) = t433;
        t434 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse126))) = t434;
        t435 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse128))) = t435;
        (*(uint64_t*)((uint64_t*)(_cse131))) = t424;
        (*(uint64_t*)((uint64_t*)(_cse130))) = 0x6201d6a0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t436 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b276 @0x10001130
        t437 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t437 != 0x0) {
          // b282 @0x10001190
          // b289 @0x10001200
          t440 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t441 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t442 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t440 + t441)))) = (uint8_t)(t442);
          // b296 @0x10001270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t437 + t440;
          // b305 @0x10001300
          (*(uint8_t*)((uint8_t*)(((t437 + t440) - 0x1)))) = (uint8_t)(t442);
          // b311 @0x10001360
          if (0x3 <= t437) {
            // b316 @0x100013b0
            // b324 @0x10001430
            _cse132 = (uint8_t)(t442);
            (*(uint8_t*)((uint8_t*)((t440 + 0x1)))) = _cse132;
            (*(uint8_t*)((uint8_t*)((t440 + 0x2)))) = _cse132;
            (*(uint8_t*)((uint8_t*)(((t437 + t440) - 0x2)))) = _cse132;
            // b329 @0x10001480
            (*(uint8_t*)((uint8_t*)(((t437 + t440) - 0x3)))) = (uint8_t)(t442);
            // b333 @0x100014c0
            if (0x7 <= t437) {
              // b337 @0x10001500
              // b342 @0x10001550
              _cse133 = (uint8_t)(t442);
              (*(uint8_t*)((uint8_t*)((t440 + 0x3)))) = _cse133;
              (*(uint8_t*)((uint8_t*)(((t437 + t440) - 0x4)))) = _cse133;
              // b347 @0x100015a0
              if (0x9 <= t437) {
                // b350 @0x100015d0
                // b354 @0x10001610
                // b357 @0x10001640
                // b360 @0x10001670
                // b363 @0x100016a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t440 + (-t440 & 0x3);
                // b366 @0x100016d0
                // b369 @0x10001700
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t437 - (-t440 & 0x3)) & 0xfffffffffffffffc;
                // b372 @0x10001730
                // b376 @0x10001770
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b379 @0x100017a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t442 & 0xff) * 0x1010101;
                // b382 @0x100017d0
                (*(uint32_t*)((uint32_t*)((t440 + (-t440 & 0x3))))) = (uint32_t)(((t442 & 0xff) * 0x1010101));
                // b385 @0x10001800
                _cse134 = -t440 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t440 + _cse134) + ((t437 - _cse134) & 0xfffffffffffffffc);
                // b389 @0x10001840
                _cse135 = ((-(t440)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t440 + _cse135) + ((t437 - _cse135) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t442 & 0xff) * 0x1010101));
                // b392 @0x10001870
                if (0x9 <= ((t437 - (-t440 & 0x3)) & 0xfffffffffffffffc)) {
                  // b395 @0x100018a0
                  // b399 @0x100018e0
                  _cse136 = (t440 + ((-(t440)) & 0x3));
                  _cse138 = (t442 & 0xff) * 0x1010101;
                  _cse137 = (uint32_t)(_cse138);
                  (*(uint32_t*)((uint32_t*)((_cse136 + 0x4)))) = _cse137;
                  (*(uint32_t*)((uint32_t*)((_cse136 + 0x8)))) = _cse137;
                  // b402 @0x10001910
                  _cse140 = ((-(t440)) & 0x3);
                  _cse139 = ((t440 + _cse140) + ((t437 - _cse140) & 0xfffffffffffffffc));
                  _cse142 = (t442 & 0xff) * 0x1010101;
                  _cse141 = (uint32_t)(_cse142);
                  (*(uint32_t*)((uint32_t*)((_cse139 - 0xc)))) = _cse141;
                  (*(uint32_t*)((uint32_t*)((_cse139 - 0x8)))) = _cse141;
                  // b405 @0x10001940
                  if (0x19 <= ((t437 - (-t440 & 0x3)) & 0xfffffffffffffffc)) {
                    // b408 @0x10001970
                    // b412 @0x100019b0
                    _cse143 = (t440 + ((-(t440)) & 0x3));
                    _cse145 = (t442 & 0xff) * 0x1010101;
                    _cse144 = (uint32_t)(_cse145);
                    (*(uint32_t*)((uint32_t*)((_cse143 + 0xc)))) = _cse144;
                    (*(uint32_t*)((uint32_t*)((_cse143 + 0x10)))) = _cse144;
                    // b415 @0x100019e0
                    _cse146 = (t440 + ((-(t440)) & 0x3));
                    _cse148 = (t442 & 0xff) * 0x1010101;
                    _cse147 = (uint32_t)(_cse148);
                    (*(uint32_t*)((uint32_t*)((_cse146 + 0x14)))) = _cse147;
                    (*(uint32_t*)((uint32_t*)((_cse146 + 0x18)))) = _cse147;
                    // b418 @0x10001a10
                    _cse150 = ((-(t440)) & 0x3);
                    _cse149 = ((t440 + _cse150) + ((t437 - _cse150) & 0xfffffffffffffffc));
                    _cse152 = (t442 & 0xff) * 0x1010101;
                    _cse151 = (uint32_t)(_cse152);
                    (*(uint32_t*)((uint32_t*)((_cse149 - 0x1c)))) = _cse151;
                    (*(uint32_t*)((uint32_t*)((_cse149 - 0x18)))) = _cse151;
                    // b422 @0x10001a50
                    _cse153 = ((-(t440)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t440 + _cse153) + ((t437 - _cse153) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t442 & 0xff) * 0x1010101));
                    // b425 @0x10001a80
                    // b428 @0x10001ab0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t440 + (-t440 & 0x3)) & 0x4) | 0x18;
                    // b431 @0x10001ae0
                    _cse154 = -t440 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t437 - _cse154) & 0xfffffffffffffffc) - (((t440 + _cse154) & 0x4) | 0x18);
                    // b434 @0x10001b10
                    _cse155 = ((-(t440)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t440 + _cse155) + ((t437 - _cse155) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t442 & 0xff) * 0x1010101));
                    // b437 @0x10001b40
                    _cse156 = -t440 & 0x3;
                    if (0x20 <= (((t437 - _cse156) & 0xfffffffffffffffc) - (((t440 + _cse156) & 0x4) | 0x18))) {
                      // b440 @0x10001b70
                      // b444 @0x10001bb0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t442 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b447 @0x10001be0
                      _cse157 = (uint64_t)((uint32_t)(((t442 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse157 << 0x20) | _cse157;
                      // b451 @0x10001c20
                      _cse158 = t440 + (-t440 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse158 + ((_cse158 & 0x4) | 0x18);
                      goto L_0x10001c50;
                    }
                    // b441 @0x10001b80
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                    t16 = 0x17c8e0;
                    _cse159 = -t440 & 0x3;
                    t17 = ((t437 - _cse159) & 0xfffffffffffffffc) - (((t440 + _cse159) & 0x4) | 0x18);
                    t18 = 0x20;
                    t19 = 0x1b;
                    t20 = 0xfffffffffffffff0;
                    t21 = 0x17c008;
                    t22 = 0x187594;
                    goto L_0x10001210;
                  }
                  // b409 @0x10001980
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t16 = 0x1c;
                  _cse161 = -t440 & 0x3;
                  _cse160 = (t437 - _cse161) & 0xfffffffffffffffc;
                  t17 = _cse160;
                  t18 = 0x19;
                  t19 = 0xfffffffffffffff4;
                  _cse163 = t440 + _cse161;
                  _cse162 = _cse163 + _cse160;
                  t20 = _cse162;
                  t21 = _cse162;
                  t22 = 0x187594;
                  goto L_0x10001210;
                }
                // b396 @0x100018b0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t16 = 0x17c8e0;
                _cse165 = -t440;
                _cse164 = _cse165 & 0x3;
                t17 = (t437 - _cse164) & 0xfffffffffffffffc;
                t18 = 0x9;
                t19 = 0x1010101;
                t20 = 0xfffffffffffffffc;
                t21 = _cse164;
                t22 = 0x187594;
                goto L_0x10001210;
              }
              // b351 @0x100015e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t16 = 0x18;
              t17 = t437;
              t18 = 0x9;
              t19 = 0x19;
              t20 = t442;
              t21 = 0x1b;
              t22 = 0x187594;
              goto L_0x10001210;
            }
            // b338 @0x10001510
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t16 = 0x186208;
            t17 = t437;
            t18 = 0x7;
            t19 = t442;
            t20 = t442;
            t21 = 0x1b;
            t22 = 0x187594;
            goto L_0x10001210;
          }
          // b317 @0x100013c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t16 = 0x0; /* t16: never set up on this edge */
          t17 = t437;
          t18 = 0x3;
          t19 = 0x19;
          t20 = 0x1a;
          t21 = 0x1b;
          t22 = 0x187594;
          goto L_0x10001210;
        }
        goto L_0x100011a0;
      }
      goto L_0x10000480;
    }
    // b22 @0x10000150
    // b30 @0x100001d0
    if ((t42 | t43) != 0x0) {
      // b43 @0x100002a0
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | 0x29;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cee0;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cee0;
      t67 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x4c, 0x8, 0x1b, 0x0, 0x29);
      if (t67 != 0x0) {
        // b92 @0x100005b0
        t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b91 @0x100005a0
      // b107 @0x100006a0
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t96 == 0x0) {
        // b123 @0x100007a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        // b140 @0x100008b0
        _cse166 = __entry_x25 + 0xf0;
        t170 = (*(uint64_t*)((uint64_t*)(_cse166)));
        _cse167 = __entry_x25 + 0xc8;
        t171 = (*(uint64_t*)((uint64_t*)(_cse167)));
        _cse168 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse168)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t171;
        _cse169 = __entry_x25 + 0xd8;
        t172 = (*(uint64_t*)((uint64_t*)(_cse169)));
        _cse170 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse170)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t172;
        _cse171 = __entry_x25 + 0xe8;
        t173 = (*(uint64_t*)((uint64_t*)(_cse171)));
        _cse172 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse172)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t173;
        _cse173 = __entry_x25 + 0xf8;
        t174 = (*(uint64_t*)((uint64_t*)(_cse173)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t174;
        t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t175;
        t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t176;
        t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t177;
        t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t178;
        t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse168))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse167))) = t179;
        t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse170))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse169))) = t180;
        t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse172))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse171))) = t181;
        t182 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse166))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse173))) = t182;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t183 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xea, /*undef*/0x0, 0x8, 0x6201cee0);
        _cse174 = t174 + 0x10;
        t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse174)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse174;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1292 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1290)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b122 @0x10000790
      // b139 @0x100008a0
      t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t169 | t96;
      // b153 @0x10000980
      (*(uint8_t*)((uint8_t*)((t96 + t169)))) = 0x8;
      // b167 @0x10000a60
      t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t223 = (*(uint32_t*)((uint32_t*)((t222 + t169))));
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t96 + 0x1)))) = (uint8_t)(t223);
      // b192 @0x10000bf0
      (*(uint8_t*)((uint8_t*)((t96 + 0x4)))) = (uint8_t)(((uint64_t)((t223 >> 0x18)) & 0xffffffff));
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t96 + 0x3)))) = (uint8_t)(((uint64_t)((t223 >> 0x10)) & 0xffffffff));
      // b215 @0x10000d60
      (*(uint8_t*)((uint8_t*)((t96 + 0x2)))) = (uint8_t)(((uint64_t)((t223 >> 0x8)) & 0xffffffff));
      // b229 @0x10000e40
      t297 = (*(uint32_t*)((uint32_t*)((t222 + 0x4))));
      // b243 @0x10000f20
      (*(uint8_t*)((uint8_t*)((t96 + 0x5)))) = (uint8_t)(t297);
      // b254 @0x10000fd0
      (*(uint8_t*)((uint8_t*)((t96 + 0x8)))) = (uint8_t)(((uint64_t)((t297 >> 0x18)) & 0xffffffff));
      // b262 @0x10001050
      (*(uint8_t*)((uint8_t*)((t96 + 0x7)))) = (uint8_t)(((uint64_t)((t297 >> 0x10)) & 0xffffffff));
      // b269 @0x100010c0
      (*(uint8_t*)((uint8_t*)((t96 + 0x6)))) = (uint8_t)(((uint64_t)((t297 >> 0x8)) & 0xffffffff));
      // b277 @0x10001140
      t438 = (*(uint64_t*)((uint64_t*)((t222 + 0x8))));
      // b284 @0x100011b0
      (*(uint8_t*)((uint8_t*)((t96 + 0x9)))) = (uint8_t)(t438);
      // b291 @0x10001220
      (*(uint8_t*)((uint8_t*)((t96 + 0x10)))) = (uint8_t)((t438 >> 0x38));
      // b297 @0x10001280
      (*(uint8_t*)((uint8_t*)((t96 + 0xf)))) = (uint8_t)((t438 >> 0x30));
      // b306 @0x10001310
      (*(uint8_t*)((uint8_t*)((t96 + 0xe)))) = (uint8_t)((t438 >> 0x28));
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t96 + 0xd)))) = (uint8_t)((t438 >> 0x20));
      // b318 @0x100013d0
      (*(uint8_t*)((uint8_t*)((t96 + 0xc)))) = (uint8_t)((t438 >> 0x18));
      // b325 @0x10001440
      (*(uint8_t*)((uint8_t*)((t96 + 0xb)))) = (uint8_t)((t438 >> 0x10));
      // b330 @0x10001490
      (*(uint8_t*)((uint8_t*)((t96 + 0xa)))) = (uint8_t)((t438 >> 0x8));
      // b334 @0x100014d0
      t475 = (*(uint16_t*)((uint16_t*)((t222 + 0x10))));
      // b339 @0x10001520
      (*(uint8_t*)((uint8_t*)((t96 + 0x11)))) = (uint8_t)(t475);
      // b343 @0x10001560
      (*(uint8_t*)((uint8_t*)((t96 + 0x12)))) = (uint8_t)(((uint64_t)(((uint32_t)(t475) >> 0x8)) & 0xffffffff));
      // b348 @0x100015b0
      t476 = (*(uint16_t*)((uint16_t*)((t222 + 0x12))));
      // b352 @0x100015f0
      (*(uint8_t*)((uint8_t*)((t96 + 0x13)))) = (uint8_t)(t476);
      // b355 @0x10001620
      (*(uint8_t*)((uint8_t*)((t96 + 0x14)))) = (uint8_t)(((uint64_t)(((uint32_t)(t476) >> 0x8)) & 0xffffffff));
      // b358 @0x10001650
      t477 = (*(uint16_t*)((uint16_t*)((t222 + 0x14))));
      // b361 @0x10001680
      (*(uint8_t*)((uint8_t*)((t96 + 0x15)))) = (uint8_t)(t477);
      // b364 @0x100016b0
      (*(uint8_t*)((uint8_t*)((t96 + 0x16)))) = (uint8_t)(((uint64_t)(((uint32_t)(t477) >> 0x8)) & 0xffffffff));
      // b367 @0x100016e0
      t478 = (*(uint16_t*)((uint16_t*)((t222 + 0x16))));
      // b370 @0x10001710
      (*(uint8_t*)((uint8_t*)((t96 + 0x17)))) = (uint8_t)(t478);
      // b373 @0x10001740
      (*(uint8_t*)((uint8_t*)((t96 + 0x18)))) = (uint8_t)(((uint64_t)(((uint32_t)(t478) >> 0x8)) & 0xffffffff));
      // b377 @0x10001780
      t479 = (*(uint32_t*)((uint32_t*)((t222 + 0x18))));
      // b380 @0x100017b0
      (*(uint8_t*)((uint8_t*)((t96 + 0x19)))) = (uint8_t)(t479);
      // b383 @0x100017e0
      (*(uint8_t*)((uint8_t*)((t96 + 0x1c)))) = (uint8_t)(((uint64_t)((t479 >> 0x18)) & 0xffffffff));
      // b386 @0x10001810
      (*(uint8_t*)((uint8_t*)((t96 + 0x1b)))) = (uint8_t)(((uint64_t)((t479 >> 0x10)) & 0xffffffff));
      // b390 @0x10001850
      (*(uint8_t*)((uint8_t*)((t96 + 0x1a)))) = (uint8_t)(((uint64_t)((t479 >> 0x8)) & 0xffffffff));
      // b393 @0x10001880
      t480 = (*(uint32_t*)((uint32_t*)((t222 + 0x1c))));
      // b397 @0x100018c0
      (*(uint8_t*)((uint8_t*)((t96 + 0x1d)))) = (uint8_t)(t480);
      // b400 @0x100018f0
      (*(uint8_t*)((uint8_t*)((t96 + 0x20)))) = (uint8_t)(((uint64_t)((t480 >> 0x18)) & 0xffffffff));
      // b403 @0x10001920
      (*(uint8_t*)((uint8_t*)((t96 + 0x1f)))) = (uint8_t)(((uint64_t)((t480 >> 0x10)) & 0xffffffff));
      // b406 @0x10001950
      (*(uint8_t*)((uint8_t*)((t96 + 0x1e)))) = (uint8_t)(((uint64_t)((t480 >> 0x8)) & 0xffffffff));
      // b410 @0x10001990
      t481 = (*(uint32_t*)((uint32_t*)((t222 + 0x20))));
      // b413 @0x100019c0
      (*(uint8_t*)((uint8_t*)((t96 + 0x21)))) = (uint8_t)(t481);
      // b416 @0x100019f0
      (*(uint8_t*)((uint8_t*)((t96 + 0x24)))) = (uint8_t)(((uint64_t)((t481 >> 0x18)) & 0xffffffff));
      // b419 @0x10001a20
      (*(uint8_t*)((uint8_t*)((t96 + 0x23)))) = (uint8_t)(((uint64_t)((t481 >> 0x10)) & 0xffffffff));
      // b423 @0x10001a60
      (*(uint8_t*)((uint8_t*)((t96 + 0x22)))) = (uint8_t)(((uint64_t)((t481 >> 0x8)) & 0xffffffff));
      // b426 @0x10001a90
      t482 = (*(uint32_t*)((uint32_t*)((t222 + 0x24))));
      // b429 @0x10001ac0
      (*(uint8_t*)((uint8_t*)((t96 + 0x25)))) = (uint8_t)(t482);
      // b432 @0x10001af0
      (*(uint8_t*)((uint8_t*)((t96 + 0x28)))) = (uint8_t)(((uint64_t)((t482 >> 0x18)) & 0xffffffff));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((t482 >> 0x10)) & 0xffffffff;
      // b435 @0x10001b20
      (*(uint8_t*)((uint8_t*)((t96 + 0x27)))) = (uint8_t)(((uint64_t)((t482 >> 0x10)) & 0xffffffff));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((t482 >> 0x8)) & 0xffffffff;
      // b438 @0x10001b50
      (*(uint8_t*)((uint8_t*)((t96 + 0x26)))) = (uint8_t)(((uint64_t)((t482 >> 0x8)) & 0xffffffff));
      // b442 @0x10001b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2d;
      // b445 @0x10001bc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d460;
      // b448 @0x10001bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d460;
      t485 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x180ec0, 0x19, 0x1, 0x8, 0x18);
      if (t485 != 0x0) {
        // b453 @0x10001c40
        t486 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t485)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t485;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %5246 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5244)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b452 @0x10001c30
      // b455 @0x10001c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b457 @0x10001c80
      t488 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t488 != 0x0) {
        goto L_0x10001ca0;
      }
      // b460 @0x10001cb0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd70;
      // b463 @0x10001ce0
      t491 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t492 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse175 = t491 | t492;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse175;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dd70;
      t493 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t491, 0x8, 0x6201d460, _cse175);
      if (t493 == 0x0) {
        // b466 @0x10001d10
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        // b471 @0x10001d60
        _cse176 = __entry_x25 + 0xf0;
        t495 = (*(uint64_t*)((uint64_t*)(_cse176)));
        _cse177 = __entry_x25 + 0xc8;
        t496 = (*(uint64_t*)((uint64_t*)(_cse177)));
        _cse178 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse178)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t496;
        _cse179 = __entry_x25 + 0xd8;
        t497 = (*(uint64_t*)((uint64_t*)(_cse179)));
        _cse180 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse180)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t497;
        _cse181 = __entry_x25 + 0xe8;
        t498 = (*(uint64_t*)((uint64_t*)(_cse181)));
        _cse182 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse182)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t498;
        _cse183 = __entry_x25 + 0xf8;
        t499 = (*(uint64_t*)((uint64_t*)(_cse183)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t499;
        t500 = (*(uint64_t*)((uint64_t*)((t495 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t495)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t500;
        t501 = (*(uint64_t*)((uint64_t*)((t495 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t495 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t501;
        t502 = (*(uint64_t*)((uint64_t*)((t495 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t495 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t502;
        t503 = (*(uint64_t*)((uint64_t*)((t495 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t495 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t503;
        t504 = (*(uint64_t*)((uint64_t*)((t495 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse178))) = (*(uint64_t*)((uint64_t*)((t495 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse177))) = t504;
        t505 = (*(uint64_t*)((uint64_t*)((t495 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t495 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse179))) = t505;
        t506 = (*(uint64_t*)((uint64_t*)((t495 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse182))) = (*(uint64_t*)((uint64_t*)((t495 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse181))) = t506;
        t507 = (*(uint64_t*)((uint64_t*)((t495 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse176))) = (*(uint64_t*)((uint64_t*)((t495 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse183))) = t507;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t495;
        /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t508 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
        _cse184 = t499 + 0x10;
        t509 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse184)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse184;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %5473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5471)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b467 @0x10001d20
      t494 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t493)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t493;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %5357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5355)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001ca0:
      // b459 @0x10001ca0
      // b462 @0x10001cd0
      t490 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t490 | t488;
      // b465 @0x10001d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t490;
      // b470 @0x10001d50
      _cse185 = (uint8_t)(t490);
      (*(uint8_t*)((uint8_t*)((t488 + 0x3)))) = _cse185;
      (*(uint8_t*)((uint8_t*)((t488 + 0x2)))) = _cse185;
      (*(uint8_t*)((uint8_t*)((t488 + 0x1)))) = _cse185;
      // b472 @0x10001d70
      (*(uint8_t*)((uint8_t*)((t488 + t490)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
      // b473 @0x10001d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t488 + 0x4;
      // b474 @0x10001d90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x29;
      t510 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t490 | t510;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d530;
      // b475 @0x10001da0
      t511 = sub_16e220(__entry_x27, t490, t510, t488, 0x4, 0x1a, 0x0, 0x29);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d530;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
      // b476 @0x10001db0
      _cse186 = __entry_x25 + 0x70;
      t512 = (*(uint64_t*)((uint64_t*)(_cse186)));
      (*(uint64_t*)((uint64_t*)(_cse186))) = t512 - 0x80;
      t513 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t512))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x8)))) = t513;
      t514 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x18)))) = t514;
      t515 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x28)))) = t515;
      t516 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t512 + 0x38)))) = t516;
      _cse187 = __entry_x25 + 0xc8;
      t517 = (*(uint64_t*)((uint64_t*)(_cse187)));
      _cse188 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t512 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse188)));
      (*(uint64_t*)((uint64_t*)((t512 + 0x48)))) = t517;
      _cse189 = __entry_x25 + 0xd8;
      t518 = (*(uint64_t*)((uint64_t*)(_cse189)));
      _cse190 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t512 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse190)));
      (*(uint64_t*)((uint64_t*)((t512 + 0x58)))) = t518;
      _cse191 = __entry_x25 + 0xe8;
      t519 = (*(uint64_t*)((uint64_t*)(_cse191)));
      _cse192 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t512 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse192)));
      (*(uint64_t*)((uint64_t*)((t512 + 0x68)))) = t519;
      _cse193 = __entry_x25 + 0xf8;
      t520 = (*(uint64_t*)((uint64_t*)(_cse193)));
      _cse194 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t512 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse194)));
      (*(uint64_t*)((uint64_t*)((t512 + 0x78)))) = t520;
      t521 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse188))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse187))) = t521;
      t522 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse190))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse189))) = t522;
      t523 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse192))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse191))) = t523;
      (*(uint64_t*)((uint64_t*)(_cse194))) = t512;
      (*(uint64_t*)((uint64_t*)(_cse193))) = 0x6201d530;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t524 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b477 @0x10001dc0
      t525 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t526 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | t526;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b479 @0x10001de0
        t23 = 0x13;
L_0x10001e00:
        // b481 @0x10001e00
        t528 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b483 @0x10001e20
        if ((t528 & 0x3) == 0x0) {
          // b486 @0x10001e50
          // b489 @0x10001e80
          t529 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t525 | t529;
          if (0x10 <= t529) {
            // b492 @0x10001eb0
            // b497 @0x10001f00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t529 - 0x10;
            goto L_0x10001f50;
          }
          // b493 @0x10001ec0
          t23 = 0x10;
L_0x10001f10:
          // b498 @0x10001f10
          t534 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10001f60;
        }
        // b487 @0x10001e60
        // b490 @0x10001e90
        t530 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t530) {
          // b494 @0x10001ed0
          // b499 @0x10001f20
          if ((t528 & 0x3) == 0x3) {
            // b505 @0x10001f80
            // b512 @0x10001ff0
            t541 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t542 = (*(uint32_t*)((uint32_t*)((t541 + t525))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t542;
            // b521 @0x10002080
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t528 + 0x1;
            // b530 @0x10002110
            (*(uint8_t*)((uint8_t*)((t528 + t525)))) = (uint8_t)(t542);
            // b541 @0x100021c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t530 - 0x1;
            // b553 @0x10002280
            // b564 @0x10002330
            // b576 @0x100023f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t541 + 0x10;
            goto L_0x100024c0;
          }
          // b504 @0x10001f70
          // b511 @0x10001fe0
          if ((t528 & 0x3) != 0x2) {
            // b519 @0x10002060
            // b528 @0x100020f0
            if ((t528 & 0x3) == 0x1) {
              // b538 @0x10002190
              // b551 @0x10002260
              t558 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t559 = (*(uint32_t*)((uint32_t*)((t558 + t525))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t559;
              // b562 @0x10002310
              t564 = (*(uint8_t*)((uint8_t*)((t558 + 0x1))));
              // b574 @0x100023d0
              t567 = (*(uint8_t*)((uint8_t*)((t558 + 0x2))));
              // b587 @0x100024a0
              (*(uint8_t*)((uint8_t*)((t528 + t525)))) = (uint8_t)(t559);
              // b597 @0x10002540
              (*(uint8_t*)((uint8_t*)((t528 + 0x1)))) = t564;
              // b609 @0x10002600
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t528 + 0x3;
              // b620 @0x100026b0
              (*(uint8_t*)((uint8_t*)((t528 + 0x2)))) = t567;
              // b630 @0x10002750
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t530 - 0x3;
              // b640 @0x100027f0
              // b650 @0x10002890
              // b657 @0x10002900
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t558 + 0x10;
              goto L_0x10002970;
            }
            // b539 @0x100021a0
            goto L_0x10001f30;
          }
          // b520 @0x10002070
          // b529 @0x10002100
          t550 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t551 = (*(uint32_t*)((uint32_t*)((t550 + t525))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t551;
          // b540 @0x100021b0
          t554 = (*(uint8_t*)((uint8_t*)((t550 + 0x1))));
          // b552 @0x10002270
          (*(uint8_t*)((uint8_t*)((t528 + t525)))) = (uint8_t)(t551);
          // b563 @0x10002320
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t528 + 0x2;
          // b575 @0x100023e0
          (*(uint8_t*)((uint8_t*)((t528 + 0x1)))) = t554;
          // b588 @0x100024b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t530 - 0x2;
          // b598 @0x10002550
          // b610 @0x10002610
          // b621 @0x100026c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t550 + 0x10;
          goto L_0x10002760;
        }
        // b495 @0x10001ee0
L_0x10001f30:
        // b500 @0x10001f30
        t535 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10001f90;
      }
      // b478 @0x10001dd0
      // b480 @0x10001df0
      t527 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b482 @0x10001e10
      if ((t527 & 0x3) != 0x0) {
        // b484 @0x10001e30
        // b488 @0x10001e70
        goto L_0x10001ea0;
      }
      // b485 @0x10001e40
      t23 = 0xf;
      goto L_0x10001e00;
    } else {
      goto L_0x100002b0;
    }
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  if ((uint32_t)(t44) == 0x5) {
    // b20 @0x10000130
    // b28 @0x100001b0
    if ((t42 | t43) != 0x0) {
      // b39 @0x10000260
      // b54 @0x10000350
      t48 = (*(uint32_t*)((uint32_t*)(((t42 | t43) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t48) + 0x1;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t48) + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201db50;
      // b104 @0x10000670
      _cse196 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t48) + 0x1))));
      _cse195 = t42 | _cse196;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse195;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201db50;
      t94 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t42, 0x18f2dc, 0xd8, _cse195);
      if (t94 != 0x0) {
        goto L_0x10000760;
      }
      // b118 @0x10000750
      // b135 @0x10000860
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t166 == 0x0) {
        // b150 @0x10000950
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        // b163 @0x10000a20
        _cse197 = __entry_x25 + 0xf0;
        t207 = (*(uint64_t*)((uint64_t*)(_cse197)));
        _cse198 = __entry_x25 + 0xc8;
        t208 = (*(uint64_t*)((uint64_t*)(_cse198)));
        _cse199 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse199)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t208;
        _cse200 = __entry_x25 + 0xd8;
        t209 = (*(uint64_t*)((uint64_t*)(_cse200)));
        _cse201 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse201)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t209;
        _cse202 = __entry_x25 + 0xe8;
        t210 = (*(uint64_t*)((uint64_t*)(_cse202)));
        _cse203 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse203)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t210;
        _cse204 = __entry_x25 + 0xf8;
        t211 = (*(uint64_t*)((uint64_t*)(_cse204)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t211;
        t212 = (*(uint64_t*)((uint64_t*)((t207 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t207)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t212;
        t213 = (*(uint64_t*)((uint64_t*)((t207 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t207 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t213;
        t214 = (*(uint64_t*)((uint64_t*)((t207 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t207 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t214;
        t215 = (*(uint64_t*)((uint64_t*)((t207 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t207 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t215;
        t216 = (*(uint64_t*)((uint64_t*)((t207 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse199))) = (*(uint64_t*)((uint64_t*)((t207 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse198))) = t216;
        t217 = (*(uint64_t*)((uint64_t*)((t207 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse201))) = (*(uint64_t*)((uint64_t*)((t207 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse200))) = t217;
        t218 = (*(uint64_t*)((uint64_t*)((t207 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse203))) = (*(uint64_t*)((uint64_t*)((t207 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse202))) = t218;
        t219 = (*(uint64_t*)((uint64_t*)((t207 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse197))) = (*(uint64_t*)((uint64_t*)((t207 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse204))) = t219;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t207;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t220 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x22, /*undef*/0x0, 0x8, 0x292);
        _cse205 = t211 + 0x10;
        t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse205)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse205;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1669 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1667)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000760:
        // b119 @0x10000760
        t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%833)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
        t0 = 0x292;
        t1 = 0x0;
        t2 = 0x29;
        t3 = 0x5;
        t4 = 0x1c;
        t5 = t42 | t43;
        goto L_0x10000360;
      }
      // b149 @0x10000940
      // b162 @0x10000a10
      t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t206 | t166;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t206 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dbd0;
      // b189 @0x10000bc0
      t273 = sub_16e220(__entry_x27, 0x9, 0x0, 0x12, 0xa, 0x0, t206, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201dbd0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b200 @0x10000c70
      _cse206 = __entry_x25 + 0x70;
      t278 = (*(uint64_t*)((uint64_t*)(_cse206)));
      (*(uint64_t*)((uint64_t*)(_cse206))) = t278 - 0x80;
      t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t278))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x8)))) = t279;
      t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x18)))) = t280;
      t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x28)))) = t281;
      t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t278 + 0x38)))) = t282;
      _cse207 = __entry_x25 + 0xc8;
      t283 = (*(uint64_t*)((uint64_t*)(_cse207)));
      _cse208 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t278 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse208)));
      (*(uint64_t*)((uint64_t*)((t278 + 0x48)))) = t283;
      _cse209 = __entry_x25 + 0xd8;
      t284 = (*(uint64_t*)((uint64_t*)(_cse209)));
      _cse210 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t278 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse210)));
      (*(uint64_t*)((uint64_t*)((t278 + 0x58)))) = t284;
      _cse211 = __entry_x25 + 0xe8;
      t285 = (*(uint64_t*)((uint64_t*)(_cse211)));
      _cse212 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t278 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse212)));
      (*(uint64_t*)((uint64_t*)((t278 + 0x68)))) = t285;
      _cse213 = __entry_x25 + 0xf8;
      t286 = (*(uint64_t*)((uint64_t*)(_cse213)));
      _cse214 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t278 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse214)));
      (*(uint64_t*)((uint64_t*)((t278 + 0x78)))) = t286;
      t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse208))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse207))) = t287;
      t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse210))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse209))) = t288;
      t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse212))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse211))) = t289;
      (*(uint64_t*)((uint64_t*)(_cse214))) = t278;
      (*(uint64_t*)((uint64_t*)(_cse213))) = 0x6201dbd0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t290 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b212 @0x10000d30
      t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t293 != 0x0) {
        // b224 @0x10000df0
        // b238 @0x10000ed0
        t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t315 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t314 + t315)))) = (uint8_t)(t316);
        // b251 @0x10000fa0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t293 + t314;
        // b259 @0x10001020
        (*(uint8_t*)((uint8_t*)(((t293 + t314) - 0x1)))) = (uint8_t)(t316);
        // b266 @0x10001090
        if (0x3 <= t293) {
          // b274 @0x10001110
          // b281 @0x10001180
          _cse215 = (uint8_t)(t316);
          (*(uint8_t*)((uint8_t*)((t314 + 0x1)))) = _cse215;
          (*(uint8_t*)((uint8_t*)((t314 + 0x2)))) = _cse215;
          (*(uint8_t*)((uint8_t*)(((t293 + t314) - 0x2)))) = _cse215;
          // b288 @0x100011f0
          (*(uint8_t*)((uint8_t*)(((t293 + t314) - 0x3)))) = (uint8_t)(t316);
          // b295 @0x10001260
          if (0x7 <= t293) {
            // b303 @0x100012e0
            // b310 @0x10001350
            _cse216 = (uint8_t)(t316);
            (*(uint8_t*)((uint8_t*)((t314 + 0x3)))) = _cse216;
            (*(uint8_t*)((uint8_t*)(((t293 + t314) - 0x4)))) = _cse216;
            // b315 @0x100013a0
            if (0x9 <= t293) {
              // b322 @0x10001410
              // b328 @0x10001470
              // b332 @0x100014b0
              // b336 @0x100014f0
              // b341 @0x10001540
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t314 + (-t314 & 0x3);
              // b346 @0x10001590
              // b349 @0x100015c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t293 - (-t314 & 0x3)) & 0xfffffffffffffffc;
              // b353 @0x10001600
              // b356 @0x10001630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b359 @0x10001660
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t316 & 0xff) * 0x1010101;
              // b362 @0x10001690
              (*(uint32_t*)((uint32_t*)((t314 + (-t314 & 0x3))))) = (uint32_t)(((t316 & 0xff) * 0x1010101));
              // b365 @0x100016c0
              _cse217 = -t314 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t314 + _cse217) + ((t293 - _cse217) & 0xfffffffffffffffc);
              // b368 @0x100016f0
              _cse218 = ((-(t314)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t314 + _cse218) + ((t293 - _cse218) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t316 & 0xff) * 0x1010101));
              // b371 @0x10001720
              if (0x9 <= ((t293 - (-t314 & 0x3)) & 0xfffffffffffffffc)) {
                // b374 @0x10001750
                // b378 @0x10001790
                _cse219 = (t314 + ((-(t314)) & 0x3));
                _cse221 = (t316 & 0xff) * 0x1010101;
                _cse220 = (uint32_t)(_cse221);
                (*(uint32_t*)((uint32_t*)((_cse219 + 0x4)))) = _cse220;
                (*(uint32_t*)((uint32_t*)((_cse219 + 0x8)))) = _cse220;
                // b381 @0x100017c0
                _cse223 = ((-(t314)) & 0x3);
                _cse222 = ((t314 + _cse223) + ((t293 - _cse223) & 0xfffffffffffffffc));
                _cse225 = (t316 & 0xff) * 0x1010101;
                _cse224 = (uint32_t)(_cse225);
                (*(uint32_t*)((uint32_t*)((_cse222 - 0xc)))) = _cse224;
                (*(uint32_t*)((uint32_t*)((_cse222 - 0x8)))) = _cse224;
                // b384 @0x100017f0
                if (0x19 <= ((t293 - (-t314 & 0x3)) & 0xfffffffffffffffc)) {
                  // b387 @0x10001820
                  // b391 @0x10001860
                  _cse226 = (t314 + ((-(t314)) & 0x3));
                  _cse228 = (t316 & 0xff) * 0x1010101;
                  _cse227 = (uint32_t)(_cse228);
                  (*(uint32_t*)((uint32_t*)((_cse226 + 0xc)))) = _cse227;
                  (*(uint32_t*)((uint32_t*)((_cse226 + 0x10)))) = _cse227;
                  // b394 @0x10001890
                  _cse229 = (t314 + ((-(t314)) & 0x3));
                  _cse231 = (t316 & 0xff) * 0x1010101;
                  _cse230 = (uint32_t)(_cse231);
                  (*(uint32_t*)((uint32_t*)((_cse229 + 0x14)))) = _cse230;
                  (*(uint32_t*)((uint32_t*)((_cse229 + 0x18)))) = _cse230;
                  // b398 @0x100018d0
                  _cse233 = ((-(t314)) & 0x3);
                  _cse232 = ((t314 + _cse233) + ((t293 - _cse233) & 0xfffffffffffffffc));
                  _cse235 = (t316 & 0xff) * 0x1010101;
                  _cse234 = (uint32_t)(_cse235);
                  (*(uint32_t*)((uint32_t*)((_cse232 - 0x1c)))) = _cse234;
                  (*(uint32_t*)((uint32_t*)((_cse232 - 0x18)))) = _cse234;
                  // b401 @0x10001900
                  _cse236 = ((-(t314)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t314 + _cse236) + ((t293 - _cse236) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t316 & 0xff) * 0x1010101));
                  // b404 @0x10001930
                  // b407 @0x10001960
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t314 + (-t314 & 0x3)) & 0x4) | 0x18;
                  // b411 @0x100019a0
                  _cse237 = -t314 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t293 - _cse237) & 0xfffffffffffffffc) - (((t314 + _cse237) & 0x4) | 0x18);
                  // b414 @0x100019d0
                  _cse238 = ((-(t314)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t314 + _cse238) + ((t293 - _cse238) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t316 & 0xff) * 0x1010101));
                  // b417 @0x10001a00
                  _cse239 = -t314 & 0x3;
                  if (0x20 <= (((t293 - _cse239) & 0xfffffffffffffffc) - (((t314 + _cse239) & 0x4) | 0x18))) {
                    // b420 @0x10001a30
                    // b424 @0x10001a70
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t316 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b427 @0x10001aa0
                    _cse240 = (uint64_t)((uint32_t)(((t316 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse240 << 0x20) | _cse240;
                    // b430 @0x10001ad0
                    _cse241 = t314 + (-t314 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse241 + ((_cse241 & 0x4) | 0x18);
                    goto L_0x10001b00;
                  }
                  // b421 @0x10001a40
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t9 = 0x17c8e0;
                  _cse242 = -t314 & 0x3;
                  t10 = ((t293 - _cse242) & 0xfffffffffffffffc) - (((t314 + _cse242) & 0x4) | 0x18);
                  t11 = 0x20;
                  t12 = 0x1b;
                  t13 = 0xfffffffffffffff0;
                  t14 = 0x17c008;
                  t15 = 0x187594;
                  goto L_0x10000ee0;
                }
                // b388 @0x10001830
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t9 = 0x1c;
                _cse244 = -t314 & 0x3;
                _cse243 = (t293 - _cse244) & 0xfffffffffffffffc;
                t10 = _cse243;
                t11 = 0x19;
                t12 = 0xfffffffffffffff4;
                _cse246 = t314 + _cse244;
                _cse245 = _cse246 + _cse243;
                t13 = _cse245;
                t14 = _cse245;
                t15 = 0x187594;
                goto L_0x10000ee0;
              }
              // b375 @0x10001760
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t9 = 0x17c8e0;
              _cse248 = -t314;
              _cse247 = _cse248 & 0x3;
              t10 = (t293 - _cse247) & 0xfffffffffffffffc;
              t11 = 0x9;
              t12 = 0x1010101;
              t13 = 0xfffffffffffffffc;
              t14 = _cse247;
              t15 = 0x187594;
              goto L_0x10000ee0;
            }
            // b323 @0x10001420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t9 = 0x18;
            t10 = t293;
            t11 = 0x9;
            t12 = 0x19;
            t13 = t316;
            t14 = 0x1b;
            t15 = 0x187594;
            goto L_0x10000ee0;
          }
          // b304 @0x100012f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t9 = 0x186208;
          t10 = t293;
          t11 = 0x7;
          t12 = t316;
          t13 = t316;
          t14 = 0x1b;
          t15 = 0x187594;
          goto L_0x10000ee0;
        }
        // b275 @0x10001120
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t9 = 0x0; /* t9: never set up on this edge */
        t10 = t293;
        t11 = 0x3;
        t12 = 0x19;
        t13 = 0x1a;
        t14 = 0x1b;
        t15 = 0x187594;
        goto L_0x10000ee0;
      }
      goto L_0x10000e00;
    }
    goto L_0x10000270;
  }
  // b19 @0x10000120
  // b27 @0x100001a0
  if ((uint32_t)(t44) == 0x6) {
    // b38 @0x10000250
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cc10;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cc10;
    t66 = sub_161474(__entry_x28, __entry_x27, 0x41, 0x8, t42 | 0x6, 0x9, 0x0, 0x6);
    if (t66 != 0x0) {
      goto L_0x10000550;
    }
    // b85 @0x10000540
    // b103 @0x10000660
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t93 != 0x0) {
      // b116 @0x10000730
      // b133 @0x10000840
      // b148 @0x10000930
      t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      // b161 @0x10000a00
      _cse249 = (uint8_t)(t203);
      (*(uint8_t*)((uint8_t*)((t93 + 0x3)))) = _cse249;
      (*(uint8_t*)((uint8_t*)((t93 + 0x2)))) = _cse249;
      (*(uint8_t*)((uint8_t*)((t93 + 0x1)))) = _cse249;
      // b176 @0x10000af0
      // b188 @0x10000bb0
      (*(uint8_t*)((uint8_t*)((t93 + t203)))) = 0x2;
      // b199 @0x10000c60
      t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t93 + 0x4)))) = (uint8_t)(t277);
      // b211 @0x10000d20
      // b223 @0x10000de0
      t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint8_t*)((uint8_t*)((t93 + 0x5)))) = (uint8_t)(t296);
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ce90;
      // b250 @0x10000f90
      _cse250 = __entry_x25 + 0xf0;
      t377 = (*(uint64_t*)((uint64_t*)(_cse250)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t203 | t93;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t277;
      _cse251 = __entry_x25 + 0xd8;
      t378 = (*(uint64_t*)((uint64_t*)(_cse251)));
      _cse252 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse252)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t378;
      _cse253 = __entry_x25 + 0xe8;
      t379 = (*(uint64_t*)((uint64_t*)(_cse253)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t296;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t379;
      _cse254 = __entry_x25 + 0xf8;
      t380 = (*(uint64_t*)((uint64_t*)(_cse254)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t380;
      t381 = (*(uint64_t*)((uint64_t*)((t377 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t377)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t381;
      t382 = (*(uint64_t*)((uint64_t*)((t377 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t382;
      t383 = (*(uint64_t*)((uint64_t*)((t377 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t383;
      t384 = (*(uint64_t*)((uint64_t*)((t377 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t384;
      t385 = (*(uint64_t*)((uint64_t*)((t377 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t385;
      t386 = (*(uint64_t*)((uint64_t*)((t377 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse252))) = (*(uint64_t*)((uint64_t*)((t377 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse251))) = t386;
      t387 = (*(uint64_t*)((uint64_t*)((t377 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse253))) = t387;
      t388 = (*(uint64_t*)((uint64_t*)((t377 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse250))) = (*(uint64_t*)((uint64_t*)((t377 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse254))) = t388;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t377;
      t389 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x179d00, 0x18, 0x2, t93, t203);
      _cse255 = t380 + 0x10;
      t390 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse255)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse255;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3157)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
    // b134 @0x10000850
    _cse256 = __entry_x25 + 0xf0;
    t151 = (*(uint64_t*)((uint64_t*)(_cse256)));
    _cse257 = __entry_x25 + 0xc8;
    t152 = (*(uint64_t*)((uint64_t*)(_cse257)));
    _cse258 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse258)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152;
    _cse259 = __entry_x25 + 0xd8;
    t153 = (*(uint64_t*)((uint64_t*)(_cse259)));
    _cse260 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse260)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t153;
    _cse261 = __entry_x25 + 0xe8;
    t154 = (*(uint64_t*)((uint64_t*)(_cse261)));
    _cse262 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse262)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t154;
    _cse263 = __entry_x25 + 0xf8;
    t155 = (*(uint64_t*)((uint64_t*)(_cse263)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t155;
    t156 = (*(uint64_t*)((uint64_t*)((t151 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t151)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((t151 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((t151 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((t151 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t159;
    t160 = (*(uint64_t*)((uint64_t*)((t151 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse258))) = (*(uint64_t*)((uint64_t*)((t151 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse257))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((t151 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse260))) = (*(uint64_t*)((uint64_t*)((t151 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse259))) = t161;
    t162 = (*(uint64_t*)((uint64_t*)((t151 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse262))) = (*(uint64_t*)((uint64_t*)((t151 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse261))) = t162;
    t163 = (*(uint64_t*)((uint64_t*)((t151 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse256))) = (*(uint64_t*)((uint64_t*)((t151 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse263))) = t163;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t151;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t164 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x117, /*undef*/0x0, 0x8, 0x6201cc10);
    _cse264 = t155 + 0x10;
    t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse264)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse264;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1170 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1168)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
    // b86 @0x10000550
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %480 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%478)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
    // b37 @0x10000240
    // b52 @0x10000330
    if ((uint32_t)(t44) != 0x7) {
      // b66 @0x10000410
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
      t0 = 0x17e224;
      t1 = 0xe;
      t2 = 0x173;
      t3 = 0x7;
      t4 = t42;
      t5 = 0x18e;
      goto L_0x10000360;
    }
    // b67 @0x10000420
    // b84 @0x10000530
    if ((t42 | t43) != 0x0) {
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c4e0;
      // b115 @0x10000720
      _cse266 = t42 | t43;
      _cse265 = t42 | _cse266;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse265;
      t115 = sub_16e220(__entry_x27, 0x0, _cse265, t42, _cse265, 0x1c, _cse266, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c4e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
      // b132 @0x10000830
      _cse267 = __entry_x25 + 0x70;
      t138 = (*(uint64_t*)((uint64_t*)(_cse267)));
      (*(uint64_t*)((uint64_t*)(_cse267))) = t138 - 0x80;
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
      _cse268 = __entry_x25 + 0xc8;
      t143 = (*(uint64_t*)((uint64_t*)(_cse268)));
      _cse269 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t138 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse269)));
      (*(uint64_t*)((uint64_t*)((t138 + 0x48)))) = t143;
      _cse270 = __entry_x25 + 0xd8;
      t144 = (*(uint64_t*)((uint64_t*)(_cse270)));
      _cse271 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t138 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse271)));
      (*(uint64_t*)((uint64_t*)((t138 + 0x58)))) = t144;
      _cse272 = __entry_x25 + 0xe8;
      t145 = (*(uint64_t*)((uint64_t*)(_cse272)));
      _cse273 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t138 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse273)));
      (*(uint64_t*)((uint64_t*)((t138 + 0x68)))) = t145;
      _cse274 = __entry_x25 + 0xf8;
      t146 = (*(uint64_t*)((uint64_t*)(_cse274)));
      _cse275 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t138 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse275)));
      (*(uint64_t*)((uint64_t*)((t138 + 0x78)))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse269))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse268))) = t147;
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse271))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse270))) = t148;
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse273))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse272))) = t149;
      (*(uint64_t*)((uint64_t*)(_cse275))) = t138;
      (*(uint64_t*)((uint64_t*)(_cse274))) = 0x6201c4e0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t150 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b147 @0x10000920
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b160 @0x100009f0
      t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205 | t202;
      if ((t202 & 0x7) != 0x0) {
        // b174 @0x10000ad0
        // b186 @0x10000b90
        t272 = (*(uint8_t*)((uint8_t*)((t202 + t205))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t272;
        // b197 @0x10000c40
        // b209 @0x10000d00
        if (t272 != 0x0) {
          // b220 @0x10000db0
          // b234 @0x10000e90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202 + 0x1;
          // b247 @0x10000f60
          goto L_0x10001000;
        }
        goto L_0x10000dc0;
      }
      // b175 @0x10000ae0
L_0x10000ba0:
      // b187 @0x10000ba0
      _cse276 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse276))) = (*(uint64_t*)((uint64_t*)(_cse276))) - 0x8;
      goto L_0x10000c50;
    }
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
    t0 = 0x292;
    t1 = 0x0;
    t2 = 0x18d;
    t3 = 0x7;
    t4 = 0x1c;
    t5 = t42 | t43;
    goto L_0x10000360;
  }
  goto L_0x10000240;
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dd90;
  t0 = 0x292;
  t1 = 0x0;
  t2 = 0xef;
  t3 = 0x8;
  t4 = 0x1c;
  t5 = t42 | t43;
L_0x10000360:
  // b55 @0x10000360
  _cse277 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse277)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
  _cse278 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse278)));
  _cse279 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse279)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse280 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse280)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t42 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse281 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse281)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse279))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse278))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse280))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse277))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse281))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  t61 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t43);
  _cse282 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse282)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse282;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%366)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001ea0:
    // b491 @0x10001ea0
    t531 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t532 = (*(uint8_t*)((uint8_t*)((t531 + t525))));
    // b496 @0x10001ef0
    t533 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t525 | t533;
    // b501 @0x10001f40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t531 + 0x1;
    // b507 @0x10001fa0
    t538 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t538 + t525)))) = t532;
    // b515 @0x10002020
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t538 + 0x1;
    // b524 @0x100020b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t533 - 0x1;
    // b533 @0x10002140
    if ((t525 | t533) != 0x1) {
      // b545 @0x10002200
      // b557 @0x100022c0
      // b568 @0x10002370
      if (((t531 + 0x1) & 0x3) == 0x0) {
        // b581 @0x10002440
        t23 = 0xe0;
        goto L_0x10001e00;
      } else {
        // b582 @0x10002450
        continue;
      }
    } else {
      // b546 @0x10002210
      t23 = 0xe0;
      goto L_0x10001e00;
    }
  }
  while (true) {
L_0x100024c0:
    // b589 @0x100024c0
    t572 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t573 = (*(uint32_t*)((uint32_t*)((t572 - 0xc))));
    // b599 @0x10002560
    t578 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b611 @0x10002620
    t582 = (*(uint32_t*)((uint32_t*)((t572 - 0x8))));
    // b622 @0x100026d0
    // b632 @0x10002770
    t607 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t607 + t525)))) = (uint32_t)((((uint64_t)((t573 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t578) >> 0x8)) & 0xffffffff)));
    // b642 @0x10002810
    // b652 @0x100028b0
    t617 = (*(uint32_t*)((uint32_t*)((t572 - 0x4))));
    // b659 @0x10002920
    // b666 @0x10002990
    (*(uint32_t*)((uint32_t*)((t607 + 0x4)))) = (uint32_t)((((uint64_t)((t582 << 0x18)) & 0xffffffff) | ((uint64_t)((t573 >> 0x8)) & 0xffffffff)));
    // b673 @0x10002a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t617 << 0x18)) & 0xffffffff;
    // b680 @0x10002a70
    t629 = (*(uint32_t*)((uint32_t*)((t572 + t525))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t629;
    // b686 @0x10002ad0
    // b691 @0x10002b20
    (*(uint32_t*)((uint32_t*)((t607 + 0x8)))) = (uint32_t)((((uint64_t)((t617 << 0x18)) & 0xffffffff) | ((uint64_t)((t582 >> 0x8)) & 0xffffffff)));
    // b696 @0x10002b70
    _cse283 = (uint64_t)((t629 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse283;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse283 | ((uint64_t)((t617 >> 0x8)) & 0xffffffff);
    // b701 @0x10002bc0
    (*(uint32_t*)((uint32_t*)((t607 + 0xc)))) = (uint32_t)((((uint64_t)((t629 << 0x18)) & 0xffffffff) | ((uint64_t)((t617 >> 0x8)) & 0xffffffff)));
    // b706 @0x10002c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t607 + 0x10;
    // b710 @0x10002c50
    _cse284 = __entry_x25 + 0xe8;
    t636 = (*(uint64_t*)((uint64_t*)(_cse284)));
    (*(uint64_t*)((uint64_t*)(_cse284))) = t636 - 0x10;
    // b714 @0x10002c90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t572 + 0x10;
    // b718 @0x10002cd0
    if ((t636 - 0x10) <= 0x12) {
      // b722 @0x10002d10
      // b727 @0x10002d60
      // b731 @0x10002da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t530 - ((t530 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b735 @0x10002de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t572 + 0x1;
      // b740 @0x10002e30
L_0x10002e70:
      // b744 @0x10002e70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t23 = 0x17d424;
      goto L_0x10001f30;
    } else {
      // b723 @0x10002d20
      continue;
    }
  }
  while (true) {
L_0x10002760:
    // b631 @0x10002760
    t605 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t606 = (*(uint32_t*)((uint32_t*)((t605 - 0xc))));
    // b641 @0x10002800
    t612 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b651 @0x100028a0
    t616 = (*(uint32_t*)((uint32_t*)((t605 - 0x8))));
    // b658 @0x10002910
    // b665 @0x10002980
    t622 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t622 + t525)))) = (uint32_t)((((uint64_t)((t606 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t612) >> 0x10)) & 0xffffffff)));
    // b672 @0x100029f0
    // b679 @0x10002a60
    t628 = (*(uint32_t*)((uint32_t*)((t605 - 0x4))));
    // b685 @0x10002ac0
    // b690 @0x10002b10
    (*(uint32_t*)((uint32_t*)((t622 + 0x4)))) = (uint32_t)((((uint64_t)((t616 << 0x10)) & 0xffffffff) | ((uint64_t)((t606 >> 0x10)) & 0xffffffff)));
    // b695 @0x10002b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t628 << 0x10)) & 0xffffffff;
    // b700 @0x10002bb0
    t634 = (*(uint32_t*)((uint32_t*)((t605 + t525))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t634;
    // b705 @0x10002c00
    // b709 @0x10002c40
    (*(uint32_t*)((uint32_t*)((t622 + 0x8)))) = (uint32_t)((((uint64_t)((t628 << 0x10)) & 0xffffffff) | ((uint64_t)((t616 >> 0x10)) & 0xffffffff)));
    // b713 @0x10002c80
    _cse285 = (uint64_t)((t634 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse285;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse285 | ((uint64_t)((t628 >> 0x10)) & 0xffffffff);
    // b717 @0x10002cc0
    (*(uint32_t*)((uint32_t*)((t622 + 0xc)))) = (uint32_t)((((uint64_t)((t634 << 0x10)) & 0xffffffff) | ((uint64_t)((t628 >> 0x10)) & 0xffffffff)));
    // b721 @0x10002d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t622 + 0x10;
    // b726 @0x10002d50
    _cse286 = __entry_x25 + 0xe8;
    t640 = (*(uint64_t*)((uint64_t*)(_cse286)));
    (*(uint64_t*)((uint64_t*)(_cse286))) = t640 - 0x10;
    // b730 @0x10002d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t605 + 0x10;
    // b734 @0x10002dd0
    if ((t640 - 0x10) <= 0x11) {
      // b738 @0x10002e10
      // b743 @0x10002e60
      // b747 @0x10002ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t530 - ((t530 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b750 @0x10002ed0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t605 + 0x2;
      goto L_0x10002e70;
    } else {
      // b739 @0x10002e20
      continue;
    }
  }
  while (true) {
L_0x10002970:
    // b664 @0x10002970
    t620 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t621 = (*(uint32_t*)((uint32_t*)((t620 - 0xc))));
    // b671 @0x100029e0
    t624 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b678 @0x10002a50
    t627 = (*(uint32_t*)((uint32_t*)((t620 - 0x8))));
    // b684 @0x10002ab0
    // b689 @0x10002b00
    t631 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t631 + t525)))) = (uint32_t)((((uint64_t)((t621 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t624) >> 0x18)) & 0xffffffff)));
    // b694 @0x10002b50
    // b699 @0x10002ba0
    t633 = (*(uint32_t*)((uint32_t*)((t620 - 0x4))));
    // b704 @0x10002bf0
    // b708 @0x10002c30
    (*(uint32_t*)((uint32_t*)((t631 + 0x4)))) = (uint32_t)((((uint64_t)((t627 << 0x8)) & 0xffffffff) | ((uint64_t)((t621 >> 0x18)) & 0xffffffff)));
    // b712 @0x10002c70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t633 << 0x8)) & 0xffffffff;
    // b716 @0x10002cb0
    t638 = (*(uint32_t*)((uint32_t*)((t620 + t525))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t638;
    // b720 @0x10002cf0
    // b725 @0x10002d40
    (*(uint32_t*)((uint32_t*)((t631 + 0x8)))) = (uint32_t)((((uint64_t)((t633 << 0x8)) & 0xffffffff) | ((uint64_t)((t627 >> 0x18)) & 0xffffffff)));
    // b729 @0x10002d80
    _cse287 = (uint64_t)((t638 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse287;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse287 | ((uint64_t)((t633 >> 0x18)) & 0xffffffff);
    // b733 @0x10002dc0
    (*(uint32_t*)((uint32_t*)((t631 + 0xc)))) = (uint32_t)((((uint64_t)((t638 << 0x8)) & 0xffffffff) | ((uint64_t)((t633 >> 0x18)) & 0xffffffff)));
    // b737 @0x10002e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t631 + 0x10;
    // b742 @0x10002e50
    _cse288 = __entry_x25 + 0xe8;
    t642 = (*(uint64_t*)((uint64_t*)(_cse288)));
    (*(uint64_t*)((uint64_t*)(_cse288))) = t642 - 0x10;
    // b746 @0x10002e90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t620 + 0x10;
    // b749 @0x10002ec0
    if ((t642 - 0x10) <= 0x10) {
      // b751 @0x10002ee0
      // b753 @0x10002f00
      // b754 @0x10002f10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t530 - ((t530 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b755 @0x10002f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t620 + 0x3;
      // b756 @0x10002f30
      goto L_0x10002e70;
    } else {
      // b752 @0x10002ef0
      continue;
    }
  }
L_0x10001f90:
  // b506 @0x10001f90
  if ((t535 & 0x10) != 0x0) {
    // b513 @0x10002000
    // b522 @0x10002090
    t546 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t547 = (*(uint8_t*)((uint8_t*)((t546 + t525))));
    // b531 @0x10002120
    t552 = (*(uint8_t*)((uint8_t*)((t546 + 0x1))));
    // b542 @0x100021d0
    t555 = (*(uint8_t*)((uint8_t*)((t546 + 0x2))));
    // b554 @0x10002290
    t560 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t560 + t525)))) = t547;
    // b565 @0x10002340
    (*(uint8_t*)((uint8_t*)((t560 + 0x1)))) = t552;
    // b577 @0x10002400
    t568 = (*(uint8_t*)((uint8_t*)((t546 + 0x3))));
    // b590 @0x100024d0
    (*(uint8_t*)((uint8_t*)((t560 + 0x2)))) = t555;
    // b600 @0x10002570
    t579 = (*(uint8_t*)((uint8_t*)((t546 + 0x4))));
    // b612 @0x10002630
    t583 = (*(uint8_t*)((uint8_t*)((t546 + 0x5))));
    // b623 @0x100026e0
    (*(uint8_t*)((uint8_t*)((t560 + 0x3)))) = t568;
    // b633 @0x10002780
    t608 = (*(uint8_t*)((uint8_t*)((t546 + 0x6))));
    // b643 @0x10002820
    (*(uint8_t*)((uint8_t*)((t560 + 0x4)))) = t579;
    (*(uint8_t*)((uint8_t*)((t560 + 0x5)))) = t583;
    // b653 @0x100028c0
    t618 = (*(uint8_t*)((uint8_t*)((t546 + 0x7))));
    // b660 @0x10002930
    (*(uint8_t*)((uint8_t*)((t560 + 0x6)))) = t608;
    // b667 @0x100029a0
    t623 = (*(uint8_t*)((uint8_t*)((t546 + 0x8))));
    // b674 @0x10002a10
    t625 = (*(uint8_t*)((uint8_t*)((t546 + 0x9))));
    // b681 @0x10002a80
    (*(uint8_t*)((uint8_t*)((t560 + 0x7)))) = t618;
    // b687 @0x10002ae0
    t630 = (*(uint8_t*)((uint8_t*)((t546 + 0xa))));
    // b692 @0x10002b30
    (*(uint8_t*)((uint8_t*)((t560 + 0x8)))) = t623;
    (*(uint8_t*)((uint8_t*)((t560 + 0x9)))) = t625;
    // b697 @0x10002b80
    t632 = (*(uint8_t*)((uint8_t*)((t546 + 0xb))));
    // b702 @0x10002bd0
    (*(uint8_t*)((uint8_t*)((t560 + 0xa)))) = t630;
    // b707 @0x10002c20
    t635 = (*(uint8_t*)((uint8_t*)((t546 + 0xc))));
    // b711 @0x10002c60
    t637 = (*(uint8_t*)((uint8_t*)((t546 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t637;
    // b715 @0x10002ca0
    (*(uint8_t*)((uint8_t*)((t560 + 0xb)))) = t632;
    // b719 @0x10002ce0
    t639 = (*(uint8_t*)((uint8_t*)((t546 + 0xe))));
    // b724 @0x10002d30
    (*(uint8_t*)((uint8_t*)((t560 + 0xc)))) = t635;
    (*(uint8_t*)((uint8_t*)((t560 + 0xd)))) = t637;
    // b728 @0x10002d70
    t641 = (*(uint8_t*)((uint8_t*)((t546 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t641;
    // b732 @0x10002db0
    (*(uint8_t*)((uint8_t*)((t560 + 0xe)))) = t639;
    // b736 @0x10002df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t546 + 0x10;
    // b741 @0x10002e40
    // b745 @0x10002e80
    (*(uint8_t*)((uint8_t*)((t560 + 0xf)))) = t641;
    // b748 @0x10002eb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (t560 + 0x10);
    t23 = t641;
  } else {
    // b514 @0x10002010
  }
  // b523 @0x100020a0
  // b532 @0x10002130
  if ((t535 & 0x8) != 0x0) {
    // b543 @0x100021e0
    // b555 @0x100022a0
    t561 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t562 = (*(uint8_t*)((uint8_t*)((t561 + t525))));
    // b566 @0x10002350
    t565 = (*(uint8_t*)((uint8_t*)((t561 + 0x1))));
    // b578 @0x10002410
    t569 = (*(uint8_t*)((uint8_t*)((t561 + 0x2))));
    // b591 @0x100024e0
    t574 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t574 + t525)))) = t562;
    // b601 @0x10002580
    (*(uint8_t*)((uint8_t*)((t574 + 0x1)))) = t565;
    // b613 @0x10002640
    t584 = (*(uint8_t*)((uint8_t*)((t561 + 0x3))));
    // b624 @0x100026f0
    (*(uint8_t*)((uint8_t*)((t574 + 0x2)))) = t569;
    // b634 @0x10002790
    t609 = (*(uint8_t*)((uint8_t*)((t561 + 0x4))));
    // b644 @0x10002830
    t613 = (*(uint8_t*)((uint8_t*)((t561 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t613;
    // b654 @0x100028d0
    (*(uint8_t*)((uint8_t*)((t574 + 0x3)))) = t584;
    // b661 @0x10002940
    t619 = (*(uint8_t*)((uint8_t*)((t561 + 0x6))));
    // b668 @0x100029b0
    (*(uint8_t*)((uint8_t*)((t574 + 0x4)))) = t609;
    (*(uint8_t*)((uint8_t*)((t574 + 0x5)))) = t613;
    // b675 @0x10002a20
    t626 = (*(uint8_t*)((uint8_t*)((t561 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t626;
    // b682 @0x10002a90
    (*(uint8_t*)((uint8_t*)((t574 + 0x6)))) = t619;
    // b688 @0x10002af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t561 + 0x8;
    // b693 @0x10002b40
    // b698 @0x10002b90
    (*(uint8_t*)((uint8_t*)((t574 + 0x7)))) = t626;
    // b703 @0x10002be0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (t574 + 0x8);
    t23 = t626;
  } else {
    // b544 @0x100021f0
  }
  // b556 @0x100022b0
  // b567 @0x10002360
  if ((t535 & 0x4) != 0x0) {
    // b579 @0x10002420
    // b592 @0x100024f0
    t575 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t576 = (*(uint8_t*)((uint8_t*)((t575 + t525))));
    // b602 @0x10002590
    t580 = (*(uint8_t*)((uint8_t*)((t575 + 0x1))));
    // b614 @0x10002650
    t585 = (*(uint8_t*)((uint8_t*)((t575 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t585;
    // b625 @0x10002700
    t601 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t601 + t525)))) = t576;
    // b635 @0x100027a0
    (*(uint8_t*)((uint8_t*)((t601 + 0x1)))) = t580;
    // b645 @0x10002840
    t614 = (*(uint8_t*)((uint8_t*)((t575 + 0x3))));
    // b655 @0x100028e0
    (*(uint8_t*)((uint8_t*)((t601 + 0x2)))) = t585;
    // b662 @0x10002950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t575 + 0x4;
    // b669 @0x100029c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t601 + 0x4;
    // b676 @0x10002a30
    (*(uint8_t*)((uint8_t*)((t601 + 0x3)))) = t614;
    // b683 @0x10002aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (t601 + 0x4);
    t23 = t614;
  } else {
    // b580 @0x10002430
  }
  // b593 @0x10002500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t535 & 0x2;
  // b603 @0x100025a0
  if ((t535 & 0x2) != 0x0) {
    // b615 @0x10002660
    // b626 @0x10002710
    t602 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t603 = (*(uint8_t*)((uint8_t*)((t602 + t525))));
    // b636 @0x100027b0
    t610 = (*(uint8_t*)((uint8_t*)((t602 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t610;
    // b646 @0x10002850
    t615 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t615 + t525)))) = t603;
    // b656 @0x100028f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t602 + 0x2;
    // b663 @0x10002960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t615 + 0x2;
    // b670 @0x100029d0
    (*(uint8_t*)((uint8_t*)((t615 + 0x1)))) = t610;
    // b677 @0x10002a40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (t615 + 0x2);
    t23 = t610;
  } else {
    // b616 @0x10002670
  }
  // b627 @0x10002720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t535 & 0x1;
  // b637 @0x100027c0
  if ((t535 & 0x1) == 0x0) {
    goto L_0x10002870;
  }
  // b647 @0x10002860
  t28 = 0x1e5;
L_0x10002740:
  // b629 @0x10002740
  _cse289 = __entry_x25 + 0xc8;
  t604 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse289))) + t525))));
  (*(uint64_t*)((uint64_t*)(_cse289))) = t604;
  // b639 @0x100027e0
  t611 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t611 + t525)))) = t604;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t23 = 0xc8;
  t24 = t611;
  t25 = 0x19;
  t26 = 0x273;
  t27 = 0x1b;
  goto L_0x100026a0;
L_0x10002870:
  // b648 @0x10002870
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t24 = 0x4;
  t25 = 0x1a;
  t26 = 0x1a;
  t27 = 0x1;
  t28 = 0x292;
L_0x100026a0:
  // b619 @0x100026a0
  _cse290 = __entry_x25 + 0xf0;
  t586 = (*(uint64_t*)((uint64_t*)(_cse290)));
  _cse291 = __entry_x25 + 0xc8;
  t587 = (*(uint64_t*)((uint64_t*)(_cse291)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t526;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t587;
  _cse292 = __entry_x25 + 0xd8;
  t588 = (*(uint64_t*)((uint64_t*)(_cse292)));
  _cse293 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse293)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t588;
  _cse294 = __entry_x25 + 0xe8;
  t589 = (*(uint64_t*)((uint64_t*)(_cse294)));
  _cse295 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse295)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t589;
  _cse296 = __entry_x25 + 0xf8;
  t590 = (*(uint64_t*)((uint64_t*)(_cse296)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t590;
  t591 = (*(uint64_t*)((uint64_t*)((t586 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t586)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t591;
  t592 = (*(uint64_t*)((uint64_t*)((t586 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t586 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t592;
  t593 = (*(uint64_t*)((uint64_t*)((t586 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t586 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t593;
  t594 = (*(uint64_t*)((uint64_t*)((t586 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t586 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t594;
  t595 = (*(uint64_t*)((uint64_t*)((t586 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t586 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse291))) = t595;
  t596 = (*(uint64_t*)((uint64_t*)((t586 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse293))) = (*(uint64_t*)((uint64_t*)((t586 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse292))) = t596;
  t597 = (*(uint64_t*)((uint64_t*)((t586 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse295))) = (*(uint64_t*)((uint64_t*)((t586 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse294))) = t597;
  t598 = (*(uint64_t*)((uint64_t*)((t586 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse290))) = (*(uint64_t*)((uint64_t*)((t586 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse296))) = t598;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t586;
  t599 = sub_16e25c(__entry_x27, t23, 0x0, t24, t25, t26, t27, t28);
  _cse297 = t590 + 0x10;
  t600 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse297)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse297;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %6485 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%6483)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001f50:
    // b502 @0x10001f50
    t536 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t537 = (*(uint32_t*)((uint32_t*)((t536 + t525))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t537;
    // b508 @0x10001fb0
    t539 = (*(uint32_t*)((uint32_t*)((t536 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t539;
    t540 = (*(uint32_t*)((uint32_t*)((t536 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t540;
    // b516 @0x10002030
    t543 = (*(uint32_t*)((uint32_t*)((t536 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t543;
    // b525 @0x100020c0
    t548 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t548 + t525)))) = t537;
    // b534 @0x10002150
    (*(uint32_t*)((uint32_t*)((t548 + 0x4)))) = t539;
    (*(uint32_t*)((uint32_t*)((t548 + 0x8)))) = t540;
    // b547 @0x10002220
    (*(uint32_t*)((uint32_t*)((t548 + 0xc)))) = t543;
    // b558 @0x100022d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t536 + 0x10;
    // b569 @0x10002380
    _cse298 = __entry_x25 + 0xd0;
    t566 = (*(uint64_t*)((uint64_t*)(_cse298)));
    (*(uint64_t*)((uint64_t*)(_cse298))) = t566 - 0x10;
    // b583 @0x10002460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t548 + 0x10;
    // b594 @0x10002510
    if ((t566 - 0x10) <= 0xf) {
      // b604 @0x100025b0
      t23 = 0x17d424;
      goto L_0x10001f10;
    } else {
      // b605 @0x100025c0
      continue;
    }
  }
L_0x10001f60:
  // b503 @0x10001f60
  if ((t534 & 0x8) != 0x0) {
    // b509 @0x10001fc0
    // b517 @0x10002040
    t544 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t545 = (*(uint32_t*)((uint32_t*)((t544 + t525))));
    // b526 @0x100020d0
    t549 = (*(uint32_t*)((uint32_t*)((t544 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t549;
    // b535 @0x10002160
    t553 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t553 + t525)))) = t545;
    // b548 @0x10002230
    (*(uint32_t*)((uint32_t*)((t553 + 0x4)))) = t549;
    // b559 @0x100022e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t553 + 0x8;
    // b570 @0x10002390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t544 + 0x8;
    t23 = 0x17d424;
  } else {
    // b510 @0x10001fd0
  }
  // b518 @0x10002050
  // b527 @0x100020e0
  if ((t534 & 0x4) != 0x0) {
    // b536 @0x10002170
    // b549 @0x10002240
    t556 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t557 = (*(uint32_t*)((uint32_t*)((t556 + t525))));
    // b560 @0x100022f0
    t563 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t563 + t525)))) = t557;
    // b571 @0x100023a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t563 + 0x4;
    // b584 @0x10002470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t556 + 0x4;
    t23 = t557;
  } else {
    // b537 @0x10002180
  }
  // b550 @0x10002250
  // b561 @0x10002300
  if ((t534 & 0x2) != 0x0) {
    // b572 @0x100023b0
    // b585 @0x10002480
    t570 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t571 = (*(uint8_t*)((uint8_t*)((t570 + t525))));
    // b595 @0x10002520
    t577 = (*(uint8_t*)((uint8_t*)((t570 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t577;
    // b606 @0x100025d0
    t581 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t581 + t525)))) = t571;
    // b617 @0x10002680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t570 + 0x2;
    // b628 @0x10002730
    // b638 @0x100027d0
    (*(uint8_t*)((uint8_t*)((t581 + 0x1)))) = t577;
    // b649 @0x10002880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525 | (t581 + 0x2);
    t23 = t577;
  } else {
    // b573 @0x100023c0
  }
  // b586 @0x10002490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t534 & 0x1;
  // b596 @0x10002530
  if ((t534 & 0x1) == 0x0) {
    // b608 @0x100025f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t24 = 0xd6;
    t25 = 0x1c;
    t26 = 0x1a;
    t27 = 0x1;
    t28 = 0x292;
    goto L_0x100026a0;
  }
  // b607 @0x100025e0
  // b618 @0x10002690
  t28 = 0xe;
  goto L_0x10002740;
L_0x100011a0:
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t16 = 0x0; /* t16: never set up on this edge */
  t17 = 0x0;
  t18 = 0x3f;
  t19 = 0x0; /* t19: never set up on this edge */
  t20 = 0x1a;
  t21 = 0x0; /* t21: never set up on this edge */
  t22 = 0x181aa8;
L_0x10001210:
  // b290 @0x10001210
  _cse299 = __entry_x25 + 0xf0;
  t443 = (*(uint64_t*)((uint64_t*)(_cse299)));
  _cse300 = __entry_x25 + 0xc8;
  t444 = (*(uint64_t*)((uint64_t*)(_cse300)));
  _cse301 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse301)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t444;
  _cse302 = __entry_x25 + 0xd8;
  t445 = (*(uint64_t*)((uint64_t*)(_cse302)));
  _cse303 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse303)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t445;
  _cse304 = __entry_x25 + 0xe8;
  t446 = (*(uint64_t*)((uint64_t*)(_cse304)));
  _cse305 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse305)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t446;
  _cse306 = __entry_x25 + 0xf8;
  t447 = (*(uint64_t*)((uint64_t*)(_cse306)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t447;
  t448 = (*(uint64_t*)((uint64_t*)((t443 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t443)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t448;
  t449 = (*(uint64_t*)((uint64_t*)((t443 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t443 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t449;
  t450 = (*(uint64_t*)((uint64_t*)((t443 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t443 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t450;
  t451 = (*(uint64_t*)((uint64_t*)((t443 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t443 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t451;
  t452 = (*(uint64_t*)((uint64_t*)((t443 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse301))) = (*(uint64_t*)((uint64_t*)((t443 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse300))) = t452;
  t453 = (*(uint64_t*)((uint64_t*)((t443 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse303))) = (*(uint64_t*)((uint64_t*)((t443 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse302))) = t453;
  t454 = (*(uint64_t*)((uint64_t*)((t443 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse305))) = (*(uint64_t*)((uint64_t*)((t443 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse304))) = t454;
  t455 = (*(uint64_t*)((uint64_t*)((t443 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse299))) = (*(uint64_t*)((uint64_t*)((t443 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse306))) = t455;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t443;
  t456 = sub_16e25c(__entry_x27, t16, t17, t18, t19, t20, t21, t22);
  _cse307 = t447 + 0x10;
  t457 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse307)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse307;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3813 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3811)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001c50:
    // b454 @0x10001c50
    t487 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse308 = (uint64_t)((uint32_t)(((t442 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t487 + t441)))) = (_cse308 << 0x20) | _cse308;
    // b456 @0x10001c70
    _cse311 = (uint64_t)((uint32_t)(((t442 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse310 = _cse311 << 0x20;
    _cse309 = _cse310 | _cse311;
    (*(uint64_t*)((uint64_t*)((t487 + 0x8)))) = _cse309;
    (*(uint64_t*)((uint64_t*)((t487 + 0x10)))) = _cse309;
    (*(uint64_t*)((uint64_t*)((t487 + 0x18)))) = _cse309;
    // b458 @0x10001c90
    _cse312 = __entry_x25 + 0xd0;
    t489 = (*(uint64_t*)((uint64_t*)(_cse312)));
    (*(uint64_t*)((uint64_t*)(_cse312))) = t489 - 0x20;
    // b461 @0x10001cc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t487 + 0x20;
    // b464 @0x10001cf0
    if ((t489 - 0x20) <= 0x1f) {
      // b468 @0x10001d30
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t16 = 0x18;
      t17 = 0x1b;
      t18 = t487;
      t19 = 0x20;
      t20 = 0x1f;
      t21 = 0x1b;
      t22 = 0x296;
      goto L_0x10001210;
    } else {
      // b469 @0x10001d40
      continue;
    }
  }
L_0x10000e00:
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x0;
  t11 = 0x3f;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = 0x1a;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x181aa8;
L_0x10000ee0:
  // b239 @0x10000ee0
  _cse313 = __entry_x25 + 0xf0;
  t317 = (*(uint64_t*)((uint64_t*)(_cse313)));
  _cse314 = __entry_x25 + 0xc8;
  t318 = (*(uint64_t*)((uint64_t*)(_cse314)));
  _cse315 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse315)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t318;
  _cse316 = __entry_x25 + 0xd8;
  t319 = (*(uint64_t*)((uint64_t*)(_cse316)));
  _cse317 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse317)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t319;
  _cse318 = __entry_x25 + 0xe8;
  t320 = (*(uint64_t*)((uint64_t*)(_cse318)));
  _cse319 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse319)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t320;
  _cse320 = __entry_x25 + 0xf8;
  t321 = (*(uint64_t*)((uint64_t*)(_cse320)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t317 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t317)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t317 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t317 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t317 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t317 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t324;
  t325 = (*(uint64_t*)((uint64_t*)((t317 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t317 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t325;
  t326 = (*(uint64_t*)((uint64_t*)((t317 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse315))) = (*(uint64_t*)((uint64_t*)((t317 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse314))) = t326;
  t327 = (*(uint64_t*)((uint64_t*)((t317 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse317))) = (*(uint64_t*)((uint64_t*)((t317 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse316))) = t327;
  t328 = (*(uint64_t*)((uint64_t*)((t317 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse319))) = (*(uint64_t*)((uint64_t*)((t317 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse318))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((t317 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse313))) = (*(uint64_t*)((uint64_t*)((t317 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse320))) = t329;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t317;
  t330 = sub_16e25c(__entry_x27, t9, t10, t11, t12, t13, t14, t15);
  _cse321 = t321 + 0x10;
  t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse321)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse321;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2749 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2747)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001b00:
    // b433 @0x10001b00
    t483 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse322 = (uint64_t)((uint32_t)(((t316 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t483 + t315)))) = (_cse322 << 0x20) | _cse322;
    // b436 @0x10001b30
    _cse325 = (uint64_t)((uint32_t)(((t316 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse324 = _cse325 << 0x20;
    _cse323 = _cse324 | _cse325;
    (*(uint64_t*)((uint64_t*)((t483 + 0x8)))) = _cse323;
    (*(uint64_t*)((uint64_t*)((t483 + 0x10)))) = _cse323;
    (*(uint64_t*)((uint64_t*)((t483 + 0x18)))) = _cse323;
    // b439 @0x10001b60
    _cse326 = __entry_x25 + 0xd0;
    t484 = (*(uint64_t*)((uint64_t*)(_cse326)));
    (*(uint64_t*)((uint64_t*)(_cse326))) = t484 - 0x20;
    // b443 @0x10001ba0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t483 + 0x20;
    // b446 @0x10001bd0
    if ((t484 - 0x20) <= 0x1f) {
      // b449 @0x10001c00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t9 = 0x18;
      t10 = 0x1b;
      t11 = t483;
      t12 = 0x20;
      t13 = 0x1f;
      t14 = 0x1b;
      t15 = 0x296;
      goto L_0x10000ee0;
    } else {
      // b450 @0x10001c10
      continue;
    }
  }
L_0x10000dc0:
  // b221 @0x10000dc0
  t6 = 0x285;
  t7 = 0x0;
  t8 = 0x17b1b0;
L_0x10000ea0:
  // b235 @0x10000ea0
  t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b248 @0x10000f70
  _cse327 = __entry_x25 + 0xf0;
  t363 = (*(uint64_t*)((uint64_t*)(_cse327)));
  _cse328 = t313 - t202;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse328;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t313;
  _cse329 = __entry_x25 + 0xd8;
  t364 = (*(uint64_t*)((uint64_t*)(_cse329)));
  _cse330 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse330)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t364;
  _cse331 = __entry_x25 + 0xe8;
  t365 = (*(uint64_t*)((uint64_t*)(_cse331)));
  _cse332 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse332)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t365;
  _cse333 = __entry_x25 + 0xf8;
  t366 = (*(uint64_t*)((uint64_t*)(_cse333)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t363 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t363)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t363 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t363 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t363 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((t363 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t371;
  t372 = (*(uint64_t*)((uint64_t*)((t363 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse330))) = (*(uint64_t*)((uint64_t*)((t363 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse329))) = t372;
  t373 = (*(uint64_t*)((uint64_t*)((t363 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse332))) = (*(uint64_t*)((uint64_t*)((t363 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse331))) = t373;
  t374 = (*(uint64_t*)((uint64_t*)((t363 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse327))) = (*(uint64_t*)((uint64_t*)((t363 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse333))) = t374;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t363;
  t375 = sub_16e25c(__entry_x27, t6, 0x19, 0x18, t7, t8, 0x187594, _cse328);
  _cse334 = t366 + 0x10;
  t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse334)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse334;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3065 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3063)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001000:
    // b257 @0x10001000
    t407 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b264 @0x10001070
    if ((t407 & 0x7) == 0x0) {
      // b271 @0x100010e0
      goto L_0x10000ba0;
    } else {
      // b272 @0x100010f0
      // b279 @0x10001160
      t439 = (*(uint8_t*)((uint8_t*)((t407 + t205))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t439;
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t407 + 0x1;
      // b293 @0x10001240
      if (t439 != 0x0) {
        // b299 @0x100012a0
        continue;
      } else {
        // b300 @0x100012b0
        // b308 @0x10001330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t407;
        t6 = 0x0;
        t7 = 0xffffffffffffffff;
        t8 = t407;
        goto L_0x10000ea0;
      }
    }
  }
  while (true) {
L_0x10000c50:
    // b198 @0x10000c50
    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t276 = (*(uint64_t*)((uint64_t*)((t275 + 0x8))));
    // b210 @0x10000d10
    // b222 @0x10000dd0
    // b236 @0x10000eb0
    // b249 @0x10000f80
    // b258 @0x10001010
    // b265 @0x10001080
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b280 @0x10001170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t276 & (t276 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b287 @0x100011e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t275 + 0x8;
    // b294 @0x10001250
    if (((~t276 & (t276 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b301 @0x100012c0
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t276 & 0xff;
      // b314 @0x10001390
      if ((uint32_t)((t276 & 0xff)) != 0x0) {
        // b320 @0x100013f0
        // b326 @0x10001450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t205 | (t275 + 0x8);
        goto L_0x100014a0;
      } else {
        // b321 @0x10001400
        t6 = 0xe;
        t7 = 0x0;
        t8 = 0x18ac04;
        goto L_0x10000ea0;
      }
    } else {
      // b302 @0x100012d0
      continue;
    }
  }
  while (true) {
L_0x100014a0:
    // b331 @0x100014a0
    t473 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t474 = (*(uint8_t*)((uint8_t*)((t473 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t474;
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t473 + 0x1;
    // b340 @0x10001530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t205 | (t473 + 0x1);
    if (t474 == 0x0) {
      // b344 @0x10001570
      t6 = t474;
      t7 = 0x1b;
      t8 = 0x19;
      goto L_0x10000ea0;
    } else {
      // b345 @0x10001580
      continue;
    }
  }
}
