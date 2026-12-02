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
  uint64_t t0, t1, t2, t3, t5, t6, t7, t12, t14, t15, t16, t17;
  uint64_t t18, t19, t20, t21, t22, t23, t24, t25, t26, t27, t28, t29;
  uint64_t t30, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40, t41;
  uint64_t t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52, t53;
  uint64_t t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186;
  uint64_t t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t202, t203, t204, t205, t206, t207, t209, t210, t211, t212;
  uint64_t t213, t214, t215, t218, t219, t220, t221, t222, t223, t224, t225, t226;
  uint64_t t227, t228, t229, t230, t231, t233, t234, t235, t236, t237, t238, t239;
  uint64_t t241, t242, t244, t245, t246, t247, t248, t249, t250, t251, t253, t254;
  uint64_t t255, t256, t257, t258, t259, t260, t261, t262, t263, t264, t265, t266;
  uint64_t t267, t268, t269, t270, t271, t272, t273, t274, t275, t276, t277, t278;
  uint64_t t279, t281, t284, t285, t286, t287, t288, t289, t291, t292, t294, t296;
  uint64_t t298, t299, t301, t302, t303, t305, t308, t310, t311, t312, t313, t314;
  uint64_t t315, t316, t317, t318, t319, t320, t321, t322, t323, t324, t325, t326;
  uint64_t t327, t328, t330, t332, t333, t334, t335, t336, t338, t339, t340, t341;
  uint64_t t342, t344, t347, t350, t352, t354, t356, t359, t362, t364, t366, t367;
  uint64_t t369, t372, t376, t378, t380, t381, t384, t387, t392, t393, t394, t395;
  uint64_t t396, t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407;
  uint64_t t408, t411, t413, t417, t418, t421, t426, t428, t430, t437, t442, t446;
  uint64_t t448, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse22, _cse21;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130;
  uint64_t _cse131, _cse132, _cse133;
  uint16_t* t4, t8, t9, t10, t11, t13;
  uint8_t t172, t201, t240, t282, t283, t290, t293, t295, t297, t300, t304, t306;
  uint8_t t307, t309, t329, t331, t337, t353, t358, t360, t361, t368, t370, t371;
  uint8_t t373, t374, t375, t377, t382, t383, t385, t386, t389, t390, t391, t409;
  uint8_t t410, t414, t415, t416, t419, t420, t424, t425, t429, t431, t432, t436;
  uint8_t t438, t441, t443, t445, t447;
  uint32_t t208, t216, t217, t252, t280, t343, t345, t346, t348, t349, t351, t355;
  uint32_t t357, t363, t365, t379, t388, t412, t422, t423, t427, t433, t434, t435;
  uint32_t t439, t440, t444;
  uint16_t t232, t243;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t27 - 0x170;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse1 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse3 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse5 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse7 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe90);
  // b1 @0x10000000
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40 | t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t42 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    (*(uint32_t*)((uint32_t*)((t42 + t40)))) = (uint32_t)(t40);
  } else {
    // b3 @0x10000020
  }
  // b5 @0x10000040
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t43 != 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t40 | t41) - 0x1) & 0xff;
    // b12 @0x100000b0
    if (0x10 <= (uint32_t)((((t40 | t41) - 0x1) & 0xff))) {
      // b14 @0x100000d0
      goto L_0x10000080;
    }
    // b15 @0x100000e0
    // b18 @0x10000110
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t44 - 0x98)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((t44 - 0xa0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((t44 - 0x90)))) = t42;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((t44 - 0x28)))) = t40;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((t44 - 0x30)))) = t40;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)((t40 | t41))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t44 - 0x30;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t44 - 0x20;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x41c64e6d;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3039;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7fffffff;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((t44 - 0x68)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006400;
    // b77 @0x100004c0
    t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x16ce0, 0xffffffffffffff98, t44, 0x3039, 0x9, 0x2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
    // b87 @0x10000560
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t66 - 0x60;
    // b100 @0x10000630
    // b110 @0x100006d0
    (*(uint32_t*)((uint32_t*)((t66 - 0x84)))) = 0xffff;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t97;
    // b119 @0x10000760
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)((t66 - 0x80)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)((t66 - 0x70)))) = t148;
    // b122 @0x10000790
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint32_t*)((uint32_t*)((t66 - 0x74)))) = (uint32_t)(t165);
    // b124 @0x100007b0
    goto L_0x100007d0;
  }
  // b7 @0x10000060
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t40;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  if (t42 != 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
    // b22 @0x10000150
    // b26 @0x10000190
    (*(uint32_t*)((uint32_t*)((t42 + t40)))) = 0x3;
    // b30 @0x100001d0
    // b36 @0x10000230
    // b41 @0x10000280
    t0 = 0x221;
    t1 = 0x22d;
    t2 = 0x11;
    goto L_0x10000130;
  }
  // b17 @0x10000100
  t0 = 0x236;
  t1 = 0x0;
  t2 = 0x0;
L_0x10000130:
  // b20 @0x10000130
  if (t43 == 0x0) {
    // b24 @0x10000170
    t3 = t40;
L_0x100001b0:
    // b28 @0x100001b0
    if (t40 == 0x0) {
      // b34 @0x10000210
      // b39 @0x10000260
      if (t40 == 0x0) {
        // b46 @0x100002d0
        // b51 @0x10000320
        if (t40 != 0x0) {
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620088d0;
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620088d0;
          t53 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t40, 0x10, t1, t40);
          if (t53 != 0x0) {
            t9 = t53;
            goto L_0x10000490;
          }
          goto L_0x10000480;
        }
        goto L_0x10000390;
      }
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008890;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008890;
      t47 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t40, 0x13, t1, t40);
      if (t47 != 0x0) {
        t8 = t47;
        goto L_0x10000370;
      }
      goto L_0x10000360;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087e0;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087e0;
    t45 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t40, 0x1a, t1, t40);
    if (t45 != 0x0) {
      t4 = t45;
      goto L_0x100002b0;
    }
    goto L_0x100002a0;
  }
  // b23 @0x10000160
  // b27 @0x100001a0
  if ((uint32_t)((t40 | t41)) != 0x0) {
    // b31 @0x100001e0
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)((t40 | t41))) & 0xffffffff;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 + 0x8;
    // b48 @0x100002f0
    t5 = t43;
    t6 = 0x8;
    t7 = 0x20;
    goto L_0x10000340;
  }
  // b32 @0x100001f0
  t0 = 0x292;
  t3 = 0x0;
  t2 = 0x173;
  goto L_0x100001b0;
  while (true) {
L_0x100007d0:
    // b126 @0x100007d0
    t167 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t167 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t167 | t168;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t167 | t97;
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t167 | t97;
    // b132 @0x10000830
L_0x10000870:
    // b136 @0x10000870
    t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t172 = (*(uint8_t*)((uint8_t*)((t171 + t167))));
    // b141 @0x100008c0
    if (t172 == 0x0) {
      // b145 @0x10000900
      // b149 @0x10000940
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t178 + 0x1;
      // b157 @0x100009c0
      (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + (int64_t)((int32_t)((uint32_t)(t178))))))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))));
      // b161 @0x10000a00
    } else {
      // b146 @0x10000910
    }
    // b150 @0x10000950
    _cse9 = (__entry_x25 + 0x28);
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)(_cse9))) + 0x1;
    // b154 @0x10000990
    _cse10 = __entry_x25 + 0x18;
    t179 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t179 - 0x1;
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t171 + 0x1;
    // b162 @0x10000a10
    if ((t179 - 0x1) != 0x0) {
      // b165 @0x10000a40
      goto L_0x10000870;
    } else {
      // b166 @0x10000a50
      // b168 @0x10000a70
      t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      // b169 @0x10000a80
      // b170 @0x10000a90
      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((t198 * t148) + t165) & 0xffffffff) & t199;
      // b171 @0x10000aa0
      t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b172 @0x10000ab0
      // b173 @0x10000ac0
      // b174 @0x10000ad0
      // b175 @0x10000ae0
      _cse11 = (((t198 * t148) + t165) & 0xffffffff) & t199;
      t201 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + ((uint64_t)((uint32_t)((_cse11 - ((uint64_t)(((uint32_t)(_cse11) / (uint32_t)(t200))) * t200)))) & 0xffffffff)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t201;
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((t66 - 0x60)))) = t167;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(t201) * 0x18;
      // b178 @0x10000b10
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t203 = (*(uint64_t*)((uint64_t*)((t202 + ((uint64_t)(t201) * 0x18)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t203;
      // b179 @0x10000b20
      t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)(__entry_x25))) = t167;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t167 | t204;
      if (t203 != 0x0) {
        // b180 @0x10000b30
        // b182 @0x10000b50
        // b184 @0x10000b70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t167 | t58;
        // b186 @0x10000b90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t167 | (t66 - 0x60);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064c0;
        // b188 @0x10000bb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620064c0;
        t205 = sub_1618dc(__entry_x28, __entry_x27, t203 + t167, t203, 0x0, t167, t66 - 0x60, 0x0);
        if (t205 == 0x0) {
          goto L_0x10000bd0;
        } else {
          t13 = t205;
          goto L_0x10000be0;
        }
      } else {
        // b181 @0x10000b40
        // b183 @0x10000b60
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)(((t202 + ((uint64_t)(t201) * 0x18)) + 0x8)))) = t167 | t204;
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t167 | t97;
        // b189 @0x10000bc0
        // b192 @0x10000bf0
        (*(uint16_t*)((uint16_t*)(((t202 + ((uint64_t)(t201) * 0x18)) + 0x10)))) = (uint16_t)((t167 | t97));
        // b194 @0x10000c10
        (*(uint16_t*)((uint16_t*)(((t202 + ((uint64_t)(t201) * 0x18)) + 0x12)))) = (uint16_t)(t97);
        // b196 @0x10000c30
        (*(uint8_t*)((uint8_t*)(((t202 + ((uint64_t)(t201) * 0x18)) + 0x14)))) = (uint8_t)(t97);
        // b198 @0x10000c50
        _cse12 = __entry_x25 + 0x98;
        t212 = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t212 + 0x1;
        // b201 @0x10000c80
        t213 = (*(uint64_t*)((uint64_t*)((t66 - 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t213;
        // b204 @0x10000cb0
        (*(uint8_t*)((uint8_t*)((t168 + (uint64_t)(t201))))) = (uint8_t)(t213);
        // b208 @0x10000cf0
        if ((uint32_t)((t212 + 0x1)) == (uint32_t)(t147)) {
          // b211 @0x10000d20
          // b215 @0x10000d60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(t147)) & 0xffffffff;
          // b219 @0x10000da0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202 + 0x10;
          // b223 @0x10000de0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t167;
          // b228 @0x10000e30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t167 | ((uint64_t)((uint32_t)(t147)) & 0xffffffff);
          // b232 @0x10000e70
          goto L_0x10000ea0;
        } else {
          // b212 @0x10000d30
          continue;
        }
      }
    }
  }
  while (true) {
L_0x10000ea0:
    // b235 @0x10000ea0
    t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t232 = (*(uint16_t*)((uint16_t*)((t231 + t167))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t232;
    // b238 @0x10000ed0
    _cse13 = (__entry_x25 + 0xa8);
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)(_cse13))) + (uint64_t)(t232);
    // b241 @0x10000f00
    _cse14 = __entry_x25 + 0xd0;
    t234 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t234 - 0x1;
    // b245 @0x10000f40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t231 + 0x18;
    // b250 @0x10000f90
    if ((t234 - 0x1) != 0x0) {
      // b255 @0x10000fe0
      // b262 @0x10001050
      continue;
    } else {
      // b256 @0x10000ff0
      // b263 @0x10001060
      // b269 @0x100010c0
      // b277 @0x10001140
      (*(uint64_t*)((uint64_t*)((t66 - 0x30)))) = 0x706050403020100;
      // b285 @0x100011c0
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf0e0d0c00000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xf0e0d0c0b0a0908;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620069e0;
      // b301 @0x100012c0
      t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x173f4, 0x1a, 0xf0e0d0c00000000, 0x1a, 0xf0e0d0c0b0a0908, 0xb0a0908);
      // b308 @0x10001330
      t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t252 = (*(uint32_t*)((uint32_t*)((t248 + t251))));
      // b315 @0x100013a0
      t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t254 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b324 @0x10001430
      t255 = (*(uint64_t*)((uint64_t*)((t254 - 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t255;
      // b332 @0x100014b0
      t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      // b337 @0x10001500
      t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      // b341 @0x10001540
      t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t255 * t260) + t274) & 0xffffffff) & t276;
      // b346 @0x10001590
      if (t252 != 0x1) {
        // b349 @0x100015c0
        // b353 @0x10001600
        // b357 @0x10001640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t254 - 0x30;
        // b361 @0x10001680
        t283 = (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + (((t255 * t260) + t274) & 0xf)))));
        // b365 @0x100016c0
        (*(uint8_t*)((uint8_t*)((t254 - 0x21)))) = t283;
        // b369 @0x10001700
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xf;
        // b373 @0x10001740
        (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + (((t255 * t260) + t274) & 0xf))))) = 0xf;
        // b377 @0x10001780
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xe;
        goto L_0x100017d0;
      } else {
        // b350 @0x100015d0
        // b354 @0x10001610
        // b358 @0x10001650
        // b362 @0x10001690
        // b366 @0x100016d0
        // b370 @0x10001710
        // b374 @0x10001750
        // b378 @0x10001790
        // b383 @0x100017e0
        // b388 @0x10001830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t254 - 0x30;
        // b393 @0x10001880
        _cse15 = (((t255 * t260) + t274) & 0xffffffff) & t276;
        t290 = (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + ((uint64_t)((uint32_t)((_cse15 - (((((uint64_t)((uint32_t)(_cse15)) & 0xffffffff) * 0x88888889) >> 0x23) * 0xf)))) & 0xffffffff)))));
        // b398 @0x100018d0
        (*(uint8_t*)((uint8_t*)((t254 - 0x21)))) = t290;
        // b403 @0x10001920
        // b407 @0x10001960
        _cse16 = ((((t255 * t260) + t274) & 0xffffffff) & t276);
        (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + ((uint64_t)((uint32_t)((_cse16 - (((((uint64_t)((uint32_t)(_cse16)) & 0xffffffff) * 0x88888889) >> 0x23) * 0xf)))) & 0xffffffff))))) = 0xf;
        // b411 @0x100019a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xe;
        // b415 @0x100019e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xe;
        goto L_0x10001a20;
      }
    }
  }
  while (true) {
L_0x10001a20:
    // b419 @0x10001a20
    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b423 @0x10001a60
    // b427 @0x10001aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t298 * t260) + t274) & 0xffffffff) & t276;
    // b431 @0x10001ae0
    t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b435 @0x10001b20
    // b440 @0x10001b70
    // b444 @0x10001bb0
    _cse17 = (((t298 * t260) + t274) & 0xffffffff) & t276;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)((_cse17 - ((uint64_t)(((uint32_t)(_cse17) / (uint32_t)(t301))) * t301)))) & 0xffffffff;
    // b448 @0x10001bf0
    _cse18 = t254 - 0x30;
    _cse19 = (((t298 * t260) + t274) & 0xffffffff) & t276;
    t304 = (*(uint8_t*)((uint8_t*)((_cse18 + ((uint64_t)((uint32_t)((_cse19 - ((uint64_t)(((uint32_t)(_cse19) / (uint32_t)(t301))) * t301)))) & 0xffffffff)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t304;
    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t306 = (*(uint8_t*)((uint8_t*)((_cse18 + t305))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t306;
    // b452 @0x10001c30
    (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + t305)))) = t304;
    // b456 @0x10001c70
    _cse20 = ((((t298 * t260) + t274) & 0xffffffff) & t276);
    (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + ((uint64_t)((uint32_t)((_cse20 - ((uint64_t)(((uint32_t)(_cse20) / (uint32_t)(t301))) * t301)))) & 0xffffffff))))) = t306;
    // b460 @0x10001cb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t305 - 0x1;
    // b464 @0x10001cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t301 - 0x1;
    // b468 @0x10001d30
    if ((t305 - 0x1) != 0x0) {
      // b472 @0x10001d70
      // b478 @0x10001dd0
      continue;
    } else {
      // b473 @0x10001d80
L_0x10001be0:
      // b447 @0x10001be0
      t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t303)) & 0xffffffff;
      // b451 @0x10001c20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 - 0x40;
      // b455 @0x10001c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t254 - 0x30;
      // b459 @0x10001ca0
      (*(uint64_t*)((uint64_t*)((t254 - 0xa8)))) = t254 - 0x40;
      // b463 @0x10001ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t251 | (t254 - 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006e60;
      // b467 @0x10001d20
      _cse22 = (uint64_t)((uint32_t)(t303)) & 0xffffffff;
      _cse21 = t251 | _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse21;
      t312 = sub_16e220(__entry_x27, 0x0, _cse21, t251, _cse21, 0x17ff78, t254 - 0x30, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006e60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
L_0x10001d60:
      // b471 @0x10001d60
      _cse23 = __entry_x25 + 0x70;
      t313 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t313 - 0x80;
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
      _cse24 = __entry_x25 + 0xc8;
      t318 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x48)))) = t318;
      _cse26 = __entry_x25 + 0xd8;
      t319 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x58)))) = t319;
      _cse28 = __entry_x25 + 0xe8;
      t320 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x68)))) = t320;
      _cse30 = __entry_x25 + 0xf8;
      t321 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t313 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t313 + 0x78)))) = t321;
      t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t322;
      t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t323;
      t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t324;
      (*(uint64_t*)((uint64_t*)(_cse31))) = t313;
      (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62006e60;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t325 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b477 @0x10001dc0
      t326 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | t327;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b481 @0x10001e00
        // b485 @0x10001e40
        t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b489 @0x10001e80
        if ((t332 & 0x3) != 0x0) {
          // b493 @0x10001ec0
          // b499 @0x10001f20
          goto L_0x10001f70;
        } else {
          // b494 @0x10001ed0
          t21 = 0xf;
          goto L_0x10001e50;
        }
      } else {
        // b482 @0x10001e10
        t21 = 0x13;
L_0x10001e50:
        // b486 @0x10001e50
        t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b490 @0x10001e90
        if ((t333 & 0x3) == 0x0) {
          // b495 @0x10001ee0
          // b500 @0x10001f30
          t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t326 | t334;
          if (0x10 <= t334) {
            // b505 @0x10001f80
            // b512 @0x10001ff0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t334 - 0x10;
            goto L_0x10002060;
          } else {
            // b506 @0x10001f90
            t21 = 0x10;
L_0x10002000:
            // b513 @0x10002000
            t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
            // b520 @0x10002070
            if ((t340 & 0x8) != 0x0) {
              // b527 @0x100020e0
              // b535 @0x10002160
              t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t351 = (*(uint32_t*)((uint32_t*)((t350 + t326))));
              // b544 @0x100021f0
              t355 = (*(uint32_t*)((uint32_t*)((t350 + 0x4))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t355;
              // b553 @0x10002280
              t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint32_t*)((uint32_t*)((t359 + t326)))) = t351;
              // b566 @0x10002350
              (*(uint32_t*)((uint32_t*)((t359 + 0x4)))) = t355;
              // b577 @0x10002400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t359 + 0x8;
              // b588 @0x100024b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t350 + 0x8;
              t21 = 0x17d424;
              goto L_0x10002170;
            } else {
              // b528 @0x100020f0
L_0x10002170:
              // b536 @0x10002170
              // b545 @0x10002200
              if ((t340 & 0x4) != 0x0) {
                // b554 @0x10002290
                // b567 @0x10002360
                t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t363 = (*(uint32_t*)((uint32_t*)((t362 + t326))));
                // b578 @0x10002410
                t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint32_t*)((uint32_t*)((t369 + t326)))) = t363;
                // b589 @0x100024c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t369 + 0x4;
                // b602 @0x10002590
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t362 + 0x4;
                t21 = t363;
                goto L_0x10002370;
              } else {
                // b555 @0x100022a0
L_0x10002370:
                // b568 @0x10002370
                // b579 @0x10002420
                if ((t340 & 0x2) != 0x0) {
                  // b590 @0x100024d0
                  // b603 @0x100025a0
                  t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t377 = (*(uint8_t*)((uint8_t*)((t376 + t326))));
                  // b613 @0x10002640
                  t383 = (*(uint8_t*)((uint8_t*)((t376 + 0x1))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t383;
                  // b624 @0x100026f0
                  t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint8_t*)((uint8_t*)((t387 + t326)))) = t377;
                  // b635 @0x100027a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t376 + 0x2;
                  // b646 @0x10002850
                  // b656 @0x100028f0
                  (*(uint8_t*)((uint8_t*)((t387 + 0x1)))) = t383;
                  // b667 @0x100029a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (t387 + 0x2);
                  t21 = t383;
                  goto L_0x100025b0;
                } else {
                  // b591 @0x100024e0
L_0x100025b0:
                  // b604 @0x100025b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t340 & 0x1;
                  // b614 @0x10002650
                  if ((t340 & 0x1) != 0x0) {
                    // b625 @0x10002700
                    // b636 @0x100027b0
                    t26 = 0xe;
                    goto L_0x10002860;
                  } else {
                    // b626 @0x10002710
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
                    t22 = 0xd6;
                    t23 = 0x1c;
                    t24 = 0x1a;
                    t25 = 0x1;
                    t26 = 0x292;
                    goto L_0x100027c0;
                  }
                }
              }
            }
          }
        } else {
          // b496 @0x10001ef0
          // b501 @0x10001f40
          t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (0x20 <= t335) {
            // b507 @0x10001fa0
            // b514 @0x10002010
            if ((t333 & 0x3) != 0x3) {
              // b521 @0x10002080
              // b529 @0x10002100
              if ((t333 & 0x3) != 0x2) {
                // b537 @0x10002180
                // b546 @0x10002210
                if ((t333 & 0x3) == 0x1) {
                  // b556 @0x100022b0
                  // b569 @0x10002380
                  t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t365 = (*(uint32_t*)((uint32_t*)((t364 + t326))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t365;
                  // b580 @0x10002430
                  t370 = (*(uint8_t*)((uint8_t*)((t364 + 0x1))));
                  // b592 @0x100024f0
                  t373 = (*(uint8_t*)((uint8_t*)((t364 + 0x2))));
                  // b605 @0x100025c0
                  (*(uint8_t*)((uint8_t*)((t333 + t326)))) = (uint8_t)(t365);
                  // b615 @0x10002660
                  (*(uint8_t*)((uint8_t*)((t333 + 0x1)))) = t370;
                  // b627 @0x10002720
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t333 + 0x3;
                  // b638 @0x100027d0
                  (*(uint8_t*)((uint8_t*)((t333 + 0x2)))) = t373;
                  // b648 @0x10002870
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t335 - 0x3;
                  // b658 @0x10002910
                  // b668 @0x100029b0
                  // b675 @0x10002a20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t364 + 0x10;
                  goto L_0x10002a90;
                } else {
                  // b557 @0x100022c0
                  goto L_0x10002020;
                }
              } else {
                // b538 @0x10002190
                // b547 @0x10002220
                t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t357 = (*(uint32_t*)((uint32_t*)((t356 + t326))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t357;
                // b558 @0x100022d0
                t360 = (*(uint8_t*)((uint8_t*)((t356 + 0x1))));
                // b570 @0x10002390
                (*(uint8_t*)((uint8_t*)((t333 + t326)))) = (uint8_t)(t357);
                // b581 @0x10002440
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t333 + 0x2;
                // b593 @0x10002500
                (*(uint8_t*)((uint8_t*)((t333 + 0x1)))) = t360;
                // b606 @0x100025d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t335 - 0x2;
                // b616 @0x10002670
                // b628 @0x10002730
                // b639 @0x100027e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t356 + 0x10;
                goto L_0x10002880;
              }
            } else {
              // b522 @0x10002090
              // b530 @0x10002110
              t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t348 = (*(uint32_t*)((uint32_t*)((t347 + t326))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t348;
              // b539 @0x100021a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t333 + 0x1;
              // b548 @0x10002230
              (*(uint8_t*)((uint8_t*)((t333 + t326)))) = (uint8_t)(t348);
              // b559 @0x100022e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t335 - 0x1;
              // b571 @0x100023a0
              // b582 @0x10002450
              // b594 @0x10002510
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t347 + 0x10;
              goto L_0x100025e0;
            }
          } else {
            // b508 @0x10001fb0
L_0x10002020:
            // b515 @0x10002020
            t341 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b523 @0x100020a0
            if ((t341 & 0x10) != 0x0) {
              // b531 @0x10002120
              // b540 @0x100021b0
              t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t353 = (*(uint8_t*)((uint8_t*)((t352 + t326))));
              // b549 @0x10002240
              t358 = (*(uint8_t*)((uint8_t*)((t352 + 0x1))));
              // b560 @0x100022f0
              t361 = (*(uint8_t*)((uint8_t*)((t352 + 0x2))));
              // b572 @0x100023b0
              t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint8_t*)((uint8_t*)((t366 + t326)))) = t353;
              // b583 @0x10002460
              (*(uint8_t*)((uint8_t*)((t366 + 0x1)))) = t358;
              // b595 @0x10002520
              t374 = (*(uint8_t*)((uint8_t*)((t352 + 0x3))));
              // b608 @0x100025f0
              (*(uint8_t*)((uint8_t*)((t366 + 0x2)))) = t361;
              // b618 @0x10002690
              t385 = (*(uint8_t*)((uint8_t*)((t352 + 0x4))));
              // b630 @0x10002750
              t389 = (*(uint8_t*)((uint8_t*)((t352 + 0x5))));
              // b641 @0x10002800
              (*(uint8_t*)((uint8_t*)((t366 + 0x3)))) = t374;
              // b651 @0x100028a0
              t414 = (*(uint8_t*)((uint8_t*)((t352 + 0x6))));
              // b661 @0x10002940
              (*(uint8_t*)((uint8_t*)((t366 + 0x4)))) = t385;
              (*(uint8_t*)((uint8_t*)((t366 + 0x5)))) = t389;
              // b671 @0x100029e0
              t424 = (*(uint8_t*)((uint8_t*)((t352 + 0x7))));
              // b678 @0x10002a50
              (*(uint8_t*)((uint8_t*)((t366 + 0x6)))) = t414;
              // b685 @0x10002ac0
              t429 = (*(uint8_t*)((uint8_t*)((t352 + 0x8))));
              // b692 @0x10002b30
              t431 = (*(uint8_t*)((uint8_t*)((t352 + 0x9))));
              // b699 @0x10002ba0
              (*(uint8_t*)((uint8_t*)((t366 + 0x7)))) = t424;
              // b705 @0x10002c00
              t436 = (*(uint8_t*)((uint8_t*)((t352 + 0xa))));
              // b710 @0x10002c50
              (*(uint8_t*)((uint8_t*)((t366 + 0x8)))) = t429;
              (*(uint8_t*)((uint8_t*)((t366 + 0x9)))) = t431;
              // b715 @0x10002ca0
              t438 = (*(uint8_t*)((uint8_t*)((t352 + 0xb))));
              // b720 @0x10002cf0
              (*(uint8_t*)((uint8_t*)((t366 + 0xa)))) = t436;
              // b725 @0x10002d40
              t441 = (*(uint8_t*)((uint8_t*)((t352 + 0xc))));
              // b729 @0x10002d80
              t443 = (*(uint8_t*)((uint8_t*)((t352 + 0xd))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t443;
              // b733 @0x10002dc0
              (*(uint8_t*)((uint8_t*)((t366 + 0xb)))) = t438;
              // b737 @0x10002e00
              t445 = (*(uint8_t*)((uint8_t*)((t352 + 0xe))));
              // b742 @0x10002e50
              (*(uint8_t*)((uint8_t*)((t366 + 0xc)))) = t441;
              (*(uint8_t*)((uint8_t*)((t366 + 0xd)))) = t443;
              // b746 @0x10002e90
              t447 = (*(uint8_t*)((uint8_t*)((t352 + 0xf))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t447;
              // b750 @0x10002ed0
              (*(uint8_t*)((uint8_t*)((t366 + 0xe)))) = t445;
              // b754 @0x10002f10
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t352 + 0x10;
              // b759 @0x10002f60
              // b763 @0x10002fa0
              (*(uint8_t*)((uint8_t*)((t366 + 0xf)))) = t447;
              // b766 @0x10002fd0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (t366 + 0x10);
              t21 = t447;
              goto L_0x100021c0;
            } else {
              // b532 @0x10002130
L_0x100021c0:
              // b541 @0x100021c0
              // b550 @0x10002250
              if ((t341 & 0x8) != 0x0) {
                // b561 @0x10002300
                // b573 @0x100023c0
                t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t368 = (*(uint8_t*)((uint8_t*)((t367 + t326))));
                // b584 @0x10002470
                t371 = (*(uint8_t*)((uint8_t*)((t367 + 0x1))));
                // b596 @0x10002530
                t375 = (*(uint8_t*)((uint8_t*)((t367 + 0x2))));
                // b609 @0x10002600
                t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint8_t*)((uint8_t*)((t380 + t326)))) = t368;
                // b619 @0x100026a0
                (*(uint8_t*)((uint8_t*)((t380 + 0x1)))) = t371;
                // b631 @0x10002760
                t390 = (*(uint8_t*)((uint8_t*)((t367 + 0x3))));
                // b642 @0x10002810
                (*(uint8_t*)((uint8_t*)((t380 + 0x2)))) = t375;
                // b652 @0x100028b0
                t415 = (*(uint8_t*)((uint8_t*)((t367 + 0x4))));
                // b662 @0x10002950
                t419 = (*(uint8_t*)((uint8_t*)((t367 + 0x5))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t419;
                // b672 @0x100029f0
                (*(uint8_t*)((uint8_t*)((t380 + 0x3)))) = t390;
                // b679 @0x10002a60
                t425 = (*(uint8_t*)((uint8_t*)((t367 + 0x6))));
                // b686 @0x10002ad0
                (*(uint8_t*)((uint8_t*)((t380 + 0x4)))) = t415;
                (*(uint8_t*)((uint8_t*)((t380 + 0x5)))) = t419;
                // b693 @0x10002b40
                t432 = (*(uint8_t*)((uint8_t*)((t367 + 0x7))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t432;
                // b700 @0x10002bb0
                (*(uint8_t*)((uint8_t*)((t380 + 0x6)))) = t425;
                // b706 @0x10002c10
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t367 + 0x8;
                // b711 @0x10002c60
                // b716 @0x10002cb0
                (*(uint8_t*)((uint8_t*)((t380 + 0x7)))) = t432;
                // b721 @0x10002d00
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (t380 + 0x8);
                t21 = t432;
                goto L_0x100023d0;
              } else {
                // b562 @0x10002310
L_0x100023d0:
                // b574 @0x100023d0
                // b585 @0x10002480
                if ((t341 & 0x4) != 0x0) {
                  // b597 @0x10002540
                  // b610 @0x10002610
                  t381 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t382 = (*(uint8_t*)((uint8_t*)((t381 + t326))));
                  // b620 @0x100026b0
                  t386 = (*(uint8_t*)((uint8_t*)((t381 + 0x1))));
                  // b632 @0x10002770
                  t391 = (*(uint8_t*)((uint8_t*)((t381 + 0x2))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t391;
                  // b643 @0x10002820
                  t407 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint8_t*)((uint8_t*)((t407 + t326)))) = t382;
                  // b653 @0x100028c0
                  (*(uint8_t*)((uint8_t*)((t407 + 0x1)))) = t386;
                  // b663 @0x10002960
                  t420 = (*(uint8_t*)((uint8_t*)((t381 + 0x3))));
                  // b673 @0x10002a00
                  (*(uint8_t*)((uint8_t*)((t407 + 0x2)))) = t391;
                  // b680 @0x10002a70
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t381 + 0x4;
                  // b687 @0x10002ae0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t407 + 0x4;
                  // b694 @0x10002b50
                  (*(uint8_t*)((uint8_t*)((t407 + 0x3)))) = t420;
                  // b701 @0x10002bc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (t407 + 0x4);
                  t21 = t420;
                  goto L_0x10002620;
                } else {
                  // b598 @0x10002550
L_0x10002620:
                  // b611 @0x10002620
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t341 & 0x2;
                  // b621 @0x100026c0
                  if ((t341 & 0x2) != 0x0) {
                    // b633 @0x10002780
                    // b644 @0x10002830
                    t408 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t409 = (*(uint8_t*)((uint8_t*)((t408 + t326))));
                    // b654 @0x100028d0
                    t416 = (*(uint8_t*)((uint8_t*)((t408 + 0x1))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t416;
                    // b664 @0x10002970
                    t421 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                    (*(uint8_t*)((uint8_t*)((t421 + t326)))) = t409;
                    // b674 @0x10002a10
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t408 + 0x2;
                    // b681 @0x10002a80
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t421 + 0x2;
                    // b688 @0x10002af0
                    (*(uint8_t*)((uint8_t*)((t421 + 0x1)))) = t416;
                    // b695 @0x10002b60
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (t421 + 0x2);
                    t21 = t416;
                    goto L_0x10002840;
                  } else {
                    // b634 @0x10002790
L_0x10002840:
                    // b645 @0x10002840
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t341 & 0x1;
                    // b655 @0x100028e0
                    if ((t341 & 0x1) != 0x0) {
                      // b665 @0x10002980
                      t26 = 0x1e5;
L_0x10002860:
                      // b647 @0x10002860
                      _cse32 = __entry_x25 + 0xc8;
                      t410 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse32))) + t326))));
                      (*(uint64_t*)((uint64_t*)(_cse32))) = t410;
                      // b657 @0x10002900
                      t417 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                      (*(uint8_t*)((uint8_t*)((t417 + t326)))) = t410;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
                      t21 = 0xc8;
                      t22 = t417;
                      t23 = 0x19;
                      t24 = 0x273;
                      t25 = 0x1b;
                      goto L_0x100027c0;
                    } else {
                      goto L_0x10002990;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  while (true) {
L_0x100017d0:
    // b382 @0x100017d0
    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b387 @0x10001820
    // b392 @0x10001870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t289 * t260) + t274) & 0xffffffff) & t276;
    // b397 @0x100018c0
    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b402 @0x10001910
    // b406 @0x10001950
    // b410 @0x10001990
    _cse33 = (((t289 * t260) + t274) & 0xffffffff) & t276;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)((_cse33 - ((uint64_t)(((uint32_t)(_cse33) / (uint32_t)(t292))) * t292)))) & 0xffffffff;
    // b414 @0x100019d0
    _cse34 = t254 - 0x30;
    _cse35 = (((t289 * t260) + t274) & 0xffffffff) & t276;
    t295 = (*(uint8_t*)((uint8_t*)((_cse34 + ((uint64_t)((uint32_t)((_cse35 - ((uint64_t)(((uint32_t)(_cse35) / (uint32_t)(t292))) * t292)))) & 0xffffffff)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t295;
    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t297 = (*(uint8_t*)((uint8_t*)((_cse34 + t296))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t297;
    // b418 @0x10001a10
    (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + t296)))) = t295;
    // b422 @0x10001a50
    _cse36 = ((((t289 * t260) + t274) & 0xffffffff) & t276);
    (*(uint8_t*)((uint8_t*)(((t254 - 0x30) + ((uint64_t)((uint32_t)((_cse36 - ((uint64_t)(((uint32_t)(_cse36) / (uint32_t)(t292))) * t292)))) & 0xffffffff))))) = t297;
    // b426 @0x10001a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t296 - 0x1;
    // b430 @0x10001ad0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t292 - 0x1;
    // b434 @0x10001b10
    if ((t296 - 0x1) == 0x0) {
      // b438 @0x10001b50
      // b443 @0x10001ba0
      goto L_0x10001be0;
    } else {
      // b439 @0x10001b60
      continue;
    }
  }
  while (true) {
L_0x10000bd0:
    // b190 @0x10000bd0
    // b193 @0x10000c00
    t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t208 = (*(uint32_t*)((uint32_t*)((t207 - 0x74))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t208;
    // b195 @0x10000c20
    t209 = (*(uint64_t*)((uint64_t*)((t207 - 0x70))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t209;
    t210 = (*(uint64_t*)((uint64_t*)((t207 - 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t210;
    // b197 @0x10000c40
    t211 = (*(uint64_t*)((uint64_t*)((t207 - 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
    if (t211 != 0x0) {
      // b199 @0x10000c60
      // b202 @0x10000c90
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x0) {
        // b205 @0x10000cc0
        goto L_0x10000ca0;
      } else {
        // b206 @0x10000cd0
        // b209 @0x10000d00
        t216 = (*(uint32_t*)((uint32_t*)((t211 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t216;
        t217 = (*(uint32_t*)((uint32_t*)((t207 - 0x84))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t217;
        // b213 @0x10000d40
        if ((int32_t)(t216) <= (int32_t)(t217)) {
          // b216 @0x10000d70
          // b220 @0x10000db0
          t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t220 + t221;
          // b224 @0x10000df0
          (*(uint64_t*)((uint64_t*)(((t220 + t221) + 0x8)))) = t211;
          // b229 @0x10000e40
          goto L_0x10000d50;
        } else {
          // b217 @0x10000d80
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007850;
          // b221 @0x10000dc0
          t222 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse37 = t222 | t211;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007850;
          t223 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t222, 0x3, (uint64_t)(t217), _cse37);
          if (t223 == 0x0) {
            // b225 @0x10000e00
            // b230 @0x10000e50
            t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            t227 = (*(uint64_t*)((uint64_t*)((t226 - 0x80))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t227;
            // b233 @0x10000e80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
            t229 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t229;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t229;
            // b236 @0x10000eb0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t229;
            // b239 @0x10000ee0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t229;
            // b242 @0x10000f10
            t235 = (*(uint64_t*)((uint64_t*)((t226 - 0x90))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t235;
            if (t235 != 0x0) {
              // b246 @0x10000f50
              // b251 @0x10000fa0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x7;
              // b257 @0x10001000
              // b264 @0x10001070
              (*(uint32_t*)((uint32_t*)((t235 + t229)))) = 0x7;
              // b270 @0x100010d0
              // b278 @0x10001150
              // b286 @0x100011d0
              // b294 @0x10001250
              t14 = 0x221;
              t15 = t229;
              t16 = 0x22d;
              t17 = 0x11;
              goto L_0x10000fb0;
            } else {
              // b247 @0x10000f60
              t14 = 0x1b;
              t15 = t226;
              t16 = 0x1e;
              t17 = 0x0;
L_0x10000fb0:
              // b252 @0x10000fb0
              t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              if (t237 != 0x0) {
                // b258 @0x10001010
                // b265 @0x10001080
                if ((uint32_t)(t227) != 0x0) {
                  // b271 @0x100010e0
                  // b279 @0x10001160
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(t227)) & 0xffffffff;
                  // b287 @0x100011e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t237 + 0x8;
                  // b295 @0x10001260
                  t18 = t237;
                  t19 = 0x8;
                  t20 = 0x20;
                  goto L_0x100012d0;
                } else {
                  // b272 @0x100010f0
                  t14 = 0x292;
                  t15 = 0x0;
                  t17 = 0x173;
                  goto L_0x10001090;
                }
              } else {
                // b259 @0x10001020
L_0x10001090:
                // b266 @0x10001090
                if (t229 != 0x0) {
                  // b273 @0x10001100
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087e0;
                  // b280 @0x10001170
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t229;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087e0;
                  t241 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t229, 0x1a, t16, t229);
                  if (t241 == 0x0) {
                    goto L_0x100002a0;
                  } else {
                    t4 = t241;
                    goto L_0x100002b0;
                  }
                } else {
                  // b274 @0x10001110
                  // b281 @0x10001180
                  if (t229 != 0x0) {
                    // b288 @0x100011f0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008890;
                    // b296 @0x10001270
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t229;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008890;
                    t245 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t229, 0x13, t16, t229);
                    if (t245 == 0x0) {
                      goto L_0x10000360;
                    } else {
                      t8 = t245;
                      goto L_0x10000370;
                    }
                  } else {
                    // b289 @0x10001200
                    // b297 @0x10001280
                    if (t229 != 0x0) {
                      // b303 @0x100012e0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620088d0;
                      // b310 @0x10001350
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t229;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620088d0;
                      t253 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t229, 0x10, t16, t229);
                      if (t253 == 0x0) {
                        goto L_0x10000480;
                      } else {
                        t9 = t253;
                        goto L_0x10000490;
                      }
                    } else {
                      goto L_0x100012f0;
                    }
                  }
                }
              }
            }
          } else {
            goto L_0x10000e10;
          }
        }
      }
    } else {
      // b200 @0x10000c70
L_0x10000ca0:
      // b203 @0x10000ca0
      t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)(((t214 + t215) + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b210 @0x10000d10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
L_0x10000d50:
      // b214 @0x10000d50
      t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      // b218 @0x10000d90
      (*(uint16_t*)((uint16_t*)(((t218 + t219) + 0x10)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))));
      // b222 @0x10000dd0
      t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint16_t*)((uint16_t*)(((t218 + t219) + 0x12)))) = (uint16_t)(t224);
      // b227 @0x10000e20
      (*(uint8_t*)((uint8_t*)(((t218 + t219) + 0x14)))) = (uint8_t)(t224);
      // b231 @0x10000e60
      _cse38 = __entry_x25 + 0x98;
      t228 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t228 + 0x1;
      // b234 @0x10000e90
      t230 = (*(uint64_t*)((uint64_t*)((t207 - 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t230;
      // b237 @0x10000ec0
      t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint8_t*)((uint8_t*)((t233 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))))))) = (uint8_t)(t230);
      // b240 @0x10000ef0
      if ((uint32_t)((t228 + 0x1)) == (uint32_t)(t210)) {
        // b243 @0x10000f20
        // b248 @0x10000f70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((uint32_t)(t210)) & 0xffffffff;
        // b253 @0x10000fc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t218 + 0x10;
        // b260 @0x10001030
        t238 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t238;
        // b267 @0x100010a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t238 | ((uint64_t)((uint32_t)(t210)) & 0xffffffff);
        // b275 @0x10001120
        goto L_0x10001190;
      } else {
        // b244 @0x10000f30
        // b249 @0x10000f80
        t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t236 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t236 | t233;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t236 | t224;
        // b254 @0x10000fd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t236 | t224;
        // b261 @0x10001040
      }
    }
L_0x100010b0:
    // b268 @0x100010b0
    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t240 = (*(uint8_t*)((uint8_t*)((t239 + t236))));
    // b276 @0x10001130
    if (t240 == 0x0) {
      // b283 @0x100011a0
      // b291 @0x10001220
      t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b299 @0x100012a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t244 + 0x1;
      // b306 @0x10001310
      (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + (int64_t)((int32_t)((uint32_t)(t244))))))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))));
      // b313 @0x10001380
      goto L_0x10001230;
    } else {
      // b284 @0x100011b0
L_0x10001230:
      // b292 @0x10001230
      _cse39 = (__entry_x25 + 0x28);
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) + 0x1;
      // b300 @0x100012b0
      _cse40 = __entry_x25 + 0x18;
      t247 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t247 - 0x1;
      // b307 @0x10001320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t239 + 0x1;
      // b314 @0x10001390
      if ((t247 - 0x1) != 0x0) {
        // b322 @0x10001410
        goto L_0x100010b0;
      } else {
        // b323 @0x10001420
        // b331 @0x100014a0
        t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b336 @0x100014f0
        // b340 @0x10001530
        t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((t259 * t209) + (uint64_t)(t208)) & 0xffffffff) & t275;
        // b345 @0x10001580
        t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        // b348 @0x100015b0
        // b352 @0x100015f0
        // b356 @0x10001630
        // b360 @0x10001670
        _cse41 = (((t259 * t209) + (uint64_t)(t208)) & 0xffffffff) & t275;
        t282 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + ((uint64_t)((uint32_t)((_cse41 - ((uint64_t)(((uint32_t)(_cse41) / (uint32_t)(t277))) * t277)))) & 0xffffffff)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t282;
        // b364 @0x100016b0
        (*(uint64_t*)((uint64_t*)((t207 - 0x60)))) = t236;
        // b368 @0x100016f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(t282) * 0x18;
        // b372 @0x10001730
        t287 = (*(uint64_t*)((uint64_t*)((t218 + ((uint64_t)(t282) * 0x18)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t287;
        // b376 @0x10001770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t236 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t287 != 0x0) {
          // b380 @0x100017b0
          // b386 @0x10001810
          // b391 @0x10001860
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t236 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          // b396 @0x100018b0
          t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t236 | t291;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620064c0;
          // b401 @0x10001900
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620064c0;
          t294 = sub_1618dc(__entry_x28, __entry_x27, t287 + t236, t287, 0x0, t236, t291, 0x0);
          if (t294 == 0x0) {
            continue;
          } else {
            t13 = t294;
            goto L_0x10000be0;
          }
        } else {
          // b381 @0x100017c0
          goto L_0x10000ca0;
        }
      }
    }
  }
L_0x10000e10:
  // b226 @0x10000e10
  t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t223)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t223;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2053 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2051)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100012d0:
    // b302 @0x100012d0
    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t250 = (*(uint64_t*)((uint64_t*)((t249 + t229))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t250;
    // b309 @0x10001340
    if (t250 != 0x0) {
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008840;
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008840;
      t256 = sub_161474(__entry_x28, __entry_x27, 0x4, t18, t19, 0x8, t20, 0x11);
      if (t256 == 0x0) {
        goto L_0x10000570;
      } else {
        t10 = t256;
        goto L_0x10000580;
      }
    } else {
      // b317 @0x100013c0
      // b326 @0x10001450
      _cse42 = __entry_x25 + 0xc8;
      t257 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t257 - 0x1;
      // b333 @0x100014c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t249 + 0x18;
      // b338 @0x10001510
      if ((t257 - 0x1) == 0x0) {
        // b342 @0x10001550
        t14 = t229;
        t15 = 0x18;
        t16 = 0x18;
        t17 = 0x2a0;
        goto L_0x10001090;
      } else {
        // b343 @0x10001560
        t18 = t249;
        t19 = 0x7;
        t20 = 0x18;
        continue;
      }
    }
  }
L_0x100012f0:
  // b304 @0x100012f0
  // b311 @0x10001360
  // b319 @0x100013e0
  // b328 @0x10001470
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b334 @0x100014d0
  _cse43 = __entry_x25 + 0xc8;
  t261 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t229;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t261;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t229;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t235;
  _cse44 = __entry_x25 + 0xe8;
  t262 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t262;
  _cse46 = __entry_x25 + 0xf8;
  t263 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t226 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t226)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t226 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t226 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t226 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t226 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t226 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((t226 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t226 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t270;
  t271 = (*(uint64_t*)((uint64_t*)((t226 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t271;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t226;
  t272 = sub_16e25c(__entry_x27, t14, 0x0, 0x4, t15, 0x11, t229, t17);
  _cse47 = t263 + 0x10;
  t273 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2807 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2805)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000be0:
  // b191 @0x10000be0
  t206 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t13))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t13;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1809 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1807)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001190:
    // b282 @0x10001190
    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t243 = (*(uint16_t*)((uint16_t*)((t242 + t238))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t243;
    // b290 @0x10001210
    _cse48 = (__entry_x25 + 0xa8);
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)(_cse48))) + (uint64_t)(t243);
    // b298 @0x10001290
    _cse49 = __entry_x25 + 0xd0;
    t246 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t246 - 0x1;
    // b305 @0x10001300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242 + 0x18;
    // b312 @0x10001370
    if ((t246 - 0x1) != 0x0) {
      // b320 @0x100013f0
      // b329 @0x10001480
      continue;
    } else {
      // b321 @0x10001400
      // b330 @0x10001490
      // b335 @0x100014e0
      // b339 @0x10001520
      (*(uint64_t*)((uint64_t*)((t207 - 0x30)))) = 0x706050403020100;
      // b344 @0x10001570
      // b347 @0x100015a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xf0e0d0c00000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xf0e0d0c0b0a0908;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620069e0;
      // b351 @0x100015e0
      t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x173f4, 0x1a, 0xf0e0d0c00000000, 0x1a, 0xf0e0d0c0b0a0908, 0xb0a0908);
      // b355 @0x10001620
      t279 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t280 = (*(uint32_t*)((uint32_t*)((t278 + t279))));
      // b359 @0x10001660
      t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t281 - 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b363 @0x100016a0
      t284 = (*(uint64_t*)((uint64_t*)((t281 - 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t284;
      // b367 @0x100016e0
      t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      // b371 @0x10001720
      t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      // b375 @0x10001760
      t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t284 * t285) + t286) & 0xffffffff) & t288;
      // b379 @0x100017a0
      if (t280 != 0x1) {
        // b384 @0x100017f0
        // b389 @0x10001840
        // b394 @0x10001890
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t281 - 0x30;
        // b399 @0x100018e0
        t293 = (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + (((t284 * t285) + t286) & 0xf)))));
        // b404 @0x10001930
        (*(uint8_t*)((uint8_t*)((t281 - 0x21)))) = t293;
        // b408 @0x10001970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xf;
        // b412 @0x100019b0
        (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + (((t284 * t285) + t286) & 0xf))))) = 0xf;
        // b416 @0x100019f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xe;
        goto L_0x10001a30;
      } else {
        // b385 @0x10001800
        // b390 @0x10001850
        // b395 @0x100018a0
        // b400 @0x100018f0
        // b405 @0x10001940
        // b409 @0x10001980
        // b413 @0x100019c0
        // b417 @0x10001a00
        // b421 @0x10001a40
        // b425 @0x10001a80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t281 - 0x30;
        // b429 @0x10001ac0
        _cse50 = (((t284 * t285) + t286) & 0xffffffff) & t288;
        t300 = (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + ((uint64_t)((uint32_t)((_cse50 - (((((uint64_t)((uint32_t)(_cse50)) & 0xffffffff) * 0x88888889) >> 0x23) * 0xf)))) & 0xffffffff)))));
        // b433 @0x10001b00
        (*(uint8_t*)((uint8_t*)((t281 - 0x21)))) = t300;
        // b437 @0x10001b40
        // b442 @0x10001b90
        _cse51 = ((((t284 * t285) + t286) & 0xffffffff) & t288);
        (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + ((uint64_t)((uint32_t)((_cse51 - (((((uint64_t)((uint32_t)(_cse51)) & 0xffffffff) * 0x88888889) >> 0x23) * 0xf)))) & 0xffffffff))))) = 0xf;
        // b446 @0x10001bd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xe;
        // b450 @0x10001c10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xe;
        goto L_0x10001c50;
      }
    }
  }
  while (true) {
L_0x10001c50:
    // b454 @0x10001c50
    t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b458 @0x10001c90
    // b462 @0x10001cd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t310 * t285) + t286) & 0xffffffff) & t288;
    // b466 @0x10001d10
    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b470 @0x10001d50
    // b476 @0x10001db0
    // b480 @0x10001df0
    _cse52 = (((t310 * t285) + t286) & 0xffffffff) & t288;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)((_cse52 - ((uint64_t)(((uint32_t)(_cse52) / (uint32_t)(t311))) * t311)))) & 0xffffffff;
    // b484 @0x10001e30
    _cse53 = t281 - 0x30;
    _cse54 = (((t310 * t285) + t286) & 0xffffffff) & t288;
    t329 = (*(uint8_t*)((uint8_t*)((_cse53 + ((uint64_t)((uint32_t)((_cse54 - ((uint64_t)(((uint32_t)(_cse54) / (uint32_t)(t311))) * t311)))) & 0xffffffff)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t329;
    t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t331 = (*(uint8_t*)((uint8_t*)((_cse53 + t330))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t331;
    // b488 @0x10001e70
    (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + t330)))) = t329;
    // b492 @0x10001eb0
    _cse55 = ((((t310 * t285) + t286) & 0xffffffff) & t288);
    (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + ((uint64_t)((uint32_t)((_cse55 - ((uint64_t)(((uint32_t)(_cse55) / (uint32_t)(t311))) * t311)))) & 0xffffffff))))) = t331;
    // b498 @0x10001f10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t330 - 0x1;
    // b503 @0x10001f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t311 - 0x1;
    // b510 @0x10001fd0
    if ((t330 - 0x1) != 0x0) {
      // b516 @0x10002030
      // b524 @0x100020b0
      continue;
    } else {
      // b517 @0x10002040
L_0x10001e20:
      // b483 @0x10001e20
      t328 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t328)) & 0xffffffff;
      // b487 @0x10001e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t281 - 0x40;
      // b491 @0x10001ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t281 - 0x30;
      // b497 @0x10001f00
      (*(uint64_t*)((uint64_t*)((t281 - 0xa8)))) = t281 - 0x40;
      // b502 @0x10001f50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t279 | (t281 - 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006e60;
      // b509 @0x10001fc0
      _cse57 = (uint64_t)((uint32_t)(t328)) & 0xffffffff;
      _cse56 = t279 | _cse57;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse56;
      t338 = sub_16e220(__entry_x27, 0x0, _cse56, t279, _cse56, 0x17ff78, t281 - 0x30, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006e60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
      goto L_0x10001d60;
    }
  }
  while (true) {
L_0x10001a30:
    // b420 @0x10001a30
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b424 @0x10001a70
    // b428 @0x10001ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t299 * t285) + t286) & 0xffffffff) & t288;
    // b432 @0x10001af0
    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b436 @0x10001b30
    // b441 @0x10001b80
    // b445 @0x10001bc0
    _cse58 = (((t299 * t285) + t286) & 0xffffffff) & t288;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((uint32_t)((_cse58 - ((uint64_t)(((uint32_t)(_cse58) / (uint32_t)(t302))) * t302)))) & 0xffffffff;
    // b449 @0x10001c00
    _cse59 = t281 - 0x30;
    _cse60 = (((t299 * t285) + t286) & 0xffffffff) & t288;
    t307 = (*(uint8_t*)((uint8_t*)((_cse59 + ((uint64_t)((uint32_t)((_cse60 - ((uint64_t)(((uint32_t)(_cse60) / (uint32_t)(t302))) * t302)))) & 0xffffffff)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t307;
    t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t309 = (*(uint8_t*)((uint8_t*)((_cse59 + t308))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t309;
    // b453 @0x10001c40
    (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + t308)))) = t307;
    // b457 @0x10001c80
    _cse61 = ((((t299 * t285) + t286) & 0xffffffff) & t288);
    (*(uint8_t*)((uint8_t*)(((t281 - 0x30) + ((uint64_t)((uint32_t)((_cse61 - ((uint64_t)(((uint32_t)(_cse61) / (uint32_t)(t302))) * t302)))) & 0xffffffff))))) = t309;
    // b461 @0x10001cc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t308 - 0x1;
    // b465 @0x10001d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t302 - 0x1;
    // b469 @0x10001d40
    if ((t308 - 0x1) == 0x0) {
      // b474 @0x10001d90
      // b479 @0x10001de0
      goto L_0x10001e20;
    } else {
      // b475 @0x10001da0
      continue;
    }
  }
  while (true) {
L_0x10001f70:
    // b504 @0x10001f70
    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t337 = (*(uint8_t*)((uint8_t*)((t336 + t326))));
    // b511 @0x10001fe0
    t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t326 | t339;
    // b518 @0x10002050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t336 + 0x1;
    // b525 @0x100020c0
    t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t344 + t326)))) = t337;
    // b533 @0x10002140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t344 + 0x1;
    // b542 @0x100021d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t339 - 0x1;
    // b551 @0x10002260
    if ((t326 | t339) != 0x1) {
      // b563 @0x10002320
      // b575 @0x100023e0
      // b586 @0x10002490
      if (((t336 + 0x1) & 0x3) == 0x0) {
        // b599 @0x10002560
        t21 = 0xe0;
        goto L_0x10001e50;
      } else {
        // b600 @0x10002570
        continue;
      }
    } else {
      // b564 @0x10002330
      t21 = 0xe0;
      goto L_0x10001e50;
    }
  }
  while (true) {
L_0x100025e0:
    // b607 @0x100025e0
    t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t379 = (*(uint32_t*)((uint32_t*)((t378 - 0xc))));
    // b617 @0x10002680
    t384 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b629 @0x10002740
    t388 = (*(uint32_t*)((uint32_t*)((t378 - 0x8))));
    // b640 @0x100027f0
    // b650 @0x10002890
    t413 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t413 + t326)))) = (uint32_t)((((uint64_t)((t379 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t384) >> 0x8)) & 0xffffffff)));
    // b660 @0x10002930
    // b670 @0x100029d0
    t423 = (*(uint32_t*)((uint32_t*)((t378 - 0x4))));
    // b677 @0x10002a40
    // b684 @0x10002ab0
    (*(uint32_t*)((uint32_t*)((t413 + 0x4)))) = (uint32_t)((((uint64_t)((t388 << 0x18)) & 0xffffffff) | ((uint64_t)((t379 >> 0x8)) & 0xffffffff)));
    // b691 @0x10002b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t423 << 0x18)) & 0xffffffff;
    // b698 @0x10002b90
    t435 = (*(uint32_t*)((uint32_t*)((t378 + t326))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t435;
    // b704 @0x10002bf0
    // b709 @0x10002c40
    (*(uint32_t*)((uint32_t*)((t413 + 0x8)))) = (uint32_t)((((uint64_t)((t423 << 0x18)) & 0xffffffff) | ((uint64_t)((t388 >> 0x8)) & 0xffffffff)));
    // b714 @0x10002c90
    _cse62 = (uint64_t)((t435 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse62 | ((uint64_t)((t423 >> 0x8)) & 0xffffffff);
    // b719 @0x10002ce0
    (*(uint32_t*)((uint32_t*)((t413 + 0xc)))) = (uint32_t)((((uint64_t)((t435 << 0x18)) & 0xffffffff) | ((uint64_t)((t423 >> 0x8)) & 0xffffffff)));
    // b724 @0x10002d30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t413 + 0x10;
    // b728 @0x10002d70
    _cse63 = __entry_x25 + 0xe8;
    t442 = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t442 - 0x10;
    // b732 @0x10002db0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t378 + 0x10;
    // b736 @0x10002df0
    if ((t442 - 0x10) <= 0x12) {
      // b740 @0x10002e30
      // b745 @0x10002e80
      // b749 @0x10002ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t335 - ((t335 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b753 @0x10002f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t378 + 0x1;
      // b758 @0x10002f50
L_0x10002f90:
      // b762 @0x10002f90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t326 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t21 = 0x17d424;
      goto L_0x10002020;
    } else {
      // b741 @0x10002e40
      continue;
    }
  }
  while (true) {
L_0x10002880:
    // b649 @0x10002880
    t411 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t412 = (*(uint32_t*)((uint32_t*)((t411 - 0xc))));
    // b659 @0x10002920
    t418 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b669 @0x100029c0
    t422 = (*(uint32_t*)((uint32_t*)((t411 - 0x8))));
    // b676 @0x10002a30
    // b683 @0x10002aa0
    t428 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t428 + t326)))) = (uint32_t)((((uint64_t)((t412 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t418) >> 0x10)) & 0xffffffff)));
    // b690 @0x10002b10
    // b697 @0x10002b80
    t434 = (*(uint32_t*)((uint32_t*)((t411 - 0x4))));
    // b703 @0x10002be0
    // b708 @0x10002c30
    (*(uint32_t*)((uint32_t*)((t428 + 0x4)))) = (uint32_t)((((uint64_t)((t422 << 0x10)) & 0xffffffff) | ((uint64_t)((t412 >> 0x10)) & 0xffffffff)));
    // b713 @0x10002c80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t434 << 0x10)) & 0xffffffff;
    // b718 @0x10002cd0
    t440 = (*(uint32_t*)((uint32_t*)((t411 + t326))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t440;
    // b723 @0x10002d20
    // b727 @0x10002d60
    (*(uint32_t*)((uint32_t*)((t428 + 0x8)))) = (uint32_t)((((uint64_t)((t434 << 0x10)) & 0xffffffff) | ((uint64_t)((t422 >> 0x10)) & 0xffffffff)));
    // b731 @0x10002da0
    _cse64 = (uint64_t)((t440 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse64 | ((uint64_t)((t434 >> 0x10)) & 0xffffffff);
    // b735 @0x10002de0
    (*(uint32_t*)((uint32_t*)((t428 + 0xc)))) = (uint32_t)((((uint64_t)((t440 << 0x10)) & 0xffffffff) | ((uint64_t)((t434 >> 0x10)) & 0xffffffff)));
    // b739 @0x10002e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t428 + 0x10;
    // b744 @0x10002e70
    _cse65 = __entry_x25 + 0xe8;
    t446 = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t446 - 0x10;
    // b748 @0x10002eb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t411 + 0x10;
    // b752 @0x10002ef0
    if ((t446 - 0x10) <= 0x11) {
      // b756 @0x10002f30
      // b761 @0x10002f80
      // b765 @0x10002fc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t335 - ((t335 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b768 @0x10002ff0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t411 + 0x2;
      goto L_0x10002f90;
    } else {
      // b757 @0x10002f40
      continue;
    }
  }
  while (true) {
L_0x10002a90:
    // b682 @0x10002a90
    t426 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t427 = (*(uint32_t*)((uint32_t*)((t426 - 0xc))));
    // b689 @0x10002b00
    t430 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b696 @0x10002b70
    t433 = (*(uint32_t*)((uint32_t*)((t426 - 0x8))));
    // b702 @0x10002bd0
    // b707 @0x10002c20
    t437 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t437 + t326)))) = (uint32_t)((((uint64_t)((t427 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t430) >> 0x18)) & 0xffffffff)));
    // b712 @0x10002c70
    // b717 @0x10002cc0
    t439 = (*(uint32_t*)((uint32_t*)((t426 - 0x4))));
    // b722 @0x10002d10
    // b726 @0x10002d50
    (*(uint32_t*)((uint32_t*)((t437 + 0x4)))) = (uint32_t)((((uint64_t)((t433 << 0x8)) & 0xffffffff) | ((uint64_t)((t427 >> 0x18)) & 0xffffffff)));
    // b730 @0x10002d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t439 << 0x8)) & 0xffffffff;
    // b734 @0x10002dd0
    t444 = (*(uint32_t*)((uint32_t*)((t426 + t326))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t444;
    // b738 @0x10002e10
    // b743 @0x10002e60
    (*(uint32_t*)((uint32_t*)((t437 + 0x8)))) = (uint32_t)((((uint64_t)((t439 << 0x8)) & 0xffffffff) | ((uint64_t)((t433 >> 0x18)) & 0xffffffff)));
    // b747 @0x10002ea0
    _cse66 = (uint64_t)((t444 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse66;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse66 | ((uint64_t)((t439 >> 0x18)) & 0xffffffff);
    // b751 @0x10002ee0
    (*(uint32_t*)((uint32_t*)((t437 + 0xc)))) = (uint32_t)((((uint64_t)((t444 << 0x8)) & 0xffffffff) | ((uint64_t)((t439 >> 0x18)) & 0xffffffff)));
    // b755 @0x10002f20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t437 + 0x10;
    // b760 @0x10002f70
    _cse67 = __entry_x25 + 0xe8;
    t448 = (*(uint64_t*)((uint64_t*)(_cse67)));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t448 - 0x10;
    // b764 @0x10002fb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t426 + 0x10;
    // b767 @0x10002fe0
    if ((t448 - 0x10) <= 0x10) {
      // b769 @0x10003000
      // b771 @0x10003020
      // b772 @0x10003030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t335 - ((t335 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b773 @0x10003040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t426 + 0x3;
      // b774 @0x10003050
      goto L_0x10002f90;
    } else {
      // b770 @0x10003010
      continue;
    }
  }
L_0x10002990:
  // b666 @0x10002990
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t22 = 0x4;
  t23 = 0x1a;
  t24 = 0x1a;
  t25 = 0x1;
  t26 = 0x292;
L_0x100027c0:
  // b637 @0x100027c0
  _cse68 = __entry_x25 + 0xf0;
  t392 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t393 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t327;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t393;
  _cse70 = __entry_x25 + 0xd8;
  t394 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t394;
  _cse72 = __entry_x25 + 0xe8;
  t395 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t395;
  _cse74 = __entry_x25 + 0xf8;
  t396 = (*(uint64_t*)((uint64_t*)(_cse74)));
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
  (*(uint64_t*)((uint64_t*)(_cse69))) = t401;
  t402 = (*(uint64_t*)((uint64_t*)((t392 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t392 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t402;
  t403 = (*(uint64_t*)((uint64_t*)((t392 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t392 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t403;
  t404 = (*(uint64_t*)((uint64_t*)((t392 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t392 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t404;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t392;
  t405 = sub_16e25c(__entry_x27, t21, 0x0, t22, t23, t24, t25, t26);
  _cse75 = t396 + 0x10;
  t406 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %4955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%4953)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10002060:
    // b519 @0x10002060
    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t343 = (*(uint32_t*)((uint32_t*)((t342 + t326))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t343;
    // b526 @0x100020d0
    t345 = (*(uint32_t*)((uint32_t*)((t342 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t345;
    t346 = (*(uint32_t*)((uint32_t*)((t342 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t346;
    // b534 @0x10002150
    t349 = (*(uint32_t*)((uint32_t*)((t342 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t349;
    // b543 @0x100021e0
    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t354 + t326)))) = t343;
    // b552 @0x10002270
    (*(uint32_t*)((uint32_t*)((t354 + 0x4)))) = t345;
    (*(uint32_t*)((uint32_t*)((t354 + 0x8)))) = t346;
    // b565 @0x10002340
    (*(uint32_t*)((uint32_t*)((t354 + 0xc)))) = t349;
    // b576 @0x100023f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t342 + 0x10;
    // b587 @0x100024a0
    _cse76 = __entry_x25 + 0xd0;
    t372 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t372 - 0x10;
    // b601 @0x10002580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t354 + 0x10;
    // b612 @0x10002630
    if ((t372 - 0x10) <= 0xf) {
      // b622 @0x100026d0
      t21 = 0x17d424;
      goto L_0x10002000;
    } else {
      // b623 @0x100026e0
      continue;
    }
  }
  while (true) {
L_0x10000340:
    // b53 @0x10000340
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t49 = (*(uint64_t*)((uint64_t*)((t48 + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    // b60 @0x100003b0
    if (t49 != 0x0) {
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008840;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008840;
      t59 = sub_161474(__entry_x28, __entry_x27, 0x4, t5, t6, 0x8, t7, 0x11);
      if (t59 == 0x0) {
        goto L_0x10000570;
      } else {
        t10 = t59;
        goto L_0x10000580;
      }
    } else {
      // b68 @0x10000430
      // b79 @0x100004e0
      _cse77 = __entry_x25 + 0xc8;
      t60 = (*(uint64_t*)((uint64_t*)(_cse77)));
      (*(uint64_t*)((uint64_t*)(_cse77))) = t60 - 0x1;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48 + 0x18;
      // b102 @0x10000650
      if ((t60 - 0x1) == 0x0) {
        // b112 @0x100006f0
        t0 = t40;
        t3 = 0x18;
        t1 = 0x18;
        t2 = 0x2a0;
        goto L_0x100001b0;
      } else {
        // b113 @0x10000700
        t5 = t48;
        t6 = 0x7;
        t7 = 0x18;
        continue;
      }
    }
  }
L_0x10000390:
  // b58 @0x10000390
  // b65 @0x10000400
  // b76 @0x100004b0
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b99 @0x10000620
  _cse78 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  _cse80 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse82 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t84 = sub_16e25c(__entry_x27, t0, 0x0, 0x4, t3, 0x11, t40, t2);
  _cse83 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %766 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%764)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000570:
    // b88 @0x10000570
    // b101 @0x10000640
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t86)))) = t86;
    // b111 @0x100006e0
    t12 = 0x0; /* t12: never set up on this edge */
L_0x10000770:
    // b120 @0x10000770
    _cse84 = __entry_x25 + 0xc8;
    t149 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t149 - 0x1;
    // b123 @0x100007a0
    _cse85 = __entry_x25 + 0xc0;
    t166 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t166 + 0x18;
    // b125 @0x100007c0
    if ((t149 - 0x1) == 0x0) {
      // b127 @0x100007e0
      // b130 @0x10000810
      t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t169 != 0x0) {
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620087e0;
        // b137 @0x10000880
        _cse86 = t86 | t169;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse86;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620087e0;
        t173 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t86, 0x1a, 0x18, _cse86);
        if (t173 == 0x0) {
          goto L_0x100002a0;
        } else {
          t4 = t173;
          goto L_0x100002b0;
        }
      } else {
        // b134 @0x10000850
        // b138 @0x10000890
        t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        if (t174 != 0x0) {
          // b142 @0x100008d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008890;
          // b147 @0x10000920
          _cse87 = t86 | t174;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse87;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008890;
          t176 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t86, 0x13, 0x18, _cse87);
          if (t176 == 0x0) {
            goto L_0x10000360;
          } else {
            t8 = t176;
            goto L_0x10000370;
          }
        } else {
          // b143 @0x100008e0
          // b148 @0x10000930
          t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          if (t177 != 0x0) {
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620088d0;
            // b155 @0x100009a0
            _cse88 = t86 | t177;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse88;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620088d0;
            t180 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t86, 0x10, 0x18, _cse88);
            if (t180 == 0x0) {
              goto L_0x10000480;
            } else {
              t9 = t180;
              goto L_0x10000490;
            }
          } else {
            // b152 @0x10000970
            // b156 @0x100009b0
            t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            if (t181 != 0x0) {
              // b159 @0x100009e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008910;
              // b163 @0x10000a20
              _cse89 = t86 | t181;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse89;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008910;
              t182 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t86, 0x11, 0x18, _cse89);
              if (t182 == 0x0) {
                goto L_0x10000600;
              } else {
                t11 = t182;
                goto L_0x10000610;
              }
            } else {
              goto L_0x100009f0;
            }
          }
        }
      }
    } else {
      // b128 @0x100007f0
      // b131 @0x10000820
      t170 = (*(uint64_t*)((uint64_t*)(((t166 + 0x18) + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t170;
      // b135 @0x10000860
      if (t170 != 0x0) {
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008840;
        // b144 @0x100008f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008840;
        t175 = sub_161474(__entry_x28, __entry_x27, 0x4, t166, 0x7, 0x8, 0x18, 0x11);
        if (t175 == 0x0) {
          continue;
        } else {
          t10 = t175;
          goto L_0x10000580;
        }
      } else {
        // b140 @0x100008b0
        t12 = t86;
        goto L_0x10000770;
      }
    }
  }
L_0x10000580:
  // b89 @0x10000580
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t10))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t10;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009f0:
  // b160 @0x100009f0
  // b164 @0x10000a30
  t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b167 @0x10000a60
  _cse90 = __entry_x25 + 0xf0;
  t184 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 | t183;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149 - 0x1;
  _cse91 = __entry_x25 + 0xd8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t169;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t185;
  _cse92 = __entry_x25 + 0xe8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t186;
  _cse94 = __entry_x25 + 0xf8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t184 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t184 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t184 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t184 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t184 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t184 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t184 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t184 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t184 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t184 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t184 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t195;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t184;
  t196 = sub_16e25c(__entry_x27, t12, 0x0, 0x4, 0x18, 0x11, t183, 0x2a0);
  _cse95 = t187 + 0x10;
  t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1619 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1617)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %397 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%395)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  // b49 @0x10000300
  // b54 @0x10000350
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  if (t50 != 0x0) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008890;
    // b69 @0x10000440
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse96 = t54 | t50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse96;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008890;
    t55 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t54, 0x13, 0x7, _cse96);
    if (t55 == 0x0) {
      goto L_0x10000360;
    } else {
      t8 = t55;
    }
    goto L_0x10000370;
  }
  // b62 @0x100003d0
  // b70 @0x10000450
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  if (t56 != 0x0) {
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620088d0;
    // b91 @0x100005a0
    t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse97 = t68 | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse97;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620088d0;
    t69 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t68, 0x10, 0x7, _cse97);
    if (t69 == 0x0) {
      goto L_0x10000480;
    } else {
      t9 = t69;
    }
    goto L_0x10000490;
  }
  // b81 @0x10000500
  // b92 @0x100005b0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  if (t70 != 0x0) {
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008910;
    // b114 @0x10000710
    t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse98 = t98 | t70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008910;
    t99 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t98, 0x11, 0x7, _cse98);
    if (t99 != 0x0) {
      t11 = t99;
      goto L_0x10000610;
    }
    goto L_0x10000600;
  }
  // b104 @0x10000670
  // b115 @0x10000720
  t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b121 @0x10000780
  _cse99 = __entry_x25 + 0xf0;
  t150 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100 | t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151;
  _cse101 = __entry_x25 + 0xd8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t152;
  _cse103 = __entry_x25 + 0xe8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t153;
  _cse105 = __entry_x25 + 0xf8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t150 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t150 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t150 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t150 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t150 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t150 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t150 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t150 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t150 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t150 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t150 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t150 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t162;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t150;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t163 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x11, t101);
  _cse106 = t154 + 0x10;
  t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1268 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1266)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %453 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%451)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  // b63 @0x100003e0
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  if (t52 != 0x0) {
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620088d0;
    // b82 @0x10000510
    t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse107 = t61 | t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620088d0;
    t62 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t61, 0x10, 0x292, _cse107);
    if (t62 == 0x0) {
      goto L_0x10000480;
    } else {
      t9 = t62;
    }
    goto L_0x10000490;
  }
  // b72 @0x10000470
  // b83 @0x10000520
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  if (t63 == 0x0) {
    goto L_0x100005d0;
  }
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008910;
  // b105 @0x10000680
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse108 = t87 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008910;
  t88 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t87, 0x11, 0x292, _cse108);
  if (t88 != 0x0) {
    t11 = t88;
    goto L_0x10000610;
  }
  goto L_0x10000600;
L_0x100005d0:
  // b94 @0x100005d0
  // b106 @0x10000690
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b116 @0x10000730
  _cse109 = __entry_x25 + 0xf0;
  t102 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103;
  _cse111 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
  _cse113 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse115 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t102 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t102 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t102 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t102 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t102 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t102 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t102 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t102 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t102 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t102;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t115 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x11, t90);
  _cse116 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse116)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse116;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%987)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %542 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%540)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  // b84 @0x10000530
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  if (t64 == 0x0) {
    goto L_0x100005f0;
  }
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008910;
  // b107 @0x100006a0
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse117 = t91 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008910;
  t92 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t91, 0x11, 0x292, _cse117);
  if (t92 == 0x0) {
    goto L_0x10000600;
  } else {
    t11 = t92;
  }
  goto L_0x10000610;
L_0x100005f0:
  // b96 @0x100005f0
  // b108 @0x100006b0
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b117 @0x10000740
  _cse118 = __entry_x25 + 0xf0;
  t117 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
  _cse120 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
  _cse122 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t120;
  _cse124 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse124)));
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
  (*(uint64_t*)((uint64_t*)(_cse119))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t117 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t130 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x11, t94);
  _cse125 = t121 + 0x10;
  t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1074 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1072)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000610:
  // b98 @0x10000610
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t11))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t11;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %681 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%679)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000600:
  // b97 @0x10000600
  // b109 @0x100006c0
  t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008940;
  // b118 @0x10000750
  _cse126 = __entry_x25 + 0xf0;
  t132 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xc8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
  _cse128 = __entry_x25 + 0xd8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t134;
  _cse130 = __entry_x25 + 0xe8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t135;
  _cse132 = __entry_x25 + 0xf8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t144;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t145 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t96);
  _cse133 = t136 + 0x10;
  t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse133)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse133;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1157)), const:i64(0x3)), const:i64(0x63000000))");
}
