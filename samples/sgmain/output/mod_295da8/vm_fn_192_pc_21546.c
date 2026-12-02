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
  uint64_t t288, t289, t290, t291, t292, t294, t295, t296, t297, t298, t299, t300;
  uint64_t t301, t302, t303, t304, t305, t306, t307, t308, t309, t310, t311, t312;
  uint64_t t313, t314, t315, t316, t317, t318, t319, t320, t321, t322, t323, t324;
  uint64_t t325, t326, t327, t328, t329, t330, t331, t332, t333, t334, t335, t336;
  uint64_t t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, t348;
  uint64_t t349, t350, t351, t352, t353, t354, t355, t356, t357, t358, t359, t360;
  uint64_t t361, t362, t363, t364, t365, t366, t367, t368, t369, t370, t371, t372;
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384;
  uint64_t t385, t386, t387, t388, t389, t390, t391, t392, t393, t394, t395, t396;
  uint64_t t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407, t408;
  uint64_t t409, t410, t411, t412, t413, t414, t415, t416, t417, t418, t419, t420;
  uint64_t t421, t422, t423, t424, t425, t426, t427, t428, t429, t430, t431, t432;
  uint64_t t433, t434, t435, t436, t437, t438, t439, t440, t441, t442, t443, t444;
  uint64_t t445, t446, t447, t448, t449, t450, t451, t452, t453, t454, t455, t456;
  uint64_t t457, t458, t459, t460, t461, t462, t463, t464, t465, t466, t467, t468;
  uint64_t t469, t470, t471, t472, t473, t474, t475, t476, t477, t478, t479, t480;
  uint64_t t481, t482, t483, t484, t485, t486, t487, t488, t489, t490, t491, t492;
  uint64_t t493, t494, t495, t496, t497, t498, t499, t500, t501, t502, t503, t504;
  uint64_t t505, t506, t507, t508, t509, t510, t511, t512, t513, t514, t515, t516;
  uint64_t t517, t518, t519, t520, t521, t522, t523, t524, t525, t526, t527, t528;
  uint64_t t529, t530, t531, t532, t533, t534, t535, t536, t537, t538, t539, t540;
  uint64_t t541, t542, t543, t544, t545, t546, t547, t548, t549, t550, t551, t552;
  uint64_t t553, t554, t555, t556, t557, t558, t559, t560, t561, t562, t563, t564;
  uint64_t t565, t566, t567, t568, t569, t570, t571, t572, t573, t574, t575, t576;
  uint64_t t577, t578, t579, t580, t581, t582, t583, t584, t585, t586, t587, t588;
  uint64_t t589, t590, t591, t592, t593, t594, t595, t596, t597, t598, t599, t600;
  uint64_t t601, t602, t603, t604, t605, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90;
  uint64_t _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102;
  uint64_t _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114;
  uint64_t _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126;
  uint64_t _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138;
  uint64_t _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse149, _cse148, _cse150;
  uint64_t _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157, _cse158, _cse159, _cse160, _cse161, _cse162;
  uint64_t _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse173, _cse174;
  uint64_t _cse175, _cse176, _cse177, _cse178, _cse179, _cse180, _cse181, _cse182, _cse183, _cse184, _cse185, _cse186;
  uint64_t _cse187, _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194, _cse195, _cse196, _cse197, _cse198;
  uint64_t _cse199, _cse200, _cse201, _cse202, _cse203, _cse204, _cse205, _cse206, _cse207, _cse208, _cse209, _cse210;
  uint64_t _cse211, _cse212, _cse213, _cse214, _cse215, _cse216, _cse217, _cse218, _cse220, _cse219, _cse221, _cse222;
  uint64_t _cse223, _cse224, _cse225, _cse226, _cse227, _cse228, _cse229, _cse230, _cse231, _cse232, _cse233, _cse234;
  uint64_t _cse235, _cse236, _cse237, _cse238, _cse239, _cse240, _cse241, _cse242, _cse243, _cse244, _cse245;
  uint8_t t293;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t24 - 0xb0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse1 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse3 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse5 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse7 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t38 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | t38;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((int32_t)((uint32_t)((t37 | t38))) > 0x2) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((uint32_t)((t37 | t38)) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054430;
    // b12 @0x100000b0
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse10 = t37 | t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
    t40 = sub_16e220(__entry_x27, 0x0, _cse10, t37, _cse10, 0x17ca50, t37 | t38, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62054430;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051b90;
    // b17 @0x10000100
    _cse11 = __entry_x25 + 0x70;
    t42 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t42 - 0xf0;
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
    _cse12 = __entry_x25 + 0xc8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
    _cse14 = __entry_x25 + 0xd8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
    _cse16 = __entry_x25 + 0xe8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
    _cse18 = __entry_x25 + 0xf8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62054430;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b23 @0x10000160
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse20 = __entry_x25 + 0xc0;
    t59 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58 | t59;
    (*(uint64_t*)((uint64_t*)(_cse20))) = 0x0;
    // b29 @0x100001c0
    if ((t58 | t59) == 0x0) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052580;
      // b43 @0x100002a0
      _cse21 = __entry_x25 + 0xf0;
      t127 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      _cse22 = t58 | t59;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse22;
      _cse23 = __entry_x25 + 0xd8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
      _cse25 = __entry_x25 + 0xe8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
      _cse27 = __entry_x25 + 0xf8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t138;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t139 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x9c, 0x292, 0x19, _cse22, t59);
      _cse28 = t130 + 0x10;
      t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %817 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%815)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051be0;
    // b42 @0x10000290
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x415dd, /*undef*/0x0, 0x292, 0x19, t58 | t59, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125 | t126;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051c10;
    // b49 @0x10000300
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t143 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t125 | t126, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051c10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
    goto L_0x10000380;
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  if ((uint32_t)((t37 | t38)) == 0x1) {
    // b16 @0x100000f0
    // b22 @0x10000150
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054350;
    // b28 @0x100001b0
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse29 = t37 | t89;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
    t90 = sub_16e220(__entry_x27, 0x0, _cse29, t37, _cse29, 0x179d00, t57, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62054350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052590;
    // b34 @0x10000210
    _cse30 = __entry_x25 + 0x70;
    t106 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t106 - 0xf0;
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
    _cse31 = __entry_x25 + 0xc8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t106 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t106 + 0x48)))) = t111;
    _cse33 = __entry_x25 + 0xd8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t106 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t106 + 0x58)))) = t112;
    _cse35 = __entry_x25 + 0xe8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t106 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t106 + 0x68)))) = t113;
    _cse37 = __entry_x25 + 0xf8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t106 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t106 + 0x78)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t117;
    (*(uint64_t*)((uint64_t*)(_cse38))) = t106;
    (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62054350;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t118 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b41 @0x10000280
    t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse39 = __entry_x25 + 0xc0;
    t123 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 | t123;
    (*(uint64_t*)((uint64_t*)(_cse39))) = 0x0;
    // b48 @0x100002f0
    if ((t122 | t123) == 0x0) {
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052d60;
      // b63 @0x100003e0
      _cse40 = __entry_x25 + 0xf0;
      t211 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xc8;
      t212 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t212;
      _cse42 = __entry_x25 + 0xd8;
      t213 = (*(uint64_t*)((uint64_t*)(_cse42)));
      _cse43 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
      _cse44 = __entry_x25 + 0xe8;
      t214 = (*(uint64_t*)((uint64_t*)(_cse44)));
      _cse45 = t122 | t123;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t214;
      _cse46 = __entry_x25 + 0xf8;
      t215 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t215;
      t216 = (*(uint64_t*)((uint64_t*)((t211 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t211)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t216;
      t217 = (*(uint64_t*)((uint64_t*)((t211 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t217;
      t218 = (*(uint64_t*)((uint64_t*)((t211 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t218;
      t219 = (*(uint64_t*)((uint64_t*)((t211 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t219;
      t220 = (*(uint64_t*)((uint64_t*)((t211 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t220;
      t221 = (*(uint64_t*)((uint64_t*)((t211 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t211 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t221;
      t222 = (*(uint64_t*)((uint64_t*)((t211 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t222;
      t223 = (*(uint64_t*)((uint64_t*)((t211 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t211 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t223;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t211;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t224 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x7a, 0x292, 0x1c, _cse45, t123);
      _cse47 = t215 + 0x10;
      t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1349)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620525e0;
    // b62 @0x100003d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t208 = sub_16e2dc(__entry_x26, __entry_x27, 0x40396, /*undef*/0x0, 0x292, 0x1c, t122 | t123, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t208;
    t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t209 | t210;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052610;
    // b67 @0x10000420
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t229 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t209 | t210, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62052610;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
    goto L_0x10000380;
  }
  // b15 @0x100000e0
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620544d0;
  t0 = 0x17e224;
  t1 = 0x173;
  t2 = 0x1;
  t3 = 0x1a;
  goto L_0x100001a0;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)((t37 | t38)) != 0x3) {
    // b9 @0x10000080
    // b13 @0x100000c0
    if ((uint32_t)((t37 | t38)) != 0x6) {
      goto L_0x10000110;
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620544a0;
    // b25 @0x10000180
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse48 = t37 | t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
    t61 = sub_16e220(__entry_x27, 0x0, _cse48, t37, _cse48, 0x17ca50, t37 | t38, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620544a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620535f0;
    // b32 @0x100001f0
    _cse49 = __entry_x25 + 0x70;
    t91 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t91 - 0xd0;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
    _cse50 = __entry_x25 + 0xc8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
    _cse52 = __entry_x25 + 0xd8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
    _cse54 = __entry_x25 + 0xe8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
    _cse56 = __entry_x25 + 0xf8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t102;
    (*(uint64_t*)((uint64_t*)(_cse57))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse56))) = 0x620544a0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b39 @0x10000260
    t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse58 = __entry_x25 + 0xc0;
    t121 = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t120 | t121;
    (*(uint64_t*)((uint64_t*)(_cse58))) = 0x0;
    // b45 @0x100002c0
    if ((t120 | t121) == 0x0) {
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b00;
      // b60 @0x100003b0
      _cse59 = __entry_x25 + 0xf0;
      t192 = (*(uint64_t*)((uint64_t*)(_cse59)));
      _cse60 = __entry_x25 + 0xc8;
      t193 = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t193;
      _cse61 = __entry_x25 + 0xd8;
      t194 = (*(uint64_t*)((uint64_t*)(_cse61)));
      _cse62 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t194;
      _cse63 = __entry_x25 + 0xe8;
      t195 = (*(uint64_t*)((uint64_t*)(_cse63)));
      _cse64 = t120 | t121;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse64;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t195;
      _cse65 = __entry_x25 + 0xf8;
      t196 = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t196;
      t197 = (*(uint64_t*)((uint64_t*)((t192 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t192)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t197;
      t198 = (*(uint64_t*)((uint64_t*)((t192 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t198;
      t199 = (*(uint64_t*)((uint64_t*)((t192 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t199;
      t200 = (*(uint64_t*)((uint64_t*)((t192 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t200;
      t201 = (*(uint64_t*)((uint64_t*)((t192 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse60))) = t201;
      t202 = (*(uint64_t*)((uint64_t*)((t192 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t192 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse61))) = t202;
      t203 = (*(uint64_t*)((uint64_t*)((t192 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t192 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = t203;
      t204 = (*(uint64_t*)((uint64_t*)((t192 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t192 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t204;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t192;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t205 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4e, 0x292, 0x1c, _cse64, t121);
      _cse66 = t196 + 0x10;
      t206 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1241 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1239)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053640;
    // b59 @0x100003a0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d810, /*undef*/0x0, 0x292, 0x1c, t120 | t121, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t189;
    t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190 | t191;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053670;
    // b66 @0x10000410
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t228 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t190 | t191, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053670;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
    goto L_0x10000380;
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054470;
  // b20 @0x10000130
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse67 = t37 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse67;
  t56 = sub_16e220(__entry_x27, 0x0, _cse67, t37, _cse67, 0x179d00, t41, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62054470;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052d70;
  // b26 @0x10000190
  _cse68 = __entry_x25 + 0x70;
  t62 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t62 - 0xe0;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
  _cse69 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
  _cse71 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
  _cse73 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
  _cse75 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse76))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse75))) = 0x62054470;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b33 @0x10000200
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse77 = __entry_x25 + 0xc0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 | t105;
  (*(uint64_t*)((uint64_t*)(_cse77))) = 0x0;
  // b40 @0x10000270
  if ((t104 | t105) == 0x0) {
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620535e0;
    // b54 @0x10000350
    _cse78 = __entry_x25 + 0xf0;
    t160 = (*(uint64_t*)((uint64_t*)(_cse78)));
    _cse79 = __entry_x25 + 0xc8;
    t161 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
    _cse80 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
    _cse81 = t104 | t105;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse81;
    _cse82 = __entry_x25 + 0xe8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse82)));
    _cse83 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
    _cse84 = __entry_x25 + 0xf8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse84)));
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
    (*(uint64_t*)((uint64_t*)(_cse79))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t160 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t160 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t160 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t160 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((t160 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t160 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t171;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t160;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t172 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x84, 0x292, 0x1b, _cse81, t105);
    _cse85 = t163 + 0x10;
    t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1036)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052dc0;
  // b53 @0x10000340
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fad5, /*undef*/0x0, 0x292, 0x1b, t104 | t105, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158 | t159;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052df0;
  // b61 @0x100003c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t207 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t158 | t159, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62052df0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
L_0x10000380:
  // b57 @0x10000380
  _cse86 = __entry_x25 + 0x70;
  t174 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t174 - 0xc0;
  t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t174))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x18)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x28)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t174 + 0x38)))) = t178;
  _cse87 = __entry_x25 + 0xc8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t174 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t174 + 0x48)))) = t179;
  _cse89 = __entry_x25 + 0xd8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t174 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t174 + 0x58)))) = t180;
  _cse91 = __entry_x25 + 0xe8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t174 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t174 + 0x68)))) = t181;
  _cse93 = __entry_x25 + 0xf8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t174 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t174 + 0x78)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t185;
  (*(uint64_t*)((uint64_t*)(_cse94))) = t174;
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t186 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b64 @0x100003f0
  t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse95 = __entry_x25 + 0xc0;
  t227 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t226 | t227;
  (*(uint64_t*)((uint64_t*)(_cse95))) = 0x0;
  // b68 @0x10000430
  if ((t226 | t227) != 0x0) {
    // b71 @0x10000460
    // b75 @0x100004a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x100004e0;
    }
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t7 = 0x23;
    t8 = 0x19;
    t9 = 0x292;
    goto L_0x100004b0;
  }
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t7 = 0x25;
  t8 = 0x1a;
  t9 = t227;
L_0x100004b0:
  // b76 @0x100004b0
  _cse96 = __entry_x25 + 0xf0;
  t244 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xc8;
  t245 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t245;
  _cse98 = __entry_x25 + 0xd8;
  t246 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = t226 | t227;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t246;
  _cse100 = __entry_x25 + 0xe8;
  t247 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t247;
  _cse102 = __entry_x25 + 0xf8;
  t248 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t244 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t244)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t244 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t244 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t244 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t244 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t244 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t244 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t244 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t244 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t244 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t244 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t244 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t244 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((t244 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t244 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t256;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t244;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t257 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t7, 0x292, t8, _cse99, t9);
  _cse103 = t248 + 0x10;
  t258 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1567 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1565)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  // b24 @0x10000170
  if ((uint32_t)((t37 | t38)) == 0x7) {
    // b31 @0x100001e0
    // b38 @0x10000250
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t119;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054400;
    // b44 @0x100002b0
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse104 = t37 | t141;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse104;
    t142 = sub_16e220(__entry_x27, 0x0, _cse104, t37, _cse104, 0x179d00, t119, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62054400;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b10;
    // b50 @0x10000310
    _cse105 = __entry_x25 + 0x70;
    t144 = (*(uint64_t*)((uint64_t*)(_cse105)));
    (*(uint64_t*)((uint64_t*)(_cse105))) = t144 - 0xd0;
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t144))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x8)))) = t145;
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x18)))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x28)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t144 + 0x38)))) = t148;
    _cse106 = __entry_x25 + 0xc8;
    t149 = (*(uint64_t*)((uint64_t*)(_cse106)));
    _cse107 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t144 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
    (*(uint64_t*)((uint64_t*)((t144 + 0x48)))) = t149;
    _cse108 = __entry_x25 + 0xd8;
    t150 = (*(uint64_t*)((uint64_t*)(_cse108)));
    _cse109 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t144 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
    (*(uint64_t*)((uint64_t*)((t144 + 0x58)))) = t150;
    _cse110 = __entry_x25 + 0xe8;
    t151 = (*(uint64_t*)((uint64_t*)(_cse110)));
    _cse111 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t144 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
    (*(uint64_t*)((uint64_t*)((t144 + 0x68)))) = t151;
    _cse112 = __entry_x25 + 0xf8;
    t152 = (*(uint64_t*)((uint64_t*)(_cse112)));
    _cse113 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t144 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
    (*(uint64_t*)((uint64_t*)((t144 + 0x78)))) = t152;
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse106))) = t153;
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse108))) = t154;
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse110))) = t155;
    (*(uint64_t*)((uint64_t*)(_cse113))) = t144;
    (*(uint64_t*)((uint64_t*)(_cse112))) = 0x62054400;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t156 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b58 @0x10000390
    t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse114 = __entry_x25 + 0xc0;
    t188 = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t187 | t188;
    (*(uint64_t*)((uint64_t*)(_cse114))) = 0x0;
    // b65 @0x10000400
    if ((t187 | t188) == 0x0) {
      goto L_0x10000450;
    }
    // b69 @0x10000440
    // b73 @0x10000480
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      // b77 @0x100004c0
      // b81 @0x10000500
      t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t259 - 0x8)))) = t187;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b90;
      // b83 @0x10000520
      t261 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6b6, 0x21c, 0x292, 0x19, t259, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t261;
      t262 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t262 | t263;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053bc0;
      // b85 @0x10000540
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t277 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t262 | t263, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053bc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1900;
      // b87 @0x10000560
      _cse115 = __entry_x25 + 0x70;
      t279 = (*(uint64_t*)((uint64_t*)(_cse115)));
      (*(uint64_t*)((uint64_t*)(_cse115))) = t279 - 0xb0;
      t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t279))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x8)))) = t280;
      t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x18)))) = t281;
      t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x28)))) = t282;
      t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t279 + 0x38)))) = t283;
      _cse116 = __entry_x25 + 0xc8;
      t284 = (*(uint64_t*)((uint64_t*)(_cse116)));
      _cse117 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t279 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
      (*(uint64_t*)((uint64_t*)((t279 + 0x48)))) = t284;
      _cse118 = __entry_x25 + 0xd8;
      t285 = (*(uint64_t*)((uint64_t*)(_cse118)));
      _cse119 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t279 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
      (*(uint64_t*)((uint64_t*)((t279 + 0x58)))) = t285;
      _cse120 = __entry_x25 + 0xe8;
      t286 = (*(uint64_t*)((uint64_t*)(_cse120)));
      _cse121 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t279 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
      (*(uint64_t*)((uint64_t*)((t279 + 0x68)))) = t286;
      _cse122 = __entry_x25 + 0xf8;
      t287 = (*(uint64_t*)((uint64_t*)(_cse122)));
      _cse123 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t279 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
      (*(uint64_t*)((uint64_t*)((t279 + 0x78)))) = t287;
      t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse116))) = t288;
      t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse118))) = t289;
      t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse120))) = t290;
      (*(uint64_t*)((uint64_t*)(_cse123))) = t279;
      (*(uint64_t*)((uint64_t*)(_cse122))) = 0x62053bc0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t291 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      t294 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse124 = __entry_x25 + 0xc8;
      t295 = (*(uint64_t*)((uint64_t*)(_cse124)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t294 | t295;
      t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)(_cse124))) = t294 | t296;
      // b91 @0x100005a0
      if ((t294 | t296) != 0x0) {
        // b94 @0x100005d0
        // b98 @0x10000610
        if ((t294 | t295) != 0x0) {
          // b102 @0x10000650
          // b105 @0x10000680
          t329 = (*(uint64_t*)((uint64_t*)(((t294 | t296) + t294))));
          // b108 @0x100006b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t329 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19c0;
          // b111 @0x100006e0
          t334 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t294, 0x30, 0x1f9, 0x0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t334;
          t335 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t335 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19f0;
          // b114 @0x10000710
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c19f0;
          _cse125 = __entry_x25 + 0xc0;
          t338 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse125))) + t335, (*(uint64_t*)((uint64_t*)(_cse125))), 0x0, t335, 0x6, 0x8);
          if (t338 == 0x0) {
            // b117 @0x10000740
            _cse126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t352 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2262)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b118 @0x10000750
          t353 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t338)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t338;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2272 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2270)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000660:
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
          t12 = 0x1d;
          t13 = 0x9;
          t14 = 0x237;
          goto L_0x10000620;
        }
        goto L_0x10000660;
      }
      goto L_0x100005e0;
    }
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054290;
    t4 = 0x73;
    t5 = 0x19;
    t6 = 0x292;
    goto L_0x10000490;
  }
  // b30 @0x100001d0
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620544d0;
  t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
  t2 = 0x7;
  t3 = 0xf;
L_0x100001a0:
  // b27 @0x100001a0
  _cse127 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse129 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37 | t38;
  _cse130 = __entry_x25 + 0xe8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t77;
  _cse132 = __entry_x25 + 0xf8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t87 = sub_16e25c(__entry_x27, t0, 0xe, t1, t2, t37, t3, t38);
  _cse133 = t78 + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse133)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse133;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %463 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%461)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054290;
  t4 = 0x75;
  t5 = 0x1b;
  t6 = t188;
L_0x10000490:
  // b74 @0x10000490
  _cse134 = __entry_x25 + 0xf0;
  t230 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xc8;
  t231 = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t231;
  _cse136 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
  _cse137 = t187 | t188;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse137;
  _cse138 = __entry_x25 + 0xe8;
  t232 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t232;
  _cse140 = __entry_x25 + 0xf8;
  t233 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t230 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t230)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t230 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t230 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t230 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t230 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((t230 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t230 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t237;
  t238 = (*(uint64_t*)((uint64_t*)((t230 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t230 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t238;
  t239 = (*(uint64_t*)((uint64_t*)((t230 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((t230 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((t230 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t230 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t240;
  t241 = (*(uint64_t*)((uint64_t*)((t230 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t230 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t241;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t230;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t242 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t4, 0x292, t5, _cse137, t6);
  _cse141 = t233 + 0x10;
  t243 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse141)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse141;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1478 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1476)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005e0:
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
  t12 = 0x20;
  t13 = 0x19;
  t14 = t294;
L_0x10000620:
  // b99 @0x10000620
  _cse142 = __entry_x25 + 0xf0;
  t299 = (*(uint64_t*)((uint64_t*)(_cse142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t294;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t294 | t296;
  _cse143 = __entry_x25 + 0xd8;
  t300 = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t300;
  _cse144 = __entry_x25 + 0xe8;
  t301 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t301;
  _cse146 = __entry_x25 + 0xf8;
  t302 = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((t299 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t299)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t303;
  t304 = (*(uint64_t*)((uint64_t*)((t299 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t299 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t304;
  t305 = (*(uint64_t*)((uint64_t*)((t299 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t299 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t305;
  t306 = (*(uint64_t*)((uint64_t*)((t299 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t299 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t306;
  t307 = (*(uint64_t*)((uint64_t*)((t299 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t299 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t307;
  t308 = (*(uint64_t*)((uint64_t*)((t299 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t299 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t308;
  t309 = (*(uint64_t*)((uint64_t*)((t299 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t299 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t309;
  t310 = (*(uint64_t*)((uint64_t*)((t299 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = (*(uint64_t*)((uint64_t*)((t299 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t310;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t299;
  t311 = sub_16e25c(__entry_x27, t12, 0x187594, t13, t294, 0x1a, t14, 0x0);
  _cse147 = t302 + 0x10;
  t312 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse147;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1975)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b82 @0x10000510
  _cse149 = t226 | t227;
  _cse148 = t226 | _cse149;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse148;
  t260 = sub_16e220(__entry_x27, 0x0, _cse148, t226, _cse148, 0x19, _cse149, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b84 @0x10000530
  _cse150 = __entry_x25 + 0x70;
  t264 = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t264 - 0xd0;
  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t264))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x18)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x28)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t264 + 0x38)))) = t268;
  _cse151 = __entry_x25 + 0xc8;
  t269 = (*(uint64_t*)((uint64_t*)(_cse151)));
  _cse152 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t264 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((t264 + 0x48)))) = t269;
  _cse153 = __entry_x25 + 0xd8;
  t270 = (*(uint64_t*)((uint64_t*)(_cse153)));
  _cse154 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t264 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)((t264 + 0x58)))) = t270;
  _cse155 = __entry_x25 + 0xe8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse155)));
  _cse156 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t264 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse156)));
  (*(uint64_t*)((uint64_t*)((t264 + 0x68)))) = t271;
  _cse157 = __entry_x25 + 0xf8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse157)));
  _cse158 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t264 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)((t264 + 0x78)))) = t272;
  t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t273;
  t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse156))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = t275;
  (*(uint64_t*)((uint64_t*)(_cse158))) = t264;
  (*(uint64_t*)((uint64_t*)(_cse157))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t276 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b86 @0x10000550
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t278;
  // b88 @0x10000570
  t292 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t293 = (*(uint8_t*)((uint8_t*)((t278 + t292))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t293;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b90 @0x10000590
  if (t293 == 0x0) {
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b96 @0x100005f0
    t297 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t293), 0x19, 0x1e7, 0x17a1f4, t292);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t297;
    // b100 @0x10000630
    t313 = (*(uint64_t*)((uint64_t*)((t297 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t313;
    // b104 @0x10000670
    if (t313 == 0x0) {
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b109 @0x100006c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t330 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t330;
      t331 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t331 | t332;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b112 @0x100006f0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t336 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t331 | t332, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000720;
    }
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b110 @0x100006d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t333 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t313);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t333;
    // b113 @0x10000700
    t337 = (*(uint64_t*)((uint64_t*)((t333 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t337;
    // b116 @0x10000730
    if (t337 != 0x0) {
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b124 @0x100007b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t360 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t337);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t360;
      // b127 @0x100007e0
      t362 = (*(uint64_t*)((uint64_t*)((t360 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t362;
      // b130 @0x10000810
      if (t362 != 0x0) {
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b138 @0x10000890
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t380 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t362);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t380;
        // b141 @0x100008c0
        t383 = (*(uint64_t*)((uint64_t*)((t380 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t383;
        // b143 @0x100008e0
        if (t383 != 0x0) {
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b149 @0x10000940
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t390 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t383);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t390;
          // b153 @0x10000980
          t394 = (*(uint64_t*)((uint64_t*)((t390 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t394;
          // b154 @0x10000990
          if (t394 != 0x0) {
            // b156 @0x100009b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b158 @0x100009d0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t398 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t394);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t398;
            // b160 @0x100009f0
            t400 = (*(uint64_t*)((uint64_t*)((t398 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t400;
            // b161 @0x10000a00
            if (t400 != 0x0) {
              // b163 @0x10000a20
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b165 @0x10000a40
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t404 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t400);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t404;
              // b167 @0x10000a60
              t406 = (*(uint64_t*)((uint64_t*)((t404 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t406;
              // b168 @0x10000a70
              if (t406 != 0x0) {
                // b170 @0x10000a90
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b172 @0x10000ab0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t410 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t406);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t410;
                // b174 @0x10000ad0
                t412 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t413 = (*(uint64_t*)((uint64_t*)((t410 + t412))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t413;
                // b175 @0x10000ae0
                if (t413 != 0x0) {
                  // b177 @0x10000b00
                  // b179 @0x10000b20
                  t417 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t412))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t417;
                  // b181 @0x10000b40
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t412;
                  // b182 @0x10000b50
                  if (t417 != 0x0) {
                    // b183 @0x10000b60
                    // b185 @0x10000b80
                    t419 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t412))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t419;
                    // b186 @0x10000b90
                    if (t419 != 0x0) {
                      // b187 @0x10000ba0
                      // b189 @0x10000bc0
                      t420 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t412))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t420;
                      // b190 @0x10000bd0
                      if (t420 != 0x0) {
                        // b191 @0x10000be0
                        // b193 @0x10000c00
                        t421 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t412))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t421;
                        // b194 @0x10000c10
                        if (t421 != 0x0) {
                          // b195 @0x10000c20
                          // b197 @0x10000c40
                          t422 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t412))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t422;
                          // b198 @0x10000c50
                          if (t422 != 0x0) {
                            // b199 @0x10000c60
                            // b201 @0x10000c80
                            t423 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t412))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t423;
                            // b202 @0x10000c90
                            if (t423 != 0x0) {
                              // b203 @0x10000ca0
                              // b205 @0x10000cc0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b206 @0x10000cd0
                                // b208 @0x10000cf0
                                if (t413 != 0x0) {
                                  // b209 @0x10000d00
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b211 @0x10000d20
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t424 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t412, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t424;
                                  // b212 @0x10000d30
                                  t425 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t426 = (*(uint64_t*)((uint64_t*)((t424 + t425))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t426;
                                  // b213 @0x10000d40
                                  if (t426 == 0x0) {
                                    // b214 @0x10000d50
                                    // b216 @0x10000d70
                                    t427 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t425))));
                                    // b218 @0x10000d90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t427 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b220 @0x10000db0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t431 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t431;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b222 @0x10000dd0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t432 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t432;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b225 @0x10000e00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t433 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t433;
                                    t434 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t434 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b228 @0x10000e30
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse159 = __entry_x25 + 0x10;
                                    t437 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse159))) + t434, (*(uint64_t*)((uint64_t*)(_cse159))), 0x0, t434, 0xb, 0x8);
                                    if (t437 == 0x0) {
                                      // b231 @0x10000e60
                                      _cse160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t441 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse160)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse160;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3049 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3047)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b232 @0x10000e70
                                    t442 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t437)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t437;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3057 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3055)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d60:
                                    // b215 @0x10000d60
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b217 @0x10000d80
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t428 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t426);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t428;
                                    // b219 @0x10000da0
                                    t429 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t430 = (*(uint64_t*)((uint64_t*)((t428 + t429))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t430;
                                    // b221 @0x10000dc0
                                    if (t430 != 0x0) {
                                      goto L_0x10000df0;
                                    }
                                    // b223 @0x10000de0
                                    // b226 @0x10000e10
                                    t435 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t429))));
                                    // b229 @0x10000e40
                                    t438 = (*(uint64_t*)((uint64_t*)((t435 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t438;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t429))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b233 @0x10000e80
                                    t443 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t435, 0x2, t438);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t443;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b235 @0x10000ea0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t444 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t444;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b238 @0x10000ed0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t445 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t445;
                                    t446 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t446 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b241 @0x10000f00
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse161 = __entry_x25 + 0x10;
                                    t449 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse161))) + t446, (*(uint64_t*)((uint64_t*)(_cse161))), 0x0, t446, 0xb, 0x8);
                                    if (t449 == 0x0) {
                                      // b244 @0x10000f30
                                      _cse162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t453 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse162)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse162;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3164 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3162)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b245 @0x10000f40
                                    t454 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t449)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t449;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3172 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3170)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000df0:
                                    // b224 @0x10000df0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b227 @0x10000e20
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t436 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t430);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t436;
                                    // b230 @0x10000e50
                                    t439 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t440 = (*(uint64_t*)((uint64_t*)((t436 + t439))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t440;
                                    // b234 @0x10000e90
                                    if (t440 != 0x0) {
                                      goto L_0x10000ec0;
                                    }
                                    // b236 @0x10000eb0
                                    // b239 @0x10000ee0
                                    t447 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t439))));
                                    // b242 @0x10000f10
                                    t450 = (*(uint64_t*)((uint64_t*)((t447 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t450;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t439))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b246 @0x10000f50
                                    t455 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t447, 0x2, t450);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t455;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b248 @0x10000f70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t456 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t456;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b251 @0x10000fa0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t457 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t457;
                                    t458 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t458 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b254 @0x10000fd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse163 = __entry_x25 + 0x10;
                                    t461 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse163))) + t458, (*(uint64_t*)((uint64_t*)(_cse163))), 0x0, t458, 0xb, 0x8);
                                    if (t461 == 0x0) {
                                      // b257 @0x10001000
                                      _cse164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t465 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse164)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse164;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3277)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b258 @0x10001010
                                    t466 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t461)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t461;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3285)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ec0:
                                    // b237 @0x10000ec0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b240 @0x10000ef0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t448 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t440);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t448;
                                    // b243 @0x10000f20
                                    t451 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t452 = (*(uint64_t*)((uint64_t*)((t448 + t451))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t452;
                                    // b247 @0x10000f60
                                    if (t452 != 0x0) {
                                      goto L_0x10000f90;
                                    }
                                    // b249 @0x10000f80
                                    // b252 @0x10000fb0
                                    t459 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t451))));
                                    // b255 @0x10000fe0
                                    t462 = (*(uint64_t*)((uint64_t*)((t459 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t462;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t451))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b259 @0x10001020
                                    t467 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t459, 0x2, t462);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t467;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b261 @0x10001040
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t468 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t468;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b264 @0x10001070
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t469 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t469;
                                    t470 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t470 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b267 @0x100010a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse165 = __entry_x25 + 0x10;
                                    t473 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse165))) + t470, (*(uint64_t*)((uint64_t*)(_cse165))), 0x0, t470, 0xb, 0x8);
                                    if (t473 == 0x0) {
                                      // b270 @0x100010d0
                                      _cse166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t477 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse166)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse166;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3394 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3392)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b271 @0x100010e0
                                    t478 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t473)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t473;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3400)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f90:
                                    // b250 @0x10000f90
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b253 @0x10000fc0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t460 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t452);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t460;
                                    // b256 @0x10000ff0
                                    t463 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t464 = (*(uint64_t*)((uint64_t*)((t460 + t463))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t464;
                                    // b260 @0x10001030
                                    if (t464 != 0x0) {
                                      goto L_0x10001060;
                                    }
                                    // b262 @0x10001050
                                    // b265 @0x10001080
                                    t471 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t463))));
                                    // b268 @0x100010b0
                                    t474 = (*(uint64_t*)((uint64_t*)((t471 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t474;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t463))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b272 @0x100010f0
                                    t479 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t471, 0x2, t474);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t479;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b274 @0x10001110
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t480 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t480;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b277 @0x10001140
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t481 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t481;
                                    t482 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t482 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b280 @0x10001170
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse167 = __entry_x25 + 0x10;
                                    t485 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse167))) + t482, (*(uint64_t*)((uint64_t*)(_cse167))), 0x0, t482, 0xb, 0x8);
                                    if (t485 == 0x0) {
                                      // b283 @0x100011a0
                                      _cse168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t487 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse168)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse168;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3492 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3490)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b284 @0x100011b0
                                    t488 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t485)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t485;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3498)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001060:
                                    // b263 @0x10001060
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b266 @0x10001090
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t472 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t464);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t472;
                                    // b269 @0x100010c0
                                    t475 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t476 = (*(uint64_t*)((uint64_t*)((t472 + t475))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t476;
                                    // b273 @0x10001100
                                    if (t476 != 0x0) {
                                      // b276 @0x10001130
                                      // b279 @0x10001160
                                      t484 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t475))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t484;
                                      // b282 @0x10001190
                                      if (t484 != 0x0) {
                                        // b286 @0x100011d0
                                        // b289 @0x10001200
                                        t493 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t475))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t493;
                                        // b291 @0x10001220
                                        if (t493 == 0x0) {
                                          // b294 @0x10001250
                                          t10 = 0x3;
                                          t11 = 0x1f9;
                                          goto L_0x10000600;
                                        }
                                        // b293 @0x10001240
                                        // b296 @0x10001270
                                        t510 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t475))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t510;
                                        // b299 @0x100012a0
                                        if (t510 != 0x0) {
                                          // b302 @0x100012d0
                                          // b306 @0x10001310
                                          t526 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t475))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t526;
                                          // b308 @0x10001330
                                          if (t526 != 0x0) {
                                            // b311 @0x10001360
                                            // b314 @0x10001390
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b317 @0x100013c0
                                              // b320 @0x100013f0
                                              if (t476 != 0x0) {
                                                // b322 @0x10001410
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b325 @0x10001440
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t529 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t529;
                                                // b327 @0x10001460
                                                t531 = (*(uint64_t*)((uint64_t*)((t529 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t531;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b329 @0x10001480
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t533 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t531);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t533;
                                                // b332 @0x100014b0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b334 @0x100014d0
                                                  // b336 @0x100014f0
                                                  t538 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t539 = (*(uint64_t*)((uint64_t*)((t533 + t538))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t539;
                                                  // b338 @0x10001510
                                                  if (t539 != 0x0) {
                                                    // b341 @0x10001540
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b344 @0x10001570
                                                    t558 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse169 = t538 | t558;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse169;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t559 = sub_16e220(__entry_x27, 0x0, _cse169, t538, _cse169, t539, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b347 @0x100015a0
                                                    _cse170 = __entry_x25 + 0x70;
                                                    t566 = (*(uint64_t*)((uint64_t*)(_cse170)));
                                                    (*(uint64_t*)((uint64_t*)(_cse170))) = t566 - 0xb0;
                                                    t567 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t566))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x8)))) = t567;
                                                    t568 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x18)))) = t568;
                                                    t569 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x28)))) = t569;
                                                    t570 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x38)))) = t570;
                                                    _cse171 = __entry_x25 + 0xc8;
                                                    t571 = (*(uint64_t*)((uint64_t*)(_cse171)));
                                                    _cse172 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse172)));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x48)))) = t571;
                                                    _cse173 = __entry_x25 + 0xd8;
                                                    t572 = (*(uint64_t*)((uint64_t*)(_cse173)));
                                                    _cse174 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse174)));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x58)))) = t572;
                                                    _cse175 = __entry_x25 + 0xe8;
                                                    t573 = (*(uint64_t*)((uint64_t*)(_cse175)));
                                                    _cse176 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse176)));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x68)))) = t573;
                                                    _cse177 = __entry_x25 + 0xf8;
                                                    t574 = (*(uint64_t*)((uint64_t*)(_cse177)));
                                                    _cse178 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse178)));
                                                    (*(uint64_t*)((uint64_t*)((t566 + 0x78)))) = t574;
                                                    t575 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse172))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse171))) = t575;
                                                    t576 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse174))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse173))) = t576;
                                                    t577 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse176))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse175))) = t577;
                                                    (*(uint64_t*)((uint64_t*)(_cse178))) = t566;
                                                    (*(uint64_t*)((uint64_t*)(_cse177))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t578 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b350 @0x100015d0
                                                    t580 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b353 @0x10001600
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t580 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b356 @0x10001630
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t595 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t595;
                                                    t596 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t596 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b359 @0x10001660
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse179 = __entry_x25 + 0xc8;
                                                    t597 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse179))) + t596, (*(uint64_t*)((uint64_t*)(_cse179))), 0x0, t596, 0x6, 0x8);
                                                    if (t597 == 0x0) {
                                                      // b361 @0x10001680
                                                      _cse180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t599 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse180)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse180;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %4485 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4483)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b362 @0x10001690
                                                    t600 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t597)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t597;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %4493 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4491)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001530:
                                                    // b340 @0x10001530
                                                    // b343 @0x10001560
                                                    t557 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t557 - 0x10)))) = t538;
                                                    (*(uint64_t*)((uint64_t*)((t557 - 0x18)))) = t538;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b346 @0x10001590
                                                    t563 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t557, 0x0, 0x17698c, t557);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t563;
                                                    t564 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t565 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t564 | t565;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b349 @0x100015c0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t579 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t564 | t565, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001550:
                                                    // b342 @0x10001550
                                                    _cse181 = __entry_x25 + 0x70;
                                                    t544 = (*(uint64_t*)((uint64_t*)(_cse181)));
                                                    (*(uint64_t*)((uint64_t*)(_cse181))) = t544 - 0xb0;
                                                    t545 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t544))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x8)))) = t545;
                                                    t546 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x18)))) = t546;
                                                    t547 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x28)))) = t547;
                                                    t548 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x38)))) = t548;
                                                    _cse182 = __entry_x25 + 0xc8;
                                                    t549 = (*(uint64_t*)((uint64_t*)(_cse182)));
                                                    _cse183 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse183)));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x48)))) = t549;
                                                    _cse184 = __entry_x25 + 0xd8;
                                                    t550 = (*(uint64_t*)((uint64_t*)(_cse184)));
                                                    _cse185 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse185)));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x58)))) = t550;
                                                    _cse186 = __entry_x25 + 0xe8;
                                                    t551 = (*(uint64_t*)((uint64_t*)(_cse186)));
                                                    _cse187 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse187)));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x68)))) = t551;
                                                    _cse188 = __entry_x25 + 0xf8;
                                                    t552 = (*(uint64_t*)((uint64_t*)(_cse188)));
                                                    _cse189 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse189)));
                                                    (*(uint64_t*)((uint64_t*)((t544 + 0x78)))) = t552;
                                                    t553 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse183))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse182))) = t553;
                                                    t554 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse185))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse184))) = t554;
                                                    t555 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse187))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse186))) = t555;
                                                    (*(uint64_t*)((uint64_t*)(_cse189))) = t544;
                                                    (*(uint64_t*)((uint64_t*)(_cse188))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t556 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b345 @0x10001580
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t560 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse190 = __entry_x25 + 0xc8;
                                                    t561 = (*(uint64_t*)((uint64_t*)(_cse190)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t560 | t561;
                                                    t562 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse190))) = t560 | t562;
                                                    // b348 @0x100015b0
                                                    if ((t560 | t562) == 0x0) {
                                                      goto L_0x100015f0;
                                                    }
                                                    // b351 @0x100015e0
                                                    // b354 @0x10001610
                                                    if ((t560 | t561) != 0x0) {
                                                      // b357 @0x10001640
                                                      // b360 @0x10001670
                                                      t598 = (*(uint64_t*)((uint64_t*)(((t560 | t562) + t560))));
                                                      // b363 @0x100016a0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t598 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b364 @0x100016b0
                                                      t601 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t560, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t601;
                                                      t602 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t602 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b365 @0x100016c0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse191 = __entry_x25 + 0xc0;
                                                      t603 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse191))) + t602, (*(uint64_t*)((uint64_t*)(_cse191))), 0x0, t602, 0x6, 0x8);
                                                      if (t603 == 0x0) {
                                                        // b366 @0x100016d0
                                                        _cse192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t604 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse192)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse192;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %4542 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4540)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b367 @0x100016e0
                                                      t605 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t603)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t603;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %4550 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4548)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001650:
                                                      // b358 @0x10001650
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t21 = 0x1d;
                                                      t22 = 0x9;
                                                      t23 = 0x237;
                                                      goto L_0x10001620;
                                                    }
                                                    goto L_0x10001650;
                                                  }
                                                  goto L_0x10001530;
                                                }
                                                // b333 @0x100014c0
                                                // b335 @0x100014e0
                                                t536 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t537 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t536 - 0x10)))) = t537;
                                                (*(uint64_t*)((uint64_t*)((t536 - 0x18)))) = t537;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b337 @0x10001500
                                                t540 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t536, 0x0, 0x17698c, t536);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t540;
                                                t541 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t542 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t541 | t542;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b339 @0x10001520
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t543 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t541 | t542, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001550;
                                              }
                                              // b323 @0x10001420
                                              t10 = 0x2;
                                              t11 = 0x292;
                                              goto L_0x10000600;
                                            }
                                            // b318 @0x100013d0
                                            t10 = 0x8;
                                            t11 = 0x292;
                                            goto L_0x10000600;
                                          }
                                          // b312 @0x10001370
                                          t10 = 0x3;
                                          t11 = 0x1f9;
                                          goto L_0x10000600;
                                        }
                                        // b303 @0x100012e0
                                        t10 = 0x3;
                                        t11 = 0x1f9;
                                        goto L_0x10000600;
                                      } else {
                                        // b287 @0x100011e0
                                        t10 = 0x3;
                                        t11 = 0x0; /* t11: never set up on this edge */
                                        goto L_0x10000600;
                                      }
                                    }
                                    // b275 @0x10001120
                                    // b278 @0x10001150
                                    t483 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t475))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t483;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b281 @0x10001180
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t486 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t483);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t486;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b285 @0x100011c0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t489 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t489;
                                    t490 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t491 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t490 | t491;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b288 @0x100011f0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t492 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t490 | t491, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b290 @0x10001210
                                    _cse193 = __entry_x25 + 0x70;
                                    t494 = (*(uint64_t*)((uint64_t*)(_cse193)));
                                    (*(uint64_t*)((uint64_t*)(_cse193))) = t494 - 0xb0;
                                    t495 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t494))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x8)))) = t495;
                                    t496 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x18)))) = t496;
                                    t497 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x28)))) = t497;
                                    t498 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x38)))) = t498;
                                    _cse194 = __entry_x25 + 0xc8;
                                    t499 = (*(uint64_t*)((uint64_t*)(_cse194)));
                                    _cse195 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse195)));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x48)))) = t499;
                                    _cse196 = __entry_x25 + 0xd8;
                                    t500 = (*(uint64_t*)((uint64_t*)(_cse196)));
                                    _cse197 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse197)));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x58)))) = t500;
                                    _cse198 = __entry_x25 + 0xe8;
                                    t501 = (*(uint64_t*)((uint64_t*)(_cse198)));
                                    _cse199 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse199)));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x68)))) = t501;
                                    _cse200 = __entry_x25 + 0xf8;
                                    t502 = (*(uint64_t*)((uint64_t*)(_cse200)));
                                    _cse201 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse201)));
                                    (*(uint64_t*)((uint64_t*)((t494 + 0x78)))) = t502;
                                    t503 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse195))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse194))) = t503;
                                    t504 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse197))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse196))) = t504;
                                    t505 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse199))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse198))) = t505;
                                    (*(uint64_t*)((uint64_t*)(_cse201))) = t494;
                                    (*(uint64_t*)((uint64_t*)(_cse200))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t506 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b292 @0x10001230
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t507 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse202 = __entry_x25 + 0xd0;
                                    t508 = (*(uint64_t*)((uint64_t*)(_cse202)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t507 | t508;
                                    t509 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse202))) = t507 | t509;
                                    // b295 @0x10001260
                                    if ((t507 | t509) != 0x0) {
                                      // b297 @0x10001280
                                      // b300 @0x100012b0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b304 @0x100012f0
                                        // b307 @0x10001320
                                        if ((t507 | t508) != 0x0) {
                                          // b309 @0x10001340
                                          // b313 @0x10001380
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b315 @0x100013a0
                                            // b319 @0x100013e0
                                            t527 = (*(uint64_t*)((uint64_t*)(((t507 | t509) + t507))));
                                            // b321 @0x10001400
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t527 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b324 @0x10001430
                                            t528 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t507, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t528;
                                            // b326 @0x10001450
                                            t530 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t530 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t530 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t530 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b328 @0x10001470
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse203 = __entry_x25 + 0xc0;
                                            t532 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse203))) + t530, (*(uint64_t*)((uint64_t*)(_cse203))), 0x0, t530, 0x0, 0x1a);
                                            if (t532 == 0x0) {
                                              // b330 @0x10001490
                                              _cse204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t534 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse204)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse204;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3966 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3964)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b331 @0x100014a0
                                            t535 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t532)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t532;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3974 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3972)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100013b0:
                                            // b316 @0x100013b0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t18 = 0x36;
                                            t19 = 0x1b;
                                            t20 = 0x237;
                                            goto L_0x100012c0;
                                          }
                                          goto L_0x100013b0;
                                        }
                                        // b310 @0x10001350
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t18 = 0x39;
                                        t19 = 0xa;
                                        t20 = 0x237;
                                        goto L_0x100012c0;
                                      }
                                      // b305 @0x10001300
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t18 = 0x3c;
                                      t19 = 0x19;
                                      t20 = 0x237;
                                      goto L_0x100012c0;
                                    }
                                    goto L_0x10001290;
                                  }
                                  goto L_0x10000d60;
                                }
                                // b210 @0x10000d10
                                t10 = 0x8;
                                t11 = 0x292;
                                goto L_0x10000600;
                              }
                              // b207 @0x10000ce0
                              t10 = 0x19;
                              t11 = 0x292;
                              goto L_0x10000600;
                            }
                            // b204 @0x10000cb0
                            t10 = 0x2;
                            t11 = 0x1f9;
                            goto L_0x10000600;
                          }
                          // b200 @0x10000c70
                          t10 = 0x2;
                          t11 = 0x1f9;
                          goto L_0x10000600;
                        }
                        // b196 @0x10000c30
                        t10 = 0x2;
                        t11 = 0x1f9;
                        goto L_0x10000600;
                      }
                      // b192 @0x10000bf0
                      t10 = 0x2;
                      t11 = 0x1f9;
                      goto L_0x10000600;
                    }
                    // b188 @0x10000bb0
                    t10 = 0x2;
                    t11 = 0x1f9;
                    goto L_0x10000600;
                  }
                  // b184 @0x10000b70
                  t10 = 0x9;
                  t11 = 0x0; /* t11: never set up on this edge */
                  goto L_0x10000600;
                }
                // b176 @0x10000af0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b178 @0x10000b10
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t414 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t414;
                t415 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t416 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t415 | t416;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b180 @0x10000b30
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t418 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t415 | t416, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000720;
              }
              // b169 @0x10000a80
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b171 @0x10000aa0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t407 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t407;
              t408 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t409 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t408 | t409;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b173 @0x10000ac0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t411 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t408 | t409, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000720;
            }
            // b162 @0x10000a10
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b164 @0x10000a30
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t401 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t401;
            t402 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t403 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t402 | t403;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b166 @0x10000a50
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t405 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t402 | t403, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000720;
          }
          // b155 @0x100009a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b157 @0x100009c0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t395 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t395;
          t396 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t397 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t396 | t397;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b159 @0x100009e0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t399 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t396 | t397, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000720;
        }
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b148 @0x10000930
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t387 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t387;
        t388 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t388 | t389;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b152 @0x10000970
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t393 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t388 | t389, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000720;
      }
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b137 @0x10000880
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t377 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t377;
      t378 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t378 | t379;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b140 @0x100008b0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t382 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t378 | t379, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000720;
    }
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b123 @0x100007a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t357 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357;
    t358 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t358 | t359;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b126 @0x100007d0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t361 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t358 | t359, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000720:
    // b115 @0x10000720
    _cse205 = __entry_x25 + 0x70;
    t339 = (*(uint64_t*)((uint64_t*)(_cse205)));
    (*(uint64_t*)((uint64_t*)(_cse205))) = t339 - 0xb0;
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
    _cse206 = __entry_x25 + 0xc8;
    t344 = (*(uint64_t*)((uint64_t*)(_cse206)));
    _cse207 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse207)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x48)))) = t344;
    _cse208 = __entry_x25 + 0xd8;
    t345 = (*(uint64_t*)((uint64_t*)(_cse208)));
    _cse209 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse209)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x58)))) = t345;
    _cse210 = __entry_x25 + 0xe8;
    t346 = (*(uint64_t*)((uint64_t*)(_cse210)));
    _cse211 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse211)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x68)))) = t346;
    _cse212 = __entry_x25 + 0xf8;
    t347 = (*(uint64_t*)((uint64_t*)(_cse212)));
    _cse213 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t339 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse213)));
    (*(uint64_t*)((uint64_t*)((t339 + 0x78)))) = t347;
    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse207))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse206))) = t348;
    t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse209))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse208))) = t349;
    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse211))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse210))) = t350;
    (*(uint64_t*)((uint64_t*)(_cse213))) = t339;
    (*(uint64_t*)((uint64_t*)(_cse212))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t351 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b119 @0x10000760
    t354 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t354 | t355;
    // b122 @0x10000790
    _cse214 = __entry_x25 + 0xc0;
    t356 = (*(uint64_t*)((uint64_t*)(_cse214)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t354 | t356;
    (*(uint64_t*)((uint64_t*)(_cse214))) = 0x0;
    // b125 @0x100007c0
    if ((t354 | t356) == 0x0) {
      goto L_0x10000800;
    }
    // b128 @0x100007f0
    // b131 @0x10000820
    if ((t354 | t355) != 0x0) {
      // b135 @0x10000860
      // b139 @0x100008a0
      t381 = (*(uint64_t*)((uint64_t*)(((t354 | t356) + t354))));
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t381 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b144 @0x100008f0
      t384 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t354 | t356, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t384;
      t385 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t385 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse215 = __entry_x25 + 0xd0;
      t386 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse215))) + t385, (*(uint64_t*)((uint64_t*)(_cse215))), 0x0, t385, 0x6, 0x8);
      if (t386 == 0x0) {
        // b150 @0x10000950
        _cse216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t391 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse216)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse216;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2573)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b151 @0x10000960
      t392 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t386)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t386;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2581)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000870:
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t15 = 0x40;
      t16 = 0x9;
      t17 = 0x292;
      goto L_0x10000830;
    }
    goto L_0x10000870;
  }
  // b93 @0x100005c0
  t10 = 0x192;
  t11 = t292;
L_0x10000600:
  // b97 @0x10000600
  t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b101 @0x10000640
  _cse217 = __entry_x25 + 0xf0;
  t314 = (*(uint64_t*)((uint64_t*)(_cse217)));
  _cse218 = __entry_x25 + 0xc8;
  t315 = (*(uint64_t*)((uint64_t*)(_cse218)));
  _cse220 = (uint32_t)(t298);
  _cse219 = _cse220 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse219;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t315;
  _cse221 = __entry_x25 + 0xd8;
  t316 = (*(uint64_t*)((uint64_t*)(_cse221)));
  _cse222 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse222)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t316;
  _cse223 = __entry_x25 + 0xe8;
  t317 = (*(uint64_t*)((uint64_t*)(_cse223)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t298;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t317;
  _cse224 = __entry_x25 + 0xf8;
  t318 = (*(uint64_t*)((uint64_t*)(_cse224)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t314 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t314)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t314 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t314 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t314 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t314 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t314 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t314 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t314 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t314 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse218))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t314 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse222))) = (*(uint64_t*)((uint64_t*)((t314 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse221))) = t324;
  t325 = (*(uint64_t*)((uint64_t*)((t314 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t314 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse223))) = t325;
  t326 = (*(uint64_t*)((uint64_t*)((t314 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse217))) = (*(uint64_t*)((uint64_t*)((t314 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse224))) = t326;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t314;
  t327 = sub_16e25c(__entry_x27, _cse219, 0x249, 0x1c, 0x0, t10, 0x187594, t11);
  _cse225 = t318 + 0x10;
  t328 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse225)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse225;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2072 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2070)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100015f0:
  // b352 @0x100015f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t21 = 0x20;
  t22 = 0x19;
  t23 = t560;
L_0x10001620:
  // b355 @0x10001620
  _cse226 = __entry_x25 + 0xf0;
  t581 = (*(uint64_t*)((uint64_t*)(_cse226)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t560;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t560 | t562;
  _cse227 = __entry_x25 + 0xd8;
  t582 = (*(uint64_t*)((uint64_t*)(_cse227)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t582;
  _cse228 = __entry_x25 + 0xe8;
  t583 = (*(uint64_t*)((uint64_t*)(_cse228)));
  _cse229 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse229)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t583;
  _cse230 = __entry_x25 + 0xf8;
  t584 = (*(uint64_t*)((uint64_t*)(_cse230)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t584;
  t585 = (*(uint64_t*)((uint64_t*)((t581 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t581)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t585;
  t586 = (*(uint64_t*)((uint64_t*)((t581 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t581 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t586;
  t587 = (*(uint64_t*)((uint64_t*)((t581 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t581 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t587;
  t588 = (*(uint64_t*)((uint64_t*)((t581 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t581 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t588;
  t589 = (*(uint64_t*)((uint64_t*)((t581 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t581 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t589;
  t590 = (*(uint64_t*)((uint64_t*)((t581 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t581 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse227))) = t590;
  t591 = (*(uint64_t*)((uint64_t*)((t581 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse229))) = (*(uint64_t*)((uint64_t*)((t581 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse228))) = t591;
  t592 = (*(uint64_t*)((uint64_t*)((t581 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse226))) = (*(uint64_t*)((uint64_t*)((t581 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse230))) = t592;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t581;
  t593 = sub_16e25c(__entry_x27, t21, 0x187594, t22, t560, 0x1a, t23, 0x0);
  _cse231 = t584 + 0x10;
  t594 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse231)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse231;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4429)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001290:
  // b298 @0x10001290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t18 = 0x3f;
  t19 = 0x1a;
  t20 = t507;
L_0x100012c0:
  // b301 @0x100012c0
  _cse232 = __entry_x25 + 0xf0;
  t511 = (*(uint64_t*)((uint64_t*)(_cse232)));
  _cse233 = __entry_x25 + 0xc8;
  t512 = (*(uint64_t*)((uint64_t*)(_cse233)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t507;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t512;
  _cse234 = __entry_x25 + 0xd8;
  t513 = (*(uint64_t*)((uint64_t*)(_cse234)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t507 | t509;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t513;
  _cse235 = __entry_x25 + 0xe8;
  t514 = (*(uint64_t*)((uint64_t*)(_cse235)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t514;
  _cse236 = __entry_x25 + 0xf8;
  t515 = (*(uint64_t*)((uint64_t*)(_cse236)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t515;
  t516 = (*(uint64_t*)((uint64_t*)((t511 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t511)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t516;
  t517 = (*(uint64_t*)((uint64_t*)((t511 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t517;
  t518 = (*(uint64_t*)((uint64_t*)((t511 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t518;
  t519 = (*(uint64_t*)((uint64_t*)((t511 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t519;
  t520 = (*(uint64_t*)((uint64_t*)((t511 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse233))) = t520;
  t521 = (*(uint64_t*)((uint64_t*)((t511 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse234))) = t521;
  t522 = (*(uint64_t*)((uint64_t*)((t511 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t511 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse235))) = t522;
  t523 = (*(uint64_t*)((uint64_t*)((t511 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse232))) = (*(uint64_t*)((uint64_t*)((t511 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse236))) = t523;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t511;
  t524 = sub_16e25c(__entry_x27, t18, 0x187594, t19, t507, 0x1c, t20, 0x0);
  _cse237 = t515 + 0x10;
  t525 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse237)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse237;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3790 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3788)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000800:
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t15 = 0x42;
  t16 = 0x19;
  t17 = t356;
L_0x10000830:
  // b132 @0x10000830
  _cse238 = __entry_x25 + 0xf0;
  t363 = (*(uint64_t*)((uint64_t*)(_cse238)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse239 = t354 | t356;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse239;
  _cse240 = __entry_x25 + 0xd8;
  t364 = (*(uint64_t*)((uint64_t*)(_cse240)));
  _cse241 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse241)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t364;
  _cse242 = __entry_x25 + 0xe8;
  t365 = (*(uint64_t*)((uint64_t*)(_cse242)));
  _cse243 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse243)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t365;
  _cse244 = __entry_x25 + 0xf8;
  t366 = (*(uint64_t*)((uint64_t*)(_cse244)));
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
  (*(uint64_t*)((uint64_t*)(_cse241))) = (*(uint64_t*)((uint64_t*)((t363 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse240))) = t372;
  t373 = (*(uint64_t*)((uint64_t*)((t363 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse243))) = (*(uint64_t*)((uint64_t*)((t363 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse242))) = t373;
  t374 = (*(uint64_t*)((uint64_t*)((t363 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse238))) = (*(uint64_t*)((uint64_t*)((t363 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse244))) = t374;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t363;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t375 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t15, 0x292, t16, _cse239, t17);
  _cse245 = t366 + 0x10;
  t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse245)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse245;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2439 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2437)), const:i64(0x3)), const:i64(0x63000000))");
}
