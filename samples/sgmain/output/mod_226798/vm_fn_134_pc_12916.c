#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t37, t38, t39, t40, t41, t42, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t60, t62, t63;
  uint64_t t64, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t85, t87, t88, t89, t91;
  uint64_t t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, t123, t125, t126, t127, t129, t131;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t166, t168, t169, t170;
  uint64_t t171, t172, t173, t175, t177, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197;
  uint64_t t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t210;
  uint64_t t212, t213, t214, t216, t218, t219, t220, t221, t222, t223, t224, t225;
  uint64_t t226, t227, t228, t229, t230, t231, t233, t234, t235, t237, t239, t240;
  uint64_t t241, t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252;
  uint64_t t253, t254, t255, t256, t257, t259, t260, t261, t262, t263, t264, t265;
  uint64_t t266, t267, t268, t269, t270, t271, t272, t274, t276, t277, t279, t281;
  uint64_t t282, t283, t285, t286, t287, t288, t289, t290, t291, t292, t293, t294;
  uint64_t t295, t296, t297, t298, t299, t300, t301, t302, t304, t306, t307, t308;
  uint64_t t310, t311, t312, t313, t314, t315, t316, t317, t318, t319, t320, t321;
  uint64_t t322, t323, t324, t325, t326, t327, t328, t329, t330, t331, t332, t333;
  uint64_t t334, t335, t336, t337, t338, t339, t340, t342, t344, t345, t346, t348;
  uint64_t t350, t352, t353, t354, t355, t356, t357, t358, t359, t360, t361, t362;
  uint64_t t363, t364, t365, t366, t367, t368, t369, t370, t371, t372, t373, t374;
  uint64_t t375, t376, t377, t378, t379, t380, t381, t382, t383, t385, t387, t388;
  uint64_t t389, t391, t392, t393, t395, t397, t398, t399, t400, t401, t402, t403;
  uint64_t t404, t405, t406, t407, t408, t409, t410, t411, t412, t413, t414, t415;
  uint64_t t416, t417, t418, t419, t420, t421, t422, t423, t424, t425, t426, t428;
  uint64_t t430, t431, t432, t434, t435, t436, t438, t440, t441, t442, t443, t444;
  uint64_t t445, t446, t447, t448, t449, t450, t451, t452, t453, t454, t455, t456;
  uint64_t t457, t458, t459, t460, t461, t462, t463, t464, t465, t466, t467, t468;
  uint64_t t469, t471, t473, t474, t475, t477, t478, t479, t481, t483, t484, t485;
  uint64_t t486, t487, t488, t489, t490, t491, t492, t493, t494, t495, t496, t497;
  uint64_t t498, t499, t500, t501, t502, t503, t504, t505, t506, t507, t508, t509;
  uint64_t t510, t511, t512, t514, t516, t517, t518, t520, t521, t522, t524, t526;
  uint64_t t527, t528, t529, t530, t531, t532, t533, t534, t535, t536, t537, t538;
  uint64_t t539, t540, t541, t542, t543, t544, t545, t546, t547, t548, t549, t550;
  uint64_t t551, t552, t553, t554, t555, t557, t559, t560, t561, t563, t564, t565;
  uint64_t t567, t569, t570, t571, t572, t573, t574, t575, t576, t577, t578, t579;
  uint64_t t580, t581, t582, t583, t584, t585, t586, t587, t588, t589, t590, t591;
  uint64_t t592, t593, t594, t595, t596, t597, t598, t600, t602, t603, t604, t605;
  uint64_t t606, t607, t609, t611, t612, t613, t614, t615, t616, t617, t618, t619;
  uint64_t t620, t621, t622, t623, t624, t625, t626, t627, t628, t629, t630, t631;
  uint64_t t632, t633, t634, t635, t636, t637, t638, t639, t640, t642, t644, t645;
  uint64_t t647, t649, t650, t651, t652, t653, t654, t655, t656, t657, t658, t659;
  uint64_t t660, t661, t662, t663, t664, t665, t667, t669, t670, t671, t672, t673;
  uint64_t t674, t675, t676, t677, t678, t679, t680, t681, t682, t683, t685, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse64, _cse63, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse81, _cse80, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse98, _cse97, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108;
  uint64_t _cse109, _cse110, _cse111, _cse112, _cse113, _cse115, _cse114, _cse116, _cse117, _cse118, _cse119, _cse120;
  uint64_t _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse132, _cse131;
  uint64_t _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144;
  uint64_t _cse145, _cse146, _cse147, _cse149, _cse148, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156;
  uint64_t _cse157, _cse158, _cse159, _cse160, _cse161, _cse162, _cse163, _cse164, _cse166, _cse165, _cse167, _cse168;
  uint64_t _cse169, _cse170, _cse171, _cse172, _cse173, _cse174, _cse175, _cse176, _cse177, _cse178, _cse179, _cse180;
  uint64_t _cse181, _cse183, _cse182, _cse184, _cse185, _cse186, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192;
  uint64_t _cse193, _cse194, _cse195, _cse196, _cse197, _cse198, _cse200, _cse199, _cse201, _cse202, _cse203, _cse204;
  uint64_t _cse205, _cse206, _cse207, _cse208, _cse209, _cse210, _cse211, _cse212, _cse213, _cse214, _cse215, _cse217;
  uint64_t _cse216, _cse218, _cse219, _cse220, _cse221, _cse222, _cse223, _cse224, _cse225, _cse226, _cse227, _cse228;
  uint64_t _cse229, _cse230, _cse231, _cse232, _cse234, _cse233, _cse235, _cse236, _cse237, _cse238, _cse239, _cse240;
  uint64_t _cse241, _cse242, _cse243, _cse244, _cse245, _cse246, _cse247, _cse248, _cse249, _cse251, _cse250, _cse252;
  uint64_t _cse253, _cse254, _cse255, _cse256, _cse257, _cse258, _cse259, _cse260, _cse261, _cse262, _cse263, _cse264;
  uint64_t _cse265, _cse266, _cse268, _cse267, _cse269, _cse270, _cse271, _cse272;
  uint8_t t36, t43, t59, t61, t65, t84, t86, t90, t122, t124, t128, t130;
  uint8_t t132, t165, t167, t176, t178, t209, t211, t215, t217, t232, t236, t238;
  uint8_t t258, t273, t275, t278, t280, t284, t303, t305, t309, t341, t343, t347;
  uint8_t t349, t351, t384, t386, t390, t394, t396, t427, t429, t433, t437, t439;
  uint8_t t470, t472, t476, t480, t482, t513, t515, t519, t523, t525, t556, t558;
  uint8_t t562, t566, t568, t599, t601, t608, t610, t641, t643, t646, t648, t666;
  uint8_t t668, t684, t686;
  uint32_t t174;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d10;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x5c;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse12 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse14 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse16 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, t5);
  _cse17 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%171)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032770;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x17632, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint8_t*)((uint8_t*)((t19 + t35))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620327b0;
  // b7 @0x10000060
  t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x17652, 0x17a1f4, (uint64_t)(t36), 0x1e7, t19, t35);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b8 @0x10000070
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x1) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620328c0;
    // b12 @0x100000b0
    t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x17632, 0xf, 0x1, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    // b14 @0x100000d0
    t43 = (*(uint8_t*)((uint8_t*)((t41 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
    // b16 @0x100000f0
    if (t43 != 0x1) {
      goto L_0x10000110;
    }
    goto L_0x10000120;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620327f0;
  // b11 @0x100000a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x1673b, /*undef*/0x0, 0x1, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032820;
  // b13 @0x100000c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t39 | t40, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032820;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b15 @0x100000e0
  _cse18 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t44 - 0x80;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse19 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse21 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse23 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse25 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62032820;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b17 @0x10000100
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t61 = (*(uint8_t*)((uint8_t*)((t60 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
  // b20 @0x10000130
  if (t59 != 0x0) {
    // b23 @0x10000160
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t61) & 0xff;
    // b32 @0x100001f0
    if ((uint32_t)(t59) != (uint32_t)(((uint64_t)(t61) & 0xff))) {
      // b38 @0x10000250
      goto L_0x100001b0;
    }
    // b37 @0x10000240
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60 + 0x1;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57 + 0x1;
    goto L_0x10000360;
  }
  // b24 @0x10000170
L_0x100001b0:
  // b28 @0x100001b0
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b33 @0x10000200
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b39 @0x10000260
  _cse27 = __entry_x25 + 0xf0;
  t91 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse30 = t67 & 0xff;
  _cse29 = t81 - _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse31 = __entry_x25 + 0xe8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t93;
  _cse33 = __entry_x25 + 0xf8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
  t103 = sub_16e25c(__entry_x27, t67, _cse30, _cse29, 0xff, 0x18, 0x18, 0x187594);
  _cse34 = t94 + 0x10;
  t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b22 @0x10000150
  t65 = (*(uint8_t*)((uint8_t*)((t41 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t65;
  // b26 @0x10000190
  if (t65 == 0x1) {
    // b31 @0x100001e0
    // b36 @0x10000230
    t90 = (*(uint8_t*)((uint8_t*)((t41 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90;
    // b42 @0x10000290
    if (t90 != 0x1) {
      goto L_0x100002e0;
    }
    goto L_0x100002f0;
  }
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620329c0;
  // b35 @0x10000220
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x1624b, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88 | t89;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620329f0;
  // b41 @0x10000280
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t105 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t88 | t89, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620329f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b46 @0x100002d0
  _cse35 = __entry_x25 + 0x70;
  t106 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t106 - 0x80;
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
  _cse36 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x48)))) = t111;
  _cse38 = __entry_x25 + 0xd8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x58)))) = t112;
  _cse40 = __entry_x25 + 0xe8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x68)))) = t113;
  _cse42 = __entry_x25 + 0xf8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x78)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t117;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t106;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x620329f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b52 @0x10000330
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t122 = (*(uint8_t*)((uint8_t*)((t120 + t121))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t124 = (*(uint8_t*)((uint8_t*)((t123 + t121))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124;
  // b58 @0x10000390
  if (t122 != 0x0) {
    // b65 @0x10000400
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t124) & 0xff;
    // b80 @0x100004f0
    if ((uint32_t)(t122) != (uint32_t)(((uint64_t)(t124) & 0xff))) {
      // b88 @0x10000570
      goto L_0x10000490;
    }
    // b87 @0x10000560
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x1;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t120 + 0x1;
    goto L_0x10000700;
  }
  // b66 @0x10000410
L_0x10000490:
  // b74 @0x10000490
  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b81 @0x10000500
  t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b89 @0x10000580
  _cse44 = __entry_x25 + 0xf0;
  t179 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse47 = t162 & 0xff;
  _cse46 = t172 - _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t172;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t162;
  _cse48 = __entry_x25 + 0xe8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t181;
  _cse50 = __entry_x25 + 0xf8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t179 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t179)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t179 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t179 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t179 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t179 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t179 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t179 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t179 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t179 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t179 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t179 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t179;
  t191 = sub_16e25c(__entry_x27, t162, _cse47, _cse46, 0xff, 0x18, 0x18, 0x187594);
  _cse51 = t182 + 0x10;
  t192 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1277)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  // b54 @0x10000350
  t128 = (*(uint8_t*)((uint8_t*)((t41 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128;
  // b60 @0x100003b0
  if (t128 == 0x1) {
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032ba0;
    // b77 @0x100004c0
    t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x1762c, 0xa, 0x1, 0x17a1f4);
    // b84 @0x10000530
    t174 = (*(uint32_t*)((uint32_t*)((t171 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t174;
    // b93 @0x100005c0
    if (t174 != 0x0) {
      goto L_0x10000630;
    }
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d10;
    t0 = 0x249;
    t1 = 0x17e224;
    t2 = 0x14;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x0; /* t5: never set up on this edge */
    goto L_0x10000040;
  }
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032b20;
  // b76 @0x100004b0
  t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x16859, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169 | t170;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032b50;
  // b83 @0x10000520
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t173 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t169 | t170, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032b50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b92 @0x100005b0
  _cse52 = __entry_x25 + 0x70;
  t193 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t193 - 0x80;
  t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t193))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x18)))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x28)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t193 + 0x38)))) = t197;
  _cse53 = __entry_x25 + 0xc8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t193 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t193 + 0x48)))) = t198;
  _cse55 = __entry_x25 + 0xd8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t193 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t193 + 0x58)))) = t199;
  _cse57 = __entry_x25 + 0xe8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t193 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t193 + 0x68)))) = t200;
  _cse59 = __entry_x25 + 0xf8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t193 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t193 + 0x78)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t204;
  (*(uint64_t*)((uint64_t*)(_cse60))) = t193;
  (*(uint64_t*)((uint64_t*)(_cse59))) = 0x62032b50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t205 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b99 @0x10000620
  t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t209 = (*(uint8_t*)((uint8_t*)((t207 + t208))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t211 = (*(uint8_t*)((uint8_t*)((t210 + t208))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t211;
  // b108 @0x100006b0
  if (t209 != 0x0) {
    // b117 @0x10000740
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t211) & 0xff;
    // b130 @0x10000810
    if ((uint32_t)(t209) != (uint32_t)(((uint64_t)(t211) & 0xff))) {
      // b138 @0x10000890
      goto L_0x100007b0;
    }
    // b137 @0x10000880
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x1;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t207 + 0x1;
    goto L_0x100009c0;
  }
  // b118 @0x10000750
L_0x100007b0:
  // b124 @0x100007b0
  t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b131 @0x10000820
  t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b139 @0x100008a0
  _cse61 = __entry_x25 + 0xf0;
  t239 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t240 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse64 = t233 & 0xff;
  _cse63 = t234 - _cse64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t234;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t233;
  _cse65 = __entry_x25 + 0xe8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t241;
  _cse67 = __entry_x25 + 0xf8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((t239 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t239)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t239 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t239 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t239 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t239 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t239 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t239 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t239 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t239 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t239 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t239;
  t251 = sub_16e25c(__entry_x27, t233, _cse64, _cse63, 0xff, 0x18, 0x18, 0x187594);
  _cse68 = t242 + 0x10;
  t252 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1785 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1783)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000630:
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032bf0;
  // b109 @0x100006c0
  t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x17654, 0x1b, 0x0, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t213;
  // b119 @0x10000760
  t232 = (*(uint8_t*)((uint8_t*)((t213 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t232;
  // b125 @0x100007c0
  if (t232 == 0x1) {
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d20;
    // b141 @0x100008c0
    t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x17654, 0x10, 0x1, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t256;
    // b148 @0x10000930
    t258 = (*(uint8_t*)((uint8_t*)((t256 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t258;
    // b154 @0x10000990
    if (t258 != 0x1) {
      goto L_0x100009e0;
    }
    goto L_0x100009f0;
  }
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032c40;
  // b140 @0x100008b0
  t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b6d, (uint64_t)(t232), 0x1, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t254 | t255;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032c70;
  // b147 @0x10000920
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t257 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t254 | t255, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032c70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b153 @0x10000980
  _cse69 = __entry_x25 + 0x70;
  t259 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t259 - 0x80;
  t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t259))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x8)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x18)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x28)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x38)))) = t263;
  _cse70 = __entry_x25 + 0xc8;
  t264 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x48)))) = t264;
  _cse72 = __entry_x25 + 0xd8;
  t265 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x58)))) = t265;
  _cse74 = __entry_x25 + 0xe8;
  t266 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x68)))) = t266;
  _cse76 = __entry_x25 + 0xf8;
  t267 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x78)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t270;
  (*(uint64_t*)((uint64_t*)(_cse77))) = t259;
  (*(uint64_t*)((uint64_t*)(_cse76))) = 0x62032c70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t271 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b158 @0x100009d0
  t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t277 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t278 = (*(uint8_t*)((uint8_t*)((t276 + t277))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t280 = (*(uint8_t*)((uint8_t*)((t279 + t277))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t280;
  // b165 @0x10000a40
  if (t278 != 0x0) {
    // b171 @0x10000aa0
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t280) & 0xff;
    // b185 @0x10000b80
    if ((uint32_t)(t278) != (uint32_t)(((uint64_t)(t280) & 0xff))) {
      // b192 @0x10000bf0
      goto L_0x10000b10;
    }
    // b191 @0x10000be0
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t279 + 0x1;
    // b206 @0x10000cd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t276 + 0x1;
    goto L_0x10000d30;
  }
  // b172 @0x10000ab0
L_0x10000b10:
  // b178 @0x10000b10
  t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b186 @0x10000b90
  t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b193 @0x10000c00
  _cse78 = __entry_x25 + 0xf0;
  t310 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t311 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse81 = t286 & 0xff;
  _cse80 = t300 - _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t311;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t300;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t286;
  _cse82 = __entry_x25 + 0xe8;
  t312 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t312;
  _cse84 = __entry_x25 + 0xf8;
  t313 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t310 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t310)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((t310 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t310 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t310 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t310 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t310 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t310 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t310 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t310 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t310 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t321;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t310;
  t322 = sub_16e25c(__entry_x27, t286, _cse81, _cse80, 0xff, 0x18, 0x18, 0x187594);
  _cse85 = t313 + 0x10;
  t323 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009f0:
  // b160 @0x100009f0
  // b167 @0x10000a60
  t284 = (*(uint8_t*)((uint8_t*)((t256 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t284;
  // b174 @0x10000ad0
  if (t284 == 0x1) {
    // b181 @0x10000b40
    // b189 @0x10000bc0
    t309 = (*(uint8_t*)((uint8_t*)((t256 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t309;
    // b196 @0x10000c30
    if (t309 != 0x1) {
      goto L_0x10000c90;
    }
    goto L_0x10000ca0;
  }
  // b180 @0x10000b30
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032e20;
  // b188 @0x10000bb0
  t306 = sub_16e2dc(__entry_x26, __entry_x27, 0x16be3, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t306;
  t307 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t307 | t308;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032e50;
  // b195 @0x10000c20
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t324 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t307 | t308, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032e50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b201 @0x10000c80
  _cse86 = __entry_x25 + 0x70;
  t325 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t325 - 0x80;
  t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t325))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x8)))) = t326;
  t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x18)))) = t327;
  t328 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x28)))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t325 + 0x38)))) = t329;
  _cse87 = __entry_x25 + 0xc8;
  t330 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t325 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t325 + 0x48)))) = t330;
  _cse89 = __entry_x25 + 0xd8;
  t331 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t325 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t325 + 0x58)))) = t331;
  _cse91 = __entry_x25 + 0xe8;
  t332 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t325 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t325 + 0x68)))) = t332;
  _cse93 = __entry_x25 + 0xf8;
  t333 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t325 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t325 + 0x78)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t336;
  (*(uint64_t*)((uint64_t*)(_cse94))) = t325;
  (*(uint64_t*)((uint64_t*)(_cse93))) = 0x62032e50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t337 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b209 @0x10000d00
  t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t340 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t341 = (*(uint8_t*)((uint8_t*)((t339 + t340))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t341;
  t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t343 = (*(uint8_t*)((uint8_t*)((t342 + t340))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t343;
  // b215 @0x10000d60
  if (t341 != 0x0) {
    // b222 @0x10000dd0
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t343) & 0xff;
    // b237 @0x10000ec0
    if ((uint32_t)(t341) != (uint32_t)(((uint64_t)(t343) & 0xff))) {
      // b245 @0x10000f40
      goto L_0x10000e60;
    }
    // b244 @0x10000f30
    // b254 @0x10000fd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t342 + 0x1;
    // b263 @0x10001060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t339 + 0x1;
    goto L_0x100010f0;
  }
  // b223 @0x10000de0
L_0x10000e60:
  // b231 @0x10000e60
  t381 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b238 @0x10000ed0
  t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b246 @0x10000f50
  _cse95 = __entry_x25 + 0xf0;
  t397 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc8;
  t398 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse98 = t381 & 0xff;
  _cse97 = t391 - _cse98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t398;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t391;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t381;
  _cse99 = __entry_x25 + 0xe8;
  t399 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t399;
  _cse101 = __entry_x25 + 0xf8;
  t400 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t400;
  t401 = (*(uint64_t*)((uint64_t*)((t397 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t397)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t401;
  t402 = (*(uint64_t*)((uint64_t*)((t397 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t402;
  t403 = (*(uint64_t*)((uint64_t*)((t397 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t403;
  t404 = (*(uint64_t*)((uint64_t*)((t397 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t404;
  t405 = (*(uint64_t*)((uint64_t*)((t397 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t405;
  t406 = (*(uint64_t*)((uint64_t*)((t397 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t397 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t406;
  t407 = (*(uint64_t*)((uint64_t*)((t397 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t397 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t407;
  t408 = (*(uint64_t*)((uint64_t*)((t397 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t397 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t408;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t397;
  t409 = sub_16e25c(__entry_x27, t381, _cse98, _cse97, 0xff, 0x18, 0x18, 0x187594);
  _cse102 = t400 + 0x10;
  t410 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2986 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2984)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ca0:
  // b203 @0x10000ca0
  // b211 @0x10000d20
  t347 = (*(uint8_t*)((uint8_t*)((t256 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t347;
  // b217 @0x10000d80
  if (t347 == 0x1) {
    // b226 @0x10000e10
    // b234 @0x10000e90
    t390 = (*(uint8_t*)((uint8_t*)((t256 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t390;
    // b241 @0x10000f00
    if (t390 != 0x1) {
      goto L_0x10000f90;
    }
    goto L_0x10000fa0;
  }
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032f80;
  // b233 @0x10000e80
  t387 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b9b, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t387;
  t388 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t388 | t389;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032fb0;
  // b240 @0x10000ef0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t392 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t388 | t389, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032fb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b249 @0x10000f80
  _cse103 = __entry_x25 + 0x70;
  t411 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t411 - 0x80;
  t412 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t411))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x8)))) = t412;
  t413 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x18)))) = t413;
  t414 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x28)))) = t414;
  t415 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t411 + 0x38)))) = t415;
  _cse104 = __entry_x25 + 0xc8;
  t416 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t411 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((t411 + 0x48)))) = t416;
  _cse106 = __entry_x25 + 0xd8;
  t417 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t411 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((t411 + 0x58)))) = t417;
  _cse108 = __entry_x25 + 0xe8;
  t418 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t411 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((t411 + 0x68)))) = t418;
  _cse110 = __entry_x25 + 0xf8;
  t419 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t411 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((t411 + 0x78)))) = t419;
  t420 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t420;
  t421 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t421;
  t422 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t422;
  (*(uint64_t*)((uint64_t*)(_cse111))) = t411;
  (*(uint64_t*)((uint64_t*)(_cse110))) = 0x62032fb0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t423 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b257 @0x10001000
  t425 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t426 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t427 = (*(uint8_t*)((uint8_t*)((t425 + t426))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t427;
  t428 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t429 = (*(uint8_t*)((uint8_t*)((t428 + t426))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t429;
  // b266 @0x10001090
  if (t427 != 0x0) {
    // b276 @0x10001130
    // b284 @0x100011b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t429) & 0xff;
    // b293 @0x10001240
    if ((uint32_t)(t427) != (uint32_t)(((uint64_t)(t429) & 0xff))) {
      // b302 @0x100012d0
      goto L_0x100011c0;
    }
    // b301 @0x100012c0
    // b313 @0x10001380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t428 + 0x1;
    // b322 @0x10001410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t425 + 0x1;
    goto L_0x10001490;
  }
  // b277 @0x10001140
L_0x100011c0:
  // b285 @0x100011c0
  t467 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b294 @0x10001250
  t477 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b303 @0x100012e0
  _cse112 = __entry_x25 + 0xf0;
  t483 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xc8;
  t484 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse115 = t467 & 0xff;
  _cse114 = t477 - _cse115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t484;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t477;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t467;
  _cse116 = __entry_x25 + 0xe8;
  t485 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t485;
  _cse118 = __entry_x25 + 0xf8;
  t486 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t486;
  t487 = (*(uint64_t*)((uint64_t*)((t483 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t483)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t487;
  t488 = (*(uint64_t*)((uint64_t*)((t483 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t483 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t488;
  t489 = (*(uint64_t*)((uint64_t*)((t483 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t483 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t489;
  t490 = (*(uint64_t*)((uint64_t*)((t483 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t483 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t490;
  t491 = (*(uint64_t*)((uint64_t*)((t483 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t483 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t491;
  t492 = (*(uint64_t*)((uint64_t*)((t483 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t483 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t492;
  t493 = (*(uint64_t*)((uint64_t*)((t483 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t483 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t493;
  t494 = (*(uint64_t*)((uint64_t*)((t483 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t483 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t494;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t483;
  t495 = sub_16e25c(__entry_x27, t467, _cse115, _cse114, 0xff, 0x18, 0x18, 0x187594);
  _cse119 = t486 + 0x10;
  t496 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3645)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fa0:
  // b251 @0x10000fa0
  // b259 @0x10001020
  t433 = (*(uint8_t*)((uint8_t*)((t256 + 0x6))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t433;
  // b268 @0x100010b0
  if (t433 == 0x1) {
    // b280 @0x10001170
    // b288 @0x100011f0
    t476 = (*(uint8_t*)((uint8_t*)((t256 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t476;
    // b297 @0x10001280
    if (t476 != 0x1) {
      goto L_0x10001320;
    }
    goto L_0x10001330;
  }
  // b279 @0x10001160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620330e0;
  // b287 @0x100011e0
  t473 = sub_16e2dc(__entry_x26, __entry_x27, 0x1639d, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t473;
  t474 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t475 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t474 | t475;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033110;
  // b296 @0x10001270
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t478 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t474 | t475, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033110;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b306 @0x10001310
  _cse120 = __entry_x25 + 0x70;
  t497 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t497 - 0x80;
  t498 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t497))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x8)))) = t498;
  t499 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x18)))) = t499;
  t500 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x28)))) = t500;
  t501 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t497 + 0x38)))) = t501;
  _cse121 = __entry_x25 + 0xc8;
  t502 = (*(uint64_t*)((uint64_t*)(_cse121)));
  _cse122 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t497 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((t497 + 0x48)))) = t502;
  _cse123 = __entry_x25 + 0xd8;
  t503 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse124 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t497 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((t497 + 0x58)))) = t503;
  _cse125 = __entry_x25 + 0xe8;
  t504 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t497 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((t497 + 0x68)))) = t504;
  _cse127 = __entry_x25 + 0xf8;
  t505 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t497 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((t497 + 0x78)))) = t505;
  t506 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t506;
  t507 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t507;
  t508 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t508;
  (*(uint64_t*)((uint64_t*)(_cse128))) = t497;
  (*(uint64_t*)((uint64_t*)(_cse127))) = 0x62033110;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t509 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b316 @0x100013b0
  t511 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t512 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t513 = (*(uint8_t*)((uint8_t*)((t511 + t512))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t513;
  t514 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t515 = (*(uint8_t*)((uint8_t*)((t514 + t512))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t515;
  // b325 @0x10001440
  if (t513 != 0x0) {
    // b334 @0x100014d0
    // b344 @0x10001570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t515) & 0xff;
    // b353 @0x10001600
    if ((uint32_t)(t513) != (uint32_t)(((uint64_t)(t515) & 0xff))) {
      // b362 @0x10001690
      goto L_0x10001580;
    }
    // b361 @0x10001680
    // b373 @0x10001740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t514 + 0x1;
    // b381 @0x100017c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t511 + 0x1;
    goto L_0x10001830;
  }
  // b335 @0x100014e0
L_0x10001580:
  // b345 @0x10001580
  t553 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b354 @0x10001610
  t563 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b363 @0x100016a0
  _cse129 = __entry_x25 + 0xf0;
  t569 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xc8;
  t570 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse132 = t553 & 0xff;
  _cse131 = t563 - _cse132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t570;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t563;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t553;
  _cse133 = __entry_x25 + 0xe8;
  t571 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t571;
  _cse135 = __entry_x25 + 0xf8;
  t572 = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t572;
  t573 = (*(uint64_t*)((uint64_t*)((t569 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t569)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t573;
  t574 = (*(uint64_t*)((uint64_t*)((t569 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t569 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t574;
  t575 = (*(uint64_t*)((uint64_t*)((t569 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t569 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t575;
  t576 = (*(uint64_t*)((uint64_t*)((t569 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t569 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t576;
  t577 = (*(uint64_t*)((uint64_t*)((t569 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t569 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t577;
  t578 = (*(uint64_t*)((uint64_t*)((t569 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t569 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t578;
  t579 = (*(uint64_t*)((uint64_t*)((t569 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t569 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t579;
  t580 = (*(uint64_t*)((uint64_t*)((t569 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t569 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t580;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t569;
  t581 = sub_16e25c(__entry_x27, t553, _cse132, _cse131, 0xff, 0x18, 0x18, 0x187594);
  _cse136 = t572 + 0x10;
  t582 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse136)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse136;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4317 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4315)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001330:
  // b308 @0x10001330
  // b318 @0x100013d0
  t519 = (*(uint8_t*)((uint8_t*)((t256 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t519;
  // b327 @0x10001460
  if (t519 == 0x1) {
    // b338 @0x10001510
    // b348 @0x100015b0
    t562 = (*(uint8_t*)((uint8_t*)((t256 + 0x9))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t562;
    // b357 @0x10001640
    if (t562 != 0x1) {
      goto L_0x100016e0;
    }
    // b368 @0x100016f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d10;
    t0 = 0x249;
    t1 = 0x17e224;
    t2 = 0xffffffffffffffa4;
    t3 = 0x1;
    t4 = 0x187594;
    t5 = 0x0; /* t5: never set up on this edge */
    goto L_0x10000040;
  }
  // b337 @0x10001500
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033240;
  // b347 @0x100015a0
  t559 = sub_16e2dc(__entry_x26, __entry_x27, 0x16756, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t559;
  t560 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t561 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t560 | t561;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033270;
  // b356 @0x10001630
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t564 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t560 | t561, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b366 @0x100016d0
  _cse137 = __entry_x25 + 0x70;
  t583 = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t583 - 0x80;
  t584 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t583))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x8)))) = t584;
  t585 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x18)))) = t585;
  t586 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x28)))) = t586;
  t587 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t583 + 0x38)))) = t587;
  _cse138 = __entry_x25 + 0xc8;
  t588 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t583 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((t583 + 0x48)))) = t588;
  _cse140 = __entry_x25 + 0xd8;
  t589 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t583 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((t583 + 0x58)))) = t589;
  _cse142 = __entry_x25 + 0xe8;
  t590 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t583 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((t583 + 0x68)))) = t590;
  _cse144 = __entry_x25 + 0xf8;
  t591 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t583 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((t583 + 0x78)))) = t591;
  t592 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t592;
  t593 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t593;
  t594 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t594;
  (*(uint64_t*)((uint64_t*)(_cse145))) = t583;
  (*(uint64_t*)((uint64_t*)(_cse144))) = 0x62033270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t595 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b376 @0x10001770
  t597 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t598 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t599 = (*(uint8_t*)((uint8_t*)((t597 + t598))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t599;
  t600 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t601 = (*(uint8_t*)((uint8_t*)((t600 + t598))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t601;
  // b384 @0x100017f0
  if (t599 != 0x0) {
    // b392 @0x10001870
    // b400 @0x100018f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t601) & 0xff;
    // b407 @0x10001960
    if ((uint32_t)(t599) != (uint32_t)(((uint64_t)(t601) & 0xff))) {
      // b414 @0x100019d0
      goto L_0x10001900;
    }
    // b413 @0x100019c0
    // b422 @0x10001a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t600 + 0x1;
    // b428 @0x10001ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t597 + 0x1;
    goto L_0x10001b00;
  }
  // b393 @0x10001880
L_0x10001900:
  // b401 @0x10001900
  t638 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b408 @0x10001970
  t644 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b415 @0x100019e0
  _cse146 = __entry_x25 + 0xf0;
  t649 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xc8;
  t650 = (*(uint64_t*)((uint64_t*)(_cse147)));
  _cse149 = t638 & 0xff;
  _cse148 = t644 - _cse149;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse148;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t650;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t644;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t638;
  _cse150 = __entry_x25 + 0xe8;
  t651 = (*(uint64_t*)((uint64_t*)(_cse150)));
  _cse151 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t651;
  _cse152 = __entry_x25 + 0xf8;
  t652 = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t652;
  t653 = (*(uint64_t*)((uint64_t*)((t649 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t649)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t653;
  t654 = (*(uint64_t*)((uint64_t*)((t649 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t649 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t654;
  t655 = (*(uint64_t*)((uint64_t*)((t649 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t649 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t655;
  t656 = (*(uint64_t*)((uint64_t*)((t649 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t649 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t656;
  t657 = (*(uint64_t*)((uint64_t*)((t649 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t649 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = t657;
  t658 = (*(uint64_t*)((uint64_t*)((t649 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t649 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t658;
  t659 = (*(uint64_t*)((uint64_t*)((t649 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = (*(uint64_t*)((uint64_t*)((t649 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t659;
  t660 = (*(uint64_t*)((uint64_t*)((t649 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((t649 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = t660;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t649;
  t661 = sub_16e25c(__entry_x27, t638, _cse149, _cse148, 0xff, 0x18, 0x18, 0x187594);
  _cse153 = t652 + 0x10;
  t662 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse153)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse153;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4938 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4936)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100016e0:
  // b367 @0x100016e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620332f0;
  // b377 @0x10001780
  t602 = sub_16e2dc(__entry_x26, __entry_x27, 0x16946, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t602;
  t603 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t604 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t603 | t604;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033320;
  // b385 @0x10001800
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t606 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t603 | t604, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b394 @0x10001890
  _cse154 = __entry_x25 + 0x70;
  t625 = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)(_cse154))) = t625 - 0x80;
  t626 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t625))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x8)))) = t626;
  t627 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x18)))) = t627;
  t628 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x28)))) = t628;
  t629 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t625 + 0x38)))) = t629;
  _cse155 = __entry_x25 + 0xc8;
  t630 = (*(uint64_t*)((uint64_t*)(_cse155)));
  _cse156 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t625 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse156)));
  (*(uint64_t*)((uint64_t*)((t625 + 0x48)))) = t630;
  _cse157 = __entry_x25 + 0xd8;
  t631 = (*(uint64_t*)((uint64_t*)(_cse157)));
  _cse158 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t625 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)((t625 + 0x58)))) = t631;
  _cse159 = __entry_x25 + 0xe8;
  t632 = (*(uint64_t*)((uint64_t*)(_cse159)));
  _cse160 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t625 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((t625 + 0x68)))) = t632;
  _cse161 = __entry_x25 + 0xf8;
  t633 = (*(uint64_t*)((uint64_t*)(_cse161)));
  _cse162 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t625 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse162)));
  (*(uint64_t*)((uint64_t*)((t625 + 0x78)))) = t633;
  t634 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse156))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = t634;
  t635 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = t635;
  t636 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = t636;
  (*(uint64_t*)((uint64_t*)(_cse162))) = t625;
  (*(uint64_t*)((uint64_t*)(_cse161))) = 0x62033320;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t637 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b402 @0x10001910
  t639 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t640 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t641 = (*(uint8_t*)((uint8_t*)((t639 + t640))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t641;
  t642 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t643 = (*(uint8_t*)((uint8_t*)((t642 + t640))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t643;
  // b409 @0x10001980
  if (t641 != 0x0) {
    // b416 @0x100019f0
    // b423 @0x10001a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t643) & 0xff;
    // b429 @0x10001ac0
    if ((uint32_t)(t641) != (uint32_t)(((uint64_t)(t643) & 0xff))) {
      // b435 @0x10001b20
      goto L_0x10001a70;
    }
    // b434 @0x10001b10
    // b441 @0x10001b80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t642 + 0x1;
    // b445 @0x10001bc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t639 + 0x1;
    goto L_0x10001bf0;
  }
  // b417 @0x10001a00
L_0x10001a70:
  // b424 @0x10001a70
  t663 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b430 @0x10001ad0
  t664 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b436 @0x10001b30
  _cse163 = __entry_x25 + 0xf0;
  t669 = (*(uint64_t*)((uint64_t*)(_cse163)));
  _cse164 = __entry_x25 + 0xc8;
  t670 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse166 = t663 & 0xff;
  _cse165 = t664 - _cse166;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse165;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t670;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t664;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t663;
  _cse167 = __entry_x25 + 0xe8;
  t671 = (*(uint64_t*)((uint64_t*)(_cse167)));
  _cse168 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t671;
  _cse169 = __entry_x25 + 0xf8;
  t672 = (*(uint64_t*)((uint64_t*)(_cse169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t672;
  t673 = (*(uint64_t*)((uint64_t*)((t669 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t669)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t673;
  t674 = (*(uint64_t*)((uint64_t*)((t669 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t669 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t674;
  t675 = (*(uint64_t*)((uint64_t*)((t669 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t669 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t675;
  t676 = (*(uint64_t*)((uint64_t*)((t669 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t669 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t676;
  t677 = (*(uint64_t*)((uint64_t*)((t669 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t669 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t677;
  t678 = (*(uint64_t*)((uint64_t*)((t669 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t669 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t678;
  t679 = (*(uint64_t*)((uint64_t*)((t669 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = (*(uint64_t*)((uint64_t*)((t669 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = t679;
  t680 = (*(uint64_t*)((uint64_t*)((t669 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t669 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse169))) = t680;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t669;
  t681 = sub_16e25c(__entry_x27, t663, _cse166, _cse165, 0xff, 0x18, 0x18, 0x187594);
  _cse170 = t672 + 0x10;
  t682 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse170)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse170;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %5128 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%5126)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001bf0:
    // b448 @0x10001bf0
    t683 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t684 = (*(uint8_t*)((uint8_t*)((t683 + t640))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t684;
    t685 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t686 = (*(uint8_t*)((uint8_t*)((t685 + t640))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t686;
    // b452 @0x10001c30
    if (t684 != 0x0) {
      // b454 @0x10001c50
      // b457 @0x10001c80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t685 + 0x1;
      // b460 @0x10001cb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t686) & 0xff;
      // b461 @0x10001cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t683 + 0x1;
      // b462 @0x10001cd0
      if ((uint32_t)(t684) != (uint32_t)(((uint64_t)(t686) & 0xff))) {
        // b463 @0x10001ce0
        goto L_0x10001a70;
      } else {
        // b464 @0x10001cf0
        continue;
      }
    } else {
      // b455 @0x10001c60
      goto L_0x10001a70;
    }
  }
  while (true) {
L_0x10001b00:
    // b433 @0x10001b00
    t665 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t666 = (*(uint8_t*)((uint8_t*)((t665 + t598))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t666;
    t667 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t668 = (*(uint8_t*)((uint8_t*)((t667 + t598))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t668;
    // b440 @0x10001b70
    if (t666 != 0x0) {
      // b443 @0x10001ba0
      // b447 @0x10001be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t667 + 0x1;
      // b451 @0x10001c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t668) & 0xff;
      // b453 @0x10001c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t665 + 0x1;
      // b456 @0x10001c70
      if ((uint32_t)(t666) != (uint32_t)(((uint64_t)(t668) & 0xff))) {
        // b458 @0x10001c90
        goto L_0x10001900;
      } else {
        // b459 @0x10001ca0
        continue;
      }
    } else {
      // b444 @0x10001bb0
      goto L_0x10001900;
    }
  }
L_0x10001320:
  // b307 @0x10001320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033190;
  // b317 @0x100013c0
  t516 = sub_16e2dc(__entry_x26, __entry_x27, 0x1633c, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t516;
  t517 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t518 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t517 | t518;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620331c0;
  // b326 @0x10001450
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t521 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t517 | t518, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620331c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b336 @0x100014f0
  _cse171 = __entry_x25 + 0x70;
  t540 = (*(uint64_t*)((uint64_t*)(_cse171)));
  (*(uint64_t*)((uint64_t*)(_cse171))) = t540 - 0x80;
  t541 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t540))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x8)))) = t541;
  t542 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x18)))) = t542;
  t543 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x28)))) = t543;
  t544 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t540 + 0x38)))) = t544;
  _cse172 = __entry_x25 + 0xc8;
  t545 = (*(uint64_t*)((uint64_t*)(_cse172)));
  _cse173 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t540 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse173)));
  (*(uint64_t*)((uint64_t*)((t540 + 0x48)))) = t545;
  _cse174 = __entry_x25 + 0xd8;
  t546 = (*(uint64_t*)((uint64_t*)(_cse174)));
  _cse175 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t540 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse175)));
  (*(uint64_t*)((uint64_t*)((t540 + 0x58)))) = t546;
  _cse176 = __entry_x25 + 0xe8;
  t547 = (*(uint64_t*)((uint64_t*)(_cse176)));
  _cse177 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t540 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse177)));
  (*(uint64_t*)((uint64_t*)((t540 + 0x68)))) = t547;
  _cse178 = __entry_x25 + 0xf8;
  t548 = (*(uint64_t*)((uint64_t*)(_cse178)));
  _cse179 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t540 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse179)));
  (*(uint64_t*)((uint64_t*)((t540 + 0x78)))) = t548;
  t549 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse173))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse172))) = t549;
  t550 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse175))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse174))) = t550;
  t551 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse176))) = t551;
  (*(uint64_t*)((uint64_t*)(_cse179))) = t540;
  (*(uint64_t*)((uint64_t*)(_cse178))) = 0x620331c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t552 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b346 @0x10001590
  t554 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t555 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t556 = (*(uint8_t*)((uint8_t*)((t554 + t555))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t556;
  t557 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t558 = (*(uint8_t*)((uint8_t*)((t557 + t555))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t558;
  // b355 @0x10001620
  if (t556 != 0x0) {
    // b364 @0x100016b0
    // b374 @0x10001750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t558) & 0xff;
    // b382 @0x100017d0
    if ((uint32_t)(t556) != (uint32_t)(((uint64_t)(t558) & 0xff))) {
      // b390 @0x10001850
      goto L_0x10001760;
    }
    // b389 @0x10001840
    // b399 @0x100018e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t557 + 0x1;
    // b406 @0x10001950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t554 + 0x1;
    goto L_0x100019b0;
  }
  // b365 @0x100016c0
L_0x10001760:
  // b375 @0x10001760
  t596 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b383 @0x100017e0
  t605 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b391 @0x10001860
  _cse180 = __entry_x25 + 0xf0;
  t611 = (*(uint64_t*)((uint64_t*)(_cse180)));
  _cse181 = __entry_x25 + 0xc8;
  t612 = (*(uint64_t*)((uint64_t*)(_cse181)));
  _cse183 = t596 & 0xff;
  _cse182 = t605 - _cse183;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse182;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t612;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t605;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t596;
  _cse184 = __entry_x25 + 0xe8;
  t613 = (*(uint64_t*)((uint64_t*)(_cse184)));
  _cse185 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse185)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t613;
  _cse186 = __entry_x25 + 0xf8;
  t614 = (*(uint64_t*)((uint64_t*)(_cse186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t614;
  t615 = (*(uint64_t*)((uint64_t*)((t611 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t611)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t615;
  t616 = (*(uint64_t*)((uint64_t*)((t611 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t611 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t616;
  t617 = (*(uint64_t*)((uint64_t*)((t611 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t611 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t617;
  t618 = (*(uint64_t*)((uint64_t*)((t611 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t611 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t618;
  t619 = (*(uint64_t*)((uint64_t*)((t611 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t611 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = t619;
  t620 = (*(uint64_t*)((uint64_t*)((t611 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t611 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t620;
  t621 = (*(uint64_t*)((uint64_t*)((t611 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse185))) = (*(uint64_t*)((uint64_t*)((t611 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse184))) = t621;
  t622 = (*(uint64_t*)((uint64_t*)((t611 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t611 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse186))) = t622;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t611;
  t623 = sub_16e25c(__entry_x27, t596, _cse183, _cse182, 0xff, 0x18, 0x18, 0x187594);
  _cse187 = t614 + 0x10;
  t624 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse187)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse187;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4641 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4639)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100019b0:
    // b412 @0x100019b0
    t645 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t646 = (*(uint8_t*)((uint8_t*)((t645 + t555))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t646;
    t647 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t648 = (*(uint8_t*)((uint8_t*)((t647 + t555))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t648;
    // b421 @0x10001a40
    if (t646 != 0x0) {
      // b426 @0x10001a90
      // b432 @0x10001af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t647 + 0x1;
      // b439 @0x10001b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t648) & 0xff;
      // b442 @0x10001b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t645 + 0x1;
      // b446 @0x10001bd0
      if ((uint32_t)(t646) != (uint32_t)(((uint64_t)(t648) & 0xff))) {
        // b449 @0x10001c00
        goto L_0x10001760;
      } else {
        // b450 @0x10001c10
        continue;
      }
    } else {
      // b427 @0x10001aa0
      goto L_0x10001760;
    }
  }
  while (true) {
L_0x10001830:
    // b388 @0x10001830
    t607 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t608 = (*(uint8_t*)((uint8_t*)((t607 + t512))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t608;
    t609 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t610 = (*(uint8_t*)((uint8_t*)((t609 + t512))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t610;
    // b398 @0x100018d0
    if (t608 != 0x0) {
      // b404 @0x10001930
      // b411 @0x100019a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t609 + 0x1;
      // b420 @0x10001a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t610) & 0xff;
      // b425 @0x10001a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t607 + 0x1;
      // b431 @0x10001ae0
      if ((uint32_t)(t608) != (uint32_t)(((uint64_t)(t610) & 0xff))) {
        // b437 @0x10001b40
        goto L_0x10001580;
      } else {
        // b438 @0x10001b50
        continue;
      }
    } else {
      // b405 @0x10001940
      goto L_0x10001580;
    }
  }
L_0x10000f90:
  // b250 @0x10000f90
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033030;
  // b258 @0x10001010
  t430 = sub_16e2dc(__entry_x26, __entry_x27, 0x164d2, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t430;
  t431 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t432 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t431 | t432;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033060;
  // b267 @0x100010a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t435 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t431 | t432, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b278 @0x10001150
  _cse188 = __entry_x25 + 0x70;
  t454 = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)(_cse188))) = t454 - 0x80;
  t455 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t454))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x8)))) = t455;
  t456 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x18)))) = t456;
  t457 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x28)))) = t457;
  t458 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t454 + 0x38)))) = t458;
  _cse189 = __entry_x25 + 0xc8;
  t459 = (*(uint64_t*)((uint64_t*)(_cse189)));
  _cse190 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t454 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse190)));
  (*(uint64_t*)((uint64_t*)((t454 + 0x48)))) = t459;
  _cse191 = __entry_x25 + 0xd8;
  t460 = (*(uint64_t*)((uint64_t*)(_cse191)));
  _cse192 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t454 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse192)));
  (*(uint64_t*)((uint64_t*)((t454 + 0x58)))) = t460;
  _cse193 = __entry_x25 + 0xe8;
  t461 = (*(uint64_t*)((uint64_t*)(_cse193)));
  _cse194 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t454 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse194)));
  (*(uint64_t*)((uint64_t*)((t454 + 0x68)))) = t461;
  _cse195 = __entry_x25 + 0xf8;
  t462 = (*(uint64_t*)((uint64_t*)(_cse195)));
  _cse196 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t454 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse196)));
  (*(uint64_t*)((uint64_t*)((t454 + 0x78)))) = t462;
  t463 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse190))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = t463;
  t464 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = t464;
  t465 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse194))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse193))) = t465;
  (*(uint64_t*)((uint64_t*)(_cse196))) = t454;
  (*(uint64_t*)((uint64_t*)(_cse195))) = 0x62033060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t466 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b286 @0x100011d0
  t468 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t469 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t470 = (*(uint8_t*)((uint8_t*)((t468 + t469))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t470;
  t471 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t472 = (*(uint8_t*)((uint8_t*)((t471 + t469))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t472;
  // b295 @0x10001260
  if (t470 != 0x0) {
    // b304 @0x100012f0
    // b314 @0x10001390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t472) & 0xff;
    // b323 @0x10001420
    if ((uint32_t)(t470) != (uint32_t)(((uint64_t)(t472) & 0xff))) {
      // b332 @0x100014b0
      goto L_0x100013a0;
    }
    // b331 @0x100014a0
    // b343 @0x10001560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t471 + 0x1;
    // b352 @0x100015f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t468 + 0x1;
    goto L_0x10001670;
  }
  // b305 @0x10001300
L_0x100013a0:
  // b315 @0x100013a0
  t510 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b324 @0x10001430
  t520 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b333 @0x100014c0
  _cse197 = __entry_x25 + 0xf0;
  t526 = (*(uint64_t*)((uint64_t*)(_cse197)));
  _cse198 = __entry_x25 + 0xc8;
  t527 = (*(uint64_t*)((uint64_t*)(_cse198)));
  _cse200 = t510 & 0xff;
  _cse199 = t520 - _cse200;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse199;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t527;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t520;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t510;
  _cse201 = __entry_x25 + 0xe8;
  t528 = (*(uint64_t*)((uint64_t*)(_cse201)));
  _cse202 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse202)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t528;
  _cse203 = __entry_x25 + 0xf8;
  t529 = (*(uint64_t*)((uint64_t*)(_cse203)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t529;
  t530 = (*(uint64_t*)((uint64_t*)((t526 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t526)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t530;
  t531 = (*(uint64_t*)((uint64_t*)((t526 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t526 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t531;
  t532 = (*(uint64_t*)((uint64_t*)((t526 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t526 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t532;
  t533 = (*(uint64_t*)((uint64_t*)((t526 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t526 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t533;
  t534 = (*(uint64_t*)((uint64_t*)((t526 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t526 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse198))) = t534;
  t535 = (*(uint64_t*)((uint64_t*)((t526 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t526 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t535;
  t536 = (*(uint64_t*)((uint64_t*)((t526 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse202))) = (*(uint64_t*)((uint64_t*)((t526 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse201))) = t536;
  t537 = (*(uint64_t*)((uint64_t*)((t526 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse197))) = (*(uint64_t*)((uint64_t*)((t526 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse203))) = t537;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t526;
  t538 = sub_16e25c(__entry_x27, t510, _cse200, _cse199, 0xff, 0x18, 0x18, 0x187594);
  _cse204 = t529 + 0x10;
  t539 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse204)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse204;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3982 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3980)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001670:
    // b360 @0x10001670
    t565 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t566 = (*(uint8_t*)((uint8_t*)((t565 + t469))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t566;
    t567 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t568 = (*(uint8_t*)((uint8_t*)((t567 + t469))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t568;
    // b372 @0x10001730
    if (t566 != 0x0) {
      // b379 @0x100017a0
      // b387 @0x10001820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t567 + 0x1;
      // b397 @0x100018c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t568) & 0xff;
      // b403 @0x10001920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t565 + 0x1;
      // b410 @0x10001990
      if ((uint32_t)(t566) != (uint32_t)(((uint64_t)(t568) & 0xff))) {
        // b418 @0x10001a10
        goto L_0x100013a0;
      } else {
        // b419 @0x10001a20
        continue;
      }
    } else {
      // b380 @0x100017b0
      goto L_0x100013a0;
    }
  }
  while (true) {
L_0x10001490:
    // b330 @0x10001490
    t522 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t523 = (*(uint8_t*)((uint8_t*)((t522 + t426))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t523;
    t524 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t525 = (*(uint8_t*)((uint8_t*)((t524 + t426))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t525;
    // b342 @0x10001550
    if (t523 != 0x0) {
      // b350 @0x100015d0
      // b359 @0x10001660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t524 + 0x1;
      // b371 @0x10001720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t525) & 0xff;
      // b378 @0x10001790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t522 + 0x1;
      // b386 @0x10001810
      if ((uint32_t)(t523) != (uint32_t)(((uint64_t)(t525) & 0xff))) {
        // b395 @0x100018a0
        goto L_0x100011c0;
      } else {
        // b396 @0x100018b0
        continue;
      }
    } else {
      // b351 @0x100015e0
      goto L_0x100011c0;
    }
  }
L_0x10000c90:
  // b202 @0x10000c90
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032ed0;
  // b210 @0x10000d10
  t344 = sub_16e2dc(__entry_x26, __entry_x27, 0x16924, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t344;
  t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t345 | t346;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032f00;
  // b216 @0x10000d70
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t353 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t345 | t346, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b224 @0x10000df0
  _cse205 = __entry_x25 + 0x70;
  t368 = (*(uint64_t*)((uint64_t*)(_cse205)));
  (*(uint64_t*)((uint64_t*)(_cse205))) = t368 - 0x80;
  t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t368))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x8)))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x18)))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x28)))) = t371;
  t372 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t368 + 0x38)))) = t372;
  _cse206 = __entry_x25 + 0xc8;
  t373 = (*(uint64_t*)((uint64_t*)(_cse206)));
  _cse207 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t368 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse207)));
  (*(uint64_t*)((uint64_t*)((t368 + 0x48)))) = t373;
  _cse208 = __entry_x25 + 0xd8;
  t374 = (*(uint64_t*)((uint64_t*)(_cse208)));
  _cse209 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t368 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse209)));
  (*(uint64_t*)((uint64_t*)((t368 + 0x58)))) = t374;
  _cse210 = __entry_x25 + 0xe8;
  t375 = (*(uint64_t*)((uint64_t*)(_cse210)));
  _cse211 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t368 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse211)));
  (*(uint64_t*)((uint64_t*)((t368 + 0x68)))) = t375;
  _cse212 = __entry_x25 + 0xf8;
  t376 = (*(uint64_t*)((uint64_t*)(_cse212)));
  _cse213 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t368 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse213)));
  (*(uint64_t*)((uint64_t*)((t368 + 0x78)))) = t376;
  t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse207))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse206))) = t377;
  t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse209))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse208))) = t378;
  t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse211))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse210))) = t379;
  (*(uint64_t*)((uint64_t*)(_cse213))) = t368;
  (*(uint64_t*)((uint64_t*)(_cse212))) = 0x62032f00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t380 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b232 @0x10000e70
  t382 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t383 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t384 = (*(uint8_t*)((uint8_t*)((t382 + t383))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t384;
  t385 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t386 = (*(uint8_t*)((uint8_t*)((t385 + t383))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t386;
  // b239 @0x10000ee0
  if (t384 != 0x0) {
    // b247 @0x10000f60
    // b255 @0x10000fe0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t386) & 0xff;
    // b264 @0x10001070
    if ((uint32_t)(t384) != (uint32_t)(((uint64_t)(t386) & 0xff))) {
      // b274 @0x10001110
      goto L_0x10000ff0;
    }
    // b273 @0x10001100
    // b283 @0x100011a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t385 + 0x1;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t382 + 0x1;
    goto L_0x100012b0;
  }
  // b248 @0x10000f70
L_0x10000ff0:
  // b256 @0x10000ff0
  t424 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b265 @0x10001080
  t434 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b275 @0x10001120
  _cse214 = __entry_x25 + 0xf0;
  t440 = (*(uint64_t*)((uint64_t*)(_cse214)));
  _cse215 = __entry_x25 + 0xc8;
  t441 = (*(uint64_t*)((uint64_t*)(_cse215)));
  _cse217 = t424 & 0xff;
  _cse216 = t434 - _cse217;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t441;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t434;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t424;
  _cse218 = __entry_x25 + 0xe8;
  t442 = (*(uint64_t*)((uint64_t*)(_cse218)));
  _cse219 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t442;
  _cse220 = __entry_x25 + 0xf8;
  t443 = (*(uint64_t*)((uint64_t*)(_cse220)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t443;
  t444 = (*(uint64_t*)((uint64_t*)((t440 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t440)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t444;
  t445 = (*(uint64_t*)((uint64_t*)((t440 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t440 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t445;
  t446 = (*(uint64_t*)((uint64_t*)((t440 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t440 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t446;
  t447 = (*(uint64_t*)((uint64_t*)((t440 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t440 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t447;
  t448 = (*(uint64_t*)((uint64_t*)((t440 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t440 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse215))) = t448;
  t449 = (*(uint64_t*)((uint64_t*)((t440 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t440 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t449;
  t450 = (*(uint64_t*)((uint64_t*)((t440 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse219))) = (*(uint64_t*)((uint64_t*)((t440 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse218))) = t450;
  t451 = (*(uint64_t*)((uint64_t*)((t440 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse214))) = (*(uint64_t*)((uint64_t*)((t440 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse220))) = t451;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t440;
  t452 = sub_16e25c(__entry_x27, t424, _cse217, _cse216, 0xff, 0x18, 0x18, 0x187594);
  _cse221 = t443 + 0x10;
  t453 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse221)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse221;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3314 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3312)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100012b0:
    // b300 @0x100012b0
    t479 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t480 = (*(uint8_t*)((uint8_t*)((t479 + t383))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t480;
    t481 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t482 = (*(uint8_t*)((uint8_t*)((t481 + t383))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t482;
    // b312 @0x10001370
    if (t480 != 0x0) {
      // b320 @0x100013f0
      // b329 @0x10001480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t481 + 0x1;
      // b341 @0x10001540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t482) & 0xff;
      // b349 @0x100015c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t479 + 0x1;
      // b358 @0x10001650
      if ((uint32_t)(t480) != (uint32_t)(((uint64_t)(t482) & 0xff))) {
        // b369 @0x10001700
        goto L_0x10000ff0;
      } else {
        // b370 @0x10001710
        continue;
      }
    } else {
      // b321 @0x10001400
      goto L_0x10000ff0;
    }
  }
  while (true) {
L_0x100010f0:
    // b272 @0x100010f0
    t436 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t437 = (*(uint8_t*)((uint8_t*)((t436 + t340))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t437;
    t438 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t439 = (*(uint8_t*)((uint8_t*)((t438 + t340))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t439;
    // b282 @0x10001190
    if (t437 != 0x0) {
      // b290 @0x10001210
      // b299 @0x100012a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t438 + 0x1;
      // b311 @0x10001360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t439) & 0xff;
      // b319 @0x100013e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t436 + 0x1;
      // b328 @0x10001470
      if ((uint32_t)(t437) != (uint32_t)(((uint64_t)(t439) & 0xff))) {
        // b339 @0x10001520
        goto L_0x10000e60;
      } else {
        // b340 @0x10001530
        continue;
      }
    } else {
      // b291 @0x10001220
      goto L_0x10000e60;
    }
  }
L_0x100009e0:
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032d70;
  // b166 @0x10000a50
  t281 = sub_16e2dc(__entry_x26, __entry_x27, 0x16316, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t282 | t283;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032da0;
  // b173 @0x10000ac0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t285 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t282 | t283, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032da0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b179 @0x10000b20
  _cse222 = __entry_x25 + 0x70;
  t287 = (*(uint64_t*)((uint64_t*)(_cse222)));
  (*(uint64_t*)((uint64_t*)(_cse222))) = t287 - 0x80;
  t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t287))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x8)))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x18)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x28)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t287 + 0x38)))) = t291;
  _cse223 = __entry_x25 + 0xc8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse223)));
  _cse224 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t287 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse224)));
  (*(uint64_t*)((uint64_t*)((t287 + 0x48)))) = t292;
  _cse225 = __entry_x25 + 0xd8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse225)));
  _cse226 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t287 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse226)));
  (*(uint64_t*)((uint64_t*)((t287 + 0x58)))) = t293;
  _cse227 = __entry_x25 + 0xe8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse227)));
  _cse228 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t287 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse228)));
  (*(uint64_t*)((uint64_t*)((t287 + 0x68)))) = t294;
  _cse229 = __entry_x25 + 0xf8;
  t295 = (*(uint64_t*)((uint64_t*)(_cse229)));
  _cse230 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t287 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse230)));
  (*(uint64_t*)((uint64_t*)((t287 + 0x78)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse224))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse223))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse225))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = t298;
  (*(uint64_t*)((uint64_t*)(_cse230))) = t287;
  (*(uint64_t*)((uint64_t*)(_cse229))) = 0x62032da0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t299 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b187 @0x10000ba0
  t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t302 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t303 = (*(uint8_t*)((uint8_t*)((t301 + t302))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t303;
  t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t305 = (*(uint8_t*)((uint8_t*)((t304 + t302))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t305;
  // b194 @0x10000c10
  if (t303 != 0x0) {
    // b199 @0x10000c60
    // b207 @0x10000ce0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t305) & 0xff;
    // b213 @0x10000d40
    if ((uint32_t)(t303) != (uint32_t)(((uint64_t)(t305) & 0xff))) {
      // b220 @0x10000db0
      goto L_0x10000cf0;
    }
    // b219 @0x10000da0
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t304 + 0x1;
    // b236 @0x10000eb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t301 + 0x1;
    goto L_0x10000f20;
  }
  // b200 @0x10000c70
L_0x10000cf0:
  // b208 @0x10000cf0
  t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b214 @0x10000d50
  t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b221 @0x10000dc0
  _cse231 = __entry_x25 + 0xf0;
  t354 = (*(uint64_t*)((uint64_t*)(_cse231)));
  _cse232 = __entry_x25 + 0xc8;
  t355 = (*(uint64_t*)((uint64_t*)(_cse232)));
  _cse234 = t338 & 0xff;
  _cse233 = t352 - _cse234;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse233;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t355;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t352;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t338;
  _cse235 = __entry_x25 + 0xe8;
  t356 = (*(uint64_t*)((uint64_t*)(_cse235)));
  _cse236 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse236)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t356;
  _cse237 = __entry_x25 + 0xf8;
  t357 = (*(uint64_t*)((uint64_t*)(_cse237)));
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
  (*(uint64_t*)((uint64_t*)(_cse232))) = t362;
  t363 = (*(uint64_t*)((uint64_t*)((t354 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t354 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t363;
  t364 = (*(uint64_t*)((uint64_t*)((t354 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse236))) = (*(uint64_t*)((uint64_t*)((t354 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse235))) = t364;
  t365 = (*(uint64_t*)((uint64_t*)((t354 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse231))) = (*(uint64_t*)((uint64_t*)((t354 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse237))) = t365;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t354;
  t366 = sub_16e25c(__entry_x27, t338, _cse234, _cse233, 0xff, 0x18, 0x18, 0x187594);
  _cse238 = t357 + 0x10;
  t367 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse238)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse238;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2668)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000f20:
    // b243 @0x10000f20
    t393 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t394 = (*(uint8_t*)((uint8_t*)((t393 + t302))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t394;
    t395 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t396 = (*(uint8_t*)((uint8_t*)((t395 + t302))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t396;
    // b253 @0x10000fc0
    if (t394 != 0x0) {
      // b261 @0x10001040
      // b271 @0x100010e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t395 + 0x1;
      // b281 @0x10001180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t396) & 0xff;
      // b289 @0x10001200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t393 + 0x1;
      // b298 @0x10001290
      if ((uint32_t)(t394) != (uint32_t)(((uint64_t)(t396) & 0xff))) {
        // b309 @0x10001340
        goto L_0x10000cf0;
      } else {
        // b310 @0x10001350
        continue;
      }
    } else {
      // b262 @0x10001050
      goto L_0x10000cf0;
    }
  }
  while (true) {
L_0x10000d30:
    // b212 @0x10000d30
    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t349 = (*(uint8_t*)((uint8_t*)((t348 + t277))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t349;
    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t351 = (*(uint8_t*)((uint8_t*)((t350 + t277))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t351;
    // b218 @0x10000d90
    if (t349 != 0x0) {
      // b227 @0x10000e20
      // b235 @0x10000ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t350 + 0x1;
      // b242 @0x10000f10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t351) & 0xff;
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t348 + 0x1;
      // b260 @0x10001030
      if ((uint32_t)(t349) != (uint32_t)(((uint64_t)(t351) & 0xff))) {
        // b269 @0x100010c0
        goto L_0x10000b10;
      } else {
        // b270 @0x100010d0
        continue;
      }
    } else {
      // b228 @0x10000e30
      goto L_0x10000b10;
    }
  }
  while (true) {
L_0x100009c0:
    // b157 @0x100009c0
    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t273 = (*(uint8_t*)((uint8_t*)((t272 + t208))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t273;
    t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t275 = (*(uint8_t*)((uint8_t*)((t274 + t208))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t275;
    // b164 @0x10000a30
    if (t273 != 0x0) {
      // b169 @0x10000a80
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t274 + 0x1;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t275) & 0xff;
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t272 + 0x1;
      // b197 @0x10000c40
      if ((uint32_t)(t273) != (uint32_t)(((uint64_t)(t275) & 0xff))) {
        // b204 @0x10000cb0
        goto L_0x100007b0;
      } else {
        // b205 @0x10000cc0
        continue;
      }
    } else {
      // b170 @0x10000a90
      goto L_0x100007b0;
    }
  }
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032a70;
  // b53 @0x10000340
  t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x16566, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126 | t127;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032aa0;
  // b59 @0x100003a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t134 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t126 | t127, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032aa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b67 @0x10000420
  _cse239 = __entry_x25 + 0x70;
  t149 = (*(uint64_t*)((uint64_t*)(_cse239)));
  (*(uint64_t*)((uint64_t*)(_cse239))) = t149 - 0x80;
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t149))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x18)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x28)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x38)))) = t153;
  _cse240 = __entry_x25 + 0xc8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse240)));
  _cse241 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse241)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x48)))) = t154;
  _cse242 = __entry_x25 + 0xd8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse242)));
  _cse243 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse243)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x58)))) = t155;
  _cse244 = __entry_x25 + 0xe8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse244)));
  _cse245 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse245)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x68)))) = t156;
  _cse246 = __entry_x25 + 0xf8;
  t157 = (*(uint64_t*)((uint64_t*)(_cse246)));
  _cse247 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse247)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x78)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse241))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse240))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse243))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse242))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse245))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse244))) = t160;
  (*(uint64_t*)((uint64_t*)(_cse247))) = t149;
  (*(uint64_t*)((uint64_t*)(_cse246))) = 0x62032aa0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t161 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b75 @0x100004a0
  t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t165 = (*(uint8_t*)((uint8_t*)((t163 + t164))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t167 = (*(uint8_t*)((uint8_t*)((t166 + t164))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
  // b82 @0x10000510
  if (t165 != 0x0) {
    // b90 @0x10000590
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t167) & 0xff;
    // b106 @0x10000690
    if ((uint32_t)(t165) != (uint32_t)(((uint64_t)(t167) & 0xff))) {
      // b115 @0x10000720
      goto L_0x10000610;
    }
    // b114 @0x10000710
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x1;
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t163 + 0x1;
    goto L_0x10000870;
  }
  // b91 @0x100005a0
L_0x10000610:
  // b98 @0x10000610
  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b107 @0x100006a0
  t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b116 @0x10000730
  _cse248 = __entry_x25 + 0xf0;
  t218 = (*(uint64_t*)((uint64_t*)(_cse248)));
  _cse249 = __entry_x25 + 0xc8;
  t219 = (*(uint64_t*)((uint64_t*)(_cse249)));
  _cse251 = t206 & 0xff;
  _cse250 = t212 - _cse251;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t219;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t212;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t206;
  _cse252 = __entry_x25 + 0xe8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse252)));
  _cse253 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse253)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t220;
  _cse254 = __entry_x25 + 0xf8;
  t221 = (*(uint64_t*)((uint64_t*)(_cse254)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t218 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t218)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t218 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t218 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t218 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t218 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse249))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t218 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t218 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t218 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse253))) = (*(uint64_t*)((uint64_t*)((t218 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse252))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t218 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse248))) = (*(uint64_t*)((uint64_t*)((t218 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse254))) = t229;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t218;
  t230 = sub_16e25c(__entry_x27, t206, _cse251, _cse250, 0xff, 0x18, 0x18, 0x187594);
  _cse255 = t221 + 0x10;
  t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse255)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse255;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1581 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1579)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000870:
    // b136 @0x10000870
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t236 = (*(uint8_t*)((uint8_t*)((t235 + t164))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t236;
    t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t238 = (*(uint8_t*)((uint8_t*)((t237 + t164))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t238;
    // b145 @0x10000900
    if (t236 != 0x0) {
      // b150 @0x10000950
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t237 + 0x1;
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t238) & 0xff;
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t235 + 0x1;
      // b175 @0x10000ae0
      if ((uint32_t)(t236) != (uint32_t)(((uint64_t)(t238) & 0xff))) {
        // b182 @0x10000b50
        goto L_0x10000610;
      } else {
        // b183 @0x10000b60
        continue;
      }
    } else {
      // b151 @0x10000960
      goto L_0x10000610;
    }
  }
  while (true) {
L_0x10000700:
    // b113 @0x10000700
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t215 = (*(uint8_t*)((uint8_t*)((t214 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t215;
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t217 = (*(uint8_t*)((uint8_t*)((t216 + t121))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t217;
    // b121 @0x10000780
    if (t215 != 0x0) {
      // b127 @0x100007e0
      // b135 @0x10000860
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t216 + 0x1;
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t217) & 0xff;
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t214 + 0x1;
      // b155 @0x100009a0
      if ((uint32_t)(t215) != (uint32_t)(((uint64_t)(t217) & 0xff))) {
        // b161 @0x10000a00
        goto L_0x10000490;
      } else {
        // b162 @0x10000a10
        continue;
      }
    } else {
      // b128 @0x100007f0
      goto L_0x10000490;
    }
  }
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032910;
  // b21 @0x10000140
  t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x1621f, 0x1c, 0x1, 0xe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032940;
  // b25 @0x10000180
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t63 | t64, 0x0, /*undef*/0x0, 0x8, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032940;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b29 @0x100001c0
  _cse256 = __entry_x25 + 0x70;
  t68 = (*(uint64_t*)((uint64_t*)(_cse256)));
  (*(uint64_t*)((uint64_t*)(_cse256))) = t68 - 0x80;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
  _cse257 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse257)));
  _cse258 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse258)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
  _cse259 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse259)));
  _cse260 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse260)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
  _cse261 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse261)));
  _cse262 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse262)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
  _cse263 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse263)));
  _cse264 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse264)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse258))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse257))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse260))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse259))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse262))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse261))) = t79;
  (*(uint64_t*)((uint64_t*)(_cse264))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse263))) = 0x62032940;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b34 @0x10000210
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t84 = (*(uint8_t*)((uint8_t*)((t82 + t83))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t86 = (*(uint8_t*)((uint8_t*)((t85 + t83))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86;
  // b40 @0x10000270
  if (t84 != 0x0) {
    // b44 @0x100002b0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t86) & 0xff;
    // b56 @0x10000370
    if ((uint32_t)(t84) != (uint32_t)(((uint64_t)(t86) & 0xff))) {
      // b63 @0x100003e0
      goto L_0x10000320;
    }
    // b62 @0x100003d0
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t82 + 0x1;
    goto L_0x10000550;
  }
  // b45 @0x100002c0
L_0x10000320:
  // b51 @0x10000320
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b57 @0x10000380
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b64 @0x100003f0
  _cse265 = __entry_x25 + 0xf0;
  t135 = (*(uint64_t*)((uint64_t*)(_cse265)));
  _cse266 = __entry_x25 + 0xc8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse266)));
  _cse268 = t119 & 0xff;
  _cse267 = t133 - _cse268;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
  _cse269 = __entry_x25 + 0xe8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse269)));
  _cse270 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse270)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t137;
  _cse271 = __entry_x25 + 0xf8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse271)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t135 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t135 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t135 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t135 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t135 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse266))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t135 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t135 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse270))) = (*(uint64_t*)((uint64_t*)((t135 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse269))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t135 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse265))) = (*(uint64_t*)((uint64_t*)((t135 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse271))) = t146;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t135;
  t147 = sub_16e25c(__entry_x27, t119, _cse268, _cse267, 0xff, 0x18, 0x18, 0x187594);
  _cse272 = t138 + 0x10;
  t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse272)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse272;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %958 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%956)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000550:
    // b86 @0x10000550
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t176 = (*(uint8_t*)((uint8_t*)((t175 + t83))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t176;
    t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t178 = (*(uint8_t*)((uint8_t*)((t177 + t83))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t178;
    // b95 @0x100005e0
    if (t176 != 0x0) {
      // b103 @0x10000660
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177 + 0x1;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t178) & 0xff;
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t175 + 0x1;
      // b134 @0x10000850
      if ((uint32_t)(t176) != (uint32_t)(((uint64_t)(t178) & 0xff))) {
        // b142 @0x100008d0
        goto L_0x10000320;
      } else {
        // b143 @0x100008e0
        continue;
      }
    } else {
      // b104 @0x10000670
      goto L_0x10000320;
    }
  }
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t130 = (*(uint8_t*)((uint8_t*)((t129 + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t132 = (*(uint8_t*)((uint8_t*)((t131 + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132;
    // b61 @0x100003c0
    if (t130 != 0x0) {
      // b70 @0x10000450
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x1;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t132) & 0xff;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t129 + 0x1;
      // b102 @0x10000650
      if ((uint32_t)(t130) != (uint32_t)(((uint64_t)(t132) & 0xff))) {
        // b110 @0x100006d0
        goto L_0x100001b0;
      } else {
        // b111 @0x100006e0
        continue;
      }
    } else {
      // b71 @0x10000460
      goto L_0x100001b0;
    }
  }
}
