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
  uint64_t t348, t349, t350, t351, t352, t353, t354, t355, t356, t357, t358, t359;
  uint64_t t360, t361, t362, t363, t364, t365, t366, t367, t368, t369, t370, t371;
  uint64_t t372, t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383;
  uint64_t t384, t385, t386, t387, t388, t389, t390, t391, t392, t393, t394, t395;
  uint64_t t396, t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407;
  uint64_t t408, t409, t410, t411, t412, t413, t414, t415, t416, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse34, _cse33, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse105, _cse104, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse112, _cse113, _cse114, _cse117, _cse116, _cse115, _cse118, _cse119, _cse120, _cse121, _cse122;
  uint64_t _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134;
  uint64_t _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146;
  uint64_t _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157, _cse158;
  uint64_t _cse159, _cse160, _cse161, _cse162, _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170;
  uint64_t _cse172, _cse171, _cse173, _cse175, _cse174, _cse176, _cse178, _cse177, _cse179, _cse181, _cse180, _cse183;
  uint64_t _cse182, _cse185, _cse184, _cse186, _cse187, _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse195;
  uint64_t _cse194, _cse196, _cse197, _cse198, _cse199, _cse200, _cse201, _cse202, _cse203, _cse204, _cse205, _cse206;
  uint64_t _cse207;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x212cfa1;
  // b2 @0x10000010
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t33 | t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t35)) <= 0x212cfa1) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  // b8 @0x10000070
  if ((int32_t)((uint32_t)(t35)) <= 0x339df36) {
    // b11 @0x100000a0
    // b15 @0x100000e0
    // b19 @0x10000120
    if ((uint32_t)(t35) == 0x212cfa2) {
      goto L_0x10000190;
    }
    // b25 @0x10000180
    // b33 @0x10000200
    // b41 @0x10000280
    if ((uint32_t)(t35) != 0x212cfa3) {
      // b51 @0x10000320
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x212cfa4;
      // b76 @0x100004b0
      if ((uint32_t)(t35) == 0x212cfa4) {
        // b93 @0x100005c0
        // b111 @0x100006e0
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t132 + t33))));
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
        // b143 @0x100008e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
        // b155 @0x100009a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
        // b166 @0x10000a50
        t9 = 0x28;
        goto L_0x100007f0;
      }
      // b92 @0x100005b0
      // b110 @0x100006d0
      t5 = 0x212cfa1;
      t6 = 0x19;
      t7 = 0x14f;
      t8 = 0x212cfa4;
      goto L_0x10000740;
    }
    // b52 @0x10000330
    // b64 @0x100003f0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t71 + t33))));
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    t9 = 0x0;
L_0x100007f0:
    // b128 @0x100007f0
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
    (*(uint64_t*)((uint64_t*)((t152 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032860;
    // b144 @0x100008f0
    _cse10 = t33 | t34;
    _cse9 = t33 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t204 = sub_16e220(__entry_x27, 0x0, _cse9, t33, _cse9, t9, t152, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032860;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620346a0;
    goto L_0x10000700;
  }
  // b12 @0x100000b0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x339df37;
  // b20 @0x10000130
  if ((uint32_t)(t35) != 0x339df37) {
    // b27 @0x100001a0
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x38d8984;
    // b43 @0x100002a0
    if ((uint32_t)(t35) != 0x38d8984) {
      goto L_0x10000350;
    }
    // b55 @0x10000360
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033190;
    // b98 @0x10000610
    t130 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x4, 0x19, 0x38d8984);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033190;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab520;
    goto L_0x10000430;
  }
  // b28 @0x100001b0
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032920;
  // b56 @0x10000370
  t55 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x4, 0x19, 0x339df37);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032920;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab520;
L_0x10000430:
  // b68 @0x10000430
  _cse11 = __entry_x25 + 0x70;
  t72 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t72 - 0xb0;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t76;
  _cse12 = __entry_x25 + 0xc8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
  _cse14 = __entry_x25 + 0xd8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
  _cse16 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
  _cse18 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab550;
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ab550;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t147 = sub_161474(__entry_x28, __entry_x27, 0xa0, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
  if (t147 == 0x0) {
    // b132 @0x10000830
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1325 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1323)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b133 @0x10000840
  t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1333 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1331)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x4c03a0d;
  // b79 @0x100004e0
  if ((uint32_t)(t35) == 0x4c03a0d) {
    // b97 @0x10000600
    // b115 @0x10000720
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t146 != 0x0) {
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620322e0;
      // b146 @0x10000910
      _cse21 = t33 | t146;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620322e0;
      t205 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t33, 0x1a, 0x19, _cse21);
      if (t205 == 0x0) {
        // b157 @0x100009c0
        _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1847)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b158 @0x100009d0
      t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t205)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t205;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1855)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b131 @0x10000820
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620333d0;
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620333d0;
    t225 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x110, 0x19, 0x0, 0x19, 0x4c03a0d);
    if (t225 == 0x0) {
      // b168 @0x10000a70
      _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t249 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2062 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2060)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b169 @0x10000a80
    t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t225)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t225;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2070 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2068)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b96 @0x100005f0
  // b114 @0x10000710
  t5 = 0x212cfa1;
  t6 = 0x19;
  t7 = 0x113;
  t8 = 0x4c03a0d;
L_0x10000740:
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620333f0;
  // b134 @0x10000850
  t157 = sub_16e220(__entry_x27, 0x8, 0x12, t5, t6, 0x18, t7, t8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620333f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca760;
L_0x100008a0:
  // b139 @0x100008a0
  _cse24 = __entry_x25 + 0x70;
  t176 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t176 - 0xb0;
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
  _cse25 = __entry_x25 + 0xc8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x48)))) = t181;
  _cse27 = __entry_x25 + 0xd8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x58)))) = t182;
  _cse29 = __entry_x25 + 0xe8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x68)))) = t183;
  _cse31 = __entry_x25 + 0xf8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t176 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t176 + 0x78)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t187;
  (*(uint64_t*)((uint64_t*)(_cse32))) = t176;
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t188 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b152 @0x10000970
  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t219 + 0x1;
  // b163 @0x10000a20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)((t219 + 0x1))));
  // b172 @0x10000ab0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfffffffffffffffe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca7a0;
  // b179 @0x10000b20
  t282 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse34 = (int64_t)((int32_t)((uint32_t)((t219 + 0x1))));
  _cse33 = t282 | _cse34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca7a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t283 = sub_161474(__entry_x28, __entry_x27, 0x6d, 0x0, t282, 0xfffffffffffffffe, /*undef*/0x0, _cse33);
  if (t283 == 0x0) {
    // b185 @0x10000b80
    _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t285 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %2315 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2313)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b186 @0x10000b90
  t286 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t283)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t283;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2323 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2321)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  // b34 @0x10000210
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t36 + t33))));
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  // b53 @0x10000340
  t54 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t54;
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (t33 | t34);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620327c0;
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  t129 = sub_16e220(__entry_x27, 0x0, t33, t33, t33, 0x18, t33 | t34, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620327c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620346a0;
L_0x10000700:
  // b113 @0x10000700
  _cse36 = __entry_x25 + 0x70;
  t133 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t133 - 0xc0;
  t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x18)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x28)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t133 + 0x38)))) = t137;
  _cse37 = __entry_x25 + 0xc8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t133 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t133 + 0x48)))) = t138;
  _cse39 = __entry_x25 + 0xd8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t133 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t133 + 0x58)))) = t139;
  _cse41 = __entry_x25 + 0xe8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t133 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t133 + 0x68)))) = t140;
  _cse43 = __entry_x25 + 0xf8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t133 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t133 + 0x78)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t144;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t133;
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t145 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b129 @0x10000800
  t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t153 | t154;
  // b145 @0x10000900
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xb;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t153 | t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t153 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620346f0;
  // b156 @0x100009b0
  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse45 = t153 | t221;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse45;
  t222 = sub_16e220(__entry_x27, 0x0, _cse45, t153, _cse45, 0x0, t153, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620346f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074ad0;
  // b167 @0x10000a60
  _cse46 = __entry_x25 + 0x70;
  t236 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t236 - 0xb0;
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
  _cse47 = __entry_x25 + 0xc8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x48)))) = t241;
  _cse49 = __entry_x25 + 0xd8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x58)))) = t242;
  _cse51 = __entry_x25 + 0xe8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x68)))) = t243;
  _cse53 = __entry_x25 + 0xf8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t236 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t236 + 0x78)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t247;
  (*(uint64_t*)((uint64_t*)(_cse54))) = t236;
  (*(uint64_t*)((uint64_t*)(_cse53))) = 0x620346f0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t248 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b176 @0x10000af0
  t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t267) <= 0x2) {
    // b181 @0x10000b40
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074b00;
    // b189 @0x10000bc0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t287 = sub_16e2dc(__entry_x26, __entry_x27, 0x4701c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x17eb48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t287;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62074b20;
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62074b20;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t303 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t303 == 0x0) {
      // b199 @0x10000c60
      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t306 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2456 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2454)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b200 @0x10000c70
    t307 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t303)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t303;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2462)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b182 @0x10000b50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075240;
  // b190 @0x10000bd0
  _cse56 = __entry_x25 + 0xf0;
  t288 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc8;
  t289 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t289;
  _cse58 = __entry_x25 + 0xd8;
  t290 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t290;
  _cse60 = __entry_x25 + 0xe8;
  t291 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t291;
  _cse62 = __entry_x25 + 0xf8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t288 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t288)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t288 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t288 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t288 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t288 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t288 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t288 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t288 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t288 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t288 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t288 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t300;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t288;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t301 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, 0x187594, 0x249, /*undef*/0x0, /*undef*/0x0, 0x17eb48);
  _cse63 = t292 + 0x10;
  t302 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2419 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2417)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  // b7 @0x10000060
  if ((int32_t)((uint32_t)(t35)) <= 0x3ab66b) {
    // b9 @0x10000080
    // b13 @0x100000c0
    // b17 @0x10000100
    if ((uint32_t)(t35) == 0x30afb) {
      // b22 @0x10000150
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (t33 | t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032600;
      // b47 @0x100002e0
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse64 = t33 | t39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse64;
      t40 = sub_16e220(__entry_x27, 0x0, _cse64, t33, _cse64, 0x0, 0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032600;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f3b0;
      // b59 @0x100003a0
      _cse65 = __entry_x25 + 0x70;
      t56 = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t56 - 0x100;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
      _cse66 = __entry_x25 + 0xc8;
      t61 = (*(uint64_t*)((uint64_t*)(_cse66)));
      _cse67 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
      _cse68 = __entry_x25 + 0xd8;
      t62 = (*(uint64_t*)((uint64_t*)(_cse68)));
      _cse69 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
      _cse70 = __entry_x25 + 0xe8;
      t63 = (*(uint64_t*)((uint64_t*)(_cse70)));
      _cse71 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
      _cse72 = __entry_x25 + 0xf8;
      t64 = (*(uint64_t*)((uint64_t*)(_cse72)));
      _cse73 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
      (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = t67;
      (*(uint64_t*)((uint64_t*)(_cse73))) = t56;
      (*(uint64_t*)((uint64_t*)(_cse72))) = 0x62032600;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b71 @0x10000460
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t86) == 0x0) {
        goto L_0x10000540;
      } else {
        // b86 @0x10000550
        // b104 @0x10000670
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f4c0;
        // b123 @0x100007a0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t148 = sub_16e220(__entry_x27, 0x8, 0x12, t86, 0x19, 0x18, /*undef*/0x0, 0x182308);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f4c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca760;
        goto L_0x100008a0;
      }
    }
    // b21 @0x10000140
    // b29 @0x100001c0
    // b37 @0x10000240
    if ((uint32_t)(t35) != 0x48eee) {
      // b45 @0x100002c0
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2471d2;
      // b69 @0x10000440
      if ((uint32_t)(t35) == 0x2471d2) {
        // b83 @0x10000520
        // b101 @0x10000640
        if ((uint32_t)((t33 | t34)) == 0x0) {
          // b118 @0x10000750
          // b135 @0x10000860
          t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (t158 != 0x0) {
            // b148 @0x10000930
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031dc0;
            // b160 @0x100009f0
            _cse74 = t33 | t158;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
            t226 = sub_16e220(__entry_x27, 0x0, _cse74, t33, _cse74, 0x1a, 0x181aa8, 0x1a);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62031dc0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b2f0;
            // b170 @0x10000a90
            _cse75 = __entry_x25 + 0x70;
            t251 = (*(uint64_t*)((uint64_t*)(_cse75)));
            (*(uint64_t*)((uint64_t*)(_cse75))) = t251 - 0xb0;
            t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t251))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x8)))) = t252;
            t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x18)))) = t253;
            t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x28)))) = t254;
            t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t251 + 0x38)))) = t255;
            _cse76 = __entry_x25 + 0xc8;
            t256 = (*(uint64_t*)((uint64_t*)(_cse76)));
            _cse77 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t251 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
            (*(uint64_t*)((uint64_t*)((t251 + 0x48)))) = t256;
            _cse78 = __entry_x25 + 0xd8;
            t257 = (*(uint64_t*)((uint64_t*)(_cse78)));
            _cse79 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t251 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
            (*(uint64_t*)((uint64_t*)((t251 + 0x58)))) = t257;
            _cse80 = __entry_x25 + 0xe8;
            t258 = (*(uint64_t*)((uint64_t*)(_cse80)));
            _cse81 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t251 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
            (*(uint64_t*)((uint64_t*)((t251 + 0x68)))) = t258;
            _cse82 = __entry_x25 + 0xf8;
            t259 = (*(uint64_t*)((uint64_t*)(_cse82)));
            _cse83 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t251 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
            (*(uint64_t*)((uint64_t*)((t251 + 0x78)))) = t259;
            t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse76))) = t260;
            t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse78))) = t261;
            t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse80))) = t262;
            (*(uint64_t*)((uint64_t*)(_cse83))) = t251;
            (*(uint64_t*)((uint64_t*)(_cse82))) = 0x62031dc0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t263 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b300;
            // b177 @0x10000b00
            /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t268 = sub_16e2dc(__entry_x26, __entry_x27, 0x463e4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t268;
            // b183 @0x10000b60
            t284 = (*(uint64_t*)((uint64_t*)((t268 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t284;
            // b191 @0x10000be0
            if (t284 == 0x0) {
              goto L_0x10000c30;
            }
            // b195 @0x10000c20
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b350;
            // b201 @0x10000c80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b350;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t308 = sub_161474(__entry_x28, __entry_x27, 0x6c, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
            if (t308 == 0x0) {
              // b207 @0x10000ce0
              _cse84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t313 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2507 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2505)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b208 @0x10000cf0
            t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t308)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t308;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2513)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c30:
            // b196 @0x10000c30
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b370;
            // b202 @0x10000c90
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t309 = sub_16e2dc(__entry_x26, __entry_x27, 0x41113, 0x4, /*undef*/0x0, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t309;
            t310 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t310 | t311;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b3a0;
            // b209 @0x10000d00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b3a0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t315 = sub_161474(__entry_x28, __entry_x27, 0x27, t310 | t311, 0x0, /*undef*/0x0, 0x9, 0x8);
            if (t315 == 0x0) {
              // b213 @0x10000d40
              _cse85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t329 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2620)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b214 @0x10000d50
            t330 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t315)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t315;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2630 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2628)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000940:
            // b149 @0x10000940
            t5 = 0x164;
            t6 = 0x1c;
            t7 = 0x181aa8;
            t8 = 0x2471d2;
            goto L_0x10000740;
          }
          goto L_0x10000940;
        }
        // b119 @0x10000760
        t5 = t33 | t34;
        t6 = 0x1c;
        t7 = 0x19;
        t8 = 0x2471d2;
        goto L_0x10000740;
      }
      // b82 @0x10000510
      // b100 @0x10000630
      t5 = 0x212cfa1;
      t6 = 0x19;
      t7 = 0x167;
      t8 = 0x2471d2;
      goto L_0x10000740;
    }
    // b46 @0x100002d0
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (t33 | t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032660;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33;
    t85 = sub_16e220(__entry_x27, 0x0, t33, t33, t33, 0x0, t33, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032660;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ea10;
    // b84 @0x10000530
    _cse86 = __entry_x25 + 0x70;
    t100 = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t100 - 0xd0;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x8)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x28)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t100 + 0x38)))) = t104;
    _cse87 = __entry_x25 + 0xc8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse87)));
    _cse88 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t100 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)((t100 + 0x48)))) = t105;
    _cse89 = __entry_x25 + 0xd8;
    t106 = (*(uint64_t*)((uint64_t*)(_cse89)));
    _cse90 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t100 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
    (*(uint64_t*)((uint64_t*)((t100 + 0x58)))) = t106;
    _cse91 = __entry_x25 + 0xe8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse91)));
    _cse92 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t100 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)((t100 + 0x68)))) = t107;
    _cse93 = __entry_x25 + 0xf8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse93)));
    _cse94 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t100 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)((t100 + 0x78)))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t111;
    (*(uint64_t*)((uint64_t*)(_cse94))) = t100;
    (*(uint64_t*)((uint64_t*)(_cse93))) = 0x62032660;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t112 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b102 @0x10000650
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t131) != 0x0) {
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f130;
      // b137 @0x10000880
      _cse95 = __entry_x25 + 0xf0;
      t159 = (*(uint64_t*)((uint64_t*)(_cse95)));
      _cse96 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
      _cse97 = __entry_x25 + 0xd8;
      t160 = (*(uint64_t*)((uint64_t*)(_cse97)));
      _cse98 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t160;
      _cse99 = __entry_x25 + 0xe8;
      t161 = (*(uint64_t*)((uint64_t*)(_cse99)));
      _cse100 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t161;
      _cse101 = __entry_x25 + 0xf8;
      t162 = (*(uint64_t*)((uint64_t*)(_cse101)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t162;
      t163 = (*(uint64_t*)((uint64_t*)((t159 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t159)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t163;
      t164 = (*(uint64_t*)((uint64_t*)((t159 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t164;
      t165 = (*(uint64_t*)((uint64_t*)((t159 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t165;
      t166 = (*(uint64_t*)((uint64_t*)((t159 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t166;
      t167 = (*(uint64_t*)((uint64_t*)((t159 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t159 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167;
      t168 = (*(uint64_t*)((uint64_t*)((t159 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t159 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse97))) = t168;
      t169 = (*(uint64_t*)((uint64_t*)((t159 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t159 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse99))) = t169;
      t170 = (*(uint64_t*)((uint64_t*)((t159 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t159 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse101))) = t170;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t159;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t171 = sub_16e25c(__entry_x27, 0x0, 0x187594, t131, 0x19, 0x71, /*undef*/0x0, 0x182308);
      _cse102 = t162 + 0x10;
      t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1427)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b120 @0x10000770
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x21663;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ea70;
    // b161 @0x10000a00
    t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse103 = t227 | t228;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse103;
    t229 = sub_16e220(__entry_x27, 0x0, _cse103, t227, _cse103, 0x0, 0x180ec0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ea70;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec020;
    goto L_0x10000960;
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3ab66c;
  // b18 @0x10000110
  if ((uint32_t)(t35) != 0x3ab66c) {
    // b23 @0x10000160
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x20a5a9c;
    // b39 @0x10000260
    if ((uint32_t)(t35) != 0x20a5a9c) {
      // b48 @0x100002f0
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x212bd08;
      // b72 @0x10000470
      if ((uint32_t)(t35) != 0x212bd08) {
        // b87 @0x10000560
        // b105 @0x10000680
        t5 = 0x212cfa1;
        t6 = 0x19;
        t7 = 0x13b;
        t8 = 0x212bd08;
        goto L_0x10000740;
      }
      // b88 @0x10000570
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (t33 | t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62032070;
      // b124 @0x100007b0
      t149 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t33, t33 | t34);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62032070;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207a970;
      goto L_0x100008b0;
    }
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620328d0;
    // b61 @0x100003c0
    _cse105 = t33 | t34;
    _cse104 = t33 | _cse105;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse104;
    t69 = sub_16e220(__entry_x27, 0x0, _cse104, t33, _cse104, 0x19, 0x19, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620328d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e30;
    // b73 @0x10000480
    _cse106 = __entry_x25 + 0x70;
    t87 = (*(uint64_t*)((uint64_t*)(_cse106)));
    (*(uint64_t*)((uint64_t*)(_cse106))) = t87 - 0xb0;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
    _cse107 = __entry_x25 + 0xc8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse107)));
    _cse108 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
    (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
    _cse109 = __entry_x25 + 0xd8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse109)));
    _cse110 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
    (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
    _cse111 = __entry_x25 + 0xe8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse111)));
    _cse112 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
    _cse113 = __entry_x25 + 0xf8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse113)));
    _cse114 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse107))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = t98;
    (*(uint64_t*)((uint64_t*)(_cse114))) = t87;
    (*(uint64_t*)((uint64_t*)(_cse113))) = 0x620328d0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b89 @0x10000580
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)((uint32_t)(t113)) & 0xffffffff) * 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022e60;
    // b125 @0x100007c0
    t150 = sub_16e2dc(__entry_x26, __entry_x27, 0x4641c, 0x18, 0x0, 0x18, 0x17be80, 0x18eaa8);
    // b141 @0x100008c0
    t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + t202;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t150 + t202) + 0x64;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62022ea0;
    // b165 @0x10000a40
    t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse117 = t150 + t202;
    _cse116 = _cse117 + 0x64;
    _cse115 = t234 | _cse116;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse115;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62022ea0;
    t235 = sub_161474(__entry_x28, __entry_x27, 0x6e, 0x0, t234, _cse116, 0x18, _cse115);
    if (t235 == 0x0) {
      // b174 @0x10000ad0
      _cse118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t265 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %2169 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2167)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b175 @0x10000ae0
    t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t235)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t235;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2175)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (t33 | t34);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620328a0;
  // b40 @0x10000270
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse119 = t33 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse119;
  t38 = sub_16e220(__entry_x27, 0x0, _cse119, t33, _cse119, 0x19, t33 | t34, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620328a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012980;
  // b50 @0x10000310
  _cse120 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t41 - 0xc0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse121 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse121)));
  _cse122 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse123 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse124 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse125 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse127 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse128))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse127))) = 0x620328a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b62 @0x100003d0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t70) <= 0x2) {
    // b74 @0x10000490
    // b90 @0x10000590
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012f90;
      t0 = 0x292;
      t1 = 0x0;
      t2 = 0x5e;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0x19;
      goto L_0x100005a0;
    }
    // b108 @0x100006b0
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151 | t70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012a00;
    // b142 @0x100008d0
    t203 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t151, t70);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012a00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207a970;
L_0x100008b0:
    // b140 @0x100008b0
    _cse129 = __entry_x25 + 0x70;
    t189 = (*(uint64_t*)((uint64_t*)(_cse129)));
    (*(uint64_t*)((uint64_t*)(_cse129))) = t189 - 0x80;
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
    _cse130 = __entry_x25 + 0xc8;
    t194 = (*(uint64_t*)((uint64_t*)(_cse130)));
    _cse131 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t189 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
    (*(uint64_t*)((uint64_t*)((t189 + 0x48)))) = t194;
    _cse132 = __entry_x25 + 0xd8;
    t195 = (*(uint64_t*)((uint64_t*)(_cse132)));
    _cse133 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t189 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
    (*(uint64_t*)((uint64_t*)((t189 + 0x58)))) = t195;
    _cse134 = __entry_x25 + 0xe8;
    t196 = (*(uint64_t*)((uint64_t*)(_cse134)));
    _cse135 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t189 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
    (*(uint64_t*)((uint64_t*)((t189 + 0x68)))) = t196;
    _cse136 = __entry_x25 + 0xf8;
    t197 = (*(uint64_t*)((uint64_t*)(_cse136)));
    _cse137 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t189 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse137)));
    (*(uint64_t*)((uint64_t*)((t189 + 0x78)))) = t197;
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse130))) = t198;
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse132))) = t199;
    t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse134))) = t200;
    (*(uint64_t*)((uint64_t*)(_cse137))) = t189;
    (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t201 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207a980;
    // b153 @0x10000980
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t220 = sub_16e2dc(__entry_x26, __entry_x27, 0x4262e, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t220;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207a9a0;
    // b164 @0x10000a30
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x43424, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b173 @0x10000ac0
    goto L_0x10000b30;
  }
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012f90;
  t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
  t2 = 0x187594;
  t3 = 0x249;
  t4 = 0x0; /* t4: never set up on this edge */
L_0x100005a0:
  // b91 @0x100005a0
  _cse138 = __entry_x25 + 0xf0;
  t114 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = __entry_x25 + 0xc8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115;
  _cse140 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t116;
  _cse142 = __entry_x25 + 0xe8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t117;
  _cse144 = __entry_x25 + 0xf8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t114 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t114 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t114 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t114 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t114 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t114 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t114 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t114 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t114 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((t114 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t114;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t127 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, 0x17eb48);
  _cse145 = t118 + 0x10;
  t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse145)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse145;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1021 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1019)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b30:
  // b180 @0x10000b30
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x2) {
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t233;
    t10 = 0x1b;
  } else {
    t10 = 0x0; /* t10: never set up on this edge */
  }
  // b187 @0x10000ba0
  // b193 @0x10000c00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b198 @0x10000c50
  t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t305) == 0x0) {
    // b206 @0x10000cd0
    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t312;
    t11 = t312;
    t10 = 0x1a;
    t12 = 0x18;
  } else {
    t11 = 0x18;
    t12 = 0x0;
  }
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6207aa20;
  // b212 @0x10000d30
  _cse146 = __entry_x25 + 0xf0;
  t316 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t305;
  _cse148 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t233;
  _cse149 = __entry_x25 + 0xe8;
  t317 = (*(uint64_t*)((uint64_t*)(_cse149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t317;
  _cse150 = __entry_x25 + 0xf8;
  t318 = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t316 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t316)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t316 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t316 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t316 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t316 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t316 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t316 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t316 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((t316 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t316 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((t316 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t324;
  t325 = (*(uint64_t*)((uint64_t*)((t316 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t316 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = t325;
  t326 = (*(uint64_t*)((uint64_t*)((t316 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((t316 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t326;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t316;
  t327 = sub_16e25c(__entry_x27, t11, 0x187594, t10, 0x0, t12);
  _cse151 = t318 + 0x10;
  t328 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse151)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse151;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2612 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2610)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000540:
  // b85 @0x10000540
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x21663;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f410;
  // b138 @0x10000890
  t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse152 = t173 | t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse152;
  t175 = sub_16e220(__entry_x27, 0x0, _cse152, t173, _cse152, 0x0, 0x180ec0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f410;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec020;
L_0x10000960:
  // b151 @0x10000960
  _cse153 = __entry_x25 + 0x70;
  t206 = (*(uint64_t*)((uint64_t*)(_cse153)));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t206 - 0xb0;
  t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t206))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x8)))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x18)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x28)))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t206 + 0x38)))) = t210;
  _cse154 = __entry_x25 + 0xc8;
  t211 = (*(uint64_t*)((uint64_t*)(_cse154)));
  _cse155 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t206 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse155)));
  (*(uint64_t*)((uint64_t*)((t206 + 0x48)))) = t211;
  _cse156 = __entry_x25 + 0xd8;
  t212 = (*(uint64_t*)((uint64_t*)(_cse156)));
  _cse157 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t206 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse157)));
  (*(uint64_t*)((uint64_t*)((t206 + 0x58)))) = t212;
  _cse158 = __entry_x25 + 0xe8;
  t213 = (*(uint64_t*)((uint64_t*)(_cse158)));
  _cse159 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t206 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse159)));
  (*(uint64_t*)((uint64_t*)((t206 + 0x68)))) = t213;
  _cse160 = __entry_x25 + 0xf8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse160)));
  _cse161 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t206 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse161)));
  (*(uint64_t*)((uint64_t*)((t206 + 0x78)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse156))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = t217;
  (*(uint64_t*)((uint64_t*)(_cse161))) = t206;
  (*(uint64_t*)((uint64_t*)(_cse160))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t218 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b162 @0x10000a10
  t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t230 | t231;
  t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t230 | t232;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t230 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec050;
  // b171 @0x10000aa0
  t264 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t230 | t232, t230 | t231, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0630;
  // b178 @0x10000b10
  _cse162 = __entry_x25 + 0x70;
  t269 = (*(uint64_t*)((uint64_t*)(_cse162)));
  (*(uint64_t*)((uint64_t*)(_cse162))) = t269 - 0xb0;
  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t269))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x8)))) = t270;
  t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x18)))) = t271;
  t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x28)))) = t272;
  t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t269 + 0x38)))) = t273;
  _cse163 = __entry_x25 + 0xc8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse163)));
  _cse164 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t269 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse164)));
  (*(uint64_t*)((uint64_t*)((t269 + 0x48)))) = t274;
  _cse165 = __entry_x25 + 0xd8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse165)));
  _cse166 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t269 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse166)));
  (*(uint64_t*)((uint64_t*)((t269 + 0x58)))) = t275;
  _cse167 = __entry_x25 + 0xe8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse167)));
  _cse168 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t269 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((t269 + 0x68)))) = t276;
  _cse169 = __entry_x25 + 0xf8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse169)));
  _cse170 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t269 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse170)));
  (*(uint64_t*)((uint64_t*)((t269 + 0x78)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = t280;
  (*(uint64_t*)((uint64_t*)(_cse170))) = t269;
  (*(uint64_t*)((uint64_t*)(_cse169))) = 0x620ec050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t281 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b184 @0x10000b70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb09ff;
  // b192 @0x10000bf0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b197 @0x10000c40
  t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t304)) <= 0xb09ff) {
    // b203 @0x10000ca0
    // b210 @0x10000d10
    if ((uint32_t)(t304) == 0x6ba) {
      // b216 @0x10000d70
      // b219 @0x10000da0
      t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t331) == 0x1) {
        // b223 @0x10000de0
        // b229 @0x10000e40
        t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t333)) & 0xffffffff) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ac0;
        // b236 @0x10000eb0
        _cse172 = (uint32_t)(t333);
        _cse171 = _cse172 & 0xffffffff;
        t336 = sub_16e2dc(__entry_x26, __entry_x27, 0x497ec, _cse171, 0x21b, 0x3, t333, _cse171);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t336;
        // b243 @0x10000f20
        t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t355 = (*(uint64_t*)((uint64_t*)((t336 + t354))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t355;
        // b250 @0x10000f90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t336 + t354;
        // b258 @0x10001010
        if (t355 != 0x0) {
          goto L_0x100010a0;
        }
        // b266 @0x10001090
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b20;
        // b275 @0x10001120
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t367 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t367;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b40;
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0b40;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t375 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t375 == 0x0) {
          // b292 @0x10001230
          _cse173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t395 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse173)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse173;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3200 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3198)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b293 @0x10001240
        t396 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t375)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t375;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3208 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3206)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010a0:
        // b267 @0x100010a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
        t18 = t355;
        goto L_0x10001130;
      } else {
        // b224 @0x10000df0
        t13 = 0x1;
        t14 = t331;
        t15 = 0x19;
        t16 = 0x62;
        t17 = 0x17d8f4;
        goto L_0x10000e50;
      }
    }
    // b215 @0x10000d60
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fdc6;
    // b222 @0x10000dd0
    if ((uint32_t)(t304) != 0x1fdc6) {
      // b227 @0x10000e20
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x21663;
      // b241 @0x10000f00
      if ((uint32_t)(t304) == 0x21663) {
        // b248 @0x10000f70
        // b256 @0x10000ff0
        t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t362) == 0x0) {
          // b263 @0x10001060
          // b272 @0x100010f0
          t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t366)) & 0xffffffff) << 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0770;
          // b282 @0x10001190
          _cse175 = (uint32_t)(t366);
          _cse174 = _cse175 & 0xffffffff;
          t371 = sub_16e2dc(__entry_x26, __entry_x27, 0x497d4, _cse174, 0x21b, 0x3, t366, _cse174);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t371;
          // b290 @0x10001210
          t392 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t393 = (*(uint64_t*)((uint64_t*)((t371 + t392))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t393;
          // b297 @0x10001280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t371 + t392;
          // b304 @0x100012f0
          if (t393 == 0x0) {
            // b308 @0x10001330
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07d0;
            // b311 @0x10001360
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t409 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t409;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07f0;
            // b314 @0x10001390
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d07f0;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t410 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
            if (t410 == 0x0) {
              // b316 @0x100013b0
              _cse176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t412 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse176)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse176;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3354 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3352)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b317 @0x100013c0
            t413 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t410)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t410;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3362 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3360)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001340:
            // b309 @0x10001340
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
            t18 = t393;
            goto L_0x10001130;
          }
          goto L_0x10001340;
        }
        // b264 @0x10001070
        t13 = 0x0;
        t14 = t362;
        t15 = 0x19;
        t16 = 0x97;
        t17 = 0x21663;
        goto L_0x10000e50;
      }
      // b247 @0x10000f60
      // b255 @0x10000fe0
      t13 = 0x1b;
      t14 = 0x0; /* t14: never set up on this edge */
      t15 = 0x6ba;
      t16 = 0x1fdc6;
      t17 = 0x21663;
      goto L_0x10000e50;
    }
    // b228 @0x10000e30
    // b235 @0x10000ea0
    t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t335)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0bd0;
    // b242 @0x10000f10
    _cse178 = (uint32_t)(t335);
    _cse177 = _cse178 & 0xffffffff;
    t353 = sub_16e2dc(__entry_x26, __entry_x27, 0x497bc, _cse177, 0x21b, 0x3, t335, _cse177);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t353;
    // b249 @0x10000f80
    t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t359 = (*(uint64_t*)((uint64_t*)((t353 + t358))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t359;
    // b257 @0x10001000
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t353 + t358;
    // b265 @0x10001080
    if (t359 == 0x0) {
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c30;
      // b283 @0x100011a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t372 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t372;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c50;
      // b291 @0x10001220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0c50;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t394 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t394 == 0x0) {
        // b298 @0x10001290
        _cse179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t400 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse179)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse179;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3243)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b299 @0x100012a0
      t401 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t394)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t394;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3253 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3251)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001110:
      // b274 @0x10001110
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0dd0;
      // b284 @0x100011b0
      t373 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse181 = t353 + t358;
      _cse180 = t373 | _cse181;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse180;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t374 = sub_16e220(__entry_x27, 0x0, _cse180, t373, _cse180, t359, /*undef*/0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0dd0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
      t19 = 0x186768;
      goto L_0x100011d0;
    }
    goto L_0x10001110;
  }
  // b204 @0x10000cb0
  // b211 @0x10000d20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a00;
  // b217 @0x10000d80
  if ((uint32_t)(t304) == 0xb0a00) {
    // b221 @0x10000dc0
    // b226 @0x10000e10
    t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t332) == 0x0) {
      goto L_0x10000e70;
    }
    // b233 @0x10000e80
    t13 = 0x0;
    t14 = t332;
    t15 = 0x19;
    t16 = 0x2a;
    t17 = 0xb0a00;
    goto L_0x10000e50;
  }
  // b220 @0x10000db0
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a2a;
  // b231 @0x10000e60
  if ((uint32_t)(t304) == 0xb0a2a) {
    // b239 @0x10000ee0
    // b245 @0x10000f40
    t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t356) != 0x0) {
      // b253 @0x10000fc0
      t13 = 0x0;
      t14 = t356;
      t15 = 0x19;
      t16 = 0xe;
      t17 = 0xb0a2a;
      goto L_0x10000e50;
    }
    // b252 @0x10000fb0
    // b261 @0x10001040
    t363 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t363)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1000;
    // b270 @0x100010d0
    _cse183 = (uint32_t)(t363);
    _cse182 = _cse183 & 0xffffffff;
    t365 = sub_16e2dc(__entry_x26, __entry_x27, 0x49834, _cse182, 0x21b, 0x3, t363, _cse182);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t365;
    // b279 @0x10001160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t365 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1030;
    // b288 @0x100011f0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t390 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d1030;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t19 = 0x0; /* t19: never set up on this edge */
    goto L_0x100011d0;
  }
  // b238 @0x10000ed0
  // b244 @0x10000f30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb5491;
  // b251 @0x10000fa0
  if ((uint32_t)(t304) == 0xb5491) {
    // b260 @0x10001030
    // b269 @0x100010c0
    t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t364) != 0x0) {
      // b278 @0x10001150
      t13 = 0x0;
      t14 = t364;
      t15 = 0x19;
      t16 = 0x76;
      t17 = 0xb5491;
      goto L_0x10000e50;
    }
    // b277 @0x10001140
    // b287 @0x100011e0
    t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t389)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0980;
    // b295 @0x10001260
    _cse185 = (uint32_t)(t389);
    _cse184 = _cse185 & 0xffffffff;
    t398 = sub_16e2dc(__entry_x26, __entry_x27, 0x4981c, _cse184, 0x21b, 0x3, t389, _cse184);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t398;
    // b301 @0x100012c0
    t403 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t404 = (*(uint64_t*)((uint64_t*)((t398 + t403))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t404;
    // b307 @0x10001320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t398 + t403;
    // b310 @0x10001350
    if (t404 == 0x0) {
      // b312 @0x10001370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d09e0;
      // b315 @0x100013a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t411 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t411;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0a00;
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0a00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t414 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t414 == 0x0) {
        // b319 @0x100013e0
        _cse186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t415 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse186)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse186;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3378 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3376)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b320 @0x100013f0
      t416 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t414)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t414;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3386 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3384)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001380:
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t18 = t404;
      goto L_0x10001130;
    }
    goto L_0x10001380;
  }
  // b259 @0x10001020
  // b268 @0x100010b0
  t13 = 0x8;
  t14 = t15 = 0x0; /* t14, t15: never set up on this edge */
  t16 = 0x1a;
  t17 = 0xb5491;
L_0x10000e50:
  // b230 @0x10000e50
  t334 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d10b0;
  // b237 @0x10000ec0
  _cse187 = __entry_x25 + 0xf0;
  t337 = (*(uint64_t*)((uint64_t*)(_cse187)));
  _cse188 = __entry_x25 + 0xc8;
  t338 = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t334;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t338;
  _cse189 = __entry_x25 + 0xd8;
  t339 = (*(uint64_t*)((uint64_t*)(_cse189)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t339;
  _cse190 = __entry_x25 + 0xe8;
  t340 = (*(uint64_t*)((uint64_t*)(_cse190)));
  _cse191 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse191)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t340;
  _cse192 = __entry_x25 + 0xf8;
  t341 = (*(uint64_t*)((uint64_t*)(_cse192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t341;
  t342 = (*(uint64_t*)((uint64_t*)((t337 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t337)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t342;
  t343 = (*(uint64_t*)((uint64_t*)((t337 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t337 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t343;
  t344 = (*(uint64_t*)((uint64_t*)((t337 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t337 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t344;
  t345 = (*(uint64_t*)((uint64_t*)((t337 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t337 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t345;
  t346 = (*(uint64_t*)((uint64_t*)((t337 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t337 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse188))) = t346;
  t347 = (*(uint64_t*)((uint64_t*)((t337 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t337 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = t347;
  t348 = (*(uint64_t*)((uint64_t*)((t337 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = (*(uint64_t*)((uint64_t*)((t337 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse190))) = t348;
  t349 = (*(uint64_t*)((uint64_t*)((t337 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse187))) = (*(uint64_t*)((uint64_t*)((t337 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = t349;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t337;
  t350 = sub_16e25c(__entry_x27, t13, 0x0, t14, t15, t16, 0x0, t17);
  _cse193 = t341 + 0x10;
  t351 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse193)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse193;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2809 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2807)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e70:
  // b232 @0x10000e70
  // b240 @0x10000ef0
  t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t352)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0e40;
  // b246 @0x10000f50
  _cse195 = (uint32_t)(t352);
  _cse194 = _cse195 & 0xffffffff;
  t357 = sub_16e2dc(__entry_x26, __entry_x27, 0x49804, _cse194, 0x21b, 0x3, t352, _cse194);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t357;
  // b254 @0x10000fd0
  t360 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t361 = (*(uint64_t*)((uint64_t*)((t357 + t360))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t361;
  // b262 @0x10001050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t357 + t360;
  // b271 @0x100010e0
  if (t361 == 0x0) {
    // b280 @0x10001170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ea0;
    // b289 @0x10001200
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t391 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t391;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ec0;
    // b296 @0x10001270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0ec0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t399 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t399 == 0x0) {
      // b302 @0x100012d0
      _cse196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t405 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse196)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse196;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3277)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b303 @0x100012e0
    t406 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t399)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t399;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3285)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b281 @0x10001180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
  t18 = t361;
L_0x10001130:
  // b276 @0x10001130
  t368 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse197 = t368 | t369;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse197;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t370 = sub_16e220(__entry_x27, 0x0, _cse197, t368, _cse197, t18, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
  t19 = 0x186768;
L_0x100011d0:
  // b286 @0x100011d0
  _cse198 = __entry_x25 + 0x70;
  t376 = (*(uint64_t*)((uint64_t*)(_cse198)));
  (*(uint64_t*)((uint64_t*)(_cse198))) = t376 - 0xb0;
  t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t376))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x8)))) = t377;
  t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x18)))) = t378;
  t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x28)))) = t379;
  t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t376 + 0x38)))) = t380;
  _cse199 = __entry_x25 + 0xc8;
  t381 = (*(uint64_t*)((uint64_t*)(_cse199)));
  _cse200 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t376 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse200)));
  (*(uint64_t*)((uint64_t*)((t376 + 0x48)))) = t381;
  _cse201 = __entry_x25 + 0xd8;
  t382 = (*(uint64_t*)((uint64_t*)(_cse201)));
  _cse202 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t376 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse202)));
  (*(uint64_t*)((uint64_t*)((t376 + 0x58)))) = t382;
  _cse203 = __entry_x25 + 0xe8;
  t383 = (*(uint64_t*)((uint64_t*)(_cse203)));
  _cse204 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t376 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse204)));
  (*(uint64_t*)((uint64_t*)((t376 + 0x68)))) = t383;
  _cse205 = __entry_x25 + 0xf8;
  t384 = (*(uint64_t*)((uint64_t*)(_cse205)));
  _cse206 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t376 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse206)));
  (*(uint64_t*)((uint64_t*)((t376 + 0x78)))) = t384;
  t385 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse200))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse199))) = t385;
  t386 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse202))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse201))) = t386;
  t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse204))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse203))) = t387;
  (*(uint64_t*)((uint64_t*)(_cse206))) = t376;
  (*(uint64_t*)((uint64_t*)(_cse205))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t388 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t19);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff20;
  // b294 @0x10001250
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t397 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t397;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff40;
  // b300 @0x100012b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cff40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t402 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t402 == 0x0) {
    // b305 @0x10001300
    _cse207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t407 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse207)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse207;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %3301 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3299)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b306 @0x10001310
  t408 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t402)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t402;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3309 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3307)), const:i64(0x3)), const:i64(0x63000000))");
}
