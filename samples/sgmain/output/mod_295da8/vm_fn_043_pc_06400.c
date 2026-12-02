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
  uint64_t t36, t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t122, t124, t126, t128, t130, t131, t132, t133, t134, t135, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t147, t148, t149, t150, t152;
  uint64_t t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163, t164;
  uint64_t t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176;
  uint64_t t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187, t188;
  uint64_t t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200;
  uint64_t t201, t202, t203, t204, t205, t206, t208, t209, t210, t211, t212, t213;
  uint64_t t214, t215, t216, t217, t218, t219, t220, t221, t222, t223, t224, t225;
  uint64_t t226, t227, t228, t229, t230, t231, t232, t233, t234, t235, t236, t237;
  uint64_t t238, t239, t240, t241, t242, t243, t244, t245, t246, t247, t248, t249;
  uint64_t t250, t251, t252, t253, t254, t255, t256, t257, t258, t259, t260, t261;
  uint64_t t262, t263, t264, t265, t266, t267, t268, t269, t270, t271, t272, t273;
  uint64_t t274, t275, t276, t277, t278, t279, t280, t281, t282, t283, t284, t285;
  uint64_t t286, t287, t288, t289, t290, t291, t292, t293, t294, t295, t296, t297;
  uint64_t t298, t299, t300, t301, t302, t303, t304, t305, t306, t307, t308, t309;
  uint64_t t310, t311, t312, t313, t314, t315, t316, t317, t318, t319, t320, t321;
  uint64_t t322, t323, t324, t325, t326, t327, t328, t329, t330, t331, t332, t333;
  uint64_t t334, t335, t336, t337, t338, t339, t340, t341, t342, t343, t344, t345;
  uint64_t t346, t347, t348, t349, t350, t351, t352, t353, t354, t355, t356, t357;
  uint64_t t358, t359, t360, t361, t362, t363, t364, t365, t366, t367, t368, t369;
  uint64_t t370, t371, t372, t373, t374, t375, t376, t377, t378, t379, t380, t381;
  uint64_t t382, t383, t384, t385, t386, t387, t388, t389, t390, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse54, _cse53, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse63;
  uint64_t _cse62, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse71, _cse70, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse89, _cse88, _cse87, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse112, _cse114, _cse113, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse123;
  uint64_t _cse122, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134;
  uint64_t _cse135, _cse138, _cse139, _cse140, _cse142, _cse144, _cse143, _cse146, _cse147, _cse149, _cse150, _cse152;
  uint64_t _cse154, _cse153, _cse156, _cse157, _cse158, _cse159, _cse160, _cse161, _cse162, _cse163, _cse165, _cse164;
  uint64_t _cse167, _cse166, _cse169, _cse168, _cse170;
  uint8_t t42, t121, _cse136, _cse137;
  uint16_t t123, t125, t127, t129, t136, t146, t151, t207;
  uint32_t _cse141, _cse145, _cse148, _cse151, _cse155;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t28 - 0x100;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse1 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse3 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse5 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse7 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t42 = (*(uint8_t*)((uint8_t*)((t41 + 0x1e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t42) & 0xc0;
  // b3 @0x10000020
  if ((uint32_t)(((uint64_t)(t42) & 0xc0)) == 0x80) {
    // b5 @0x10000040
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019160;
    // b10 @0x10000090
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e37a, 0x18, 0x80, 0x18, 0x1c, 0x17661c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
    // b13 @0x100000c0
L_0x10000100:
    // b17 @0x10000100
    goto L_0x10000140;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)(((uint64_t)(t42) & 0xc0)) == 0x40) {
    // b9 @0x10000080
    // b12 @0x100000b0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t45 = (*(uint64_t*)((uint64_t*)((t41 + t44))));
    // b16 @0x100000f0
    t46 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
    // b20 @0x10000130
    if (t46 == 0x0) {
      // b24 @0x10000170
      // b29 @0x100001c0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 | t48;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620191e0;
      // b34 @0x10000210
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse9 = t44 | t50;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
      t51 = sub_16e220(__entry_x27, 0x0, _cse9, t44, _cse9, 0x179d00, t48, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620191e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016dc0;
      // b40 @0x10000270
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
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620191e0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b48 @0x100002f0
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((int32_t)((uint32_t)(t66)) <= 0x1) {
        // b57 @0x10000380
        // b68 @0x10000430
        if ((uint32_t)(t66) != 0x0) {
          // b80 @0x100004f0
          // b95 @0x100005e0
          if ((uint32_t)(t66) == 0x1) {
            // b114 @0x10000710
            // b133 @0x10000840
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
            goto L_0x10000a70;
          }
          // b113 @0x10000700
          // b132 @0x10000830
          t2 = 0x1;
          t3 = 0x3e;
          goto L_0x10000950;
        }
        // b81 @0x10000500
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f00;
        // b115 @0x10000720
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x0, 0x10, /*undef*/0x0, 0x18cf34);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
        // b134 @0x10000850
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t139 - 0x5;
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b169 @0x10000a80
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
          goto L_0x10000b70;
        }
        // b185 @0x10000b80
        // b203 @0x10000ca0
        t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t181 = (*(uint64_t*)((uint64_t*)((t179 + t180))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t181;
        // b223 @0x10000de0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t180 | t130;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | t179;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180 | (t139 - 0x5);
        // b244 @0x10000f30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t180 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016f90;
        // b267 @0x100010a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016f90;
        t210 = sub_1618dc(__entry_x28, __entry_x27, t181 + t180, t181, 0x0, t180, 0x1, 0x1b);
        if (t210 == 0x0) {
          // b295 @0x10001260
          _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t234 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2143 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2141)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b296 @0x10001270
        t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t210)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t210;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2151 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2149)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b70:
        // b184 @0x10000b70
        // b202 @0x10000c90
        t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t178 + 0x18))));
        // b222 @0x10000dd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t178 + 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170e0;
        // b243 @0x10000f20
        t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t178, 0x18, t178 + 0x18, 0x18, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t190;
        // b266 @0x10001090
        goto L_0x10001250;
      }
      // b58 @0x10000390
      // b69 @0x10000440
      if ((uint32_t)(t66) != 0x2) {
        // b82 @0x10000510
        // b97 @0x10000600
        if ((uint32_t)(t66) != 0x5) {
          // b116 @0x10000730
          // b135 @0x10000860
          t2 = 0x5;
          t3 = 0x36;
L_0x10000950:
          // b150 @0x10000950
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017220;
          // b167 @0x10000a60
          t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b55, 0x18, t2, 0x18, t3, 0x18cf34);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t152;
          // b182 @0x10000b50
          goto L_0x10000c70;
        }
        // b117 @0x10000740
        // b136 @0x10000870
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        // b153 @0x10000980
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620171d0;
L_0x10000a70:
        // b168 @0x10000a70
        t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse20 = t153 | t154;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
        t155 = sub_16e220(__entry_x27, 0x0, _cse20, t153, _cse20, 0x0, 0xa, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620171d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ff0;
        t4 = 0x186768;
        goto L_0x10000b60;
      }
      // b83 @0x10000520
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017160;
      // b118 @0x10000750
      t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse21 = t131 | t132;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t133 = sub_16e220(__entry_x27, 0x0, _cse21, t131, _cse21, 0x17ca50, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017160;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
      goto L_0x100003a0;
    }
    // b25 @0x10000180
    // b30 @0x100001d0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t49) == 0x2) {
      // b35 @0x10000220
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620192d0;
      // b49 @0x10000300
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse22 = t44 | t67;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
      t68 = sub_16e220(__entry_x27, 0x0, _cse22, t44, _cse22, 0x17ca50, 0x16fdf4, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620192d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
L_0x100003a0:
      // b59 @0x100003a0
      _cse23 = __entry_x25 + 0x70;
      t86 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t86 - 0xc0;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
      _cse24 = __entry_x25 + 0xc8;
      t91 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
      _cse26 = __entry_x25 + 0xd8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
      _cse28 = __entry_x25 + 0xe8;
      t93 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
      _cse30 = __entry_x25 + 0xf8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t97;
      (*(uint64_t*)((uint64_t*)(_cse31))) = t86;
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b70 @0x10000450
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t103 = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103;
      // b84 @0x10000530
      if (t103 != 0x0) {
        // b100 @0x10000630
        // b120 @0x10000770
        t134 = (*(uint64_t*)((uint64_t*)((t102 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
        // b138 @0x10000890
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x9, t134, /*undef*/0x0, 0x17f670);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t141;
        // b155 @0x100009a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x1;
        // b171 @0x10000aa0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
        t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156 | t157;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t156 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620167b0;
        // b188 @0x10000bb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620167b0;
        _cse32 = __entry_x25 + 0xd8;
        t173 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t156, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t156, t156, t157);
        if (t173 == 0x0) {
          // b205 @0x10000cc0
          _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t182 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1537 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1535)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b206 @0x10000cd0
        t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t173)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t173;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1543)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b99 @0x10000620
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620166e0;
      // b137 @0x10000880
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, /*undef*/0x0, 0x18, /*undef*/0x0, 0x17f670);
      // b154 @0x10000990
      goto L_0x10000a90;
    }
    // b36 @0x10000230
    // b42 @0x10000290
    if ((uint32_t)(t49) != 0x5) {
      // b50 @0x10000310
      // b60 @0x100003b0
      if ((uint32_t)(t49) != 0x1) {
        // b71 @0x10000460
        // b85 @0x10000540
        if ((uint32_t)(t49) == 0x0) {
          // b101 @0x10000640
          // b121 @0x10000780
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
          // b139 @0x100008a0
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t142 - 0x4c;
          // b156 @0x100009b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b172 @0x10000ab0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
          // b189 @0x10000bc0
          // b208 @0x10000cf0
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142 - 0x4c;
          // b247 @0x10000f60
          t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 | t192;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44 | (t142 - 0x4c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t44 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019730;
          // b270 @0x100010d0
          t212 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1c, t44 | (t142 - 0x4c), t44 | t192, 0x0, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019730;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015ff0;
          t4 = 0x0; /* t4: never set up on this edge */
L_0x10000b60:
          // b183 @0x10000b60
          _cse34 = __entry_x25 + 0x70;
          t160 = (*(uint64_t*)((uint64_t*)(_cse34)));
          (*(uint64_t*)((uint64_t*)(_cse34))) = t160 - 0xc0;
          t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t160))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x8)))) = t161;
          t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x18)))) = t162;
          t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x28)))) = t163;
          t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t160 + 0x38)))) = t164;
          _cse35 = __entry_x25 + 0xc8;
          t165 = (*(uint64_t*)((uint64_t*)(_cse35)));
          _cse36 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t160 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
          (*(uint64_t*)((uint64_t*)((t160 + 0x48)))) = t165;
          _cse37 = __entry_x25 + 0xd8;
          t166 = (*(uint64_t*)((uint64_t*)(_cse37)));
          _cse38 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t160 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
          (*(uint64_t*)((uint64_t*)((t160 + 0x58)))) = t166;
          _cse39 = __entry_x25 + 0xe8;
          t167 = (*(uint64_t*)((uint64_t*)(_cse39)));
          _cse40 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t160 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
          (*(uint64_t*)((uint64_t*)((t160 + 0x68)))) = t167;
          _cse41 = __entry_x25 + 0xf8;
          t168 = (*(uint64_t*)((uint64_t*)(_cse41)));
          _cse42 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t160 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
          (*(uint64_t*)((uint64_t*)((t160 + 0x78)))) = t168;
          t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = t169;
          t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse37))) = t170;
          t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse39))) = t171;
          (*(uint64_t*)((uint64_t*)(_cse42))) = t160;
          (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t172 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, t4);
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b221 @0x10000dc0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
            // b241 @0x10000f00
            // b264 @0x10001070
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
              // b291 @0x10001220
              // b322 @0x10001410
              t266 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t266;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016060;
              // b349 @0x100015c0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t294 = sub_16e2dc(__entry_x26, __entry_x27, 0x595c, /*undef*/0x0, /*undef*/0x0, t266, /*undef*/0x0, 0x2a0);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t294;
              // b370 @0x10001710
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != t294) {
                // b391 @0x10001860
                // b406 @0x10001950
                t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t312 = (*(uint64_t*)((uint64_t*)((t311 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t312;
                t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                if (0x11 <= t313) {
                  // b417 @0x10001a00
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620160d0;
                  // b428 @0x10001ab0
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t325 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t311 | 0x10, /*undef*/0x0, t312, 0x17a1f4);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t325;
                  // b440 @0x10001b70
                  t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t332 - 0x10;
                  // b452 @0x10001c30
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
                  // b465 @0x10001d00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x9;
                  // b473 @0x10001d80
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) > 0xf) {
                    // b484 @0x10001e30
                    // b494 @0x10001ed0
                    t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    t370 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t371 = (*(uint64_t*)((uint64_t*)((t369 + t370))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t371;
                    // b502 @0x10001f50
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t370 | t325;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t370 | t369;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t370 | (t332 - 0x10);
                    // b511 @0x10001fe0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t370 | 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016240;
                    // b520 @0x10002070
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016240;
                    t382 = sub_1618dc(__entry_x28, __entry_x27, t371 + t370, t371, 0x0, t370, 0x10, 0x1d);
                    if (t382 == 0x0) {
                      // b528 @0x100020f0
                      _cse43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                      t387 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3938 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3936)), const:i64(0x3)), const:i64(0x63000000))");
                    }
                    // b529 @0x10002100
                    t388 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t382)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t382;
                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3946 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3944)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001e20:
                    // b483 @0x10001e20
                    t15 = 0x296;
                    t26 = 0x10;
                    t17 = 0x0; /* t17: never set up on this edge */
                    goto L_0x10001960;
                  }
                  goto L_0x10001e20;
                }
                // b418 @0x10001a10
                // b429 @0x10001ac0
                if (t312 >= t313) {
                  // b442 @0x10001b90
                  // b454 @0x10001c50
                  t352 = (*(uint64_t*)((uint64_t*)((t311 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t352;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016420;
                  // b466 @0x10001d10
                  t355 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, t311 | 0x10, 0xe, t352, 0x1d, 0x17ebec);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t355;
                  // b474 @0x10001d90
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10;
                  // b485 @0x10001e40
                  t360 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t360 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                  // b495 @0x10001ee0
                  t372 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t360 | t372;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016470;
                  // b503 @0x10001f60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016470;
                  _cse44 = __entry_x25 + 0xc8;
                  t374 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse44))) + t360, (*(uint64_t*)((uint64_t*)(_cse44))), 0x0, t360, t372);
                  if (t374 == 0x0) {
                    // b512 @0x10001ff0
                    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                    t378 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3813)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b513 @0x10002000
                  t379 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t374)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t374;
                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3823 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3821)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001b80:
                  // b441 @0x10001b80
                  // b453 @0x10001c40
                  t15 = 0x0; /* t15: never set up on this edge */
                  t26 = 0x3;
                  t17 = 0x17ebec;
                  goto L_0x10001960;
                }
                goto L_0x10001b80;
              }
              // b392 @0x10001870
              t15 = 0x17f670;
              t16 = 0x1d;
              t17 = 0x0; /* t17: never set up on this edge */
              goto L_0x10001420;
            }
            // b292 @0x10001230
            t15 = 0x10;
            t16 = 0x0; /* t16: never set up on this edge */
            t17 = 0x2a0;
L_0x10001420:
            // b323 @0x10001420
            t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t268 = (*(uint64_t*)((uint64_t*)((t267 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t268;
            // b350 @0x100015d0
            if (t268 >= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) {
              // b372 @0x10001730
              // b394 @0x10001890
              t305 = (*(uint64_t*)((uint64_t*)((t267 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t305;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016180;
              // b408 @0x10001970
              t314 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x18, 0x3, t305, t16, t17);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t314;
              // b420 @0x10001a30
              t319 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t319 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t319 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t319 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620161c0;
              // b431 @0x10001ae0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620161c0;
              _cse46 = __entry_x25 + 0xd8;
              t326 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse46))) + t319, (*(uint64_t*)((uint64_t*)(_cse46))), 0x0, t319, 0x0, 0x18);
              if (t326 == 0x0) {
                // b444 @0x10001bb0
                _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t333 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
                __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3196)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b445 @0x10001bc0
              t334 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t326)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t326;
              __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3204)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001720:
              // b371 @0x10001720
              // b393 @0x10001880
              t26 = 0x22;
L_0x10001960:
              // b407 @0x10001960
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
              // b419 @0x10001a20
              t318 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t15, 0x18, t26, t17);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t318;
              // b430 @0x10001ad0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
              goto L_0x10001ba0;
            }
            goto L_0x10001720;
          }
          // b242 @0x10000f10
          t6 = 0x1a;
          t7 = 0x180ec0;
          goto L_0x10001080;
        }
        // b102 @0x10000650
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019c50;
        // b140 @0x100008b0
        t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x43b55, 0x18, 0x19, 0x18, 0x1c, 0x17661c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t143;
        // b157 @0x100009c0
        goto L_0x10000100;
      }
      // b72 @0x10000470
      // b86 @0x10000550
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t119 = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
      // b103 @0x10000660
      if (t119 <= 0x7) {
        goto L_0x100007a0;
      }
      // b124 @0x100007b0
      // b141 @0x100008c0
      t144 = (*(uint64_t*)((uint64_t*)((t118 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019db0;
      // b158 @0x100009d0
      t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x17b6c0, 0x1, t144, 0x1c, 0x17661c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t147;
      // b173 @0x10000ac0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8;
      t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t174 | t175;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t174 | 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019e10;
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019e10;
      _cse48 = __entry_x25 + 0xc8;
      t184 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse48))) + t174, (*(uint64_t*)((uint64_t*)(_cse48))), 0x0, t174, t174, t175);
      if (t184 == 0x0) {
        // b227 @0x10000e20
        _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1667 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1665)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b228 @0x10000e30
      t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t184)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t184;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1675 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1673)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007a0:
      // b123 @0x100007a0
      t0 = 0x1;
      t1 = 0x1c;
      goto L_0x100007c0;
    }
    // b51 @0x10000320
    // b61 @0x100003c0
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t100 = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
    // b73 @0x10000480
    if (t100 > 0x3) {
      // b88 @0x10000570
      // b105 @0x10000680
      t126 = (*(uint64_t*)((uint64_t*)((t99 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019d00;
      // b126 @0x100007d0
      t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x17b6c0, 0x5, t126, 0x1c, 0x17661c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t135;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
      t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148 | t149;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t148 | 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019d60;
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019d60;
      _cse50 = __entry_x25 + 0xc8;
      t158 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t148, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t148, t148, t149);
      if (t158 == 0x0) {
        // b191 @0x10000be0
        _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1452 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1450)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b192 @0x10000bf0
      t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t158)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t158;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1460 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1458)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000560:
      // b87 @0x10000560
      // b104 @0x10000670
      t0 = 0x5;
      t1 = 0x8;
L_0x100007c0:
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019cc0;
      // b142 @0x100008d0
      t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t0, 0x18, t1, 0x17661c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145;
      // b159 @0x100009e0
      goto L_0x10000100;
    }
    goto L_0x10000560;
L_0x10001250:
    // b294 @0x10001250
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b325 @0x10001440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190;
    }
    // b324 @0x10001430
    // b351 @0x100015e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b373 @0x10001740
    t5 = 0x0;
L_0x10001060:
    // b263 @0x10001060
    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b290 @0x10001210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620172a0;
    // b321 @0x10001400
    _cse52 = __entry_x25 + 0xf0;
    t253 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse54 = (uint32_t)(t208);
    _cse53 = _cse54 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t208;
    _cse55 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse56 = __entry_x25 + 0xe8;
    t254 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t254;
    _cse58 = __entry_x25 + 0xf8;
    t255 = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t255;
    t256 = (*(uint64_t*)((uint64_t*)((t253 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t253)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t256;
    t257 = (*(uint64_t*)((uint64_t*)((t253 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t253 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t257;
    t258 = (*(uint64_t*)((uint64_t*)((t253 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t253 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t258;
    t259 = (*(uint64_t*)((uint64_t*)((t253 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t253 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t259;
    t260 = (*(uint64_t*)((uint64_t*)((t253 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t253 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t260;
    t261 = (*(uint64_t*)((uint64_t*)((t253 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t253 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t261;
    t262 = (*(uint64_t*)((uint64_t*)((t253 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t253 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t262;
    t263 = (*(uint64_t*)((uint64_t*)((t253 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t253 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t263;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t253;
    t264 = sub_16e25c(__entry_x27, _cse53, 0x249, 0x19, 0x0, 0x0, 0x187594, t5);
    _cse59 = t255 + 0x10;
    t265 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2397 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2395)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001ba0:
    // b443 @0x10001ba0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b456 @0x10001c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t318;
    }
    // b455 @0x10001c60
    // b467 @0x10001d20
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b475 @0x10001da0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t6 = 0x264;
    t7 = 0x15;
L_0x10001080:
    // b265 @0x10001080
    t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016550;
    // b293 @0x10001240
    _cse60 = __entry_x25 + 0xf0;
    t219 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xc8;
    t220 = (*(uint64_t*)((uint64_t*)(_cse61)));
    _cse63 = (uint32_t)(t209);
    _cse62 = _cse63 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t220;
    _cse64 = __entry_x25 + 0xd8;
    t221 = (*(uint64_t*)((uint64_t*)(_cse64)));
    _cse65 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t221;
    _cse66 = __entry_x25 + 0xe8;
    t222 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t209;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t222;
    _cse67 = __entry_x25 + 0xf8;
    t223 = (*(uint64_t*)((uint64_t*)(_cse67)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t223;
    t224 = (*(uint64_t*)((uint64_t*)((t219 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t219)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t224;
    t225 = (*(uint64_t*)((uint64_t*)((t219 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t225;
    t226 = (*(uint64_t*)((uint64_t*)((t219 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t226;
    t227 = (*(uint64_t*)((uint64_t*)((t219 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t227;
    t228 = (*(uint64_t*)((uint64_t*)((t219 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t228;
    t229 = (*(uint64_t*)((uint64_t*)((t219 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t219 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t229;
    t230 = (*(uint64_t*)((uint64_t*)((t219 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t230;
    t231 = (*(uint64_t*)((uint64_t*)((t219 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t219 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t231;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t219;
    t232 = sub_16e25c(__entry_x27, _cse62, 0x249, 0x1c, 0x0, t6, 0x187594, t7);
    _cse68 = t223 + 0x10;
    t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2129 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2127)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c70:
    // b200 @0x10000c70
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b220 @0x10000db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152;
    }
    // b219 @0x10000da0
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t5 = 0x18;
    goto L_0x10001060;
L_0x10000140:
    // b21 @0x10000140
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    }
    // b26 @0x10000190
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b37 @0x10000240
    t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019bf0;
    // b52 @0x10000330
    _cse69 = __entry_x25 + 0xf0;
    t69 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse71 = (uint32_t)(t52);
    _cse70 = _cse71 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
    _cse72 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse73 = __entry_x25 + 0xe8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse73)));
    _cse74 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
    _cse75 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t69 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t69)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t69 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t69 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t69 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t69 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t69 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((t69 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t69 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((t69 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t69 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((t69 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t69 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t69;
    t80 = sub_16e25c(__entry_x27, _cse70, 0x249, 0x19, 0x0, 0x264, 0x187594, 0x96);
    _cse76 = t71 + 0x10;
    t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100013d0:
    // b318 @0x100013d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
    t18 = 0x0; /* t18: never set up on this edge */
    t19 = 0x0;
    t20 = 0x3f;
    t21 = 0x0; /* t21: never set up on this edge */
    t22 = 0x1a;
    t23 = 0x0; /* t23: never set up on this edge */
    t24 = 0x181aa8;
L_0x100015a0:
    // b347 @0x100015a0
    _cse77 = __entry_x25 + 0xf0;
    t279 = (*(uint64_t*)((uint64_t*)(_cse77)));
    _cse78 = __entry_x25 + 0xc8;
    t280 = (*(uint64_t*)((uint64_t*)(_cse78)));
    _cse79 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t280;
    _cse80 = __entry_x25 + 0xd8;
    t281 = (*(uint64_t*)((uint64_t*)(_cse80)));
    _cse81 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t281;
    _cse82 = __entry_x25 + 0xe8;
    t282 = (*(uint64_t*)((uint64_t*)(_cse82)));
    _cse83 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t282;
    _cse84 = __entry_x25 + 0xf8;
    t283 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t283;
    t284 = (*(uint64_t*)((uint64_t*)((t279 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t279)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t284;
    t285 = (*(uint64_t*)((uint64_t*)((t279 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t285;
    t286 = (*(uint64_t*)((uint64_t*)((t279 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t286;
    t287 = (*(uint64_t*)((uint64_t*)((t279 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t279 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t287;
    t288 = (*(uint64_t*)((uint64_t*)((t279 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t279 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t288;
    t289 = (*(uint64_t*)((uint64_t*)((t279 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t279 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t289;
    t290 = (*(uint64_t*)((uint64_t*)((t279 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t279 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t290;
    t291 = (*(uint64_t*)((uint64_t*)((t279 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t279 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t291;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t279;
    t292 = sub_16e25c(__entry_x27, t18, t19, t20, t21, t22, t23, t24);
    _cse85 = t283 + 0x10;
    t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2580 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2578)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10002350:
      // b566 @0x10002350
      t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      _cse86 = (uint64_t)((uint32_t)(((t278 & 0xff) * 0x1010101))) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((t389 + t277)))) = (_cse86 << 0x20) | _cse86;
      // b567 @0x10002360
      _cse89 = (uint64_t)((uint32_t)(((t278 & 0xff) * 0x1010101))) & 0xffffffff;
      _cse88 = _cse89 << 0x20;
      _cse87 = _cse88 | _cse89;
      (*(uint64_t*)((uint64_t*)((t389 + 0x8)))) = _cse87;
      (*(uint64_t*)((uint64_t*)((t389 + 0x10)))) = _cse87;
      (*(uint64_t*)((uint64_t*)((t389 + 0x18)))) = _cse87;
      // b568 @0x10002370
      _cse90 = __entry_x25 + 0xd0;
      t390 = (*(uint64_t*)((uint64_t*)(_cse90)));
      (*(uint64_t*)((uint64_t*)(_cse90))) = t390 - 0x20;
      // b569 @0x10002380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t389 + 0x20;
      // b570 @0x10002390
      if ((t390 - 0x20) <= 0x1f) {
        // b571 @0x100023a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
        t18 = 0x18;
        t19 = 0x1b;
        t20 = t389;
        t21 = 0x20;
        t22 = 0x1f;
        t23 = 0x1b;
        t24 = 0x296;
        goto L_0x100015a0;
      } else {
        // b572 @0x100023b0
        continue;
      }
    }
L_0x10000250:
    // b38 @0x10000250
    if ((uint32_t)(((uint64_t)(((uint32_t)(t42) >> 0x4)) & 0x3)) != 0x0) {
      // b44 @0x100002b0
      // b53 @0x10000340
      t82 = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
      if (t82 != 0x0) {
        // b62 @0x100003d0
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
        // b89 @0x10000580
        (*(uint8_t*)((uint8_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
        // b106 @0x10000690
      } else {
        // b63 @0x100003e0
      }
    } else {
      // b45 @0x100002c0
    }
L_0x10000350:
    // b54 @0x10000350
    t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 | t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83 | t85;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t83 | t41;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019bc0;
    // b64 @0x100003f0
    t101 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t83 | t85, t83 | t84, 0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019bc0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a820;
    // b75 @0x100004a0
    _cse91 = __entry_x25 + 0x70;
    t104 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t104 - 0xe0;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x18)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x38)))) = t108;
    _cse92 = __entry_x25 + 0xc8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
    _cse94 = __entry_x25 + 0xd8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
    _cse96 = __entry_x25 + 0xe8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse96)));
    _cse97 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
    _cse98 = __entry_x25 + 0xf8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse98)));
    _cse99 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t115;
    (*(uint64_t*)((uint64_t*)(_cse99))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse98))) = 0x62019bc0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
    // b90 @0x10000590
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t121 = (*(uint8_t*)((uint8_t*)((t120 + 0x1e))));
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t121) & 0xf;
    // b127 @0x100007e0
    if ((int32_t)((uint32_t)(((uint64_t)(t121) & 0xf))) <= 0x5) {
      // b144 @0x100008f0
      // b161 @0x10000a00
      if ((int32_t)((uint32_t)(((uint64_t)(t121) & 0xf))) > 0x3) {
        // b176 @0x10000af0
        // b194 @0x10000c10
        if ((uint32_t)(((uint64_t)(t121) & 0xf)) == 0x4) {
          // b212 @0x10000d30
          // b232 @0x10000e70
          t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t188) != 0x5) {
            // b252 @0x10000fb0
            // b277 @0x10001140
            if ((uint32_t)(t188) == 0xff) {
              // b307 @0x10001320
              t8 = 0xff;
              goto L_0x10001150;
            }
            // b306 @0x10001310
            // b337 @0x10001500
            t12 = 0xff;
            t13 = 0xffffffffffffffbe;
            t14 = 0x17661c;
            goto L_0x10001360;
          }
          // b253 @0x10000fc0
          t8 = 0x5;
L_0x10001150:
          // b278 @0x10001150
          t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t215 = (*(uint64_t*)((uint64_t*)((t214 + 0x10))));
          // b308 @0x10001330
          if (t215 > 0x3) {
            // b339 @0x10001520
            // b363 @0x100016a0
            t295 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t295;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t214 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bba0;
            // b385 @0x10001800
            t298 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x3, 0x1a, t295);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t298;
            // b402 @0x10001910
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
            // b413 @0x100019c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
            t317 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t317 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bbf0;
            // b425 @0x10001a80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bbf0;
            _cse100 = __entry_x25 + 0xd0;
            t323 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse100))) + t317, (*(uint64_t*)((uint64_t*)(_cse100))), 0x0, t317, 0x0, 0x4);
            if (t323 == 0x0) {
              // b436 @0x10001b30
              _cse101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t330 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3154 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3152)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b437 @0x10001b40
            t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t323)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t323;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3160)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b338 @0x10001510
          t25 = 0x1b;
L_0x10001690:
          // b362 @0x10001690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b8e0;
          // b384 @0x100017f0
          t297 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, 0x18, t8, 0x18, t25, 0x17661c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t297;
          // b401 @0x10001900
          goto L_0x100016c0;
        }
        // b211 @0x10000d20
        // b231 @0x10000e60
        if ((uint32_t)(((uint64_t)(t121) & 0xf)) == 0x5) {
          // b251 @0x10000fa0
          // b276 @0x10001130
          t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t213) != 0x1) {
            // b304 @0x100012f0
            // b335 @0x100014e0
            if ((uint32_t)(t213) != 0xff) {
              // b359 @0x10001660
              // b381 @0x100017c0
              t12 = 0xff;
              t13 = 0xffffffffffffffd5;
              t14 = 0x17661c;
              goto L_0x10001360;
            }
            // b360 @0x10001670
            t8 = 0xff;
            goto L_0x100014f0;
          }
          // b305 @0x10001300
          t8 = 0x1;
L_0x100014f0:
          // b336 @0x100014f0
          t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t271 = (*(uint64_t*)((uint64_t*)((t270 + 0x10))));
          // b361 @0x10001680
          if (t271 <= 0x7) {
            goto L_0x100017d0;
          }
          // b383 @0x100017e0
          // b400 @0x100018f0
          t310 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t310;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t270 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201baf0;
          // b412 @0x100019b0
          t316 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, 0x0, 0x7, 0x1a, t310);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t316;
          // b424 @0x10001a70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
          // b435 @0x10001b20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x8;
          t329 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t329 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb40;
          // b449 @0x10001c00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bb40;
          _cse102 = __entry_x25 + 0xd0;
          t337 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse102))) + t329, (*(uint64_t*)((uint64_t*)(_cse102))), 0x0, t329, 0x0, 0x8);
          if (t337 == 0x0) {
            // b461 @0x10001cc0
            _cse103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t353 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3369)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b462 @0x10001cd0
          t354 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t337)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t337;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3377)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100017d0:
          // b382 @0x100017d0
          // b399 @0x100018e0
          t25 = 0x8e;
          goto L_0x10001690;
        }
        // b250 @0x10000f90
        // b275 @0x10001120
        t9 = 0x5;
        t10 = 0x1d;
        t11 = 0x17661c;
        goto L_0x100012e0;
      }
      // b175 @0x10000ae0
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t121) & 0xf) - 0x1;
      // b210 @0x10000d10
      if (0x3 <= (uint32_t)((((uint64_t)(t121) & 0xf) - 0x1))) {
        // b229 @0x10000e40
        // b248 @0x10000f70
        if ((uint32_t)(((uint64_t)(t121) & 0xf)) == 0x0) {
          // b272 @0x100010f0
          // b300 @0x100012b0
          t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t249) != 0x0) {
            // b328 @0x10001470
            // b353 @0x10001600
            if ((uint32_t)(t249) == 0xff) {
              // b376 @0x10001770
              goto L_0x10001610;
            }
            // b375 @0x10001760
            t12 = 0xff;
            t13 = 0x1b;
            t14 = 0x17e224;
            goto L_0x10001360;
          }
          // b329 @0x10001480
L_0x10001610:
          // b354 @0x10001610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
          // b377 @0x10001780
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af00;
          // b395 @0x100018a0
          t306 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          _cse104 = t306 | t307;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse104;
          t308 = sub_16e220(__entry_x27, 0x0, _cse104, t306, _cse104, 0x17ca50, 0x1b, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201af00;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
          goto L_0x100003a0;
        }
        // b271 @0x100010e0
        // b299 @0x100012a0
        t9 = 0x0;
        t10 = 0x48;
        t11 = 0x17e224;
        goto L_0x100012e0;
      }
      // b230 @0x10000e50
      // b249 @0x10000f80
      t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t193) == 0x0) {
        // b274 @0x10001110
L_0x100012d0:
        // b302 @0x100012d0
        if ((uint32_t)(((uint64_t)(t121) & 0xf)) != 0x3) {
          // b332 @0x100014b0
          // b356 @0x10001630
          if ((uint32_t)(((uint64_t)(t121) & 0xf)) != 0x2) {
            // b379 @0x100017a0
            // b397 @0x100018c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
            // b410 @0x10001990
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
            // b422 @0x10001a50
            t321 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t321;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b0b0;
            // b433 @0x10001b00
            t328 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t321, 0x0, 0x173, 0x17661c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t328;
            // b447 @0x10001be0
            t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t336 - 0x28;
            // b458 @0x10001c90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
            // b469 @0x10001d40
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) == 0x0) {
              goto L_0x10001dd0;
            }
            // b479 @0x10001de0
            // b489 @0x10001e80
            t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t366 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t367 = (*(uint64_t*)((uint64_t*)((t365 + t366))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t367;
            // b498 @0x10001f10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t366 | t328;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t366 | t365;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t366 | (t336 - 0x28);
            // b506 @0x10001f90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t366 | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b1f0;
            // b516 @0x10002030
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b1f0;
            t381 = sub_1618dc(__entry_x28, __entry_x27, t367 + t366, t367, 0x0, t366, 0x1, 0x1d);
            if (t381 == 0x0) {
              // b524 @0x100020b0
              _cse105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t385 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse105)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse105;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3901 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3899)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b525 @0x100020c0
            t386 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t381)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t381;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3909 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3907)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001dd0:
            // b478 @0x10001dd0
            // b488 @0x10001e70
            goto L_0x10001d50;
          }
          // b378 @0x10001790
          // b396 @0x100018b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
          // b409 @0x10001980
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
          // b421 @0x10001a40
          t320 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t320;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac90;
          // b432 @0x10001af0
          t327 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t320, 0x0, 0x17f670, 0x17661c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t327;
          // b446 @0x10001bd0
          t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t335 - 0x28;
          // b457 @0x10001c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          // b468 @0x10001d30
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
            // b477 @0x10001dc0
            // b487 @0x10001e60
            t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t363 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t364 = (*(uint64_t*)((uint64_t*)((t362 + t363))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t364;
            // b497 @0x10001f00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t363 | t327;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t363 | t362;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t363 | (t335 - 0x28);
            // b505 @0x10001f80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t363 | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b6c0;
            // b515 @0x10002020
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b6c0;
            t380 = sub_1618dc(__entry_x28, __entry_x27, t364 + t363, t364, 0x0, t363, 0x1, 0x1d);
            if (t380 == 0x0) {
              // b522 @0x10002090
              _cse106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t383 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3883 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3881)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b523 @0x100020a0
            t384 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t380)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t380;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3891 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3889)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001db0:
            // b476 @0x10001db0
            // b486 @0x10001e50
            t361 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x18))));
            // b496 @0x10001ef0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t361 + 0x18;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b650;
            // b504 @0x10001f70
            t375 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t361, 0x18, t361 + 0x18, 0x18, 0x21b);
            // b514 @0x10002010
            // b521 @0x10002080
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
            goto L_0x10002110;
          }
          goto L_0x10001db0;
        }
        // b333 @0x100014c0
        // b357 @0x10001640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
        // b380 @0x100017b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
        // b398 @0x100018d0
        t309 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t309;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b030;
        // b411 @0x100019a0
        t315 = sub_16e2dc(__entry_x26, __entry_x27, 0x444ee, 0x21b, t309, 0x0, 0x173, 0x17661c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t315;
        // b423 @0x10001a60
        t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t322 - 0x28;
        // b434 @0x10001b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b448 @0x10001bf0
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
          // b460 @0x10001cb0
          // b471 @0x10001d60
          t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t358 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t359 = (*(uint64_t*)((uint64_t*)((t357 + t358))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t359;
          // b481 @0x10001e00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t358 | t315;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t358 | t357;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t358 | (t322 - 0x28);
          // b491 @0x10001ea0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t358 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b470;
          // b500 @0x10001f30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b470;
          t373 = sub_1618dc(__entry_x28, __entry_x27, t359 + t358, t359, 0x0, t358, 0x1, 0x1d);
          if (t373 == 0x0) {
            // b508 @0x10001fb0
            _cse107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3779 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3777)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b509 @0x10001fc0
          t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t373)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t373;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3787 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3785)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b459 @0x10001ca0
L_0x10001d50:
        // b470 @0x10001d50
        t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t356 + 0x18))));
        // b480 @0x10001df0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t356 + 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b400;
        // b490 @0x10001e90
        t368 = sub_16e2dc(__entry_x26, __entry_x27, 0x40adb, t356, 0x18, t356 + 0x18, 0x18, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t368;
        // b499 @0x10001f20
        goto L_0x10001fa0;
      }
      // b273 @0x10001100
      // b301 @0x100012c0
      if ((uint32_t)(t193) != 0xff) {
        // b330 @0x10001490
        // b355 @0x10001620
        t12 = 0xff;
        t13 = 0xffffffffffffffdf;
        t14 = 0x17661c;
        goto L_0x10001360;
      }
      // b331 @0x100014a0
      goto L_0x100012d0;
    } else {
      // b145 @0x10000900
      // b162 @0x10000a10
      if ((int32_t)((uint32_t)(((uint64_t)(t121) & 0xf))) <= 0x7) {
        // b177 @0x10000b00
        // b195 @0x10000c20
        if ((uint32_t)(((uint64_t)(t121) & 0xf)) != 0x6) {
          // b213 @0x10000d40
          // b233 @0x10000e80
          if ((uint32_t)(((uint64_t)(t121) & 0xf)) == 0x7) {
            // b255 @0x10000fe0
            // b280 @0x10001170
            if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
              // b309 @0x10001340
              // b340 @0x10001530
              t12 = 0x2;
              t13 = 0xffffffffffffffed;
              t14 = 0x17661c;
              goto L_0x10001360;
            }
            // b310 @0x10001350
            // b341 @0x10001540
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
            // b364 @0x100016b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b930;
            // b386 @0x10001810
            t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            _cse108 = t299 | t300;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse108;
            t301 = sub_16e220(__entry_x27, 0x0, _cse108, t299, _cse108, 0x17ca50, 0x1b, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b930;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
            goto L_0x100003a0;
          }
          // b254 @0x10000fd0
          // b279 @0x10001160
          t9 = 0x7;
          t10 = 0x33;
          t11 = 0x17661c;
          goto L_0x100012e0;
        }
        // b214 @0x10000d50
        // b234 @0x10000e90
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
          // b257 @0x10001000
          // b282 @0x10001190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c9f0;
          // b312 @0x10001370
          t250 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          _cse109 = t250 | t251;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse109;
          t252 = sub_16e220(__entry_x27, 0x0, _cse109, t250, _cse109, 0x17ca50, 0x1b, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c9f0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
          goto L_0x100003a0;
        }
        // b256 @0x10000ff0
        // b281 @0x10001180
        t12 = 0x2;
        t13 = 0xffffffffffffffc3;
        t14 = 0x17661c;
        goto L_0x10001360;
      }
      // b178 @0x10000b10
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t121) & 0xf) - 0x8;
      // b215 @0x10000d60
      if (0x2 > (uint32_t)((((uint64_t)(t121) & 0xf) - 0x8))) {
        // b236 @0x10000eb0
        // b259 @0x10001020
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
          // b285 @0x100011c0
          // b315 @0x100013a0
          t12 = 0x2;
          t13 = 0xffffffffffffffd2;
          t14 = 0x17661c;
L_0x10001360:
          // b311 @0x10001360
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a940;
          // b342 @0x10001550
          t272 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f5, 0x18, t12, 0x18, t13, t14);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t272;
          goto L_0x100016c0;
        }
        // b286 @0x100011d0
        // b316 @0x100013b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201adb0;
        // b345 @0x10001580
        t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse110 = t273 | t274;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse110;
        t275 = sub_16e220(__entry_x27, 0x0, _cse110, t273, _cse110, 0x17ca50, 0x173, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201adb0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
        goto L_0x100003a0;
      }
      // b235 @0x10000ea0
      // b258 @0x10001010
      if ((uint32_t)(((uint64_t)(t121) & 0xf)) != 0xb) {
        // b283 @0x100011a0
        // b313 @0x10001380
        t9 = 0xb;
        t10 = 0x2a;
        t11 = 0x17e224;
L_0x100012e0:
        // b303 @0x100012e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad70;
        // b334 @0x100014d0
        t269 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t9, 0x18, t10, t11);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t269;
        // b358 @0x10001650
L_0x100016c0:
        // b365 @0x100016c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
        goto L_0x10001820;
      }
      // b284 @0x100011b0
      // b314 @0x10001390
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x2) {
        // b344 @0x10001570
        // b367 @0x100016e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ba00;
        // b388 @0x10001830
        t302 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse111 = t302 | t303;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse111;
        t304 = sub_16e220(__entry_x27, 0x0, _cse111, t302, _cse111, 0x17ca50, 0x1b, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ba00;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
        goto L_0x100003a0;
      }
      // b343 @0x10001560
      // b366 @0x100016d0
      t12 = 0x2;
      t13 = 0xffffffffffffffe4;
      t14 = 0x17e224;
      goto L_0x10001360;
    }
L_0x10001fa0:
    // b507 @0x10001fa0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b518 @0x10002050
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t368;
    }
    // b517 @0x10002040
    // b526 @0x100020d0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b531 @0x10002120
    t27 = 0x0;
L_0x10001a90:
    // b426 @0x10001a90
    t324 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b438 @0x10001b50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a9c0;
    // b450 @0x10001c10
    _cse112 = __entry_x25 + 0xf0;
    t338 = (*(uint64_t*)((uint64_t*)(_cse112)));
    _cse114 = (uint32_t)(t324);
    _cse113 = _cse114 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse113;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t324;
    _cse115 = __entry_x25 + 0xd8;
    t339 = (*(uint64_t*)((uint64_t*)(_cse115)));
    _cse116 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t339;
    _cse117 = __entry_x25 + 0xe8;
    t340 = (*(uint64_t*)((uint64_t*)(_cse117)));
    _cse118 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse118)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t340;
    _cse119 = __entry_x25 + 0xf8;
    t341 = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t341;
    t342 = (*(uint64_t*)((uint64_t*)((t338 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t338)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t342;
    t343 = (*(uint64_t*)((uint64_t*)((t338 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t338 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t343;
    t344 = (*(uint64_t*)((uint64_t*)((t338 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t338 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t344;
    t345 = (*(uint64_t*)((uint64_t*)((t338 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t338 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t345;
    t346 = (*(uint64_t*)((uint64_t*)((t338 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t338 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t346;
    t347 = (*(uint64_t*)((uint64_t*)((t338 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t338 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse115))) = t347;
    t348 = (*(uint64_t*)((uint64_t*)((t338 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t338 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse117))) = t348;
    t349 = (*(uint64_t*)((uint64_t*)((t338 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t338 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse119))) = t349;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t338;
    t350 = sub_16e25c(__entry_x27, _cse113, 0x249, 0x19, 0x0, 0x0, 0x187594, t27);
    _cse120 = t341 + 0x10;
    t351 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse120)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse120;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3319 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3317)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10002110:
    // b530 @0x10002110
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b534 @0x10002150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t375;
    }
    // b533 @0x10002140
    // b536 @0x10002170
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b538 @0x10002190
    t27 = 0x0;
    goto L_0x10001a90;
L_0x10000a90:
    // b170 @0x10000a90
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140;
    }
    // b186 @0x10000b90
    // b204 @0x10000cb0
    // b224 @0x10000df0
    t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = t185;
    // b245 @0x10000f40
    t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b268 @0x100010b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016db0;
    // b297 @0x10001280
    _cse121 = __entry_x25 + 0xf0;
    t236 = (*(uint64_t*)((uint64_t*)(_cse121)));
    _cse123 = (uint32_t)(t191);
    _cse122 = _cse123 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse122;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t185;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t140;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
    _cse124 = __entry_x25 + 0xe8;
    t237 = (*(uint64_t*)((uint64_t*)(_cse124)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t191;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t237;
    _cse125 = __entry_x25 + 0xf8;
    t238 = (*(uint64_t*)((uint64_t*)(_cse125)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t238;
    t239 = (*(uint64_t*)((uint64_t*)((t236 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t236)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t239;
    t240 = (*(uint64_t*)((uint64_t*)((t236 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t240;
    t241 = (*(uint64_t*)((uint64_t*)((t236 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t241;
    t242 = (*(uint64_t*)((uint64_t*)((t236 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t242;
    t243 = (*(uint64_t*)((uint64_t*)((t236 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t243;
    t244 = (*(uint64_t*)((uint64_t*)((t236 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t244;
    t245 = (*(uint64_t*)((uint64_t*)((t236 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t236 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse124))) = t245;
    t246 = (*(uint64_t*)((uint64_t*)((t236 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t236 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse125))) = t246;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t236;
    t247 = sub_16e25c(__entry_x27, _cse122, 0x249, 0x1c, 0x0, 0x264, 0x187594, 0x56);
    _cse126 = t238 + 0x10;
    t248 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse126)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse126;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2234)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001820:
    // b387 @0x10001820
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b404 @0x10001930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    }
    // b403 @0x10001920
    // b414 @0x100019d0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t27 = 0x18;
    goto L_0x10001a90;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  if ((uint32_t)(((uint64_t)(t42) & 0xc0)) == 0x0) {
    // b14 @0x100000d0
    // b18 @0x10000110
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t42) >> 0x4)) & 0x3;
    // b28 @0x100001b0
    if ((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t42) >> 0x4)) & 0x3))) > 0x1) {
      // b33 @0x10000200
      // b39 @0x10000260
      if ((uint32_t)(((uint64_t)(((uint32_t)(t42) >> 0x4)) & 0x3)) != 0x2) {
        // b46 @0x100002d0
        // b55 @0x10000360
        // b65 @0x10000400
        if ((uint32_t)(((uint64_t)(t42) & 0xe)) == 0x8) {
          // b76 @0x100004b0
          // b91 @0x100005a0
          t122 = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
          // b108 @0x100006b0
          t127 = (*(uint16_t*)((uint16_t*)((t122 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127;
          // b128 @0x100007f0
          t136 = (*(uint16_t*)((uint16_t*)((t41 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t136;
          // b146 @0x10000910
          if ((uint32_t)(t127) != (uint32_t)(t136)) {
            // b163 @0x10000a20
            // b179 @0x10000b20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
            // b197 @0x10000c40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint16_t*)((uint16_t*)((t41 + 0x1a))));
            // b216 @0x10000d70
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620194a0;
            // b237 @0x10000ec0
            t189 = sub_16e220(__entry_x27, 0x9, 0x12, 0x1a, 0x1b, 0x0, 0x180ec0, (uint64_t)(t136));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620194a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
            // b260 @0x10001030
            _cse127 = __entry_x25 + 0x70;
            t194 = (*(uint64_t*)((uint64_t*)(_cse127)));
            (*(uint64_t*)((uint64_t*)(_cse127))) = t194 - 0x80;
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
            _cse128 = __entry_x25 + 0xc8;
            t199 = (*(uint64_t*)((uint64_t*)(_cse128)));
            _cse129 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t194 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
            (*(uint64_t*)((uint64_t*)((t194 + 0x48)))) = t199;
            _cse130 = __entry_x25 + 0xd8;
            t200 = (*(uint64_t*)((uint64_t*)(_cse130)));
            _cse131 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t194 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
            (*(uint64_t*)((uint64_t*)((t194 + 0x58)))) = t200;
            _cse132 = __entry_x25 + 0xe8;
            t201 = (*(uint64_t*)((uint64_t*)(_cse132)));
            _cse133 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t194 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
            (*(uint64_t*)((uint64_t*)((t194 + 0x68)))) = t201;
            _cse134 = __entry_x25 + 0xf8;
            t202 = (*(uint64_t*)((uint64_t*)(_cse134)));
            _cse135 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t194 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
            (*(uint64_t*)((uint64_t*)((t194 + 0x78)))) = t202;
            t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse128))) = t203;
            t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse130))) = t204;
            t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse132))) = t205;
            (*(uint64_t*)((uint64_t*)(_cse135))) = t194;
            (*(uint64_t*)((uint64_t*)(_cse134))) = 0x620194a0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t206 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b287 @0x100011e0
            t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (t216 != 0x0) {
              // b317 @0x100013c0
              // b346 @0x10001590
              t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t277 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint8_t*)((uint8_t*)((t276 + t277)))) = (uint8_t)(t278);
              // b368 @0x100016f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t216 + t276;
              // b389 @0x10001840
              (*(uint8_t*)((uint8_t*)(((t216 + t276) - 0x1)))) = (uint8_t)(t278);
              // b405 @0x10001940
              if (0x3 <= t216) {
                // b415 @0x100019e0
                // b427 @0x10001aa0
                _cse136 = (uint8_t)(t278);
                (*(uint8_t*)((uint8_t*)((t276 + 0x1)))) = _cse136;
                (*(uint8_t*)((uint8_t*)((t276 + 0x2)))) = _cse136;
                (*(uint8_t*)((uint8_t*)(((t216 + t276) - 0x2)))) = _cse136;
                // b439 @0x10001b60
                (*(uint8_t*)((uint8_t*)(((t216 + t276) - 0x3)))) = (uint8_t)(t278);
                // b451 @0x10001c20
                if (0x7 <= t216) {
                  // b463 @0x10001ce0
                  // b472 @0x10001d70
                  _cse137 = (uint8_t)(t278);
                  (*(uint8_t*)((uint8_t*)((t276 + 0x3)))) = _cse137;
                  (*(uint8_t*)((uint8_t*)(((t216 + t276) - 0x4)))) = _cse137;
                  // b482 @0x10001e10
                  if (0x9 <= t216) {
                    // b492 @0x10001eb0
                    // b501 @0x10001f40
                    // b510 @0x10001fd0
                    // b519 @0x10002060
                    // b527 @0x100020e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t276 + (-t276 & 0x3);
                    // b532 @0x10002130
                    // b535 @0x10002160
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t216 - (-t276 & 0x3)) & 0xfffffffffffffffc;
                    // b537 @0x10002180
                    // b539 @0x100021a0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                    // b540 @0x100021b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t278 & 0xff) * 0x1010101;
                    // b541 @0x100021c0
                    (*(uint32_t*)((uint32_t*)((t276 + (-t276 & 0x3))))) = (uint32_t)(((t278 & 0xff) * 0x1010101));
                    // b542 @0x100021d0
                    _cse138 = -t276 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t276 + _cse138) + ((t216 - _cse138) & 0xfffffffffffffffc);
                    // b543 @0x100021e0
                    _cse139 = ((-(t276)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t276 + _cse139) + ((t216 - _cse139) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t278 & 0xff) * 0x1010101));
                    // b544 @0x100021f0
                    if (0x9 <= ((t216 - (-t276 & 0x3)) & 0xfffffffffffffffc)) {
                      // b545 @0x10002200
                      // b547 @0x10002220
                      _cse140 = (t276 + ((-(t276)) & 0x3));
                      _cse142 = (t278 & 0xff) * 0x1010101;
                      _cse141 = (uint32_t)(_cse142);
                      (*(uint32_t*)((uint32_t*)((_cse140 + 0x4)))) = _cse141;
                      (*(uint32_t*)((uint32_t*)((_cse140 + 0x8)))) = _cse141;
                      // b548 @0x10002230
                      _cse144 = ((-(t276)) & 0x3);
                      _cse143 = ((t276 + _cse144) + ((t216 - _cse144) & 0xfffffffffffffffc));
                      _cse146 = (t278 & 0xff) * 0x1010101;
                      _cse145 = (uint32_t)(_cse146);
                      (*(uint32_t*)((uint32_t*)((_cse143 - 0xc)))) = _cse145;
                      (*(uint32_t*)((uint32_t*)((_cse143 - 0x8)))) = _cse145;
                      // b549 @0x10002240
                      if (0x19 <= ((t216 - (-t276 & 0x3)) & 0xfffffffffffffffc)) {
                        // b550 @0x10002250
                        // b552 @0x10002270
                        _cse147 = (t276 + ((-(t276)) & 0x3));
                        _cse149 = (t278 & 0xff) * 0x1010101;
                        _cse148 = (uint32_t)(_cse149);
                        (*(uint32_t*)((uint32_t*)((_cse147 + 0xc)))) = _cse148;
                        (*(uint32_t*)((uint32_t*)((_cse147 + 0x10)))) = _cse148;
                        // b553 @0x10002280
                        _cse150 = (t276 + ((-(t276)) & 0x3));
                        _cse152 = (t278 & 0xff) * 0x1010101;
                        _cse151 = (uint32_t)(_cse152);
                        (*(uint32_t*)((uint32_t*)((_cse150 + 0x14)))) = _cse151;
                        (*(uint32_t*)((uint32_t*)((_cse150 + 0x18)))) = _cse151;
                        // b554 @0x10002290
                        _cse154 = ((-(t276)) & 0x3);
                        _cse153 = ((t276 + _cse154) + ((t216 - _cse154) & 0xfffffffffffffffc));
                        _cse156 = (t278 & 0xff) * 0x1010101;
                        _cse155 = (uint32_t)(_cse156);
                        (*(uint32_t*)((uint32_t*)((_cse153 - 0x1c)))) = _cse155;
                        (*(uint32_t*)((uint32_t*)((_cse153 - 0x18)))) = _cse155;
                        // b555 @0x100022a0
                        _cse157 = ((-(t276)) & 0x3);
                        (*(uint32_t*)((uint32_t*)((((t276 + _cse157) + ((t216 - _cse157) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t278 & 0xff) * 0x1010101));
                        // b556 @0x100022b0
                        // b557 @0x100022c0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t276 + (-t276 & 0x3)) & 0x4) | 0x18;
                        // b558 @0x100022d0
                        _cse158 = -t276 & 0x3;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t216 - _cse158) & 0xfffffffffffffffc) - (((t276 + _cse158) & 0x4) | 0x18);
                        // b559 @0x100022e0
                        _cse159 = ((-(t276)) & 0x3);
                        (*(uint32_t*)((uint32_t*)((((t276 + _cse159) + ((t216 - _cse159) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t278 & 0xff) * 0x1010101));
                        // b560 @0x100022f0
                        _cse160 = -t276 & 0x3;
                        if (0x20 <= (((t216 - _cse160) & 0xfffffffffffffffc) - (((t276 + _cse160) & 0x4) | 0x18))) {
                          // b561 @0x10002300
                          // b563 @0x10002320
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t278 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                          // b564 @0x10002330
                          _cse161 = (uint64_t)((uint32_t)(((t278 & 0xff) * 0x1010101))) & 0xffffffff;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse161 << 0x20) | _cse161;
                          // b565 @0x10002340
                          _cse162 = t276 + (-t276 & 0x3);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse162 + ((_cse162 & 0x4) | 0x18);
                          goto L_0x10002350;
                        }
                        // b562 @0x10002310
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                        t18 = 0x17c8e0;
                        _cse163 = -t276 & 0x3;
                        t19 = ((t216 - _cse163) & 0xfffffffffffffffc) - (((t276 + _cse163) & 0x4) | 0x18);
                        t20 = 0x20;
                        t21 = 0x1b;
                        t22 = 0xfffffffffffffff0;
                        t23 = 0x17c008;
                        t24 = 0x187594;
                        goto L_0x100015a0;
                      }
                      // b551 @0x10002260
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                      t18 = 0x1c;
                      _cse165 = -t276 & 0x3;
                      _cse164 = (t216 - _cse165) & 0xfffffffffffffffc;
                      t19 = _cse164;
                      t20 = 0x19;
                      t21 = 0xfffffffffffffff4;
                      _cse167 = t276 + _cse165;
                      _cse166 = _cse167 + _cse164;
                      t22 = _cse166;
                      t23 = _cse166;
                      t24 = 0x187594;
                      goto L_0x100015a0;
                    }
                    // b546 @0x10002210
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                    t18 = 0x17c8e0;
                    _cse169 = -t276;
                    _cse168 = _cse169 & 0x3;
                    t19 = (t216 - _cse168) & 0xfffffffffffffffc;
                    t20 = 0x9;
                    t21 = 0x1010101;
                    t22 = 0xfffffffffffffffc;
                    t23 = _cse168;
                    t24 = 0x187594;
                    goto L_0x100015a0;
                  }
                  // b493 @0x10001ec0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                  t18 = 0x18;
                  t19 = t216;
                  t20 = 0x9;
                  t21 = 0x19;
                  t22 = t278;
                  t23 = 0x1b;
                  t24 = 0x187594;
                  goto L_0x100015a0;
                }
                // b464 @0x10001cf0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
                t18 = 0x186208;
                t19 = t216;
                t20 = 0x7;
                t21 = t278;
                t22 = t278;
                t23 = 0x1b;
                t24 = 0x187594;
                goto L_0x100015a0;
              }
              // b416 @0x100019f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
              t18 = 0x0; /* t18: never set up on this edge */
              t19 = t216;
              t20 = 0x3;
              t21 = 0x19;
              t22 = 0x1a;
              t23 = 0x1b;
              t24 = 0x187594;
              goto L_0x100015a0;
            }
            goto L_0x100013d0;
          }
          // b164 @0x10000a30
          goto L_0x100005b0;
        }
        // b77 @0x100004c0
L_0x100005b0:
        // b92 @0x100005b0
        t123 = (*(uint16_t*)((uint16_t*)((t41 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
        // b109 @0x100006c0
        t128 = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128;
        // b129 @0x10000800
        (*(uint16_t*)((uint16_t*)((t128 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t123;
        // b147 @0x10000920
        goto L_0x10000350;
      }
      // b47 @0x100002e0
      // b56 @0x10000370
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x2) {
        // b67 @0x10000420
L_0x100004e0:
        // b79 @0x100004e0
        t117 = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
        // b94 @0x100005d0
        t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t125 = (*(uint16_t*)((uint16_t*)((t117 + t124))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125;
        // b112 @0x100006f0
        t129 = (*(uint16_t*)((uint16_t*)((t41 + 0x1a))));
        // b131 @0x10000820
        t138 = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t138;
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t125) & 0xffffffff;
        // b166 @0x10000a50
        // b181 @0x10000b40
        // b199 @0x10000c60
        (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t138 + (((uint64_t)(t125) & 0xffffffff) * (uint64_t)(t129));
        // b218 @0x10000d90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t125) + 0x1;
        // b239 @0x10000ee0
        (*(uint16_t*)((uint16_t*)((t117 + t124)))) = (uint16_t)(((uint64_t)(t125) + 0x1));
        // b262 @0x10001050
        t207 = (*(uint16_t*)((uint16_t*)((t41 + 0x1c))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t207;
        // b289 @0x10001200
        if ((uint32_t)(t207) <= (uint32_t)(t125)) {
          // b319 @0x100013e0
          // b348 @0x100015b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019b70;
          // b369 @0x10001700
          t296 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc85, 0x18, 0x17f670, 0x18, 0x1791d8, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t296;
          // b390 @0x10001850
          goto L_0x10000100;
        } else {
          // b320 @0x100013f0
          goto L_0x10000350;
        }
      }
      // b66 @0x10000410
      // b78 @0x100004d0
      // b93 @0x100005c0
      if ((uint32_t)(((uint64_t)(t42) & 0xe)) <= 0x5) {
        // b110 @0x100006d0
        // b130 @0x10000810
        t137 = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
        // b148 @0x10000930
        t146 = (*(uint16_t*)((uint16_t*)((t41 + 0x1a))));
        // b165 @0x10000a40
        t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t151 = (*(uint16_t*)((uint16_t*)((t137 + t150))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t151;
        // b180 @0x10000b30
        t159 = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159;
        // b198 @0x10000c50
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + ((uint64_t)(t151) * (uint64_t)(t146));
        // b238 @0x10000ed0
        (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t159 + ((uint64_t)(t151) * (uint64_t)(t146));
        // b261 @0x10001040
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4c;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019910;
        // b288 @0x100011f0
        t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        _cse170 = t150 | t217;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse170;
        t218 = sub_16e220(__entry_x27, 0x0, _cse170, t150, _cse170, 0x17ca50, t41, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019910;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016690;
        goto L_0x100003a0;
      }
      // b111 @0x100006e0
      goto L_0x100004e0;
    }
    // b32 @0x100001f0
    goto L_0x10000250;
  }
  // b15 @0x100000e0
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019220;
  // b23 @0x10000160
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, 0x1c, 0x18, 0x1c, 0x17661c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
  goto L_0x10000100;
}
