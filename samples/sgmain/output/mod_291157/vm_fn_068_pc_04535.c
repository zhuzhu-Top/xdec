#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t1, t2;
  uint64_t t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t134, t136, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t190, t191, t196, t198;
  uint64_t t199, t200, t201, t202, t204, t205, t207, t208, t210, t211, t212, t213;
  uint64_t t214, t215, t216, t217, t218, t219, t220, t221, t222, t223, t224, t225;
  uint64_t t226, t227, t228, t229, t230, t231, t232, t233, t234, t235, t236, t237;
  uint64_t t238, t239, t240, t241, t242, t243, t244, t245, t246, t247, t249, t250;
  uint64_t t251, t252, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263;
  uint64_t t264, t265, t266, t267, t268, t269, t270, t271, t272, t273, t275, t277;
  uint64_t t278, t279, t280, t281, t283, t286, t288, t290, t292, t294, t296, t299;
  uint64_t t302, t304, t306, t307, t309, t312, t316, t318, t320, t321, t324, t327;
  uint64_t t332, t333, t334, t335, t336, t337, t338, t339, t340, t341, t342, t343;
  uint64_t t344, t345, t346, t347, t348, t351, t353, t357, t358, t361, t366, t368;
  uint64_t t370, t377, t382, t386, t388, t389, t390, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse22, _cse21, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse36, _cse37, _cse38, _cse40, _cse42, _cse41, _cse44;
  uint64_t _cse45, _cse47, _cse48, _cse50, _cse52, _cse51, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse63, _cse62, _cse65, _cse64, _cse67, _cse66, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse95, _cse96, _cse97;
  uint64_t _cse99, _cse101, _cse100, _cse103, _cse104, _cse106, _cse107, _cse109, _cse111, _cse110, _cse113, _cse114;
  uint64_t _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse122, _cse121, _cse124, _cse123, _cse126, _cse125;
  uint64_t _cse127, _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse139, _cse138;
  uint64_t _cse137, _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149, _cse150;
  uint64_t _cse153, _cse152, _cse151, _cse154, _cse155, _cse156, _cse157, _cse158, _cse159, _cse160, _cse161, _cse162;
  uint64_t _cse163, _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse173, _cse174;
  uint64_t _cse175, _cse176, _cse177, _cse178, _cse179;
  uint32_t t132, t133, t182, t206, t253, t282, t284, t285, t287, t289, t291, t295;
  uint32_t t297, t303, t305, t319, t328, t352, t362, t363, t367, t373, t374, t375;
  uint32_t t379, t380, t384, _cse39, _cse43, _cse46, _cse49, _cse53, _cse98, _cse102, _cse105, _cse108;
  uint32_t _cse112;
  uint8_t t135, t183, t184, t185, t186, t187, t188, t189, t192, t193, t194, t195;
  uint8_t t197, t203, t209, t248, t274, t276, t293, t298, t300, t301, t308, t310;
  uint8_t t311, t313, t314, t315, t317, t322, t323, t325, t326, t329, t330, t331;
  uint8_t t349, t350, t354, t355, t356, t359, t360, t364, t365, t369, t371, t372;
  uint8_t t376, t378, t381, t383, t385, t387, _cse34, _cse35, _cse93, _cse94;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t29 - 0x2d0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse1 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse3 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse5 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse7 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd30);
  // b1 @0x10000000
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t42 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012a20;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse11 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse13 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse15 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xea, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%171)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011ba0;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x6848, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011bc0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011bc0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t59 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011bd0;
    // b9 @0x10000080
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x6840, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62011bc0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t61;
    // b10 @0x10000090
    t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t63 = (*(uint64_t*)((uint64_t*)((t61 + t62))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
    // b11 @0x100000a0
    if (t63 != 0x0) {
      goto L_0x100000c0;
    }
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x420;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | 0x420;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011c40;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011c40;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x19, 0x0, 0x420);
    if (t64 != 0x0) {
      goto L_0x10000120;
    }
    // b18 @0x10000110
    // b21 @0x10000140
    t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t69)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t69 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011c80;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011c80;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_161474(__entry_x28, __entry_x27, 0x11, /*undef*/0x0, 0x8, 0x19, 0x0, 0x0);
    if (t73 != 0x0) {
      // b29 @0x100001c0
      t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t73)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t73;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%351)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
      // b19 @0x10000120
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%261)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
      // b13 @0x100000c0
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x708;
      // b17 @0x10000100
      (*(uint32_t*)((uint32_t*)((t63 + 0x10)))) = 0x708;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t65 - 0x204)))) = (uint32_t)(t62);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011d00;
      // b20 @0x10000130
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse17 = t62 | t67;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011d00;
      t68 = sub_161474(__entry_x28, __entry_x27, 0x13, 0x0, t62, t65, t63, _cse17);
      if (t68 == 0x0) {
        goto L_0x10000150;
      } else {
        t0 = t68;
        goto L_0x10000160;
      }
    }
    // b28 @0x100001b0
    // b31 @0x100001e0
    t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t76 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t75))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
    // b33 @0x10000200
    if (t76 == 0x0) {
      // b36 @0x10000230
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129f0;
      // b45 @0x100002c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x6848, /*undef*/0x0, /*undef*/0x0, 0x18ac04, 0xd3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012a10;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012a10;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t87 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t87 != 0x0) {
        t2 = t87;
        goto L_0x10000370;
      }
      goto L_0x10000360;
    }
    // b37 @0x10000240
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x708;
    // b46 @0x100002d0
    (*(uint32_t*)((uint32_t*)((t76 + 0x10)))) = 0x708;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t82 - 0x204)))) = (uint32_t)(t75);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011d00;
    // b51 @0x10000320
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse18 = t75 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011d00;
    t89 = sub_161474(__entry_x28, __entry_x27, 0x13, 0x0, t75, t82, t76, _cse18);
    if (t89 == 0x0) {
      goto L_0x10000150;
    } else {
      t0 = t89;
    }
    goto L_0x10000160;
  }
  // b8 @0x10000070
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %303 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%301)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  // b25 @0x10000180
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71 | t72;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
  if (t72 != 0x0) {
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011da0;
    // b38 @0x10000250
    t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x6048, 0x8, t71, 0x1a, 0x21b, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011dc0;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011dc0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_161474(__entry_x28, __entry_x27, 0x13, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t79 == 0x0) {
      // b47 @0x100002e0
      // b52 @0x10000330
      t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 | t91;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 | t91;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t94 == 0x0) {
        goto L_0x100003c0;
      }
      // b60 @0x100003b0
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 | t94;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011e20;
      // b67 @0x10000420
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse19 = t90 | t118;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011e20;
      t119 = sub_161474(__entry_x28, __entry_x27, 0x1b, 0x0, t90, 0x1a, t94, _cse19);
      if (t119 != 0x0) {
        // b71 @0x10000460
        t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %790 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%788)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
        // b65 @0x10000400
        _cse20 = t90 | t91;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126f0;
        t114 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t90, 0x1a, t91, _cse20);
        if (t114 == 0x0) {
          goto L_0x100002a0;
        } else {
          t1 = t114;
          goto L_0x100002b0;
        }
      }
      // b70 @0x10000450
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2;
      t124 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124 | t125;
      // b75 @0x100004a0
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t126 != 0x0) {
        // b77 @0x100004c0
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124 | t126;
        t128 = (*(uint64_t*)((uint64_t*)((t126 + t124))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128;
        // b83 @0x10000520
        if (t128 != 0x0) {
          // b85 @0x10000540
          // b89 @0x10000580
          t132 = (*(uint32_t*)((uint32_t*)(((t124 | t126) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
          // b92 @0x100005b0
          if (t132 != 0x0) {
            // b95 @0x100005e0
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x204;
            // b104 @0x10000670
            t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124 | t137;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011f10;
            // b107 @0x100006a0
            _cse22 = t124 | t126;
            _cse21 = t124 | _cse22;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011f10;
            t139 = sub_161474(__entry_x28, __entry_x27, 0x26, 0x0, t124, 0x179d00, t137, _cse21);
            if (t139 != 0x0) {
              // b111 @0x100006e0
              t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t139)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t139;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1070 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1068)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b110 @0x100006d0
            // b114 @0x10000710
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x3;
            // b117 @0x10000740
            t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            if (t158 != 0x0) {
              // b120 @0x10000770
              // b124 @0x100007b0
              t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t177 | t158;
              t178 = (*(uint64_t*)((uint64_t*)((t158 + t177))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178;
              // b127 @0x100007e0
              if (t178 != 0x0) {
                // b129 @0x10000800
                // b132 @0x10000830
                t182 = (*(uint32_t*)((uint32_t*)(((t177 | t158) + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t182;
                // b135 @0x10000860
                if (t182 != 0x0) {
                  // b137 @0x10000880
                  // b140 @0x100008b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x4;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t177 | 0x4;
                  // b142 @0x100008d0
                  if (0x9 <= (int32_t)(t182)) {
                    // b145 @0x10000900
                    // b148 @0x10000930
                    t183 = (*(uint8_t*)((uint8_t*)((t178 + t177))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t183;
                    // b150 @0x10000950
                    t184 = (*(uint8_t*)((uint8_t*)((t178 + 0x2))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t184;
                    t185 = (*(uint8_t*)((uint8_t*)((t178 + 0x6))));
                    t186 = (*(uint8_t*)((uint8_t*)((t178 + 0x5))));
                    // b153 @0x10000980
                    t187 = (*(uint8_t*)((uint8_t*)((t178 + 0x1))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t187;
                    // b155 @0x100009a0
                    t188 = (*(uint8_t*)((uint8_t*)((t178 + 0x4))));
                    // b157 @0x100009c0
                    // b159 @0x100009e0
                    // b161 @0x10000a00
                    // b163 @0x10000a20
                    t189 = (*(uint8_t*)((uint8_t*)((t178 + 0x3))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t189;
                    // b165 @0x10000a40
                    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                    t191 = (*(uint64_t*)((uint64_t*)((t190 + t177))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t191;
                    // b167 @0x10000a60
                    t192 = (*(uint8_t*)((uint8_t*)((t178 + 0x7))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t192;
                    // b169 @0x10000a80
                    t193 = (*(uint8_t*)((uint8_t*)((t178 + 0xb))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t193;
                    // b171 @0x10000aa0
                    // b173 @0x10000ac0
                    (*(uint32_t*)((uint32_t*)((t191 + 0x8)))) = (uint32_t)((((((uint64_t)(((uint32_t)(t186) << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t185) << 0x18)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t188) << 0x8)) & 0xffffffff)) | (uint64_t)(t189)));
                    // b175 @0x10000ae0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x5;
                    // b177 @0x10000b00
                    if (t183 == 0x2) {
                      // b179 @0x10000b20
                      // b183 @0x10000b60
                      // b185 @0x10000b80
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)(t184) << 0x8)) & 0xffffffff) | (uint64_t)(t187);
                      // b187 @0x10000ba0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x6;
                      // b189 @0x10000bc0
                      if ((uint32_t)((((uint64_t)(((uint32_t)(t184) << 0x8)) & 0xffffffff) | (uint64_t)(t187))) == 0x1) {
                        // b192 @0x10000bf0
                        // b195 @0x10000c20
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t193) & 0xff;
                        // b197 @0x10000c40
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7;
                        // b199 @0x10000c60
                        if ((uint32_t)(((uint64_t)(t193) & 0xff)) == 0x4) {
                          // b201 @0x10000c80
                          // b204 @0x10000cb0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t177 | 0x4;
                          // b206 @0x10000cd0
                          if (0x10 <= (int32_t)(t182)) {
                            // b208 @0x10000cf0
                            // b211 @0x10000d20
                            t194 = (*(uint8_t*)((uint8_t*)((t178 + 0xc))));
                            // b213 @0x10000d40
                            // b216 @0x10000d70
                            // b218 @0x10000d90
                            t195 = (*(uint8_t*)((uint8_t*)(((((uint64_t)(t194) & 0xffffffff) + t178) + 0xd))));
                            // b220 @0x10000db0
                            // b222 @0x10000dd0
                            // b224 @0x10000df0
                            // b226 @0x10000e10
                            t197 = (*(uint8_t*)((uint8_t*)((t178 + ((uint64_t)((uint32_t)((((uint64_t)(t194) + (uint64_t)(t195)) + 0xe))) & 0xffffffff)))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t197;
                            // b228 @0x10000e30
                            // b230 @0x10000e50
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (((uint64_t)(t194) + (uint64_t)(t195)) + 0xf) + (uint64_t)(t197);
                            // b232 @0x10000e70
                            // b235 @0x10000ea0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t178 + ((uint64_t)((uint32_t)((((uint64_t)(t194) + (uint64_t)(t195)) + 0xf))) & 0xffffffff);
                            // b236 @0x10000eb0
                            goto L_0x10000ec0;
                          }
                          // b209 @0x10000d00
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                          t12 = 0x10;
                          t13 = 0x4;
                          goto L_0x100007c0;
                        }
                        // b202 @0x10000c90
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                        t12 = 0x53;
                        t13 = 0x4;
                        goto L_0x100007c0;
                      }
                      // b193 @0x10000c00
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                      t12 = 0x57;
                      t13 = 0x4;
                      goto L_0x100007c0;
                    }
                    // b180 @0x10000b30
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                    t12 = 0x5c;
                    t13 = 0x1e3;
                    goto L_0x100007c0;
                  }
                  // b146 @0x10000910
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                  t12 = 0x9;
                  t13 = 0x0;
                  goto L_0x100007c0;
                }
                // b138 @0x10000890
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
                t12 = 0x18f2dc;
                t13 = 0x10;
                goto L_0x100007c0;
              }
              // b130 @0x10000810
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
              t12 = 0x1d;
              t13 = 0x0;
              goto L_0x100007c0;
            }
            // b121 @0x10000780
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
            t12 = 0x8;
            t13 = 0x206;
            goto L_0x100007c0;
          }
          // b96 @0x100005f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
          t3 = 0x18f2dc;
          t4 = 0xe8;
          goto L_0x10000500;
        }
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
        t3 = 0x1d;
        t4 = 0x0;
        goto L_0x10000500;
      }
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
      t3 = 0x8;
      t4 = 0x0;
L_0x10000500:
      // b81 @0x10000500
      _cse23 = t124 | t125;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126f0;
      t129 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t124, t3, t4, _cse23);
      if (t129 != 0x0) {
        t1 = t129;
        goto L_0x100002b0;
      }
      goto L_0x100002a0;
    }
    // b48 @0x100002f0
    t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %491 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%489)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126f0;
  t78 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t71, 0x1a, 0x0, t71);
  if (t78 == 0x0) {
    goto L_0x100002a0;
  } else {
    t1 = t78;
  }
  goto L_0x100002b0;
L_0x10000ec0:
  // b237 @0x10000ec0
  if ((uint32_t)(((((uint64_t)(t194) + (uint64_t)(t195)) + 0xf) + (uint64_t)(t197))) > t182) {
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  }
  // b238 @0x10000ed0
  // b240 @0x10000ef0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b241 @0x10000f00
  // b242 @0x10000f10
  if (t197 == 0x0) {
    // b244 @0x10000f30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  }
  // b243 @0x10000f20
  // b245 @0x10000f40
  if ((uint32_t)(((uint64_t)(t192) & 0x4)) == 0x0) {
    // b247 @0x10000f60
L_0x10000f80:
    // b249 @0x10000f80
    // b252 @0x10000fb0
    if ((uint32_t)(((uint64_t)(t192) & 0x10)) == 0x0) {
      // b255 @0x10000fe0
L_0x10001010:
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t192) & 0x2;
      // b262 @0x10001050
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t177;
      goto L_0x10001080;
    }
    // b254 @0x10000fd0
    // b257 @0x10001000
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    if (t199 != 0x0) {
      // b260 @0x10001030
      // b264 @0x10001070
      t201 = (*(uint64_t*)((uint64_t*)((t190 + t177))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t201;
      // b268 @0x100010b0
      t203 = (*(uint8_t*)((uint8_t*)((t201 + 0x41c))));
      // b272 @0x100010f0
      if (t203 == 0x0) {
        // b276 @0x10001130
        // b281 @0x10001180
        t209 = (*(uint8_t*)((uint8_t*)((t199 + t177))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t209;
        // b285 @0x100011c0
        (*(uint8_t*)((uint8_t*)((t201 + 0x41c)))) = t209;
        // b290 @0x10001210
        t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t212 - 0x200;
        // b294 @0x10001250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x200;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177 | (t212 - 0x200);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012550;
        // b299 @0x100012a0
        _cse24 = t177 | 0x200;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse24;
        t230 = sub_16e220(__entry_x27, 0x0, _cse24, t177, _cse24, 0x1d, 0x0, 0x1d);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012550;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016790;
L_0x100012f0:
        // b304 @0x100012f0
        _cse25 = __entry_x25 + 0x70;
        t233 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t233 - 0x80;
        t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t233))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x8)))) = t234;
        t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x18)))) = t235;
        t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x28)))) = t236;
        t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t233 + 0x38)))) = t237;
        _cse26 = __entry_x25 + 0xc8;
        t238 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t233 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t233 + 0x48)))) = t238;
        _cse28 = __entry_x25 + 0xd8;
        t239 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t233 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t233 + 0x58)))) = t239;
        _cse30 = __entry_x25 + 0xe8;
        t240 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t233 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t233 + 0x68)))) = t240;
        _cse32 = __entry_x25 + 0xf8;
        t241 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t233 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t233 + 0x78)))) = t241;
        t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t242;
        t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t243;
        t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t244;
        (*(uint64_t*)((uint64_t*)(_cse33))) = t233;
        (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62012550;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t245 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b310 @0x10001350
        t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t249 != 0x0) {
          // b316 @0x100013b0
          // b325 @0x10001440
          t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t255 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t254 + t255)))) = (uint8_t)(t256);
          // b332 @0x100014b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t249 + t254;
          // b340 @0x10001530
          (*(uint8_t*)((uint8_t*)(((t249 + t254) - 0x1)))) = (uint8_t)(t256);
          // b347 @0x100015a0
          if (0x3 <= t249) {
            // b355 @0x10001620
            // b366 @0x100016d0
            _cse34 = (uint8_t)(t256);
            (*(uint8_t*)((uint8_t*)((t254 + 0x1)))) = _cse34;
            (*(uint8_t*)((uint8_t*)((t254 + 0x2)))) = _cse34;
            (*(uint8_t*)((uint8_t*)(((t249 + t254) - 0x2)))) = _cse34;
            // b376 @0x10001770
            (*(uint8_t*)((uint8_t*)(((t249 + t254) - 0x3)))) = (uint8_t)(t256);
            // b386 @0x10001810
            if (0x7 <= t249) {
              // b399 @0x100018e0
              // b413 @0x100019c0
              _cse35 = (uint8_t)(t256);
              (*(uint8_t*)((uint8_t*)((t254 + 0x3)))) = _cse35;
              (*(uint8_t*)((uint8_t*)(((t249 + t254) - 0x4)))) = _cse35;
              // b425 @0x10001a80
              if (0x9 <= t249) {
                // b439 @0x10001b60
                // b454 @0x10001c50
                // b465 @0x10001d00
                // b479 @0x10001de0
                // b491 @0x10001ea0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t254 + (-t254 & 0x3);
                // b502 @0x10001f50
                // b514 @0x10002010
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t249 - (-t254 & 0x3)) & 0xfffffffffffffffc;
                // b523 @0x100020a0
                // b531 @0x10002120
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b539 @0x100021a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t256 & 0xff) * 0x1010101;
                // b547 @0x10002220
                (*(uint32_t*)((uint32_t*)((t254 + (-t254 & 0x3))))) = (uint32_t)(((t256 & 0xff) * 0x1010101));
                // b554 @0x10002290
                _cse36 = -t254 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t254 + _cse36) + ((t249 - _cse36) & 0xfffffffffffffffc);
                // b560 @0x100022f0
                _cse37 = ((-(t254)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t254 + _cse37) + ((t249 - _cse37) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t256 & 0xff) * 0x1010101));
                // b566 @0x10002350
                if (0x9 <= ((t249 - (-t254 & 0x3)) & 0xfffffffffffffffc)) {
                  // b572 @0x100023b0
                  // b579 @0x10002420
                  _cse38 = (t254 + ((-(t254)) & 0x3));
                  _cse40 = (t256 & 0xff) * 0x1010101;
                  _cse39 = (uint32_t)(_cse40);
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0x4)))) = _cse39;
                  (*(uint32_t*)((uint32_t*)((_cse38 + 0x8)))) = _cse39;
                  // b584 @0x10002470
                  _cse42 = ((-(t254)) & 0x3);
                  _cse41 = ((t254 + _cse42) + ((t249 - _cse42) & 0xfffffffffffffffc));
                  _cse44 = (t256 & 0xff) * 0x1010101;
                  _cse43 = (uint32_t)(_cse44);
                  (*(uint32_t*)((uint32_t*)((_cse41 - 0xc)))) = _cse43;
                  (*(uint32_t*)((uint32_t*)((_cse41 - 0x8)))) = _cse43;
                  // b589 @0x100024c0
                  if (0x19 <= ((t249 - (-t254 & 0x3)) & 0xfffffffffffffffc)) {
                    // b594 @0x10002510
                    // b600 @0x10002570
                    _cse45 = (t254 + ((-(t254)) & 0x3));
                    _cse47 = (t256 & 0xff) * 0x1010101;
                    _cse46 = (uint32_t)(_cse47);
                    (*(uint32_t*)((uint32_t*)((_cse45 + 0xc)))) = _cse46;
                    (*(uint32_t*)((uint32_t*)((_cse45 + 0x10)))) = _cse46;
                    // b606 @0x100025d0
                    _cse48 = (t254 + ((-(t254)) & 0x3));
                    _cse50 = (t256 & 0xff) * 0x1010101;
                    _cse49 = (uint32_t)(_cse50);
                    (*(uint32_t*)((uint32_t*)((_cse48 + 0x14)))) = _cse49;
                    (*(uint32_t*)((uint32_t*)((_cse48 + 0x18)))) = _cse49;
                    // b611 @0x10002620
                    _cse52 = ((-(t254)) & 0x3);
                    _cse51 = ((t254 + _cse52) + ((t249 - _cse52) & 0xfffffffffffffffc));
                    _cse54 = (t256 & 0xff) * 0x1010101;
                    _cse53 = (uint32_t)(_cse54);
                    (*(uint32_t*)((uint32_t*)((_cse51 - 0x1c)))) = _cse53;
                    (*(uint32_t*)((uint32_t*)((_cse51 - 0x18)))) = _cse53;
                    // b616 @0x10002670
                    _cse55 = ((-(t254)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t254 + _cse55) + ((t249 - _cse55) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t256 & 0xff) * 0x1010101));
                    // b621 @0x100026c0
                    // b627 @0x10002720
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t254 + (-t254 & 0x3)) & 0x4) | 0x18;
                    // b632 @0x10002770
                    _cse56 = -t254 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t249 - _cse56) & 0xfffffffffffffffc) - (((t254 + _cse56) & 0x4) | 0x18);
                    // b636 @0x100027b0
                    _cse57 = ((-(t254)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t254 + _cse57) + ((t249 - _cse57) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t256 & 0xff) * 0x1010101));
                    // b639 @0x100027e0
                    _cse58 = -t254 & 0x3;
                    if (0x20 <= (((t249 - _cse58) & 0xfffffffffffffffc) - (((t254 + _cse58) & 0x4) | 0x18))) {
                      // b642 @0x10002810
                      // b645 @0x10002840
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t256 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b647 @0x10002860
                      _cse59 = (uint64_t)((uint32_t)(((t256 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse59 << 0x20) | _cse59;
                      // b649 @0x10002880
                      _cse60 = t254 + (-t254 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse60 + ((_cse60 & 0x4) | 0x18);
                      goto L_0x100028a0;
                    }
                    // b643 @0x10002820
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                    t17 = 0x17c8e0;
                    _cse61 = -t254 & 0x3;
                    t18 = ((t249 - _cse61) & 0xfffffffffffffffc) - (((t254 + _cse61) & 0x4) | 0x18);
                    t19 = 0x20;
                    t20 = 0x1b;
                    t21 = 0xfffffffffffffff0;
                    t22 = 0x17c008;
                    t23 = 0x187594;
                    goto L_0x10001450;
                  }
                  // b595 @0x10002520
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                  t17 = 0x1c;
                  _cse63 = -t254 & 0x3;
                  _cse62 = (t249 - _cse63) & 0xfffffffffffffffc;
                  t18 = _cse62;
                  t19 = 0x19;
                  t20 = 0xfffffffffffffff4;
                  _cse65 = t254 + _cse63;
                  _cse64 = _cse65 + _cse62;
                  t21 = _cse64;
                  t22 = _cse64;
                  t23 = 0x187594;
                  goto L_0x10001450;
                }
                // b573 @0x100023c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                t17 = 0x17c8e0;
                _cse67 = -t254;
                _cse66 = _cse67 & 0x3;
                t18 = (t249 - _cse66) & 0xfffffffffffffffc;
                t19 = 0x9;
                t20 = 0x1010101;
                t21 = 0xfffffffffffffffc;
                t22 = _cse66;
                t23 = 0x187594;
                goto L_0x10001450;
              }
              // b440 @0x10001b70
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
              t17 = 0x18;
              t18 = t249;
              t19 = 0x9;
              t20 = 0x19;
              t21 = t256;
              t22 = 0x1b;
              t23 = 0x187594;
              goto L_0x10001450;
            }
            // b400 @0x100018f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
            t17 = 0x186208;
            t18 = t249;
            t19 = 0x7;
            t20 = t256;
            t21 = t256;
            t22 = 0x1b;
            t23 = 0x187594;
            goto L_0x10001450;
          }
          // b356 @0x10001630
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
          t17 = 0x0; /* t17: never set up on this edge */
          t18 = t249;
          t19 = 0x3;
          t20 = 0x19;
          t21 = 0x1a;
          t22 = 0x1b;
          t23 = 0x187594;
          goto L_0x10001450;
        }
        goto L_0x100013c0;
      }
      // b277 @0x10001140
      goto L_0x10001010;
    }
    // b261 @0x10001040
    goto L_0x10001010;
  }
  // b246 @0x10000f50
  // b248 @0x10000f70
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
    // b251 @0x10000fa0
    goto L_0x10000f80;
  }
  // b250 @0x10000f90
  // b253 @0x10000fc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t197) + 0x1;
  // b256 @0x10000ff0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)((uint32_t)(((uint64_t)(t197) + 0x1))) & 0xffffffff;
  // b259 @0x10001020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620123b0;
  // b263 @0x10001060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620123b0;
  t200 = sub_161474(__entry_x28, __entry_x27, 0x32, 0x1d, 0x0, 0x1, 0x180ec0, 0x2);
  if (t200 != 0x0) {
    // b267 @0x100010a0
    t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t200)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t200;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2181)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b266 @0x10001090
  // b271 @0x100010e0
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t204 == 0x0) {
    // b275 @0x10001120
    // b280 @0x10001170
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b284 @0x100011b0
    if ((uint32_t)((t208 & 0x10)) != 0x0) {
      // b288 @0x100011f0
      // b292 @0x10001230
      t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      if (t226 != 0x0) {
        // b296 @0x10001270
        // b302 @0x100012d0
        t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t232 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t231))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t232;
        // b307 @0x10001320
        t248 = (*(uint8_t*)((uint8_t*)((t232 + 0x41c))));
        // b313 @0x10001380
        if (t248 == 0x0) {
          // b322 @0x10001410
          // b330 @0x10001490
          t274 = (*(uint8_t*)((uint8_t*)((t226 + t231))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t274;
          // b338 @0x10001510
          (*(uint8_t*)((uint8_t*)((t232 + 0x41c)))) = t274;
          // b346 @0x10001590
          t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t280 - 0x200;
          // b354 @0x10001610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x200;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t231 | (t280 - 0x200);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012550;
          // b365 @0x100016c0
          _cse68 = t231 | 0x200;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse68;
          t288 = sub_16e220(__entry_x27, 0x0, _cse68, t231, _cse68, 0x1d, 0x0, 0x1d);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012550;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016790;
          goto L_0x100012f0;
        }
        // b323 @0x10001420
        goto L_0x10001240;
      }
      // b297 @0x10001280
      goto L_0x10001240;
    }
    // b289 @0x10001200
L_0x10001240:
    // b293 @0x10001240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t208 & 0x2;
    // b298 @0x10001290
    t229 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t229;
    goto L_0x100012e0;
  }
  // b274 @0x10001110
  // b279 @0x10001160
  t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t207 | t204;
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) & 0xffffffff;
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t207 | t210;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012410;
  // b287 @0x100011e0
  t211 = sub_16e220(__entry_x27, 0x9, 0x170cd4, t207 | t210, 0x0, t207, t204, 0xa);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012410;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620155f0;
  // b291 @0x10001220
  _cse69 = __entry_x25 + 0x70;
  t213 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t213 - 0x80;
  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t213))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x8)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x18)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x28)))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t213 + 0x38)))) = t217;
  _cse70 = __entry_x25 + 0xc8;
  t218 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t213 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t213 + 0x48)))) = t218;
  _cse72 = __entry_x25 + 0xd8;
  t219 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t213 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((t213 + 0x58)))) = t219;
  _cse74 = __entry_x25 + 0xe8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t213 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t213 + 0x68)))) = t220;
  _cse76 = __entry_x25 + 0xf8;
  t221 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t213 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((t213 + 0x78)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t224;
  (*(uint64_t*)((uint64_t*)(_cse77))) = t213;
  (*(uint64_t*)((uint64_t*)(_cse76))) = 0x62012410;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t225 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b295 @0x10001260
  t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | t228;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b301 @0x100012c0
    t14 = 0x13;
L_0x10001310:
    // b306 @0x10001310
    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b312 @0x10001370
    if ((t247 & 0x3) == 0x0) {
      // b320 @0x100013f0
      // b328 @0x10001470
      t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t227 | t272;
      if (0x10 <= t272) {
        // b334 @0x100014d0
        // b342 @0x10001550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t272 - 0x10;
        goto L_0x100015c0;
      }
      // b335 @0x100014e0
      t14 = 0x10;
L_0x10001560:
      // b343 @0x10001560
      t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100015d0;
    }
    // b321 @0x10001400
    // b329 @0x10001480
    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t273) {
      // b336 @0x100014f0
      // b344 @0x10001570
      if ((t247 & 0x3) == 0x3) {
        // b352 @0x100015f0
        // b362 @0x10001690
        t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t287 = (*(uint32_t*)((uint32_t*)((t286 + t227))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t287;
        // b373 @0x10001740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t247 + 0x1;
        // b383 @0x100017e0
        (*(uint8_t*)((uint8_t*)((t247 + t227)))) = (uint8_t)(t287);
        // b395 @0x100018a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t273 - 0x1;
        // b409 @0x10001980
        // b421 @0x10001a40
        // b434 @0x10001b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t286 + 0x10;
        goto L_0x10001c00;
      }
      // b351 @0x100015e0
      // b361 @0x10001680
      if ((t247 & 0x3) != 0x2) {
        // b371 @0x10001720
        // b381 @0x100017c0
        if ((t247 & 0x3) == 0x1) {
          // b392 @0x10001870
          // b407 @0x10001960
          t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t305 = (*(uint32_t*)((uint32_t*)((t304 + t227))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t305;
          // b419 @0x10001a20
          t310 = (*(uint8_t*)((uint8_t*)((t304 + 0x1))));
          // b432 @0x10001af0
          t313 = (*(uint8_t*)((uint8_t*)((t304 + 0x2))));
          // b447 @0x10001be0
          (*(uint8_t*)((uint8_t*)((t247 + t227)))) = (uint8_t)(t305);
          // b458 @0x10001c90
          (*(uint8_t*)((uint8_t*)((t247 + 0x1)))) = t310;
          // b471 @0x10001d60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t247 + 0x3;
          // b483 @0x10001e20
          (*(uint8_t*)((uint8_t*)((t247 + 0x2)))) = t313;
          // b494 @0x10001ed0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t273 - 0x3;
          // b505 @0x10001f80
          // b516 @0x10002030
          // b524 @0x100020b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t304 + 0x10;
          goto L_0x10002130;
        }
        // b393 @0x10001880
        goto L_0x10001580;
      }
      // b372 @0x10001730
      // b382 @0x100017d0
      t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t297 = (*(uint32_t*)((uint32_t*)((t296 + t227))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t297;
      // b394 @0x10001890
      t300 = (*(uint8_t*)((uint8_t*)((t296 + 0x1))));
      // b408 @0x10001970
      (*(uint8_t*)((uint8_t*)((t247 + t227)))) = (uint8_t)(t297);
      // b420 @0x10001a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t247 + 0x2;
      // b433 @0x10001b00
      (*(uint8_t*)((uint8_t*)((t247 + 0x1)))) = t300;
      // b448 @0x10001bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t273 - 0x2;
      // b459 @0x10001ca0
      // b472 @0x10001d70
      // b484 @0x10001e30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t296 + 0x10;
      goto L_0x10001ee0;
    }
    // b337 @0x10001500
L_0x10001580:
    // b345 @0x10001580
    t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10001600;
  }
  // b300 @0x100012b0
  // b305 @0x10001300
  t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b311 @0x10001360
  if ((t246 & 0x3) != 0x0) {
    // b318 @0x100013d0
    // b327 @0x10001460
    goto L_0x100014c0;
  }
  // b319 @0x100013e0
  t14 = 0xf;
  goto L_0x10001310;
L_0x10001080:
  // b265 @0x10001080
  if ((uint32_t)(((uint64_t)(t192) & 0x2)) != 0x0) {
    // b269 @0x100010c0
    // b273 @0x10001100
    t205 = (*(uint64_t*)((uint64_t*)((t190 + t177))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t205;
    // b278 @0x10001150
    t206 = (*(uint32_t*)((uint32_t*)((t205 + 0x4))));
    // b282 @0x10001190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t206) | 0x2;
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)((t205 + 0x4)))) = (uint32_t)(((uint64_t)(t206) | 0x2));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
    t12 = 0x4;
    t13 = t206;
  } else {
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
    t12 = 0x18f2dc;
    t13 = 0x1d;
  }
L_0x100007c0:
  // b125 @0x100007c0
  t179 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse78 = t179 | t180;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126f0;
  t181 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t179, t12, t13, _cse78);
  if (t181 == 0x0) {
    goto L_0x100002a0;
  } else {
    t1 = t181;
  }
  goto L_0x100002b0;
L_0x100012e0:
  // b303 @0x100012e0
  if ((uint32_t)((t208 & 0x2)) != 0x0) {
    // b308 @0x10001330
    // b314 @0x10001390
    t250 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t229))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t250;
    // b324 @0x10001430
    t253 = (*(uint32_t*)((uint32_t*)((t250 + 0x4))));
    // b331 @0x100014a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t253) | 0x2;
    // b339 @0x10001520
    (*(uint32_t*)((uint32_t*)((t250 + 0x4)))) = (uint32_t)(((uint64_t)(t253) | 0x2));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
    t15 = 0x4;
    t16 = t253;
  } else {
    // b309 @0x10001340
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126f0;
    t15 = 0x18f2dc;
    t16 = 0x1d;
  }
  // b315 @0x100013a0
  t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse79 = t229 | t251;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126f0;
  t252 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t229, t15, t16, _cse79);
  if (t252 == 0x0) {
    goto L_0x100002a0;
  } else {
    t1 = t252;
  }
L_0x100002b0:
  // b44 @0x100002b0
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %457 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%455)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012710;
  // b49 @0x10000300
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse80 = t84 | t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012710;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t84, /*undef*/0x0, 0x223, _cse80);
  if (t86 != 0x0) {
    // b54 @0x10000350
    t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%554)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012730;
  // b58 @0x10000390
  t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse81 = t95 | t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012730;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t95, /*undef*/0x0, 0x223, _cse81);
  if (t97 != 0x0) {
    // b63 @0x100003e0
    t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %701 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%699)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012750;
  // b66 @0x10000410
  t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse82 = t115 | t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012750;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t117 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t115, /*undef*/0x0, 0x223, _cse82);
  if (t117 != 0x0) {
    // b69 @0x10000440
    t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %780 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%778)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b68 @0x10000430
  // b72 @0x10000470
  t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t123 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t122))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t123;
  // b74 @0x10000490
  (*(uint32_t*)((uint32_t*)((t123 + t122)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))));
  // b76 @0x100004b0
  (*(uint32_t*)((uint32_t*)((t123 + 0x14)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127a0;
  // b79 @0x100004e0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x6870, /*undef*/0x0, /*undef*/0x0, 0x14, t122, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127c0;
  // b82 @0x10000510
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x6874, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130;
  // b84 @0x10000530
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if ((uint32_t)(t131) != 0x0) {
    // b87 @0x10000560
    // b90 @0x10000590
    t133 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b93 @0x100005c0
    if ((uint32_t)(t131) == t133) {
      // b97 @0x10000600
      goto L_0x100005a0;
    }
    // b98 @0x10000610
    goto L_0x10000650;
  }
  // b88 @0x10000570
L_0x100005a0:
  // b91 @0x100005a0
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t135 = (*(uint8_t*)((uint8_t*)((t130 + t134))));
  // b94 @0x100005d0
  if (t135 != 0x0) {
    // b100 @0x10000630
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    // b106 @0x10000690
    (*(uint8_t*)((uint8_t*)((t130 + t134)))) = 0x1;
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134)))) = (uint32_t)(t131);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129f0;
    // b113 @0x10000700
    t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x6848, t130, 0x18, 0x1, t134, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012a10;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012a10;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t157 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t157 == 0x0) {
      goto L_0x10000360;
    } else {
      t2 = t157;
    }
    goto L_0x10000370;
  }
  // b99 @0x10000620
L_0x10000650:
  // b102 @0x10000650
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t136 - 0x200;
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x200;
  t138 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t138 | (t136 - 0x200);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620128a0;
  // b108 @0x100006b0
  _cse83 = t138 | 0x200;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse83;
  t140 = sub_16e220(__entry_x27, 0x0, _cse83, t138, _cse83, 0x19, 0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620128a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016790;
  // b112 @0x100006f0
  _cse84 = __entry_x25 + 0x70;
  t142 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t142 - 0x80;
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t142))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x18)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x28)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t142 + 0x38)))) = t146;
  _cse85 = __entry_x25 + 0xc8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x48)))) = t147;
  _cse87 = __entry_x25 + 0xd8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x58)))) = t148;
  _cse89 = __entry_x25 + 0xe8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x68)))) = t149;
  _cse91 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t142 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t142 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t153;
  (*(uint64_t*)((uint64_t*)(_cse92))) = t142;
  (*(uint64_t*)((uint64_t*)(_cse91))) = 0x620128a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t154 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b115 @0x10000720
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t156 == 0x0) {
    goto L_0x10000760;
  }
  // b118 @0x10000750
  // b122 @0x10000790
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t159 + t160)))) = (uint8_t)(t161);
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156 + t159;
  // b128 @0x100007f0
  (*(uint8_t*)((uint8_t*)(((t156 + t159) - 0x1)))) = (uint8_t)(t161);
  // b131 @0x10000820
  if (0x3 > t156) {
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = t156;
    t7 = 0x3;
    t8 = 0x19;
    t9 = 0x1a;
    t10 = 0x1b;
    t11 = 0x187594;
    goto L_0x100007a0;
  }
  // b133 @0x10000840
  // b136 @0x10000870
  _cse93 = (uint8_t)(t161);
  (*(uint8_t*)((uint8_t*)((t159 + 0x1)))) = _cse93;
  (*(uint8_t*)((uint8_t*)((t159 + 0x2)))) = _cse93;
  (*(uint8_t*)((uint8_t*)(((t156 + t159) - 0x2)))) = _cse93;
  // b139 @0x100008a0
  (*(uint8_t*)((uint8_t*)(((t156 + t159) - 0x3)))) = (uint8_t)(t161);
  // b141 @0x100008c0
  if (0x7 <= t156) {
    // b143 @0x100008e0
    // b147 @0x10000920
    _cse94 = (uint8_t)(t161);
    (*(uint8_t*)((uint8_t*)((t159 + 0x3)))) = _cse94;
    (*(uint8_t*)((uint8_t*)(((t156 + t159) - 0x4)))) = _cse94;
    // b149 @0x10000940
    if (0x9 <= t156) {
      // b151 @0x10000960
      // b154 @0x10000990
      // b156 @0x100009b0
      // b158 @0x100009d0
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 + (-t159 & 0x3);
      // b162 @0x10000a10
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t156 - (-t159 & 0x3)) & 0xfffffffffffffffc;
      // b166 @0x10000a50
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t161 & 0xff) * 0x1010101;
      // b172 @0x10000ab0
      (*(uint32_t*)((uint32_t*)((t159 + (-t159 & 0x3))))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
      // b174 @0x10000ad0
      _cse95 = -t159 & 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t159 + _cse95) + ((t156 - _cse95) & 0xfffffffffffffffc);
      // b176 @0x10000af0
      _cse96 = ((-(t159)) & 0x3);
      (*(uint32_t*)((uint32_t*)((((t159 + _cse96) + ((t156 - _cse96) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
      // b178 @0x10000b10
      if (0x9 <= ((t156 - (-t159 & 0x3)) & 0xfffffffffffffffc)) {
        // b181 @0x10000b40
        // b184 @0x10000b70
        _cse97 = (t159 + ((-(t159)) & 0x3));
        _cse99 = (t161 & 0xff) * 0x1010101;
        _cse98 = (uint32_t)(_cse99);
        (*(uint32_t*)((uint32_t*)((_cse97 + 0x4)))) = _cse98;
        (*(uint32_t*)((uint32_t*)((_cse97 + 0x8)))) = _cse98;
        // b186 @0x10000b90
        _cse101 = ((-(t159)) & 0x3);
        _cse100 = ((t159 + _cse101) + ((t156 - _cse101) & 0xfffffffffffffffc));
        _cse103 = (t161 & 0xff) * 0x1010101;
        _cse102 = (uint32_t)(_cse103);
        (*(uint32_t*)((uint32_t*)((_cse100 - 0xc)))) = _cse102;
        (*(uint32_t*)((uint32_t*)((_cse100 - 0x8)))) = _cse102;
        // b188 @0x10000bb0
        if (0x19 <= ((t156 - (-t159 & 0x3)) & 0xfffffffffffffffc)) {
          // b190 @0x10000bd0
          // b194 @0x10000c10
          _cse104 = (t159 + ((-(t159)) & 0x3));
          _cse106 = (t161 & 0xff) * 0x1010101;
          _cse105 = (uint32_t)(_cse106);
          (*(uint32_t*)((uint32_t*)((_cse104 + 0xc)))) = _cse105;
          (*(uint32_t*)((uint32_t*)((_cse104 + 0x10)))) = _cse105;
          // b196 @0x10000c30
          _cse107 = (t159 + ((-(t159)) & 0x3));
          _cse109 = (t161 & 0xff) * 0x1010101;
          _cse108 = (uint32_t)(_cse109);
          (*(uint32_t*)((uint32_t*)((_cse107 + 0x14)))) = _cse108;
          (*(uint32_t*)((uint32_t*)((_cse107 + 0x18)))) = _cse108;
          // b198 @0x10000c50
          _cse111 = ((-(t159)) & 0x3);
          _cse110 = ((t159 + _cse111) + ((t156 - _cse111) & 0xfffffffffffffffc));
          _cse113 = (t161 & 0xff) * 0x1010101;
          _cse112 = (uint32_t)(_cse113);
          (*(uint32_t*)((uint32_t*)((_cse110 - 0x1c)))) = _cse112;
          (*(uint32_t*)((uint32_t*)((_cse110 - 0x18)))) = _cse112;
          // b200 @0x10000c70
          _cse114 = ((-(t159)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t159 + _cse114) + ((t156 - _cse114) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
          // b203 @0x10000ca0
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t159 + (-t159 & 0x3)) & 0x4) | 0x18;
          // b207 @0x10000ce0
          _cse115 = -t159 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t156 - _cse115) & 0xfffffffffffffffc) - (((t159 + _cse115) & 0x4) | 0x18);
          // b210 @0x10000d10
          _cse116 = ((-(t159)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t159 + _cse116) + ((t156 - _cse116) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t161 & 0xff) * 0x1010101));
          // b212 @0x10000d30
          _cse117 = -t159 & 0x3;
          if (0x20 <= (((t156 - _cse117) & 0xfffffffffffffffc) - (((t159 + _cse117) & 0x4) | 0x18))) {
            // b214 @0x10000d50
            // b217 @0x10000d80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
            // b219 @0x10000da0
            _cse118 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse118 << 0x20) | _cse118;
            // b221 @0x10000dc0
            _cse119 = t159 + (-t159 & 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse119 + ((_cse119 & 0x4) | 0x18);
            goto L_0x10000de0;
          }
          // b215 @0x10000d60
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
          t5 = 0x17c8e0;
          _cse120 = -t159 & 0x3;
          t6 = ((t156 - _cse120) & 0xfffffffffffffffc) - (((t159 + _cse120) & 0x4) | 0x18);
          t7 = 0x20;
          t8 = 0x1b;
          t9 = 0xfffffffffffffff0;
          t10 = 0x17c008;
          t11 = 0x187594;
          goto L_0x100007a0;
        }
        // b191 @0x10000be0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
        t5 = 0x1c;
        _cse122 = -t159 & 0x3;
        _cse121 = (t156 - _cse122) & 0xfffffffffffffffc;
        t6 = _cse121;
        t7 = 0x19;
        t8 = 0xfffffffffffffff4;
        _cse124 = t159 + _cse122;
        _cse123 = _cse124 + _cse121;
        t9 = _cse123;
        t10 = _cse123;
        t11 = 0x187594;
        goto L_0x100007a0;
      }
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
      t5 = 0x17c8e0;
      _cse126 = -t159;
      _cse125 = _cse126 & 0x3;
      t6 = (t156 - _cse125) & 0xfffffffffffffffc;
      t7 = 0x9;
      t8 = 0x1010101;
      t9 = 0xfffffffffffffffc;
      t10 = _cse125;
      t11 = 0x187594;
      goto L_0x100007a0;
    }
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
    t5 = 0x18;
    t6 = t156;
    t7 = 0x9;
    t8 = 0x19;
    t9 = t161;
    t10 = 0x1b;
    t11 = 0x187594;
    goto L_0x100007a0;
  }
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
  t5 = 0x186208;
  t6 = t156;
  t7 = 0x7;
  t8 = t161;
  t9 = t161;
  t10 = 0x1b;
  t11 = 0x187594;
  goto L_0x100007a0;
L_0x10000760:
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x100007a0:
  // b123 @0x100007a0
  _cse127 = __entry_x25 + 0xf0;
  t162 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xc8;
  t163 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163;
  _cse130 = __entry_x25 + 0xd8;
  t164 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t164;
  _cse132 = __entry_x25 + 0xe8;
  t165 = (*(uint64_t*)((uint64_t*)(_cse132)));
  _cse133 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t165;
  _cse134 = __entry_x25 + 0xf8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t162 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t162)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t162 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t162 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t162 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t162 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t162 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t162 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t162 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t162 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t162 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((t162 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t162 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t162 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t162;
  t175 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse135 = t166 + 0x10;
  t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse135)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse135;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1269 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1267)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000de0:
    // b223 @0x10000de0
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse136 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t196 + t160)))) = (_cse136 << 0x20) | _cse136;
    // b225 @0x10000e00
    _cse139 = (uint64_t)((uint32_t)(((t161 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse138 = _cse139 << 0x20;
    _cse137 = _cse138 | _cse139;
    (*(uint64_t*)((uint64_t*)((t196 + 0x8)))) = _cse137;
    (*(uint64_t*)((uint64_t*)((t196 + 0x10)))) = _cse137;
    (*(uint64_t*)((uint64_t*)((t196 + 0x18)))) = _cse137;
    // b227 @0x10000e20
    _cse140 = __entry_x25 + 0xd0;
    t198 = (*(uint64_t*)((uint64_t*)(_cse140)));
    (*(uint64_t*)((uint64_t*)(_cse140))) = t198 - 0x20;
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t196 + 0x20;
    // b231 @0x10000e60
    if ((t198 - 0x20) <= 0x1f) {
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t196;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x100007a0;
    } else {
      // b234 @0x10000e90
      continue;
    }
  }
L_0x100013c0:
  // b317 @0x100013c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
  t17 = 0x0; /* t17: never set up on this edge */
  t18 = 0x0;
  t19 = 0x3f;
  t20 = 0x0; /* t20: never set up on this edge */
  t21 = 0x1a;
  t22 = 0x0; /* t22: never set up on this edge */
  t23 = 0x181aa8;
L_0x10001450:
  // b326 @0x10001450
  _cse141 = __entry_x25 + 0xf0;
  t257 = (*(uint64_t*)((uint64_t*)(_cse141)));
  _cse142 = __entry_x25 + 0xc8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t258;
  _cse144 = __entry_x25 + 0xd8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t259;
  _cse146 = __entry_x25 + 0xe8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t260;
  _cse148 = __entry_x25 + 0xf8;
  t261 = (*(uint64_t*)((uint64_t*)(_cse148)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t257 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t257)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t257 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t257 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t257 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t257 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = (*(uint64_t*)((uint64_t*)((t257 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t257 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t257 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t257 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((t257 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t257 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t257 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t269;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t257;
  t270 = sub_16e25c(__entry_x27, t17, t18, t19, t20, t21, t22, t23);
  _cse149 = t261 + 0x10;
  t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse149)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse149;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2750 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2748)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100028a0:
    // b651 @0x100028a0
    t389 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse150 = (uint64_t)((uint32_t)(((t256 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t389 + t255)))) = (_cse150 << 0x20) | _cse150;
    // b652 @0x100028b0
    _cse153 = (uint64_t)((uint32_t)(((t256 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse152 = _cse153 << 0x20;
    _cse151 = _cse152 | _cse153;
    (*(uint64_t*)((uint64_t*)((t389 + 0x8)))) = _cse151;
    (*(uint64_t*)((uint64_t*)((t389 + 0x10)))) = _cse151;
    (*(uint64_t*)((uint64_t*)((t389 + 0x18)))) = _cse151;
    // b653 @0x100028c0
    _cse154 = __entry_x25 + 0xd0;
    t390 = (*(uint64_t*)((uint64_t*)(_cse154)));
    (*(uint64_t*)((uint64_t*)(_cse154))) = t390 - 0x20;
    // b654 @0x100028d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t389 + 0x20;
    // b655 @0x100028e0
    if ((t390 - 0x20) <= 0x1f) {
      // b656 @0x100028f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
      t17 = 0x18;
      t18 = 0x1b;
      t19 = t389;
      t20 = 0x20;
      t21 = 0x1f;
      t22 = 0x1b;
      t23 = 0x296;
      goto L_0x10001450;
    } else {
      // b657 @0x10002900
      continue;
    }
  }
  while (true) {
L_0x100014c0:
    // b333 @0x100014c0
    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t276 = (*(uint8_t*)((uint8_t*)((t275 + t227))));
    // b341 @0x10001540
    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t227 | t277;
    // b348 @0x100015b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t275 + 0x1;
    // b357 @0x10001640
    t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t283 + t227)))) = t276;
    // b367 @0x100016e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t283 + 0x1;
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t277 - 0x1;
    // b387 @0x10001820
    if ((t227 | t277) != 0x1) {
      // b401 @0x10001900
      // b414 @0x100019d0
      // b426 @0x10001a90
      if (((t275 + 0x1) & 0x3) == 0x0) {
        // b441 @0x10001b80
        t14 = 0xe0;
        goto L_0x10001310;
      } else {
        // b442 @0x10001b90
        continue;
      }
    } else {
      // b402 @0x10001910
      t14 = 0xe0;
      goto L_0x10001310;
    }
  }
  while (true) {
L_0x10001c00:
    // b449 @0x10001c00
    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t319 = (*(uint32_t*)((uint32_t*)((t318 - 0xc))));
    // b460 @0x10001cb0
    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b473 @0x10001d80
    t328 = (*(uint32_t*)((uint32_t*)((t318 - 0x8))));
    // b485 @0x10001e40
    // b496 @0x10001ef0
    t353 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t353 + t227)))) = (uint32_t)((((uint64_t)((t319 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t324) >> 0x8)) & 0xffffffff)));
    // b507 @0x10001fa0
    // b518 @0x10002050
    t363 = (*(uint32_t*)((uint32_t*)((t318 - 0x4))));
    // b526 @0x100020d0
    // b534 @0x10002150
    (*(uint32_t*)((uint32_t*)((t353 + 0x4)))) = (uint32_t)((((uint64_t)((t328 << 0x18)) & 0xffffffff) | ((uint64_t)((t319 >> 0x8)) & 0xffffffff)));
    // b542 @0x100021d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t363 << 0x18)) & 0xffffffff;
    // b550 @0x10002250
    t375 = (*(uint32_t*)((uint32_t*)((t318 + t227))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t375;
    // b557 @0x100022c0
    // b563 @0x10002320
    (*(uint32_t*)((uint32_t*)((t353 + 0x8)))) = (uint32_t)((((uint64_t)((t363 << 0x18)) & 0xffffffff) | ((uint64_t)((t328 >> 0x8)) & 0xffffffff)));
    // b569 @0x10002380
    _cse155 = (uint64_t)((t375 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse155;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse155 | ((uint64_t)((t363 >> 0x8)) & 0xffffffff);
    // b576 @0x100023f0
    (*(uint32_t*)((uint32_t*)((t353 + 0xc)))) = (uint32_t)((((uint64_t)((t375 << 0x18)) & 0xffffffff) | ((uint64_t)((t363 >> 0x8)) & 0xffffffff)));
    // b582 @0x10002450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t353 + 0x10;
    // b587 @0x100024a0
    _cse156 = __entry_x25 + 0xe8;
    t382 = (*(uint64_t*)((uint64_t*)(_cse156)));
    (*(uint64_t*)((uint64_t*)(_cse156))) = t382 - 0x10;
    // b592 @0x100024f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t318 + 0x10;
    // b598 @0x10002550
    if ((t382 - 0x10) <= 0x12) {
      // b603 @0x100025a0
      // b609 @0x10002600
      // b614 @0x10002650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t273 - ((t273 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b619 @0x100026a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t318 + 0x1;
      // b625 @0x10002700
L_0x10002750:
      // b630 @0x10002750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t14 = 0x17d424;
      goto L_0x10001580;
    } else {
      // b604 @0x100025b0
      continue;
    }
  }
  while (true) {
L_0x10001ee0:
    // b495 @0x10001ee0
    t351 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t352 = (*(uint32_t*)((uint32_t*)((t351 - 0xc))));
    // b506 @0x10001f90
    t358 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b517 @0x10002040
    t362 = (*(uint32_t*)((uint32_t*)((t351 - 0x8))));
    // b525 @0x100020c0
    // b533 @0x10002140
    t368 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t368 + t227)))) = (uint32_t)((((uint64_t)((t352 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t358) >> 0x10)) & 0xffffffff)));
    // b541 @0x100021c0
    // b549 @0x10002240
    t374 = (*(uint32_t*)((uint32_t*)((t351 - 0x4))));
    // b556 @0x100022b0
    // b562 @0x10002310
    (*(uint32_t*)((uint32_t*)((t368 + 0x4)))) = (uint32_t)((((uint64_t)((t362 << 0x10)) & 0xffffffff) | ((uint64_t)((t352 >> 0x10)) & 0xffffffff)));
    // b568 @0x10002370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t374 << 0x10)) & 0xffffffff;
    // b575 @0x100023e0
    t380 = (*(uint32_t*)((uint32_t*)((t351 + t227))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t380;
    // b581 @0x10002440
    // b586 @0x10002490
    (*(uint32_t*)((uint32_t*)((t368 + 0x8)))) = (uint32_t)((((uint64_t)((t374 << 0x10)) & 0xffffffff) | ((uint64_t)((t362 >> 0x10)) & 0xffffffff)));
    // b591 @0x100024e0
    _cse157 = (uint64_t)((t380 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse157;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse157 | ((uint64_t)((t374 >> 0x10)) & 0xffffffff);
    // b597 @0x10002540
    (*(uint32_t*)((uint32_t*)((t368 + 0xc)))) = (uint32_t)((((uint64_t)((t380 << 0x10)) & 0xffffffff) | ((uint64_t)((t374 >> 0x10)) & 0xffffffff)));
    // b602 @0x10002590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t368 + 0x10;
    // b608 @0x100025f0
    _cse158 = __entry_x25 + 0xe8;
    t386 = (*(uint64_t*)((uint64_t*)(_cse158)));
    (*(uint64_t*)((uint64_t*)(_cse158))) = t386 - 0x10;
    // b613 @0x10002640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t351 + 0x10;
    // b618 @0x10002690
    if ((t386 - 0x10) <= 0x11) {
      // b623 @0x100026e0
      // b629 @0x10002740
      // b634 @0x10002790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t273 - ((t273 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b638 @0x100027d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t351 + 0x2;
      goto L_0x10002750;
    } else {
      // b624 @0x100026f0
      continue;
    }
  }
  while (true) {
L_0x10002130:
    // b532 @0x10002130
    t366 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t367 = (*(uint32_t*)((uint32_t*)((t366 - 0xc))));
    // b540 @0x100021b0
    t370 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b548 @0x10002230
    t373 = (*(uint32_t*)((uint32_t*)((t366 - 0x8))));
    // b555 @0x100022a0
    // b561 @0x10002300
    t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t377 + t227)))) = (uint32_t)((((uint64_t)((t367 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t370) >> 0x18)) & 0xffffffff)));
    // b567 @0x10002360
    // b574 @0x100023d0
    t379 = (*(uint32_t*)((uint32_t*)((t366 - 0x4))));
    // b580 @0x10002430
    // b585 @0x10002480
    (*(uint32_t*)((uint32_t*)((t377 + 0x4)))) = (uint32_t)((((uint64_t)((t373 << 0x8)) & 0xffffffff) | ((uint64_t)((t367 >> 0x18)) & 0xffffffff)));
    // b590 @0x100024d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t379 << 0x8)) & 0xffffffff;
    // b596 @0x10002530
    t384 = (*(uint32_t*)((uint32_t*)((t366 + t227))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t384;
    // b601 @0x10002580
    // b607 @0x100025e0
    (*(uint32_t*)((uint32_t*)((t377 + 0x8)))) = (uint32_t)((((uint64_t)((t379 << 0x8)) & 0xffffffff) | ((uint64_t)((t373 >> 0x18)) & 0xffffffff)));
    // b612 @0x10002630
    _cse159 = (uint64_t)((t384 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse159;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse159 | ((uint64_t)((t379 >> 0x18)) & 0xffffffff);
    // b617 @0x10002680
    (*(uint32_t*)((uint32_t*)((t377 + 0xc)))) = (uint32_t)((((uint64_t)((t384 << 0x8)) & 0xffffffff) | ((uint64_t)((t379 >> 0x18)) & 0xffffffff)));
    // b622 @0x100026d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t377 + 0x10;
    // b628 @0x10002730
    _cse160 = __entry_x25 + 0xe8;
    t388 = (*(uint64_t*)((uint64_t*)(_cse160)));
    (*(uint64_t*)((uint64_t*)(_cse160))) = t388 - 0x10;
    // b633 @0x10002780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t366 + 0x10;
    // b637 @0x100027c0
    if ((t388 - 0x10) <= 0x10) {
      // b640 @0x100027f0
      // b644 @0x10002830
      // b646 @0x10002850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t273 - ((t273 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b648 @0x10002870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t366 + 0x3;
      // b650 @0x10002890
      goto L_0x10002750;
    } else {
      // b641 @0x10002800
      continue;
    }
  }
L_0x10001600:
  // b353 @0x10001600
  if ((t279 & 0x10) != 0x0) {
    // b363 @0x100016a0
    // b374 @0x10001750
    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t293 = (*(uint8_t*)((uint8_t*)((t292 + t227))));
    // b384 @0x100017f0
    t298 = (*(uint8_t*)((uint8_t*)((t292 + 0x1))));
    // b396 @0x100018b0
    t301 = (*(uint8_t*)((uint8_t*)((t292 + 0x2))));
    // b410 @0x10001990
    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t306 + t227)))) = t293;
    // b422 @0x10001a50
    (*(uint8_t*)((uint8_t*)((t306 + 0x1)))) = t298;
    // b435 @0x10001b20
    t314 = (*(uint8_t*)((uint8_t*)((t292 + 0x3))));
    // b450 @0x10001c10
    (*(uint8_t*)((uint8_t*)((t306 + 0x2)))) = t301;
    // b461 @0x10001cc0
    t325 = (*(uint8_t*)((uint8_t*)((t292 + 0x4))));
    // b474 @0x10001d90
    t329 = (*(uint8_t*)((uint8_t*)((t292 + 0x5))));
    // b486 @0x10001e50
    (*(uint8_t*)((uint8_t*)((t306 + 0x3)))) = t314;
    // b497 @0x10001f00
    t354 = (*(uint8_t*)((uint8_t*)((t292 + 0x6))));
    // b508 @0x10001fb0
    (*(uint8_t*)((uint8_t*)((t306 + 0x4)))) = t325;
    (*(uint8_t*)((uint8_t*)((t306 + 0x5)))) = t329;
    // b519 @0x10002060
    t364 = (*(uint8_t*)((uint8_t*)((t292 + 0x7))));
    // b527 @0x100020e0
    (*(uint8_t*)((uint8_t*)((t306 + 0x6)))) = t354;
    // b535 @0x10002160
    t369 = (*(uint8_t*)((uint8_t*)((t292 + 0x8))));
    // b543 @0x100021e0
    t371 = (*(uint8_t*)((uint8_t*)((t292 + 0x9))));
    // b551 @0x10002260
    (*(uint8_t*)((uint8_t*)((t306 + 0x7)))) = t364;
    // b558 @0x100022d0
    t376 = (*(uint8_t*)((uint8_t*)((t292 + 0xa))));
    // b564 @0x10002330
    (*(uint8_t*)((uint8_t*)((t306 + 0x8)))) = t369;
    (*(uint8_t*)((uint8_t*)((t306 + 0x9)))) = t371;
    // b570 @0x10002390
    t378 = (*(uint8_t*)((uint8_t*)((t292 + 0xb))));
    // b577 @0x10002400
    (*(uint8_t*)((uint8_t*)((t306 + 0xa)))) = t376;
    // b583 @0x10002460
    t381 = (*(uint8_t*)((uint8_t*)((t292 + 0xc))));
    // b588 @0x100024b0
    t383 = (*(uint8_t*)((uint8_t*)((t292 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t383;
    // b593 @0x10002500
    (*(uint8_t*)((uint8_t*)((t306 + 0xb)))) = t378;
    // b599 @0x10002560
    t385 = (*(uint8_t*)((uint8_t*)((t292 + 0xe))));
    // b605 @0x100025c0
    (*(uint8_t*)((uint8_t*)((t306 + 0xc)))) = t381;
    (*(uint8_t*)((uint8_t*)((t306 + 0xd)))) = t383;
    // b610 @0x10002610
    t387 = (*(uint8_t*)((uint8_t*)((t292 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t387;
    // b615 @0x10002660
    (*(uint8_t*)((uint8_t*)((t306 + 0xe)))) = t385;
    // b620 @0x100026b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t292 + 0x10;
    // b626 @0x10002710
    // b631 @0x10002760
    (*(uint8_t*)((uint8_t*)((t306 + 0xf)))) = t387;
    // b635 @0x100027a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (t306 + 0x10);
    t14 = t387;
  } else {
    // b364 @0x100016b0
  }
  // b375 @0x10001760
  // b385 @0x10001800
  if ((t279 & 0x8) != 0x0) {
    // b397 @0x100018c0
    // b411 @0x100019a0
    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t308 = (*(uint8_t*)((uint8_t*)((t307 + t227))));
    // b423 @0x10001a60
    t311 = (*(uint8_t*)((uint8_t*)((t307 + 0x1))));
    // b436 @0x10001b30
    t315 = (*(uint8_t*)((uint8_t*)((t307 + 0x2))));
    // b451 @0x10001c20
    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t320 + t227)))) = t308;
    // b462 @0x10001cd0
    (*(uint8_t*)((uint8_t*)((t320 + 0x1)))) = t311;
    // b475 @0x10001da0
    t330 = (*(uint8_t*)((uint8_t*)((t307 + 0x3))));
    // b487 @0x10001e60
    (*(uint8_t*)((uint8_t*)((t320 + 0x2)))) = t315;
    // b498 @0x10001f10
    t355 = (*(uint8_t*)((uint8_t*)((t307 + 0x4))));
    // b509 @0x10001fc0
    t359 = (*(uint8_t*)((uint8_t*)((t307 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t359;
    // b520 @0x10002070
    (*(uint8_t*)((uint8_t*)((t320 + 0x3)))) = t330;
    // b528 @0x100020f0
    t365 = (*(uint8_t*)((uint8_t*)((t307 + 0x6))));
    // b536 @0x10002170
    (*(uint8_t*)((uint8_t*)((t320 + 0x4)))) = t355;
    (*(uint8_t*)((uint8_t*)((t320 + 0x5)))) = t359;
    // b544 @0x100021f0
    t372 = (*(uint8_t*)((uint8_t*)((t307 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t372;
    // b552 @0x10002270
    (*(uint8_t*)((uint8_t*)((t320 + 0x6)))) = t365;
    // b559 @0x100022e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t307 + 0x8;
    // b565 @0x10002340
    // b571 @0x100023a0
    (*(uint8_t*)((uint8_t*)((t320 + 0x7)))) = t372;
    // b578 @0x10002410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (t320 + 0x8);
    t14 = t372;
  } else {
    // b398 @0x100018d0
  }
  // b412 @0x100019b0
  // b424 @0x10001a70
  if ((t279 & 0x4) != 0x0) {
    // b437 @0x10001b40
    // b452 @0x10001c30
    t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t322 = (*(uint8_t*)((uint8_t*)((t321 + t227))));
    // b463 @0x10001ce0
    t326 = (*(uint8_t*)((uint8_t*)((t321 + 0x1))));
    // b476 @0x10001db0
    t331 = (*(uint8_t*)((uint8_t*)((t321 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t331;
    // b488 @0x10001e70
    t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t347 + t227)))) = t322;
    // b499 @0x10001f20
    (*(uint8_t*)((uint8_t*)((t347 + 0x1)))) = t326;
    // b510 @0x10001fd0
    t360 = (*(uint8_t*)((uint8_t*)((t321 + 0x3))));
    // b521 @0x10002080
    (*(uint8_t*)((uint8_t*)((t347 + 0x2)))) = t331;
    // b529 @0x10002100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t321 + 0x4;
    // b537 @0x10002180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t347 + 0x4;
    // b545 @0x10002200
    (*(uint8_t*)((uint8_t*)((t347 + 0x3)))) = t360;
    // b553 @0x10002280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (t347 + 0x4);
    t14 = t360;
  } else {
    // b438 @0x10001b50
  }
  // b453 @0x10001c40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t279 & 0x2;
  // b464 @0x10001cf0
  if ((t279 & 0x2) != 0x0) {
    // b477 @0x10001dc0
    // b489 @0x10001e80
    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t349 = (*(uint8_t*)((uint8_t*)((t348 + t227))));
    // b500 @0x10001f30
    t356 = (*(uint8_t*)((uint8_t*)((t348 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t356;
    // b511 @0x10001fe0
    t361 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t361 + t227)))) = t349;
    // b522 @0x10002090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t348 + 0x2;
    // b530 @0x10002110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t361 + 0x2;
    // b538 @0x10002190
    (*(uint8_t*)((uint8_t*)((t361 + 0x1)))) = t356;
    // b546 @0x10002210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (t361 + 0x2);
    t14 = t356;
  } else {
    // b478 @0x10001dd0
  }
  // b490 @0x10001e90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t279 & 0x1;
  // b501 @0x10001f40
  if ((t279 & 0x1) == 0x0) {
    goto L_0x10002000;
  }
  // b512 @0x10001ff0
  t28 = 0x1e5;
L_0x10001ec0:
  // b493 @0x10001ec0
  _cse161 = __entry_x25 + 0xc8;
  t350 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse161))) + t227))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t350;
  // b504 @0x10001f70
  t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t357 + t227)))) = t350;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016780;
  t14 = 0xc8;
  t24 = t357;
  t25 = 0x19;
  t26 = 0x273;
  t27 = 0x1b;
  goto L_0x10001e10;
L_0x10002000:
  // b513 @0x10002000
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016780;
  t24 = 0x4;
  t25 = 0x1a;
  t26 = 0x1a;
  t27 = 0x1;
  t28 = 0x292;
L_0x10001e10:
  // b482 @0x10001e10
  _cse162 = __entry_x25 + 0xf0;
  t332 = (*(uint64_t*)((uint64_t*)(_cse162)));
  _cse163 = __entry_x25 + 0xc8;
  t333 = (*(uint64_t*)((uint64_t*)(_cse163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t228;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t333;
  _cse164 = __entry_x25 + 0xd8;
  t334 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse165 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t334;
  _cse166 = __entry_x25 + 0xe8;
  t335 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t335;
  _cse168 = __entry_x25 + 0xf8;
  t336 = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t332 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t332)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t337;
  t338 = (*(uint64_t*)((uint64_t*)((t332 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t332 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t338;
  t339 = (*(uint64_t*)((uint64_t*)((t332 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t332 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t339;
  t340 = (*(uint64_t*)((uint64_t*)((t332 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t332 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t340;
  t341 = (*(uint64_t*)((uint64_t*)((t332 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t332 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = t341;
  t342 = (*(uint64_t*)((uint64_t*)((t332 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = (*(uint64_t*)((uint64_t*)((t332 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t342;
  t343 = (*(uint64_t*)((uint64_t*)((t332 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t332 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = t343;
  t344 = (*(uint64_t*)((uint64_t*)((t332 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((t332 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t344;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t332;
  t345 = sub_16e25c(__entry_x27, t14, 0x0, t24, t25, t26, t27, t28);
  _cse169 = t336 + 0x10;
  t346 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse169)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse169;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3772 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3770)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100015c0:
    // b349 @0x100015c0
    t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t282 = (*(uint32_t*)((uint32_t*)((t281 + t227))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t282;
    // b358 @0x10001650
    t284 = (*(uint32_t*)((uint32_t*)((t281 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t284;
    t285 = (*(uint32_t*)((uint32_t*)((t281 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t285;
    // b368 @0x100016f0
    t289 = (*(uint32_t*)((uint32_t*)((t281 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t289;
    // b378 @0x10001790
    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t294 + t227)))) = t282;
    // b388 @0x10001830
    (*(uint32_t*)((uint32_t*)((t294 + 0x4)))) = t284;
    (*(uint32_t*)((uint32_t*)((t294 + 0x8)))) = t285;
    // b403 @0x10001920
    (*(uint32_t*)((uint32_t*)((t294 + 0xc)))) = t289;
    // b415 @0x100019e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t281 + 0x10;
    // b427 @0x10001aa0
    _cse170 = __entry_x25 + 0xd0;
    t312 = (*(uint64_t*)((uint64_t*)(_cse170)));
    (*(uint64_t*)((uint64_t*)(_cse170))) = t312 - 0x10;
    // b443 @0x10001ba0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t294 + 0x10;
    // b455 @0x10001c60
    if ((t312 - 0x10) <= 0xf) {
      // b466 @0x10001d10
      t14 = 0x17d424;
      goto L_0x10001560;
    } else {
      // b467 @0x10001d20
      continue;
    }
  }
L_0x100015d0:
  // b350 @0x100015d0
  if ((t278 & 0x8) != 0x0) {
    // b359 @0x10001660
    // b369 @0x10001700
    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t291 = (*(uint32_t*)((uint32_t*)((t290 + t227))));
    // b379 @0x100017a0
    t295 = (*(uint32_t*)((uint32_t*)((t290 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t295;
    // b389 @0x10001840
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t299 + t227)))) = t291;
    // b404 @0x10001930
    (*(uint32_t*)((uint32_t*)((t299 + 0x4)))) = t295;
    // b416 @0x100019f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t299 + 0x8;
    // b428 @0x10001ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t290 + 0x8;
    t14 = 0x17d424;
  } else {
    // b360 @0x10001670
  }
  // b370 @0x10001710
  // b380 @0x100017b0
  if ((t278 & 0x4) != 0x0) {
    // b390 @0x10001850
    // b405 @0x10001940
    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t303 = (*(uint32_t*)((uint32_t*)((t302 + t227))));
    // b417 @0x10001a00
    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t309 + t227)))) = t303;
    // b429 @0x10001ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t309 + 0x4;
    // b444 @0x10001bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t302 + 0x4;
    t14 = t303;
  } else {
    // b391 @0x10001860
  }
  // b406 @0x10001950
  // b418 @0x10001a10
  if ((t278 & 0x2) != 0x0) {
    // b430 @0x10001ad0
    // b445 @0x10001bc0
    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t317 = (*(uint8_t*)((uint8_t*)((t316 + t227))));
    // b456 @0x10001c70
    t323 = (*(uint8_t*)((uint8_t*)((t316 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t323;
    // b468 @0x10001d30
    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t327 + t227)))) = t317;
    // b480 @0x10001df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t316 + 0x2;
    // b492 @0x10001eb0
    // b503 @0x10001f60
    (*(uint8_t*)((uint8_t*)((t327 + 0x1)))) = t323;
    // b515 @0x10002020
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t227 | (t327 + 0x2);
    t14 = t323;
  } else {
    // b431 @0x10001ae0
  }
  // b446 @0x10001bd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t278 & 0x1;
  // b457 @0x10001c80
  if ((t278 & 0x1) == 0x0) {
    // b470 @0x10001d50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016780;
    t24 = 0xd6;
    t25 = 0x1c;
    t26 = 0x1a;
    t27 = 0x1;
    t28 = 0x292;
    goto L_0x10001e10;
  }
  // b469 @0x10001d40
  // b481 @0x10001e00
  t28 = 0xe;
  goto L_0x10001ec0;
L_0x10000370:
  // b56 @0x10000370
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %566 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%564)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012a20;
  // b59 @0x100003a0
  _cse171 = __entry_x25 + 0xf0;
  t98 = (*(uint64_t*)((uint64_t*)(_cse171)));
  _cse172 = __entry_x25 + 0xc8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse172)));
  _cse173 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse173)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse174 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse174)));
  _cse175 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse175)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse176 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse176)));
  _cse177 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse177)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
  _cse178 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse178)));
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
  (*(uint64_t*)((uint64_t*)(_cse173))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse172))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse175))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse174))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse176))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse171))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse178))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62012a10);
  _cse179 = t102 + 0x10;
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse179)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse179;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %689 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%687)), const:i64(0x3)), const:i64(0x63000000))");
}
