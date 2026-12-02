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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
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
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse37;
  uint64_t _cse36, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse108, _cse107;
  uint64_t _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120;
  uint64_t _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132;
  uint64_t _cse133;
  uint8_t t94;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xd0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t27 | t28) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b00;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4e, 0x292, 0x1c, _cse15, t28);
  _cse17 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053640;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d810, /*undef*/0x0, 0x292, 0x1c, t27 | t28, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053670;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t30 | t31, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053670;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0x70;
  t48 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t48 - 0xc0;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
  _cse19 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
  _cse21 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
  _cse23 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
  _cse25 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62053670;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b9 @0x10000080
  t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse27 = __entry_x25 + 0xc0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 | t62;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x0;
  // b10 @0x10000090
  if ((t61 | t62) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x100000e0;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t0 = 0x23;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x100000d0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t0 = 0x25;
  t1 = 0x1a;
  t2 = t62;
L_0x100000d0:
  // b14 @0x100000d0
  _cse28 = __entry_x25 + 0xf0;
  t63 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse30 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = t61 | t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse32 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse34 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse31, t2);
  _cse35 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %399 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%397)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b17 @0x10000100
  _cse37 = t61 | t62;
  _cse36 = t61 | _cse37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
  t78 = sub_16e220(__entry_x27, 0x0, _cse36, t61, _cse36, 0x19, _cse37, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b18 @0x10000110
  _cse38 = __entry_x25 + 0x70;
  t79 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t79 - 0xd0;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
  _cse39 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
  _cse41 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
  _cse43 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
  _cse45 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t79;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b19 @0x10000120
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92;
  // b20 @0x10000130
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint8_t*)((uint8_t*)((t92 + t93))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b21 @0x10000140
  if (t94 == 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b24 @0x10000170
    t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t94), 0x19, 0x1e7, 0x17a1f4, t93);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95;
    // b26 @0x10000190
    t97 = (*(uint64_t*)((uint64_t*)((t95 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
    // b28 @0x100001b0
    if (t97 == 0x0) {
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b31 @0x100001e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t114 | t115;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b33 @0x10000200
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t117 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t114 | t115, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000220;
    }
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b32 @0x100001f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t97);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
    // b34 @0x10000210
    t118 = (*(uint64_t*)((uint64_t*)((t116 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118;
    // b36 @0x10000230
    if (t118 != 0x0) {
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b42 @0x10000290
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t118);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t138;
      // b45 @0x100002c0
      t140 = (*(uint64_t*)((uint64_t*)((t138 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140;
      // b48 @0x100002f0
      if (t140 != 0x0) {
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b56 @0x10000370
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t140);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t158;
        // b59 @0x100003a0
        t161 = (*(uint64_t*)((uint64_t*)((t158 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
        // b61 @0x100003c0
        if (t161 != 0x0) {
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b67 @0x10000420
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t161);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t168;
          // b71 @0x10000460
          t172 = (*(uint64_t*)((uint64_t*)((t168 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
          // b72 @0x10000470
          if (t172 != 0x0) {
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b76 @0x100004b0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t172);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t176;
            // b78 @0x100004d0
            t178 = (*(uint64_t*)((uint64_t*)((t176 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
            // b79 @0x100004e0
            if (t178 != 0x0) {
              // b81 @0x10000500
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b83 @0x10000520
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t178);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t182;
              // b85 @0x10000540
              t184 = (*(uint64_t*)((uint64_t*)((t182 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
              // b86 @0x10000550
              if (t184 != 0x0) {
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b90 @0x10000590
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t184);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t188;
                // b92 @0x100005b0
                t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t191 = (*(uint64_t*)((uint64_t*)((t188 + t190))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t191;
                // b93 @0x100005c0
                if (t191 != 0x0) {
                  // b95 @0x100005e0
                  // b97 @0x10000600
                  t195 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t190))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
                  // b99 @0x10000620
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t190;
                  // b100 @0x10000630
                  if (t195 != 0x0) {
                    // b101 @0x10000640
                    // b103 @0x10000660
                    t197 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t190))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
                    // b104 @0x10000670
                    if (t197 != 0x0) {
                      // b105 @0x10000680
                      // b107 @0x100006a0
                      t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t190))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t198;
                      // b108 @0x100006b0
                      if (t198 != 0x0) {
                        // b109 @0x100006c0
                        // b111 @0x100006e0
                        t199 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t190))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
                        // b112 @0x100006f0
                        if (t199 != 0x0) {
                          // b113 @0x10000700
                          // b115 @0x10000720
                          t200 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t190))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
                          // b116 @0x10000730
                          if (t200 != 0x0) {
                            // b117 @0x10000740
                            // b119 @0x10000760
                            t201 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t190))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t201;
                            // b120 @0x10000770
                            if (t201 != 0x0) {
                              // b121 @0x10000780
                              // b123 @0x100007a0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b124 @0x100007b0
                                // b126 @0x100007d0
                                if (t191 != 0x0) {
                                  // b127 @0x100007e0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b129 @0x10000800
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t190, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t202;
                                  // b130 @0x10000810
                                  t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t204 = (*(uint64_t*)((uint64_t*)((t202 + t203))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t204;
                                  // b131 @0x10000820
                                  if (t204 == 0x0) {
                                    // b132 @0x10000830
                                    // b134 @0x10000850
                                    t205 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t203))));
                                    // b136 @0x10000870
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b138 @0x10000890
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t209;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b140 @0x100008b0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t210;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b143 @0x100008e0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t211;
                                    t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t212 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b146 @0x10000910
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse47 = __entry_x25 + 0x10;
                                    t215 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t212, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t212, 0xb, 0x8);
                                    if (t215 == 0x0) {
                                      // b149 @0x10000940
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1543)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b150 @0x10000950
                                    t220 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t215)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t215;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1553 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1551)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000840:
                                    // b133 @0x10000840
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b135 @0x10000860
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t204);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t206;
                                    // b137 @0x10000880
                                    t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t208 = (*(uint64_t*)((uint64_t*)((t206 + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t208;
                                    // b139 @0x100008a0
                                    if (t208 != 0x0) {
                                      goto L_0x100008d0;
                                    }
                                    // b141 @0x100008c0
                                    // b144 @0x100008f0
                                    t213 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t207))));
                                    // b147 @0x10000920
                                    t216 = (*(uint64_t*)((uint64_t*)((t213 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b151 @0x10000960
                                    t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t213, 0x2, t216);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t221;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b153 @0x10000980
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t222;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b156 @0x100009b0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t223;
                                    t224 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t224 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b159 @0x100009e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse49 = __entry_x25 + 0x10;
                                    t227 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t224, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t224, 0xb, 0x8);
                                    if (t227 == 0x0) {
                                      // b162 @0x10000a10
                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1658)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b163 @0x10000a20
                                    t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t227)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t227;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008d0:
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b145 @0x10000900
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t208);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t214;
                                    // b148 @0x10000930
                                    t217 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t218 = (*(uint64_t*)((uint64_t*)((t214 + t217))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t218;
                                    // b152 @0x10000970
                                    if (t218 != 0x0) {
                                      goto L_0x100009a0;
                                    }
                                    // b154 @0x10000990
                                    // b157 @0x100009c0
                                    t225 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t217))));
                                    // b160 @0x100009f0
                                    t228 = (*(uint64_t*)((uint64_t*)((t225 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t228;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t217))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b164 @0x10000a30
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t225, 0x2, t228);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t233;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b166 @0x10000a50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t234;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b169 @0x10000a80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t235 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t235;
                                    t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t236 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b172 @0x10000ab0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse51 = __entry_x25 + 0x10;
                                    t239 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t236, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t236, 0xb, 0x8);
                                    if (t239 == 0x0) {
                                      // b175 @0x10000ae0
                                      _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t243 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1775 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1773)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b176 @0x10000af0
                                    t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t239)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t239;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1783 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1781)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009a0:
                                    // b155 @0x100009a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b158 @0x100009d0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t218);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t226;
                                    // b161 @0x10000a00
                                    t229 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t230 = (*(uint64_t*)((uint64_t*)((t226 + t229))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t230;
                                    // b165 @0x10000a40
                                    if (t230 != 0x0) {
                                      goto L_0x10000a70;
                                    }
                                    // b167 @0x10000a60
                                    // b170 @0x10000a90
                                    t237 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t229))));
                                    // b173 @0x10000ac0
                                    t240 = (*(uint64_t*)((uint64_t*)((t237 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t240;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t229))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b177 @0x10000b00
                                    t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t237, 0x2, t240);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t245;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b179 @0x10000b20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t246;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b182 @0x10000b50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t247;
                                    t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t248 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b185 @0x10000b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse53 = __entry_x25 + 0x10;
                                    t251 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t248, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t248, 0xb, 0x8);
                                    if (t251 == 0x0) {
                                      // b188 @0x10000bb0
                                      _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1888)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b189 @0x10000bc0
                                    t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t251)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t251;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a70:
                                    // b168 @0x10000a70
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b171 @0x10000aa0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t230);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t238;
                                    // b174 @0x10000ad0
                                    t241 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t242 = (*(uint64_t*)((uint64_t*)((t238 + t241))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t242;
                                    // b178 @0x10000b10
                                    if (t242 != 0x0) {
                                      goto L_0x10000b40;
                                    }
                                    // b180 @0x10000b30
                                    // b183 @0x10000b60
                                    t249 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t241))));
                                    // b186 @0x10000b90
                                    t252 = (*(uint64_t*)((uint64_t*)((t249 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t252;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t241))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b190 @0x10000bd0
                                    t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t249, 0x2, t252);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t257;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b192 @0x10000bf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t258 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t258;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b195 @0x10000c20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t259 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t259;
                                    t260 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t260 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b198 @0x10000c50
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse55 = __entry_x25 + 0x10;
                                    t263 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t260, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t260, 0xb, 0x8);
                                    if (t263 == 0x0) {
                                      // b201 @0x10000c80
                                      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t265 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1986)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b202 @0x10000c90
                                    t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t263)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t263;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1996 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1994)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b40:
                                    // b181 @0x10000b40
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b184 @0x10000b70
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t242);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t250;
                                    // b187 @0x10000ba0
                                    t253 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t254 = (*(uint64_t*)((uint64_t*)((t250 + t253))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t254;
                                    // b191 @0x10000be0
                                    if (t254 != 0x0) {
                                      // b194 @0x10000c10
                                      // b197 @0x10000c40
                                      t262 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t253))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t262;
                                      // b200 @0x10000c70
                                      if (t262 != 0x0) {
                                        // b204 @0x10000cb0
                                        // b207 @0x10000ce0
                                        t271 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t253))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t271;
                                        // b209 @0x10000d00
                                        if (t271 == 0x0) {
                                          // b212 @0x10000d30
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000180;
                                        }
                                        // b211 @0x10000d20
                                        // b214 @0x10000d50
                                        t288 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t253))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t288;
                                        // b217 @0x10000d80
                                        if (t288 != 0x0) {
                                          // b220 @0x10000db0
                                          // b224 @0x10000df0
                                          t304 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t253))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t304;
                                          // b226 @0x10000e10
                                          if (t304 != 0x0) {
                                            // b229 @0x10000e40
                                            // b232 @0x10000e70
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b235 @0x10000ea0
                                              // b238 @0x10000ed0
                                              if (t254 != 0x0) {
                                                // b240 @0x10000ef0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b243 @0x10000f20
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t307 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t307;
                                                // b245 @0x10000f40
                                                t309 = (*(uint64_t*)((uint64_t*)((t307 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t309;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b247 @0x10000f60
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t311 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t309);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t311;
                                                // b250 @0x10000f90
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b252 @0x10000fb0
                                                  // b254 @0x10000fd0
                                                  t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t317 = (*(uint64_t*)((uint64_t*)((t311 + t316))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t317;
                                                  // b256 @0x10000ff0
                                                  if (t317 != 0x0) {
                                                    // b259 @0x10001020
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b262 @0x10001050
                                                    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse57 = t316 | t336;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t337 = sub_16e220(__entry_x27, 0x0, _cse57, t316, _cse57, t317, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b265 @0x10001080
                                                    _cse58 = __entry_x25 + 0x70;
                                                    t344 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t344 - 0xb0;
                                                    t345 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t344))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x8)))) = t345;
                                                    t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x18)))) = t346;
                                                    t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x28)))) = t347;
                                                    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x38)))) = t348;
                                                    _cse59 = __entry_x25 + 0xc8;
                                                    t349 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    _cse60 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x48)))) = t349;
                                                    _cse61 = __entry_x25 + 0xd8;
                                                    t350 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    _cse62 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x58)))) = t350;
                                                    _cse63 = __entry_x25 + 0xe8;
                                                    t351 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    _cse64 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x68)))) = t351;
                                                    _cse65 = __entry_x25 + 0xf8;
                                                    t352 = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    _cse66 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    (*(uint64_t*)((uint64_t*)((t344 + 0x78)))) = t352;
                                                    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t353;
                                                    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t354;
                                                    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t355;
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t344;
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t356 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b268 @0x100010b0
                                                    t358 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b271 @0x100010e0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b274 @0x10001110
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t373 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t373;
                                                    t374 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t374 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b277 @0x10001140
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse67 = __entry_x25 + 0xc8;
                                                    t375 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse67))) + t374, (*(uint64_t*)((uint64_t*)(_cse67))), 0x0, t374, 0x6, 0x8);
                                                    if (t375 == 0x0) {
                                                      // b279 @0x10001160
                                                      _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2979)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b280 @0x10001170
                                                    t378 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t375)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t375;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2987)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001010:
                                                    // b258 @0x10001010
                                                    // b261 @0x10001040
                                                    t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t335 - 0x10)))) = t316;
                                                    (*(uint64_t*)((uint64_t*)((t335 - 0x18)))) = t316;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b264 @0x10001070
                                                    t341 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t335, 0x0, 0x17698c, t335);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t341;
                                                    t342 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t342 | t343;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b267 @0x100010a0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t357 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t342 | t343, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001030:
                                                    // b260 @0x10001030
                                                    _cse69 = __entry_x25 + 0x70;
                                                    t322 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t322 - 0xb0;
                                                    t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t322))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x8)))) = t323;
                                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x18)))) = t324;
                                                    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x28)))) = t325;
                                                    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x38)))) = t326;
                                                    _cse70 = __entry_x25 + 0xc8;
                                                    t327 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    _cse71 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x48)))) = t327;
                                                    _cse72 = __entry_x25 + 0xd8;
                                                    t328 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    _cse73 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x58)))) = t328;
                                                    _cse74 = __entry_x25 + 0xe8;
                                                    t329 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x68)))) = t329;
                                                    _cse76 = __entry_x25 + 0xf8;
                                                    t330 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t322 + 0x78)))) = t330;
                                                    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t331;
                                                    t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t332;
                                                    t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t333;
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = t322;
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t334 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b263 @0x10001060
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t338 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse78 = __entry_x25 + 0xc8;
                                                    t339 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t338 | t339;
                                                    t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t338 | t340;
                                                    // b266 @0x10001090
                                                    if ((t338 | t340) == 0x0) {
                                                      goto L_0x100010d0;
                                                    }
                                                    // b269 @0x100010c0
                                                    // b272 @0x100010f0
                                                    if ((t338 | t339) != 0x0) {
                                                      // b275 @0x10001120
                                                      // b278 @0x10001150
                                                      t376 = (*(uint64_t*)((uint64_t*)(((t338 | t340) + t338))));
                                                      // b281 @0x10001180
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t376 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b282 @0x10001190
                                                      t379 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t338, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t379;
                                                      t380 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t380 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b283 @0x100011a0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse79 = __entry_x25 + 0xc0;
                                                      t381 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse79))) + t380, (*(uint64_t*)((uint64_t*)(_cse79))), 0x0, t380, 0x6, 0x8);
                                                      if (t381 == 0x0) {
                                                        // b284 @0x100011b0
                                                        _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t382 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3036)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b285 @0x100011c0
                                                      t383 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t381)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t381;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3046 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3044)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001130:
                                                      // b276 @0x10001130
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x10001100;
                                                    }
                                                    goto L_0x10001130;
                                                  }
                                                  goto L_0x10001010;
                                                }
                                                // b251 @0x10000fa0
                                                // b253 @0x10000fc0
                                                t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t315 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t314 - 0x10)))) = t315;
                                                (*(uint64_t*)((uint64_t*)((t314 - 0x18)))) = t315;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b255 @0x10000fe0
                                                t318 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t314, 0x0, 0x17698c, t314);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t318;
                                                t319 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t319 | t320;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b257 @0x10001000
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t321 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t319 | t320, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001030;
                                              }
                                              // b241 @0x10000f00
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x10000180;
                                            }
                                            // b236 @0x10000eb0
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x10000180;
                                          }
                                          // b230 @0x10000e50
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000180;
                                        }
                                        // b221 @0x10000dc0
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x10000180;
                                      } else {
                                        // b205 @0x10000cc0
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x10000180;
                                      }
                                    }
                                    // b193 @0x10000c00
                                    // b196 @0x10000c30
                                    t261 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t253))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t261;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t264 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t261);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t264;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b203 @0x10000ca0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t267 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t267;
                                    t268 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t268 | t269;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b206 @0x10000cd0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t270 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t268 | t269, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b208 @0x10000cf0
                                    _cse81 = __entry_x25 + 0x70;
                                    t272 = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t272 - 0xb0;
                                    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t272))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x8)))) = t273;
                                    t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x18)))) = t274;
                                    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x28)))) = t275;
                                    t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x38)))) = t276;
                                    _cse82 = __entry_x25 + 0xc8;
                                    t277 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    _cse83 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x48)))) = t277;
                                    _cse84 = __entry_x25 + 0xd8;
                                    t278 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    _cse85 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x58)))) = t278;
                                    _cse86 = __entry_x25 + 0xe8;
                                    t279 = (*(uint64_t*)((uint64_t*)(_cse86)));
                                    _cse87 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x68)))) = t279;
                                    _cse88 = __entry_x25 + 0xf8;
                                    t280 = (*(uint64_t*)((uint64_t*)(_cse88)));
                                    _cse89 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
                                    (*(uint64_t*)((uint64_t*)((t272 + 0x78)))) = t280;
                                    t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t281;
                                    t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t282;
                                    t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse86))) = t283;
                                    (*(uint64_t*)((uint64_t*)(_cse89))) = t272;
                                    (*(uint64_t*)((uint64_t*)(_cse88))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t284 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t285 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse90 = __entry_x25 + 0xd0;
                                    t286 = (*(uint64_t*)((uint64_t*)(_cse90)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t285 | t286;
                                    t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse90))) = t285 | t287;
                                    // b213 @0x10000d40
                                    if ((t285 | t287) != 0x0) {
                                      // b215 @0x10000d60
                                      // b218 @0x10000d90
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b222 @0x10000dd0
                                        // b225 @0x10000e00
                                        if ((t285 | t286) != 0x0) {
                                          // b227 @0x10000e20
                                          // b231 @0x10000e60
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b233 @0x10000e80
                                            // b237 @0x10000ec0
                                            t305 = (*(uint64_t*)((uint64_t*)(((t285 | t287) + t285))));
                                            // b239 @0x10000ee0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t305 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b242 @0x10000f10
                                            t306 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t285, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t306;
                                            // b244 @0x10000f30
                                            t308 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t308 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t308 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t308 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b246 @0x10000f50
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse91 = __entry_x25 + 0xc0;
                                            t310 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse91))) + t308, (*(uint64_t*)((uint64_t*)(_cse91))), 0x0, t308, 0x0, 0x1a);
                                            if (t310 == 0x0) {
                                              // b248 @0x10000f70
                                              _cse92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t312 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2462 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2460)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b249 @0x10000f80
                                            t313 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t310)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t310;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2470 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2468)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e90:
                                            // b234 @0x10000e90
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000da0;
                                          }
                                          goto L_0x10000e90;
                                        }
                                        // b228 @0x10000e30
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000da0;
                                      }
                                      // b223 @0x10000de0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000da0;
                                    }
                                    goto L_0x10000d70;
                                  }
                                  goto L_0x10000840;
                                }
                                // b128 @0x100007f0
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000180;
                              }
                              // b125 @0x100007c0
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000180;
                            }
                            // b122 @0x10000790
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x10000180;
                          }
                          // b118 @0x10000750
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x10000180;
                        }
                        // b114 @0x10000710
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x10000180;
                      }
                      // b110 @0x100006d0
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x10000180;
                    }
                    // b106 @0x10000690
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x10000180;
                  }
                  // b102 @0x10000650
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000180;
                }
                // b94 @0x100005d0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b96 @0x100005f0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t192;
                t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | t194;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b98 @0x10000610
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t196 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t193 | t194, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000220;
              }
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b89 @0x10000580
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t185;
              t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t186 | t187;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b91 @0x100005a0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t189 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t186 | t187, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000220;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b82 @0x10000510
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t179;
            t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | t181;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b84 @0x10000530
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t183 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t180 | t181, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000220;
          }
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b75 @0x100004a0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t173;
          t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t174 | t175;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b77 @0x100004c0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t177 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t174 | t175, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000220;
        }
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b66 @0x10000410
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t165;
        t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166 | t167;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b70 @0x10000450
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t171 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t166 | t167, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000220;
      }
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b55 @0x10000360
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t155;
      t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156 | t157;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b58 @0x10000390
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t160 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t156 | t157, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000220;
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b41 @0x10000280
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136 | t137;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b44 @0x100002b0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t139 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t136 | t137, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000220:
    // b35 @0x10000220
    _cse93 = __entry_x25 + 0x70;
    t119 = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)(_cse93))) = t119 - 0xb0;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
    _cse94 = __entry_x25 + 0xc8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
    _cse96 = __entry_x25 + 0xd8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse96)));
    _cse97 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
    _cse98 = __entry_x25 + 0xe8;
    t126 = (*(uint64_t*)((uint64_t*)(_cse98)));
    _cse99 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
    _cse100 = __entry_x25 + 0xf8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse100)));
    _cse101 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse98))) = t130;
    (*(uint64_t*)((uint64_t*)(_cse101))) = t119;
    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b37 @0x10000240
    t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t132 | t133;
    // b40 @0x10000270
    _cse102 = __entry_x25 + 0xc0;
    t134 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 | t134;
    (*(uint64_t*)((uint64_t*)(_cse102))) = 0x0;
    // b43 @0x100002a0
    if ((t132 | t134) == 0x0) {
      goto L_0x100002e0;
    }
    // b46 @0x100002d0
    // b49 @0x10000300
    if ((t132 | t133) != 0x0) {
      // b53 @0x10000340
      // b57 @0x10000380
      t159 = (*(uint64_t*)((uint64_t*)(((t132 | t134) + t132))));
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t159 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b62 @0x100003d0
      t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t132 | t134, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t162;
      t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse103 = __entry_x25 + 0xd0;
      t164 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse103))) + t163, (*(uint64_t*)((uint64_t*)(_cse103))), 0x0, t163, 0x6, 0x8);
      if (t164 == 0x0) {
        // b68 @0x10000430
        _cse104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b69 @0x10000440
      t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t164)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t164;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1079 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1077)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x10000310;
    }
    goto L_0x10000350;
  }
  // b23 @0x10000160
  t3 = 0x192;
  t4 = t93;
L_0x10000180:
  // b25 @0x10000180
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b27 @0x100001a0
  _cse105 = __entry_x25 + 0xf0;
  t98 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse108 = (uint32_t)(t96);
  _cse107 = _cse108 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse109 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse111 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
  _cse112 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
  t111 = sub_16e25c(__entry_x27, _cse107, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse113 = t102 + 0x10;
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010d0:
  // b270 @0x100010d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t338;
L_0x10001100:
  // b273 @0x10001100
  _cse114 = __entry_x25 + 0xf0;
  t359 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t338;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t338 | t340;
  _cse115 = __entry_x25 + 0xd8;
  t360 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t360;
  _cse116 = __entry_x25 + 0xe8;
  t361 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t361;
  _cse118 = __entry_x25 + 0xf8;
  t362 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t362;
  t363 = (*(uint64_t*)((uint64_t*)((t359 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t359)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t363;
  t364 = (*(uint64_t*)((uint64_t*)((t359 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t364;
  t365 = (*(uint64_t*)((uint64_t*)((t359 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t365;
  t366 = (*(uint64_t*)((uint64_t*)((t359 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t359 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t359 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t359 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t359 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t359 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t359 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t370;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t359;
  t371 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t338, 0x1a, t13, 0x0);
  _cse119 = t362 + 0x10;
  t372 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2927 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2925)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t285;
L_0x10000da0:
  // b219 @0x10000da0
  _cse120 = __entry_x25 + 0xf0;
  t289 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc8;
  t290 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t285;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t290;
  _cse122 = __entry_x25 + 0xd8;
  t291 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t285 | t287;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t291;
  _cse123 = __entry_x25 + 0xe8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t292;
  _cse124 = __entry_x25 + 0xf8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t289 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t289)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t289 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t289 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t289 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t289 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t289 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t289 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t289 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t289 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t301;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t289;
  t302 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t285, 0x1c, t10, 0x0);
  _cse125 = t293 + 0x10;
  t303 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2286 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2284)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t134;
L_0x10000310:
  // b50 @0x10000310
  _cse126 = __entry_x25 + 0xf0;
  t141 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse127 = t132 | t134;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse127;
  _cse128 = __entry_x25 + 0xd8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t142;
  _cse130 = __entry_x25 + 0xe8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t143;
  _cse132 = __entry_x25 + 0xf8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t141 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t141 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t141 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t141 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t141 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t141 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t141 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t141 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t141 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t141 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t141 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t141 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t141;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t153 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse127, t7);
  _cse133 = t144 + 0x10;
  t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse133)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse133;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %935 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%933)), const:i64(0x3)), const:i64(0x63000000))");
}
