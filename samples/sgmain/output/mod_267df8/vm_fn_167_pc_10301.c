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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168;
  uint64_t t169, t170, t171, t172, t173, t174, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205;
  uint64_t t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t221, t222, t223, t224, t225, t226, t227, t228, t229;
  uint64_t t230, t231, t232, t233, t234, t235, t236, t237, t238, t239, t240, t241;
  uint64_t t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252, t253;
  uint64_t t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264, t265;
  uint64_t t266, t267, t268, t269, t270, t271, t272, t273, t274, t275, t276, t277;
  uint64_t t278, t279, t280, t281, t282, t283, t284, t285, t286, t287, t288, t289;
  uint64_t t290, t291, t292, t293, t294, t295, t296, t297, t298, t299, t300, t301;
  uint64_t t302, t303, t304, t305, t306, t307, t308, t309, t310, t311, t312, t313;
  uint64_t t314, t315, t316, t317, t318, t319, t320, t321, t322, t323, t324, t325;
  uint64_t t326, t327, t328, t329, t330, t331, t332, t333, t334, t335, t336, t337;
  uint64_t t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, t348, t349;
  uint64_t t350, t351, t352, t353, t354, t355, t356, t357, t358, t359, t360, t361;
  uint64_t t362, t363, t364, t365, t366, t367, t369, t370, t371, t372, t373, t374;
  uint64_t t375, t376, t377, t378, t379, t380, t381, t382, t383, t384, t385, t386;
  uint64_t t387, t388, t389, t390, t391, t392, t393, t394, t395, t396, t397, t398;
  uint64_t t399, t400, t401, t402, t403, t404, t405, t406, t407, t408, t409, t410;
  uint64_t t411, t412, t413, t414, t415, t416, t417, t418, t419, t420, t421, t422;
  uint64_t t423, t424, t425, t426, t427, t428, t429, t430, t431, t432, t433, t434;
  uint64_t t435, t436, t437, t438, t439, t440, t441, t442, t443, t444, t445, t446;
  uint64_t t447, t448, t449, t450, t451, t452, t453, t454, t455, t456, t458, t459;
  uint64_t t460, t461, t462, t463, t464, t465, t466, t467, t468, t469, t470, t471;
  uint64_t t472, t473, t474, t475, t476, t477, t478, t479, t480, t481, t482, t483;
  uint64_t t484, t485, t486, t487, t488, t489, t490, t491, t492, t493, t494, t495;
  uint64_t t496, t497, t498, t499, t500, t501, t502, t503, t504, t505, t506, t507;
  uint64_t t508, t509, t510, t512, t513, t514, t515, t516, t517, t518, t519, t520;
  uint64_t t521, t522, t523, t524, t525, t526, t527, t528, t529, t530, t531, t532;
  uint64_t t533, t534, t535, t536, t537, t538, t539, t540, t541, t542, t543, t544;
  uint64_t t545, t546, t547, t548, t549, t550, t551, t552, t553, t554, t555, t556;
  uint64_t t557, t558, t559, t560, t561, t562, t563, t564, t565, t566, t567, t568;
  uint64_t t569, t570, t571, t572, t573, t574, t575, t576, t577, t578, t579, t580;
  uint64_t t581, t582, t583, t584, t585, t586, t587, t588, t589, t590, t591, t592;
  uint64_t t593, t594, t595, t596, t597, t598, t599, t600, t601, t602, t603, t604;
  uint64_t t605, t606, t607, t608, t609, t610, t611, t612, t613, t614, t615, t616;
  uint64_t t617, t618, t619, t620, t621, t622, t623, t624, t625, t626, t627, t628;
  uint64_t t629, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130;
  uint64_t _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142;
  uint64_t _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse155, _cse156;
  uint64_t _cse157, _cse159, _cse161, _cse160, _cse163, _cse164, _cse166, _cse167, _cse169, _cse171, _cse170, _cse173;
  uint64_t _cse174, _cse175, _cse176, _cse177, _cse178, _cse179, _cse180, _cse182, _cse181, _cse184, _cse183, _cse186;
  uint64_t _cse185, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194, _cse195, _cse196, _cse197;
  uint64_t _cse198, _cse199, _cse200, _cse201, _cse202, _cse203, _cse204, _cse205, _cse206, _cse207, _cse208, _cse209;
  uint64_t _cse210, _cse211, _cse212, _cse213, _cse214, _cse215, _cse216, _cse217, _cse218, _cse219, _cse220, _cse221;
  uint64_t _cse222, _cse223, _cse224, _cse225, _cse226, _cse227, _cse228, _cse229, _cse230, _cse231, _cse232, _cse233;
  uint64_t _cse234, _cse235, _cse236, _cse237, _cse238, _cse239, _cse240, _cse241, _cse242, _cse243, _cse244, _cse245;
  uint64_t _cse246, _cse247, _cse248, _cse249, _cse250, _cse251, _cse252, _cse253, _cse254, _cse255, _cse256, _cse257;
  uint64_t _cse258, _cse259, _cse260, _cse261, _cse262, _cse263, _cse264, _cse265, _cse266, _cse267, _cse268, _cse269;
  uint64_t _cse270, _cse271, _cse272, _cse273, _cse274, _cse275, _cse276, _cse277, _cse278, _cse279, _cse280, _cse281;
  uint64_t _cse282, _cse283, _cse284, _cse285, _cse286, _cse287, _cse288, _cse289, _cse290, _cse291, _cse292, _cse293;
  uint64_t _cse294, _cse295, _cse296, _cse297, _cse298, _cse299, _cse300, _cse301, _cse302, _cse303, _cse304, _cse307;
  uint64_t _cse306, _cse305, _cse308, _cse309, _cse310, _cse311, _cse312, _cse313, _cse314, _cse315, _cse316, _cse317;
  uint64_t _cse318, _cse319, _cse320, _cse321, _cse322, _cse323, _cse324, _cse325, _cse326;
  uint32_t t57, t175, t368, t457, t511, _cse158, _cse162, _cse165, _cse168, _cse172;
  uint8_t _cse153, _cse154;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t42 - 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse1 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse3 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse5 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse7 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 | t56;
  // b2 @0x10000010
  t57 = (*(uint32_t*)((uint32_t*)((t56 + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
  // b3 @0x10000020
  t58 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x76aaa;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b6 @0x10000050
  if ((int32_t)(t57) <= 0x76aaa) {
    // b7 @0x10000060
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x3e439;
    // b11 @0x100000a0
    if ((int32_t)(t57) > 0x3e439) {
      // b14 @0x100000d0
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4ffd5;
      // b22 @0x10000150
      if ((int32_t)(t57) > 0x4ffd5) {
        // b28 @0x100001b0
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4ffd6;
        // b44 @0x100002b0
        if (t57 == 0x4ffd6) {
          goto L_0x10000360;
        }
        // b54 @0x10000350
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x598e7;
        // b84 @0x10000530
        if (t57 == 0x598e7) {
          // b103 @0x10000660
          // b124 @0x100007b0
          t138 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t138;
          // b143 @0x100008e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t138;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028b60;
          // b157 @0x100009c0
          t220 = sub_16e220(__entry_x27, t55, 0x8, 0x18, 0x0, 0x8, t55, t138);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cd30;
          // b172 @0x10000ab0
          _cse9 = __entry_x25 + 0x70;
          t267 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t267 - 0xc0;
          t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t267))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x8)))) = t268;
          t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x18)))) = t269;
          t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x28)))) = t270;
          t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t267 + 0x38)))) = t271;
          _cse10 = __entry_x25 + 0xc8;
          t272 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t267 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t267 + 0x48)))) = t272;
          _cse12 = __entry_x25 + 0xd8;
          t273 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t267 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t267 + 0x58)))) = t273;
          _cse14 = __entry_x25 + 0xe8;
          t274 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t267 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t267 + 0x68)))) = t274;
          _cse16 = __entry_x25 + 0xf8;
          t275 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t267 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t267 + 0x78)))) = t275;
          t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t276;
          t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t277;
          t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t278;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t267;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62028b60;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t279 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
          // b188 @0x10000bb0
          t331 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t331 | t332;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xb8;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cd60;
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203cd60;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t367 = sub_161474(__entry_x28, __entry_x27, 0x61, /*undef*/0x0, 0x11, t331, t331 | t332, t332);
          if (t367 == 0x0) {
            // b222 @0x10000dd0
            _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t431 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2976 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2974)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b223 @0x10000de0
          t432 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t367)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t367;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2984 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2982)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
          // b102 @0x10000650
          // b123 @0x100007a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
          t0 = 0x18;
          t1 = 0x1c;
          t2 = 0x1b;
          t3 = 0x98;
          t4 = 0x598e7;
          goto L_0x10000890;
        }
        goto L_0x10000650;
      }
      // b27 @0x100001a0
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3e43a;
      // b43 @0x100002a0
      if (t57 != 0x3e43a) {
        // b52 @0x10000330
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x42f2c;
        // b82 @0x10000510
        if (t57 != 0x42f2c) {
          // b99 @0x10000620
          // b120 @0x10000770
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
          t0 = 0x18;
          t1 = 0x1c;
          t2 = 0x1b;
          t3 = 0xcb;
          t4 = 0x42f2c;
          goto L_0x10000890;
        }
        // b100 @0x10000630
        // b121 @0x10000780
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t58 + t55))));
        // b141 @0x100008c0
        t175 = (*(uint32_t*)((uint32_t*)((t58 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t175;
        // b155 @0x100009a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
        // b170 @0x10000a90
        goto L_0x10000b90;
      }
      // b53 @0x10000340
      // b68 @0x10000430
      t76 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
      t86 = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t86;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t76;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029340;
      // b122 @0x10000790
      t137 = sub_16e220(__entry_x27, 0xa, 0x18, t86, 0x0, 0x8, t55, t76);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62029340;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c410;
      // b142 @0x100008d0
      _cse19 = __entry_x25 + 0x70;
      t176 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t176 - 0xf0;
      t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t176))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x8)))) = t177;
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x18)))) = t178;
      t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x28)))) = t179;
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t176 + 0x38)))) = t180;
      _cse20 = __entry_x25 + 0xc8;
      t181 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t176 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t176 + 0x48)))) = t181;
      _cse22 = __entry_x25 + 0xd8;
      t182 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t176 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t176 + 0x58)))) = t182;
      _cse24 = __entry_x25 + 0xe8;
      t183 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t176 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t176 + 0x68)))) = t183;
      _cse26 = __entry_x25 + 0xf8;
      t184 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t176 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t176 + 0x78)))) = t184;
      t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t185;
      t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t186;
      t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t187;
      (*(uint64_t*)((uint64_t*)(_cse27))) = t176;
      (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62029340;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t188 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
      // b156 @0x100009b0
      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t219;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c430;
      // b171 @0x10000aa0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2b0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t219, 0x179d00);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t266;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c450;
      // b187 @0x10000ba0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t330 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c450;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      goto L_0x10000cb0;
    }
    // b13 @0x100000c0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x14991;
    // b21 @0x10000140
    if (t57 != 0x14991) {
      // b25 @0x10000180
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x2f6b7;
      // b41 @0x10000280
      if (t57 == 0x2f6b7) {
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028d40;
        // b65 @0x10000400
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bfb4, 0x18, /*undef*/0x0, 0x14991, 0x1b, 0x2f6b7);
        // b80 @0x100004f0
        t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t84 = (*(uint64_t*)((uint64_t*)((t74 + t83))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t84;
        // b96 @0x100005f0
        t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t116 - 0x4)))) = (uint32_t)(t83);
        (*(uint64_t*)((uint64_t*)((t116 - 0x10)))) = t82;
        (*(uint64_t*)((uint64_t*)((t116 - 0x18)))) = t84;
        // b119 @0x10000760
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1f;
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5;
        // b169 @0x10000a80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t116 - 0x18;
        // b201 @0x10000c80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t116 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028e10;
        // b218 @0x10000d90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028e10;
        t428 = sub_161474(__entry_x28, __entry_x27, 0x3, 0xd, 0x11, 0x18c870, t116 | 0xfffffffffffffff0, 0x206);
        if (t428 == 0x0) {
          // b237 @0x10000ec0
          _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t454 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3126 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3124)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b238 @0x10000ed0
        t455 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t428)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t428;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3134 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3132)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
        // b49 @0x10000300
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3d326;
        // b79 @0x100004e0
        if (t57 != 0x3d326) {
          goto L_0x100005d0;
        }
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028560;
        // b118 @0x10000750
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t136 = sub_16e220(__entry_x27, 0x19, 0x174, 0x18, /*undef*/0x0, 0x14991, 0x1b, 0x3d326);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028560;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201baf0;
        // b139 @0x100008a0
        _cse29 = __entry_x25 + 0x70;
        t162 = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t162 - 0x1d0;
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
        _cse30 = __entry_x25 + 0xc8;
        t167 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t162 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t162 + 0x48)))) = t167;
        _cse32 = __entry_x25 + 0xd8;
        t168 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t162 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t162 + 0x58)))) = t168;
        _cse34 = __entry_x25 + 0xe8;
        t169 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t162 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t162 + 0x68)))) = t169;
        _cse36 = __entry_x25 + 0xf8;
        t170 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t162 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t162 + 0x78)))) = t170;
        t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t171;
        t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t172;
        t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t173;
        (*(uint64_t*)((uint64_t*)(_cse37))) = t162;
        (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62028560;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t174 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe30);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb00;
        // b153 @0x10000980
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x42e24, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t218;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb20;
        // b168 @0x10000a70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bb20;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t265 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t265 == 0x0) {
          // b183 @0x10000b60
          _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t328 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2269)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b184 @0x10000b70
        t329 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t265)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t265;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2277)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
        // b94 @0x100005d0
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
        t0 = 0x19;
        t1 = 0x174;
        t2 = 0x14991;
        t3 = 0xf5;
        t4 = 0x3d326;
        goto L_0x10000890;
      }
      goto L_0x10000300;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028cb0;
    // b34 @0x10000210
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x337f8, 0x18, /*undef*/0x0, 0x14991, 0x1b, 0x14991);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028cd0;
    // b42 @0x10000290
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028cd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008c90;
    goto L_0x10000320;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  // b12 @0x100000b0
  if ((int32_t)(t57) <= 0xe077c) {
    // b15 @0x100000e0
    // b19 @0x10000120
    // b23 @0x10000160
    if ((int32_t)(t57) <= 0x8eea8) {
      // b29 @0x100001c0
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x76aab;
      // b45 @0x100002c0
      if (t57 == 0x76aab) {
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620292d0;
        // b72 @0x10000470
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t78 = sub_16e220(__entry_x27, 0x18, 0x19, 0x18, /*undef*/0x0, 0x1b, 0x1b, 0x76aab);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620292d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208bb90;
        // b87 @0x10000560
        _cse39 = __entry_x25 + 0x70;
        t88 = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t88 - 0x190;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
        _cse40 = __entry_x25 + 0xc8;
        t93 = (*(uint64_t*)((uint64_t*)(_cse40)));
        _cse41 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
        _cse42 = __entry_x25 + 0xd8;
        t94 = (*(uint64_t*)((uint64_t*)(_cse42)));
        _cse43 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
        _cse44 = __entry_x25 + 0xe8;
        t95 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
        _cse46 = __entry_x25 + 0xf8;
        t96 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t99;
        (*(uint64_t*)((uint64_t*)(_cse47))) = t88;
        (*(uint64_t*)((uint64_t*)(_cse46))) = 0x620292d0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe70);
        // b107 @0x100006a0
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208bbb0;
        // b128 @0x100007f0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t142 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t132 - 0x4, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x16fdf4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208bbb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069ea0;
        // b146 @0x10000910
        _cse48 = __entry_x25 + 0x70;
        t189 = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t189 - 0xd0;
        t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t189))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x8)))) = t190;
        t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x18)))) = t191;
        t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x28)))) = t192;
        t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t189 + 0x38)))) = t193;
        _cse49 = __entry_x25 + 0xc8;
        t194 = (*(uint64_t*)((uint64_t*)(_cse49)));
        _cse50 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t189 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((t189 + 0x48)))) = t194;
        _cse51 = __entry_x25 + 0xd8;
        t195 = (*(uint64_t*)((uint64_t*)(_cse51)));
        _cse52 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t189 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)((t189 + 0x58)))) = t195;
        _cse53 = __entry_x25 + 0xe8;
        t196 = (*(uint64_t*)((uint64_t*)(_cse53)));
        _cse54 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t189 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)((t189 + 0x68)))) = t196;
        _cse55 = __entry_x25 + 0xf8;
        t197 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t189 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t189 + 0x78)))) = t197;
        t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = t198;
        t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = t199;
        t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = t200;
        (*(uint64_t*)((uint64_t*)(_cse56))) = t189;
        (*(uint64_t*)((uint64_t*)(_cse55))) = 0x6208bbb0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t201 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069eb0;
        // b161 @0x10000a00
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x43854, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t222;
        // b176 @0x10000af0
        t307 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t308 = (*(uint64_t*)((uint64_t*)((t222 + t307))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t308;
        // b192 @0x10000bf0
        t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t334 - 0x8)))) = t307;
        // b209 @0x10000d00
        if (t308 != 0x0) {
          goto L_0x10000e30;
        }
        // b227 @0x10000e20
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f10;
        // b246 @0x10000f50
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t458 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7ef, 0x2a0, /*undef*/0x0, 0x17a1f4, t334, 0x1e);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t458;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f30;
        // b261 @0x10001040
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069f30;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t469 = sub_161474(__entry_x28, __entry_x27, 0x9b, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t469 == 0x0) {
          // b279 @0x10001160
          _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t487 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3448)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b280 @0x10001170
        t488 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t469)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t469;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3456)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e30:
        // b228 @0x10000e30
        goto L_0x10000f60;
      }
      // b56 @0x10000370
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x7f3a9;
      // b86 @0x10000550
      if (t57 == 0x7f3a9) {
        // b106 @0x10000690
        // b127 @0x100007e0
        t141 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141;
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t141;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028710;
        // b160 @0x100009f0
        t221 = sub_16e220(__entry_x27, t55, 0x8, 0x18, 0x0, 0x8, t55, t141);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028710;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62030e30;
        // b175 @0x10000ae0
        _cse58 = __entry_x25 + 0x70;
        t294 = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)(_cse58))) = t294 - 0xb0;
        t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t294))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x8)))) = t295;
        t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x18)))) = t296;
        t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x28)))) = t297;
        t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t294 + 0x38)))) = t298;
        _cse59 = __entry_x25 + 0xc8;
        t299 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t294 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t294 + 0x48)))) = t299;
        _cse61 = __entry_x25 + 0xd8;
        t300 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t294 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((t294 + 0x58)))) = t300;
        _cse63 = __entry_x25 + 0xe8;
        t301 = (*(uint64_t*)((uint64_t*)(_cse63)));
        _cse64 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t294 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
        (*(uint64_t*)((uint64_t*)((t294 + 0x68)))) = t301;
        _cse65 = __entry_x25 + 0xf8;
        t302 = (*(uint64_t*)((uint64_t*)(_cse65)));
        _cse66 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t294 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
        (*(uint64_t*)((uint64_t*)((t294 + 0x78)))) = t302;
        t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = t303;
        t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse61))) = t304;
        t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t305;
        (*(uint64_t*)((uint64_t*)(_cse66))) = t294;
        (*(uint64_t*)((uint64_t*)(_cse65))) = 0x62028710;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t306 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b191 @0x10000be0
        t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if ((int32_t)((uint32_t)(t333)) <= 0x2) {
          // b207 @0x10000ce0
          // b225 @0x10000e00
          t433 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if (t433 != 0x0) {
            // b244 @0x10000f30
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62030e80;
            // b260 @0x10001030
            t467 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            _cse67 = t467 | t433;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse67;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62030e80;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t468 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t467, 0x19, /*undef*/0x0, _cse67);
            if (t468 == 0x0) {
              // b277 @0x10001140
              _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
              t485 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
              __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %3432 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3430)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b278 @0x10001150
            t486 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t468)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t468;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %3440 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3438)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f40:
            // b245 @0x10000f40
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031110;
            t28 = 0x181aa8;
            t29 = 0x0;
            t30 = 0x2b;
            t31 = 0x0; /* t31: never set up on this edge */
            t32 = 0x19;
            goto L_0x10000e10;
          }
          goto L_0x10000f40;
        }
        goto L_0x10000cf0;
      }
      // b105 @0x10000680
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
      t0 = 0x18;
      t1 = 0x19;
      t2 = 0x1b;
      t3 = 0xdd;
      t4 = 0x7f3a9;
      goto L_0x10000890;
    }
    // b30 @0x100001d0
    // b38 @0x10000250
    // b46 @0x100002d0
    if (t57 != 0x8eea9) {
      // b58 @0x10000390
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xabbcc;
      // b88 @0x10000570
      if (t57 != 0xabbcc) {
        // b108 @0x100006b0
        // b129 @0x10000800
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
        t0 = 0x18;
        t1 = 0x19;
        t2 = 0x1b;
        t3 = 0xa4;
        t4 = 0xabbcc;
        goto L_0x10000890;
      }
      // b109 @0x100006c0
      // b130 @0x10000810
      t143 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t143;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028a80;
      // b147 @0x10000920
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t202 = sub_16e220(__entry_x27, t55, 0x8, 0x18, /*undef*/0x0, t143, 0x1b, 0xabbcc);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028a80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ddf0;
      // b162 @0x10000a10
      _cse69 = __entry_x25 + 0x70;
      t223 = (*(uint64_t*)((uint64_t*)(_cse69)));
      (*(uint64_t*)((uint64_t*)(_cse69))) = t223 - 0xd0;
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
      _cse70 = __entry_x25 + 0xc8;
      t228 = (*(uint64_t*)((uint64_t*)(_cse70)));
      _cse71 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t223 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)((t223 + 0x48)))) = t228;
      _cse72 = __entry_x25 + 0xd8;
      t229 = (*(uint64_t*)((uint64_t*)(_cse72)));
      _cse73 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t223 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
      (*(uint64_t*)((uint64_t*)((t223 + 0x58)))) = t229;
      _cse74 = __entry_x25 + 0xe8;
      t230 = (*(uint64_t*)((uint64_t*)(_cse74)));
      _cse75 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t223 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)((t223 + 0x68)))) = t230;
      _cse76 = __entry_x25 + 0xf8;
      t231 = (*(uint64_t*)((uint64_t*)(_cse76)));
      _cse77 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t223 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)((t223 + 0x78)))) = t231;
      t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = t232;
      t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t233;
      t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse74))) = t234;
      (*(uint64_t*)((uint64_t*)(_cse77))) = t223;
      (*(uint64_t*)((uint64_t*)(_cse76))) = 0x62028a80;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t235 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203de00;
      // b177 @0x10000b00
      t309 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse78 = t309 | t310;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse78;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t311 = sub_16e220(__entry_x27, 0x0, _cse78, t309, _cse78, /*undef*/0x0, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203de00;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8d0;
      // b193 @0x10000c00
      _cse79 = __entry_x25 + 0x70;
      t335 = (*(uint64_t*)((uint64_t*)(_cse79)));
      (*(uint64_t*)((uint64_t*)(_cse79))) = t335 - 0xb0;
      t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t335))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x8)))) = t336;
      t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x18)))) = t337;
      t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x28)))) = t338;
      t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t335 + 0x38)))) = t339;
      _cse80 = __entry_x25 + 0xc8;
      t340 = (*(uint64_t*)((uint64_t*)(_cse80)));
      _cse81 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t335 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
      (*(uint64_t*)((uint64_t*)((t335 + 0x48)))) = t340;
      _cse82 = __entry_x25 + 0xd8;
      t341 = (*(uint64_t*)((uint64_t*)(_cse82)));
      _cse83 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t335 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
      (*(uint64_t*)((uint64_t*)((t335 + 0x58)))) = t341;
      _cse84 = __entry_x25 + 0xe8;
      t342 = (*(uint64_t*)((uint64_t*)(_cse84)));
      _cse85 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t335 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
      (*(uint64_t*)((uint64_t*)((t335 + 0x68)))) = t342;
      _cse86 = __entry_x25 + 0xf8;
      t343 = (*(uint64_t*)((uint64_t*)(_cse86)));
      _cse87 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t335 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
      (*(uint64_t*)((uint64_t*)((t335 + 0x78)))) = t343;
      t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse80))) = t344;
      t345 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse82))) = t345;
      t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse84))) = t346;
      (*(uint64_t*)((uint64_t*)(_cse87))) = t335;
      (*(uint64_t*)((uint64_t*)(_cse86))) = 0x6203de00;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t347 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b210 @0x10000d10
      t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t369;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8f0;
      // b229 @0x10000e40
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t449 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e151, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t369, 0x179d00);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t449;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d910;
      // b248 @0x10000f70
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t460 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d910;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      goto L_0x10000cb0;
    }
    // b59 @0x100003a0
    // b74 @0x10000490
    t79 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
    t101 = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t79;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620295f0;
    t5 = 0xa;
    t6 = 0x18;
    t7 = t101;
    t8 = 0x0;
    t9 = 0x8;
    t10 = 0xf;
    t11 = t79;
    goto L_0x10000930;
  }
  // b16 @0x100000f0
  // b20 @0x10000130
  // b24 @0x10000170
  if ((int32_t)(t57) > 0xeaec4) {
    // b32 @0x100001f0
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xeaec5;
    // b48 @0x100002f0
    if (t57 != 0xeaec5) {
      // b62 @0x100003d0
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xf281c;
      // b92 @0x100005b0
      if (t57 == 0xf281c) {
        // b115 @0x10000720
        // b136 @0x10000870
        t146 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t146;
        // b151 @0x10000960
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
        // b166 @0x10000a50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
        t263 = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t263;
        // b181 @0x10000b40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 | t146;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028c80;
        // b199 @0x10000c60
        t349 = sub_16e220(__entry_x27, 0xc, 0x28, t263, 0x0, 0x8, t55, t146);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028c80;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204afd0;
        // b216 @0x10000d70
        _cse88 = __entry_x25 + 0x70;
        t413 = (*(uint64_t*)((uint64_t*)(_cse88)));
        (*(uint64_t*)((uint64_t*)(_cse88))) = t413 - 0xd0;
        t414 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t413))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x8)))) = t414;
        t415 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x18)))) = t415;
        t416 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x28)))) = t416;
        t417 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t413 + 0x38)))) = t417;
        _cse89 = __entry_x25 + 0xc8;
        t418 = (*(uint64_t*)((uint64_t*)(_cse89)));
        _cse90 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t413 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
        (*(uint64_t*)((uint64_t*)((t413 + 0x48)))) = t418;
        _cse91 = __entry_x25 + 0xd8;
        t419 = (*(uint64_t*)((uint64_t*)(_cse91)));
        _cse92 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t413 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
        (*(uint64_t*)((uint64_t*)((t413 + 0x58)))) = t419;
        _cse93 = __entry_x25 + 0xe8;
        t420 = (*(uint64_t*)((uint64_t*)(_cse93)));
        _cse94 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t413 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
        (*(uint64_t*)((uint64_t*)((t413 + 0x68)))) = t420;
        _cse95 = __entry_x25 + 0xf8;
        t421 = (*(uint64_t*)((uint64_t*)(_cse95)));
        _cse96 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t413 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
        (*(uint64_t*)((uint64_t*)((t413 + 0x78)))) = t421;
        t422 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse89))) = t422;
        t423 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse91))) = t423;
        t424 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse93))) = t424;
        (*(uint64_t*)((uint64_t*)(_cse96))) = t413;
        (*(uint64_t*)((uint64_t*)(_cse95))) = 0x62028c80;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t425 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
        // b235 @0x10000ea0
        t452 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t452;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204aff0;
        // b252 @0x10000fb0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t464 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2b0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t452, 0x179d00);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t464;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b010;
        // b268 @0x100010b0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t472 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204b010;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
L_0x10000cb0:
        // b204 @0x10000cb0
        _cse97 = __entry_x25 + 0x70;
        t354 = (*(uint64_t*)((uint64_t*)(_cse97)));
        (*(uint64_t*)((uint64_t*)(_cse97))) = t354 - 0xb0;
        t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t354))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x8)))) = t355;
        t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x18)))) = t356;
        t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x28)))) = t357;
        t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t354 + 0x38)))) = t358;
        _cse98 = __entry_x25 + 0xc8;
        t359 = (*(uint64_t*)((uint64_t*)(_cse98)));
        _cse99 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t354 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
        (*(uint64_t*)((uint64_t*)((t354 + 0x48)))) = t359;
        _cse100 = __entry_x25 + 0xd8;
        t360 = (*(uint64_t*)((uint64_t*)(_cse100)));
        _cse101 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t354 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
        (*(uint64_t*)((uint64_t*)((t354 + 0x58)))) = t360;
        _cse102 = __entry_x25 + 0xe8;
        t361 = (*(uint64_t*)((uint64_t*)(_cse102)));
        _cse103 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t354 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
        (*(uint64_t*)((uint64_t*)((t354 + 0x68)))) = t361;
        _cse104 = __entry_x25 + 0xf8;
        t362 = (*(uint64_t*)((uint64_t*)(_cse104)));
        _cse105 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t354 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
        (*(uint64_t*)((uint64_t*)((t354 + 0x78)))) = t362;
        t363 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse98))) = t363;
        t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse100))) = t364;
        t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse102))) = t365;
        (*(uint64_t*)((uint64_t*)(_cse105))) = t354;
        (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t366 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
        // b221 @0x10000dc0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t430 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t430;
        // b242 @0x10000f10
        t456 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t457 = (*(uint32_t*)((uint32_t*)((t430 + t456))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t457;
        // b258 @0x10001010
        if (t457 != 0x0) {
          // b275 @0x10001120
          // b291 @0x10001220
          t511 = (*(uint32_t*)((uint32_t*)((t430 + t456))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
          // b300 @0x100012b0
          _cse106 = __entry_x25 + 0xf0;
          t516 = (*(uint64_t*)((uint64_t*)(_cse106)));
          _cse107 = __entry_x25 + 0xc8;
          t517 = (*(uint64_t*)((uint64_t*)(_cse107)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t511;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t517;
          _cse108 = __entry_x25 + 0xd8;
          t518 = (*(uint64_t*)((uint64_t*)(_cse108)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t430;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t518;
          _cse109 = __entry_x25 + 0xe8;
          t519 = (*(uint64_t*)((uint64_t*)(_cse109)));
          _cse110 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t519;
          _cse111 = __entry_x25 + 0xf8;
          t520 = (*(uint64_t*)((uint64_t*)(_cse111)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t520;
          t521 = (*(uint64_t*)((uint64_t*)((t516 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t516)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t521;
          t522 = (*(uint64_t*)((uint64_t*)((t516 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t516 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t522;
          t523 = (*(uint64_t*)((uint64_t*)((t516 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t516 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t523;
          t524 = (*(uint64_t*)((uint64_t*)((t516 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t516 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t524;
          t525 = (*(uint64_t*)((uint64_t*)((t516 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t516 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse107))) = t525;
          t526 = (*(uint64_t*)((uint64_t*)((t516 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t516 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse108))) = t526;
          t527 = (*(uint64_t*)((uint64_t*)((t516 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t516 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse109))) = t527;
          t528 = (*(uint64_t*)((uint64_t*)((t516 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t516 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse111))) = t528;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t516;
          t529 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
          _cse112 = t520 + 0x10;
          t530 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3786 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3784)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b274 @0x10001110
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
        // b290 @0x10001210
        t510 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t457), 0x18, 0x187, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t510;
        // b299 @0x100012a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
        // b307 @0x10001320
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t547 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
        // b311 @0x10001360
        _cse113 = __entry_x25 + 0x70;
        t550 = (*(uint64_t*)((uint64_t*)(_cse113)));
        (*(uint64_t*)((uint64_t*)(_cse113))) = t550 - 0x4b0;
        t551 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t550))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x8)))) = t551;
        t552 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x18)))) = t552;
        t553 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x28)))) = t553;
        t554 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t550 + 0x38)))) = t554;
        _cse114 = __entry_x25 + 0xc8;
        t555 = (*(uint64_t*)((uint64_t*)(_cse114)));
        _cse115 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t550 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
        (*(uint64_t*)((uint64_t*)((t550 + 0x48)))) = t555;
        _cse116 = __entry_x25 + 0xd8;
        t556 = (*(uint64_t*)((uint64_t*)(_cse116)));
        _cse117 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t550 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
        (*(uint64_t*)((uint64_t*)((t550 + 0x58)))) = t556;
        _cse118 = __entry_x25 + 0xe8;
        t557 = (*(uint64_t*)((uint64_t*)(_cse118)));
        _cse119 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t550 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
        (*(uint64_t*)((uint64_t*)((t550 + 0x68)))) = t557;
        _cse120 = __entry_x25 + 0xf8;
        t558 = (*(uint64_t*)((uint64_t*)(_cse120)));
        _cse121 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t550 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
        (*(uint64_t*)((uint64_t*)((t550 + 0x78)))) = t558;
        t559 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse114))) = t559;
        t560 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse116))) = t560;
        t561 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse118))) = t561;
        (*(uint64_t*)((uint64_t*)(_cse121))) = t550;
        (*(uint64_t*)((uint64_t*)(_cse120))) = 0x6205d270;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t562 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
        // b317 @0x100013c0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t565 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t565;
        // b323 @0x10001420
        t585 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t586 = (*(uint64_t*)((uint64_t*)((t565 + t585))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t586;
        // b330 @0x10001490
        if (t586 == 0x0) {
          // b333 @0x100014c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
          // b337 @0x10001500
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t591 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t591;
          // b342 @0x10001550
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
          // b346 @0x10001590
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t608 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
          if (t608 == 0x0) {
            // b350 @0x100015d0
            _cse122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t610 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %4449 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4447)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b351 @0x100015e0
          t611 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t608)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t608;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %4457 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4455)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100014d0:
          // b334 @0x100014d0
          // b338 @0x10001510
          t592 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t592 - 0x400;
          // b343 @0x10001560
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t585 | (t592 - 0x400);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
          // b347 @0x100015a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t585;
          t609 = sub_16e220(__entry_x27, 0x0, t585, t585, t585, 0xa, 0x0, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
          goto L_0x10001310;
        }
        goto L_0x100014d0;
      }
      goto L_0x10000710;
    }
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029550;
    // b78 @0x100004d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e220(__entry_x27, 0x18, 0x19, 0x18, /*undef*/0x0, 0x1b, 0x1b, 0xeaec5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62029550;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394c0;
    // b93 @0x100005c0
    _cse123 = __entry_x25 + 0x70;
    t103 = (*(uint64_t*)((uint64_t*)(_cse123)));
    (*(uint64_t*)((uint64_t*)(_cse123))) = t103 - 0xb0;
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
    _cse124 = __entry_x25 + 0xc8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse124)));
    _cse125 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x48)))) = t108;
    _cse126 = __entry_x25 + 0xd8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse126)));
    _cse127 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x58)))) = t109;
    _cse128 = __entry_x25 + 0xe8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse128)));
    _cse129 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x68)))) = t110;
    _cse130 = __entry_x25 + 0xf8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse130)));
    _cse131 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x78)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse124))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse126))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse128))) = t114;
    (*(uint64_t*)((uint64_t*)(_cse131))) = t103;
    (*(uint64_t*)((uint64_t*)(_cse130))) = 0x62029550;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394d0;
    // b116 @0x10000730
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e022, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t135;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620394f0;
    // b137 @0x10000880
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x39856, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x88e;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039520;
    // b167 @0x10000a60
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t264 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x88e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039520;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170b0;
    // b182 @0x10000b50
    _cse132 = __entry_x25 + 0x70;
    t315 = (*(uint64_t*)((uint64_t*)(_cse132)));
    (*(uint64_t*)((uint64_t*)(_cse132))) = t315 - 0x4c0;
    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t315))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x8)))) = t316;
    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x18)))) = t317;
    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x28)))) = t318;
    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t315 + 0x38)))) = t319;
    _cse133 = __entry_x25 + 0xc8;
    t320 = (*(uint64_t*)((uint64_t*)(_cse133)));
    _cse134 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t315 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
    (*(uint64_t*)((uint64_t*)((t315 + 0x48)))) = t320;
    _cse135 = __entry_x25 + 0xd8;
    t321 = (*(uint64_t*)((uint64_t*)(_cse135)));
    _cse136 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t315 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
    (*(uint64_t*)((uint64_t*)((t315 + 0x58)))) = t321;
    _cse137 = __entry_x25 + 0xe8;
    t322 = (*(uint64_t*)((uint64_t*)(_cse137)));
    _cse138 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t315 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse138)));
    (*(uint64_t*)((uint64_t*)((t315 + 0x68)))) = t322;
    _cse139 = __entry_x25 + 0xf8;
    t323 = (*(uint64_t*)((uint64_t*)(_cse139)));
    _cse140 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t315 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse140)));
    (*(uint64_t*)((uint64_t*)((t315 + 0x78)))) = t323;
    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse133))) = t324;
    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse135))) = t325;
    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse137))) = t326;
    (*(uint64_t*)((uint64_t*)(_cse140))) = t315;
    (*(uint64_t*)((uint64_t*)(_cse139))) = 0x62039520;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t327 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb40);
    // b200 @0x10000c70
    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((t350 + 0xa8)))) = t351;
    t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((t350 + 0xa0)))) = t352;
    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((t350 + 0x98)))) = t353;
    // b217 @0x10000d80
    t426 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t350 + 0x90)))) = t426;
    t427 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t350 + 0x88)))) = t427;
    // b236 @0x10000eb0
    t453 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t453 == 0x0) {
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017230;
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t453;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t427;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t426;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t353;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t352;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t351;
      _cse141 = __entry_x25 + 0xf8;
      t473 = (*(uint64_t*)((uint64_t*)(_cse141)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t473;
      t474 = (*(uint64_t*)((uint64_t*)((t350 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t350)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t474;
      t475 = (*(uint64_t*)((uint64_t*)((t350 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t475;
      t476 = (*(uint64_t*)((uint64_t*)((t350 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t476;
      t477 = (*(uint64_t*)((uint64_t*)((t350 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t477;
      t478 = (*(uint64_t*)((uint64_t*)((t350 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t478;
      t479 = (*(uint64_t*)((uint64_t*)((t350 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t479;
      t480 = (*(uint64_t*)((uint64_t*)((t350 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t480;
      t481 = (*(uint64_t*)((uint64_t*)((t350 + 0x78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t350 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse141))) = t481;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t350;
      t482 = sub_16e25c(__entry_x27, t350 | 0x90, 0x0, 0x12, 0x1a, 0x18, t350, 0xa8);
      _cse142 = t473 + 0x10;
      t483 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse142)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse142;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3403 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3401)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b253 @0x10000fc0
    // b269 @0x100010c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t350 - 0x400;
    // b288 @0x100011f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x400;
    t508 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t508 | (t350 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017170;
    // b297 @0x10001280
    _cse143 = t508 | 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse143;
    t515 = sub_16e220(__entry_x27, 0x0, _cse143, t508, _cse143, 0x1a, 0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017170;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
L_0x10001310:
    // b306 @0x10001310
    _cse144 = __entry_x25 + 0x70;
    t534 = (*(uint64_t*)((uint64_t*)(_cse144)));
    (*(uint64_t*)((uint64_t*)(_cse144))) = t534 - 0x80;
    t535 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t534))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x8)))) = t535;
    t536 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x18)))) = t536;
    t537 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x28)))) = t537;
    t538 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t534 + 0x38)))) = t538;
    _cse145 = __entry_x25 + 0xc8;
    t539 = (*(uint64_t*)((uint64_t*)(_cse145)));
    _cse146 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t534 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse146)));
    (*(uint64_t*)((uint64_t*)((t534 + 0x48)))) = t539;
    _cse147 = __entry_x25 + 0xd8;
    t540 = (*(uint64_t*)((uint64_t*)(_cse147)));
    _cse148 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t534 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse148)));
    (*(uint64_t*)((uint64_t*)((t534 + 0x58)))) = t540;
    _cse149 = __entry_x25 + 0xe8;
    t541 = (*(uint64_t*)((uint64_t*)(_cse149)));
    _cse150 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t534 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse150)));
    (*(uint64_t*)((uint64_t*)((t534 + 0x68)))) = t541;
    _cse151 = __entry_x25 + 0xf8;
    t542 = (*(uint64_t*)((uint64_t*)(_cse151)));
    _cse152 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t534 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
    (*(uint64_t*)((uint64_t*)((t534 + 0x78)))) = t542;
    t543 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse145))) = t543;
    t544 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse147))) = t544;
    t545 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse150))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse149))) = t545;
    (*(uint64_t*)((uint64_t*)(_cse152))) = t534;
    (*(uint64_t*)((uint64_t*)(_cse151))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t546 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b310 @0x10001350
    t549 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t549 == 0x0) {
      goto L_0x100013b0;
    }
    // b315 @0x100013a0
    // b321 @0x10001400
    t567 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t568 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t569 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t567 + t568)))) = (uint8_t)(t569);
    // b329 @0x10001480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t549 + t567;
    // b332 @0x100014b0
    (*(uint8_t*)((uint8_t*)(((t549 + t567) - 0x1)))) = (uint8_t)(t569);
    // b336 @0x100014f0
    if (0x3 <= t549) {
      // b340 @0x10001530
      // b345 @0x10001580
      _cse153 = (uint8_t)(t569);
      (*(uint8_t*)((uint8_t*)((t567 + 0x1)))) = _cse153;
      (*(uint8_t*)((uint8_t*)((t567 + 0x2)))) = _cse153;
      (*(uint8_t*)((uint8_t*)(((t549 + t567) - 0x2)))) = _cse153;
      // b349 @0x100015c0
      (*(uint8_t*)((uint8_t*)(((t549 + t567) - 0x3)))) = (uint8_t)(t569);
      // b354 @0x10001610
      if (0x7 <= t549) {
        // b357 @0x10001640
        // b360 @0x10001670
        _cse154 = (uint8_t)(t569);
        (*(uint8_t*)((uint8_t*)((t567 + 0x3)))) = _cse154;
        (*(uint8_t*)((uint8_t*)(((t549 + t567) - 0x4)))) = _cse154;
        // b361 @0x10001680
        if (0x9 <= t549) {
          // b362 @0x10001690
          // b364 @0x100016b0
          // b365 @0x100016c0
          // b366 @0x100016d0
          // b367 @0x100016e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t567 + (-t567 & 0x3);
          // b368 @0x100016f0
          // b369 @0x10001700
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t549 - (-t567 & 0x3)) & 0xfffffffffffffffc;
          // b370 @0x10001710
          // b371 @0x10001720
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b372 @0x10001730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t569 & 0xff) * 0x1010101;
          // b373 @0x10001740
          (*(uint32_t*)((uint32_t*)((t567 + (-t567 & 0x3))))) = (uint32_t)(((t569 & 0xff) * 0x1010101));
          // b374 @0x10001750
          _cse155 = -t567 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t567 + _cse155) + ((t549 - _cse155) & 0xfffffffffffffffc);
          // b375 @0x10001760
          _cse156 = ((-(t567)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t567 + _cse156) + ((t549 - _cse156) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t569 & 0xff) * 0x1010101));
          // b376 @0x10001770
          if (0x9 <= ((t549 - (-t567 & 0x3)) & 0xfffffffffffffffc)) {
            // b377 @0x10001780
            // b379 @0x100017a0
            _cse157 = (t567 + ((-(t567)) & 0x3));
            _cse159 = (t569 & 0xff) * 0x1010101;
            _cse158 = (uint32_t)(_cse159);
            (*(uint32_t*)((uint32_t*)((_cse157 + 0x4)))) = _cse158;
            (*(uint32_t*)((uint32_t*)((_cse157 + 0x8)))) = _cse158;
            // b380 @0x100017b0
            _cse161 = ((-(t567)) & 0x3);
            _cse160 = ((t567 + _cse161) + ((t549 - _cse161) & 0xfffffffffffffffc));
            _cse163 = (t569 & 0xff) * 0x1010101;
            _cse162 = (uint32_t)(_cse163);
            (*(uint32_t*)((uint32_t*)((_cse160 - 0xc)))) = _cse162;
            (*(uint32_t*)((uint32_t*)((_cse160 - 0x8)))) = _cse162;
            // b381 @0x100017c0
            if (0x19 <= ((t549 - (-t567 & 0x3)) & 0xfffffffffffffffc)) {
              // b382 @0x100017d0
              // b384 @0x100017f0
              _cse164 = (t567 + ((-(t567)) & 0x3));
              _cse166 = (t569 & 0xff) * 0x1010101;
              _cse165 = (uint32_t)(_cse166);
              (*(uint32_t*)((uint32_t*)((_cse164 + 0xc)))) = _cse165;
              (*(uint32_t*)((uint32_t*)((_cse164 + 0x10)))) = _cse165;
              // b385 @0x10001800
              _cse167 = (t567 + ((-(t567)) & 0x3));
              _cse169 = (t569 & 0xff) * 0x1010101;
              _cse168 = (uint32_t)(_cse169);
              (*(uint32_t*)((uint32_t*)((_cse167 + 0x14)))) = _cse168;
              (*(uint32_t*)((uint32_t*)((_cse167 + 0x18)))) = _cse168;
              // b386 @0x10001810
              _cse171 = ((-(t567)) & 0x3);
              _cse170 = ((t567 + _cse171) + ((t549 - _cse171) & 0xfffffffffffffffc));
              _cse173 = (t569 & 0xff) * 0x1010101;
              _cse172 = (uint32_t)(_cse173);
              (*(uint32_t*)((uint32_t*)((_cse170 - 0x1c)))) = _cse172;
              (*(uint32_t*)((uint32_t*)((_cse170 - 0x18)))) = _cse172;
              // b387 @0x10001820
              _cse174 = ((-(t567)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t567 + _cse174) + ((t549 - _cse174) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t569 & 0xff) * 0x1010101));
              // b388 @0x10001830
              // b389 @0x10001840
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t567 + (-t567 & 0x3)) & 0x4) | 0x18;
              // b390 @0x10001850
              _cse175 = -t567 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t549 - _cse175) & 0xfffffffffffffffc) - (((t567 + _cse175) & 0x4) | 0x18);
              // b391 @0x10001860
              _cse176 = ((-(t567)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t567 + _cse176) + ((t549 - _cse176) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t569 & 0xff) * 0x1010101));
              // b392 @0x10001870
              _cse177 = -t567 & 0x3;
              if (0x20 <= (((t549 - _cse177) & 0xfffffffffffffffc) - (((t567 + _cse177) & 0x4) | 0x18))) {
                // b393 @0x10001880
                // b395 @0x100018a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t569 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b396 @0x100018b0
                _cse178 = (uint64_t)((uint32_t)(((t569 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse178 << 0x20) | _cse178;
                // b397 @0x100018c0
                _cse179 = t567 + (-t567 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse179 + ((_cse179 & 0x4) | 0x18);
                goto L_0x100018d0;
              }
              // b394 @0x10001890
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t35 = 0x17c8e0;
              _cse180 = -t567 & 0x3;
              t36 = ((t549 - _cse180) & 0xfffffffffffffffc) - (((t567 + _cse180) & 0x4) | 0x18);
              t37 = 0x20;
              t38 = 0x1b;
              t39 = 0xfffffffffffffff0;
              t40 = 0x17c008;
              t41 = 0x187594;
              goto L_0x10001410;
            }
            // b383 @0x100017e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t35 = 0x1c;
            _cse182 = -t567 & 0x3;
            _cse181 = (t549 - _cse182) & 0xfffffffffffffffc;
            t36 = _cse181;
            t37 = 0x19;
            t38 = 0xfffffffffffffff4;
            _cse184 = t567 + _cse182;
            _cse183 = _cse184 + _cse181;
            t39 = _cse183;
            t40 = _cse183;
            t41 = 0x187594;
            goto L_0x10001410;
          }
          // b378 @0x10001790
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t35 = 0x17c8e0;
          _cse186 = -t567;
          _cse185 = _cse186 & 0x3;
          t36 = (t549 - _cse185) & 0xfffffffffffffffc;
          t37 = 0x9;
          t38 = 0x1010101;
          t39 = 0xfffffffffffffffc;
          t40 = _cse185;
          t41 = 0x187594;
          goto L_0x10001410;
        }
        // b363 @0x100016a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t35 = 0x18;
        t36 = t549;
        t37 = 0x9;
        t38 = 0x19;
        t39 = t569;
        t40 = 0x1b;
        t41 = 0x187594;
        goto L_0x10001410;
      }
      // b358 @0x10001650
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t35 = 0x186208;
      t36 = t549;
      t37 = 0x7;
      t38 = t569;
      t39 = t569;
      t40 = 0x1b;
      t41 = 0x187594;
      goto L_0x10001410;
    }
    // b341 @0x10001540
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t35 = 0x0; /* t35: never set up on this edge */
    t36 = t549;
    t37 = 0x3;
    t38 = 0x19;
    t39 = 0x1a;
    t40 = 0x1b;
    t41 = 0x187594;
    goto L_0x10001410;
  }
  // b31 @0x100001e0
  // b39 @0x10000260
  // b47 @0x100002e0
  if (t57 == 0xe077d) {
    // b61 @0x100003c0
    // b76 @0x100004b0
    t80 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029370;
    // b91 @0x100005a0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x3bfac, 0x18, /*undef*/0x0, t80, 0x1b, 0xe077d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
    // b113 @0x10000700
    t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)((t102 + t133)))) = (uint32_t)(t134);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620293a0;
    // b134 @0x10000850
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t145 = sub_16e220(__entry_x27, t134, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x283, t133, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620293a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009330;
    // b150 @0x10000950
    _cse187 = __entry_x25 + 0x70;
    t205 = (*(uint64_t*)((uint64_t*)(_cse187)));
    (*(uint64_t*)((uint64_t*)(_cse187))) = t205 - 0xb0;
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t205))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x8)))) = t206;
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x18)))) = t207;
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x28)))) = t208;
    t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t205 + 0x38)))) = t209;
    _cse188 = __entry_x25 + 0xc8;
    t210 = (*(uint64_t*)((uint64_t*)(_cse188)));
    _cse189 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t205 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse189)));
    (*(uint64_t*)((uint64_t*)((t205 + 0x48)))) = t210;
    _cse190 = __entry_x25 + 0xd8;
    t211 = (*(uint64_t*)((uint64_t*)(_cse190)));
    _cse191 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t205 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse191)));
    (*(uint64_t*)((uint64_t*)((t205 + 0x58)))) = t211;
    _cse192 = __entry_x25 + 0xe8;
    t212 = (*(uint64_t*)((uint64_t*)(_cse192)));
    _cse193 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t205 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse193)));
    (*(uint64_t*)((uint64_t*)((t205 + 0x68)))) = t212;
    _cse194 = __entry_x25 + 0xf8;
    t213 = (*(uint64_t*)((uint64_t*)(_cse194)));
    _cse195 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t205 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse195)));
    (*(uint64_t*)((uint64_t*)((t205 + 0x78)))) = t213;
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse189))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse188))) = t214;
    t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse191))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse190))) = t215;
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse193))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse192))) = t216;
    (*(uint64_t*)((uint64_t*)(_cse195))) = t205;
    (*(uint64_t*)((uint64_t*)(_cse194))) = 0x620293a0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t217 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009340;
    // b165 @0x10000a40
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t262 = sub_16e2dc(__entry_x26, __entry_x27, 0x3894e, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t262;
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    t314 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t314;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009380;
    // b198 @0x10000c50
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t348 = sub_16e220(__entry_x27, t314, 0x0, /*undef*/0x0, /*undef*/0x0, 0x9, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009380;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f00;
    // b215 @0x10000d60
    _cse196 = __entry_x25 + 0x70;
    t400 = (*(uint64_t*)((uint64_t*)(_cse196)));
    (*(uint64_t*)((uint64_t*)(_cse196))) = t400 - 0xb0;
    t401 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t400))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x8)))) = t401;
    t402 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x18)))) = t402;
    t403 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x28)))) = t403;
    t404 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t400 + 0x38)))) = t404;
    _cse197 = __entry_x25 + 0xc8;
    t405 = (*(uint64_t*)((uint64_t*)(_cse197)));
    _cse198 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t400 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse198)));
    (*(uint64_t*)((uint64_t*)((t400 + 0x48)))) = t405;
    _cse199 = __entry_x25 + 0xd8;
    t406 = (*(uint64_t*)((uint64_t*)(_cse199)));
    _cse200 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t400 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse200)));
    (*(uint64_t*)((uint64_t*)((t400 + 0x58)))) = t406;
    _cse201 = __entry_x25 + 0xe8;
    t407 = (*(uint64_t*)((uint64_t*)(_cse201)));
    _cse202 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t400 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse202)));
    (*(uint64_t*)((uint64_t*)((t400 + 0x68)))) = t407;
    _cse203 = __entry_x25 + 0xf8;
    t408 = (*(uint64_t*)((uint64_t*)(_cse203)));
    _cse204 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t400 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse204)));
    (*(uint64_t*)((uint64_t*)((t400 + 0x78)))) = t408;
    t409 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse198))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse197))) = t409;
    t410 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse200))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse199))) = t410;
    t411 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse202))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse201))) = t411;
    (*(uint64_t*)((uint64_t*)(_cse204))) = t400;
    (*(uint64_t*)((uint64_t*)(_cse203))) = 0x62009380;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t412 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b234 @0x10000e90
    t450 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse205 = __entry_x25 + 0xc0;
    t451 = (*(uint64_t*)((uint64_t*)(_cse205)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t450 | t451;
    (*(uint64_t*)((uint64_t*)(_cse205))) = 0x0;
    // b251 @0x10000fa0
    if ((t450 | t451) == 0x0) {
      goto L_0x100010a0;
    }
    // b266 @0x10001090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f50;
    // b286 @0x100011d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t493 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d14, /*undef*/0x0, 0x292, 0x1b, t450 | t451, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t493;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f70;
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008f70;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t514 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t514 == 0x0) {
      // b304 @0x100012f0
      _cse206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t532 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse206)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse206;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3807 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3805)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b305 @0x10001300
    t533 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t514)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t514;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3813)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010a0:
    // b267 @0x100010a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009320;
    // b287 @0x100011e0
    _cse207 = __entry_x25 + 0xf0;
    t494 = (*(uint64_t*)((uint64_t*)(_cse207)));
    _cse208 = __entry_x25 + 0xc8;
    t495 = (*(uint64_t*)((uint64_t*)(_cse208)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t495;
    _cse209 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse209)));
    _cse210 = t450 | t451;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse210;
    _cse211 = __entry_x25 + 0xe8;
    t496 = (*(uint64_t*)((uint64_t*)(_cse211)));
    _cse212 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse212)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t496;
    _cse213 = __entry_x25 + 0xf8;
    t497 = (*(uint64_t*)((uint64_t*)(_cse213)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t497;
    t498 = (*(uint64_t*)((uint64_t*)((t494 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t494)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t498;
    t499 = (*(uint64_t*)((uint64_t*)((t494 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t494 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t499;
    t500 = (*(uint64_t*)((uint64_t*)((t494 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t494 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t500;
    t501 = (*(uint64_t*)((uint64_t*)((t494 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t494 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t501;
    t502 = (*(uint64_t*)((uint64_t*)((t494 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t494 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse208))) = t502;
    t503 = (*(uint64_t*)((uint64_t*)((t494 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse209))) = (*(uint64_t*)((uint64_t*)((t494 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t503;
    t504 = (*(uint64_t*)((uint64_t*)((t494 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse212))) = (*(uint64_t*)((uint64_t*)((t494 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse211))) = t504;
    t505 = (*(uint64_t*)((uint64_t*)((t494 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse207))) = (*(uint64_t*)((uint64_t*)((t494 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse213))) = t505;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t494;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t506 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x3f, 0x292, 0x1b, _cse210, t451);
    _cse214 = t497 + 0x10;
    t507 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse214)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse214;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3599 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3597)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
    // b60 @0x100003b0
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xe57c6;
    // b90 @0x10000590
    if (t57 != 0xe57c6) {
      // b111 @0x100006e0
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
      t0 = 0x18;
      t1 = 0x19;
      t2 = 0x1b;
      t3 = 0xb0;
      t4 = 0xe57c6;
      goto L_0x10000890;
    }
    // b112 @0x100006f0
    // b133 @0x10000840
    t144 = (*(uint64_t*)((uint64_t*)((t58 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t144;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620289c0;
    // b149 @0x10000940
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t204 = sub_16e220(__entry_x27, t55, 0x8, 0x18, /*undef*/0x0, t144, 0x1b, 0xe57c6);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620289c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4430;
    // b164 @0x10000a30
    _cse215 = __entry_x25 + 0x70;
    t249 = (*(uint64_t*)((uint64_t*)(_cse215)));
    (*(uint64_t*)((uint64_t*)(_cse215))) = t249 - 0xc0;
    t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t249))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x8)))) = t250;
    t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x18)))) = t251;
    t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x28)))) = t252;
    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t249 + 0x38)))) = t253;
    _cse216 = __entry_x25 + 0xc8;
    t254 = (*(uint64_t*)((uint64_t*)(_cse216)));
    _cse217 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t249 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse217)));
    (*(uint64_t*)((uint64_t*)((t249 + 0x48)))) = t254;
    _cse218 = __entry_x25 + 0xd8;
    t255 = (*(uint64_t*)((uint64_t*)(_cse218)));
    _cse219 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t249 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse219)));
    (*(uint64_t*)((uint64_t*)((t249 + 0x58)))) = t255;
    _cse220 = __entry_x25 + 0xe8;
    t256 = (*(uint64_t*)((uint64_t*)(_cse220)));
    _cse221 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t249 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse221)));
    (*(uint64_t*)((uint64_t*)((t249 + 0x68)))) = t256;
    _cse222 = __entry_x25 + 0xf8;
    t257 = (*(uint64_t*)((uint64_t*)(_cse222)));
    _cse223 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t249 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse223)));
    (*(uint64_t*)((uint64_t*)((t249 + 0x78)))) = t257;
    t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse217))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse216))) = t258;
    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse219))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse218))) = t259;
    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse221))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse220))) = t260;
    (*(uint64_t*)((uint64_t*)(_cse223))) = t249;
    (*(uint64_t*)((uint64_t*)(_cse222))) = 0x620289c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t261 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b179 @0x10000b20
    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t313 != 0x0) {
      // b196 @0x10000c30
      // b213 @0x10000d40
      t384 = (*(uint64_t*)((uint64_t*)((t313 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t384;
      if (t384 != 0x0) {
        // b232 @0x10000e70
        // b250 @0x10000f90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t384 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a44a0;
        // b265 @0x10001080
        t471 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f79, 0x8, t313, 0x40, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t471;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a44c0;
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a44c0;
        _cse224 = __entry_x25 + 0xc8;
        t492 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse224))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse224))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
        if (t492 == 0x0) {
          // b294 @0x10001250
          _cse225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t512 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse225)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse225;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3665 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3663)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b295 @0x10001260
        t513 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t492)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t492;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3671)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e80:
        // b233 @0x10000e80
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a49e0;
        t22 = 0x8;
        t23 = 0x8;
        t24 = t313;
        t25 = t384;
        t26 = 0x18;
        t27 = 0x1f1;
        goto L_0x10000d50;
      }
      goto L_0x10000e80;
    }
    goto L_0x10000c40;
  }
  goto L_0x100003b0;
L_0x10000710:
  // b114 @0x10000710
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620294a0;
  t0 = 0x18;
  t1 = 0x19;
  t2 = 0x1b;
  t3 = 0x8a;
  t4 = 0xf281c;
L_0x10000890:
  // b138 @0x10000890
  _cse226 = __entry_x25 + 0xf0;
  t148 = (*(uint64_t*)((uint64_t*)(_cse226)));
  _cse227 = __entry_x25 + 0xc8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t55 | t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse228 = __entry_x25 + 0xe8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse228)));
  _cse229 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse229)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t150;
  _cse230 = __entry_x25 + 0xf8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse230)));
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
  (*(uint64_t*)((uint64_t*)(_cse227))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t148 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t148 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t148 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse229))) = (*(uint64_t*)((uint64_t*)((t148 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t148 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = (*(uint64_t*)((uint64_t*)((t148 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse230))) = t159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t148;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t160 = sub_16e25c(__entry_x27, t0, t1, 0x18, /*undef*/0x0, t2, t3, t4);
  _cse231 = t151 + 0x10;
  t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse231)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse231;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1119)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c40:
  // b197 @0x10000c40
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a49e0;
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x5a;
  t24 = 0x0; /* t24: never set up on this edge */
  t25 = 0x18;
  t26 = 0x0; /* t26: never set up on this edge */
  t27 = 0x181aa8;
L_0x10000d50:
  // b214 @0x10000d50
  _cse232 = __entry_x25 + 0xf0;
  t385 = (*(uint64_t*)((uint64_t*)(_cse232)));
  _cse233 = __entry_x25 + 0xc8;
  t386 = (*(uint64_t*)((uint64_t*)(_cse233)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t313;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t386;
  _cse234 = __entry_x25 + 0xd8;
  t387 = (*(uint64_t*)((uint64_t*)(_cse234)));
  _cse235 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse235)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t387;
  _cse236 = __entry_x25 + 0xe8;
  t388 = (*(uint64_t*)((uint64_t*)(_cse236)));
  _cse237 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse237)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t388;
  _cse238 = __entry_x25 + 0xf8;
  t389 = (*(uint64_t*)((uint64_t*)(_cse238)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t389;
  t390 = (*(uint64_t*)((uint64_t*)((t385 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t385)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t390;
  t391 = (*(uint64_t*)((uint64_t*)((t385 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t385 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t391;
  t392 = (*(uint64_t*)((uint64_t*)((t385 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t385 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t392;
  t393 = (*(uint64_t*)((uint64_t*)((t385 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t385 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t393;
  t394 = (*(uint64_t*)((uint64_t*)((t385 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t385 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse233))) = t394;
  t395 = (*(uint64_t*)((uint64_t*)((t385 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse235))) = (*(uint64_t*)((uint64_t*)((t385 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse234))) = t395;
  t396 = (*(uint64_t*)((uint64_t*)((t385 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse237))) = (*(uint64_t*)((uint64_t*)((t385 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse236))) = t396;
  t397 = (*(uint64_t*)((uint64_t*)((t385 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse232))) = (*(uint64_t*)((uint64_t*)((t385 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse238))) = t397;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t385;
  t398 = sub_16e25c(__entry_x27, t22, 0x0, t23, t24, t25, t26, t27);
  _cse239 = t389 + 0x10;
  t399 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse239)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse239;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2766 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2764)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f60:
  // b247 @0x10000f60
  t459 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t459 != 0x0) {
    // b262 @0x10001050
    // b281 @0x10001180
    (*(uint32_t*)((uint32_t*)((t459 + t307)))) = (uint32_t)(t307);
    t33 = t307;
    t34 = 0x0;
  } else {
    // b263 @0x10001060
    t33 = t334;
    t34 = 0x1e;
  }
  // b282 @0x10001190
  t489 = (*(uint64_t*)((uint64_t*)((t308 + t307))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t489;
  // b293 @0x10001240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t489 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069fe0;
  // b303 @0x100012e0
  t531 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7f7, 0x1a, 0xa, 0x30, t33, t34);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t531;
  // b309 @0x10001340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b314 @0x10001390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t563 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t564 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t563 | t564;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t563 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a040;
  // b320 @0x100013f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a040;
  _cse240 = __entry_x25 + 0xd8;
  t566 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse240))) + t563, (*(uint64_t*)((uint64_t*)(_cse240))), 0x0, t563, t563, t564);
  if (t566 == 0x0) {
    goto L_0x10001460;
  }
  // b328 @0x10001470
  t588 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t566)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t566;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %4187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001460:
  // b327 @0x10001460
  _cse241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t587 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse241)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse241;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %4179 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4177)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000cf0:
  // b208 @0x10000cf0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031110;
  t28 = t29 = t30 = 0x0; /* t28, t29, t30: never set up on this edge */
  t31 = 0x187594;
  t32 = 0x0; /* t32: never set up on this edge */
L_0x10000e10:
  // b226 @0x10000e10
  _cse242 = __entry_x25 + 0xf0;
  t434 = (*(uint64_t*)((uint64_t*)(_cse242)));
  _cse243 = __entry_x25 + 0xc8;
  t435 = (*(uint64_t*)((uint64_t*)(_cse243)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t333;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t435;
  _cse244 = __entry_x25 + 0xd8;
  t436 = (*(uint64_t*)((uint64_t*)(_cse244)));
  _cse245 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse245)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t436;
  _cse246 = __entry_x25 + 0xe8;
  t437 = (*(uint64_t*)((uint64_t*)(_cse246)));
  _cse247 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse247)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t437;
  _cse248 = __entry_x25 + 0xf8;
  t438 = (*(uint64_t*)((uint64_t*)(_cse248)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t438;
  t439 = (*(uint64_t*)((uint64_t*)((t434 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t434)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t439;
  t440 = (*(uint64_t*)((uint64_t*)((t434 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t434 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t440;
  t441 = (*(uint64_t*)((uint64_t*)((t434 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t434 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t441;
  t442 = (*(uint64_t*)((uint64_t*)((t434 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t434 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t442;
  t443 = (*(uint64_t*)((uint64_t*)((t434 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t434 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse243))) = t443;
  t444 = (*(uint64_t*)((uint64_t*)((t434 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse245))) = (*(uint64_t*)((uint64_t*)((t434 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse244))) = t444;
  t445 = (*(uint64_t*)((uint64_t*)((t434 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse247))) = (*(uint64_t*)((uint64_t*)((t434 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse246))) = t445;
  t446 = (*(uint64_t*)((uint64_t*)((t434 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse242))) = (*(uint64_t*)((uint64_t*)((t434 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse248))) = t446;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t434;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t447 = sub_16e25c(__entry_x27, t28, t29, t30, t31, t32, /*undef*/0x0, 0x18cf34);
  _cse249 = t438 + 0x10;
  t448 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse249)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse249;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3075 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3073)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((t55 | t56) + 0x10))));
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t55 | t77;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029530;
  // b85 @0x10000540
  t87 = sub_16e220(__entry_x27, 0x18, 0x10, 0x18, 0x0, 0x1a, t55, t77);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62029530;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bfb0;
  // b104 @0x10000670
  _cse250 = __entry_x25 + 0x70;
  t119 = (*(uint64_t*)((uint64_t*)(_cse250)));
  (*(uint64_t*)((uint64_t*)(_cse250))) = t119 - 0xb0;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
  _cse251 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse251)));
  _cse252 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse252)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
  _cse253 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse253)));
  _cse254 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse254)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
  _cse255 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse255)));
  _cse256 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse256)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
  _cse257 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse257)));
  _cse258 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse258)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse252))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse251))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse254))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse253))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse256))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse255))) = t130;
  (*(uint64_t*)((uint64_t*)(_cse258))) = t119;
  (*(uint64_t*)((uint64_t*)(_cse257))) = 0x62029530;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b125 @0x100007c0
  t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse259 = __entry_x25 + 0xc0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse259)));
  (*(uint64_t*)((uint64_t*)(_cse259))) = 0x0;
  // b144 @0x100008f0
  if ((t139 | t140) != 0x0) {
    // b158 @0x100009d0
    // b173 @0x10000ac0
    if ((int64_t)(0x4) > (int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c250;
      t12 = 0x0; /* t12: never set up on this edge */
      t13 = 0x0;
      t14 = 0x0; /* t14: never set up on this edge */
      t15 = 0x4;
      t16 = 0x1b;
      t17 = t139 | t140;
      t18 = 0x29e;
      goto L_0x10000ad0;
    }
    // b189 @0x10000bc0
    // b206 @0x10000cd0
    t368 = (*(uint32_t*)((uint32_t*)(((t139 | t140) + t139))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t368;
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xcccccccd;
    // b243 @0x10000f20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
    // b259 @0x10001020
    // b276 @0x10001130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((uint64_t)(t368) & 0xffffffff) * 0xcccccccd) >> 0x23;
    goto L_0x10001230;
  }
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c250;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = 0x0;
  t14 = 0x27;
  t15 = 0x292;
  t16 = 0x1b;
  t17 = t139 | t140;
  t18 = t140;
L_0x10000ad0:
  // b174 @0x10000ad0
  _cse260 = __entry_x25 + 0xf0;
  t280 = (*(uint64_t*)((uint64_t*)(_cse260)));
  _cse261 = __entry_x25 + 0xc8;
  t281 = (*(uint64_t*)((uint64_t*)(_cse261)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t281;
  _cse262 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse262)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t139 | t140;
  _cse263 = __entry_x25 + 0xe8;
  t282 = (*(uint64_t*)((uint64_t*)(_cse263)));
  _cse264 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse264)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t282;
  _cse265 = __entry_x25 + 0xf8;
  t283 = (*(uint64_t*)((uint64_t*)(_cse265)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t280 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t280)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t280 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t280 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t280 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t280 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse261))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t280 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse262))) = (*(uint64_t*)((uint64_t*)((t280 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t280 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse264))) = (*(uint64_t*)((uint64_t*)((t280 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse263))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t280 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse260))) = (*(uint64_t*)((uint64_t*)((t280 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse265))) = t291;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t280;
  t292 = sub_16e25c(__entry_x27, t12, t13, t14, t15, t16, t17, t18);
  _cse266 = t283 + 0x10;
  t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse266)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse266;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2027 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2025)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001230:
  // b292 @0x10001230
  if (t368 > 0x63) {
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(t368) & 0xffffffff) * 0xcccccccd) >> 0x23;
  }
  // b301 @0x100012c0
  // b308 @0x10001330
  t548 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t548) == 0xb) {
    // b313 @0x10001380
    // b319 @0x100013e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3e8;
    // b326 @0x10001450
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t139)))) = 0x3e8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c250;
    t12 = 0x3e8;
    t13 = 0x283;
    t14 = 0x16;
    t15 = 0xb;
    t16 = 0x3e8;
    t17 = t139;
    t18 = 0x0;
    goto L_0x10000ad0;
  }
  // b312 @0x10001370
  // b318 @0x100013d0
  if ((uint32_t)(t548) == 0xa) {
    goto L_0x10001430;
  }
  // b325 @0x10001440
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c250;
  t12 = 0xa;
  t13 = 0x187594;
  t14 = t548;
  t15 = 0x19;
  t16 = 0x16;
  t17 = (uint64_t)(t368) & 0xffffffff;
  t18 = 0x1c;
  goto L_0x10000ad0;
L_0x10001430:
  // b324 @0x10001430
  // b331 @0x100014a0
  t589 = (*(uint64_t*)((uint64_t*)(((t139 | t140) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t589;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t589;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c130;
  // b335 @0x100014e0
  t590 = sub_16e220(__entry_x27, 0xa, 0x8, t548, 0x0, 0x1b, t139, t589);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c130;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085d10;
  // b339 @0x10001520
  _cse267 = __entry_x25 + 0x70;
  t593 = (*(uint64_t*)((uint64_t*)(_cse267)));
  (*(uint64_t*)((uint64_t*)(_cse267))) = t593 - 0xc0;
  t594 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t593))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x8)))) = t594;
  t595 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x18)))) = t595;
  t596 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x28)))) = t596;
  t597 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t593 + 0x38)))) = t597;
  _cse268 = __entry_x25 + 0xc8;
  t598 = (*(uint64_t*)((uint64_t*)(_cse268)));
  _cse269 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t593 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse269)));
  (*(uint64_t*)((uint64_t*)((t593 + 0x48)))) = t598;
  _cse270 = __entry_x25 + 0xd8;
  t599 = (*(uint64_t*)((uint64_t*)(_cse270)));
  _cse271 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t593 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse271)));
  (*(uint64_t*)((uint64_t*)((t593 + 0x58)))) = t599;
  _cse272 = __entry_x25 + 0xe8;
  t600 = (*(uint64_t*)((uint64_t*)(_cse272)));
  _cse273 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t593 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse273)));
  (*(uint64_t*)((uint64_t*)((t593 + 0x68)))) = t600;
  _cse274 = __entry_x25 + 0xf8;
  t601 = (*(uint64_t*)((uint64_t*)(_cse274)));
  _cse275 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t593 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse275)));
  (*(uint64_t*)((uint64_t*)((t593 + 0x78)))) = t601;
  t602 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse269))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse268))) = t602;
  t603 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse271))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse270))) = t603;
  t604 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse273))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse272))) = t604;
  (*(uint64_t*)((uint64_t*)(_cse275))) = t593;
  (*(uint64_t*)((uint64_t*)(_cse274))) = 0x6200c130;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t605 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b344 @0x10001570
  t606 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse276 = __entry_x25 + 0xc0;
  t607 = (*(uint64_t*)((uint64_t*)(_cse276)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t606 | t607;
  (*(uint64_t*)((uint64_t*)(_cse276))) = 0x0;
  // b348 @0x100015b0
  if ((t606 | t607) == 0x0) {
    // b353 @0x10001600
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62086140;
    // b356 @0x10001630
    _cse277 = __entry_x25 + 0xf0;
    t613 = (*(uint64_t*)((uint64_t*)(_cse277)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse278 = t606 | t607;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse278;
    _cse279 = __entry_x25 + 0xd8;
    t614 = (*(uint64_t*)((uint64_t*)(_cse279)));
    _cse280 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse280)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t614;
    _cse281 = __entry_x25 + 0xe8;
    t615 = (*(uint64_t*)((uint64_t*)(_cse281)));
    _cse282 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse282)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t615;
    _cse283 = __entry_x25 + 0xf8;
    t616 = (*(uint64_t*)((uint64_t*)(_cse283)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t616;
    t617 = (*(uint64_t*)((uint64_t*)((t613 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t613)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t617;
    t618 = (*(uint64_t*)((uint64_t*)((t613 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t613 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t618;
    t619 = (*(uint64_t*)((uint64_t*)((t613 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t613 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t619;
    t620 = (*(uint64_t*)((uint64_t*)((t613 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t613 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t620;
    t621 = (*(uint64_t*)((uint64_t*)((t613 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t613 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t621;
    t622 = (*(uint64_t*)((uint64_t*)((t613 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse280))) = (*(uint64_t*)((uint64_t*)((t613 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse279))) = t622;
    t623 = (*(uint64_t*)((uint64_t*)((t613 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse282))) = (*(uint64_t*)((uint64_t*)((t613 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse281))) = t623;
    t624 = (*(uint64_t*)((uint64_t*)((t613 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse277))) = (*(uint64_t*)((uint64_t*)((t613 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse283))) = t624;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t613;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t625 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x40, 0x292, 0x19, _cse278, t607);
    _cse284 = t616 + 0x10;
    t626 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse284)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse284;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4552)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b352 @0x100015f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085d60;
  // b355 @0x10001620
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t612 = sub_16e2dc(__entry_x26, __entry_x27, 0x366dd, /*undef*/0x0, 0x292, 0x19, t606 | t607, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t612;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085d80;
  // b359 @0x10001660
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t627 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62085d80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008c90;
L_0x10000320:
  // b51 @0x10000320
  _cse285 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse285)));
  (*(uint64_t*)((uint64_t*)(_cse285))) = t61 - 0xb0;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
  _cse286 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse286)));
  _cse287 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse287)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse288 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse288)));
  _cse289 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse289)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse290 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse290)));
  _cse291 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse291)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse292 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse292)));
  _cse293 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse293)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse287))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse286))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse289))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse288))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse291))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse290))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse293))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse292))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ca0;
  // b66 @0x10000410
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x42d14, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008cc0;
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008cc0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t85 == 0x0) {
    // b97 @0x10000600
    _cse294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse294)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse294;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %760 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%758)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b98 @0x10000610
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %768 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%766)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100013b0:
  // b316 @0x100013b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t35 = 0x0; /* t35: never set up on this edge */
  t36 = 0x0;
  t37 = 0x3f;
  t38 = 0x0; /* t38: never set up on this edge */
  t39 = 0x1a;
  t40 = 0x0; /* t40: never set up on this edge */
  t41 = 0x181aa8;
L_0x10001410:
  // b322 @0x10001410
  _cse295 = __entry_x25 + 0xf0;
  t570 = (*(uint64_t*)((uint64_t*)(_cse295)));
  _cse296 = __entry_x25 + 0xc8;
  t571 = (*(uint64_t*)((uint64_t*)(_cse296)));
  _cse297 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse297)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t571;
  _cse298 = __entry_x25 + 0xd8;
  t572 = (*(uint64_t*)((uint64_t*)(_cse298)));
  _cse299 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse299)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t572;
  _cse300 = __entry_x25 + 0xe8;
  t573 = (*(uint64_t*)((uint64_t*)(_cse300)));
  _cse301 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse301)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t573;
  _cse302 = __entry_x25 + 0xf8;
  t574 = (*(uint64_t*)((uint64_t*)(_cse302)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t574;
  t575 = (*(uint64_t*)((uint64_t*)((t570 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t570)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t575;
  t576 = (*(uint64_t*)((uint64_t*)((t570 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t570 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t576;
  t577 = (*(uint64_t*)((uint64_t*)((t570 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t570 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t577;
  t578 = (*(uint64_t*)((uint64_t*)((t570 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t570 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t578;
  t579 = (*(uint64_t*)((uint64_t*)((t570 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse297))) = (*(uint64_t*)((uint64_t*)((t570 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse296))) = t579;
  t580 = (*(uint64_t*)((uint64_t*)((t570 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse299))) = (*(uint64_t*)((uint64_t*)((t570 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse298))) = t580;
  t581 = (*(uint64_t*)((uint64_t*)((t570 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse301))) = (*(uint64_t*)((uint64_t*)((t570 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse300))) = t581;
  t582 = (*(uint64_t*)((uint64_t*)((t570 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse295))) = (*(uint64_t*)((uint64_t*)((t570 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse302))) = t582;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t570;
  t583 = sub_16e25c(__entry_x27, t35, t36, t37, t38, t39, t40, t41);
  _cse303 = t574 + 0x10;
  t584 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse303)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse303;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4147 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4145)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100018d0:
    // b398 @0x100018d0
    t628 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse304 = (uint64_t)((uint32_t)(((t569 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t628 + t568)))) = (_cse304 << 0x20) | _cse304;
    // b399 @0x100018e0
    _cse307 = (uint64_t)((uint32_t)(((t569 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse306 = _cse307 << 0x20;
    _cse305 = _cse306 | _cse307;
    (*(uint64_t*)((uint64_t*)((t628 + 0x8)))) = _cse305;
    (*(uint64_t*)((uint64_t*)((t628 + 0x10)))) = _cse305;
    (*(uint64_t*)((uint64_t*)((t628 + 0x18)))) = _cse305;
    // b400 @0x100018f0
    _cse308 = __entry_x25 + 0xd0;
    t629 = (*(uint64_t*)((uint64_t*)(_cse308)));
    (*(uint64_t*)((uint64_t*)(_cse308))) = t629 - 0x20;
    // b401 @0x10001900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t628 + 0x20;
    // b402 @0x10001910
    if ((t629 - 0x20) <= 0x1f) {
      // b403 @0x10001920
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t35 = 0x18;
      t36 = 0x1b;
      t37 = t628;
      t38 = 0x20;
      t39 = 0x1f;
      t40 = 0x1b;
      t41 = 0x296;
      goto L_0x10001410;
    } else {
      // b404 @0x10001930
      continue;
    }
  }
L_0x10000b90:
  // b186 @0x10000b90
  if (t175 != 0x85) {
    // b202 @0x10000c90
    // b219 @0x10000da0
    if (t175 != 0x7d) {
      // b239 @0x10000ee0
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55;
      if (t175 == 0x7c) {
        // b271 @0x100010e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620288b0;
        // b289 @0x10001200
        t509 = sub_16e2dc(__entry_x26, __entry_x27, 0x31960, 0x8, 0x1a, 0x18, t55, t55);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t509;
        // b298 @0x10001290
        t5 = t7 = t8 = 0x0; /* t5, t7, t8: never set up on this edge */
        t9 = 0xe;
        t11 = 0x0; /* t11: never set up on this edge */
      } else {
        // b272 @0x100010f0
        t5 = 0x221;
        t7 = 0xd5;
        t8 = 0x1a;
        t9 = 0x18;
        t11 = t55;
      }
    } else {
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620295b0;
      // b256 @0x10000ff0
      t465 = sub_16e2dc(__entry_x26, __entry_x27, 0x33092, 0xd5, 0x7d, 0x17a1f4, 0xd0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t465;
      t5 = t7 = t8 = 0x0; /* t5, t7, t8: never set up on this edge */
      t9 = 0x221;
      t11 = 0x0; /* t11: never set up on this edge */
    }
  } else {
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62029580;
    // b220 @0x10000db0
    t429 = sub_16e2dc(__entry_x26, __entry_x27, 0x36eb5, 0xd4, 0x85, 0x17a1f4, 0xd0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t429;
    // b241 @0x10000f00
    t5 = t7 = t8 = 0x0; /* t5, t7, t8: never set up on this edge */
    t9 = 0xe;
    t11 = 0x0; /* t11: never set up on this edge */
  }
  // b257 @0x10001000
  t466 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t466 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b273 @0x10001100
  t484 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t466 | t484;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620295f0;
  t6 = 0x0;
  t10 = t484;
L_0x10000930:
  // b148 @0x10000930
  t203 = sub_16e220(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620295f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001670;
  // b163 @0x10000a20
  _cse309 = __entry_x25 + 0x70;
  t236 = (*(uint64_t*)((uint64_t*)(_cse309)));
  (*(uint64_t*)((uint64_t*)(_cse309))) = t236 - 0xb0;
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
  _cse310 = __entry_x25 + 0xc8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse310)));
  _cse311 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse311)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x48)))) = t241;
  _cse312 = __entry_x25 + 0xd8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse312)));
  _cse313 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse313)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x58)))) = t242;
  _cse314 = __entry_x25 + 0xe8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse314)));
  _cse315 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse315)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x68)))) = t243;
  _cse316 = __entry_x25 + 0xf8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse316)));
  _cse317 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse317)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x78)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse311))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse310))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse313))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse312))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse315))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse314))) = t247;
  (*(uint64_t*)((uint64_t*)(_cse317))) = t236;
  (*(uint64_t*)((uint64_t*)(_cse316))) = 0x620295f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t248 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b178 @0x10000b10
  t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t312 == 0x0) {
    goto L_0x10000c20;
  }
  // b194 @0x10000c10
  // b211 @0x10000d20
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x10000e60;
  }
  // b230 @0x10000e50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620016c0;
  // b249 @0x10000f80
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t461 = sub_16e2dc(__entry_x26, __entry_x27, 0x31960, /*undef*/0x0, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t461;
  t462 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t463 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t462 | t463;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620016f0;
  // b264 @0x10001070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620016f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t470 = sub_161474(__entry_x28, __entry_x27, 0x16, t462 | t463, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t470 == 0x0) {
    // b283 @0x100011a0
    _cse318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t490 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse318)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse318;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3486)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b284 @0x100011b0
  t491 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t470)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t470;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3496 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3494)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e60:
  // b231 @0x10000e60
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620018b0;
  t19 = 0x21;
  t20 = 0x1a;
  t21 = 0x292;
  goto L_0x10000d30;
L_0x10000c20:
  // b195 @0x10000c20
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620018b0;
  t19 = 0x23;
  t20 = 0x19;
  t21 = 0x181aa8;
L_0x10000d30:
  // b212 @0x10000d30
  _cse319 = __entry_x25 + 0xf0;
  t370 = (*(uint64_t*)((uint64_t*)(_cse319)));
  _cse320 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse320)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t312;
  _cse321 = __entry_x25 + 0xd8;
  t371 = (*(uint64_t*)((uint64_t*)(_cse321)));
  _cse322 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse322)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t371;
  _cse323 = __entry_x25 + 0xe8;
  t372 = (*(uint64_t*)((uint64_t*)(_cse323)));
  _cse324 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse324)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t372;
  _cse325 = __entry_x25 + 0xf8;
  t373 = (*(uint64_t*)((uint64_t*)(_cse325)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t373;
  t374 = (*(uint64_t*)((uint64_t*)((t370 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t370)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t374;
  t375 = (*(uint64_t*)((uint64_t*)((t370 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t370 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t375;
  t376 = (*(uint64_t*)((uint64_t*)((t370 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t370 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t376;
  t377 = (*(uint64_t*)((uint64_t*)((t370 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t370 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t377;
  t378 = (*(uint64_t*)((uint64_t*)((t370 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse320))) = (*(uint64_t*)((uint64_t*)((t370 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t378;
  t379 = (*(uint64_t*)((uint64_t*)((t370 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse322))) = (*(uint64_t*)((uint64_t*)((t370 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse321))) = t379;
  t380 = (*(uint64_t*)((uint64_t*)((t370 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse324))) = (*(uint64_t*)((uint64_t*)((t370 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse323))) = t380;
  t381 = (*(uint64_t*)((uint64_t*)((t370 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse319))) = (*(uint64_t*)((uint64_t*)((t370 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse325))) = t381;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t370;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t382 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t19, /*undef*/0x0, t20, /*undef*/0x0, t21);
  _cse326 = t373 + 0x10;
  t383 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse326)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse326;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2666 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2664)), const:i64(0x3)), const:i64(0x63000000))");
}
