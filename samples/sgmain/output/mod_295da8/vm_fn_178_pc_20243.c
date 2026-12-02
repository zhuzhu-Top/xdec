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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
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
  uint64_t t362, t363, t364, t365, t366, t367, t368, t369, t370, t371, t372, t373;
  uint64_t t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384, t385;
  uint64_t t386, t387, t388, t389, t390, t391, t392, t393, t394, t395, t396, t397;
  uint64_t t398, t399, t400, t401, t402, t403, t404, t405, t406, t407, t408, t409;
  uint64_t t410, t411, t412, t413, t414, t415, t416, t417, t418, t419, t420, t421;
  uint64_t t422, t423, t424, t425, t426, t427, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse19, _cse18, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse54;
  uint64_t _cse53, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse125, _cse124;
  uint64_t _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137;
  uint64_t _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149;
  uint64_t _cse150;
  uint32_t t55;
  uint8_t t138;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t24 - 0xf0;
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
  t36 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | t38;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0xc0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 | t39;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b3 @0x10000020
  if ((t37 | t39) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t37 | t38) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f800;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x67;
    t3 = 0x292;
    t4 = 0x9;
    t5 = t37 | t39;
    t6 = 0x292;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t55 = (*(uint32_t*)((uint32_t*)((t54 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t55;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t37;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t37;
  goto L_0x100000c0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f800;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x69;
  t3 = 0x292;
  t4 = 0x19;
  t5 = t37 | t39;
  t6 = t39;
L_0x10000060:
  // b7 @0x10000060
  _cse10 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 | t39;
  _cse11 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse13 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse15 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t52 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse16 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %196 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%194)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  _cse17 = __entry_x25 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (t56 & 0xffffffff) & (uint64_t)(t55);
  // b17 @0x10000100
  if ((uint32_t)(((t56 & 0xffffffff) & (uint64_t)(t55))) == 0x0) {
    goto L_0x10000110;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f800;
  t0 = 0x0;
  t1 = 0x187594;
  t2 = (t56 & 0xffffffff) & (uint64_t)(t55);
  t3 = 0x2;
  t4 = 0x5f;
  t5 = 0x0;
  t6 = 0x12;
  goto L_0x10000060;
L_0x10000110:
  // b18 @0x10000110
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((t54 - 0x18)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f240;
  // b21 @0x10000140
  _cse19 = t37 | t39;
  _cse18 = t37 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  t57 = sub_16e220(__entry_x27, 0x0, _cse18, t37, _cse18, 0x182308, t54, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d3c0;
  // b22 @0x10000150
  _cse20 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t58 - 0xe0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse21 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse23 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse25 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse27 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6204f240;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b23 @0x10000160
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 | t72;
  // b24 @0x10000170
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t73 - 0x8)))) = t71;
  (*(uint64_t*)((uint64_t*)((t73 - 0x10)))) = t71;
  (*(uint64_t*)((uint64_t*)((t73 - 0x18)))) = t71;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((t73 - 0x20)))) = t71;
  (*(uint64_t*)((uint64_t*)((t73 - 0x28)))) = t71;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b27 @0x100001a0
  if ((t71 | t72) != 0x0) {
    // b28 @0x100001b0
    // b30 @0x100001d0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x100001f0;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d930;
    t7 = 0x4d;
    t8 = 0x19;
    t9 = 0x292;
    goto L_0x100001e0;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d930;
  t7 = 0x4f;
  t8 = 0x1a;
  t9 = 0xfffffffffffffff8;
L_0x100001e0:
  // b31 @0x100001e0
  _cse29 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse30 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse31 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse33 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, 0x18, 0x0, t7, 0x0, t8, t73, t9);
  _cse34 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%502)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((t73 - 0x30)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d490;
  // b35 @0x10000220
  t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f454, 0x21c, 0x0, 0x19, t73, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d4c0;
  // b36 @0x10000230
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t89 | t90, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204d4c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
  // b37 @0x10000240
  _cse35 = __entry_x25 + 0x70;
  t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t92 - 0xc0;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
  _cse36 = __entry_x25 + 0xc8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
  _cse38 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
  _cse40 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
  _cse42 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t103;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t92;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x6204d4c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b38 @0x10000250
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse44 = __entry_x25 + 0xc0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105 | t106;
  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x0;
  // b39 @0x10000260
  if ((t105 | t106) != 0x0) {
    // b40 @0x10000270
    // b42 @0x10000290
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x100002b0;
    }
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t10 = 0x23;
    t11 = 0x19;
    t12 = 0x292;
    goto L_0x100002a0;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t10 = 0x25;
  t11 = 0x1a;
  t12 = t106;
L_0x100002a0:
  // b43 @0x100002a0
  _cse45 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse47 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = t105 | t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse49 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse51 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t120 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t10, 0x292, t11, _cse48, t12);
  _cse52 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %729 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%727)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b46 @0x100002d0
  _cse54 = t105 | t106;
  _cse53 = t105 | _cse54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
  t122 = sub_16e220(__entry_x27, 0x0, _cse53, t105, _cse53, 0x19, _cse54, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b47 @0x100002e0
  _cse55 = __entry_x25 + 0x70;
  t123 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t123 - 0xd0;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x18)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x28)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t123 + 0x38)))) = t127;
  _cse56 = __entry_x25 + 0xc8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t123 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t123 + 0x48)))) = t128;
  _cse58 = __entry_x25 + 0xd8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t123 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t123 + 0x58)))) = t129;
  _cse60 = __entry_x25 + 0xe8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t123 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t123 + 0x68)))) = t130;
  _cse62 = __entry_x25 + 0xf8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t123 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t123 + 0x78)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t134;
  (*(uint64_t*)((uint64_t*)(_cse63))) = t123;
  (*(uint64_t*)((uint64_t*)(_cse62))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t135 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b48 @0x100002f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t136;
  // b49 @0x10000300
  t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t138 = (*(uint8_t*)((uint8_t*)((t136 + t137))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b50 @0x10000310
  if (t138 == 0x0) {
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b53 @0x10000340
    t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t138), 0x19, 0x1e7, 0x17a1f4, t137);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139;
    // b55 @0x10000360
    t141 = (*(uint64_t*)((uint64_t*)((t139 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141;
    // b57 @0x10000380
    if (t141 == 0x0) {
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b60 @0x100003b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
      t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158 | t159;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b62 @0x100003d0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t158 | t159, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100003f0;
    }
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b61 @0x100003c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t141);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t160;
    // b63 @0x100003e0
    t162 = (*(uint64_t*)((uint64_t*)((t160 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162;
    // b65 @0x10000400
    if (t162 != 0x0) {
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b71 @0x10000460
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t162);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t182;
      // b74 @0x10000490
      t184 = (*(uint64_t*)((uint64_t*)((t182 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
      // b77 @0x100004c0
      if (t184 != 0x0) {
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b85 @0x10000540
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t184);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t202;
        // b88 @0x10000570
        t205 = (*(uint64_t*)((uint64_t*)((t202 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205;
        // b90 @0x10000590
        if (t205 != 0x0) {
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b96 @0x100005f0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t205);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t212;
          // b100 @0x10000630
          t216 = (*(uint64_t*)((uint64_t*)((t212 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t216;
          // b101 @0x10000640
          if (t216 != 0x0) {
            // b103 @0x10000660
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b105 @0x10000680
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t220 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t216);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t220;
            // b107 @0x100006a0
            t222 = (*(uint64_t*)((uint64_t*)((t220 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222;
            // b108 @0x100006b0
            if (t222 != 0x0) {
              // b110 @0x100006d0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b112 @0x100006f0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t222);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t226;
              // b114 @0x10000710
              t228 = (*(uint64_t*)((uint64_t*)((t226 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t228;
              // b115 @0x10000720
              if (t228 != 0x0) {
                // b117 @0x10000740
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b119 @0x10000760
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t232 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t228);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t232;
                // b121 @0x10000780
                t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t235 = (*(uint64_t*)((uint64_t*)((t232 + t234))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235;
                // b122 @0x10000790
                if (t235 != 0x0) {
                  // b124 @0x100007b0
                  // b126 @0x100007d0
                  t239 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t234))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t239;
                  // b128 @0x100007f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t234;
                  // b129 @0x10000800
                  if (t239 != 0x0) {
                    // b130 @0x10000810
                    // b132 @0x10000830
                    t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t234))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
                    // b133 @0x10000840
                    if (t241 != 0x0) {
                      // b134 @0x10000850
                      // b136 @0x10000870
                      t242 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t234))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t242;
                      // b137 @0x10000880
                      if (t242 != 0x0) {
                        // b138 @0x10000890
                        // b140 @0x100008b0
                        t243 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t234))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t243;
                        // b141 @0x100008c0
                        if (t243 != 0x0) {
                          // b142 @0x100008d0
                          // b144 @0x100008f0
                          t244 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t234))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t244;
                          // b145 @0x10000900
                          if (t244 != 0x0) {
                            // b146 @0x10000910
                            // b148 @0x10000930
                            t245 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t234))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t245;
                            // b149 @0x10000940
                            if (t245 != 0x0) {
                              // b150 @0x10000950
                              // b152 @0x10000970
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b153 @0x10000980
                                // b155 @0x100009a0
                                if (t235 != 0x0) {
                                  // b156 @0x100009b0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b158 @0x100009d0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t234, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t246;
                                  // b159 @0x100009e0
                                  t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t248 = (*(uint64_t*)((uint64_t*)((t246 + t247))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t248;
                                  // b160 @0x100009f0
                                  if (t248 == 0x0) {
                                    // b161 @0x10000a00
                                    // b163 @0x10000a20
                                    t249 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t247))));
                                    // b165 @0x10000a40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t249 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b167 @0x10000a60
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t253;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b169 @0x10000a80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t254;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b172 @0x10000ab0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t255 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t255;
                                    t256 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t256 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b175 @0x10000ae0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse64 = __entry_x25 + 0x10;
                                    t259 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse64))) + t256, (*(uint64_t*)((uint64_t*)(_cse64))), 0x0, t256, 0xb, 0x8);
                                    if (t259 == 0x0) {
                                      // b178 @0x10000b10
                                      _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t263 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1875 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1873)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b179 @0x10000b20
                                    t264 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t259)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t259;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1883 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1881)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a10:
                                    // b162 @0x10000a10
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b164 @0x10000a30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t248);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t250;
                                    // b166 @0x10000a50
                                    t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t252 = (*(uint64_t*)((uint64_t*)((t250 + t251))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t252;
                                    // b168 @0x10000a70
                                    if (t252 != 0x0) {
                                      goto L_0x10000aa0;
                                    }
                                    // b170 @0x10000a90
                                    // b173 @0x10000ac0
                                    t257 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t251))));
                                    // b176 @0x10000af0
                                    t260 = (*(uint64_t*)((uint64_t*)((t257 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t260;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t251))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b180 @0x10000b30
                                    t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t257, 0x2, t260);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t265;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b182 @0x10000b50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t266;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b185 @0x10000b80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t267 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t267;
                                    t268 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t268 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b188 @0x10000bb0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse66 = __entry_x25 + 0x10;
                                    t271 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse66))) + t268, (*(uint64_t*)((uint64_t*)(_cse66))), 0x0, t268, 0xb, 0x8);
                                    if (t271 == 0x0) {
                                      // b191 @0x10000be0
                                      _cse67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t275 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1988)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b192 @0x10000bf0
                                    t276 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t271)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t271;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1998 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1996)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000aa0:
                                    // b171 @0x10000aa0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b174 @0x10000ad0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t258 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t252);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t258;
                                    // b177 @0x10000b00
                                    t261 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t262 = (*(uint64_t*)((uint64_t*)((t258 + t261))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t262;
                                    // b181 @0x10000b40
                                    if (t262 != 0x0) {
                                      goto L_0x10000b70;
                                    }
                                    // b183 @0x10000b60
                                    // b186 @0x10000b90
                                    t269 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t261))));
                                    // b189 @0x10000bc0
                                    t272 = (*(uint64_t*)((uint64_t*)((t269 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t272;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t261))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b193 @0x10000c00
                                    t277 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t269, 0x2, t272);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t277;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b195 @0x10000c20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t278;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b198 @0x10000c50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t279 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t279;
                                    t280 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t280 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b201 @0x10000c80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse68 = __entry_x25 + 0x10;
                                    t283 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse68))) + t280, (*(uint64_t*)((uint64_t*)(_cse68))), 0x0, t280, 0xb, 0x8);
                                    if (t283 == 0x0) {
                                      // b204 @0x10000cb0
                                      _cse69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t287 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2105 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2103)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b205 @0x10000cc0
                                    t288 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t283)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t283;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2113 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2111)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b70:
                                    // b184 @0x10000b70
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b187 @0x10000ba0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t270 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t262);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t270;
                                    // b190 @0x10000bd0
                                    t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t274 = (*(uint64_t*)((uint64_t*)((t270 + t273))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t274;
                                    // b194 @0x10000c10
                                    if (t274 != 0x0) {
                                      goto L_0x10000c40;
                                    }
                                    // b196 @0x10000c30
                                    // b199 @0x10000c60
                                    t281 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t273))));
                                    // b202 @0x10000c90
                                    t284 = (*(uint64_t*)((uint64_t*)((t281 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t284;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t273))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b206 @0x10000cd0
                                    t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t281, 0x2, t284);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t289;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b208 @0x10000cf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t290;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b211 @0x10000d20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t291 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t291;
                                    t292 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t292 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b214 @0x10000d50
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse70 = __entry_x25 + 0x10;
                                    t295 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse70))) + t292, (*(uint64_t*)((uint64_t*)(_cse70))), 0x0, t292, 0xb, 0x8);
                                    if (t295 == 0x0) {
                                      // b217 @0x10000d80
                                      _cse71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t299 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2218)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b218 @0x10000d90
                                    t300 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t295)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t295;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2226)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c40:
                                    // b197 @0x10000c40
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b200 @0x10000c70
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t282 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t274);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t282;
                                    // b203 @0x10000ca0
                                    t285 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t286 = (*(uint64_t*)((uint64_t*)((t282 + t285))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t286;
                                    // b207 @0x10000ce0
                                    if (t286 != 0x0) {
                                      goto L_0x10000d10;
                                    }
                                    // b209 @0x10000d00
                                    // b212 @0x10000d30
                                    t293 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t285))));
                                    // b215 @0x10000d60
                                    t296 = (*(uint64_t*)((uint64_t*)((t293 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t296;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t285))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b219 @0x10000da0
                                    t301 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t293, 0x2, t296);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t301;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b221 @0x10000dc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t302 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t302;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b224 @0x10000df0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t303 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t303;
                                    t304 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t304 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b227 @0x10000e20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse72 = __entry_x25 + 0x10;
                                    t307 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse72))) + t304, (*(uint64_t*)((uint64_t*)(_cse72))), 0x0, t304, 0xb, 0x8);
                                    if (t307 == 0x0) {
                                      // b230 @0x10000e50
                                      _cse73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t309 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2318 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2316)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b231 @0x10000e60
                                    t310 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t307)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t307;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2326 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2324)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d10:
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b213 @0x10000d40
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t294 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t286);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t294;
                                    // b216 @0x10000d70
                                    t297 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t298 = (*(uint64_t*)((uint64_t*)((t294 + t297))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t298;
                                    // b220 @0x10000db0
                                    if (t298 != 0x0) {
                                      // b223 @0x10000de0
                                      // b226 @0x10000e10
                                      t306 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t297))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t306;
                                      // b229 @0x10000e40
                                      if (t306 != 0x0) {
                                        // b233 @0x10000e80
                                        // b236 @0x10000eb0
                                        t315 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t297))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t315;
                                        // b238 @0x10000ed0
                                        if (t315 == 0x0) {
                                          // b241 @0x10000f00
                                          t13 = 0x3;
                                          t14 = 0x1f9;
                                          goto L_0x10000350;
                                        }
                                        // b240 @0x10000ef0
                                        // b243 @0x10000f20
                                        t332 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t297))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t332;
                                        // b246 @0x10000f50
                                        if (t332 != 0x0) {
                                          // b249 @0x10000f80
                                          // b253 @0x10000fc0
                                          t348 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t297))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t348;
                                          // b255 @0x10000fe0
                                          if (t348 != 0x0) {
                                            // b258 @0x10001010
                                            // b261 @0x10001040
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b264 @0x10001070
                                              // b267 @0x100010a0
                                              if (t298 != 0x0) {
                                                // b269 @0x100010c0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b272 @0x100010f0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t351 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t351;
                                                // b274 @0x10001110
                                                t353 = (*(uint64_t*)((uint64_t*)((t351 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t353;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b276 @0x10001130
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t355 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t353);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t355;
                                                // b279 @0x10001160
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b281 @0x10001180
                                                  // b283 @0x100011a0
                                                  t360 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t361 = (*(uint64_t*)((uint64_t*)((t355 + t360))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t361;
                                                  // b285 @0x100011c0
                                                  if (t361 != 0x0) {
                                                    // b288 @0x100011f0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b291 @0x10001220
                                                    t380 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse74 = t360 | t380;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse74;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t381 = sub_16e220(__entry_x27, 0x0, _cse74, t360, _cse74, t361, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b294 @0x10001250
                                                    _cse75 = __entry_x25 + 0x70;
                                                    t388 = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = t388 - 0xb0;
                                                    t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t388))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x8)))) = t389;
                                                    t390 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x18)))) = t390;
                                                    t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x28)))) = t391;
                                                    t392 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x38)))) = t392;
                                                    _cse76 = __entry_x25 + 0xc8;
                                                    t393 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x48)))) = t393;
                                                    _cse78 = __entry_x25 + 0xd8;
                                                    t394 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    _cse79 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x58)))) = t394;
                                                    _cse80 = __entry_x25 + 0xe8;
                                                    t395 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                                    _cse81 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x68)))) = t395;
                                                    _cse82 = __entry_x25 + 0xf8;
                                                    t396 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                                    _cse83 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                                    (*(uint64_t*)((uint64_t*)((t388 + 0x78)))) = t396;
                                                    t397 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t397;
                                                    t398 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t398;
                                                    t399 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse80))) = t399;
                                                    (*(uint64_t*)((uint64_t*)(_cse83))) = t388;
                                                    (*(uint64_t*)((uint64_t*)(_cse82))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t400 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b297 @0x10001280
                                                    t402 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b300 @0x100012b0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t402 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b303 @0x100012e0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t417 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t417;
                                                    t418 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t418 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b306 @0x10001310
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse84 = __entry_x25 + 0xc8;
                                                    t419 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse84))) + t418, (*(uint64_t*)((uint64_t*)(_cse84))), 0x0, t418, 0x6, 0x8);
                                                    if (t419 == 0x0) {
                                                      // b308 @0x10001330
                                                      _cse85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t421 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3311 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3309)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b309 @0x10001340
                                                    t422 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t419)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t419;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3319 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3317)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011e0:
                                                    // b287 @0x100011e0
                                                    // b290 @0x10001210
                                                    t379 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t379 - 0x10)))) = t360;
                                                    (*(uint64_t*)((uint64_t*)((t379 - 0x18)))) = t360;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b293 @0x10001240
                                                    t385 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t379, 0x0, 0x17698c, t379);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t385;
                                                    t386 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t387 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t386 | t387;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b296 @0x10001270
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t401 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t386 | t387, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001200:
                                                    // b289 @0x10001200
                                                    _cse86 = __entry_x25 + 0x70;
                                                    t366 = (*(uint64_t*)((uint64_t*)(_cse86)));
                                                    (*(uint64_t*)((uint64_t*)(_cse86))) = t366 - 0xb0;
                                                    t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t366))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x8)))) = t367;
                                                    t368 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x18)))) = t368;
                                                    t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x28)))) = t369;
                                                    t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x38)))) = t370;
                                                    _cse87 = __entry_x25 + 0xc8;
                                                    t371 = (*(uint64_t*)((uint64_t*)(_cse87)));
                                                    _cse88 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x48)))) = t371;
                                                    _cse89 = __entry_x25 + 0xd8;
                                                    t372 = (*(uint64_t*)((uint64_t*)(_cse89)));
                                                    _cse90 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x58)))) = t372;
                                                    _cse91 = __entry_x25 + 0xe8;
                                                    t373 = (*(uint64_t*)((uint64_t*)(_cse91)));
                                                    _cse92 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x68)))) = t373;
                                                    _cse93 = __entry_x25 + 0xf8;
                                                    t374 = (*(uint64_t*)((uint64_t*)(_cse93)));
                                                    _cse94 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
                                                    (*(uint64_t*)((uint64_t*)((t366 + 0x78)))) = t374;
                                                    t375 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse87))) = t375;
                                                    t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse89))) = t376;
                                                    t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse91))) = t377;
                                                    (*(uint64_t*)((uint64_t*)(_cse94))) = t366;
                                                    (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t378 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b292 @0x10001230
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t382 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse95 = __entry_x25 + 0xc8;
                                                    t383 = (*(uint64_t*)((uint64_t*)(_cse95)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t382 | t383;
                                                    t384 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse95))) = t382 | t384;
                                                    // b295 @0x10001260
                                                    if ((t382 | t384) == 0x0) {
                                                      goto L_0x100012a0;
                                                    }
                                                    // b298 @0x10001290
                                                    // b301 @0x100012c0
                                                    if ((t382 | t383) != 0x0) {
                                                      // b304 @0x100012f0
                                                      // b307 @0x10001320
                                                      t420 = (*(uint64_t*)((uint64_t*)(((t382 | t384) + t382))));
                                                      // b310 @0x10001350
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t420 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b311 @0x10001360
                                                      t423 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t382, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t423;
                                                      t424 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t424 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b312 @0x10001370
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse96 = __entry_x25 + 0xc0;
                                                      t425 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse96))) + t424, (*(uint64_t*)((uint64_t*)(_cse96))), 0x0, t424, 0x6, 0x8);
                                                      if (t425 == 0x0) {
                                                        // b313 @0x10001380
                                                        _cse97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t426 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3366)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b314 @0x10001390
                                                      t427 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t425)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t425;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3376 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3374)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001300:
                                                      // b305 @0x10001300
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t21 = 0x1d;
                                                      t22 = 0x9;
                                                      t23 = 0x237;
                                                      goto L_0x100012d0;
                                                    }
                                                    goto L_0x10001300;
                                                  }
                                                  goto L_0x100011e0;
                                                }
                                                // b280 @0x10001170
                                                // b282 @0x10001190
                                                t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t359 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t358 - 0x10)))) = t359;
                                                (*(uint64_t*)((uint64_t*)((t358 - 0x18)))) = t359;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b284 @0x100011b0
                                                t362 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t358, 0x0, 0x17698c, t358);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t362;
                                                t363 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t363 | t364;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b286 @0x100011d0
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t365 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t363 | t364, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001200;
                                              }
                                              // b270 @0x100010d0
                                              t13 = 0x2;
                                              t14 = 0x292;
                                              goto L_0x10000350;
                                            }
                                            // b265 @0x10001080
                                            t13 = 0x8;
                                            t14 = 0x292;
                                            goto L_0x10000350;
                                          }
                                          // b259 @0x10001020
                                          t13 = 0x3;
                                          t14 = 0x1f9;
                                          goto L_0x10000350;
                                        }
                                        // b250 @0x10000f90
                                        t13 = 0x3;
                                        t14 = 0x1f9;
                                        goto L_0x10000350;
                                      } else {
                                        // b234 @0x10000e90
                                        t13 = 0x3;
                                        t14 = 0x0; /* t14: never set up on this edge */
                                        goto L_0x10000350;
                                      }
                                    }
                                    // b222 @0x10000dd0
                                    // b225 @0x10000e00
                                    t305 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t297))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t305;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b228 @0x10000e30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t308 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t305);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t308;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b232 @0x10000e70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t311 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t311;
                                    t312 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t312 | t313;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b235 @0x10000ea0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t314 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t312 | t313, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b237 @0x10000ec0
                                    _cse98 = __entry_x25 + 0x70;
                                    t316 = (*(uint64_t*)((uint64_t*)(_cse98)));
                                    (*(uint64_t*)((uint64_t*)(_cse98))) = t316 - 0xb0;
                                    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t316))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x8)))) = t317;
                                    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x18)))) = t318;
                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x28)))) = t319;
                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x38)))) = t320;
                                    _cse99 = __entry_x25 + 0xc8;
                                    t321 = (*(uint64_t*)((uint64_t*)(_cse99)));
                                    _cse100 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x48)))) = t321;
                                    _cse101 = __entry_x25 + 0xd8;
                                    t322 = (*(uint64_t*)((uint64_t*)(_cse101)));
                                    _cse102 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x58)))) = t322;
                                    _cse103 = __entry_x25 + 0xe8;
                                    t323 = (*(uint64_t*)((uint64_t*)(_cse103)));
                                    _cse104 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x68)))) = t323;
                                    _cse105 = __entry_x25 + 0xf8;
                                    t324 = (*(uint64_t*)((uint64_t*)(_cse105)));
                                    _cse106 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
                                    (*(uint64_t*)((uint64_t*)((t316 + 0x78)))) = t324;
                                    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse99))) = t325;
                                    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse101))) = t326;
                                    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse103))) = t327;
                                    (*(uint64_t*)((uint64_t*)(_cse106))) = t316;
                                    (*(uint64_t*)((uint64_t*)(_cse105))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t328 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b239 @0x10000ee0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t329 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse107 = __entry_x25 + 0xd0;
                                    t330 = (*(uint64_t*)((uint64_t*)(_cse107)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t329 | t330;
                                    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse107))) = t329 | t331;
                                    // b242 @0x10000f10
                                    if ((t329 | t331) != 0x0) {
                                      // b244 @0x10000f30
                                      // b247 @0x10000f60
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b251 @0x10000fa0
                                        // b254 @0x10000fd0
                                        if ((t329 | t330) != 0x0) {
                                          // b256 @0x10000ff0
                                          // b260 @0x10001030
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b262 @0x10001050
                                            // b266 @0x10001090
                                            t349 = (*(uint64_t*)((uint64_t*)(((t329 | t331) + t329))));
                                            // b268 @0x100010b0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t349 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b271 @0x100010e0
                                            t350 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t329, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t350;
                                            // b273 @0x10001100
                                            t352 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t352 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t352 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t352 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b275 @0x10001120
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse108 = __entry_x25 + 0xc0;
                                            t354 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse108))) + t352, (*(uint64_t*)((uint64_t*)(_cse108))), 0x0, t352, 0x0, 0x1a);
                                            if (t354 == 0x0) {
                                              // b277 @0x10001140
                                              _cse109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t356 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2792 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2790)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b278 @0x10001150
                                            t357 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t354)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t354;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2800 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2798)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001060:
                                            // b263 @0x10001060
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t18 = 0x36;
                                            t19 = 0x1b;
                                            t20 = 0x237;
                                            goto L_0x10000f70;
                                          }
                                          goto L_0x10001060;
                                        }
                                        // b257 @0x10001000
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t18 = 0x39;
                                        t19 = 0xa;
                                        t20 = 0x237;
                                        goto L_0x10000f70;
                                      }
                                      // b252 @0x10000fb0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t18 = 0x3c;
                                      t19 = 0x19;
                                      t20 = 0x237;
                                      goto L_0x10000f70;
                                    }
                                    goto L_0x10000f40;
                                  }
                                  goto L_0x10000a10;
                                }
                                // b157 @0x100009c0
                                t13 = 0x8;
                                t14 = 0x292;
                                goto L_0x10000350;
                              }
                              // b154 @0x10000990
                              t13 = 0x19;
                              t14 = 0x292;
                              goto L_0x10000350;
                            }
                            // b151 @0x10000960
                            t13 = 0x2;
                            t14 = 0x1f9;
                            goto L_0x10000350;
                          }
                          // b147 @0x10000920
                          t13 = 0x2;
                          t14 = 0x1f9;
                          goto L_0x10000350;
                        }
                        // b143 @0x100008e0
                        t13 = 0x2;
                        t14 = 0x1f9;
                        goto L_0x10000350;
                      }
                      // b139 @0x100008a0
                      t13 = 0x2;
                      t14 = 0x1f9;
                      goto L_0x10000350;
                    }
                    // b135 @0x10000860
                    t13 = 0x2;
                    t14 = 0x1f9;
                    goto L_0x10000350;
                  }
                  // b131 @0x10000820
                  t13 = 0x9;
                  t14 = 0x0; /* t14: never set up on this edge */
                  goto L_0x10000350;
                }
                // b123 @0x100007a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b125 @0x100007c0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t236;
                t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t237 | t238;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b127 @0x100007e0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t240 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t237 | t238, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100003f0;
              }
              // b116 @0x10000730
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b118 @0x10000750
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t229;
              t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t230 | t231;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b120 @0x10000770
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t233 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t230 | t231, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100003f0;
            }
            // b109 @0x100006c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b111 @0x100006e0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t223;
            t224 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t224 | t225;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b113 @0x10000700
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t227 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t224 | t225, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100003f0;
          }
          // b102 @0x10000650
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b104 @0x10000670
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t217;
          t218 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t218 | t219;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b106 @0x10000690
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t221 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t218 | t219, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100003f0;
        }
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b95 @0x100005e0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t209;
        t210 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t210 | t211;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b99 @0x10000620
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t215 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t210 | t211, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100003f0;
      }
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b84 @0x10000530
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t199;
      t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t200 | t201;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b87 @0x10000560
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t204 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t200 | t201, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100003f0;
    }
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b70 @0x10000450
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t179;
    t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | t181;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b73 @0x10000480
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t183 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t180 | t181, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100003f0:
    // b64 @0x100003f0
    _cse110 = __entry_x25 + 0x70;
    t163 = (*(uint64_t*)((uint64_t*)(_cse110)));
    (*(uint64_t*)((uint64_t*)(_cse110))) = t163 - 0xb0;
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t163))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x8)))) = t164;
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x18)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x28)))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t163 + 0x38)))) = t167;
    _cse111 = __entry_x25 + 0xc8;
    t168 = (*(uint64_t*)((uint64_t*)(_cse111)));
    _cse112 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t163 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)((t163 + 0x48)))) = t168;
    _cse113 = __entry_x25 + 0xd8;
    t169 = (*(uint64_t*)((uint64_t*)(_cse113)));
    _cse114 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t163 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)((t163 + 0x58)))) = t169;
    _cse115 = __entry_x25 + 0xe8;
    t170 = (*(uint64_t*)((uint64_t*)(_cse115)));
    _cse116 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t163 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
    (*(uint64_t*)((uint64_t*)((t163 + 0x68)))) = t170;
    _cse117 = __entry_x25 + 0xf8;
    t171 = (*(uint64_t*)((uint64_t*)(_cse117)));
    _cse118 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t163 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
    (*(uint64_t*)((uint64_t*)((t163 + 0x78)))) = t171;
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = t172;
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse113))) = t173;
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse115))) = t174;
    (*(uint64_t*)((uint64_t*)(_cse118))) = t163;
    (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t175 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b66 @0x10000410
    t176 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t176 | t177;
    // b69 @0x10000440
    _cse119 = __entry_x25 + 0xc0;
    t178 = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176 | t178;
    (*(uint64_t*)((uint64_t*)(_cse119))) = 0x0;
    // b72 @0x10000470
    if ((t176 | t178) == 0x0) {
      goto L_0x100004b0;
    }
    // b75 @0x100004a0
    // b78 @0x100004d0
    if ((t176 | t177) != 0x0) {
      // b82 @0x10000510
      // b86 @0x10000550
      t203 = (*(uint64_t*)((uint64_t*)(((t176 | t178) + t176))));
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t203 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b91 @0x100005a0
      t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t176 | t178, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t206;
      t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse120 = __entry_x25 + 0xd0;
      t208 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse120))) + t207, (*(uint64_t*)((uint64_t*)(_cse120))), 0x0, t207, 0x6, 0x8);
      if (t208 == 0x0) {
        // b97 @0x10000600
        _cse121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse121)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse121;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1399)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b98 @0x10000610
      t214 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t208)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t208;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1409 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1407)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t15 = 0x40;
      t16 = 0x9;
      t17 = 0x292;
      goto L_0x100004e0;
    }
    goto L_0x10000520;
  }
  // b52 @0x10000330
  t13 = 0x192;
  t14 = t137;
L_0x10000350:
  // b54 @0x10000350
  t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b56 @0x10000370
  _cse122 = __entry_x25 + 0xf0;
  t142 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xc8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse123)));
  _cse125 = (uint32_t)(t140);
  _cse124 = _cse125 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t143;
  _cse126 = __entry_x25 + 0xd8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t144;
  _cse128 = __entry_x25 + 0xe8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t145;
  _cse129 = __entry_x25 + 0xf8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t142 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t142 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t142 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t142 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t142 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t142 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t142 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t142 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t142 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t142 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t142;
  t155 = sub_16e25c(__entry_x27, _cse124, 0x249, 0x1c, 0x0, t13, 0x187594, t14);
  _cse130 = t146 + 0x10;
  t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse130)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse130;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %967 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%965)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100012a0:
  // b299 @0x100012a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t21 = 0x20;
  t22 = 0x19;
  t23 = t382;
L_0x100012d0:
  // b302 @0x100012d0
  _cse131 = __entry_x25 + 0xf0;
  t403 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t382;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t382 | t384;
  _cse132 = __entry_x25 + 0xd8;
  t404 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t404;
  _cse133 = __entry_x25 + 0xe8;
  t405 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t405;
  _cse135 = __entry_x25 + 0xf8;
  t406 = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t406;
  t407 = (*(uint64_t*)((uint64_t*)((t403 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t403)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t407;
  t408 = (*(uint64_t*)((uint64_t*)((t403 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t403 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t408;
  t409 = (*(uint64_t*)((uint64_t*)((t403 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t403 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t409;
  t410 = (*(uint64_t*)((uint64_t*)((t403 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t403 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t410;
  t411 = (*(uint64_t*)((uint64_t*)((t403 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t403 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t411;
  t412 = (*(uint64_t*)((uint64_t*)((t403 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t403 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t412;
  t413 = (*(uint64_t*)((uint64_t*)((t403 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t403 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t413;
  t414 = (*(uint64_t*)((uint64_t*)((t403 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t403 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t414;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t403;
  t415 = sub_16e25c(__entry_x27, t21, 0x187594, t22, t382, 0x1a, t23, 0x0);
  _cse136 = t406 + 0x10;
  t416 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse136)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse136;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3255)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f40:
  // b245 @0x10000f40
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t18 = 0x3f;
  t19 = 0x1a;
  t20 = t329;
L_0x10000f70:
  // b248 @0x10000f70
  _cse137 = __entry_x25 + 0xf0;
  t333 = (*(uint64_t*)((uint64_t*)(_cse137)));
  _cse138 = __entry_x25 + 0xc8;
  t334 = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t329;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t334;
  _cse139 = __entry_x25 + 0xd8;
  t335 = (*(uint64_t*)((uint64_t*)(_cse139)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t329 | t331;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t335;
  _cse140 = __entry_x25 + 0xe8;
  t336 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t336;
  _cse141 = __entry_x25 + 0xf8;
  t337 = (*(uint64_t*)((uint64_t*)(_cse141)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = t342;
  t343 = (*(uint64_t*)((uint64_t*)((t333 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = t343;
  t344 = (*(uint64_t*)((uint64_t*)((t333 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t333 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t344;
  t345 = (*(uint64_t*)((uint64_t*)((t333 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = (*(uint64_t*)((uint64_t*)((t333 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = t345;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t333;
  t346 = sub_16e25c(__entry_x27, t18, 0x187594, t19, t329, 0x1c, t20, 0x0);
  _cse142 = t337 + 0x10;
  t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse142)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse142;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2616 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2614)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t15 = 0x42;
  t16 = 0x19;
  t17 = t178;
L_0x100004e0:
  // b79 @0x100004e0
  _cse143 = __entry_x25 + 0xf0;
  t185 = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse144 = t176 | t178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse144;
  _cse145 = __entry_x25 + 0xd8;
  t186 = (*(uint64_t*)((uint64_t*)(_cse145)));
  _cse146 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t186;
  _cse147 = __entry_x25 + 0xe8;
  t187 = (*(uint64_t*)((uint64_t*)(_cse147)));
  _cse148 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t187;
  _cse149 = __entry_x25 + 0xf8;
  t188 = (*(uint64_t*)((uint64_t*)(_cse149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((t185 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t185)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((t185 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((t185 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t185 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t185 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t185 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((t185 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t185 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((t185 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t185 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t185 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = t196;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t185;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t197 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t15, 0x292, t16, _cse144, t17);
  _cse150 = t188 + 0x10;
  t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse150)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse150;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1265 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1263)), const:i64(0x3)), const:i64(0x63000000))");
}
