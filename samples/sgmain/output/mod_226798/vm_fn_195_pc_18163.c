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
  uint16_t* t0, t6, t28;
  uint64_t t1, t2, t3, t4, t5, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136;
  uint64_t t137, t138, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209, t210;
  uint64_t t212, t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, t223;
  uint64_t t224, t225, t226, t227, t228, t229, t230, t231, t232, t233, t234, t235;
  uint64_t t236, t237, t238, t239, t241, t243, t244, t245, t246, t247, t248, t249;
  uint64_t t250, t251, t252, t253, t254, t255, t256, t257, t258, t259, t260, t261;
  uint64_t t262, t263, t264, t265, t266, t267, t268, t269, t270, t271, t272, t273;
  uint64_t t275, t276, t277, t278, t279, t280, t281, t282, t283, t284, t285, t286;
  uint64_t t287, t288, t289, t290, t291, t292, t293, t294, t295, t296, t297, t298;
  uint64_t t299, t300, t301, t302, t303, t304, t305, t306, t307, t308, t309, t310;
  uint64_t t311, t312, t313, t315, t316, t317, t318, t319, t320, t321, t322, t323;
  uint64_t t324, t325, t326, t327, t328, t329, t330, t331, t333, t335, t336, t337;
  uint64_t t339, t340, t341, t342, t343, t344, t345, t346, t347, t348, t349, t350;
  uint64_t t351, t352, t353, t354, t355, t356, t357, t358, t359, t360, t361, t363;
  uint64_t t364, t366, t367, t369, t370, t371, t372, t373, t374, t375, t376, t377;
  uint64_t t378, t379, t380, t381, t382, t383, t384, t385, t386, t387, t388, t389;
  uint64_t t391, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse45, _cse44, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse76, _cse75, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130;
  uint64_t _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142;
  uint64_t _cse143, _cse144, _cse145;
  uint8_t t52, t139, t187, t211, t334, t338, t362, t368, t390, t392;
  uint32_t t83, t240, t242, t274, t314, t332, t365, t393;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t34 - 0x1e0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
  _cse1 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse3 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse5 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse7 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe20);
  // b1 @0x10000000
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  // b2 @0x10000010
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t48 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t49 - 0xa8)))) = t47;
  (*(uint64_t*)((uint64_t*)((t49 - 0xb0)))) = t47;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t47))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620488e0;
  // b10 @0x10000090
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x17333, 0x19, 0x0, 0x21b, t49, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
  // b12 @0x100000b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x1621c, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t54;
  // b15 @0x100000e0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 - 0xb0;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t55 - 0xb0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048950;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048950;
  t72 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x1a, 0x20b, 0x1a, 0x0, 0x10);
  if (t72 == 0x0) {
    goto L_0x10000150;
  } else {
    t0 = t72;
  }
  goto L_0x10000160;
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 | t48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046f80;
  // b7 @0x10000060
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x1789c, 0x292, t47, 0x18, t48, 0x221);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t50;
  // b9 @0x10000080
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint8_t*)((uint8_t*)((t50 + t51))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b11 @0x100000a0
  if (t52 == 0x0) {
    // b13 @0x100000c0
    // b16 @0x100000f0
    _cse9 = __entry_x25 + 0xd0;
    t56 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t51))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046ff0;
    // b19 @0x10000120
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b29, (uint64_t)(t52), 0x1b, t56, 0x17b6c0, t51);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
    // b21 @0x10000140
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t73 != 0x0) {
      // b24 @0x10000170
      // b27 @0x100001a0
      t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t77 = (*(uint64_t*)((uint64_t*)((t73 + t76))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t77;
      // b30 @0x100001d0
      if (t77 == 0x0) {
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620470b0;
        t1 = 0x7;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = 0x18;
        t4 = 0x0; /* t4: never set up on this edge */
        t5 = 0x1f9;
        goto L_0x100001b0;
      }
      // b33 @0x10000200
      // b37 @0x10000240
      t83 = (*(uint32_t*)((uint32_t*)((t73 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t83;
      // b41 @0x10000280
      if (t83 != 0x0) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047090;
        // b50 @0x10000310
        _cse10 = t76 | t77;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
        t93 = sub_16e220(__entry_x27, 0x0, _cse10, t76, _cse10, 0x18, 0xd0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054290;
        // b55 @0x10000360
        _cse11 = __entry_x25 + 0x70;
        t96 = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t96 - 0xb0;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x28)))) = t99;
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x38)))) = t100;
        _cse12 = __entry_x25 + 0xc8;
        t101 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x48)))) = t101;
        _cse14 = __entry_x25 + 0xd8;
        t102 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x58)))) = t102;
        _cse16 = __entry_x25 + 0xe8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x68)))) = t103;
        _cse18 = __entry_x25 + 0xf8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse18)));
        _cse19 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x78)))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t107;
        (*(uint64_t*)((uint64_t*)(_cse19))) = t96;
        (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62047090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620542a0;
        // b59 @0x100003a0
        t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse20 = t112 | t113;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t114 = sub_16e220(__entry_x27, 0x0, _cse20, t112, _cse20, /*undef*/0x0, /*undef*/0x0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620542a0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
        // b63 @0x100003e0
        _cse21 = __entry_x25 + 0x70;
        t115 = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t115 - 0x80;
        t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x8)))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x18)))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x28)))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t115 + 0x38)))) = t119;
        _cse22 = __entry_x25 + 0xc8;
        t120 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t115 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t115 + 0x48)))) = t120;
        _cse24 = __entry_x25 + 0xd8;
        t121 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t115 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t115 + 0x58)))) = t121;
        _cse26 = __entry_x25 + 0xe8;
        t122 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t115 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t115 + 0x68)))) = t122;
        _cse28 = __entry_x25 + 0xf8;
        t123 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t115 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t115 + 0x78)))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t124;
        t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t125;
        t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t126;
        (*(uint64_t*)((uint64_t*)(_cse29))) = t115;
        (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620542a0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t127 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b67 @0x10000420
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b71 @0x10000460
        t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 | t129;
        if ((t129 & 0x7) != 0x0) {
          // b75 @0x100004a0
          // b81 @0x10000500
          t139 = (*(uint8_t*)((uint8_t*)((t129 + t132))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t139;
          // b87 @0x10000560
          // b92 @0x100005b0
          if (t139 != 0x0) {
            // b96 @0x100005f0
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x1;
            // b105 @0x10000680
            goto L_0x100006c0;
          }
          goto L_0x10000600;
        }
        // b76 @0x100004b0
L_0x10000510:
        // b82 @0x10000510
        _cse30 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x8;
        goto L_0x10000570;
      }
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620470b0;
      t1 = 0x4;
      t2 = 0x0;
      t3 = 0x17a1f4;
      t4 = 0xd0;
      t5 = 0x1a;
      goto L_0x100001b0;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620470b0;
    t1 = 0xa;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1a;
    t4 = t5 = 0x0; /* t4, t5: never set up on this edge */
L_0x100001b0:
    // b28 @0x100001b0
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x178a4, t1, t2, t3, t4, t5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78;
    // b31 @0x100001e0
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620470e0;
    // b35 @0x10000220
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x16c54, /*undef*/0x0, 0x8, 0x27e, t81, 0x0);
    // b38 @0x10000250
    t84 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
    t85 = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t85;
    // b42 @0x10000290
    t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t88 = (*(uint64_t*)((uint64_t*)((t82 + t87))));
    // b47 @0x100002e0
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t90 - 0xb8)))) = t84;
    (*(uint64_t*)((uint64_t*)((t90 - 0xc0)))) = t85;
    (*(uint64_t*)((uint64_t*)((t90 - 0xc8)))) = t86;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((t90 - 0xd0)))) = t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x17;
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t90 - 0xd0;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t87;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620471f0;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620471f0;
    t136 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, t87, t87 | 0x1, 0x0, 0x1a);
    if (t136 != 0x0) {
      // b84 @0x10000530
      t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t136)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t136;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %943 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%941)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b83 @0x10000520
    // b89 @0x10000580
    t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse31 = __entry_x25 + 0xd8;
    t146 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse31))) + t145))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t146;
    // b94 @0x100005d0
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t162 - 0xd8)))) = t146;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x38;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t162 - 0xd8;
    // b108 @0x100006b0
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145 | t181;
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145 | t182;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t145 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047270;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047270;
    t184 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, t145 | t182, t145 | t181, 0x0, 0x1a);
    if (t184 != 0x0) {
      // b115 @0x10000720
      t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t184)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t184;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1333)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b114 @0x10000710
    // b119 @0x10000760
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t186;
    // b122 @0x10000790
    if ((uint32_t)(t186) != 0x1) {
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620472b0;
      // b129 @0x10000800
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x178ac, /*undef*/0x0, 0x1, /*undef*/0x0, t186);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t188;
      // b135 @0x10000860
      t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t193 = (*(uint64_t*)((uint64_t*)((t188 + t192))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193;
      // b139 @0x100008a0
      t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t207 - 0xb0)))) = (uint32_t)(t192);
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t192;
      // b146 @0x10000910
      if (t193 == 0x0) {
        // b150 @0x10000950
        // b154 @0x10000990
        // b158 @0x100009d0
        // b163 @0x10000a20
        (*(uint64_t*)((uint64_t*)((t207 - 0xe8)))) = 0xa4206723a25cfaf3;
        // b169 @0x10000a80
        // b175 @0x10000ae0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x5efebc4b00000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5efebc4b2d6baa6d;
        // b179 @0x10000b20
        (*(uint64_t*)((uint64_t*)((t207 - 0xe0)))) = 0x5efebc4b2d6baa6d;
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207 - 0xe8;
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t207 - 0xb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047400;
        // b191 @0x10000be0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047400;
        t235 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t207, 0x1e);
        if (t235 != 0x0) {
          // b197 @0x10000c40
          t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t235)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t235;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2030)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b196 @0x10000c30
        // b200 @0x10000c70
        t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t242 = (*(uint32_t*)((uint32_t*)((t241 - 0xb0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t242;
        // b203 @0x10000ca0
        t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t243)))) = t244;
        // b207 @0x10000ce0
        if (t242 == 0x0) {
          // b212 @0x10000d30
          // b216 @0x10000d70
          if (t244 != 0x0) {
            // b221 @0x10000dc0
            // b226 @0x10000e10
            t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint32_t*)((uint32_t*)((t275 + t243)))) = (uint32_t)(t243);
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047480;
            // b230 @0x10000e50
            _cse32 = t243 | t275;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
            t278 = sub_16e220(__entry_x27, 0x0, _cse32, t243, _cse32, 0x8, t243, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047480;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f60;
            goto L_0x10000870;
          }
          // b222 @0x10000dd0
          goto L_0x10000d80;
        }
        // b213 @0x10000d40
L_0x10000d80:
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((t241 - 0xa8)))) = t243;
        (*(uint64_t*)((uint64_t*)((t241 - 0xb0)))) = t243;
        // b223 @0x10000de0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t243))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620488e0;
        // b227 @0x10000e20
        t276 = sub_16e2dc(__entry_x26, __entry_x27, 0x17333, 0x19, 0x0, 0x21b, t241, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t276;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
        // b231 @0x10000e60
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t279 = sub_16e2dc(__entry_x26, __entry_x27, 0x1621c, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t279;
        // b236 @0x10000eb0
        t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t280 - 0xb0;
        // b240 @0x10000ef0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t280 - 0xb0);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048950;
        // b244 @0x10000f30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048950;
        t300 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x1a, 0x20b, 0x1a, 0x0, 0x10);
        if (t300 == 0x0) {
          goto L_0x10000150;
        } else {
          t0 = t300;
        }
        goto L_0x10000160;
      }
      // b151 @0x10000960
      // b155 @0x100009a0
      if ((uint32_t)(t192) == 0x0) {
        // b159 @0x100009e0
        // b164 @0x10000a30
        if (t193 != 0x0) {
          // b170 @0x10000a90
          // b176 @0x10000af0
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t192)))) = (uint32_t)(t192);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047480;
          t10 = 0x8;
          t11 = t192;
          goto L_0x10000810;
        }
        // b171 @0x10000aa0
        goto L_0x10000a40;
      }
      // b160 @0x100009f0
L_0x10000a40:
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((t207 - 0xa8)))) = t192;
      (*(uint64_t*)((uint64_t*)((t207 - 0xb0)))) = t192;
      // b172 @0x10000ab0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t192))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620488e0;
      // b177 @0x10000b00
      t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x17333, 0x19, 0x0, 0x21b, t207);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t214;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
      // b180 @0x10000b30
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x1621c, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t218;
      // b184 @0x10000b70
      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t219 - 0xb0;
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t219 - 0xb0);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048950;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048950;
      t236 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x1a, 0x20b, 0x1a, 0x0, 0x10);
      if (t236 == 0x0) {
        goto L_0x10000150;
      } else {
        t0 = t236;
      }
      goto L_0x10000160;
    }
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047480;
    t10 = 0x17ca50;
    t11 = t186;
L_0x10000810:
    // b130 @0x10000810
    t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse33 = t189 | t190;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
    t191 = sub_16e220(__entry_x27, 0x0, _cse33, t189, _cse33, t10, t11, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047480;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f60;
L_0x10000870:
    // b136 @0x10000870
    _cse34 = __entry_x25 + 0x70;
    t194 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t194 - 0x190;
    t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t194))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x8)))) = t195;
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x18)))) = t196;
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x28)))) = t197;
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t194 + 0x38)))) = t198;
    _cse35 = __entry_x25 + 0xc8;
    t199 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t194 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t194 + 0x48)))) = t199;
    _cse37 = __entry_x25 + 0xd8;
    t200 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t194 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t194 + 0x58)))) = t200;
    _cse39 = __entry_x25 + 0xe8;
    t201 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t194 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t194 + 0x68)))) = t201;
    _cse41 = __entry_x25 + 0xf8;
    t202 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t194 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t194 + 0x78)))) = t202;
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t203;
    t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t204;
    t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t205;
    (*(uint64_t*)((uint64_t*)(_cse42))) = t194;
    (*(uint64_t*)((uint64_t*)(_cse41))) = 0x62047480;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t206 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe70, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b140 @0x100008b0
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t208 - 0x80)))) = (uint32_t)(t209);
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xb;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t208 - 0x80;
    // b161 @0x10000a00
    _cse43 = t209 | 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t209;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044fe0;
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t209;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044fe0;
    t212 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t209, t209 | 0x1, 0x0, t209);
    if (t212 != 0x0) {
      // b174 @0x10000ad0
      t213 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t212)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t212;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1761 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1759)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b173 @0x10000ac0
    // b178 @0x10000b10
    t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t215 | t216;
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t217 == 0x0) {
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045110;
      t12 = 0x1c;
      t13 = 0x237;
L_0x10000b90:
      // b186 @0x10000b90
      _cse45 = t215 | t216;
      _cse44 = t215 | _cse45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse44;
      t221 = sub_16e220(__entry_x27, 0x0, _cse44, t215, _cse44, t12, t13, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62045110;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046200;
      // b190 @0x10000bd0
      _cse46 = __entry_x25 + 0x70;
      t222 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t222 - 0xb0;
      t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t222))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x8)))) = t223;
      t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x18)))) = t224;
      t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x28)))) = t225;
      t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t222 + 0x38)))) = t226;
      _cse47 = __entry_x25 + 0xc8;
      t227 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x48)))) = t227;
      _cse49 = __entry_x25 + 0xd8;
      t228 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x58)))) = t228;
      _cse51 = __entry_x25 + 0xe8;
      t229 = (*(uint64_t*)((uint64_t*)(_cse51)));
      _cse52 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x68)))) = t229;
      _cse53 = __entry_x25 + 0xf8;
      t230 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t222 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t222 + 0x78)))) = t230;
      t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t231;
      t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = t232;
      t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = t233;
      (*(uint64_t*)((uint64_t*)(_cse54))) = t222;
      (*(uint64_t*)((uint64_t*)(_cse53))) = 0x62045110;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t234 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b195 @0x10000c20
      t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t237 | t238;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t237;
      // b202 @0x10000c90
      if ((t237 | t238) != 0x0) {
        // b205 @0x10000cc0
        // b210 @0x10000d10
        t245 = (*(uint64_t*)((uint64_t*)(((t237 | t238) + t237))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t245;
        // b215 @0x10000d60
        if (t245 == 0x0) {
          // b220 @0x10000db0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046380;
          t14 = t237;
          t15 = 0x12;
          t16 = t237;
          t17 = 0x1a;
          t18 = t238;
          t19 = 0x1f9;
          goto L_0x10000d20;
        }
        // b219 @0x10000da0
        // b225 @0x10000e00
        t274 = (*(uint32_t*)((uint32_t*)(((t237 | t238) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t274;
        // b229 @0x10000e40
        if (t274 != 0x0) {
          // b234 @0x10000e90
          // b239 @0x10000ee0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2f;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t237 | t245;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620462d0;
          // b243 @0x10000f20
          t299 = sub_16e220(__entry_x27, t237, t245, 0x17e224, 0x0, 0x1a, 0x0, 0x2f);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620462d0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054ed0;
          // b247 @0x10000f60
          _cse55 = __entry_x25 + 0x70;
          t301 = (*(uint64_t*)((uint64_t*)(_cse55)));
          (*(uint64_t*)((uint64_t*)(_cse55))) = t301 - 0xb0;
          t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t301))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x8)))) = t302;
          t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x18)))) = t303;
          t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x28)))) = t304;
          t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t301 + 0x38)))) = t305;
          _cse56 = __entry_x25 + 0xc8;
          t306 = (*(uint64_t*)((uint64_t*)(_cse56)));
          _cse57 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t301 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
          (*(uint64_t*)((uint64_t*)((t301 + 0x48)))) = t306;
          _cse58 = __entry_x25 + 0xd8;
          t307 = (*(uint64_t*)((uint64_t*)(_cse58)));
          _cse59 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t301 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
          (*(uint64_t*)((uint64_t*)((t301 + 0x58)))) = t307;
          _cse60 = __entry_x25 + 0xe8;
          t308 = (*(uint64_t*)((uint64_t*)(_cse60)));
          _cse61 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t301 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
          (*(uint64_t*)((uint64_t*)((t301 + 0x68)))) = t308;
          _cse62 = __entry_x25 + 0xf8;
          t309 = (*(uint64_t*)((uint64_t*)(_cse62)));
          _cse63 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t301 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
          (*(uint64_t*)((uint64_t*)((t301 + 0x78)))) = t309;
          t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse56))) = t310;
          t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse58))) = t311;
          t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse60))) = t312;
          (*(uint64_t*)((uint64_t*)(_cse63))) = t301;
          (*(uint64_t*)((uint64_t*)(_cse62))) = 0x620462d0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t313 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054ee0;
          // b249 @0x10000f80
          t315 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          _cse64 = t315 | t316;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse64;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t317 = sub_16e220(__entry_x27, 0x0, _cse64, t315, _cse64, /*undef*/0x0, /*undef*/0x0, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62054ee0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
          // b251 @0x10000fa0
          _cse65 = __entry_x25 + 0x70;
          t318 = (*(uint64_t*)((uint64_t*)(_cse65)));
          (*(uint64_t*)((uint64_t*)(_cse65))) = t318 - 0x80;
          t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t318))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x8)))) = t319;
          t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x18)))) = t320;
          t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x28)))) = t321;
          t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t318 + 0x38)))) = t322;
          _cse66 = __entry_x25 + 0xc8;
          t323 = (*(uint64_t*)((uint64_t*)(_cse66)));
          _cse67 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t318 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
          (*(uint64_t*)((uint64_t*)((t318 + 0x48)))) = t323;
          _cse68 = __entry_x25 + 0xd8;
          t324 = (*(uint64_t*)((uint64_t*)(_cse68)));
          _cse69 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t318 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
          (*(uint64_t*)((uint64_t*)((t318 + 0x58)))) = t324;
          _cse70 = __entry_x25 + 0xe8;
          t325 = (*(uint64_t*)((uint64_t*)(_cse70)));
          _cse71 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t318 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
          (*(uint64_t*)((uint64_t*)((t318 + 0x68)))) = t325;
          _cse72 = __entry_x25 + 0xf8;
          t326 = (*(uint64_t*)((uint64_t*)(_cse72)));
          _cse73 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t318 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
          (*(uint64_t*)((uint64_t*)((t318 + 0x78)))) = t326;
          t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse66))) = t327;
          t328 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse68))) = t328;
          t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse70))) = t329;
          (*(uint64_t*)((uint64_t*)(_cse73))) = t318;
          (*(uint64_t*)((uint64_t*)(_cse72))) = 0x62054ee0;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t330 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b254 @0x10000fd0
          t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          // b256 @0x10000ff0
          t333 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t333 | t331;
          if ((t331 & 0x7) != 0x0) {
            // b258 @0x10001010
            // b262 @0x10001050
            t334 = (*(uint8_t*)((uint8_t*)((t331 + t333))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t334;
            // b265 @0x10001080
            // b268 @0x100010b0
            if (t334 != 0x0) {
              // b271 @0x100010e0
              // b275 @0x10001120
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t331 + 0x1;
              // b280 @0x10001170
              goto L_0x100011c0;
            }
            goto L_0x100010f0;
          }
          // b259 @0x10001020
L_0x10001060:
          // b263 @0x10001060
          _cse74 = (__entry_x25 + 0xc8);
          (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)(_cse74))) - 0x8;
          goto L_0x10001090;
        }
        // b235 @0x10000ea0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046380;
        t14 = 0x249;
        t15 = 0xf;
        t16 = 0x0;
        t17 = 0x187594;
        t18 = 0xd8;
        t19 = 0x1b;
        goto L_0x10000d20;
      } else {
        goto L_0x10000cd0;
      }
    }
    // b181 @0x10000b40
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t215 | t217;
    t220 = (*(uint64_t*)((uint64_t*)((t217 + t215))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t220;
    // b189 @0x10000bc0
    if (t220 != 0x0) {
      // b193 @0x10000c00
      // b198 @0x10000c50
      t240 = (*(uint32_t*)((uint32_t*)(((t215 | t217) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t240;
      // b201 @0x10000c80
      // b204 @0x10000cb0
      if (t240 != 0x0) {
        // b208 @0x10000cf0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620450c0;
        // b214 @0x10000d50
        _cse76 = t215 | t217;
        _cse75 = t215 | _cse76;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse75;
        t260 = sub_16e220(__entry_x27, 0x0, _cse75, t215, _cse75, 0x1c, t216, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620450c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015020;
        // b218 @0x10000d90
        _cse77 = __entry_x25 + 0x70;
        t261 = (*(uint64_t*)((uint64_t*)(_cse77)));
        (*(uint64_t*)((uint64_t*)(_cse77))) = t261 - 0xb0;
        t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t261))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x8)))) = t262;
        t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x18)))) = t263;
        t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x28)))) = t264;
        t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t261 + 0x38)))) = t265;
        _cse78 = __entry_x25 + 0xc8;
        t266 = (*(uint64_t*)((uint64_t*)(_cse78)));
        _cse79 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t261 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
        (*(uint64_t*)((uint64_t*)((t261 + 0x48)))) = t266;
        _cse80 = __entry_x25 + 0xd8;
        t267 = (*(uint64_t*)((uint64_t*)(_cse80)));
        _cse81 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t261 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
        (*(uint64_t*)((uint64_t*)((t261 + 0x58)))) = t267;
        _cse82 = __entry_x25 + 0xe8;
        t268 = (*(uint64_t*)((uint64_t*)(_cse82)));
        _cse83 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t261 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
        (*(uint64_t*)((uint64_t*)((t261 + 0x68)))) = t268;
        _cse84 = __entry_x25 + 0xf8;
        t269 = (*(uint64_t*)((uint64_t*)(_cse84)));
        _cse85 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t261 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
        (*(uint64_t*)((uint64_t*)((t261 + 0x78)))) = t269;
        t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse78))) = t270;
        t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse80))) = t271;
        t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse82))) = t272;
        (*(uint64_t*)((uint64_t*)(_cse85))) = t261;
        (*(uint64_t*)((uint64_t*)(_cse84))) = 0x620450c0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t273 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b224 @0x10000df0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
        // b228 @0x10000e30
        t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if (t277 != 0x0) {
          // b232 @0x10000e70
          // b237 @0x10000ec0
          t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t282 = (*(uint64_t*)((uint64_t*)((t277 + t281))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t282;
          // b241 @0x10000f00
          if (t282 != 0x0) {
            // b245 @0x10000f40
            // b248 @0x10000f70
            t314 = (*(uint32_t*)((uint32_t*)((t277 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t314;
            // b250 @0x10000f90
            if (t314 != 0x0) {
              // b252 @0x10000fb0
              // b255 @0x10000fe0
              t332 = (*(uint32_t*)((uint32_t*)((t277 + 0xc))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t332;
              // b257 @0x10001000
              if ((int32_t)(t314) <= (int32_t)(t332)) {
                // b260 @0x10001030
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150f0;
                // b264 @0x10001070
                t335 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fc, 0x18eb18, 0x17a, 0x19, (uint64_t)(t332), 0x1a);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t335;
                // b267 @0x100010a0
                t338 = (*(uint8_t*)((uint8_t*)((t335 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t338;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
                // b270 @0x100010d0
                t339 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fd, (uint64_t)(t338), t335, 0x21b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t339;
                // b274 @0x10001110
                if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
                  // b278 @0x10001150
                  // b283 @0x100011a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                  // b287 @0x100011e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
                  t356 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t356 | 0x1;
                  // b291 @0x10001220
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t356 | 0x1;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t356;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t356;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
                  // b296 @0x10001270
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620151c0;
                  t360 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xb, t356, t356 | 0x1, 0x0, 0x19);
                  if (t360 != 0x0) {
                    // b302 @0x100012d0
                    t363 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t360)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t360;
                    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %3160 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3158)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001160:
                    // b279 @0x10001160
                    // b284 @0x100011b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
                    // b288 @0x100011f0
                    t357 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t357;
                    t358 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t358 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
                    // b292 @0x10001230
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
                    _cse86 = __entry_x25 + 0xc8;
                    t359 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse86))) + t358, (*(uint64_t*)((uint64_t*)(_cse86))), 0x0, t358, 0x6, 0x8);
                    if (t359 == 0x0) {
                      goto L_0x10001280;
                    } else {
                      t28 = t359;
                      goto L_0x10001290;
                    }
                  }
                  // b301 @0x100012c0
                  // b306 @0x10001310
                  t366 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t366)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))));
                  // b310 @0x10001350
                  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t366)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
                  // b317 @0x100013c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
                  // b322 @0x10001410
                  t370 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48, 0x1b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t370;
                  t371 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t371 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
                  // b326 @0x10001450
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
                  _cse87 = __entry_x25 + 0xc8;
                  t388 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse87))) + t371, (*(uint64_t*)((uint64_t*)(_cse87))), 0x0, t371, 0x6, 0x8);
                  if (t388 != 0x0) {
                    t28 = t388;
                    goto L_0x10001290;
                  }
                  goto L_0x10001280;
                }
                goto L_0x10001160;
              }
              // b261 @0x10001040
              t20 = t281;
              t21 = 0x18eb18;
              t22 = 0x17a;
              t23 = 0x19;
              t24 = 0x179d00;
              goto L_0x10000ed0;
            }
            // b253 @0x10000fc0
            t20 = 0x221;
            t21 = 0x27;
            t22 = 0x0;
            t23 = 0x179d00;
            t24 = 0x19;
            goto L_0x10000ed0;
          }
          // b246 @0x10000f50
          t20 = t281;
          t21 = 0x2a;
          t22 = 0x0; /* t22: never set up on this edge */
          t23 = 0x19;
          t24 = 0x1f9;
          goto L_0x10000ed0;
        }
        goto L_0x10000e80;
      }
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045110;
      t12 = 0x17ca50;
      t13 = t216;
      goto L_0x10000b90;
    }
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045110;
    t12 = 0x1c;
    t13 = 0x0;
    goto L_0x10000b90;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ae0;
  // b17 @0x10000100
  _cse88 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse91;
  _cse92 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse94 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t69 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse91, 0x1b, 0x1b2, t50, t51);
  _cse95 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %270 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%268)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%310)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048960;
  // b26 @0x10000190
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x178cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62048950);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t75;
  // b29 @0x100001c0
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint64_t*)((uint64_t*)((t75 + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t80;
  // b32 @0x100001f0
  _cse96 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse96))) + t79))));
  // b36 @0x10000230
  if (t80 == 0x0) {
    // b39 @0x10000260
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620489d0;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620489d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_161474(__entry_x28, __entry_x27, 0x19, 0x19, /*undef*/0x0, 0xa);
    if (t91 == 0x0) {
      // b52 @0x10000330
      // b57 @0x10000380
      t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t109 | t110;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t109)))) = t110;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048a00;
      // b65 @0x10000400
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x178a4, /*undef*/0x0, 0x8, /*undef*/0x0, t110, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t128;
      // b69 @0x10000440
      t130 = (*(uint64_t*)((uint64_t*)((t128 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t130;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048a30;
      // b73 @0x10000480
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, /*undef*/0x0, /*undef*/0x0, t130);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133;
      // b78 @0x100004d0
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
      (*(uint64_t*)((uint64_t*)((t137 + 0xb8)))) = t133;
      (*(uint64_t*)((uint64_t*)((t137 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18710;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
      t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t137 + 0xc0)))) = t163;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ab0;
      // b100 @0x10000630
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse97 = t163 | t164;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse97;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048ab0;
      t165 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t163, 0x18710, t137, _cse97);
      if (t165 == 0x0) {
        goto L_0x100004e0;
      } else {
        t6 = t165;
      }
      goto L_0x100004f0;
    }
    // b53 @0x10000340
    t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%529)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048a00;
  // b44 @0x100002b0
  t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x178a4, 0x19, 0x6, 0x2a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t89;
  // b49 @0x10000300
  t92 = (*(uint64_t*)((uint64_t*)((t89 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048a30;
  // b54 @0x10000350
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, /*undef*/0x0, /*undef*/0x0, t92);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95;
  // b58 @0x10000390
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t111 + 0xb8)))) = t95;
  (*(uint64_t*)((uint64_t*)((t111 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18710;
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t111 + 0xc0)))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ab0;
  // b74 @0x10000490
  t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse98 = t131 | t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048ab0;
  t135 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t131, 0x18710, t111, _cse98);
  if (t135 == 0x0) {
    goto L_0x100004e0;
  } else {
    t6 = t135;
  }
L_0x100004f0:
  // b80 @0x100004f0
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %917 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%915)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
  // b79 @0x100004e0
  // b86 @0x10000550
  t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ae0;
  // b91 @0x100005a0
  _cse99 = __entry_x25 + 0xf0;
  t147 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t141 | t142;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t148;
  _cse101 = __entry_x25 + 0xd8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t149;
  _cse103 = __entry_x25 + 0xe8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t150;
  _cse105 = __entry_x25 + 0xf8;
  t151 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t147 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t147 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t147 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t147 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t147 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t147 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t147 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t147 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t147 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t147 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t147 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t159;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t147;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t160 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t142);
  _cse106 = t151 + 0x10;
  t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1067 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1065)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000cd0:
  // b206 @0x10000cd0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046380;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x15;
  t16 = t237;
  t17 = 0x19;
  t18 = t238;
  t19 = 0x179d00;
L_0x10000d20:
  // b211 @0x10000d20
  _cse107 = __entry_x25 + 0xf0;
  t246 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t237;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t237 | t238;
  _cse108 = __entry_x25 + 0xd8;
  t247 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t247;
  _cse110 = __entry_x25 + 0xe8;
  t248 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t248;
  _cse112 = __entry_x25 + 0xf8;
  t249 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t246 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t246)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t246 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t246 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t246 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t246 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t246 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t246 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t246 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((t246 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t246 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((t246 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t246 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t257;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t246;
  t258 = sub_16e25c(__entry_x27, t14, 0x0, t15, t16, t17, t18, t19);
  _cse113 = t249 + 0x10;
  t259 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010f0:
  // b272 @0x100010f0
  t25 = 0x285;
  t26 = 0x0;
  t27 = 0x17b1b0;
L_0x10001130:
  // b276 @0x10001130
  t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b281 @0x10001180
  _cse114 = __entry_x25 + 0xf0;
  t341 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = t340 - t331;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t340;
  _cse116 = __entry_x25 + 0xd8;
  t342 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t342;
  _cse118 = __entry_x25 + 0xe8;
  t343 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t343;
  _cse120 = __entry_x25 + 0xf8;
  t344 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t344;
  t345 = (*(uint64_t*)((uint64_t*)((t341 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t341)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t345;
  t346 = (*(uint64_t*)((uint64_t*)((t341 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t346;
  t347 = (*(uint64_t*)((uint64_t*)((t341 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t347;
  t348 = (*(uint64_t*)((uint64_t*)((t341 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t348;
  t349 = (*(uint64_t*)((uint64_t*)((t341 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t349;
  t350 = (*(uint64_t*)((uint64_t*)((t341 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t341 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t350;
  t351 = (*(uint64_t*)((uint64_t*)((t341 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t341 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t351;
  t352 = (*(uint64_t*)((uint64_t*)((t341 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t341 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t352;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t341;
  t353 = sub_16e25c(__entry_x27, t25, 0x19, 0x18, t26, t27, 0x187594, _cse115);
  _cse121 = t344 + 0x10;
  t354 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse121)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse121;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2966 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2964)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100011c0:
    // b285 @0x100011c0
    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b289 @0x10001200
    if ((t355 & 0x7) == 0x0) {
      // b293 @0x10001240
      goto L_0x10001060;
    } else {
      // b294 @0x10001250
      // b299 @0x100012a0
      t362 = (*(uint8_t*)((uint8_t*)((t355 + t333))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t362;
      // b304 @0x100012f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t355 + 0x1;
      // b308 @0x10001330
      if (t362 != 0x0) {
        // b313 @0x10001380
        continue;
      } else {
        // b314 @0x10001390
        // b320 @0x100013f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t355;
        t25 = 0x0;
        t26 = 0xffffffffffffffff;
        t27 = t355;
        goto L_0x10001130;
      }
    }
  }
  while (true) {
L_0x10001090:
    // b266 @0x10001090
    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t337 = (*(uint64_t*)((uint64_t*)((t336 + 0x8))));
    // b269 @0x100010c0
    // b273 @0x10001100
    // b277 @0x10001140
    // b282 @0x10001190
    // b286 @0x100011d0
    // b290 @0x10001210
    // b295 @0x10001260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t337 & (t337 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b305 @0x10001300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t336 + 0x8;
    // b309 @0x10001340
    if (((~t337 & (t337 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b315 @0x100013a0
      // b321 @0x10001400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t337 & 0xff;
      // b325 @0x10001440
      if ((uint32_t)((t337 & 0xff)) != 0x0) {
        // b328 @0x10001470
        // b331 @0x100014a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t333 | (t336 + 0x8);
        goto L_0x100014d0;
      } else {
        // b329 @0x10001480
        t25 = 0xe;
        t26 = 0x0;
        t27 = 0x18ac04;
        goto L_0x10001130;
      }
    } else {
      // b316 @0x100013b0
      continue;
    }
  }
  while (true) {
L_0x100014d0:
    // b334 @0x100014d0
    t391 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t392 = (*(uint8_t*)((uint8_t*)((t391 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t392;
    // b336 @0x100014f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t391 + 0x1;
    // b338 @0x10001510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t333 | (t391 + 0x1);
    if (t392 == 0x0) {
      // b340 @0x10001530
      t25 = t392;
      t26 = 0x1b;
      t27 = 0x19;
      goto L_0x10001130;
    } else {
      // b341 @0x10001540
      continue;
    }
  }
L_0x10000e80:
  // b233 @0x10000e80
  t20 = 0x8;
  t21 = 0x2d;
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x18;
  t24 = 0x180ec0;
L_0x10000ed0:
  // b238 @0x10000ed0
  t283 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b242 @0x10000f10
  _cse122 = __entry_x25 + 0xf0;
  t284 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xc8;
  t285 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t283;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t285;
  _cse124 = __entry_x25 + 0xd8;
  t286 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t286;
  _cse126 = __entry_x25 + 0xe8;
  t287 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t287;
  _cse128 = __entry_x25 + 0xf8;
  t288 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t284 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t284)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t284 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t284 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t284 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t284 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t291;
  t292 = (*(uint64_t*)((uint64_t*)((t284 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t284 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t284 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t284 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t284 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t284 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t284 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t284 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t284 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t284 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t296;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t284;
  t297 = sub_16e25c(__entry_x27, t20, 0x0, t21, t22, t23, 0x0, t24);
  _cse129 = t288 + 0x10;
  t298 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2532 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2530)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001290:
  // b298 @0x10001290
  t361 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t28))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t28;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3131 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3129)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001280:
  // b297 @0x10001280
  // b303 @0x100012e0
  t364 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t365 = (*(uint32_t*)((uint32_t*)((t364 + 0x8))));
  // b307 @0x10001320
  if (0x1 > (int32_t)(t365)) {
    goto L_0x10001370;
  }
  // b311 @0x10001360
  // b318 @0x100013d0
  t367 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t368 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t367))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  goto L_0x10001420;
L_0x10001370:
  // b312 @0x10001370
  t29 = t365;
  t30 = 0x18;
  t31 = 0x185;
  t32 = 0x1;
  t33 = 0x18;
L_0x100013e0:
  // b319 @0x100013e0
  t369 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b324 @0x10001430
  _cse130 = __entry_x25 + 0xf0;
  t373 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xc8;
  t374 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t369 | t364;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t374;
  _cse132 = __entry_x25 + 0xd8;
  t375 = (*(uint64_t*)((uint64_t*)(_cse132)));
  _cse133 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t375;
  _cse134 = __entry_x25 + 0xe8;
  t376 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t376;
  _cse136 = __entry_x25 + 0xf8;
  t377 = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t377;
  t378 = (*(uint64_t*)((uint64_t*)((t373 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t373)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t378;
  t379 = (*(uint64_t*)((uint64_t*)((t373 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t373 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t379;
  t380 = (*(uint64_t*)((uint64_t*)((t373 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t373 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t380;
  t381 = (*(uint64_t*)((uint64_t*)((t373 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t373 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t381;
  t382 = (*(uint64_t*)((uint64_t*)((t373 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t373 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t382;
  t383 = (*(uint64_t*)((uint64_t*)((t373 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t373 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t383;
  t384 = (*(uint64_t*)((uint64_t*)((t373 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((t373 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t384;
  t385 = (*(uint64_t*)((uint64_t*)((t373 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t373 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = t385;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t373;
  t386 = sub_16e25c(__entry_x27, t29, 0x0, t30, t31, t32, t364, t33);
  _cse137 = t377 + 0x10;
  t387 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse137)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse137;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3378 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3376)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001420:
    // b323 @0x10001420
    t372 = (*(uint64_t*)((uint64_t*)((t364 + t367))));
    // b327 @0x10001460
    t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t390 = (*(uint8_t*)((uint8_t*)((t372 + t389))));
    // b330 @0x10001490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t390) ^ (uint64_t)(t368)) & 0xffffffff;
    // b333 @0x100014c0
    (*(uint8_t*)((uint8_t*)((t372 + t389)))) = (uint8_t)((((uint64_t)(t390) ^ (uint64_t)(t368)) & 0xffffffff));
    // b335 @0x100014e0
    t393 = (*(uint32_t*)((uint32_t*)((t364 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t393));
    // b337 @0x10001500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t389 + 0x1;
    // b339 @0x10001520
    if ((int64_t)((int64_t)((int32_t)(t393))) <= (int64_t)((t389 + 0x1))) {
      // b342 @0x10001550
      t29 = 0x179d00;
      t30 = 0x1a;
      t31 = 0x1;
      t32 = t389 + 0x1;
      t33 = 0x29f;
      goto L_0x100013e0;
    } else {
      // b343 @0x10001560
      continue;
    }
  }
L_0x10000600:
  // b97 @0x10000600
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000650:
  // b102 @0x10000650
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b106 @0x10000690
  _cse138 = __entry_x25 + 0xf0;
  t167 = (*(uint64_t*)((uint64_t*)(_cse138)));
  _cse139 = t166 - t129;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse139;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t166;
  _cse140 = __entry_x25 + 0xd8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t168;
  _cse142 = __entry_x25 + 0xe8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t169;
  _cse144 = __entry_x25 + 0xf8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t167 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t167 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t167 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t167 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t167 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t167 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t167 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t167 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t167 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((t167 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t167;
  t179 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse139);
  _cse145 = t170 + 0x10;
  t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse145)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse145;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1250)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006c0:
    // b109 @0x100006c0
    t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b112 @0x100006f0
    if ((t183 & 0x7) == 0x0) {
      // b116 @0x10000730
      goto L_0x10000510;
    } else {
      // b117 @0x10000740
      // b120 @0x10000770
      t187 = (*(uint8_t*)((uint8_t*)((t183 + t132))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t187;
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183 + 0x1;
      // b127 @0x100007e0
      if (t187 != 0x0) {
        // b131 @0x10000820
        continue;
      } else {
        // b132 @0x10000830
        // b137 @0x10000880
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t183;
        goto L_0x10000650;
      }
    }
  }
  while (true) {
L_0x10000570:
    // b88 @0x10000570
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t144 = (*(uint64_t*)((uint64_t*)((t143 + 0x8))));
    // b93 @0x100005c0
    // b98 @0x10000610
    // b103 @0x10000660
    // b107 @0x100006a0
    // b110 @0x100006d0
    // b113 @0x10000700
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t144 & (t144 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 + 0x8;
    // b128 @0x100007f0
    if (((~t144 & (t144 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b133 @0x10000840
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t144 & 0xff;
      // b141 @0x100008c0
      if ((uint32_t)((t144 & 0xff)) != 0x0) {
        // b144 @0x100008f0
        // b148 @0x10000930
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t132 | (t143 + 0x8);
        goto L_0x10000980;
      } else {
        // b145 @0x10000900
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000650;
      }
    } else {
      // b134 @0x10000850
      continue;
    }
  }
  while (true) {
L_0x10000980:
    // b153 @0x10000980
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t211 = (*(uint8_t*)((uint8_t*)((t210 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t211;
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t210 + 0x1;
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t132 | (t210 + 0x1);
    if (t211 == 0x0) {
      // b167 @0x10000a60
      t7 = t211;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000650;
    } else {
      // b168 @0x10000a70
      continue;
    }
  }
}
