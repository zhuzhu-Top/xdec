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
  uint64_t t385, t386, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse34;
  uint64_t _cse33, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93;
  uint64_t _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse105, _cse104;
  uint64_t _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117;
  uint64_t _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129;
  uint64_t _cse130;
  uint8_t t97;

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
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27 | t28;
  // b2 @0x10000010
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t29) == 0x2) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b7 @0x10000060
  if ((uint32_t)(t29) != 0x1) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c1a0;
    // b13 @0x100000c0
    _cse9 = __entry_x25 + 0xf0;
    t50 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
    _cse10 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27 | t28;
    _cse13 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
    t61 = sub_16e25c(__entry_x27, 0x1, 0x187594, t29, 0x19, 0x47, t28, 0x179d00);
    _cse14 = t52 + 0x10;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %309 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%307)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bd50;
  // b12 @0x100000b0
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x40396, t29, 0x19, 0x0, 0x17698c, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bd80;
  // b15 @0x100000e0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t48 | t49, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bd80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
  goto L_0x100000a0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bef0;
  // b6 @0x10000050
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x411ef, 0x1f, 0x2, 0x17698c, t28, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bf20;
  // b8 @0x10000070
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t31 | t32, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204bf20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0e0;
L_0x100000a0:
  // b11 @0x100000a0
  _cse15 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34 - 0xc0;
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
  _cse16 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse18 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse20 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse22 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse23))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b14 @0x100000d0
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse24 = __entry_x25 + 0xc0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 | t64;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x0;
  // b16 @0x100000f0
  if ((t63 | t64) != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
      goto L_0x10000140;
    }
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
    t0 = 0x23;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000130;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb360;
  t0 = 0x25;
  t1 = 0x1a;
  t2 = t64;
L_0x10000130:
  // b20 @0x10000130
  _cse25 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse27 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = t63 | t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse29 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse31 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse28, t2);
  _cse32 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %425 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%423)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb150;
  // b23 @0x10000160
  _cse34 = t63 | t64;
  _cse33 = t63 | _cse34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
  t81 = sub_16e220(__entry_x27, 0x0, _cse33, t63, _cse33, 0x19, _cse34, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb150;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b24 @0x10000170
  _cse35 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t82 - 0xd0;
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
  _cse36 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse38 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse40 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse42 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x620bb150;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b25 @0x10000180
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
  // b26 @0x10000190
  t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t97 = (*(uint8_t*)((uint8_t*)((t95 + t96))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b27 @0x100001a0
  if (t97 == 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b30 @0x100001d0
    t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t97), 0x19, 0x1e7, 0x17a1f4, t96);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
    // b32 @0x100001f0
    t100 = (*(uint64_t*)((uint64_t*)((t98 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100;
    // b34 @0x10000210
    if (t100 == 0x0) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b37 @0x10000240
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | t118;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b39 @0x10000260
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t117 | t118, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000280;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b38 @0x10000250
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t100);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
    // b40 @0x10000270
    t121 = (*(uint64_t*)((uint64_t*)((t119 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
    // b42 @0x10000290
    if (t121 != 0x0) {
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b48 @0x100002f0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t121);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t141;
      // b51 @0x10000320
      t143 = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
      // b54 @0x10000350
      if (t143 != 0x0) {
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b62 @0x100003d0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t161 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t143);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t161;
        // b65 @0x10000400
        t164 = (*(uint64_t*)((uint64_t*)((t161 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164;
        // b67 @0x10000420
        if (t164 != 0x0) {
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b73 @0x10000480
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t164);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t171;
          // b77 @0x100004c0
          t175 = (*(uint64_t*)((uint64_t*)((t171 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
          // b78 @0x100004d0
          if (t175 != 0x0) {
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b82 @0x10000510
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t175);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t179;
            // b84 @0x10000530
            t181 = (*(uint64_t*)((uint64_t*)((t179 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t181;
            // b85 @0x10000540
            if (t181 != 0x0) {
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b89 @0x10000580
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t181);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t185;
              // b91 @0x100005a0
              t187 = (*(uint64_t*)((uint64_t*)((t185 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
              // b92 @0x100005b0
              if (t187 != 0x0) {
                // b94 @0x100005d0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b96 @0x100005f0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t187);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t191;
                // b98 @0x10000610
                t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t194 = (*(uint64_t*)((uint64_t*)((t191 + t193))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194;
                // b99 @0x10000620
                if (t194 != 0x0) {
                  // b101 @0x10000640
                  // b103 @0x10000660
                  t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t193))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t198;
                  // b105 @0x10000680
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t193;
                  // b106 @0x10000690
                  if (t198 != 0x0) {
                    // b107 @0x100006a0
                    // b109 @0x100006c0
                    t200 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t193))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
                    // b110 @0x100006d0
                    if (t200 != 0x0) {
                      // b111 @0x100006e0
                      // b113 @0x10000700
                      t201 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t193))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t201;
                      // b114 @0x10000710
                      if (t201 != 0x0) {
                        // b115 @0x10000720
                        // b117 @0x10000740
                        t202 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t193))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
                        // b118 @0x10000750
                        if (t202 != 0x0) {
                          // b119 @0x10000760
                          // b121 @0x10000780
                          t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t193))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t203;
                          // b122 @0x10000790
                          if (t203 != 0x0) {
                            // b123 @0x100007a0
                            // b125 @0x100007c0
                            t204 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t193))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t204;
                            // b126 @0x100007d0
                            if (t204 != 0x0) {
                              // b127 @0x100007e0
                              // b129 @0x10000800
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b130 @0x10000810
                                // b132 @0x10000830
                                if (t194 != 0x0) {
                                  // b133 @0x10000840
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b135 @0x10000860
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t193, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205;
                                  // b136 @0x10000870
                                  t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t207 = (*(uint64_t*)((uint64_t*)((t205 + t206))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
                                  // b137 @0x10000880
                                  if (t207 == 0x0) {
                                    // b138 @0x10000890
                                    // b140 @0x100008b0
                                    t208 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t206))));
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t208 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b144 @0x100008f0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b146 @0x10000910
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b149 @0x10000940
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t214;
                                    t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b152 @0x10000970
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse44 = __entry_x25 + 0x10;
                                    t218 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse44))) + t215, (*(uint64_t*)((uint64_t*)(_cse44))), 0x0, t215, 0xb, 0x8);
                                    if (t218 == 0x0) {
                                      // b155 @0x100009a0
                                      _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1571 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1569)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b156 @0x100009b0
                                    t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t218)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t218;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1579 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1577)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008a0:
                                    // b139 @0x100008a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b141 @0x100008c0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t207);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t209;
                                    // b143 @0x100008e0
                                    t210 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t211 = (*(uint64_t*)((uint64_t*)((t209 + t210))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
                                    // b145 @0x10000900
                                    if (t211 != 0x0) {
                                      goto L_0x10000930;
                                    }
                                    // b147 @0x10000920
                                    // b150 @0x10000950
                                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t210))));
                                    // b153 @0x10000980
                                    t219 = (*(uint64_t*)((uint64_t*)((t216 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t210))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b157 @0x100009c0
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t216, 0x2, t219);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b159 @0x100009e0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t225;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b162 @0x10000a10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t226;
                                    t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t227 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b165 @0x10000a40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse46 = __entry_x25 + 0x10;
                                    t230 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse46))) + t227, (*(uint64_t*)((uint64_t*)(_cse46))), 0x0, t227, 0xb, 0x8);
                                    if (t230 == 0x0) {
                                      // b168 @0x10000a70
                                      _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t234 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1686 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1684)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b169 @0x10000a80
                                    t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t230)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t230;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1694 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1692)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
                                    // b148 @0x10000930
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b151 @0x10000960
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t211);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t217;
                                    // b154 @0x10000990
                                    t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t221 = (*(uint64_t*)((uint64_t*)((t217 + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t221;
                                    // b158 @0x100009d0
                                    if (t221 != 0x0) {
                                      goto L_0x10000a00;
                                    }
                                    // b160 @0x100009f0
                                    // b163 @0x10000a20
                                    t228 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t220))));
                                    // b166 @0x10000a50
                                    t231 = (*(uint64_t*)((uint64_t*)((t228 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t231;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b170 @0x10000a90
                                    t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t228, 0x2, t231);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t236;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b172 @0x10000ab0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t237;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b175 @0x10000ae0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t238;
                                    t239 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t239 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b178 @0x10000b10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse48 = __entry_x25 + 0x10;
                                    t242 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse48))) + t239, (*(uint64_t*)((uint64_t*)(_cse48))), 0x0, t239, 0xb, 0x8);
                                    if (t242 == 0x0) {
                                      // b181 @0x10000b40
                                      _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t246 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1801 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1799)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b182 @0x10000b50
                                    t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t242)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t242;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1809 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1807)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a00:
                                    // b161 @0x10000a00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b164 @0x10000a30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t221);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t229;
                                    // b167 @0x10000a60
                                    t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t233 = (*(uint64_t*)((uint64_t*)((t229 + t232))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t233;
                                    // b171 @0x10000aa0
                                    if (t233 != 0x0) {
                                      goto L_0x10000ad0;
                                    }
                                    // b173 @0x10000ac0
                                    // b176 @0x10000af0
                                    t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t232))));
                                    // b179 @0x10000b20
                                    t243 = (*(uint64_t*)((uint64_t*)((t240 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t243;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t232))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b183 @0x10000b60
                                    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t240, 0x2, t243);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t248;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b185 @0x10000b80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t249 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t249;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b188 @0x10000bb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t250;
                                    t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b191 @0x10000be0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse50 = __entry_x25 + 0x10;
                                    t254 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t251, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t251, 0xb, 0x8);
                                    if (t254 == 0x0) {
                                      // b194 @0x10000c10
                                      _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t258 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1916 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1914)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b195 @0x10000c20
                                    t259 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t254)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t254;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1924 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1922)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ad0:
                                    // b174 @0x10000ad0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b177 @0x10000b00
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t233);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t241;
                                    // b180 @0x10000b30
                                    t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t245 = (*(uint64_t*)((uint64_t*)((t241 + t244))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t245;
                                    // b184 @0x10000b70
                                    if (t245 != 0x0) {
                                      goto L_0x10000ba0;
                                    }
                                    // b186 @0x10000b90
                                    // b189 @0x10000bc0
                                    t252 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t244))));
                                    // b192 @0x10000bf0
                                    t255 = (*(uint64_t*)((uint64_t*)((t252 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t255;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t244))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b196 @0x10000c30
                                    t260 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t252, 0x2, t255);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t260;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b198 @0x10000c50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t261 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t261;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b201 @0x10000c80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t262 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t262;
                                    t263 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t263 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b204 @0x10000cb0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse52 = __entry_x25 + 0x10;
                                    t266 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse52))) + t263, (*(uint64_t*)((uint64_t*)(_cse52))), 0x0, t263, 0xb, 0x8);
                                    if (t266 == 0x0) {
                                      // b207 @0x10000ce0
                                      _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t268 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2014 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2012)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b208 @0x10000cf0
                                    t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t266)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t266;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2022 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2020)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ba0:
                                    // b187 @0x10000ba0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b190 @0x10000bd0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t245);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t253;
                                    // b193 @0x10000c00
                                    t256 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t257 = (*(uint64_t*)((uint64_t*)((t253 + t256))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t257;
                                    // b197 @0x10000c40
                                    if (t257 != 0x0) {
                                      // b200 @0x10000c70
                                      // b203 @0x10000ca0
                                      t265 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t256))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t265;
                                      // b206 @0x10000cd0
                                      if (t265 != 0x0) {
                                        // b210 @0x10000d10
                                        // b213 @0x10000d40
                                        t274 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t256))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t274;
                                        // b215 @0x10000d60
                                        if (t274 == 0x0) {
                                          // b218 @0x10000d90
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x100001e0;
                                        }
                                        // b217 @0x10000d80
                                        // b220 @0x10000db0
                                        t291 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t256))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t291;
                                        // b223 @0x10000de0
                                        if (t291 != 0x0) {
                                          // b226 @0x10000e10
                                          // b230 @0x10000e50
                                          t307 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t256))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t307;
                                          // b232 @0x10000e70
                                          if (t307 != 0x0) {
                                            // b235 @0x10000ea0
                                            // b238 @0x10000ed0
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b241 @0x10000f00
                                              // b244 @0x10000f30
                                              if (t257 != 0x0) {
                                                // b246 @0x10000f50
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b249 @0x10000f80
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t310 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t310;
                                                // b251 @0x10000fa0
                                                t312 = (*(uint64_t*)((uint64_t*)((t310 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t312;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b253 @0x10000fc0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t314 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t312);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t314;
                                                // b256 @0x10000ff0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b258 @0x10001010
                                                  // b260 @0x10001030
                                                  t319 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t320 = (*(uint64_t*)((uint64_t*)((t314 + t319))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t320;
                                                  // b262 @0x10001050
                                                  if (t320 != 0x0) {
                                                    // b265 @0x10001080
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b268 @0x100010b0
                                                    t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse54 = t319 | t339;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse54;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t340 = sub_16e220(__entry_x27, 0x0, _cse54, t319, _cse54, t320, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b271 @0x100010e0
                                                    _cse55 = __entry_x25 + 0x70;
                                                    t347 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t347 - 0xb0;
                                                    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t347))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x8)))) = t348;
                                                    t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x18)))) = t349;
                                                    t350 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x28)))) = t350;
                                                    t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x38)))) = t351;
                                                    _cse56 = __entry_x25 + 0xc8;
                                                    t352 = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    _cse57 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x48)))) = t352;
                                                    _cse58 = __entry_x25 + 0xd8;
                                                    t353 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    _cse59 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x58)))) = t353;
                                                    _cse60 = __entry_x25 + 0xe8;
                                                    t354 = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    _cse61 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x68)))) = t354;
                                                    _cse62 = __entry_x25 + 0xf8;
                                                    t355 = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    _cse63 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    (*(uint64_t*)((uint64_t*)((t347 + 0x78)))) = t355;
                                                    t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t356;
                                                    t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t357;
                                                    t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t358;
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t347;
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t359 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b274 @0x10001110
                                                    t361 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b277 @0x10001140
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t361 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b280 @0x10001170
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t376 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t376;
                                                    t377 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t377 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b283 @0x100011a0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse64 = __entry_x25 + 0xc8;
                                                    t378 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse64))) + t377, (*(uint64_t*)((uint64_t*)(_cse64))), 0x0, t377, 0x6, 0x8);
                                                    if (t378 == 0x0) {
                                                      // b285 @0x100011c0
                                                      _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t380 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3007 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3005)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b286 @0x100011d0
                                                    t381 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t378)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t378;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3015 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3013)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001070:
                                                    // b264 @0x10001070
                                                    // b267 @0x100010a0
                                                    t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t338 - 0x10)))) = t319;
                                                    (*(uint64_t*)((uint64_t*)((t338 - 0x18)))) = t319;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b270 @0x100010d0
                                                    t344 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t338, 0x0, 0x17698c, t338);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t344;
                                                    t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t345 | t346;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b273 @0x10001100
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t360 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t345 | t346, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001090:
                                                    // b266 @0x10001090
                                                    _cse66 = __entry_x25 + 0x70;
                                                    t325 = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t325 - 0xb0;
                                                    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t325))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x8)))) = t326;
                                                    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x18)))) = t327;
                                                    t328 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x28)))) = t328;
                                                    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x38)))) = t329;
                                                    _cse67 = __entry_x25 + 0xc8;
                                                    t330 = (*(uint64_t*)((uint64_t*)(_cse67)));
                                                    _cse68 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x48)))) = t330;
                                                    _cse69 = __entry_x25 + 0xd8;
                                                    t331 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    _cse70 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x58)))) = t331;
                                                    _cse71 = __entry_x25 + 0xe8;
                                                    t332 = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    _cse72 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x68)))) = t332;
                                                    _cse73 = __entry_x25 + 0xf8;
                                                    t333 = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    _cse74 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    (*(uint64_t*)((uint64_t*)((t325 + 0x78)))) = t333;
                                                    t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse67))) = t334;
                                                    t335 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t335;
                                                    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = t336;
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t325;
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t337 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b269 @0x100010c0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t341 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse75 = __entry_x25 + 0xc8;
                                                    t342 = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t341 | t342;
                                                    t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = t341 | t343;
                                                    // b272 @0x100010f0
                                                    if ((t341 | t343) == 0x0) {
                                                      goto L_0x10001130;
                                                    }
                                                    // b275 @0x10001120
                                                    // b278 @0x10001150
                                                    if ((t341 | t342) != 0x0) {
                                                      // b281 @0x10001180
                                                      // b284 @0x100011b0
                                                      t379 = (*(uint64_t*)((uint64_t*)(((t341 | t343) + t341))));
                                                      // b287 @0x100011e0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t379 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b288 @0x100011f0
                                                      t382 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t341, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t382;
                                                      t383 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t383 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b289 @0x10001200
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse76 = __entry_x25 + 0xc0;
                                                      t384 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse76))) + t383, (*(uint64_t*)((uint64_t*)(_cse76))), 0x0, t383, 0x6, 0x8);
                                                      if (t384 == 0x0) {
                                                        // b290 @0x10001210
                                                        _cse77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t385 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3064 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3062)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b291 @0x10001220
                                                      t386 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t384)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t384;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3072 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3070)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001190:
                                                      // b282 @0x10001190
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x10001160;
                                                    }
                                                    goto L_0x10001190;
                                                  }
                                                  goto L_0x10001070;
                                                }
                                                // b257 @0x10001000
                                                // b259 @0x10001020
                                                t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t318 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t317 - 0x10)))) = t318;
                                                (*(uint64_t*)((uint64_t*)((t317 - 0x18)))) = t318;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b261 @0x10001040
                                                t321 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t317, 0x0, 0x17698c, t317);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t321;
                                                t322 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t322 | t323;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b263 @0x10001060
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t324 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t322 | t323, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001090;
                                              }
                                              // b247 @0x10000f60
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x100001e0;
                                            }
                                            // b242 @0x10000f10
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x100001e0;
                                          }
                                          // b236 @0x10000eb0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x100001e0;
                                        }
                                        // b227 @0x10000e20
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x100001e0;
                                      } else {
                                        // b211 @0x10000d20
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x100001e0;
                                      }
                                    }
                                    // b199 @0x10000c60
                                    // b202 @0x10000c90
                                    t264 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t256))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t264;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b205 @0x10000cc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t267 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t264);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t267;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b209 @0x10000d00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t270 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t270;
                                    t271 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t271 | t272;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b212 @0x10000d30
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t273 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t271 | t272, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b214 @0x10000d50
                                    _cse78 = __entry_x25 + 0x70;
                                    t275 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t275 - 0xb0;
                                    t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t275))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x8)))) = t276;
                                    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x18)))) = t277;
                                    t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x28)))) = t278;
                                    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x38)))) = t279;
                                    _cse79 = __entry_x25 + 0xc8;
                                    t280 = (*(uint64_t*)((uint64_t*)(_cse79)));
                                    _cse80 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x48)))) = t280;
                                    _cse81 = __entry_x25 + 0xd8;
                                    t281 = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    _cse82 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x58)))) = t281;
                                    _cse83 = __entry_x25 + 0xe8;
                                    t282 = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    _cse84 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x68)))) = t282;
                                    _cse85 = __entry_x25 + 0xf8;
                                    t283 = (*(uint64_t*)((uint64_t*)(_cse85)));
                                    _cse86 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
                                    (*(uint64_t*)((uint64_t*)((t275 + 0x78)))) = t283;
                                    t284 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse79))) = t284;
                                    t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t285;
                                    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = t286;
                                    (*(uint64_t*)((uint64_t*)(_cse86))) = t275;
                                    (*(uint64_t*)((uint64_t*)(_cse85))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t287 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b216 @0x10000d70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t288 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse87 = __entry_x25 + 0xd0;
                                    t289 = (*(uint64_t*)((uint64_t*)(_cse87)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t288 | t289;
                                    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse87))) = t288 | t290;
                                    // b219 @0x10000da0
                                    if ((t288 | t290) != 0x0) {
                                      // b221 @0x10000dc0
                                      // b224 @0x10000df0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b228 @0x10000e30
                                        // b231 @0x10000e60
                                        if ((t288 | t289) != 0x0) {
                                          // b233 @0x10000e80
                                          // b237 @0x10000ec0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b239 @0x10000ee0
                                            // b243 @0x10000f20
                                            t308 = (*(uint64_t*)((uint64_t*)(((t288 | t290) + t288))));
                                            // b245 @0x10000f40
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b248 @0x10000f70
                                            t309 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t288, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t309;
                                            // b250 @0x10000f90
                                            t311 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t311 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t311 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t311 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b252 @0x10000fb0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse88 = __entry_x25 + 0xc0;
                                            t313 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse88))) + t311, (*(uint64_t*)((uint64_t*)(_cse88))), 0x0, t311, 0x0, 0x1a);
                                            if (t313 == 0x0) {
                                              // b254 @0x10000fd0
                                              _cse89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t315 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2486)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b255 @0x10000fe0
                                            t316 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t313)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t313;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2496 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2494)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ef0:
                                            // b240 @0x10000ef0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000e00;
                                          }
                                          goto L_0x10000ef0;
                                        }
                                        // b234 @0x10000e90
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000e00;
                                      }
                                      // b229 @0x10000e40
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000e00;
                                    }
                                    goto L_0x10000dd0;
                                  }
                                  goto L_0x100008a0;
                                }
                                // b134 @0x10000850
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x100001e0;
                              }
                              // b131 @0x10000820
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x100001e0;
                            }
                            // b128 @0x100007f0
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x100001e0;
                          }
                          // b124 @0x100007b0
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x100001e0;
                        }
                        // b120 @0x10000770
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x100001e0;
                      }
                      // b116 @0x10000730
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x100001e0;
                    }
                    // b112 @0x100006f0
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x100001e0;
                  }
                  // b108 @0x100006b0
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x100001e0;
                }
                // b100 @0x10000630
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b102 @0x10000650
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
                t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196 | t197;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b104 @0x10000670
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t199 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t196 | t197, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000280;
              }
              // b93 @0x100005c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b95 @0x100005e0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t188;
              t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189 | t190;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b97 @0x10000600
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t192 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t189 | t190, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000280;
            }
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b88 @0x10000570
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t182;
            t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t183 | t184;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b90 @0x10000590
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t186 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t183 | t184, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000280;
          }
          // b79 @0x100004e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b81 @0x10000500
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t176;
          t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177 | t178;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b83 @0x10000520
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t180 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t177 | t178, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000280;
        }
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b72 @0x10000470
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
        t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | t170;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b76 @0x100004b0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t174 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t169 | t170, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000280;
      }
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b61 @0x100003c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
      t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t159 | t160;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b64 @0x100003f0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t163 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t159 | t160, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000280;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b47 @0x100002e0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b50 @0x10000310
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t142 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000280:
    // b41 @0x10000280
    _cse90 = __entry_x25 + 0x70;
    t122 = (*(uint64_t*)((uint64_t*)(_cse90)));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t122 - 0xb0;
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
    _cse91 = __entry_x25 + 0xc8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse91)));
    _cse92 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x48)))) = t127;
    _cse93 = __entry_x25 + 0xd8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse93)));
    _cse94 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x58)))) = t128;
    _cse95 = __entry_x25 + 0xe8;
    t129 = (*(uint64_t*)((uint64_t*)(_cse95)));
    _cse96 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x68)))) = t129;
    _cse97 = __entry_x25 + 0xf8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse97)));
    _cse98 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t122 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
    (*(uint64_t*)((uint64_t*)((t122 + 0x78)))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = t133;
    (*(uint64_t*)((uint64_t*)(_cse98))) = t122;
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t134 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b43 @0x100002a0
    t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t135 | t136;
    // b46 @0x100002d0
    _cse99 = __entry_x25 + 0xc0;
    t137 = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135 | t137;
    (*(uint64_t*)((uint64_t*)(_cse99))) = 0x0;
    // b49 @0x10000300
    if ((t135 | t137) == 0x0) {
      goto L_0x10000340;
    }
    // b52 @0x10000330
    // b55 @0x10000360
    if ((t135 | t136) != 0x0) {
      // b59 @0x100003a0
      // b63 @0x100003e0
      t162 = (*(uint64_t*)((uint64_t*)(((t135 | t137) + t135))));
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b68 @0x10000430
      t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t135 | t137, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t165;
      t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse100 = __entry_x25 + 0xd0;
      t167 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse100))) + t166, (*(uint64_t*)((uint64_t*)(_cse100))), 0x0, t166, 0x6, 0x8);
      if (t167 == 0x0) {
        // b74 @0x10000490
        _cse101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t172 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1097 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1095)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b75 @0x100004a0
      t173 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t167)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t167;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1105 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1103)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x10000370;
    }
    goto L_0x100003b0;
  }
  // b29 @0x100001c0
  t3 = 0x192;
  t4 = t96;
L_0x100001e0:
  // b31 @0x100001e0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b33 @0x10000200
  _cse102 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse105 = (uint32_t)(t99);
  _cse104 = _cse105 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse106 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse108 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse109 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse109)));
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
  (*(uint64_t*)((uint64_t*)(_cse103))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t114 = sub_16e25c(__entry_x27, _cse104, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse110 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %663 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%661)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001130:
  // b276 @0x10001130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t341;
L_0x10001160:
  // b279 @0x10001160
  _cse111 = __entry_x25 + 0xf0;
  t362 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t341;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t341 | t343;
  _cse112 = __entry_x25 + 0xd8;
  t363 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t363;
  _cse113 = __entry_x25 + 0xe8;
  t364 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t364;
  _cse115 = __entry_x25 + 0xf8;
  t365 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t365;
  t366 = (*(uint64_t*)((uint64_t*)((t362 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t362)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t362 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t362 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t362 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t362 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t362 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t362 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t362 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t362 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((t362 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t362 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t371;
  t372 = (*(uint64_t*)((uint64_t*)((t362 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t362 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t372;
  t373 = (*(uint64_t*)((uint64_t*)((t362 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t362 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t373;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t362;
  t374 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t341, 0x1a, t13, 0x0);
  _cse116 = t365 + 0x10;
  t375 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse116)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse116;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2951)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000dd0:
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t288;
L_0x10000e00:
  // b225 @0x10000e00
  _cse117 = __entry_x25 + 0xf0;
  t292 = (*(uint64_t*)((uint64_t*)(_cse117)));
  _cse118 = __entry_x25 + 0xc8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t288;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t293;
  _cse119 = __entry_x25 + 0xd8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t288 | t290;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t294;
  _cse120 = __entry_x25 + 0xe8;
  t295 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t295;
  _cse121 = __entry_x25 + 0xf8;
  t296 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t292 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t292)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t292 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t292 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t292 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t292 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t292 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((t292 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t303;
  t304 = (*(uint64_t*)((uint64_t*)((t292 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t292 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t292;
  t305 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t288, 0x1c, t10, 0x0);
  _cse122 = t296 + 0x10;
  t306 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2310)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t137;
L_0x10000370:
  // b56 @0x10000370
  _cse123 = __entry_x25 + 0xf0;
  t144 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse124 = t135 | t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse124;
  _cse125 = __entry_x25 + 0xd8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
  _cse127 = __entry_x25 + 0xe8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse129 = __entry_x25 + 0xf8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse129)));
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
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t156 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse124, t7);
  _cse130 = t147 + 0x10;
  t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse130)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse130;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %961 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%959)), const:i64(0x3)), const:i64(0x63000000))");
}
