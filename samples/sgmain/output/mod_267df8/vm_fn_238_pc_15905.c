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
  uint64_t t96, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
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
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse37, _cse36, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse100, _cse99, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint64_t _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129;
  uint8_t t97;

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
  _cse9 = __entry_x25 + 0xc0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t30 | t31;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t30 | t31) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e980;
  t0 = 0x72;
  t1 = 0x19;
  t2 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e980;
  t0 = 0x74;
  t1 = 0x10;
  t2 = t31;
L_0x10000050:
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
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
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
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, t30 | t31, t2);
  _cse17 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000060:
  // b7 @0x10000060
  // b9 @0x10000080
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t47 - 0x8)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e290;
  // b10 @0x10000090
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x34472, 0x21c, 0x292, 0x19, t47, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 | t50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e2c0;
  // b11 @0x100000a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t49 | t50, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e2c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f50;
  // b12 @0x100000b0
  _cse18 = __entry_x25 + 0x70;
  t52 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t52 - 0xb0;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
  _cse19 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
  _cse21 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
  _cse23 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
  _cse25 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6203e2c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse27 = __entry_x25 + 0xc0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65 | t66;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x0;
  // b14 @0x100000d0
  if ((t65 | t66) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x10000120;
    }
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068200;
    t3 = 0x26;
    t4 = 0x19;
    t5 = 0x292;
    goto L_0x10000110;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068200;
  t3 = 0x28;
  t4 = 0x1b;
  t5 = t66;
L_0x10000110:
  // b18 @0x10000110
  _cse28 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = t65 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse31;
  _cse32 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse34 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t3, 0x292, t4, _cse31, t5);
  _cse35 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %412 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%410)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067fc0;
  // b21 @0x10000140
  _cse37 = t65 | t66;
  _cse36 = t65 | _cse37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
  t81 = sub_16e220(__entry_x27, 0x0, _cse36, t65, _cse36, 0x19, _cse37, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067fc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620660f0;
  // b22 @0x10000150
  _cse38 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t82 - 0xc0;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
  _cse39 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse41 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse43 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse45 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62067fc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066100;
  // b23 @0x10000160
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x437dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t95;
  // b24 @0x10000170
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t97 = (*(uint8_t*)((uint8_t*)((t95 + t96))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b25 @0x10000180
  if (t97 == 0x0) {
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066160;
    // b28 @0x100001b0
    t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x437c4, (uint64_t)(t97), 0x19, 0x1e7, 0x17a1f4, t96);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t98;
    // b30 @0x100001d0
    t100 = (*(uint64_t*)((uint64_t*)((t98 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100;
    // b32 @0x100001f0
    if (t100 == 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661b0;
      // b35 @0x10000220
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x3987f, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | t118;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661e0;
      // b37 @0x10000240
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t117 | t118, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620661e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x10000260;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066200;
    // b36 @0x10000230
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_16e2dc(__entry_x26, __entry_x27, 0x437d4, /*undef*/0x0, 0x7, t100);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t119;
    // b38 @0x10000250
    t121 = (*(uint64_t*)((uint64_t*)((t119 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
    // b40 @0x10000270
    if (t121 != 0x0) {
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662a0;
      // b46 @0x100002d0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x437e4, /*undef*/0x0, 0x7, t121);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
      // b49 @0x10000300
      t143 = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
      // b52 @0x10000330
      if (t143 != 0x0) {
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066340;
        // b60 @0x100003b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x437cc, /*undef*/0x0, 0x7, t143);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t161;
        // b63 @0x100003e0
        t164 = (*(uint64_t*)((uint64_t*)((t161 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
        // b65 @0x10000400
        if (t164 != 0x0) {
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663e0;
          // b71 @0x10000460
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ec, /*undef*/0x0, 0x7, t164);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t171;
          // b75 @0x100004a0
          t175 = (*(uint64_t*)((uint64_t*)((t171 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
          // b76 @0x100004b0
          if (t175 != 0x0) {
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066480;
            // b80 @0x100004f0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f4, /*undef*/0x0, 0x7, t175);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t179;
            // b82 @0x10000510
            t181 = (*(uint64_t*)((uint64_t*)((t179 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181;
            // b83 @0x10000520
            if (t181 != 0x0) {
              // b85 @0x10000540
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066520;
              // b87 @0x10000560
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x437fc, /*undef*/0x0, 0x7, t181);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185;
              // b89 @0x10000580
              t187 = (*(uint64_t*)((uint64_t*)((t185 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
              // b90 @0x10000590
              if (t187 != 0x0) {
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665d0;
                // b94 @0x100005d0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x43804, /*undef*/0x0, 0x8, t187);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191;
                // b96 @0x100005f0
                t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t194 = (*(uint64_t*)((uint64_t*)((t191 + t193))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
                // b97 @0x10000600
                if (t194 != 0x0) {
                  // b99 @0x10000620
                  // b101 @0x10000640
                  t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t193))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
                  // b103 @0x10000660
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t193;
                  // b104 @0x10000670
                  if (t198 != 0x0) {
                    // b105 @0x10000680
                    // b107 @0x100006a0
                    _cse47 = __entry_x25 + 0xe8;
                    t200 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse47))) + t193))));
                    (*(uint64_t*)((uint64_t*)(_cse47))) = t200;
                    // b108 @0x100006b0
                    if (t200 != 0x0) {
                      // b109 @0x100006c0
                      // b111 @0x100006e0
                      t201 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t193))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t201;
                      // b112 @0x100006f0
                      if (t201 != 0x0) {
                        // b113 @0x10000700
                        // b115 @0x10000720
                        t202 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t193))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t202;
                        // b116 @0x10000730
                        if (t202 != 0x0) {
                          // b117 @0x10000740
                          // b119 @0x10000760
                          t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t193))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t203;
                          // b120 @0x10000770
                          if (t203 != 0x0) {
                            // b121 @0x10000780
                            // b123 @0x100007a0
                            t204 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t193))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t204;
                            // b124 @0x100007b0
                            if (t204 != 0x0) {
                              // b125 @0x100007c0
                              // b127 @0x100007e0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b128 @0x100007f0
                                // b130 @0x10000810
                                if (t194 != 0x0) {
                                  // b131 @0x10000820
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620667f0;
                                  // b133 @0x10000840
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x4380c, 0x292, t193, 0x8, /*undef*/0x0, 0x21b);
                                  // b134 @0x10000850
                                  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((t206 - 0x8)))) = t205;
                                  // b135 @0x10000860
                                  t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t208 = (*(uint64_t*)((uint64_t*)((t205 + t207))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208;
                                  // b136 @0x10000870
                                  if (t208 == 0x0) {
                                    // b137 @0x10000880
                                    // b139 @0x100008a0
                                    t209 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t207))));
                                    // b141 @0x100008c0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t209 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066870;
                                    // b143 @0x100008e0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x19, /*undef*/0x0, 0x108, t206, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t213;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066890;
                                    // b145 @0x10000900
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t214;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668b0;
                                    // b148 @0x10000930
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x35299, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215;
                                    t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t216 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668e0;
                                    // b151 @0x10000960
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620668e0;
                                    _cse48 = __entry_x25 + 0xc8;
                                    t219 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse48))) + t216, (*(uint64_t*)((uint64_t*)(_cse48))), 0x0, t216, 0xb, 0x8);
                                    if (t219 == 0x0) {
                                      // b154 @0x10000990
                                      _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1563)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b155 @0x100009a0
                                    t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t219)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t219;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1571)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
                                    // b138 @0x10000890
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066910;
                                    // b140 @0x100008b0
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x43814, 0x1f9, 0xe, t208, t206, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t210;
                                    // b142 @0x100008d0
                                    t211 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t212 = (*(uint64_t*)((uint64_t*)((t210 + t211))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t212;
                                    // b144 @0x100008f0
                                    if (t212 != 0x0) {
                                      goto L_0x10000920;
                                    }
                                    // b146 @0x10000910
                                    // b149 @0x10000940
                                    t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t211))));
                                    // b152 @0x10000970
                                    t220 = (*(uint64_t*)((uint64_t*)((t217 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t211))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066990;
                                    // b156 @0x100009b0
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t217, 0x19, t220);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t225;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669b0;
                                    // b158 @0x100009d0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x334b0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t226;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669d0;
                                    // b161 @0x10000a00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t227 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t227;
                                    t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t228 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a00;
                                    // b164 @0x10000a30
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066a00;
                                    _cse50 = __entry_x25 + 0xc8;
                                    t231 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t228, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t228, 0xb, 0x8);
                                    if (t231 == 0x0) {
                                      // b167 @0x10000a60
                                      _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1678)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b168 @0x10000a70
                                    t236 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t231)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t231;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1686)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000920:
                                    // b147 @0x10000920
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a20;
                                    // b150 @0x10000950
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x4381c, /*undef*/0x0, 0xe, t212);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t218;
                                    // b153 @0x10000980
                                    t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t222 = (*(uint64_t*)((uint64_t*)((t218 + t221))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222;
                                    // b157 @0x100009c0
                                    if (t222 != 0x0) {
                                      goto L_0x100009f0;
                                    }
                                    // b159 @0x100009e0
                                    // b162 @0x10000a10
                                    t229 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t221))));
                                    // b165 @0x10000a40
                                    t232 = (*(uint64_t*)((uint64_t*)((t229 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t221))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066aa0;
                                    // b169 @0x10000a80
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t229, 0x19, t232);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t237;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ac0;
                                    // b171 @0x10000aa0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x352da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t238;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ae0;
                                    // b174 @0x10000ad0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x395b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t239;
                                    t240 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b10;
                                    // b177 @0x10000b00
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b10;
                                    _cse52 = __entry_x25 + 0xc8;
                                    t243 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse52))) + t240, (*(uint64_t*)((uint64_t*)(_cse52))), 0x0, t240, 0xb, 0x8);
                                    if (t243 == 0x0) {
                                      // b180 @0x10000b30
                                      _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1793)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b181 @0x10000b40
                                    t248 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t243)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t243;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1803 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1801)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009f0:
                                    // b160 @0x100009f0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
                                    // b163 @0x10000a20
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x43824, /*undef*/0x0, 0xe, t222);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t230;
                                    // b166 @0x10000a50
                                    t233 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t234 = (*(uint64_t*)((uint64_t*)((t230 + t233))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t234;
                                    // b170 @0x10000a90
                                    if (t234 != 0x0) {
                                      goto L_0x10000ac0;
                                    }
                                    // b172 @0x10000ab0
                                    // b175 @0x10000ae0
                                    t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t233))));
                                    // b178 @0x10000b10
                                    t244 = (*(uint64_t*)((uint64_t*)((t241 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t244;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t233))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bb0;
                                    // b182 @0x10000b50
                                    t249 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t241, 0x19, t244);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t249;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bd0;
                                    // b184 @0x10000b70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x3294c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t250;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bf0;
                                    // b187 @0x10000ba0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e2dc(__entry_x26, __entry_x27, 0x38954, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t251;
                                    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t252 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c20;
                                    // b190 @0x10000bd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066c20;
                                    _cse54 = __entry_x25 + 0xc8;
                                    t255 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse54))) + t252, (*(uint64_t*)((uint64_t*)(_cse54))), 0x0, t252, 0xb, 0x8);
                                    if (t255 == 0x0) {
                                      // b193 @0x10000c00
                                      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t259 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1910 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1908)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b194 @0x10000c10
                                    t260 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t255)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t255;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1918 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1916)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ac0:
                                    // b173 @0x10000ac0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c40;
                                    // b176 @0x10000af0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x4382c, /*undef*/0x0, 0xe, t234);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242;
                                    // b179 @0x10000b20
                                    t245 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t246 = (*(uint64_t*)((uint64_t*)((t242 + t245))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t246;
                                    // b183 @0x10000b60
                                    if (t246 != 0x0) {
                                      goto L_0x10000b90;
                                    }
                                    // b185 @0x10000b80
                                    // b188 @0x10000bb0
                                    t253 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t245))));
                                    // b191 @0x10000be0
                                    t256 = (*(uint64_t*)((uint64_t*)((t253 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t256;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t245))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066cc0;
                                    // b195 @0x10000c20
                                    t261 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t253, 0x2, t256);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t261;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ce0;
                                    // b197 @0x10000c40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t262 = sub_16e2dc(__entry_x26, __entry_x27, 0x33c7b, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t262;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d00;
                                    // b200 @0x10000c70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t263 = sub_16e2dc(__entry_x26, __entry_x27, 0x361b9, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t263;
                                    t264 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t264 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d30;
                                    // b203 @0x10000ca0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066d30;
                                    _cse56 = __entry_x25 + 0x10;
                                    t267 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse56))) + t264, (*(uint64_t*)((uint64_t*)(_cse56))), 0x0, t264, 0xb, 0x8);
                                    if (t267 == 0x0) {
                                      // b206 @0x10000cd0
                                      _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2025 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2023)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b207 @0x10000ce0
                                    t272 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t267)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t267;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2033 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2031)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b90:
                                    // b186 @0x10000b90
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d50;
                                    // b189 @0x10000bc0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x43834, /*undef*/0x0, 0xe, t246);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t254;
                                    // b192 @0x10000bf0
                                    t257 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t258 = (*(uint64_t*)((uint64_t*)((t254 + t257))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t258;
                                    // b196 @0x10000c30
                                    if (t258 != 0x0) {
                                      goto L_0x10000c60;
                                    }
                                    // b198 @0x10000c50
                                    // b201 @0x10000c80
                                    t265 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t257))));
                                    // b204 @0x10000cb0
                                    t268 = (*(uint64_t*)((uint64_t*)((t265 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t268;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t257))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066dd0;
                                    // b208 @0x10000cf0
                                    t273 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t265, 0x19, t268);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t273;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066df0;
                                    // b210 @0x10000d10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t274 = sub_16e2dc(__entry_x26, __entry_x27, 0x39c9c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t274;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e10;
                                    // b213 @0x10000d40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t275 = sub_16e2dc(__entry_x26, __entry_x27, 0x3390c, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t275;
                                    t276 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t276 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e40;
                                    // b216 @0x10000d70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066e40;
                                    _cse58 = __entry_x25 + 0xc8;
                                    t280 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t276, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t276, 0xb, 0x8);
                                    if (t280 == 0x0) {
                                      // b219 @0x10000da0
                                      _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t282 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2134 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2132)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b220 @0x10000db0
                                    t283 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t280)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t280;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2142 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2140)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c60:
                                    // b199 @0x10000c60
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e60;
                                    // b202 @0x10000c90
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t266 = sub_16e2dc(__entry_x26, __entry_x27, 0x4383c, /*undef*/0x0, 0xe, t258);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t266;
                                    // b205 @0x10000cc0
                                    t269 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t270 = (*(uint64_t*)((uint64_t*)((t266 + t269))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t270;
                                    // b209 @0x10000d00
                                    if (t270 != 0x0) {
                                      // b212 @0x10000d30
                                      // b215 @0x10000d60
                                      t278 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
                                      t279 = (*(uint64_t*)((uint64_t*)((t278 + t269))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t279;
                                      // b218 @0x10000d90
                                      if (t279 != 0x0) {
                                        // b222 @0x10000dd0
                                        // b225 @0x10000e00
                                        t288 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t269))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t288;
                                        // b227 @0x10000e20
                                        if (t288 == 0x0) {
                                          // b230 @0x10000e50
                                          t6 = 0x19;
                                          t7 = 0x1f9;
                                          goto L_0x100001c0;
                                        }
                                        // b229 @0x10000e40
                                        // b232 @0x10000e70
                                        t305 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t269))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t305;
                                        // b234 @0x10000e90
                                        if (t305 != 0x0) {
                                          // b237 @0x10000ec0
                                          // b241 @0x10000f00
                                          t321 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t269))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t321;
                                          // b244 @0x10000f30
                                          if (t321 != 0x0) {
                                            // b246 @0x10000f50
                                            // b250 @0x10000f90
                                            t322 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t269))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t322;
                                            // b252 @0x10000fb0
                                            if (t322 != 0x0) {
                                              // b255 @0x10000fe0
                                              // b258 @0x10001010
                                              t324 = (*(uint64_t*)((uint64_t*)((t266 + t269))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t324;
                                              // b260 @0x10001030
                                              if (t324 != 0x0) {
                                                // b262 @0x10001050
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067190;
                                                // b265 @0x10001080
                                                t327 = sub_16e2dc(__entry_x26, __entry_x27, 0x43844, 0x292, 0x0, 0x19, 0x1e, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t327;
                                                // b267 @0x100010a0
                                                t329 = (*(uint64_t*)((uint64_t*)((t327 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t329;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620671c0;
                                                // b270 @0x100010d0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t332 = sub_16e2dc(__entry_x26, __entry_x27, 0x4384c, /*undef*/0x0, /*undef*/0x0, t329);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t332;
                                                // b271 @0x100010e0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                                  // b273 @0x10001100
                                                  // b275 @0x10001120
                                                  t336 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t337 = (*(uint64_t*)((uint64_t*)((t332 + t336))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t337;
                                                  // b277 @0x10001140
                                                  if (t337 != 0x0) {
                                                    // b280 @0x10001170
                                                    // b283 @0x100011a0
                                                    t357 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t336))));
                                                    // b286 @0x100011d0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t357 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067d80;
                                                    // b289 @0x10001200
                                                    t360 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7bb, 0x19, 0x63, 0x78);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t360;
                                                    t361 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t361 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067db0;
                                                    // b292 @0x10001230
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067db0;
                                                    _cse60 = __entry_x25 + 0xc8;
                                                    t362 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse60))) + t361, (*(uint64_t*)((uint64_t*)(_cse60))), 0x0, t361, 0x6, 0x8);
                                                    if (t362 == 0x0) {
                                                      // b296 @0x10001270
                                                      _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t377 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2908 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2906)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b297 @0x10001280
                                                    t378 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t362)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t362;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2916 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2914)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001160:
                                                    // b279 @0x10001160
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067750;
                                                    // b282 @0x10001190
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t354 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, 0x54, 0x17698c);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t354;
                                                    t355 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t355 | t356;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067780;
                                                    // b285 @0x100011c0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t359 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t355 | t356, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067780;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
L_0x10001150:
                                                    // b278 @0x10001150
                                                    _cse62 = __entry_x25 + 0x70;
                                                    t339 = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = t339 - 0xb0;
                                                    t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t339))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x8)))) = t340;
                                                    t341 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x18)))) = t341;
                                                    t342 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x28)))) = t342;
                                                    t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x38)))) = t343;
                                                    _cse63 = __entry_x25 + 0xc8;
                                                    t344 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    _cse64 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x48)))) = t344;
                                                    _cse65 = __entry_x25 + 0xd8;
                                                    t345 = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    _cse66 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x58)))) = t345;
                                                    _cse67 = __entry_x25 + 0xe8;
                                                    t346 = (*(uint64_t*)((uint64_t*)(_cse67)));
                                                    _cse68 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x68)))) = t346;
                                                    _cse69 = __entry_x25 + 0xf8;
                                                    t347 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    _cse70 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    (*(uint64_t*)((uint64_t*)((t339 + 0x78)))) = t347;
                                                    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t348;
                                                    t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = t349;
                                                    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse67))) = t350;
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t339;
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t351 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b281 @0x10001180
                                                    t352 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t352 | t353;
                                                    // b284 @0x100011b0
                                                    t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    if (t358 == 0x0) {
                                                      goto L_0x100011f0;
                                                    }
                                                    // b287 @0x100011e0
                                                    // b290 @0x10001210
                                                    if ((t352 | t353) != 0x0) {
                                                      // b293 @0x10001240
                                                      // b298 @0x10001290
                                                      t379 = (*(uint64_t*)((uint64_t*)((t358 + t352))));
                                                      // b299 @0x100012a0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205eff0;
                                                      // b300 @0x100012b0
                                                      t380 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x538, t352 | t353, 0x1f9);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t380;
                                                      t381 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t381 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f020;
                                                      // b301 @0x100012c0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f020;
                                                      _cse71 = __entry_x25 + 0xc8;
                                                      t382 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse71))) + t381, (*(uint64_t*)((uint64_t*)(_cse71))), 0x0, t381, 0x6, 0x8);
                                                      if (t382 == 0x0) {
                                                        // b302 @0x100012d0
                                                        _cse72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t383 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2975 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2973)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b303 @0x100012e0
                                                      t384 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t382)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t382;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2983 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2981)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001250:
                                                      // b294 @0x10001250
                                                      t14 = 0xe;
                                                      t15 = 0x9;
                                                      t16 = 0x292;
                                                      goto L_0x10001220;
                                                    }
                                                    goto L_0x10001250;
                                                  }
                                                  goto L_0x10001160;
                                                }
                                                // b272 @0x100010f0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067200;
                                                // b274 @0x10001110
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t333 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c60, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t333;
                                                t334 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t334 | t335;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067230;
                                                // b276 @0x10001130
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t338 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t334 | t335, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067230;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
                                                goto L_0x10001150;
                                              }
                                              // b263 @0x10001060
                                              t6 = 0x19;
                                              t7 = 0x1f9;
                                              goto L_0x100001c0;
                                            }
                                            // b256 @0x10000ff0
                                            t6 = 0x19;
                                            t7 = 0x1f9;
                                            goto L_0x100001c0;
                                          }
                                          // b247 @0x10000f60
                                          t6 = 0x19;
                                          t7 = 0x1f9;
                                          goto L_0x100001c0;
                                        }
                                        // b238 @0x10000ed0
                                        t6 = 0x19;
                                        t7 = 0x1f9;
                                        goto L_0x100001c0;
                                      } else {
                                        // b223 @0x10000de0
                                        t6 = 0x19;
                                        t7 = t278;
                                        goto L_0x100001c0;
                                      }
                                    }
                                    // b211 @0x10000d20
                                    // b214 @0x10000d50
                                    t277 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t269))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t277;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ec0;
                                    // b217 @0x10000d80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t281 = sub_16e2dc(__entry_x26, __entry_x27, 0x395ec, /*undef*/0x0, /*undef*/0x0, t277);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t281;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ee0;
                                    // b221 @0x10000dc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t284 = sub_16e2dc(__entry_x26, __entry_x27, 0x32386, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t284;
                                    t285 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t285 | t286;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066f10;
                                    // b224 @0x10000df0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t287 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t285 | t286, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066f10;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600f0;
                                    // b226 @0x10000e10
                                    _cse73 = __entry_x25 + 0x70;
                                    t289 = (*(uint64_t*)((uint64_t*)(_cse73)));
                                    (*(uint64_t*)((uint64_t*)(_cse73))) = t289 - 0xb0;
                                    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t289))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x8)))) = t290;
                                    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x18)))) = t291;
                                    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x28)))) = t292;
                                    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x38)))) = t293;
                                    _cse74 = __entry_x25 + 0xc8;
                                    t294 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                    _cse75 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x48)))) = t294;
                                    _cse76 = __entry_x25 + 0xd8;
                                    t295 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                    _cse77 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x58)))) = t295;
                                    _cse78 = __entry_x25 + 0xe8;
                                    t296 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                    _cse79 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x68)))) = t296;
                                    _cse80 = __entry_x25 + 0xf8;
                                    t297 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                    _cse81 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)((t289 + 0x78)))) = t297;
                                    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t298;
                                    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t299;
                                    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t300;
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t289;
                                    (*(uint64_t*)((uint64_t*)(_cse80))) = 0x62066f10;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t301 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b228 @0x10000e30
                                    t302 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t302 | t303;
                                    // b231 @0x10000e60
                                    _cse82 = __entry_x25 + 0xc0;
                                    t304 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t302 | t304;
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = 0x0;
                                    // b233 @0x10000e80
                                    if ((t302 | t304) != 0x0) {
                                      // b235 @0x10000ea0
                                      // b239 @0x10000ee0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b242 @0x10000f10
                                        // b245 @0x10000f40
                                        if ((t302 | t303) != 0x0) {
                                          // b248 @0x10000f70
                                          // b251 @0x10000fa0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b253 @0x10000fc0
                                            // b257 @0x10001000
                                            t323 = (*(uint64_t*)((uint64_t*)(((t302 | t304) + t302))));
                                            // b259 @0x10001020
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t323 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601d0;
                                            // b261 @0x10001040
                                            t325 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x1c, 0x292, 0x480, t302 | t304, 0x1f9);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t325;
                                            // b264 @0x10001070
                                            t326 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t326 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t326 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t326 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060210;
                                            // b266 @0x10001090
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060210;
                                            _cse83 = __entry_x25 + 0xe0;
                                            t328 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse83))) + t326, (*(uint64_t*)((uint64_t*)(_cse83))), 0x0, t326, 0x0, 0x1a);
                                            if (t328 == 0x0) {
                                              // b268 @0x100010b0
                                              _cse84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t330 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2561 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2559)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b269 @0x100010c0
                                            t331 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t328)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t328;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2567)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fd0:
                                            // b254 @0x10000fd0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                            t11 = 0x1d;
                                            t12 = 0x1b;
                                            t13 = 0x292;
                                            goto L_0x10000ef0;
                                          }
                                          goto L_0x10000fd0;
                                        }
                                        // b249 @0x10000f80
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                        t11 = 0x1f;
                                        t12 = 0xa;
                                        t13 = 0x292;
                                        goto L_0x10000ef0;
                                      }
                                      // b243 @0x10000f20
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                      t11 = 0x21;
                                      t12 = 0x19;
                                      t13 = 0x292;
                                      goto L_0x10000ef0;
                                    }
                                    goto L_0x10000eb0;
                                  }
                                  goto L_0x10000890;
                                }
                                // b132 @0x10000830
                                t6 = 0x8;
                                t7 = 0x292;
                                goto L_0x100001c0;
                              }
                              // b129 @0x10000800
                              t6 = 0x19;
                              t7 = 0x292;
                              goto L_0x100001c0;
                            }
                            // b126 @0x100007d0
                            t6 = 0x1d;
                            t7 = 0x1f9;
                            goto L_0x100001c0;
                          }
                          // b122 @0x10000790
                          t6 = 0x1d;
                          t7 = 0x1f9;
                          goto L_0x100001c0;
                        }
                        // b118 @0x10000750
                        t6 = 0x1d;
                        t7 = 0x1f9;
                        goto L_0x100001c0;
                      }
                      // b114 @0x10000710
                      t6 = 0x1d;
                      t7 = 0x1f9;
                      goto L_0x100001c0;
                    }
                    // b110 @0x100006d0
                    t6 = 0x1d;
                    t7 = 0x1f9;
                    goto L_0x100001c0;
                  }
                  // b106 @0x10000690
                  t6 = 0x9;
                  t7 = 0x0; /* t7: never set up on this edge */
                  goto L_0x100001c0;
                }
                // b98 @0x10000610
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066620;
                // b100 @0x10000630
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x32a54, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
                t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196 | t197;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066650;
                // b102 @0x10000650
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t199 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t196 | t197, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066650;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
                goto L_0x10000260;
              }
              // b91 @0x100005a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066570;
              // b93 @0x100005c0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x38bb5, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t188;
              t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189 | t190;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665a0;
              // b95 @0x100005e0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t192 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t189 | t190, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620665a0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
              goto L_0x10000260;
            }
            // b84 @0x10000530
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620664d0;
            // b86 @0x10000550
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x349e4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t182;
            t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t183 | t184;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066500;
            // b88 @0x10000570
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t186 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t183 | t184, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066500;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
            goto L_0x10000260;
          }
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066430;
          // b79 @0x100004e0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x39caa, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t176;
          t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177 | t178;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066460;
          // b81 @0x10000500
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t180 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t177 | t178, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066460;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
          goto L_0x10000260;
        }
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066390;
        // b70 @0x10000450
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x3261a, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
        t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | t170;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663c0;
        // b74 @0x10000490
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t174 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t169 | t170, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620663c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x10000260;
      }
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662f0;
      // b59 @0x100003a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x38ba2, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
      t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t159 | t160;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066320;
      // b62 @0x100003d0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t163 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t159 | t160, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066320;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x10000260;
    }
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066250;
    // b45 @0x100002c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f06, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066280;
    // b48 @0x100002f0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t142 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x10000260:
    // b39 @0x10000260
    _cse85 = __entry_x25 + 0x70;
    t122 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t122 - 0xb0;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t122))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x8)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x18)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x28)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t122 + 0x38)))) = t126;
    _cse86 = __entry_x25 + 0xc8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse86)));
    _cse87 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x48)))) = t127;
    _cse88 = __entry_x25 + 0xd8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse88)));
    _cse89 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x58)))) = t128;
    _cse90 = __entry_x25 + 0xe8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse90)));
    _cse91 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x68)))) = t129;
    _cse92 = __entry_x25 + 0xf8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x78)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t133;
    (*(uint64_t*)((uint64_t*)(_cse93))) = t122;
    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t134 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b41 @0x10000280
    t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t135 | t136;
    // b44 @0x100002b0
    _cse94 = __entry_x25 + 0xc0;
    t137 = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 | t137;
    (*(uint64_t*)((uint64_t*)(_cse94))) = 0x0;
    // b47 @0x100002e0
    if ((t135 | t137) == 0x0) {
      goto L_0x10000320;
    }
    // b50 @0x10000310
    // b53 @0x10000340
    if ((t135 | t136) != 0x0) {
      // b57 @0x10000380
      // b61 @0x100003c0
      t162 = (*(uint64_t*)((uint64_t*)(((t135 | t137) + t135))));
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
      // b66 @0x10000410
      t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t135 | t137, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t165;
      t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
      _cse95 = __entry_x25 + 0xd0;
      t167 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse95))) + t166, (*(uint64_t*)((uint64_t*)(_cse95))), 0x0, t166, 0x6, 0x8);
      if (t167 == 0x0) {
        // b72 @0x10000470
        _cse96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1084 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1082)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b73 @0x10000480
      t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t167)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t167;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1092 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1090)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
      t8 = 0x23;
      t9 = 0x9;
      t10 = 0x292;
      goto L_0x10000350;
    }
    goto L_0x10000390;
  }
  // b27 @0x100001a0
  t6 = 0x1df;
  t7 = t96;
L_0x100001c0:
  // b29 @0x100001c0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f40;
  // b31 @0x100001e0
  _cse97 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse100 = (uint32_t)(t99);
  _cse99 = _cse100 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse101 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse103 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse105 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t114 = sub_16e25c(__entry_x27, _cse99, 0x249, 0x11, 0x0, t6, 0x187594, t7);
  _cse106 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %650 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%648)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011f0:
  // b288 @0x100011f0
  t14 = 0x10;
  t15 = 0x18;
  t16 = t353;
L_0x10001220:
  // b291 @0x10001220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0a0;
  // b295 @0x10001260
  _cse107 = __entry_x25 + 0xf0;
  t363 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t352;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse108 = __entry_x25 + 0xd8;
  t364 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t364;
  _cse110 = __entry_x25 + 0xe8;
  t365 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t365;
  _cse112 = __entry_x25 + 0xf8;
  t366 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t363 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t363)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t363 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t363 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t363 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((t363 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t363 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t371;
  t372 = (*(uint64_t*)((uint64_t*)((t363 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t363 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t372;
  t373 = (*(uint64_t*)((uint64_t*)((t363 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t363 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t373;
  t374 = (*(uint64_t*)((uint64_t*)((t363 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t363 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t374;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t363;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t375 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t14, 0x292, t15, 0x0, t16);
  _cse113 = t366 + 0x10;
  t376 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000eb0:
  // b236 @0x10000eb0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
  t11 = 0x23;
  t12 = 0x1a;
  t13 = t304;
L_0x10000ef0:
  // b240 @0x10000ef0
  _cse114 = __entry_x25 + 0xf0;
  t306 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xc8;
  t307 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t307;
  _cse116 = __entry_x25 + 0xd8;
  t308 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = t302 | t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t308;
  _cse118 = __entry_x25 + 0xe8;
  t309 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t309;
  _cse120 = __entry_x25 + 0xf8;
  t310 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t310;
  t311 = (*(uint64_t*)((uint64_t*)((t306 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t306)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t311;
  t312 = (*(uint64_t*)((uint64_t*)((t306 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t312;
  t313 = (*(uint64_t*)((uint64_t*)((t306 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t306 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((t306 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t306 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t306 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t306 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t306 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t306 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t318;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t306;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t319 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t11, 0x292, t12, _cse117, t13);
  _cse121 = t310 + 0x10;
  t320 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse121)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse121;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2399)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t8 = 0x25;
  t9 = 0x19;
  t10 = t137;
L_0x10000350:
  // b54 @0x10000350
  _cse122 = __entry_x25 + 0xf0;
  t144 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse123 = t135 | t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse123;
  _cse124 = __entry_x25 + 0xd8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
  _cse126 = __entry_x25 + 0xe8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse128 = __entry_x25 + 0xf8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t144 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t144 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t144 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t144 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t144 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t156 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, _cse123, t10);
  _cse129 = t147 + 0x10;
  t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %948 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%946)), const:i64(0x3)), const:i64(0x63000000))");
}
