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
  uint64_t t132, t133, t134, t135, t137, t138, t139, t140, t141, t142, t143, t144;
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
  uint64_t t397, t398, t399, t400, t401, t402, t403, t404, t405, t406, t407, t408;
  uint64_t t409, t410, t411, t412, t413, t414, t415, t416, t417, t418, t419, t420;
  uint64_t t421, t422, t423, t424, t425, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse52, _cse51, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90;
  uint64_t _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102;
  uint64_t _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114;
  uint64_t _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse123, _cse122, _cse124, _cse125, _cse126;
  uint64_t _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138;
  uint64_t _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148;
  uint8_t t136;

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
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t33 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t34 | t35;
  if (t35 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b1b0;
    t0 = 0xe7;
    t1 = 0x187594;
    t2 = 0x19;
    t3 = t34 | t35;
    t4 = 0x19;
    t5 = 0x0;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t34 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34 | t33;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34 | (t34 | t35);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a3a0;
  // b10 @0x10000090
  _cse9 = t34 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t52 = sub_16e220(__entry_x27, 0x0, _cse9, t34, _cse9, _cse9, t34 | t35, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204a3a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b950;
  // b11 @0x100000a0
  _cse10 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t53 - 0xc0;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
  _cse11 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse13 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse15 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse17 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6204a3a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66 | t67;
  // b13 @0x100000c0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t68) != 0x4) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b18 @0x10000110
    if ((uint32_t)(t68) != 0x0) {
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bcd0;
      // b24 @0x10000170
      _cse19 = __entry_x25 + 0xf0;
      t89 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66 | t67;
      _cse21 = __entry_x25 + 0xe8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
      _cse23 = __entry_x25 + 0xf8;
      t91 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t89 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t89)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t89 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((t89 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((t89 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((t89 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((t89 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t98;
      t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t99;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
      t100 = sub_16e25c(__entry_x27, 0x0, 0x187594, t68, 0x19, 0x33, t67, 0x179d00);
      _cse24 = t91 + 0x10;
      t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%563)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b9c0;
    // b23 @0x10000160
    t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x415dd, t68, 0x19, 0x0, 0x17698c, 0x179d00);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b9f0;
    // b26 @0x10000190
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t104 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t87 | t88, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204b9f0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
    goto L_0x10000150;
  }
  goto L_0x100000e0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b1b0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xe9;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse25 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse27 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse29 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse31 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, t5);
  _cse32 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbc0;
  // b17 @0x10000100
  t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x43beb, 0x25, 0x4, 0x17698c, t67, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t71;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbf0;
  // b19 @0x10000120
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t70 | t71, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bbf0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
L_0x10000150:
  // b22 @0x10000150
  _cse33 = __entry_x25 + 0x70;
  t73 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t73 - 0xc0;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
  _cse34 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
  _cse36 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
  _cse38 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
  _cse40 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t84;
  (*(uint64_t*)((uint64_t*)(_cse41))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b25 @0x10000180
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse42 = __entry_x25 + 0xc0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102 | t103;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x0;
  // b27 @0x100001a0
  if ((t102 | t103) != 0x0) {
    // b28 @0x100001b0
    // b30 @0x100001d0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x100001f0;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t6 = 0x23;
    t7 = 0x19;
    t8 = 0x292;
    goto L_0x100001e0;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t6 = 0x25;
  t7 = 0x1a;
  t8 = t103;
L_0x100001e0:
  // b31 @0x100001e0
  _cse43 = __entry_x25 + 0xf0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse45 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = t102 | t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse47 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse49 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t105 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t105 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t105 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t105 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t105 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t105 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t105 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t105 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t105 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t105 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t105;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t6, 0x292, t7, _cse46, t8);
  _cse50 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %681 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%679)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b34 @0x10000210
  _cse52 = t102 | t103;
  _cse51 = t102 | _cse52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
  t120 = sub_16e220(__entry_x27, 0x0, _cse51, t102, _cse51, 0x19, _cse52, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b35 @0x10000220
  _cse53 = __entry_x25 + 0x70;
  t121 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t121 - 0xd0;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x18)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x28)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t121 + 0x38)))) = t125;
  _cse54 = __entry_x25 + 0xc8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x48)))) = t126;
  _cse56 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x58)))) = t127;
  _cse58 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x68)))) = t128;
  _cse60 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t132;
  (*(uint64_t*)((uint64_t*)(_cse61))) = t121;
  (*(uint64_t*)((uint64_t*)(_cse60))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t133 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b36 @0x10000230
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t134;
  // b37 @0x10000240
  t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t136 = (*(uint8_t*)((uint8_t*)((t134 + t135))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b38 @0x10000250
  if (t136 == 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b41 @0x10000280
    t137 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t136), 0x19, 0x1e7, 0x17a1f4, t135);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137;
    // b43 @0x100002a0
    t139 = (*(uint64_t*)((uint64_t*)((t137 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139;
    // b45 @0x100002c0
    if (t139 == 0x0) {
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t155;
      t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156 | t157;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b50 @0x10000310
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t159 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t156 | t157, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000330;
    }
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b49 @0x10000300
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t139);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
    // b51 @0x10000320
    t160 = (*(uint64_t*)((uint64_t*)((t158 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160;
    // b53 @0x10000340
    if (t160 != 0x0) {
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b59 @0x100003a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t160);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t180;
      // b62 @0x100003d0
      t182 = (*(uint64_t*)((uint64_t*)((t180 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182;
      // b65 @0x10000400
      if (t182 != 0x0) {
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b73 @0x10000480
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t182);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t200;
        // b76 @0x100004b0
        t203 = (*(uint64_t*)((uint64_t*)((t200 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
        // b78 @0x100004d0
        if (t203 != 0x0) {
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b84 @0x10000530
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t203);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t210;
          // b88 @0x10000570
          t214 = (*(uint64_t*)((uint64_t*)((t210 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214;
          // b89 @0x10000580
          if (t214 != 0x0) {
            // b91 @0x100005a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b93 @0x100005c0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t214);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t218;
            // b95 @0x100005e0
            t220 = (*(uint64_t*)((uint64_t*)((t218 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220;
            // b96 @0x100005f0
            if (t220 != 0x0) {
              // b98 @0x10000610
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b100 @0x10000630
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t220);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t224;
              // b102 @0x10000650
              t226 = (*(uint64_t*)((uint64_t*)((t224 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226;
              // b103 @0x10000660
              if (t226 != 0x0) {
                // b105 @0x10000680
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b107 @0x100006a0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t226);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t230;
                // b109 @0x100006c0
                t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t233 = (*(uint64_t*)((uint64_t*)((t230 + t232))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t233;
                // b110 @0x100006d0
                if (t233 != 0x0) {
                  // b112 @0x100006f0
                  // b114 @0x10000710
                  t237 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t232))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t237;
                  // b116 @0x10000730
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t232;
                  // b117 @0x10000740
                  if (t237 != 0x0) {
                    // b118 @0x10000750
                    // b120 @0x10000770
                    t239 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t232))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t239;
                    // b121 @0x10000780
                    if (t239 != 0x0) {
                      // b122 @0x10000790
                      // b124 @0x100007b0
                      t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t232))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t240;
                      // b125 @0x100007c0
                      if (t240 != 0x0) {
                        // b126 @0x100007d0
                        // b128 @0x100007f0
                        t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t232))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
                        // b129 @0x10000800
                        if (t241 != 0x0) {
                          // b130 @0x10000810
                          // b132 @0x10000830
                          t242 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t232))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t242;
                          // b133 @0x10000840
                          if (t242 != 0x0) {
                            // b134 @0x10000850
                            // b136 @0x10000870
                            t243 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t232))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t243;
                            // b137 @0x10000880
                            if (t243 != 0x0) {
                              // b138 @0x10000890
                              // b140 @0x100008b0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b141 @0x100008c0
                                // b143 @0x100008e0
                                if (t233 != 0x0) {
                                  // b144 @0x100008f0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b146 @0x10000910
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t244 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t232, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t244;
                                  // b147 @0x10000920
                                  t245 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t246 = (*(uint64_t*)((uint64_t*)((t244 + t245))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t246;
                                  // b148 @0x10000930
                                  if (t246 == 0x0) {
                                    // b149 @0x10000940
                                    // b151 @0x10000960
                                    t247 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t245))));
                                    // b153 @0x10000980
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t247 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b155 @0x100009a0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t251;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b157 @0x100009c0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t252 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t252;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b160 @0x100009f0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t253;
                                    t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b163 @0x10000a20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse62 = __entry_x25 + 0x10;
                                    t257 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse62))) + t254, (*(uint64_t*)((uint64_t*)(_cse62))), 0x0, t254, 0xb, 0x8);
                                    if (t257 == 0x0) {
                                      // b166 @0x10000a50
                                      _cse63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t261 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1825)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b167 @0x10000a60
                                    t262 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t257)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t257;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1833)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000950:
                                    // b150 @0x10000950
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b152 @0x10000970
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t246);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t248;
                                    // b154 @0x10000990
                                    t249 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t250 = (*(uint64_t*)((uint64_t*)((t248 + t249))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t250;
                                    // b156 @0x100009b0
                                    if (t250 != 0x0) {
                                      goto L_0x100009e0;
                                    }
                                    // b158 @0x100009d0
                                    // b161 @0x10000a00
                                    t255 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t249))));
                                    // b164 @0x10000a30
                                    t258 = (*(uint64_t*)((uint64_t*)((t255 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t258;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t249))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b168 @0x10000a70
                                    t263 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t255, 0x2, t258);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t263;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b170 @0x10000a90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t264 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t264;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b173 @0x10000ac0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t265;
                                    t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t266 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b176 @0x10000af0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse64 = __entry_x25 + 0x10;
                                    t269 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse64))) + t266, (*(uint64_t*)((uint64_t*)(_cse64))), 0x0, t266, 0xb, 0x8);
                                    if (t269 == 0x0) {
                                      // b179 @0x10000b20
                                      _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t273 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1942 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1940)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b180 @0x10000b30
                                    t274 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t269)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t269;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1950 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1948)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009e0:
                                    // b159 @0x100009e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b162 @0x10000a10
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t250);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t256;
                                    // b165 @0x10000a40
                                    t259 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t260 = (*(uint64_t*)((uint64_t*)((t256 + t259))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t260;
                                    // b169 @0x10000a80
                                    if (t260 != 0x0) {
                                      goto L_0x10000ab0;
                                    }
                                    // b171 @0x10000aa0
                                    // b174 @0x10000ad0
                                    t267 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t259))));
                                    // b177 @0x10000b00
                                    t270 = (*(uint64_t*)((uint64_t*)((t267 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t270;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t259))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b181 @0x10000b40
                                    t275 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t267, 0x2, t270);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t275;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b183 @0x10000b60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t276 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t276;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b186 @0x10000b90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t277 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t277;
                                    t278 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t278 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b189 @0x10000bc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse66 = __entry_x25 + 0x10;
                                    t281 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse66))) + t278, (*(uint64_t*)((uint64_t*)(_cse66))), 0x0, t278, 0xb, 0x8);
                                    if (t281 == 0x0) {
                                      // b192 @0x10000bf0
                                      _cse67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t285 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2057 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2055)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b193 @0x10000c00
                                    t286 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t281)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t281;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2065 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2063)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ab0:
                                    // b172 @0x10000ab0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b175 @0x10000ae0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t268 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t260);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t268;
                                    // b178 @0x10000b10
                                    t271 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t272 = (*(uint64_t*)((uint64_t*)((t268 + t271))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t272;
                                    // b182 @0x10000b50
                                    if (t272 != 0x0) {
                                      goto L_0x10000b80;
                                    }
                                    // b184 @0x10000b70
                                    // b187 @0x10000ba0
                                    t279 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t271))));
                                    // b190 @0x10000bd0
                                    t282 = (*(uint64_t*)((uint64_t*)((t279 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t282;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t271))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b194 @0x10000c10
                                    t287 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t279, 0x2, t282);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t287;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b196 @0x10000c30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t288 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t288;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t289;
                                    t290 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t290 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b202 @0x10000c90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse68 = __entry_x25 + 0x10;
                                    t293 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse68))) + t290, (*(uint64_t*)((uint64_t*)(_cse68))), 0x0, t290, 0xb, 0x8);
                                    if (t293 == 0x0) {
                                      // b205 @0x10000cc0
                                      _cse69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2172 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2170)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b206 @0x10000cd0
                                    t298 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t293)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t293;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2180 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2178)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b80:
                                    // b185 @0x10000b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b188 @0x10000bb0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t280 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t272);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t280;
                                    // b191 @0x10000be0
                                    t283 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t284 = (*(uint64_t*)((uint64_t*)((t280 + t283))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t284;
                                    // b195 @0x10000c20
                                    if (t284 != 0x0) {
                                      goto L_0x10000c50;
                                    }
                                    // b197 @0x10000c40
                                    // b200 @0x10000c70
                                    t291 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t283))));
                                    // b203 @0x10000ca0
                                    t294 = (*(uint64_t*)((uint64_t*)((t291 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t294;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t283))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b207 @0x10000ce0
                                    t299 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t291, 0x2, t294);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t299;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b209 @0x10000d00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t300 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t300;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b212 @0x10000d30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t301 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t301;
                                    t302 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t302 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b215 @0x10000d60
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse70 = __entry_x25 + 0x10;
                                    t305 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse70))) + t302, (*(uint64_t*)((uint64_t*)(_cse70))), 0x0, t302, 0xb, 0x8);
                                    if (t305 == 0x0) {
                                      // b218 @0x10000d90
                                      _cse71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t307 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2270 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2268)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b219 @0x10000da0
                                    t308 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t305)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t305;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2278 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2276)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c50:
                                    // b198 @0x10000c50
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b201 @0x10000c80
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t292 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t284);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t292;
                                    // b204 @0x10000cb0
                                    t295 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t296 = (*(uint64_t*)((uint64_t*)((t292 + t295))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t296;
                                    // b208 @0x10000cf0
                                    if (t296 != 0x0) {
                                      // b211 @0x10000d20
                                      // b214 @0x10000d50
                                      t304 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t295))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t304;
                                      // b217 @0x10000d80
                                      if (t304 != 0x0) {
                                        // b221 @0x10000dc0
                                        // b224 @0x10000df0
                                        t313 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t295))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t313;
                                        // b226 @0x10000e10
                                        if (t313 == 0x0) {
                                          // b229 @0x10000e40
                                          t9 = 0x3;
                                          t10 = 0x1f9;
                                          goto L_0x10000290;
                                        }
                                        // b228 @0x10000e30
                                        // b231 @0x10000e60
                                        t330 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t295))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t330;
                                        // b234 @0x10000e90
                                        if (t330 != 0x0) {
                                          // b237 @0x10000ec0
                                          // b241 @0x10000f00
                                          t346 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t295))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t346;
                                          // b243 @0x10000f20
                                          if (t346 != 0x0) {
                                            // b246 @0x10000f50
                                            // b249 @0x10000f80
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b252 @0x10000fb0
                                              // b255 @0x10000fe0
                                              if (t296 != 0x0) {
                                                // b257 @0x10001000
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b260 @0x10001030
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t349 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t349;
                                                // b262 @0x10001050
                                                t351 = (*(uint64_t*)((uint64_t*)((t349 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t351;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b264 @0x10001070
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t353 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t351);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t353;
                                                // b267 @0x100010a0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b269 @0x100010c0
                                                  // b271 @0x100010e0
                                                  t358 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t359 = (*(uint64_t*)((uint64_t*)((t353 + t358))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t359;
                                                  // b273 @0x10001100
                                                  if (t359 != 0x0) {
                                                    // b276 @0x10001130
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b279 @0x10001160
                                                    t378 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse72 = t358 | t378;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t379 = sub_16e220(__entry_x27, 0x0, _cse72, t358, _cse72, t359, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b282 @0x10001190
                                                    _cse73 = __entry_x25 + 0x70;
                                                    t386 = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = t386 - 0xb0;
                                                    t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t386))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x8)))) = t387;
                                                    t388 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x18)))) = t388;
                                                    t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x28)))) = t389;
                                                    t390 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x38)))) = t390;
                                                    _cse74 = __entry_x25 + 0xc8;
                                                    t391 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x48)))) = t391;
                                                    _cse76 = __entry_x25 + 0xd8;
                                                    t392 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x58)))) = t392;
                                                    _cse78 = __entry_x25 + 0xe8;
                                                    t393 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    _cse79 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x68)))) = t393;
                                                    _cse80 = __entry_x25 + 0xf8;
                                                    t394 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                                    _cse81 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                                    (*(uint64_t*)((uint64_t*)((t386 + 0x78)))) = t394;
                                                    t395 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t395;
                                                    t396 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t396;
                                                    t397 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t397;
                                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t386;
                                                    (*(uint64_t*)((uint64_t*)(_cse80))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t398 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b285 @0x100011c0
                                                    t400 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b288 @0x100011f0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t400 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b291 @0x10001220
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t415 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t415;
                                                    t416 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t416 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b294 @0x10001250
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse82 = __entry_x25 + 0xc8;
                                                    t417 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse82))) + t416, (*(uint64_t*)((uint64_t*)(_cse82))), 0x0, t416, 0x6, 0x8);
                                                    if (t417 == 0x0) {
                                                      // b296 @0x10001270
                                                      _cse83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t419 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3261)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b297 @0x10001280
                                                    t420 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t417)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t417;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3269)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001120:
                                                    // b275 @0x10001120
                                                    // b278 @0x10001150
                                                    t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t377 - 0x10)))) = t358;
                                                    (*(uint64_t*)((uint64_t*)((t377 - 0x18)))) = t358;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b281 @0x10001180
                                                    t383 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t377, 0x0, 0x17698c, t377);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t383;
                                                    t384 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t385 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t384 | t385;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b284 @0x100011b0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t399 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t384 | t385, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001140:
                                                    // b277 @0x10001140
                                                    _cse84 = __entry_x25 + 0x70;
                                                    t364 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t364 - 0xb0;
                                                    t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t364))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x8)))) = t365;
                                                    t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x18)))) = t366;
                                                    t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x28)))) = t367;
                                                    t368 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x38)))) = t368;
                                                    _cse85 = __entry_x25 + 0xc8;
                                                    t369 = (*(uint64_t*)((uint64_t*)(_cse85)));
                                                    _cse86 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x48)))) = t369;
                                                    _cse87 = __entry_x25 + 0xd8;
                                                    t370 = (*(uint64_t*)((uint64_t*)(_cse87)));
                                                    _cse88 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x58)))) = t370;
                                                    _cse89 = __entry_x25 + 0xe8;
                                                    t371 = (*(uint64_t*)((uint64_t*)(_cse89)));
                                                    _cse90 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x68)))) = t371;
                                                    _cse91 = __entry_x25 + 0xf8;
                                                    t372 = (*(uint64_t*)((uint64_t*)(_cse91)));
                                                    _cse92 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
                                                    (*(uint64_t*)((uint64_t*)((t364 + 0x78)))) = t372;
                                                    t373 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse85))) = t373;
                                                    t374 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse87))) = t374;
                                                    t375 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse89))) = t375;
                                                    (*(uint64_t*)((uint64_t*)(_cse92))) = t364;
                                                    (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t376 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b280 @0x10001170
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t380 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse93 = __entry_x25 + 0xc8;
                                                    t381 = (*(uint64_t*)((uint64_t*)(_cse93)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t380 | t381;
                                                    t382 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse93))) = t380 | t382;
                                                    // b283 @0x100011a0
                                                    if ((t380 | t382) == 0x0) {
                                                      goto L_0x100011e0;
                                                    }
                                                    // b286 @0x100011d0
                                                    // b289 @0x10001200
                                                    if ((t380 | t381) != 0x0) {
                                                      // b292 @0x10001230
                                                      // b295 @0x10001260
                                                      t418 = (*(uint64_t*)((uint64_t*)(((t380 | t382) + t380))));
                                                      // b298 @0x10001290
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b299 @0x100012a0
                                                      t421 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t380, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t421;
                                                      t422 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t422 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b300 @0x100012b0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse94 = __entry_x25 + 0xc0;
                                                      t423 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse94))) + t422, (*(uint64_t*)((uint64_t*)(_cse94))), 0x0, t422, 0x6, 0x8);
                                                      if (t423 == 0x0) {
                                                        // b301 @0x100012c0
                                                        _cse95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t424 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3320 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3318)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b302 @0x100012d0
                                                      t425 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t423)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t423;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3328 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3326)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001240:
                                                      // b293 @0x10001240
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t17 = 0x1d;
                                                      t18 = 0x9;
                                                      t19 = 0x237;
                                                      goto L_0x10001210;
                                                    }
                                                    goto L_0x10001240;
                                                  }
                                                  goto L_0x10001120;
                                                }
                                                // b268 @0x100010b0
                                                // b270 @0x100010d0
                                                t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t357 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t356 - 0x10)))) = t357;
                                                (*(uint64_t*)((uint64_t*)((t356 - 0x18)))) = t357;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b272 @0x100010f0
                                                t360 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t356, 0x0, 0x17698c, t356);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t360;
                                                t361 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t361 | t362;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b274 @0x10001110
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t363 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t361 | t362, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001140;
                                              }
                                              // b258 @0x10001010
                                              t9 = 0x2;
                                              t10 = 0x292;
                                              goto L_0x10000290;
                                            }
                                            // b253 @0x10000fc0
                                            t9 = 0x8;
                                            t10 = 0x292;
                                            goto L_0x10000290;
                                          }
                                          // b247 @0x10000f60
                                          t9 = 0x3;
                                          t10 = 0x1f9;
                                          goto L_0x10000290;
                                        }
                                        // b238 @0x10000ed0
                                        t9 = 0x3;
                                        t10 = 0x1f9;
                                        goto L_0x10000290;
                                      } else {
                                        // b222 @0x10000dd0
                                        t9 = 0x3;
                                        t10 = 0x0; /* t10: never set up on this edge */
                                        goto L_0x10000290;
                                      }
                                    }
                                    // b210 @0x10000d10
                                    // b213 @0x10000d40
                                    t303 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t295))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t303;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b216 @0x10000d70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t306 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t303);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t306;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b220 @0x10000db0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t309 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t309;
                                    t310 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t310 | t311;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b223 @0x10000de0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t312 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t310 | t311, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b225 @0x10000e00
                                    _cse96 = __entry_x25 + 0x70;
                                    t314 = (*(uint64_t*)((uint64_t*)(_cse96)));
                                    (*(uint64_t*)((uint64_t*)(_cse96))) = t314 - 0xb0;
                                    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t314))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x8)))) = t315;
                                    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x18)))) = t316;
                                    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x28)))) = t317;
                                    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x38)))) = t318;
                                    _cse97 = __entry_x25 + 0xc8;
                                    t319 = (*(uint64_t*)((uint64_t*)(_cse97)));
                                    _cse98 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x48)))) = t319;
                                    _cse99 = __entry_x25 + 0xd8;
                                    t320 = (*(uint64_t*)((uint64_t*)(_cse99)));
                                    _cse100 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x58)))) = t320;
                                    _cse101 = __entry_x25 + 0xe8;
                                    t321 = (*(uint64_t*)((uint64_t*)(_cse101)));
                                    _cse102 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x68)))) = t321;
                                    _cse103 = __entry_x25 + 0xf8;
                                    t322 = (*(uint64_t*)((uint64_t*)(_cse103)));
                                    _cse104 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
                                    (*(uint64_t*)((uint64_t*)((t314 + 0x78)))) = t322;
                                    t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse97))) = t323;
                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse99))) = t324;
                                    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse101))) = t325;
                                    (*(uint64_t*)((uint64_t*)(_cse104))) = t314;
                                    (*(uint64_t*)((uint64_t*)(_cse103))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t326 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b227 @0x10000e20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t327 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse105 = __entry_x25 + 0xd0;
                                    t328 = (*(uint64_t*)((uint64_t*)(_cse105)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t327 | t328;
                                    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse105))) = t327 | t329;
                                    // b230 @0x10000e50
                                    if ((t327 | t329) != 0x0) {
                                      // b232 @0x10000e70
                                      // b235 @0x10000ea0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b239 @0x10000ee0
                                        // b242 @0x10000f10
                                        if ((t327 | t328) != 0x0) {
                                          // b244 @0x10000f30
                                          // b248 @0x10000f70
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b250 @0x10000f90
                                            // b254 @0x10000fd0
                                            t347 = (*(uint64_t*)((uint64_t*)(((t327 | t329) + t327))));
                                            // b256 @0x10000ff0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t347 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b259 @0x10001020
                                            t348 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t327, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t348;
                                            // b261 @0x10001040
                                            t350 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t350 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t350 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t350 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b263 @0x10001060
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse106 = __entry_x25 + 0xc0;
                                            t352 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse106))) + t350, (*(uint64_t*)((uint64_t*)(_cse106))), 0x0, t350, 0x0, 0x1a);
                                            if (t352 == 0x0) {
                                              // b265 @0x10001080
                                              _cse107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t354 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2744 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2742)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b266 @0x10001090
                                            t355 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t352)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t352;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2752 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2750)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fa0:
                                            // b251 @0x10000fa0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t14 = 0x36;
                                            t15 = 0x1b;
                                            t16 = 0x237;
                                            goto L_0x10000eb0;
                                          }
                                          goto L_0x10000fa0;
                                        }
                                        // b245 @0x10000f40
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t14 = 0x39;
                                        t15 = 0xa;
                                        t16 = 0x237;
                                        goto L_0x10000eb0;
                                      }
                                      // b240 @0x10000ef0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t14 = 0x3c;
                                      t15 = 0x19;
                                      t16 = 0x237;
                                      goto L_0x10000eb0;
                                    }
                                    goto L_0x10000e80;
                                  }
                                  goto L_0x10000950;
                                }
                                // b145 @0x10000900
                                t9 = 0x8;
                                t10 = 0x292;
                                goto L_0x10000290;
                              }
                              // b142 @0x100008d0
                              t9 = 0x19;
                              t10 = 0x292;
                              goto L_0x10000290;
                            }
                            // b139 @0x100008a0
                            t9 = 0x2;
                            t10 = 0x1f9;
                            goto L_0x10000290;
                          }
                          // b135 @0x10000860
                          t9 = 0x2;
                          t10 = 0x1f9;
                          goto L_0x10000290;
                        }
                        // b131 @0x10000820
                        t9 = 0x2;
                        t10 = 0x1f9;
                        goto L_0x10000290;
                      }
                      // b127 @0x100007e0
                      t9 = 0x2;
                      t10 = 0x1f9;
                      goto L_0x10000290;
                    }
                    // b123 @0x100007a0
                    t9 = 0x2;
                    t10 = 0x1f9;
                    goto L_0x10000290;
                  }
                  // b119 @0x10000760
                  t9 = 0x9;
                  t10 = 0x0; /* t10: never set up on this edge */
                  goto L_0x10000290;
                }
                // b111 @0x100006e0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b113 @0x10000700
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t234;
                t235 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235 | t236;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b115 @0x10000720
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t238 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t235 | t236, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000330;
              }
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b106 @0x10000690
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t227 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t227;
              t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t228 | t229;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b108 @0x100006b0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t231 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t228 | t229, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000330;
            }
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b99 @0x10000620
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t221;
            t222 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t222 | t223;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b101 @0x10000640
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t225 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t222 | t223, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000330;
          }
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b92 @0x100005b0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t215;
          t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t216 | t217;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b94 @0x100005d0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t219 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t216 | t217, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000330;
        }
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b83 @0x10000520
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t207;
        t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t208 | t209;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b87 @0x10000560
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t213 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t208 | t209, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000330;
      }
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b72 @0x10000470
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t197 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t197;
      t198 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t198 | t199;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b75 @0x100004a0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t202 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t198 | t199, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000330;
    }
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b58 @0x10000390
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t177;
    t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178 | t179;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b61 @0x100003c0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t181 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t178 | t179, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000330:
    // b52 @0x10000330
    _cse108 = __entry_x25 + 0x70;
    t161 = (*(uint64_t*)((uint64_t*)(_cse108)));
    (*(uint64_t*)((uint64_t*)(_cse108))) = t161 - 0xb0;
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t161))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x8)))) = t162;
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x18)))) = t163;
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x28)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t161 + 0x38)))) = t165;
    _cse109 = __entry_x25 + 0xc8;
    t166 = (*(uint64_t*)((uint64_t*)(_cse109)));
    _cse110 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t161 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
    (*(uint64_t*)((uint64_t*)((t161 + 0x48)))) = t166;
    _cse111 = __entry_x25 + 0xd8;
    t167 = (*(uint64_t*)((uint64_t*)(_cse111)));
    _cse112 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t161 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)((t161 + 0x58)))) = t167;
    _cse113 = __entry_x25 + 0xe8;
    t168 = (*(uint64_t*)((uint64_t*)(_cse113)));
    _cse114 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t161 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)((t161 + 0x68)))) = t168;
    _cse115 = __entry_x25 + 0xf8;
    t169 = (*(uint64_t*)((uint64_t*)(_cse115)));
    _cse116 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t161 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
    (*(uint64_t*)((uint64_t*)((t161 + 0x78)))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = t171;
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse113))) = t172;
    (*(uint64_t*)((uint64_t*)(_cse116))) = t161;
    (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t173 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b54 @0x10000350
    t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174 | t175;
    // b57 @0x10000380
    _cse117 = __entry_x25 + 0xc0;
    t176 = (*(uint64_t*)((uint64_t*)(_cse117)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174 | t176;
    (*(uint64_t*)((uint64_t*)(_cse117))) = 0x0;
    // b60 @0x100003b0
    if ((t174 | t176) == 0x0) {
      goto L_0x100003f0;
    }
    // b63 @0x100003e0
    // b66 @0x10000410
    if ((t174 | t175) != 0x0) {
      // b70 @0x10000450
      // b74 @0x10000490
      t201 = (*(uint64_t*)((uint64_t*)(((t174 | t176) + t174))));
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t201 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b79 @0x100004e0
      t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t174 | t176, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t204;
      t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t205 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse118 = __entry_x25 + 0xd0;
      t206 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse118))) + t205, (*(uint64_t*)((uint64_t*)(_cse118))), 0x0, t205, 0x6, 0x8);
      if (t206 == 0x0) {
        // b85 @0x10000540
        _cse119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1351)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b86 @0x10000550
      t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t206)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t206;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1361 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1359)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t11 = 0x40;
      t12 = 0x9;
      t13 = 0x292;
      goto L_0x10000420;
    }
    goto L_0x10000460;
  }
  // b40 @0x10000270
  t9 = 0x192;
  t10 = t135;
L_0x10000290:
  // b42 @0x10000290
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b44 @0x100002b0
  _cse120 = __entry_x25 + 0xf0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse121)));
  _cse123 = (uint32_t)(t138);
  _cse122 = _cse123 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse122;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t141;
  _cse124 = __entry_x25 + 0xd8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t142;
  _cse126 = __entry_x25 + 0xe8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t143;
  _cse127 = __entry_x25 + 0xf8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t140 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t140 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t140 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t140 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
  t153 = sub_16e25c(__entry_x27, _cse122, 0x249, 0x1c, 0x0, t9, 0x187594, t10);
  _cse128 = t144 + 0x10;
  t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse128)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse128;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %919 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%917)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011e0:
  // b287 @0x100011e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t17 = 0x20;
  t18 = 0x19;
  t19 = t380;
L_0x10001210:
  // b290 @0x10001210
  _cse129 = __entry_x25 + 0xf0;
  t401 = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t380;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t380 | t382;
  _cse130 = __entry_x25 + 0xd8;
  t402 = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t402;
  _cse131 = __entry_x25 + 0xe8;
  t403 = (*(uint64_t*)((uint64_t*)(_cse131)));
  _cse132 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t403;
  _cse133 = __entry_x25 + 0xf8;
  t404 = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t404;
  t405 = (*(uint64_t*)((uint64_t*)((t401 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t401)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t405;
  t406 = (*(uint64_t*)((uint64_t*)((t401 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t401 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t406;
  t407 = (*(uint64_t*)((uint64_t*)((t401 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t401 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t407;
  t408 = (*(uint64_t*)((uint64_t*)((t401 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t401 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t408;
  t409 = (*(uint64_t*)((uint64_t*)((t401 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t401 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t409;
  t410 = (*(uint64_t*)((uint64_t*)((t401 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t401 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t410;
  t411 = (*(uint64_t*)((uint64_t*)((t401 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = (*(uint64_t*)((uint64_t*)((t401 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t411;
  t412 = (*(uint64_t*)((uint64_t*)((t401 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t401 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t412;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t401;
  t413 = sub_16e25c(__entry_x27, t17, 0x187594, t18, t380, 0x1a, t19, 0x0);
  _cse134 = t404 + 0x10;
  t414 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse134)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse134;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3209 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3207)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e80:
  // b233 @0x10000e80
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t14 = 0x3f;
  t15 = 0x1a;
  t16 = t327;
L_0x10000eb0:
  // b236 @0x10000eb0
  _cse135 = __entry_x25 + 0xf0;
  t331 = (*(uint64_t*)((uint64_t*)(_cse135)));
  _cse136 = __entry_x25 + 0xc8;
  t332 = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t327;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t332;
  _cse137 = __entry_x25 + 0xd8;
  t333 = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t327 | t329;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t333;
  _cse138 = __entry_x25 + 0xe8;
  t334 = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t334;
  _cse139 = __entry_x25 + 0xf8;
  t335 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t331 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t331)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t331 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t337;
  t338 = (*(uint64_t*)((uint64_t*)((t331 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t338;
  t339 = (*(uint64_t*)((uint64_t*)((t331 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t339;
  t340 = (*(uint64_t*)((uint64_t*)((t331 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = t340;
  t341 = (*(uint64_t*)((uint64_t*)((t331 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t341;
  t342 = (*(uint64_t*)((uint64_t*)((t331 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t331 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t342;
  t343 = (*(uint64_t*)((uint64_t*)((t331 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((t331 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = t343;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t331;
  t344 = sub_16e25c(__entry_x27, t14, 0x187594, t15, t327, 0x1c, t16, 0x0);
  _cse140 = t335 + 0x10;
  t345 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse140)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse140;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2568 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2566)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t11 = 0x42;
  t12 = 0x19;
  t13 = t176;
L_0x10000420:
  // b67 @0x10000420
  _cse141 = __entry_x25 + 0xf0;
  t183 = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse142 = t174 | t176;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse142;
  _cse143 = __entry_x25 + 0xd8;
  t184 = (*(uint64_t*)((uint64_t*)(_cse143)));
  _cse144 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t184;
  _cse145 = __entry_x25 + 0xe8;
  t185 = (*(uint64_t*)((uint64_t*)(_cse145)));
  _cse146 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t185;
  _cse147 = __entry_x25 + 0xf8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t183 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t183)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((t183 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t183 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t183 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t183 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t183 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t183 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t183 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t183 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t183 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = (*(uint64_t*)((uint64_t*)((t183 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t183 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((t183 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t183 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t183 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = t194;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t183;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t195 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t11, 0x292, t12, _cse142, t13);
  _cse148 = t186 + 0x10;
  t196 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse148)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse148;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1215)), const:i64(0x3)), const:i64(0x63000000))");
}
