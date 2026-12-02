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
  uint64_t t108, t109, t110, t111, t112, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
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
  uint64_t t397, t398, t399, t400, t401, t402, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse50, _cse49, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse121, _cse120, _cse122, _cse123, _cse124, _cse125;
  uint64_t _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137;
  uint64_t _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146;
  uint8_t t113;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t17 - 0xc0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse1 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse3 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse5 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse7 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30 | t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse10 = t30 | t32;
  (*(uint64_t*)((uint64_t*)(_cse9))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30 | (t30 | t31);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcbd0;
  // b3 @0x10000020
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse11 = t30 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse11;
  _cse12 = t30 | t31;
  t34 = sub_16e220(__entry_x27, 0x0, _cse11, t30, _cse11, _cse12, _cse12, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bcbd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc700;
  // b4 @0x10000030
  _cse13 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35 - 0xc0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse14 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse16 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse18 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse20 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse21))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x620bcbd0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b5 @0x10000040
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48 | t49;
  // b6 @0x10000050
  _cse22 = __entry_x25 + 0xc0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 | t50;
  (*(uint64_t*)((uint64_t*)(_cse22))) = 0x0;
  // b7 @0x10000060
  if ((t48 | t50) == 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if ((t48 | t49) == 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
    t0 = 0x29;
    t1 = 0x9;
    t2 = 0x292;
    goto L_0x100000a0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if (t65 != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | (t48 | t50);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48 | t65;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc7f0;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
      t66 = sub_16e220(__entry_x27, 0x0, t48, t48, t48, 0x0, t48, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bc7f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb370;
      // b22 @0x10000150
      _cse23 = __entry_x25 + 0x70;
      t67 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t67 - 0xd0;
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
      _cse24 = __entry_x25 + 0xc8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
      _cse26 = __entry_x25 + 0xd8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
      _cse28 = __entry_x25 + 0xe8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
      _cse30 = __entry_x25 + 0xf8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t78;
      (*(uint64_t*)((uint64_t*)(_cse31))) = t67;
      (*(uint64_t*)((uint64_t*)(_cse30))) = 0x620bc7f0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b23 @0x10000160
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse32 = __entry_x25 + 0xc0;
      t81 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t80 | t81;
      (*(uint64_t*)((uint64_t*)(_cse32))) = 0x0;
      // b24 @0x10000170
      if ((t80 | t81) != 0x0) {
        // b25 @0x10000180
        // b27 @0x100001a0
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
          // b29 @0x100001c0
          // b31 @0x100001e0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
            // b33 @0x10000200
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
            t3 = 0x47;
            t4 = 0x1a;
            t5 = 0x292;
            goto L_0x100001b0;
          }
          goto L_0x100001f0;
        }
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
        t3 = 0x49;
        t4 = 0x19;
        t5 = 0x292;
        goto L_0x100001b0;
      }
      goto L_0x10000190;
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
    t0 = 0x25;
    t1 = 0x1b;
    t2 = 0x292;
    goto L_0x100000a0;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
  t0 = 0x27;
  t1 = 0x1a;
  t2 = 0x292;
  goto L_0x100000a0;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
  t0 = 0x2b;
  t1 = 0x19;
  t2 = t50;
L_0x100000a0:
  // b11 @0x100000a0
  _cse33 = __entry_x25 + 0xf0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse34 = t48 | t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse34;
  _cse35 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  _cse37 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse39 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse34, t2);
  _cse40 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %341 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%339)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
  t3 = 0x4b;
  t4 = 0x1c;
  t5 = t81;
L_0x100001b0:
  // b28 @0x100001b0
  _cse41 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse43 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse45 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = t80 | t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse47 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t3, 0x292, t4, _cse46, t5);
  _cse48 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb400;
  // b34 @0x10000210
  _cse50 = t80 | t81;
  _cse49 = t80 | _cse50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
  t97 = sub_16e220(__entry_x27, 0x0, _cse49, t80, _cse49, 0x1a, _cse50, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb400;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b35 @0x10000220
  _cse51 = __entry_x25 + 0x70;
  t98 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t98 - 0xd0;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
  _cse52 = __entry_x25 + 0xc8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
  _cse54 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
  _cse56 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
  _cse58 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t109;
  (*(uint64_t*)((uint64_t*)(_cse59))) = t98;
  (*(uint64_t*)((uint64_t*)(_cse58))) = 0x620bb400;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b36 @0x10000230
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111;
  // b37 @0x10000240
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint8_t*)((uint8_t*)((t111 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b38 @0x10000250
  if (t113 == 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b41 @0x10000280
    t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t113), 0x19, 0x1e7, 0x17a1f4, t112);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114;
    // b43 @0x100002a0
    t116 = (*(uint64_t*)((uint64_t*)((t114 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
    // b45 @0x100002c0
    if (t116 == 0x0) {
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t132;
      t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133 | t134;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b50 @0x10000310
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t133 | t134, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000330;
    }
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b49 @0x10000300
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t116);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
    // b51 @0x10000320
    t137 = (*(uint64_t*)((uint64_t*)((t135 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
    // b53 @0x10000340
    if (t137 != 0x0) {
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b59 @0x100003a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t137);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t157;
      // b62 @0x100003d0
      t159 = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159;
      // b65 @0x10000400
      if (t159 != 0x0) {
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b73 @0x10000480
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t159);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t177;
        // b76 @0x100004b0
        t180 = (*(uint64_t*)((uint64_t*)((t177 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180;
        // b78 @0x100004d0
        if (t180 != 0x0) {
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b84 @0x10000530
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t180);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t187;
          // b88 @0x10000570
          t191 = (*(uint64_t*)((uint64_t*)((t187 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191;
          // b89 @0x10000580
          if (t191 != 0x0) {
            // b91 @0x100005a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b93 @0x100005c0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t191);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t195;
            // b95 @0x100005e0
            t197 = (*(uint64_t*)((uint64_t*)((t195 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197;
            // b96 @0x100005f0
            if (t197 != 0x0) {
              // b98 @0x10000610
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b100 @0x10000630
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t197);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t201;
              // b102 @0x10000650
              t203 = (*(uint64_t*)((uint64_t*)((t201 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
              // b103 @0x10000660
              if (t203 != 0x0) {
                // b105 @0x10000680
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b107 @0x100006a0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t203);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t207;
                // b109 @0x100006c0
                t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t210 = (*(uint64_t*)((uint64_t*)((t207 + t209))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t210;
                // b110 @0x100006d0
                if (t210 != 0x0) {
                  // b112 @0x100006f0
                  // b114 @0x10000710
                  t214 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t209))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t214;
                  // b116 @0x10000730
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t209;
                  // b117 @0x10000740
                  if (t214 != 0x0) {
                    // b118 @0x10000750
                    // b120 @0x10000770
                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t209))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
                    // b121 @0x10000780
                    if (t216 != 0x0) {
                      // b122 @0x10000790
                      // b124 @0x100007b0
                      t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t209))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
                      // b125 @0x100007c0
                      if (t217 != 0x0) {
                        // b126 @0x100007d0
                        // b128 @0x100007f0
                        t218 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t209))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t218;
                        // b129 @0x10000800
                        if (t218 != 0x0) {
                          // b130 @0x10000810
                          // b132 @0x10000830
                          t219 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t209))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                          // b133 @0x10000840
                          if (t219 != 0x0) {
                            // b134 @0x10000850
                            // b136 @0x10000870
                            t220 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t209))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
                            // b137 @0x10000880
                            if (t220 != 0x0) {
                              // b138 @0x10000890
                              // b140 @0x100008b0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b141 @0x100008c0
                                // b143 @0x100008e0
                                if (t210 != 0x0) {
                                  // b144 @0x100008f0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b146 @0x10000910
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t209, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t221;
                                  // b147 @0x10000920
                                  t222 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t223 = (*(uint64_t*)((uint64_t*)((t221 + t222))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t223;
                                  // b148 @0x10000930
                                  if (t223 == 0x0) {
                                    // b149 @0x10000940
                                    // b151 @0x10000960
                                    t224 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t222))));
                                    // b153 @0x10000980
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t224 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b155 @0x100009a0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t228 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t228;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b157 @0x100009c0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b160 @0x100009f0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t230;
                                    t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t231 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b163 @0x10000a20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse60 = __entry_x25 + 0x10;
                                    t234 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse60))) + t231, (*(uint64_t*)((uint64_t*)(_cse60))), 0x0, t231, 0xb, 0x8);
                                    if (t234 == 0x0) {
                                      // b166 @0x10000a50
                                      _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t238 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1747 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1745)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b167 @0x10000a60
                                    t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t234)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t234;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1755 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1753)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000950:
                                    // b150 @0x10000950
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b152 @0x10000970
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t223);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t225;
                                    // b154 @0x10000990
                                    t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t227 = (*(uint64_t*)((uint64_t*)((t225 + t226))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t227;
                                    // b156 @0x100009b0
                                    if (t227 != 0x0) {
                                      goto L_0x100009e0;
                                    }
                                    // b158 @0x100009d0
                                    // b161 @0x10000a00
                                    t232 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t226))));
                                    // b164 @0x10000a30
                                    t235 = (*(uint64_t*)((uint64_t*)((t232 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t226))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b168 @0x10000a70
                                    t240 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t232, 0x2, t235);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t240;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b170 @0x10000a90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b173 @0x10000ac0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t242;
                                    t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b176 @0x10000af0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse62 = __entry_x25 + 0x10;
                                    t246 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse62))) + t243, (*(uint64_t*)((uint64_t*)(_cse62))), 0x0, t243, 0xb, 0x8);
                                    if (t246 == 0x0) {
                                      // b179 @0x10000b20
                                      _cse63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1862 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1860)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b180 @0x10000b30
                                    t251 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t246)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t246;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1870 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1868)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009e0:
                                    // b159 @0x100009e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b162 @0x10000a10
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t227);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t233;
                                    // b165 @0x10000a40
                                    t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t237 = (*(uint64_t*)((uint64_t*)((t233 + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t237;
                                    // b169 @0x10000a80
                                    if (t237 != 0x0) {
                                      goto L_0x10000ab0;
                                    }
                                    // b171 @0x10000aa0
                                    // b174 @0x10000ad0
                                    t244 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t236))));
                                    // b177 @0x10000b00
                                    t247 = (*(uint64_t*)((uint64_t*)((t244 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t247;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b181 @0x10000b40
                                    t252 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t244, 0x2, t247);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t252;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b183 @0x10000b60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t253;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b186 @0x10000b90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t254;
                                    t255 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t255 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b189 @0x10000bc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse64 = __entry_x25 + 0x10;
                                    t258 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse64))) + t255, (*(uint64_t*)((uint64_t*)(_cse64))), 0x0, t255, 0xb, 0x8);
                                    if (t258 == 0x0) {
                                      // b192 @0x10000bf0
                                      _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t262 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1975)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b193 @0x10000c00
                                    t263 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t258)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t258;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1985 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1983)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ab0:
                                    // b172 @0x10000ab0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b175 @0x10000ae0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t237);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t245;
                                    // b178 @0x10000b10
                                    t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t249 = (*(uint64_t*)((uint64_t*)((t245 + t248))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t249;
                                    // b182 @0x10000b50
                                    if (t249 != 0x0) {
                                      goto L_0x10000b80;
                                    }
                                    // b184 @0x10000b70
                                    // b187 @0x10000ba0
                                    t256 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t248))));
                                    // b190 @0x10000bd0
                                    t259 = (*(uint64_t*)((uint64_t*)((t256 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t259;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t248))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b194 @0x10000c10
                                    t264 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t256, 0x2, t259);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t264;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b196 @0x10000c30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t265;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t266;
                                    t267 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t267 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b202 @0x10000c90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse66 = __entry_x25 + 0x10;
                                    t270 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse66))) + t267, (*(uint64_t*)((uint64_t*)(_cse66))), 0x0, t267, 0xb, 0x8);
                                    if (t270 == 0x0) {
                                      // b205 @0x10000cc0
                                      _cse67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t274 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2092 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2090)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b206 @0x10000cd0
                                    t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t270)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t270;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2100 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2098)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b80:
                                    // b185 @0x10000b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b188 @0x10000bb0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t249);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t257;
                                    // b191 @0x10000be0
                                    t260 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t261 = (*(uint64_t*)((uint64_t*)((t257 + t260))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t261;
                                    // b195 @0x10000c20
                                    if (t261 != 0x0) {
                                      goto L_0x10000c50;
                                    }
                                    // b197 @0x10000c40
                                    // b200 @0x10000c70
                                    t268 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t260))));
                                    // b203 @0x10000ca0
                                    t271 = (*(uint64_t*)((uint64_t*)((t268 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t271;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t260))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b207 @0x10000ce0
                                    t276 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t268, 0x2, t271);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t276;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b209 @0x10000d00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t277 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t277;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b212 @0x10000d30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t278;
                                    t279 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t279 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b215 @0x10000d60
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse68 = __entry_x25 + 0x10;
                                    t282 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse68))) + t279, (*(uint64_t*)((uint64_t*)(_cse68))), 0x0, t279, 0xb, 0x8);
                                    if (t282 == 0x0) {
                                      // b218 @0x10000d90
                                      _cse69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t284 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2188)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b219 @0x10000da0
                                    t285 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t282)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t282;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c50:
                                    // b198 @0x10000c50
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b201 @0x10000c80
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t269 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t261);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t269;
                                    // b204 @0x10000cb0
                                    t272 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t273 = (*(uint64_t*)((uint64_t*)((t269 + t272))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t273;
                                    // b208 @0x10000cf0
                                    if (t273 != 0x0) {
                                      // b211 @0x10000d20
                                      // b214 @0x10000d50
                                      t281 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t272))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t281;
                                      // b217 @0x10000d80
                                      if (t281 != 0x0) {
                                        // b221 @0x10000dc0
                                        // b224 @0x10000df0
                                        t290 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t272))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t290;
                                        // b226 @0x10000e10
                                        if (t290 == 0x0) {
                                          // b229 @0x10000e40
                                          t6 = 0x3;
                                          t7 = 0x1f9;
                                          goto L_0x10000290;
                                        }
                                        // b228 @0x10000e30
                                        // b231 @0x10000e60
                                        t307 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t272))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t307;
                                        // b234 @0x10000e90
                                        if (t307 != 0x0) {
                                          // b237 @0x10000ec0
                                          // b241 @0x10000f00
                                          t323 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t272))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t323;
                                          // b243 @0x10000f20
                                          if (t323 != 0x0) {
                                            // b246 @0x10000f50
                                            // b249 @0x10000f80
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b252 @0x10000fb0
                                              // b255 @0x10000fe0
                                              if (t273 != 0x0) {
                                                // b257 @0x10001000
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b260 @0x10001030
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t326 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t326;
                                                // b262 @0x10001050
                                                t328 = (*(uint64_t*)((uint64_t*)((t326 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t328;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b264 @0x10001070
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t330 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t328);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t330;
                                                // b267 @0x100010a0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b269 @0x100010c0
                                                  // b271 @0x100010e0
                                                  t335 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t336 = (*(uint64_t*)((uint64_t*)((t330 + t335))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t336;
                                                  // b273 @0x10001100
                                                  if (t336 != 0x0) {
                                                    // b276 @0x10001130
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b279 @0x10001160
                                                    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse70 = t335 | t355;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse70;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t356 = sub_16e220(__entry_x27, 0x0, _cse70, t335, _cse70, t336, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b282 @0x10001190
                                                    _cse71 = __entry_x25 + 0x70;
                                                    t363 = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = t363 - 0xb0;
                                                    t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t363))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x8)))) = t364;
                                                    t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x18)))) = t365;
                                                    t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x28)))) = t366;
                                                    t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x38)))) = t367;
                                                    _cse72 = __entry_x25 + 0xc8;
                                                    t368 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    _cse73 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x48)))) = t368;
                                                    _cse74 = __entry_x25 + 0xd8;
                                                    t369 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x58)))) = t369;
                                                    _cse76 = __entry_x25 + 0xe8;
                                                    t370 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x68)))) = t370;
                                                    _cse78 = __entry_x25 + 0xf8;
                                                    t371 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    _cse79 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                                    (*(uint64_t*)((uint64_t*)((t363 + 0x78)))) = t371;
                                                    t372 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t372;
                                                    t373 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t373;
                                                    t374 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t374;
                                                    (*(uint64_t*)((uint64_t*)(_cse79))) = t363;
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t375 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b285 @0x100011c0
                                                    t377 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b288 @0x100011f0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b291 @0x10001220
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t392 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t392;
                                                    t393 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t393 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b294 @0x10001250
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse80 = __entry_x25 + 0xc8;
                                                    t394 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse80))) + t393, (*(uint64_t*)((uint64_t*)(_cse80))), 0x0, t393, 0x6, 0x8);
                                                    if (t394 == 0x0) {
                                                      // b296 @0x10001270
                                                      _cse81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t396 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3181)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b297 @0x10001280
                                                    t397 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t394)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t394;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001120:
                                                    // b275 @0x10001120
                                                    // b278 @0x10001150
                                                    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t354 - 0x10)))) = t335;
                                                    (*(uint64_t*)((uint64_t*)((t354 - 0x18)))) = t335;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b281 @0x10001180
                                                    t360 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t354, 0x0, 0x17698c, t354);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t360;
                                                    t361 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t361 | t362;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b284 @0x100011b0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t376 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t361 | t362, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001140:
                                                    // b277 @0x10001140
                                                    _cse82 = __entry_x25 + 0x70;
                                                    t341 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t341 - 0xb0;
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
                                                    _cse83 = __entry_x25 + 0xc8;
                                                    t346 = (*(uint64_t*)((uint64_t*)(_cse83)));
                                                    _cse84 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x48)))) = t346;
                                                    _cse85 = __entry_x25 + 0xd8;
                                                    t347 = (*(uint64_t*)((uint64_t*)(_cse85)));
                                                    _cse86 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x58)))) = t347;
                                                    _cse87 = __entry_x25 + 0xe8;
                                                    t348 = (*(uint64_t*)((uint64_t*)(_cse87)));
                                                    _cse88 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x68)))) = t348;
                                                    _cse89 = __entry_x25 + 0xf8;
                                                    t349 = (*(uint64_t*)((uint64_t*)(_cse89)));
                                                    _cse90 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
                                                    (*(uint64_t*)((uint64_t*)((t341 + 0x78)))) = t349;
                                                    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse83))) = t350;
                                                    t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse85))) = t351;
                                                    t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse87))) = t352;
                                                    (*(uint64_t*)((uint64_t*)(_cse90))) = t341;
                                                    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t353 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b280 @0x10001170
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t357 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse91 = __entry_x25 + 0xc8;
                                                    t358 = (*(uint64_t*)((uint64_t*)(_cse91)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357 | t358;
                                                    t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse91))) = t357 | t359;
                                                    // b283 @0x100011a0
                                                    if ((t357 | t359) == 0x0) {
                                                      goto L_0x100011e0;
                                                    }
                                                    // b286 @0x100011d0
                                                    // b289 @0x10001200
                                                    if ((t357 | t358) != 0x0) {
                                                      // b292 @0x10001230
                                                      // b295 @0x10001260
                                                      t395 = (*(uint64_t*)((uint64_t*)(((t357 | t359) + t357))));
                                                      // b298 @0x10001290
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t395 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b299 @0x100012a0
                                                      t398 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t357, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t398;
                                                      t399 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t399 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b300 @0x100012b0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse92 = __entry_x25 + 0xc0;
                                                      t400 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse92))) + t399, (*(uint64_t*)((uint64_t*)(_cse92))), 0x0, t399, 0x6, 0x8);
                                                      if (t400 == 0x0) {
                                                        // b301 @0x100012c0
                                                        _cse93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t401 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3238)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b302 @0x100012d0
                                                      t402 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t400)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t400;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3248 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3246)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001240:
                                                      // b293 @0x10001240
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t14 = 0x1d;
                                                      t15 = 0x9;
                                                      t16 = 0x237;
                                                      goto L_0x10001210;
                                                    }
                                                    goto L_0x10001240;
                                                  }
                                                  goto L_0x10001120;
                                                }
                                                // b268 @0x100010b0
                                                // b270 @0x100010d0
                                                t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t334 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t333 - 0x10)))) = t334;
                                                (*(uint64_t*)((uint64_t*)((t333 - 0x18)))) = t334;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b272 @0x100010f0
                                                t337 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t333, 0x0, 0x17698c, t333);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t337;
                                                t338 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t338 | t339;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b274 @0x10001110
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t340 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t338 | t339, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001140;
                                              }
                                              // b258 @0x10001010
                                              t6 = 0x2;
                                              t7 = 0x292;
                                              goto L_0x10000290;
                                            }
                                            // b253 @0x10000fc0
                                            t6 = 0x8;
                                            t7 = 0x292;
                                            goto L_0x10000290;
                                          }
                                          // b247 @0x10000f60
                                          t6 = 0x3;
                                          t7 = 0x1f9;
                                          goto L_0x10000290;
                                        }
                                        // b238 @0x10000ed0
                                        t6 = 0x3;
                                        t7 = 0x1f9;
                                        goto L_0x10000290;
                                      } else {
                                        // b222 @0x10000dd0
                                        t6 = 0x3;
                                        t7 = 0x0; /* t7: never set up on this edge */
                                        goto L_0x10000290;
                                      }
                                    }
                                    // b210 @0x10000d10
                                    // b213 @0x10000d40
                                    t280 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t272))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t280;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b216 @0x10000d70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t283 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t280);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t283;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b220 @0x10000db0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t286 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t286;
                                    t287 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t287 | t288;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b223 @0x10000de0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t289 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t287 | t288, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b225 @0x10000e00
                                    _cse94 = __entry_x25 + 0x70;
                                    t291 = (*(uint64_t*)((uint64_t*)(_cse94)));
                                    (*(uint64_t*)((uint64_t*)(_cse94))) = t291 - 0xb0;
                                    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t291))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x8)))) = t292;
                                    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x18)))) = t293;
                                    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x28)))) = t294;
                                    t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x38)))) = t295;
                                    _cse95 = __entry_x25 + 0xc8;
                                    t296 = (*(uint64_t*)((uint64_t*)(_cse95)));
                                    _cse96 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x48)))) = t296;
                                    _cse97 = __entry_x25 + 0xd8;
                                    t297 = (*(uint64_t*)((uint64_t*)(_cse97)));
                                    _cse98 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x58)))) = t297;
                                    _cse99 = __entry_x25 + 0xe8;
                                    t298 = (*(uint64_t*)((uint64_t*)(_cse99)));
                                    _cse100 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x68)))) = t298;
                                    _cse101 = __entry_x25 + 0xf8;
                                    t299 = (*(uint64_t*)((uint64_t*)(_cse101)));
                                    _cse102 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
                                    (*(uint64_t*)((uint64_t*)((t291 + 0x78)))) = t299;
                                    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse95))) = t300;
                                    t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse97))) = t301;
                                    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse99))) = t302;
                                    (*(uint64_t*)((uint64_t*)(_cse102))) = t291;
                                    (*(uint64_t*)((uint64_t*)(_cse101))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t303 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b227 @0x10000e20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t304 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse103 = __entry_x25 + 0xd0;
                                    t305 = (*(uint64_t*)((uint64_t*)(_cse103)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304 | t305;
                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse103))) = t304 | t306;
                                    // b230 @0x10000e50
                                    if ((t304 | t306) != 0x0) {
                                      // b232 @0x10000e70
                                      // b235 @0x10000ea0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b239 @0x10000ee0
                                        // b242 @0x10000f10
                                        if ((t304 | t305) != 0x0) {
                                          // b244 @0x10000f30
                                          // b248 @0x10000f70
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b250 @0x10000f90
                                            // b254 @0x10000fd0
                                            t324 = (*(uint64_t*)((uint64_t*)(((t304 | t306) + t304))));
                                            // b256 @0x10000ff0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b259 @0x10001020
                                            t325 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t304, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t325;
                                            // b261 @0x10001040
                                            t327 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b263 @0x10001060
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse104 = __entry_x25 + 0xc0;
                                            t329 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse104))) + t327, (*(uint64_t*)((uint64_t*)(_cse104))), 0x0, t327, 0x0, 0x1a);
                                            if (t329 == 0x0) {
                                              // b265 @0x10001080
                                              _cse105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse105)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse105;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2664 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2662)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b266 @0x10001090
                                            t332 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t329)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t329;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2672 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2670)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fa0:
                                            // b251 @0x10000fa0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t11 = 0x36;
                                            t12 = 0x1b;
                                            t13 = 0x237;
                                            goto L_0x10000eb0;
                                          }
                                          goto L_0x10000fa0;
                                        }
                                        // b245 @0x10000f40
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t11 = 0x39;
                                        t12 = 0xa;
                                        t13 = 0x237;
                                        goto L_0x10000eb0;
                                      }
                                      // b240 @0x10000ef0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t11 = 0x3c;
                                      t12 = 0x19;
                                      t13 = 0x237;
                                      goto L_0x10000eb0;
                                    }
                                    goto L_0x10000e80;
                                  }
                                  goto L_0x10000950;
                                }
                                // b145 @0x10000900
                                t6 = 0x8;
                                t7 = 0x292;
                                goto L_0x10000290;
                              }
                              // b142 @0x100008d0
                              t6 = 0x19;
                              t7 = 0x292;
                              goto L_0x10000290;
                            }
                            // b139 @0x100008a0
                            t6 = 0x2;
                            t7 = 0x1f9;
                            goto L_0x10000290;
                          }
                          // b135 @0x10000860
                          t6 = 0x2;
                          t7 = 0x1f9;
                          goto L_0x10000290;
                        }
                        // b131 @0x10000820
                        t6 = 0x2;
                        t7 = 0x1f9;
                        goto L_0x10000290;
                      }
                      // b127 @0x100007e0
                      t6 = 0x2;
                      t7 = 0x1f9;
                      goto L_0x10000290;
                    }
                    // b123 @0x100007a0
                    t6 = 0x2;
                    t7 = 0x1f9;
                    goto L_0x10000290;
                  }
                  // b119 @0x10000760
                  t6 = 0x9;
                  t7 = 0x0; /* t7: never set up on this edge */
                  goto L_0x10000290;
                }
                // b111 @0x100006e0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b113 @0x10000700
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t211;
                t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212 | t213;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b115 @0x10000720
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t215 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t212 | t213, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000330;
              }
              // b104 @0x10000670
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b106 @0x10000690
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t204;
              t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t205 | t206;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b108 @0x100006b0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t208 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t205 | t206, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000330;
            }
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b99 @0x10000620
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
            t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199 | t200;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b101 @0x10000640
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t202 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t199 | t200, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000330;
          }
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b92 @0x100005b0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t192;
          t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | t194;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b94 @0x100005d0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t196 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t193 | t194, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000330;
        }
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b83 @0x10000520
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t184;
        t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t185 | t186;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b87 @0x10000560
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t190 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t185 | t186, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000330;
      }
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b72 @0x10000470
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
      t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t175 | t176;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b75 @0x100004a0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t179 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t175 | t176, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000330;
    }
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b58 @0x10000390
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
    t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155 | t156;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b61 @0x100003c0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t158 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t155 | t156, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000330:
    // b52 @0x10000330
    _cse106 = __entry_x25 + 0x70;
    t138 = (*(uint64_t*)((uint64_t*)(_cse106)));
    (*(uint64_t*)((uint64_t*)(_cse106))) = t138 - 0xb0;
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
    _cse107 = __entry_x25 + 0xc8;
    t143 = (*(uint64_t*)((uint64_t*)(_cse107)));
    _cse108 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x48)))) = t143;
    _cse109 = __entry_x25 + 0xd8;
    t144 = (*(uint64_t*)((uint64_t*)(_cse109)));
    _cse110 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x58)))) = t144;
    _cse111 = __entry_x25 + 0xe8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse111)));
    _cse112 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x68)))) = t145;
    _cse113 = __entry_x25 + 0xf8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse113)));
    _cse114 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t138 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)((t138 + 0x78)))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse107))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = t149;
    (*(uint64_t*)((uint64_t*)(_cse114))) = t138;
    (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t150 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b54 @0x10000350
    t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151 | t152;
    // b57 @0x10000380
    _cse115 = __entry_x25 + 0xc0;
    t153 = (*(uint64_t*)((uint64_t*)(_cse115)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 | t153;
    (*(uint64_t*)((uint64_t*)(_cse115))) = 0x0;
    // b60 @0x100003b0
    if ((t151 | t153) == 0x0) {
      goto L_0x100003f0;
    }
    // b63 @0x100003e0
    // b66 @0x10000410
    if ((t151 | t152) != 0x0) {
      // b70 @0x10000450
      // b74 @0x10000490
      t178 = (*(uint64_t*)((uint64_t*)(((t151 | t153) + t151))));
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b79 @0x100004e0
      t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t151 | t153, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t181;
      t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse116 = __entry_x25 + 0xd0;
      t183 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse116))) + t182, (*(uint64_t*)((uint64_t*)(_cse116))), 0x0, t182, 0x6, 0x8);
      if (t183 == 0x0) {
        // b85 @0x10000540
        _cse117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t188 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1273 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1271)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b86 @0x10000550
      t189 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1279)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000460:
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t8 = 0x40;
      t9 = 0x9;
      t10 = 0x292;
      goto L_0x10000420;
    }
    goto L_0x10000460;
  }
  // b40 @0x10000270
  t6 = 0x192;
  t7 = t112;
L_0x10000290:
  // b42 @0x10000290
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b44 @0x100002b0
  _cse118 = __entry_x25 + 0xf0;
  t117 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xc8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse119)));
  _cse121 = (uint32_t)(t115);
  _cse120 = _cse121 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
  _cse122 = __entry_x25 + 0xd8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
  _cse124 = __entry_x25 + 0xe8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t120;
  _cse125 = __entry_x25 + 0xf8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse125)));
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
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t117 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t117 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t117 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t117 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t117 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t117;
  t130 = sub_16e25c(__entry_x27, _cse120, 0x249, 0x1c, 0x0, t6, 0x187594, t7);
  _cse126 = t121 + 0x10;
  t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%837)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011e0:
  // b287 @0x100011e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t14 = 0x20;
  t15 = 0x19;
  t16 = t357;
L_0x10001210:
  // b290 @0x10001210
  _cse127 = __entry_x25 + 0xf0;
  t378 = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t357;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357 | t359;
  _cse128 = __entry_x25 + 0xd8;
  t379 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t379;
  _cse129 = __entry_x25 + 0xe8;
  t380 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t380;
  _cse131 = __entry_x25 + 0xf8;
  t381 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t381;
  t382 = (*(uint64_t*)((uint64_t*)((t378 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t378)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t382;
  t383 = (*(uint64_t*)((uint64_t*)((t378 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t383;
  t384 = (*(uint64_t*)((uint64_t*)((t378 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t384;
  t385 = (*(uint64_t*)((uint64_t*)((t378 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t385;
  t386 = (*(uint64_t*)((uint64_t*)((t378 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t386;
  t387 = (*(uint64_t*)((uint64_t*)((t378 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t387;
  t388 = (*(uint64_t*)((uint64_t*)((t378 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t378 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t388;
  t389 = (*(uint64_t*)((uint64_t*)((t378 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t378 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t389;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t378;
  t390 = sub_16e25c(__entry_x27, t14, 0x187594, t15, t357, 0x1a, t16, 0x0);
  _cse132 = t381 + 0x10;
  t391 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse132;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3129 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3127)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e80:
  // b233 @0x10000e80
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t11 = 0x3f;
  t12 = 0x1a;
  t13 = t304;
L_0x10000eb0:
  // b236 @0x10000eb0
  _cse133 = __entry_x25 + 0xf0;
  t308 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xc8;
  t309 = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t309;
  _cse135 = __entry_x25 + 0xd8;
  t310 = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t304 | t306;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t310;
  _cse136 = __entry_x25 + 0xe8;
  t311 = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t311;
  _cse137 = __entry_x25 + 0xf8;
  t312 = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t312;
  t313 = (*(uint64_t*)((uint64_t*)((t308 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t308)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t308 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((t308 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t308 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t308 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t308 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t308 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t308 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t308 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t320;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t308;
  t321 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t304, 0x1c, t13, 0x0);
  _cse138 = t312 + 0x10;
  t322 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse138;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2486)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t8 = 0x42;
  t9 = 0x19;
  t10 = t153;
L_0x10000420:
  // b67 @0x10000420
  _cse139 = __entry_x25 + 0xf0;
  t160 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse140 = t151 | t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse140;
  _cse141 = __entry_x25 + 0xd8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse141)));
  _cse142 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t161;
  _cse143 = __entry_x25 + 0xe8;
  t162 = (*(uint64_t*)((uint64_t*)(_cse143)));
  _cse144 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t162;
  _cse145 = __entry_x25 + 0xf8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse145)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t160 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = (*(uint64_t*)((uint64_t*)((t160 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t160 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = (*(uint64_t*)((uint64_t*)((t160 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t160 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t160 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t160;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t172 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, _cse140, t10);
  _cse146 = t163 + 0x10;
  t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse146)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse146;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1137 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1135)), const:i64(0x3)), const:i64(0x63000000))");
}
