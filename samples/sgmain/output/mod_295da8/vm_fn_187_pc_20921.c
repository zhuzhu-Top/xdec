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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t94, t95, t96;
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
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse37, _cse36;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse108, _cse107, _cse109;
  uint64_t _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121;
  uint64_t _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133;
  uint8_t t93;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xf0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t27 | t28) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052580;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse11 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse11;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x9c, 0x292, 0x19, _cse11, t28);
  _cse17 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051be0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x415dd, /*undef*/0x0, 0x292, 0x19, t27 | t28, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | t31;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051c10;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t30 | t31, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051c10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t47 - 0xc0;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
  _cse19 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse21 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse23 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse25 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62051c10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b9 @0x10000080
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse27 = __entry_x25 + 0xc0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 | t61;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x0;
  // b10 @0x10000090
  if ((t60 | t61) != 0x0) {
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
  t2 = t61;
L_0x100000d0:
  // b14 @0x100000d0
  _cse28 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse30 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = t60 | t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  _cse32 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse34 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse31, t2);
  _cse35 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %399 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%397)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b17 @0x10000100
  _cse37 = t60 | t61;
  _cse36 = t60 | _cse37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
  t77 = sub_16e220(__entry_x27, 0x0, _cse36, t60, _cse36, 0x19, _cse37, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b18 @0x10000110
  _cse38 = __entry_x25 + 0x70;
  t78 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t78 - 0xd0;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
  _cse39 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
  _cse41 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
  _cse43 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
  _cse45 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b19 @0x10000120
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
  // b20 @0x10000130
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t93 = (*(uint8_t*)((uint8_t*)((t91 + t92))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b21 @0x10000140
  if (t93 == 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b24 @0x10000170
    t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t93), 0x19, 0x1e7, 0x17a1f4, t92);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
    // b26 @0x10000190
    t96 = (*(uint64_t*)((uint64_t*)((t94 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
    // b28 @0x100001b0
    if (t96 == 0x0) {
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b31 @0x100001e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t112 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
      t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113 | t114;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b33 @0x10000200
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t116 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t113 | t114, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000220;
    }
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b32 @0x100001f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t115 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t96);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
    // b34 @0x10000210
    t117 = (*(uint64_t*)((uint64_t*)((t115 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
    // b36 @0x10000230
    if (t117 != 0x0) {
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b42 @0x10000290
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t137 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t117);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
      // b45 @0x100002c0
      t139 = (*(uint64_t*)((uint64_t*)((t137 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139;
      // b48 @0x100002f0
      if (t139 != 0x0) {
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b56 @0x10000370
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t139);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t157;
        // b59 @0x100003a0
        t160 = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160;
        // b61 @0x100003c0
        if (t160 != 0x0) {
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b67 @0x10000420
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t160);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t167;
          // b71 @0x10000460
          t171 = (*(uint64_t*)((uint64_t*)((t167 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171;
          // b72 @0x10000470
          if (t171 != 0x0) {
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b76 @0x100004b0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t171);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
            // b78 @0x100004d0
            t177 = (*(uint64_t*)((uint64_t*)((t175 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177;
            // b79 @0x100004e0
            if (t177 != 0x0) {
              // b81 @0x10000500
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b83 @0x10000520
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t177);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t181;
              // b85 @0x10000540
              t183 = (*(uint64_t*)((uint64_t*)((t181 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183;
              // b86 @0x10000550
              if (t183 != 0x0) {
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b90 @0x10000590
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t183);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t187;
                // b92 @0x100005b0
                t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t190 = (*(uint64_t*)((uint64_t*)((t187 + t189))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190;
                // b93 @0x100005c0
                if (t190 != 0x0) {
                  // b95 @0x100005e0
                  // b97 @0x10000600
                  t194 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t189))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t194;
                  // b99 @0x10000620
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t189;
                  // b100 @0x10000630
                  if (t194 != 0x0) {
                    // b101 @0x10000640
                    // b103 @0x10000660
                    t196 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t189))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t196;
                    // b104 @0x10000670
                    if (t196 != 0x0) {
                      // b105 @0x10000680
                      // b107 @0x100006a0
                      t197 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t189))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
                      // b108 @0x100006b0
                      if (t197 != 0x0) {
                        // b109 @0x100006c0
                        // b111 @0x100006e0
                        t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t189))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t198;
                        // b112 @0x100006f0
                        if (t198 != 0x0) {
                          // b113 @0x10000700
                          // b115 @0x10000720
                          t199 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t189))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
                          // b116 @0x10000730
                          if (t199 != 0x0) {
                            // b117 @0x10000740
                            // b119 @0x10000760
                            t200 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t189))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
                            // b120 @0x10000770
                            if (t200 != 0x0) {
                              // b121 @0x10000780
                              // b123 @0x100007a0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b124 @0x100007b0
                                // b126 @0x100007d0
                                if (t190 != 0x0) {
                                  // b127 @0x100007e0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b129 @0x10000800
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t189, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t201;
                                  // b130 @0x10000810
                                  t202 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t203 = (*(uint64_t*)((uint64_t*)((t201 + t202))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
                                  // b131 @0x10000820
                                  if (t203 == 0x0) {
                                    // b132 @0x10000830
                                    // b134 @0x10000850
                                    t204 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t202))));
                                    // b136 @0x10000870
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t204 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b138 @0x10000890
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t208 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t208;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b140 @0x100008b0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t209;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b143 @0x100008e0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t210;
                                    t211 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t211 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b146 @0x10000910
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse47 = __entry_x25 + 0x10;
                                    t214 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t211, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t211, 0xb, 0x8);
                                    if (t214 == 0x0) {
                                      // b149 @0x10000940
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t218 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1543)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b150 @0x10000950
                                    t219 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t214)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t214;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1553 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1551)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000840:
                                    // b133 @0x10000840
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b135 @0x10000860
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t203);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t205;
                                    // b137 @0x10000880
                                    t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t207 = (*(uint64_t*)((uint64_t*)((t205 + t206))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
                                    // b139 @0x100008a0
                                    if (t207 != 0x0) {
                                      goto L_0x100008d0;
                                    }
                                    // b141 @0x100008c0
                                    // b144 @0x100008f0
                                    t212 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t206))));
                                    // b147 @0x10000920
                                    t215 = (*(uint64_t*)((uint64_t*)((t212 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t215;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t206))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b151 @0x10000960
                                    t220 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t212, 0x2, t215);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t220;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b153 @0x10000980
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t221;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b156 @0x100009b0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t222;
                                    t223 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t223 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b159 @0x100009e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse49 = __entry_x25 + 0x10;
                                    t226 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t223, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t223, 0xb, 0x8);
                                    if (t226 == 0x0) {
                                      // b162 @0x10000a10
                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1658)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b163 @0x10000a20
                                    t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t226)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t226;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008d0:
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b145 @0x10000900
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t207);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t213;
                                    // b148 @0x10000930
                                    t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t217 = (*(uint64_t*)((uint64_t*)((t213 + t216))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
                                    // b152 @0x10000970
                                    if (t217 != 0x0) {
                                      goto L_0x100009a0;
                                    }
                                    // b154 @0x10000990
                                    // b157 @0x100009c0
                                    t224 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t216))));
                                    // b160 @0x100009f0
                                    t227 = (*(uint64_t*)((uint64_t*)((t224 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t227;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t216))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b164 @0x10000a30
                                    t232 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t224, 0x2, t227);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t232;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b166 @0x10000a50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t233;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b169 @0x10000a80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t234;
                                    t235 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b172 @0x10000ab0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse51 = __entry_x25 + 0x10;
                                    t238 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t235, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t235, 0xb, 0x8);
                                    if (t238 == 0x0) {
                                      // b175 @0x10000ae0
                                      _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t242 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1775 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1773)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b176 @0x10000af0
                                    t243 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t238)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t238;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1783 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1781)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009a0:
                                    // b155 @0x100009a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b158 @0x100009d0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t217);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t225;
                                    // b161 @0x10000a00
                                    t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t229 = (*(uint64_t*)((uint64_t*)((t225 + t228))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t229;
                                    // b165 @0x10000a40
                                    if (t229 != 0x0) {
                                      goto L_0x10000a70;
                                    }
                                    // b167 @0x10000a60
                                    // b170 @0x10000a90
                                    t236 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t228))));
                                    // b173 @0x10000ac0
                                    t239 = (*(uint64_t*)((uint64_t*)((t236 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t239;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t228))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b177 @0x10000b00
                                    t244 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t236, 0x2, t239);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t244;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b179 @0x10000b20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t245;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b182 @0x10000b50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t246;
                                    t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t247 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b185 @0x10000b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse53 = __entry_x25 + 0x10;
                                    t250 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t247, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t247, 0xb, 0x8);
                                    if (t250 == 0x0) {
                                      // b188 @0x10000bb0
                                      _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t254 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1888)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b189 @0x10000bc0
                                    t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t250)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t250;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a70:
                                    // b168 @0x10000a70
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b171 @0x10000aa0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t229);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t237;
                                    // b174 @0x10000ad0
                                    t240 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t241 = (*(uint64_t*)((uint64_t*)((t237 + t240))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t241;
                                    // b178 @0x10000b10
                                    if (t241 != 0x0) {
                                      goto L_0x10000b40;
                                    }
                                    // b180 @0x10000b30
                                    // b183 @0x10000b60
                                    t248 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t240))));
                                    // b186 @0x10000b90
                                    t251 = (*(uint64_t*)((uint64_t*)((t248 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t251;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t240))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b190 @0x10000bd0
                                    t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t248, 0x2, t251);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t256;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b192 @0x10000bf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t257;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b195 @0x10000c20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t258 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t258;
                                    t259 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t259 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b198 @0x10000c50
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse55 = __entry_x25 + 0x10;
                                    t262 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t259, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t259, 0xb, 0x8);
                                    if (t262 == 0x0) {
                                      // b201 @0x10000c80
                                      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t264 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1986)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b202 @0x10000c90
                                    t265 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t262)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t262;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1996 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1994)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b40:
                                    // b181 @0x10000b40
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b184 @0x10000b70
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t249 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t241);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t249;
                                    // b187 @0x10000ba0
                                    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t253 = (*(uint64_t*)((uint64_t*)((t249 + t252))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t253;
                                    // b191 @0x10000be0
                                    if (t253 != 0x0) {
                                      // b194 @0x10000c10
                                      // b197 @0x10000c40
                                      t261 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t252))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t261;
                                      // b200 @0x10000c70
                                      if (t261 != 0x0) {
                                        // b204 @0x10000cb0
                                        // b207 @0x10000ce0
                                        t270 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t252))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t270;
                                        // b209 @0x10000d00
                                        if (t270 == 0x0) {
                                          // b212 @0x10000d30
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000180;
                                        }
                                        // b211 @0x10000d20
                                        // b214 @0x10000d50
                                        t287 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t252))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t287;
                                        // b217 @0x10000d80
                                        if (t287 != 0x0) {
                                          // b220 @0x10000db0
                                          // b224 @0x10000df0
                                          t303 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t252))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t303;
                                          // b226 @0x10000e10
                                          if (t303 != 0x0) {
                                            // b229 @0x10000e40
                                            // b232 @0x10000e70
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b235 @0x10000ea0
                                              // b238 @0x10000ed0
                                              if (t253 != 0x0) {
                                                // b240 @0x10000ef0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b243 @0x10000f20
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t306 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t306;
                                                // b245 @0x10000f40
                                                t308 = (*(uint64_t*)((uint64_t*)((t306 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t308;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b247 @0x10000f60
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t310 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t308);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t310;
                                                // b250 @0x10000f90
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b252 @0x10000fb0
                                                  // b254 @0x10000fd0
                                                  t315 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t316 = (*(uint64_t*)((uint64_t*)((t310 + t315))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t316;
                                                  // b256 @0x10000ff0
                                                  if (t316 != 0x0) {
                                                    // b259 @0x10001020
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b262 @0x10001050
                                                    t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse57 = t315 | t335;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t336 = sub_16e220(__entry_x27, 0x0, _cse57, t315, _cse57, t316, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b265 @0x10001080
                                                    _cse58 = __entry_x25 + 0x70;
                                                    t343 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t343 - 0xb0;
                                                    t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t343))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x8)))) = t344;
                                                    t345 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x18)))) = t345;
                                                    t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x28)))) = t346;
                                                    t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x38)))) = t347;
                                                    _cse59 = __entry_x25 + 0xc8;
                                                    t348 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    _cse60 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x48)))) = t348;
                                                    _cse61 = __entry_x25 + 0xd8;
                                                    t349 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    _cse62 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x58)))) = t349;
                                                    _cse63 = __entry_x25 + 0xe8;
                                                    t350 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    _cse64 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x68)))) = t350;
                                                    _cse65 = __entry_x25 + 0xf8;
                                                    t351 = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    _cse66 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    (*(uint64_t*)((uint64_t*)((t343 + 0x78)))) = t351;
                                                    t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t352;
                                                    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t353;
                                                    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t354;
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t343;
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t355 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b268 @0x100010b0
                                                    t357 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b271 @0x100010e0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t357 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b274 @0x10001110
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t372 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t372;
                                                    t373 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t373 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b277 @0x10001140
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse67 = __entry_x25 + 0xc8;
                                                    t374 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse67))) + t373, (*(uint64_t*)((uint64_t*)(_cse67))), 0x0, t373, 0x6, 0x8);
                                                    if (t374 == 0x0) {
                                                      // b279 @0x10001160
                                                      _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2979)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b280 @0x10001170
                                                    t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t374)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t374;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2989 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2987)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001010:
                                                    // b258 @0x10001010
                                                    // b261 @0x10001040
                                                    t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t334 - 0x10)))) = t315;
                                                    (*(uint64_t*)((uint64_t*)((t334 - 0x18)))) = t315;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b264 @0x10001070
                                                    t340 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t334, 0x0, 0x17698c, t334);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t340;
                                                    t341 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t341 | t342;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b267 @0x100010a0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t356 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t341 | t342, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001030:
                                                    // b260 @0x10001030
                                                    _cse69 = __entry_x25 + 0x70;
                                                    t321 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t321 - 0xb0;
                                                    t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t321))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x8)))) = t322;
                                                    t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x18)))) = t323;
                                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x28)))) = t324;
                                                    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x38)))) = t325;
                                                    _cse70 = __entry_x25 + 0xc8;
                                                    t326 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    _cse71 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x48)))) = t326;
                                                    _cse72 = __entry_x25 + 0xd8;
                                                    t327 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    _cse73 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x58)))) = t327;
                                                    _cse74 = __entry_x25 + 0xe8;
                                                    t328 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x68)))) = t328;
                                                    _cse76 = __entry_x25 + 0xf8;
                                                    t329 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t321 + 0x78)))) = t329;
                                                    t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t330;
                                                    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t331;
                                                    t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t332;
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = t321;
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t333 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b263 @0x10001060
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t337 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse78 = __entry_x25 + 0xc8;
                                                    t338 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t337 | t338;
                                                    t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t337 | t339;
                                                    // b266 @0x10001090
                                                    if ((t337 | t339) == 0x0) {
                                                      goto L_0x100010d0;
                                                    }
                                                    // b269 @0x100010c0
                                                    // b272 @0x100010f0
                                                    if ((t337 | t338) != 0x0) {
                                                      // b275 @0x10001120
                                                      // b278 @0x10001150
                                                      t375 = (*(uint64_t*)((uint64_t*)(((t337 | t339) + t337))));
                                                      // b281 @0x10001180
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t375 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b282 @0x10001190
                                                      t378 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t337, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t378;
                                                      t379 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t379 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b283 @0x100011a0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse79 = __entry_x25 + 0xc0;
                                                      t380 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse79))) + t379, (*(uint64_t*)((uint64_t*)(_cse79))), 0x0, t379, 0x6, 0x8);
                                                      if (t380 == 0x0) {
                                                        // b284 @0x100011b0
                                                        _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t381 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3036)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b285 @0x100011c0
                                                      t382 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t380)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t380;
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
                                                t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t314 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t313 - 0x10)))) = t314;
                                                (*(uint64_t*)((uint64_t*)((t313 - 0x18)))) = t314;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b255 @0x10000fe0
                                                t317 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t313, 0x0, 0x17698c, t313);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t317;
                                                t318 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t318 | t319;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b257 @0x10001000
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t320 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t318 | t319, 0x0, /*undef*/0x0, 0x9, 0x8);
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
                                    t260 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t252))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t260;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t263 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t260);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t263;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b203 @0x10000ca0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t266;
                                    t267 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t267 | t268;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b206 @0x10000cd0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t269 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t267 | t268, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b208 @0x10000cf0
                                    _cse81 = __entry_x25 + 0x70;
                                    t271 = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t271 - 0xb0;
                                    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t271))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x8)))) = t272;
                                    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x18)))) = t273;
                                    t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x28)))) = t274;
                                    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x38)))) = t275;
                                    _cse82 = __entry_x25 + 0xc8;
                                    t276 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    _cse83 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x48)))) = t276;
                                    _cse84 = __entry_x25 + 0xd8;
                                    t277 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    _cse85 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x58)))) = t277;
                                    _cse86 = __entry_x25 + 0xe8;
                                    t278 = (*(uint64_t*)((uint64_t*)(_cse86)));
                                    _cse87 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x68)))) = t278;
                                    _cse88 = __entry_x25 + 0xf8;
                                    t279 = (*(uint64_t*)((uint64_t*)(_cse88)));
                                    _cse89 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
                                    (*(uint64_t*)((uint64_t*)((t271 + 0x78)))) = t279;
                                    t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t280;
                                    t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t281;
                                    t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse86))) = t282;
                                    (*(uint64_t*)((uint64_t*)(_cse89))) = t271;
                                    (*(uint64_t*)((uint64_t*)(_cse88))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t283 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b210 @0x10000d10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t284 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse90 = __entry_x25 + 0xd0;
                                    t285 = (*(uint64_t*)((uint64_t*)(_cse90)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t284 | t285;
                                    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse90))) = t284 | t286;
                                    // b213 @0x10000d40
                                    if ((t284 | t286) != 0x0) {
                                      // b215 @0x10000d60
                                      // b218 @0x10000d90
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b222 @0x10000dd0
                                        // b225 @0x10000e00
                                        if ((t284 | t285) != 0x0) {
                                          // b227 @0x10000e20
                                          // b231 @0x10000e60
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b233 @0x10000e80
                                            // b237 @0x10000ec0
                                            t304 = (*(uint64_t*)((uint64_t*)(((t284 | t286) + t284))));
                                            // b239 @0x10000ee0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t304 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b242 @0x10000f10
                                            t305 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t284, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t305;
                                            // b244 @0x10000f30
                                            t307 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t307 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t307 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t307 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b246 @0x10000f50
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse91 = __entry_x25 + 0xc0;
                                            t309 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse91))) + t307, (*(uint64_t*)((uint64_t*)(_cse91))), 0x0, t307, 0x0, 0x1a);
                                            if (t309 == 0x0) {
                                              // b248 @0x10000f70
                                              _cse92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t311 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2462 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2460)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b249 @0x10000f80
                                            t312 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t309)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t309;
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
                t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t191;
                t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t192 | t193;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b98 @0x10000610
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t195 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t192 | t193, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000220;
              }
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b89 @0x10000580
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t184;
              t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t185 | t186;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b91 @0x100005a0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t188 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t185 | t186, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000220;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b82 @0x10000510
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t178;
            t179 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t179 | t180;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b84 @0x10000530
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t182 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t179 | t180, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000220;
          }
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b75 @0x100004a0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t172;
          t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t173 | t174;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b77 @0x100004c0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t176 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t173 | t174, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000220;
        }
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b66 @0x10000410
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t164 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t164;
        t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 | t166;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b70 @0x10000450
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t170 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t165 | t166, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000220;
      }
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b55 @0x10000360
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
      t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155 | t156;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b58 @0x10000390
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t159 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t155 | t156, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000220;
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b41 @0x10000280
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135 | t136;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b44 @0x100002b0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t138 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t135 | t136, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000220:
    // b35 @0x10000220
    _cse93 = __entry_x25 + 0x70;
    t118 = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)(_cse93))) = t118 - 0xb0;
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
    _cse94 = __entry_x25 + 0xc8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
    _cse96 = __entry_x25 + 0xd8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse96)));
    _cse97 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
    _cse98 = __entry_x25 + 0xe8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse98)));
    _cse99 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
    _cse100 = __entry_x25 + 0xf8;
    t126 = (*(uint64_t*)((uint64_t*)(_cse100)));
    _cse101 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse98))) = t129;
    (*(uint64_t*)((uint64_t*)(_cse101))) = t118;
    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b37 @0x10000240
    t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131 | t132;
    // b40 @0x10000270
    _cse102 = __entry_x25 + 0xc0;
    t133 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 | t133;
    (*(uint64_t*)((uint64_t*)(_cse102))) = 0x0;
    // b43 @0x100002a0
    if ((t131 | t133) == 0x0) {
      goto L_0x100002e0;
    }
    // b46 @0x100002d0
    // b49 @0x10000300
    if ((t131 | t132) != 0x0) {
      // b53 @0x10000340
      // b57 @0x10000380
      t158 = (*(uint64_t*)((uint64_t*)(((t131 | t133) + t131))));
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b62 @0x100003d0
      t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t131 | t133, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t161;
      t162 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t162 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse103 = __entry_x25 + 0xd0;
      t163 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse103))) + t162, (*(uint64_t*)((uint64_t*)(_cse103))), 0x0, t162, 0x6, 0x8);
      if (t163 == 0x0) {
        // b68 @0x10000430
        _cse104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b69 @0x10000440
      t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t163)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t163;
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
  t4 = t92;
L_0x10000180:
  // b25 @0x10000180
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b27 @0x100001a0
  _cse105 = __entry_x25 + 0xf0;
  t97 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse108 = (uint32_t)(t95);
  _cse107 = _cse108 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  _cse109 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
  _cse111 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
  _cse112 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
  t110 = sub_16e25c(__entry_x27, _cse107, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse113 = t101 + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %637 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%635)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010d0:
  // b270 @0x100010d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t337;
L_0x10001100:
  // b273 @0x10001100
  _cse114 = __entry_x25 + 0xf0;
  t358 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t337;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t337 | t339;
  _cse115 = __entry_x25 + 0xd8;
  t359 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t359;
  _cse116 = __entry_x25 + 0xe8;
  t360 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t360;
  _cse118 = __entry_x25 + 0xf8;
  t361 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t361;
  t362 = (*(uint64_t*)((uint64_t*)((t358 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t358)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t362;
  t363 = (*(uint64_t*)((uint64_t*)((t358 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t363;
  t364 = (*(uint64_t*)((uint64_t*)((t358 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t364;
  t365 = (*(uint64_t*)((uint64_t*)((t358 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t365;
  t366 = (*(uint64_t*)((uint64_t*)((t358 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t358 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t358 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t358 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t358 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t358 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t358 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t369;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t358;
  t370 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t337, 0x1a, t13, 0x0);
  _cse119 = t361 + 0x10;
  t371 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2927 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2925)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t284;
L_0x10000da0:
  // b219 @0x10000da0
  _cse120 = __entry_x25 + 0xf0;
  t288 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc8;
  t289 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t284;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t289;
  _cse122 = __entry_x25 + 0xd8;
  t290 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t284 | t286;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t290;
  _cse123 = __entry_x25 + 0xe8;
  t291 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t291;
  _cse124 = __entry_x25 + 0xf8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse124)));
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
  (*(uint64_t*)((uint64_t*)(_cse121))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t288 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t288 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t288 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t288 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t300;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t288;
  t301 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t284, 0x1c, t10, 0x0);
  _cse125 = t292 + 0x10;
  t302 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2286 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2284)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t133;
L_0x10000310:
  // b50 @0x10000310
  _cse126 = __entry_x25 + 0xf0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse127 = t131 | t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse127;
  _cse128 = __entry_x25 + 0xd8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t141;
  _cse130 = __entry_x25 + 0xe8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
  _cse132 = __entry_x25 + 0xf8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t140 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t140 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t140 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t140 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t140 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t152 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse127, t7);
  _cse133 = t143 + 0x10;
  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse133)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse133;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %935 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%933)), const:i64(0x3)), const:i64(0x63000000))");
}
