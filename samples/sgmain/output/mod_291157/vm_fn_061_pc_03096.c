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
  uint64_t t0, t1, t2, t3, t4, t6, t7, t8, t9, t10, t11, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170;
  uint64_t t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182;
  uint64_t t183, t184, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195;
  uint64_t t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244;
  uint64_t t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t256;
  uint64_t t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267, t268;
  uint64_t t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279, t280;
  uint64_t t281, t282, t283, t284, t285, t286, t287, t288, t289, t290, t291, t292;
  uint64_t t293, t294, t295, t296, t297, t298, t299, t300, t301, t302, t303, t304;
  uint64_t t305, t306, t307, t308, t309, t310, t311, t312, t313, t314, t315, t316;
  uint64_t t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327, t328;
  uint64_t t329, t330, t331, t332, t333, t334, t335, t336, t337, t338, t339, t340;
  uint64_t t341, t342, t343, t344, t345, t346, t347, t348, t349, t350, t351, t352;
  uint64_t t353, t354, t355, t356, t357, t358, t359, t360, t361, t362, t363, t364;
  uint64_t t365, t366, t367, t368, t369, t370, t371, t372, t373, t374, t375, t376;
  uint64_t t377, t378, t379, t380, t381, t382, t383, t384, t385, t386, t387, t388;
  uint64_t t389, t390, t391, t392, t393, t394, t395, t396, t397, t398, t399, t400;
  uint64_t t401, t402, t403, t404, t405, t406, t407, t408, t409, t410, t411, t412;
  uint64_t t413, t414, t415, t416, t417, t418, t419, t420, t421, t422, t423, t424;
  uint64_t t425, t426, t427, t428, t429, t430, t431, t432, t433, t434, t435, t436;
  uint64_t t437, t438, t439, t440, t441, t442, t443, t444, t445, t446, t447, t448;
  uint64_t t449, t450, t451, t452, t453, t454, t455, t456, t457, t458, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse10, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse24, _cse23, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse37, _cse36;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse50;
  uint64_t _cse49, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse63, _cse62, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse76, _cse75, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse90, _cse89, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121;
  uint64_t _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133;
  uint64_t _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145;
  uint64_t _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152, _cse153, _cse154, _cse155, _cse156, _cse157;
  uint64_t _cse158, _cse159, _cse160, _cse161, _cse162, _cse163, _cse164;
  uint16_t* t5, t12;
  uint8_t t114, t185, t227;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0xc0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse1 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse3 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse5 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse7 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c190;
  // b1 @0x10000000
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t32 | t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c190;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x10, 0x0, t32, /*undef*/0x0, /*undef*/0x0, _cse9);
  if (t34 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %106 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%104)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b5 @0x10000040
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t36 != 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c1f0;
    // b10 @0x10000090
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x61e2, /*undef*/0x0, /*undef*/0x0, 0x8, t36, 0x221);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c210;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c210;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_161474(__entry_x28, __entry_x27, 0xe, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t53 == 0x0) {
      // b12 @0x100000b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c220;
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c220;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c210);
      if (t55 == 0x0) {
        // b15 @0x100000e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c230;
        // b17 @0x10000100
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x67d8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c220);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57;
        // b18 @0x10000110
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        if (t58 != 0x0) {
          // b19 @0x10000120
          // b21 @0x10000140
          t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 | t58;
          t60 = (*(uint64_t*)((uint64_t*)((t57 + t59))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
          // b23 @0x10000160
          if (t60 == 0x0) {
            // b26 @0x10000190
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c2d0;
            // b30 @0x100001d0
            _cse11 = t59 | t58;
            _cse10 = t59 | _cse11;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
            t67 = sub_16e220(__entry_x27, 0x0, _cse10, t59, _cse10, 0x8, 0x0, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c2d0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000210:
            // b34 @0x10000210
            _cse12 = __entry_x25 + 0x70;
            t70 = (*(uint64_t*)((uint64_t*)(_cse12)));
            (*(uint64_t*)((uint64_t*)(_cse12))) = t70 - 0xb0;
            t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x8)))) = t71;
            t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x18)))) = t72;
            t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x28)))) = t73;
            t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t70 + 0x38)))) = t74;
            _cse13 = __entry_x25 + 0xc8;
            t75 = (*(uint64_t*)((uint64_t*)(_cse13)));
            _cse14 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
            (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
            _cse15 = __entry_x25 + 0xd8;
            t76 = (*(uint64_t*)((uint64_t*)(_cse15)));
            _cse16 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
            (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
            _cse17 = __entry_x25 + 0xe8;
            t77 = (*(uint64_t*)((uint64_t*)(_cse17)));
            _cse18 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
            (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
            _cse19 = __entry_x25 + 0xf8;
            t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
            _cse20 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
            (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
            t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = t79;
            t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = t80;
            t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse17))) = t81;
            (*(uint64_t*)((uint64_t*)(_cse20))) = t70;
            (*(uint64_t*)((uint64_t*)(_cse19))) = 0x6200c2d0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
            // b38 @0x10000250
            t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            _cse21 = t85 | t86;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t87 = sub_16e220(__entry_x27, 0x0, _cse21, t85, _cse21, /*undef*/0x0, /*undef*/0x0, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
            goto L_0x10000280;
          }
          // b25 @0x10000180
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c2b0;
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c2b0;
          t66 = sub_161474(__entry_x28, __entry_x27, 0x2c, t60, 0x0, 0x8, 0x0, 0x11);
          if (t66 != 0x0) {
            // b33 @0x10000200
            t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %365 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%363)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b32 @0x100001f0
          // b37 @0x10000240
          t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t84)))) = t84;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c2d0;
          // b40 @0x10000270
          t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          _cse22 = t84 | t89;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t90 = sub_16e220(__entry_x27, 0x0, _cse22, t84, _cse22, /*undef*/0x0, t84, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c2d0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
          goto L_0x10000210;
        }
        // b20 @0x10000130
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c300;
        // b22 @0x10000150
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ffd, 0xb, /*undef*/0x0, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t63;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c330;
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c330;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t64 = sub_161474(__entry_x28, __entry_x27, 0xe, t62 | t63, 0x0, /*undef*/0x0, 0x9, 0x8);
        if (t64 == 0x0) {
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c340;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c340;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t68 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c330);
          if (t68 == 0x0) {
            // b35 @0x10000220
            // b39 @0x10000260
            t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            if (t88 != 0x0) {
              // b42 @0x10000290
              // b45 @0x100002c0
              t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 | t88;
              // b48 @0x100002f0
              t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t111 = (*(uint64_t*)((uint64_t*)((t110 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111;
              if (t111 == 0x0) {
                // b53 @0x10000340
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c3d0;
                // b59 @0x100003a0
                _cse24 = t105 | t88;
                _cse23 = t105 | _cse24;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
                t116 = sub_16e220(__entry_x27, 0x0, _cse23, t105, _cse23, t111, 0x18, 0x19);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c3d0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000400:
                // b65 @0x10000400
                _cse25 = __entry_x25 + 0x70;
                t121 = (*(uint64_t*)((uint64_t*)(_cse25)));
                (*(uint64_t*)((uint64_t*)(_cse25))) = t121 - 0xb0;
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
                _cse26 = __entry_x25 + 0xc8;
                t126 = (*(uint64_t*)((uint64_t*)(_cse26)));
                _cse27 = __entry_x25 + 0xc0;
                (*(uint64_t*)((uint64_t*)((t121 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
                (*(uint64_t*)((uint64_t*)((t121 + 0x48)))) = t126;
                _cse28 = __entry_x25 + 0xd8;
                t127 = (*(uint64_t*)((uint64_t*)(_cse28)));
                _cse29 = __entry_x25 + 0xd0;
                (*(uint64_t*)((uint64_t*)((t121 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
                (*(uint64_t*)((uint64_t*)((t121 + 0x58)))) = t127;
                _cse30 = __entry_x25 + 0xe8;
                t128 = (*(uint64_t*)((uint64_t*)(_cse30)));
                _cse31 = __entry_x25 + 0xe0;
                (*(uint64_t*)((uint64_t*)((t121 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
                (*(uint64_t*)((uint64_t*)((t121 + 0x68)))) = t128;
                _cse32 = __entry_x25 + 0xf8;
                t129 = (*(uint64_t*)((uint64_t*)(_cse32)));
                _cse33 = __entry_x25 + 0xf0;
                (*(uint64_t*)((uint64_t*)((t121 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
                (*(uint64_t*)((uint64_t*)((t121 + 0x78)))) = t129;
                t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                (*(uint64_t*)((uint64_t*)(_cse26))) = t130;
                t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                (*(uint64_t*)((uint64_t*)(_cse28))) = t131;
                t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                (*(uint64_t*)((uint64_t*)(_cse30))) = t132;
                (*(uint64_t*)((uint64_t*)(_cse33))) = t121;
                (*(uint64_t*)((uint64_t*)(_cse32))) = 0x6200c3d0;
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t133 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                // b71 @0x10000460
                t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                _cse34 = t137 | t138;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t139 = sub_16e220(__entry_x27, 0x0, _cse34, t137, _cse34, /*undef*/0x0, /*undef*/0x0, 0x18);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
                goto L_0x10000280;
              }
              // b52 @0x10000330
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c3b0;
              // b58 @0x10000390
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c3b0;
              t115 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x8, t110, t111, 0x18, 0x221);
              if (t115 != 0x0) {
                // b64 @0x100003f0
                t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t115)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t115;
                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%744)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b63 @0x100003e0
              // b70 @0x10000450
              t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((t135 + 0x8)))) = t136;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c3d0;
              // b76 @0x100004b0
              t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              _cse35 = t136 | t141;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t142 = sub_16e220(__entry_x27, 0x0, _cse35, t136, _cse35, /*undef*/0x0, t135, 0x19);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c3d0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
              goto L_0x10000400;
            }
            // b43 @0x100002a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c400;
            // b46 @0x100002d0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x6009, 0xb, /*undef*/0x0, 0x8, 0x6200c340);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
            t107 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107 | t108;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c430;
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c430;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t112 = sub_161474(__entry_x28, __entry_x27, 0xe, t107 | t108, 0x0, /*undef*/0x0, 0x9, 0x8);
            if (t112 == 0x0) {
              // b54 @0x10000350
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c440;
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c440;
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t117 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c430);
              if (t117 == 0x0) {
                // b66 @0x10000410
                // b72 @0x10000470
                t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                if (t140 != 0x0) {
                  // b77 @0x100004c0
                  // b82 @0x10000510
                  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 | t140;
                  // b87 @0x10000560
                  t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  t163 = (*(uint64_t*)((uint64_t*)((t162 + 0x10))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163;
                  if (t163 == 0x0) {
                    // b92 @0x100005b0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4d0;
                    // b98 @0x10000610
                    _cse37 = t144 | t140;
                    _cse36 = t144 | _cse37;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
                    t168 = sub_16e220(__entry_x27, 0x0, _cse36, t144, _cse36, t163, 0x18, 0x19);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4d0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000680:
                    // b105 @0x10000680
                    _cse38 = __entry_x25 + 0x70;
                    t171 = (*(uint64_t*)((uint64_t*)(_cse38)));
                    (*(uint64_t*)((uint64_t*)(_cse38))) = t171 - 0xb0;
                    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                    (*(uint64_t*)((uint64_t*)(t171))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x8)))) = t172;
                    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x18)))) = t173;
                    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x28)))) = t174;
                    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x38)))) = t175;
                    _cse39 = __entry_x25 + 0xc8;
                    t176 = (*(uint64_t*)((uint64_t*)(_cse39)));
                    _cse40 = __entry_x25 + 0xc0;
                    (*(uint64_t*)((uint64_t*)((t171 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x48)))) = t176;
                    _cse41 = __entry_x25 + 0xd8;
                    t177 = (*(uint64_t*)((uint64_t*)(_cse41)));
                    _cse42 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((t171 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x58)))) = t177;
                    _cse43 = __entry_x25 + 0xe8;
                    t178 = (*(uint64_t*)((uint64_t*)(_cse43)));
                    _cse44 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((t171 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x68)))) = t178;
                    _cse45 = __entry_x25 + 0xf8;
                    t179 = (*(uint64_t*)((uint64_t*)(_cse45)));
                    _cse46 = __entry_x25 + 0xf0;
                    (*(uint64_t*)((uint64_t*)((t171 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
                    (*(uint64_t*)((uint64_t*)((t171 + 0x78)))) = t179;
                    t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse39))) = t180;
                    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse41))) = t181;
                    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse43))) = t182;
                    (*(uint64_t*)((uint64_t*)(_cse46))) = t171;
                    (*(uint64_t*)((uint64_t*)(_cse45))) = 0x6200c4d0;
                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t183 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                    // b111 @0x100006e0
                    t188 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    _cse47 = t188 | t189;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t190 = sub_16e220(__entry_x27, 0x0, _cse47, t188, _cse47, /*undef*/0x0, /*undef*/0x0, 0x18);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
                    goto L_0x10000280;
                  }
                  // b91 @0x100005a0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4b0;
                  // b97 @0x10000600
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4b0;
                  t167 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x10, t162, t163, 0x18, 0x221);
                  if (t167 != 0x0) {
                    // b104 @0x10000670
                    t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t167)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t167;
                    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1167 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1165)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b103 @0x10000660
                  // b110 @0x100006d0
                  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((t186 + 0x10)))) = t187;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c4d0;
                  // b115 @0x10000720
                  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  _cse48 = t187 | t192;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t193 = sub_16e220(__entry_x27, 0x0, _cse48, t187, _cse48, /*undef*/0x0, t186, 0x19);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c4d0;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
                  goto L_0x10000680;
                }
                // b78 @0x100004d0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c500;
                // b83 @0x10000520
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e7d, 0xb, /*undef*/0x0, 0x8, 0x6200c440);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
                t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | t147;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c530;
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c530;
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t164 = sub_161474(__entry_x28, __entry_x27, 0xe, t146 | t147, 0x0, /*undef*/0x0, 0x9, 0x8);
                if (t164 == 0x0) {
                  // b93 @0x100005c0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c540;
                  // b99 @0x10000620
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c540;
                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t169 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c530);
                  if (t169 == 0x0) {
                    // b106 @0x10000690
                    // b112 @0x100006f0
                    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    if (t191 != 0x0) {
                      // b116 @0x10000730
                      // b120 @0x10000770
                      t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194 | t191;
                      // b126 @0x100007d0
                      t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      t199 = (*(uint64_t*)((uint64_t*)((t198 + 0x18))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199;
                      if (t199 == 0x0) {
                        // b131 @0x10000820
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c5d0;
                        // b136 @0x10000870
                        _cse50 = t194 | t191;
                        _cse49 = t194 | _cse50;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
                        t203 = sub_16e220(__entry_x27, 0x0, _cse49, t194, _cse49, t199, 0x18, 0x19);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c5d0;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x100008d0:
                        // b142 @0x100008d0
                        _cse51 = __entry_x25 + 0x70;
                        t206 = (*(uint64_t*)((uint64_t*)(_cse51)));
                        (*(uint64_t*)((uint64_t*)(_cse51))) = t206 - 0xb0;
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
                        _cse52 = __entry_x25 + 0xc8;
                        t211 = (*(uint64_t*)((uint64_t*)(_cse52)));
                        _cse53 = __entry_x25 + 0xc0;
                        (*(uint64_t*)((uint64_t*)((t206 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
                        (*(uint64_t*)((uint64_t*)((t206 + 0x48)))) = t211;
                        _cse54 = __entry_x25 + 0xd8;
                        t212 = (*(uint64_t*)((uint64_t*)(_cse54)));
                        _cse55 = __entry_x25 + 0xd0;
                        (*(uint64_t*)((uint64_t*)((t206 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
                        (*(uint64_t*)((uint64_t*)((t206 + 0x58)))) = t212;
                        _cse56 = __entry_x25 + 0xe8;
                        t213 = (*(uint64_t*)((uint64_t*)(_cse56)));
                        _cse57 = __entry_x25 + 0xe0;
                        (*(uint64_t*)((uint64_t*)((t206 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
                        (*(uint64_t*)((uint64_t*)((t206 + 0x68)))) = t213;
                        _cse58 = __entry_x25 + 0xf8;
                        t214 = (*(uint64_t*)((uint64_t*)(_cse58)));
                        _cse59 = __entry_x25 + 0xf0;
                        (*(uint64_t*)((uint64_t*)((t206 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                        (*(uint64_t*)((uint64_t*)((t206 + 0x78)))) = t214;
                        t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                        (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                        (*(uint64_t*)((uint64_t*)(_cse52))) = t215;
                        t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                        (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                        (*(uint64_t*)((uint64_t*)(_cse54))) = t216;
                        t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                        (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                        (*(uint64_t*)((uint64_t*)(_cse56))) = t217;
                        (*(uint64_t*)((uint64_t*)(_cse59))) = t206;
                        (*(uint64_t*)((uint64_t*)(_cse58))) = 0x6200c5d0;
                        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t218 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                        // b148 @0x10000930
                        t222 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                        _cse60 = t222 | t223;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse60;
                        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t224 = sub_16e220(__entry_x27, 0x0, _cse60, t222, _cse60, /*undef*/0x0, /*undef*/0x0, 0x18);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
                        goto L_0x10000280;
                      }
                      // b130 @0x10000810
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c5b0;
                      // b135 @0x10000860
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c5b0;
                      t202 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, t198, t199, 0x18, 0x221);
                      if (t202 != 0x0) {
                        // b141 @0x100008c0
                        t205 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t202)))) << 0x3) + 0x63000000))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t202;
                        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1471 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1469)), const:i64(0x3)), const:i64(0x63000000))");
                      }
                      // b140 @0x100008b0
                      // b147 @0x10000920
                      t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      (*(uint64_t*)((uint64_t*)((t220 + 0x18)))) = t221;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c5d0;
                      // b151 @0x10000960
                      t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      _cse61 = t221 | t228;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse61;
                      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t229 = sub_16e220(__entry_x27, 0x0, _cse61, t221, _cse61, /*undef*/0x0, t220, 0x19);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c5d0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
                      goto L_0x100008d0;
                    }
                    // b117 @0x10000740
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c600;
                    // b121 @0x10000780
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x61f7, 0xb, /*undef*/0x0, 0x8, 0x6200c540);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
                    t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196 | t197;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c630;
                    // b127 @0x100007e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c630;
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t200 = sub_161474(__entry_x28, __entry_x27, 0xe, t196 | t197, 0x0, /*undef*/0x0, 0x9, 0x8);
                    if (t200 == 0x0) {
                      // b132 @0x10000830
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c640;
                      // b137 @0x10000880
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c640;
                      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t204 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c630);
                      if (t204 == 0x0) {
                        // b143 @0x100008e0
                        // b149 @0x10000940
                        t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                        if (t225 != 0x0) {
                          // b152 @0x10000970
                          // b155 @0x100009a0
                          t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t230 | t225;
                          // b158 @0x100009d0
                          t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                          t235 = (*(uint64_t*)((uint64_t*)((t234 + 0x20))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235;
                          if (t235 == 0x0) {
                            // b163 @0x10000a20
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c6d0;
                            // b167 @0x10000a60
                            _cse63 = t230 | t225;
                            _cse62 = t230 | _cse63;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
                            t239 = sub_16e220(__entry_x27, 0x0, _cse62, t230, _cse62, t235, 0x18, 0x19);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c6d0;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000aa0:
                            // b171 @0x10000aa0
                            _cse64 = __entry_x25 + 0x70;
                            t242 = (*(uint64_t*)((uint64_t*)(_cse64)));
                            (*(uint64_t*)((uint64_t*)(_cse64))) = t242 - 0xb0;
                            t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                            (*(uint64_t*)((uint64_t*)(t242))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x8)))) = t243;
                            t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x18)))) = t244;
                            t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x28)))) = t245;
                            t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x38)))) = t246;
                            _cse65 = __entry_x25 + 0xc8;
                            t247 = (*(uint64_t*)((uint64_t*)(_cse65)));
                            _cse66 = __entry_x25 + 0xc0;
                            (*(uint64_t*)((uint64_t*)((t242 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x48)))) = t247;
                            _cse67 = __entry_x25 + 0xd8;
                            t248 = (*(uint64_t*)((uint64_t*)(_cse67)));
                            _cse68 = __entry_x25 + 0xd0;
                            (*(uint64_t*)((uint64_t*)((t242 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x58)))) = t248;
                            _cse69 = __entry_x25 + 0xe8;
                            t249 = (*(uint64_t*)((uint64_t*)(_cse69)));
                            _cse70 = __entry_x25 + 0xe0;
                            (*(uint64_t*)((uint64_t*)((t242 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x68)))) = t249;
                            _cse71 = __entry_x25 + 0xf8;
                            t250 = (*(uint64_t*)((uint64_t*)(_cse71)));
                            _cse72 = __entry_x25 + 0xf0;
                            (*(uint64_t*)((uint64_t*)((t242 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
                            (*(uint64_t*)((uint64_t*)((t242 + 0x78)))) = t250;
                            t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                            (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                            (*(uint64_t*)((uint64_t*)(_cse65))) = t251;
                            t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                            (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                            (*(uint64_t*)((uint64_t*)(_cse67))) = t252;
                            t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                            (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                            (*(uint64_t*)((uint64_t*)(_cse69))) = t253;
                            (*(uint64_t*)((uint64_t*)(_cse72))) = t242;
                            (*(uint64_t*)((uint64_t*)(_cse71))) = 0x6200c6d0;
                            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                            t254 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                            // b175 @0x10000ae0
                            t258 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                            t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                            _cse73 = t258 | t259;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse73;
                            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                            t260 = sub_16e220(__entry_x27, 0x0, _cse73, t258, _cse73, /*undef*/0x0, /*undef*/0x0, 0x18);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
                            goto L_0x10000280;
                          }
                          // b162 @0x10000a10
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c6b0;
                          // b166 @0x10000a50
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c6b0;
                          t238 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x20, t234, t235, 0x18, 0x221);
                          if (t238 != 0x0) {
                            // b170 @0x10000a90
                            t241 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t238)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t238;
                            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1754)), const:i64(0x3)), const:i64(0x63000000))");
                          }
                          // b169 @0x10000a80
                          // b174 @0x10000ad0
                          t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                          t257 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          (*(uint64_t*)((uint64_t*)((t256 + 0x20)))) = t257;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c6d0;
                          // b177 @0x10000b00
                          t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                          _cse74 = t257 | t262;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
                          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                          t263 = sub_16e220(__entry_x27, 0x0, _cse74, t257, _cse74, /*undef*/0x0, t256, 0x19);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c6d0;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
                          goto L_0x10000aa0;
                        }
                        // b153 @0x10000980
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c700;
                        // b156 @0x100009b0
                        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t231 = sub_16e2dc(__entry_x26, __entry_x27, 0x6116, 0xb, /*undef*/0x0, 0x8, 0x6200c640);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t231;
                        t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                        t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t232 | t233;
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c730;
                        // b159 @0x100009e0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c730;
                        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                        t236 = sub_161474(__entry_x28, __entry_x27, 0xe, t232 | t233, 0x0, /*undef*/0x0, 0x9, 0x8);
                        if (t236 == 0x0) {
                          // b164 @0x10000a30
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c740;
                          // b168 @0x10000a70
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c740;
                          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                          t240 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c730);
                          if (t240 == 0x0) {
                            // b172 @0x10000ab0
                            // b176 @0x10000af0
                            t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                            if (t261 != 0x0) {
                              // b178 @0x10000b10
                              // b180 @0x10000b30
                              t264 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t264 | t261;
                              // b182 @0x10000b50
                              t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              t269 = (*(uint64_t*)((uint64_t*)((t268 + 0x28))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t269;
                              if (t269 == 0x0) {
                                // b185 @0x10000b80
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7d0;
                                // b189 @0x10000bc0
                                _cse76 = t264 | t261;
                                _cse75 = t264 | _cse76;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse75;
                                t273 = sub_16e220(__entry_x27, 0x0, _cse75, t264, _cse75, t269, 0x18, 0x19);
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c7d0;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000c00:
                                // b193 @0x10000c00
                                _cse77 = __entry_x25 + 0x70;
                                t276 = (*(uint64_t*)((uint64_t*)(_cse77)));
                                (*(uint64_t*)((uint64_t*)(_cse77))) = t276 - 0xb0;
                                t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                (*(uint64_t*)((uint64_t*)(t276))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x8)))) = t277;
                                t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x18)))) = t278;
                                t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x28)))) = t279;
                                t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x38)))) = t280;
                                _cse78 = __entry_x25 + 0xc8;
                                t281 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                _cse79 = __entry_x25 + 0xc0;
                                (*(uint64_t*)((uint64_t*)((t276 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x48)))) = t281;
                                _cse80 = __entry_x25 + 0xd8;
                                t282 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                _cse81 = __entry_x25 + 0xd0;
                                (*(uint64_t*)((uint64_t*)((t276 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x58)))) = t282;
                                _cse82 = __entry_x25 + 0xe8;
                                t283 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                _cse83 = __entry_x25 + 0xe0;
                                (*(uint64_t*)((uint64_t*)((t276 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x68)))) = t283;
                                _cse84 = __entry_x25 + 0xf8;
                                t284 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                _cse85 = __entry_x25 + 0xf0;
                                (*(uint64_t*)((uint64_t*)((t276 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
                                (*(uint64_t*)((uint64_t*)((t276 + 0x78)))) = t284;
                                t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                (*(uint64_t*)((uint64_t*)(_cse78))) = t285;
                                t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                (*(uint64_t*)((uint64_t*)(_cse80))) = t286;
                                t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                (*(uint64_t*)((uint64_t*)(_cse82))) = t287;
                                (*(uint64_t*)((uint64_t*)(_cse85))) = t276;
                                (*(uint64_t*)((uint64_t*)(_cse84))) = 0x6200c7d0;
                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                t288 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                                // b197 @0x10000c40
                                t292 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                _cse86 = t292 | t293;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse86;
                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                t294 = sub_16e220(__entry_x27, 0x0, _cse86, t292, _cse86, /*undef*/0x0, /*undef*/0x0, 0x18);
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
                                goto L_0x10000280;
                              }
                              // b184 @0x10000b70
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7b0;
                              // b188 @0x10000bb0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c7b0;
                              t272 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x28, t268, t269, 0x18, 0x221);
                              if (t272 != 0x0) {
                                // b192 @0x10000bf0
                                t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t272)))) << 0x3) + 0x63000000))));
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t272;
                                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1998 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1996)), const:i64(0x3)), const:i64(0x63000000))");
                              }
                              // b191 @0x10000be0
                              // b196 @0x10000c30
                              t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              t291 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                              (*(uint64_t*)((uint64_t*)((t290 + 0x28)))) = t291;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c7d0;
                              // b199 @0x10000c60
                              t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                              _cse87 = t291 | t296;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse87;
                              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                              t297 = sub_16e220(__entry_x27, 0x0, _cse87, t291, _cse87, /*undef*/0x0, t290, 0x19);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c7d0;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
                              goto L_0x10000c00;
                            }
                            // b179 @0x10000b20
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c800;
                            // b181 @0x10000b40
                            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                            t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x61ed, 0xb, /*undef*/0x0, 0x8, 0x6200c740);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t265;
                            t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                            t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t266 | t267;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c830;
                            // b183 @0x10000b60
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c830;
                            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                            t270 = sub_161474(__entry_x28, __entry_x27, 0xe, t266 | t267, 0x0, /*undef*/0x0, 0x9, 0x8);
                            if (t270 == 0x0) {
                              // b186 @0x10000b90
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c840;
                              // b190 @0x10000bd0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c840;
                              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                              t274 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6200c830);
                              if (t274 == 0x0) {
                                // b194 @0x10000c10
                                // b198 @0x10000c50
                                t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                if (t295 != 0x0) {
                                  // b200 @0x10000c70
                                  // b202 @0x10000c90
                                  t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t298 | t295;
                                  // b204 @0x10000cb0
                                  t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  t303 = (*(uint64_t*)((uint64_t*)((t302 + 0x30))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t303;
                                  if (t303 != 0x0) {
                                    // b207 @0x10000ce0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c8b0;
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c8b0;
                                    t306 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x30, t302, t303, 0x18, 0x221);
                                    if (t306 != 0x0) {
                                      // b214 @0x10000d50
                                      t309 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t306)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t306;
                                      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2242)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b213 @0x10000d40
                                    // b217 @0x10000d80
                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    t325 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((t324 + 0x30)))) = t325;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c8d0;
                                    // b220 @0x10000db0
                                    t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                    _cse88 = t325 | t330;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse88;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t331 = sub_16e220(__entry_x27, 0x0, _cse88, t325, _cse88, /*undef*/0x0, t324, 0x19);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c8d0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
                                    goto L_0x10000d60;
                                  }
                                  // b208 @0x10000cf0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c8d0;
                                  // b211 @0x10000d20
                                  _cse90 = t298 | t295;
                                  _cse89 = t298 | _cse90;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse89;
                                  t307 = sub_16e220(__entry_x27, 0x0, _cse89, t298, _cse89, t303, 0x18, 0x19);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c8d0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
L_0x10000d60:
                                  // b215 @0x10000d60
                                  _cse91 = __entry_x25 + 0x70;
                                  t310 = (*(uint64_t*)((uint64_t*)(_cse91)));
                                  (*(uint64_t*)((uint64_t*)(_cse91))) = t310 - 0xb0;
                                  t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)(t310))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x8)))) = t311;
                                  t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x18)))) = t312;
                                  t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x28)))) = t313;
                                  t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x38)))) = t314;
                                  _cse92 = __entry_x25 + 0xc8;
                                  t315 = (*(uint64_t*)((uint64_t*)(_cse92)));
                                  _cse93 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x48)))) = t315;
                                  _cse94 = __entry_x25 + 0xd8;
                                  t316 = (*(uint64_t*)((uint64_t*)(_cse94)));
                                  _cse95 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x58)))) = t316;
                                  _cse96 = __entry_x25 + 0xe8;
                                  t317 = (*(uint64_t*)((uint64_t*)(_cse96)));
                                  _cse97 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x68)))) = t317;
                                  _cse98 = __entry_x25 + 0xf8;
                                  t318 = (*(uint64_t*)((uint64_t*)(_cse98)));
                                  _cse99 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
                                  (*(uint64_t*)((uint64_t*)((t310 + 0x78)))) = t318;
                                  t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse92))) = t319;
                                  t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse94))) = t320;
                                  t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse96))) = t321;
                                  (*(uint64_t*)((uint64_t*)(_cse99))) = t310;
                                  (*(uint64_t*)((uint64_t*)(_cse98))) = 0x6200c8d0;
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t322 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
                                  // b218 @0x10000d90
                                  t326 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  _cse100 = t326 | t327;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse100;
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t328 = sub_16e220(__entry_x27, 0x0, _cse100, t326, _cse100, /*undef*/0x0, /*undef*/0x0, 0x18);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
L_0x10000280:
                                  // b41 @0x10000280
                                  _cse101 = __entry_x25 + 0x70;
                                  t91 = (*(uint64_t*)((uint64_t*)(_cse101)));
                                  (*(uint64_t*)((uint64_t*)(_cse101))) = t91 - 0x80;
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
                                  _cse102 = __entry_x25 + 0xc8;
                                  t96 = (*(uint64_t*)((uint64_t*)(_cse102)));
                                  _cse103 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
                                  _cse104 = __entry_x25 + 0xd8;
                                  t97 = (*(uint64_t*)((uint64_t*)(_cse104)));
                                  _cse105 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
                                  _cse106 = __entry_x25 + 0xe8;
                                  t98 = (*(uint64_t*)((uint64_t*)(_cse106)));
                                  _cse107 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
                                  _cse108 = __entry_x25 + 0xf8;
                                  t99 = (*(uint64_t*)((uint64_t*)(_cse108)));
                                  _cse109 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
                                  (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
                                  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse102))) = t100;
                                  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse104))) = t101;
                                  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse106))) = t102;
                                  (*(uint64_t*)((uint64_t*)(_cse109))) = t91;
                                  (*(uint64_t*)((uint64_t*)(_cse108))) = 0x62016d10;
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                  // b44 @0x100002b0
                                  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  // b47 @0x100002e0
                                  t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 | t104;
                                  if ((t104 & 0x7) != 0x0) {
                                    // b50 @0x10000310
                                    // b56 @0x10000370
                                    t114 = (*(uint8_t*)((uint8_t*)((t104 + t109))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114;
                                    // b61 @0x100003c0
                                    // b68 @0x10000430
                                    if (t114 != 0x0) {
                                      // b73 @0x10000480
                                      // b79 @0x100004e0
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x1;
                                      // b84 @0x10000530
                                      goto L_0x10000580;
                                    }
                                    goto L_0x10000490;
                                  }
                                  // b51 @0x10000320
L_0x10000380:
                                  // b57 @0x10000380
                                  _cse110 = (__entry_x25 + 0xc8);
                                  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)(_cse110))) - 0x8;
                                  goto L_0x100003d0;
                                }
                                // b201 @0x10000c80
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c900;
                                // b203 @0x10000ca0
                                t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                _cse111 = t299 | t300;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse111;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c900;
                                t301 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t299, 0x8, 0x6200c840, _cse111);
                                if (t301 == 0x0) {
                                  // b205 @0x10000cc0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c920;
                                  // b209 @0x10000d00
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t305 = sub_16e2dc(__entry_x26, __entry_x27, 0x6820, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t305;
                                  // b212 @0x10000d30
                                  t308 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((t305 + t308)))) = t308;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c950;
                                  // b216 @0x10000d70
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t323 = sub_16e2dc(__entry_x26, __entry_x27, 0x6828, /*undef*/0x0, 0x0, 0x27e, t308, 0x0);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t323;
                                  // b219 @0x10000da0
                                  t329 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((t323 + t329)))) = t329;
                                  // b221 @0x10000dc0
                                  t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint32_t*)((uint32_t*)((t332 - 0x4)))) = (uint32_t)(t329);
                                  // b222 @0x10000dd0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t332 - 0x4;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c9a0;
                                  // b223 @0x10000de0
                                  t333 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t332 - 0x4, 0x8, 0x12, 0x170cd4, t329, 0x0);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c9a0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aad0;
                                  // b224 @0x10000df0
                                  _cse112 = __entry_x25 + 0x70;
                                  t334 = (*(uint64_t*)((uint64_t*)(_cse112)));
                                  (*(uint64_t*)((uint64_t*)(_cse112))) = t334 - 0xd0;
                                  t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)(t334))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x8)))) = t335;
                                  t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x18)))) = t336;
                                  t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x28)))) = t337;
                                  t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x38)))) = t338;
                                  _cse113 = __entry_x25 + 0xc8;
                                  t339 = (*(uint64_t*)((uint64_t*)(_cse113)));
                                  _cse114 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x48)))) = t339;
                                  _cse115 = __entry_x25 + 0xd8;
                                  t340 = (*(uint64_t*)((uint64_t*)(_cse115)));
                                  _cse116 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x58)))) = t340;
                                  _cse117 = __entry_x25 + 0xe8;
                                  t341 = (*(uint64_t*)((uint64_t*)(_cse117)));
                                  _cse118 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x68)))) = t341;
                                  _cse119 = __entry_x25 + 0xf8;
                                  t342 = (*(uint64_t*)((uint64_t*)(_cse119)));
                                  _cse120 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
                                  (*(uint64_t*)((uint64_t*)((t334 + 0x78)))) = t342;
                                  t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse113))) = t343;
                                  t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse115))) = t344;
                                  t345 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse117))) = t345;
                                  (*(uint64_t*)((uint64_t*)(_cse120))) = t334;
                                  (*(uint64_t*)((uint64_t*)(_cse119))) = 0x6200c9a0;
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t346 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aae0;
                                  // b225 @0x10000e00
                                  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t347 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t347;
                                  // b226 @0x10000e10
                                  t348 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t349 = (*(uint64_t*)((uint64_t*)((t347 + t348))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t349;
                                  // b227 @0x10000e20
                                  t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((t350 - 0x8)))) = t348;
                                  // b228 @0x10000e30
                                  if (t349 != 0x0) {
                                    // b230 @0x10000e50
                                    goto L_0x10000e70;
                                  }
                                  // b229 @0x10000e40
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab40;
                                  // b231 @0x10000e60
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t351 = sub_16e2dc(__entry_x26, __entry_x27, 0x6533, 0x2a0, /*undef*/0x0, 0x17a1f4, t350, 0x1e);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t351;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab60;
                                  // b233 @0x10000e80
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ab60;
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t353 = sub_161474(__entry_x28, __entry_x27, 0x38, /*undef*/0x0, /*undef*/0x0, 0x11);
                                  if (t353 != 0x0) {
                                    // b237 @0x10000ec0
                                    t354 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t353)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t353;
                                    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2536 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2534)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b236 @0x10000eb0
                                  // b240 @0x10000ef0
                                  t356 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t356 | t357;
                                  // b242 @0x10000f10
                                  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t356)))) = t357;
                                  // b244 @0x10000f30
                                  // b246 @0x10000f50
                                  if (t357 == 0x0) {
                                    // b249 @0x10000f80
                                    // b252 @0x10000fb0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
                                    // b257 @0x10001000
                                    _cse121 = __entry_x25 + 0xf0;
                                    t364 = (*(uint64_t*)((uint64_t*)(_cse121)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t356;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t356 | t357;
                                    _cse122 = __entry_x25 + 0xd8;
                                    t365 = (*(uint64_t*)((uint64_t*)(_cse122)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t365;
                                    _cse123 = __entry_x25 + 0xe8;
                                    t366 = (*(uint64_t*)((uint64_t*)(_cse123)));
                                    _cse124 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse124)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t366;
                                    _cse125 = __entry_x25 + 0xf8;
                                    t367 = (*(uint64_t*)((uint64_t*)(_cse125)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t367;
                                    t368 = (*(uint64_t*)((uint64_t*)((t364 + 0x8))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t364)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t368;
                                    t369 = (*(uint64_t*)((uint64_t*)((t364 + 0x18))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t364 + 0x10))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t369;
                                    t370 = (*(uint64_t*)((uint64_t*)((t364 + 0x28))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t364 + 0x20))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t370;
                                    t371 = (*(uint64_t*)((uint64_t*)((t364 + 0x38))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t364 + 0x30))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t371;
                                    t372 = (*(uint64_t*)((uint64_t*)((t364 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t364 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t372;
                                    t373 = (*(uint64_t*)((uint64_t*)((t364 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t364 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse122))) = t373;
                                    t374 = (*(uint64_t*)((uint64_t*)((t364 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t364 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse123))) = t374;
                                    t375 = (*(uint64_t*)((uint64_t*)((t364 + 0x78))));
                                    (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t364 + 0x70))));
                                    (*(uint64_t*)((uint64_t*)(_cse125))) = t375;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t364;
                                    t376 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x3a, 0x8, 0x8, 0x0, 0x0);
                                    _cse126 = t367 + 0x10;
                                    t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
                                    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2752)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b248 @0x10000f70
                                  goto L_0x10000fa0;
                                }
                                // b206 @0x10000cd0
                                t304 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t301)))) << 0x3) + 0x63000000))));
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t301;
                                __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2189)), const:i64(0x3)), const:i64(0x63000000))");
                              }
                              // b195 @0x10000c20
                              t289 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t274)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t274;
                              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2086 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2084)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b187 @0x10000ba0
                            t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t270)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t270;
                            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1957 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1955)), const:i64(0x3)), const:i64(0x63000000))");
                          }
                          // b173 @0x10000ac0
                          t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t240)))) << 0x3) + 0x63000000))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t240;
                          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1844 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1842)), const:i64(0x3)), const:i64(0x63000000))");
                        }
                        // b165 @0x10000a40
                        t237 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t236)))) << 0x3) + 0x63000000))));
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t236;
                        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1713)), const:i64(0x3)), const:i64(0x63000000))");
                      }
                      // b144 @0x100008f0
                      t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t204)))) << 0x3) + 0x63000000))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t204;
                      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1559 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1557)), const:i64(0x3)), const:i64(0x63000000))");
                    }
                    // b133 @0x10000840
                    t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t200)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t200;
                    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1424 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1422)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b107 @0x100006a0
                  t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t169)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t169;
                  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1253)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b94 @0x100005d0
                t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t164)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t164;
                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1102 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1100)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b67 @0x10000420
              t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %834 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%832)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b55 @0x10000360
            t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t112)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t112;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%671)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b36 @0x10000230
          t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %453 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%451)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b28 @0x100001b0
        t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b16 @0x100000f0
      t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %246 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%244)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b13 @0x100000c0
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %230 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%228)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cbd0;
  // b9 @0x10000080
  _cse127 = __entry_x25 + 0xf0;
  t37 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse129 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse131 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse131)));
  _cse132 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40;
  _cse133 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t37 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t37 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t37 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e25c(__entry_x27, 0x18, 0x0, 0xa1, /*undef*/0x0, 0x8, 0x206);
  _cse134 = t41 + 0x10;
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse134)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse134;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %208 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%206)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e70:
  // b232 @0x10000e70
  t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t352 != 0x0) {
    // b234 @0x10000e90
    // b238 @0x10000ed0
    (*(uint32_t*)((uint32_t*)((t352 + t348)))) = (uint32_t)(t348);
    t3 = t348;
    t4 = 0x0;
  } else {
    // b235 @0x10000ea0
    t3 = t350;
    t4 = 0x1e;
  }
  // b239 @0x10000ee0
  t355 = (*(uint64_t*)((uint64_t*)((t349 + t348))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t355;
  // b241 @0x10000f00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t355 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b243 @0x10000f20
  t358 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0xa, 0x30, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t358;
  // b245 @0x10000f40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b247 @0x10000f60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t359 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t360 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t359 | t360;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t359 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b250 @0x10000f90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse135 = __entry_x25 + 0xd8;
  t361 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse135))) + t359, (*(uint64_t*)((uint64_t*)(_cse135))), 0x0, t359, t359, t360);
  if (t361 == 0x0) {
    goto L_0x10000fc0;
  } else {
    t5 = t361;
  }
  goto L_0x10000fd0;
L_0x10000fa0:
  // b251 @0x10000fa0
  t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t362 != 0x0) {
    // b255 @0x10000fe0
    // b259 @0x10001020
    (*(uint32_t*)((uint32_t*)((t362 + t356)))) = (uint32_t)(t356);
    t6 = t356;
    t7 = 0x0;
  } else {
    // b256 @0x10000ff0
    t6 = t357;
    t7 = 0x292;
  }
  // b260 @0x10001030
  t378 = (*(uint64_t*)((uint64_t*)(((t356 | t357) + t356))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t378;
  // b263 @0x10001060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t378 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b266 @0x10001090
  t381 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0x8, 0x30, t6, t7);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t381;
  // b269 @0x100010c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b272 @0x100010f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t386 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t386 | t387;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t386 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b276 @0x10001130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse136 = __entry_x25 + 0xd8;
  t389 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse136))) + t386, (*(uint64_t*)((uint64_t*)(_cse136))), 0x0, t386, t386, t387);
  if (t389 == 0x0) {
    goto L_0x10000fc0;
  } else {
    t5 = t389;
  }
L_0x10000fd0:
  // b254 @0x10000fd0
  t363 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2667 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2665)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fc0:
  // b253 @0x10000fc0
  // b258 @0x10001010
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b261 @0x10001040
    // b264 @0x10001070
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200acb0;
    // b267 @0x100010a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t382 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e64, /*undef*/0x0, 0x0, 0xffffffffffffffe0, /*undef*/0x0, 0x17e224);
    // b270 @0x100010d0
    t384 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t384 - 0x18)))) = t382;
    t385 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t384 - 0x10)))) = t385;
    // b273 @0x10001100
    t388 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t385))));
    // b277 @0x10001140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t388 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad10;
    // b280 @0x10001170
    t392 = sub_16e2dc(__entry_x26, __entry_x27, 0x6545, 0x1a, 0x1a, 0x20, t384);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t392;
    // b283 @0x100011a0
    t406 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t406 - 0x8;
    // b285 @0x100011c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t406 - 0x20;
    // b288 @0x100011f0
    t407 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t408 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t407 | t408;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad60;
    // b290 @0x10001210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ad60;
    _cse137 = __entry_x25 + 0xd0;
    t410 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse137))) + t407, (*(uint64_t*)((uint64_t*)(_cse137))), 0x0, t407, t408);
    if (t410 == 0x0) {
      // b292 @0x10001230
      // b295 @0x10001260
      t414 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if ((uint32_t)(t414) != 0x0) {
        goto L_0x10001290;
      }
      // b297 @0x10001280
      goto L_0x100012c0;
    }
    // b293 @0x10001240
    t411 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t410)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t410;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3103 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3101)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b262 @0x10001050
  // b265 @0x10001080
  t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t380 = (*(uint64_t*)((uint64_t*)((t379 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t380;
  // b268 @0x100010b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t383 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t383;
  // b271 @0x100010e0
  if (t380 == 0x0) {
    goto L_0x10001120;
  }
  // b274 @0x10001110
  // b278 @0x10001150
  t390 = (*(uint64_t*)((uint64_t*)((t380 + t383))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t390;
  // b281 @0x10001180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t383 | t380;
  // b284 @0x100011b0
  if (t390 != 0x0) {
    // b287 @0x100011e0
    t8 = 0x1e;
    t9 = 0x10;
    t10 = t390;
    t11 = 0x1f9;
    goto L_0x10001160;
  }
  // b286 @0x100011d0
  // b289 @0x10001200
  t409 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t383))));
  // b291 @0x10001220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t409 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b294 @0x10001250
  t412 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x0, 0x28, t380, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t412;
  t413 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t413 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b296 @0x10001270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse138 = __entry_x25 + 0xd0;
  t415 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse138))) + t413, (*(uint64_t*)((uint64_t*)(_cse138))), 0x0, t413, 0x6, 0x8);
  if (t415 != 0x0) {
    t12 = t415;
    goto L_0x100012b0;
  }
  goto L_0x100012a0;
L_0x10001120:
  // b275 @0x10001120
  t8 = 0x14;
  t9 = 0x0;
  t10 = 0x1c;
  t11 = 0x0;
L_0x10001160:
  // b279 @0x10001160
  t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b282 @0x10001190
  _cse139 = __entry_x25 + 0xc8;
  t393 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t383 | t391;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t393;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t391;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse140 = __entry_x25 + 0xe8;
  t394 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t380;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t394;
  _cse141 = __entry_x25 + 0xf8;
  t395 = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t395;
  t396 = (*(uint64_t*)((uint64_t*)((t379 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t379)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t396;
  t397 = (*(uint64_t*)((uint64_t*)((t379 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t397;
  t398 = (*(uint64_t*)((uint64_t*)((t379 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t398;
  t399 = (*(uint64_t*)((uint64_t*)((t379 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t399;
  t400 = (*(uint64_t*)((uint64_t*)((t379 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = t400;
  t401 = (*(uint64_t*)((uint64_t*)((t379 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t401;
  t402 = (*(uint64_t*)((uint64_t*)((t379 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t402;
  t403 = (*(uint64_t*)((uint64_t*)((t379 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = t403;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t379;
  t404 = sub_16e25c(__entry_x27, t383, 0x0, t8, t9, t10, t391, t11);
  _cse142 = t395 + 0x10;
  t405 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse142)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse142;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3037 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3035)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001290:
  // b298 @0x10001290
  // b302 @0x100012d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t13 = 0x1a;
  t14 = t414;
  t15 = 0x8;
  t16 = 0x0;
  t17 = 0x182308;
L_0x10001310:
  // b306 @0x10001310
  t420 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t421 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b310 @0x10001350
  _cse143 = __entry_x25 + 0xf0;
  t425 = (*(uint64_t*)((uint64_t*)(_cse143)));
  _cse144 = __entry_x25 + 0xc8;
  t426 = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t420 | t421;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t426;
  _cse145 = __entry_x25 + 0xd8;
  t427 = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t421;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t427;
  _cse146 = __entry_x25 + 0xe8;
  t428 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t428;
  _cse148 = __entry_x25 + 0xf8;
  t429 = (*(uint64_t*)((uint64_t*)(_cse148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t429;
  t430 = (*(uint64_t*)((uint64_t*)((t425 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t425)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t430;
  t431 = (*(uint64_t*)((uint64_t*)((t425 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t425 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t431;
  t432 = (*(uint64_t*)((uint64_t*)((t425 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t425 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t432;
  t433 = (*(uint64_t*)((uint64_t*)((t425 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t425 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t433;
  t434 = (*(uint64_t*)((uint64_t*)((t425 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t425 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t434;
  t435 = (*(uint64_t*)((uint64_t*)((t425 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t425 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t435;
  t436 = (*(uint64_t*)((uint64_t*)((t425 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((t425 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t436;
  t437 = (*(uint64_t*)((uint64_t*)((t425 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t425 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t437;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t425;
  t438 = sub_16e25c(__entry_x27, t13, 0x0, t14, t15, t16, t421, t17);
  _cse149 = t429 + 0x10;
  t439 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse149)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse149;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3285)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100012c0:
  // b301 @0x100012c0
  t417 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t417 != 0x0) {
    // b304 @0x100012f0
    // b308 @0x10001330
    // b313 @0x10001380
    (*(uint32_t*)((uint32_t*)((t417 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
  } else {
    // b305 @0x10001300
  }
  // b309 @0x10001340
  t424 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t424;
  // b314 @0x10001390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t440 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t440;
  // b317 @0x100013c0
  if (t424 == 0x0) {
    // b321 @0x10001400
    t13 = t440;
    t14 = 0x14;
    t15 = 0x8;
    t16 = 0x1c;
    t17 = 0x0;
    goto L_0x10001310;
  }
  // b320 @0x100013f0
  // b323 @0x10001420
  t454 = (*(uint64_t*)((uint64_t*)((t424 + t440))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t454;
  // b324 @0x10001430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t440 | t424;
  // b325 @0x10001440
  if (t454 != 0x0) {
    // b327 @0x10001460
    t13 = t440;
    t14 = 0x1e;
    t15 = 0x10;
    t16 = t454;
    t17 = 0x1f9;
    goto L_0x10001310;
  }
  // b326 @0x10001450
  // b328 @0x10001470
  t455 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t440))));
  // b329 @0x10001480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t455 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b330 @0x10001490
  t456 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x8, 0x28, t424, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t456;
  t457 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t457 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b331 @0x100014a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse150 = __entry_x25 + 0xd0;
  t458 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse150))) + t457, (*(uint64_t*)((uint64_t*)(_cse150))), 0x0, t457, 0x6, 0x8);
  if (t458 != 0x0) {
    t12 = t458;
    goto L_0x100012b0;
  }
  goto L_0x100012a0;
L_0x100012b0:
  // b300 @0x100012b0
  t416 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t12))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t12;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3151 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3149)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100012a0:
  // b299 @0x100012a0
  // b303 @0x100012e0
  t418 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t419 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t418 - 0x8)))) = t419;
  // b307 @0x10001320
  t422 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  t423 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t423 != 0x0) {
    // b311 @0x10001360
    // b315 @0x100013a0
    (*(uint32_t*)((uint32_t*)((t423 + t419)))) = (uint32_t)(t419);
    // b318 @0x100013d0
    // b322 @0x10001410
    t18 = t419;
  } else {
    // b312 @0x10001370
    t18 = 0x7;
  }
  // b316 @0x100013b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b319 @0x100013e0
  _cse151 = __entry_x25 + 0xc8;
  t441 = (*(uint64_t*)((uint64_t*)(_cse151)));
  _cse152 = t419 | t422;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t419 | _cse152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t441;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t422;
  _cse153 = __entry_x25 + 0xe8;
  t442 = (*(uint64_t*)((uint64_t*)(_cse153)));
  _cse154 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t442;
  _cse155 = __entry_x25 + 0xf8;
  t443 = (*(uint64_t*)((uint64_t*)(_cse155)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t443;
  t444 = (*(uint64_t*)((uint64_t*)((t418 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t418)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t444;
  t445 = (*(uint64_t*)((uint64_t*)((t418 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t445;
  t446 = (*(uint64_t*)((uint64_t*)((t418 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t446;
  t447 = (*(uint64_t*)((uint64_t*)((t418 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t447;
  t448 = (*(uint64_t*)((uint64_t*)((t418 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t448;
  t449 = (*(uint64_t*)((uint64_t*)((t418 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t449;
  t450 = (*(uint64_t*)((uint64_t*)((t418 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((t418 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t450;
  t451 = (*(uint64_t*)((uint64_t*)((t418 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t418 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = t451;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t418;
  t452 = sub_16e25c(__entry_x27, t18, 0x0, 0x18, _cse152, 0x1b, _cse152, 0x0);
  _cse156 = t443 + 0x10;
  t453 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse156)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse156;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3432 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3430)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x100004f0:
  // b80 @0x100004f0
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b85 @0x10000540
  _cse157 = __entry_x25 + 0xf0;
  t148 = (*(uint64_t*)((uint64_t*)(_cse157)));
  _cse158 = t143 - t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
  _cse159 = __entry_x25 + 0xd8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse159)));
  _cse160 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t149;
  _cse161 = __entry_x25 + 0xe8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse161)));
  _cse162 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse162)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t150;
  _cse163 = __entry_x25 + 0xf8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse163)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t148 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = (*(uint64_t*)((uint64_t*)((t148 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t148 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((t148 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t148 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = (*(uint64_t*)((uint64_t*)((t148 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = t159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t148;
  t160 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse158);
  _cse164 = t151 + 0x10;
  t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse164)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse164;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1045 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1043)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000580:
    // b89 @0x10000580
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b95 @0x100005e0
    if ((t165 & 0x7) == 0x0) {
      // b100 @0x10000630
      goto L_0x10000380;
    } else {
      // b101 @0x10000640
      // b108 @0x100006b0
      t185 = (*(uint8_t*)((uint8_t*)((t165 + t109))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t185;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x1;
      // b118 @0x10000750
      if (t185 != 0x0) {
        // b122 @0x10000790
        continue;
      } else {
        // b123 @0x100007a0
        // b128 @0x100007f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t165;
        goto L_0x100004f0;
      }
    }
  }
  while (true) {
L_0x100003d0:
    // b62 @0x100003d0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t119 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
    // b69 @0x10000440
    // b75 @0x100004a0
    // b81 @0x10000500
    // b86 @0x10000550
    // b90 @0x10000590
    // b96 @0x100005f0
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t119 & (t119 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x8;
    // b119 @0x10000760
    if (((~t119 & (t119 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b124 @0x100007b0
      // b129 @0x10000800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119 & 0xff;
      // b134 @0x10000850
      if ((uint32_t)((t119 & 0xff)) != 0x0) {
        // b138 @0x10000890
        // b145 @0x10000900
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109 | (t118 + 0x8);
        goto L_0x10000950;
      } else {
        // b139 @0x100008a0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x100004f0;
      }
    } else {
      // b125 @0x100007c0
      continue;
    }
  }
  while (true) {
L_0x10000950:
    // b150 @0x10000950
    t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t227 = (*(uint8_t*)((uint8_t*)((t226 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226 + 0x1;
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109 | (t226 + 0x1);
    if (t227 == 0x0) {
      // b160 @0x100009f0
      t0 = t227;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x100004f0;
    } else {
      // b161 @0x10000a00
      continue;
    }
  }
}
